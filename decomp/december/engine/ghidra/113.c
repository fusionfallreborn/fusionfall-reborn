
/* F11300   WASM index 11300  Address 0x80be31f4 */

void unnamed_function_11300(int *param1,undefined4 param2,int *param3)

{
  undefined4 param1_00;
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  double dVar9;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar8 = (uint)*(char *)((int)param3 + 0xb);
  uVar2 = param3[1];
  if (-1 < (int)uVar8) {
    uVar2 = uVar8;
  }
  if (uVar2 == 4) {
    piVar3 = (int *)*param3;
    if (-1 < (int)uVar8) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x6e776f64) {
      if (iRam001f11e0 == 0) {
        iVar4 = *param1;
        *(double *)(iVar4 + 0xa8) = dRam001f11d8;
        *(undefined8 *)(iVar4 + 0xb0) = *(undefined8 *)(iVar4 + 0x60);
        return;
      }
      uVar8 = (uint)*(byte *)((int)param3 + 0xb);
    }
  }
  uVar2 = param3[1];
  if (-1 < (char)uVar8) {
    uVar2 = uVar8;
  }
  if (uVar2 == 4) {
    piVar3 = (int *)*param3;
    if (-1 < (char)uVar8) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x65766f6d) {
      iVar4 = *param1;
      dVar5 = *(double *)(iVar4 + 0x68);
      dVar6 = *(double *)(iVar4 + 0x20);
      uStack_4 = 7;
      uStack_8 = 0x1361d0;
      uStack_18 = 0x7001361d0;
      param1_00 = unnamed_function_7014(iVar4 + 0x38,&uStack_18);
      uStack_c = 6;
      uStack_10 = 0x139892;
      uStack_20 = 0x600139892;
      pcVar1 = (char *)unnamed_function_7014(param1_00,&uStack_20);
      iVar4 = *param1;
      dVar7 = *(double *)(iVar4 + 0xb0);
      dVar9 = *(double *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        dVar9 = 0.0;
      }
      dVar9 = (dVar6 - (dVar9 + dVar9)) - *(double *)(*(int *)(*param1 + 0x88) + 0x30);
      if (0.0 < dVar9) {
        dVar5 = dVar5 - dVar6;
        if (dVar5 <= 0.0) {
          dVar5 = 0.0;
        }
        dVar7 = ((dRam001f11d8 - *(double *)(iVar4 + 0xa8)) / dRam001de1a8) * (dVar5 / dVar9) +
                dVar7;
      }
      *(double *)(iVar4 + 0x60) = dVar7;
      unnamed_function_11303(iVar4);
    }
  }
  return;
}



/* F11301   WASM index 11301  Address 0x80be33a2 */

void unnamed_function_11301(int *param1,uint param2,double *param3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dStack_10;
  double dStack_8;
  
  iVar1 = unnamed_function_10546(param1[1]);
  if (iVar1 != 0) {
    if (param2 == 0) {
      iVar1 = *param1;
      if (*(char *)(iVar1 + 0xbc) == '\x01') {
        if (*(char *)(iVar1 + 0xbd) == '\0') {
          if (ABS(param3[1] - *(double *)(iVar1 + 0xc0)) < 8.0) {
            return;
          }
          *(undefined1 *)(iVar1 + 0xbd) = 1;
        }
        dVar2 = unnamed_function_10562();
        iVar1 = *param1;
        dVar3 = *(double *)(iVar1 + 0xe0);
        *(double *)(iVar1 + 0xe0) = dVar2;
        dVar4 = *(double *)(iVar1 + 200);
        dVar6 = param3[1];
        *(double *)(iVar1 + 200) = dVar6;
        dVar5 = dRam001de1a8;
        *(double *)(iVar1 + 0x60) =
             *(double *)(iVar1 + 0xd0) + (*(double *)(iVar1 + 0xc0) - dVar6) / dRam001de1a8;
        dVar2 = dVar2 - dVar3;
        if (dVar2 <= 1.0) {
          dVar2 = 1.0;
        }
        *(double *)(iVar1 + 0xd8) =
             *(double *)(iVar1 + 0xd8) * 0.7 + (((dVar6 - dVar4) / dVar5) / (dVar2 / 1000.0)) * 0.3;
        unnamed_function_11303(iVar1);
      }
    }
    else if (param2 == 1) {
      if (((((*(char *)((int)param3 + 0x14) == '\x01') && (*(char *)(*param1 + 0xbc) == '\0')) &&
           ((unnamed_function_10558
                       (*(undefined4 *)(*param1 + 0x70),*param3,param3[1],&dStack_8,&dStack_10),
            0.0 <= dStack_8 &&
            ((0.0 <= dStack_10 && (dStack_8 < *(double *)(*(int *)(*param1 + 0x70) + 0x450))))))) &&
          (dStack_10 < *(double *)(*(int *)(*param1 + 0x70) + 0x458))) &&
         (iVar1 = unnamed_function_9299(*param3,param3[1],param1[1]), iVar1 == 0)) {
        iVar1 = *param1;
        *(undefined1 *)(iVar1 + 0xe8) = 0;
        *(undefined2 *)(iVar1 + 0xbc) = 1;
        dVar5 = param3[1];
        *(double *)(iVar1 + 200) = dVar5;
        *(double *)(iVar1 + 0xc0) = dVar5;
        *(undefined8 *)(iVar1 + 0xd8) = 0;
        *(undefined8 *)(iVar1 + 0xd0) = *(undefined8 *)(iVar1 + 0x60);
        dVar5 = unnamed_function_10562();
        *(double *)(*param1 + 0xe0) = dVar5;
      }
    }
    else if ((((param2 & 0xfffffffe) == 2) && (iVar1 = *param1, *(char *)(iVar1 + 0xbc) == '\x01'))
            && (*(undefined1 *)(iVar1 + 0xbc) = 0, *(char *)(iVar1 + 0xbd) == '\x01')) {
      *(undefined1 *)(iVar1 + 0xbd) = 0;
      dVar5 = unnamed_function_10562();
      iVar1 = *param1;
      *(undefined1 *)(iVar1 + 0xe8) = 1;
      *(double *)(iVar1 + 0xe0) = dVar5;
    }
  }
  return;
}



/* F11302   WASM index 11302  Address 0x80be35e0 */

void unnamed_function_11302(int *param1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char *pcVar6;
  int *piVar7;
  int *param1_00;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  piVar7 = (int *)*param1;
  param1_00 = piVar7 + 2;
  pcVar6 = (char *)unnamed_function_7012(param1_00,0);
  uVar9 = *(undefined8 *)(pcVar6 + 8);
  cVar1 = *pcVar6;
  pcVar6 = (char *)unnamed_function_7012(param1_00,2);
  uVar10 = *(undefined8 *)(pcVar6 + 8);
  cVar2 = *pcVar6;
  dVar11 = *(double *)(piVar7 + 0xc);
  pcVar6 = (char *)unnamed_function_7012(param1_00,0);
  dVar12 = *(double *)(pcVar6 + 8);
  cVar3 = *pcVar6;
  pcVar6 = (char *)unnamed_function_7012(param1_00,1);
  cVar4 = *pcVar6;
  dVar13 = *(double *)(pcVar6 + 8);
  dVar14 = *(double *)(*(int *)(*piVar7 + 0x88) + 0x30);
  pcVar6 = (char *)unnamed_function_7012(param1_00,2);
  dVar15 = *(double *)(pcVar6 + 8);
  cVar5 = *pcVar6;
  pcVar6 = (char *)unnamed_function_7012(param1_00,3);
  dVar16 = *(double *)(pcVar6 + 8);
  iVar8 = *(int *)(*piVar7 + 0x8c);
  if (1 < (byte)(cVar3 - 1U)) {
    dVar12 = 0.0;
  }
  if (1 < (byte)(cVar4 - 1U)) {
    dVar13 = 0.0;
  }
  *(double *)(iVar8 + 0x28) = ((dVar11 - dVar12) - dVar13) + -2.0;
  if (1 < (byte)(cVar2 - 1U)) {
    uVar10 = 0;
  }
  *(undefined8 *)(iVar8 + 0x20) = uVar10;
  if (1 < (byte)(cVar1 - 1U)) {
    uVar9 = 0;
  }
  *(undefined8 *)(iVar8 + 0x18) = uVar9;
  if (1 < (byte)(cVar5 - 1U)) {
    dVar15 = 0.0;
  }
  if (1 < (byte)(*pcVar6 - 1U)) {
    dVar16 = 0.0;
  }
  dVar16 = (dVar14 - dVar15) - dVar16;
  if (dVar16 <= 0.0) {
    dVar16 = 0.0;
  }
  *(double *)(iVar8 + 0x30) = dVar16;
  return;
}



/* F11303   WASM index 11303  Address 0x80be3758 */

void unnamed_function_11303(int param1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar17 = 0.0;
  dVar11 = 0.0;
  dVar8 = *(double *)(param1 + 0x60);
  dVar9 = *(double *)(param1 + 0x68);
  dVar10 = *(double *)(param1 + 0x20);
  uStack_4 = 7;
  uStack_8 = 0x1361d0;
  uStack_18 = 0x7001361d0;
  iVar6 = param1 + 0x38;
  uVar4 = unnamed_function_7014(iVar6,&uStack_18);
  uStack_c = 6;
  uStack_10 = 0x139892;
  uStack_20 = 0x600139892;
  uVar13 = SUB84(dVar8,0);
  uVar14 = (undefined4)((ulonglong)dVar8 >> 0x20);
  dVar15 = dVar9 - dVar10;
  dVar16 = dVar15;
  if (0.0 >= dVar15) {
    dVar16 = 0.0;
  }
  if (dVar16 <= dVar8) {
    uVar13 = SUB84(dVar16,0);
    uVar14 = (undefined4)((ulonglong)dVar16 >> 0x20);
  }
  if ((double)CONCAT44(uVar14,uVar13) <= 0.0) {
    uVar13 = 0;
    uVar14 = 0;
  }
  pcVar5 = (char *)unnamed_function_7014(uVar4,&uStack_20);
  dVar16 = 0.0;
  bVar3 = dVar10 < dVar9;
  if (bVar3) {
    dVar17 = *(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      dVar17 = 0.0;
    }
    dVar8 = dVar10 - (dVar17 + dVar17);
    dVar16 = (dVar10 * (dVar8 + -12.0)) / dVar9 + 12.0;
    if (0.0 < dVar15) {
      dVar8 = dVar8 - dVar16;
      if (dVar8 <= 0.0) {
        dVar8 = 0.0;
      }
      dVar8 = ((double)CONCAT44(uVar14,uVar13) / dVar15) * dVar8;
    }
    else {
      dVar8 = 0.0;
    }
    dVar17 = dVar17 + dVar8;
  }
  *(ulonglong *)(param1 + 0x60) = CONCAT44(uVar14,uVar13);
  iVar7 = *(int *)(param1 + 0x74);
  *(double *)(iVar7 + 0x18) = -*(double *)(param1 + 0x28);
  *(double *)(iVar7 + 0x20) =
       -*(double *)(param1 + 0x30) - FLOOR((double)CONCAT44(uVar14,uVar13) + 0.5);
  dVar9 = *(double *)(param1 + 0x18);
  dVar8 = *(double *)(param1 + 0x20);
  if (dVar8 < *(double *)(param1 + 0x68)) {
    uStack_4 = 7;
    uStack_8 = 0x1361d0;
    uStack_28 = 0x7001361d0;
    uVar4 = unnamed_function_7014(iVar6,&uStack_28);
    uStack_c = 5;
    uStack_10 = 0x13d3fa;
    uStack_30 = 0x50013d3fa;
    pcVar5 = (char *)unnamed_function_7014(uVar4,&uStack_30);
    dVar11 = *(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      dVar11 = 0.0;
    }
    dVar8 = *(double *)(param1 + 0x20);
  }
  iVar7 = *(int *)(param1 + 0x70);
  *(undefined1 (*) [16])(iVar7 + 0x18) = ZEXT816(0);
  *(double *)(iVar7 + 0x30) = dVar8;
  *(double *)(iVar7 + 0x28) = dVar9 - dVar11;
  *(bool *)(*(int *)(param1 + 0x78) + 0x90) = bVar3;
  dVar11 = *(double *)(param1 + 0x18);
  uStack_4 = 7;
  uStack_8 = 0x1361d0;
  uStack_38 = 0x7001361d0;
  uVar4 = unnamed_function_7014(iVar6,&uStack_38);
  uStack_c = 5;
  uStack_10 = 0x13d3fa;
  uStack_40 = 0x50013d3fa;
  pcVar5 = (char *)unnamed_function_7014(uVar4,&uStack_40);
  dVar8 = *(double *)(pcVar5 + 8);
  cVar1 = *pcVar5;
  uStack_4 = 7;
  uStack_8 = 0x1361d0;
  uStack_48 = 0x7001361d0;
  uVar4 = unnamed_function_7014(iVar6,&uStack_48);
  uStack_c = 5;
  uStack_10 = 0x13d3fa;
  uStack_50 = 0x50013d3fa;
  pcVar5 = (char *)unnamed_function_7014(uVar4,&uStack_50);
  uVar12 = *(undefined8 *)(pcVar5 + 8);
  cVar2 = *pcVar5;
  iVar6 = *(int *)(param1 + 0x78);
  *(undefined8 *)(iVar6 + 0x30) = *(undefined8 *)(param1 + 0x20);
  *(undefined8 *)(iVar6 + 0x20) = 0;
  if (1 < (byte)(cVar1 - 1U)) {
    dVar8 = 0.0;
  }
  *(double *)(iVar6 + 0x18) = dVar11 - dVar8;
  uVar4 = (undefined4)uVar12;
  uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if (1 < (byte)(cVar2 - 1U)) {
    uVar4 = 0;
    uVar13 = 0;
  }
  *(ulonglong *)(iVar6 + 0x28) = CONCAT44(uVar13,uVar4);
  if (bVar3) {
    iVar6 = *(int *)(param1 + 0x88);
    *(double *)(iVar6 + 0x30) = dVar16;
    *(double *)(iVar6 + 0x20) = dVar17;
  }
  if (*(char *)(*(int *)(param1 + 0xf8) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0xf4) * 4))(param1 + 0xec);
  }
  uRam001f2fd8 = 0;
  return;
}



/* F11304   WASM index 11304  Address 0x80be3ad9 */

void unnamed_function_11304(int param1,double param2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(char *)(param1 + 0x90) == '\x01') {
    piVar2 = *(int **)(param1 + 800);
    if (piVar2 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x18) * 4))(piVar2,param1,param2);
    }
    if (*(int *)(param1 + 0x438) != 0) {
      iVar1 = 0;
      do {
        unnamed_function_11304(*(undefined4 *)(*(int *)(param1 + 0x434) + iVar1),param2);
        iVar1 = iVar1 + 4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param1 + 0x438));
    }
  }
  return;
}



/* F11305_ui_w_set   WASM index 11305  Address 0x80be3b41 */

void unnamed_function_11305(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 2;
  uStack_18 = 0x146670;
  uStack_30 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar3 + 1);
    uStack_10 = *puVar3;
  }
  iVar2 = unnamed_function_10549(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if ((iVar2 == 0) || (piVar4 = *(int **)(iVar2 + 800), piVar4 == (int *)0x0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4,iVar2,param3);
    unnamed_function_10568();
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11306_ui_w_get   WASM index 11306  Address 0x80be3c74 */

void unnamed_function_11306(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 param1_00;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [16];
  uint uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x146670;
  uStack_48 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_48);
  uStack_9 = 0;
  uStack_14 = uStack_14 & 0xffffff00;
  puVar6 = *(uint **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar6 = &uStack_14;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*puVar6,puVar6[1]);
  }
  else {
    uStack_38 = puVar6[2];
    uStack_40 = (undefined4)*(undefined8 *)puVar6;
    uStack_3c = (undefined4)((ulonglong)*(undefined8 *)puVar6 >> 0x20);
  }
  iVar2 = unnamed_function_10549(&uStack_40);
  if ((int)uStack_38 < 0) {
    unnamed_function_14769(uStack_40);
  }
  if ((iVar2 == 0) || (piVar7 = *(int **)(iVar2 + 800), piVar7 == (int *)0x0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x14) * 4))(param1,piVar7,iVar2);
    uStack_10 = 4;
    uStack_14 = 0x142bfb;
    param1_00 = (**(code **)((ulonglong)*(uint *)(**(int **)(iVar2 + 800) + 8) * 4))
                          (*(int **)(iVar2 + 800));
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_40 = CONCAT31(uStack_40._1_3_,3);
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    uVar4 = unnamed_function_14745(param1_00);
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar8 = puVar3 + 3;
    if (uVar4 < 0xb) {
      *(char *)((int)puVar3 + 0x17) = (char)uVar4;
      puVar5 = puVar8;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      puVar3[4] = uVar4;
      puVar3[3] = puVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param1_00,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_28 = ZEXT816(0);
    uStack_50 = CONCAT44(uStack_10,uStack_14);
    auStack_78._4_4_ = uStack_3c;
    auStack_78._0_4_ = uStack_40;
    auStack_78._8_4_ = uStack_38;
    auStack_78._12_4_ = uStack_34;
    uStack_68 = CONCAT44(puVar3,puVar8);
    uStack_60 = 0;
    uStack_58 = 0;
    puStack_30 = puVar8;
    puStack_2c = puVar3;
    unnamed_function_7016(param1,&uStack_50,auStack_78);
  }
  return;
}



/* F11307_ui_w_force   WASM index 11307  Address 0x80be3ec0 */

void unnamed_function_11307(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  uint auStack_24 [2];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  
  uStack_14 = 2;
  uStack_18 = 0x146670;
  uStack_30 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = auStack_24[0] & 0xffffff00;
  puVar5 = *(uint **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar5 = auStack_24;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*puVar5,puVar5[1]);
  }
  else {
    uStack_8 = puVar5[2];
    uStack_10 = *(undefined8 *)puVar5;
  }
  iVar2 = unnamed_function_10549(&uStack_10);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if ((iVar2 == 0) || (piVar6 = *(int **)(iVar2 + 800), piVar6 == (int *)0x0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_10 = 0x5001379e0;
    uStack_38 = 0x5001379e0;
    uVar3 = unnamed_function_7014(param3,&uStack_38);
    uVar3 = unnamed_function_7010(uVar3);
    auStack_24[1] = 5;
    auStack_24[0] = 0x1346bc;
    uStack_40 = 0x5001346bc;
    uVar4 = unnamed_function_7014(param3,&uStack_40);
    uVar4 = unnamed_function_7010(uVar4);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x20) * 4))(piVar6,iVar2,uVar3,uVar4);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11308_ui_w_build   WASM index 11308  Address 0x80be4042 */

void unnamed_function_11308(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int param2_00;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  uint auStack_24 [2];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 6;
  uStack_18 = 0x131e61;
  uStack_30 = 0x600131e61;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = auStack_24[0] & 0xffffff00;
  puVar4 = *(uint **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*puVar4,puVar4[1]);
  }
  else {
    uStack_8 = puVar4[2];
    uStack_10 = *(undefined8 *)puVar4;
  }
  uVar1 = 0;
  iVar6 = (int)uStack_8._3_1_;
  iVar3 = uStack_10._4_4_;
  if (-1 < iVar6) {
    iVar3 = iVar6;
  }
  if (iVar3 == 0) {
code_r0x80be4158:
    iVar3 = unnamed_function_10547(uVar1);
  }
  else {
    if ((((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) && (iVar3 != 4)) {
      if (iVar3 == 5) {
        piVar5 = (int *)uStack_10;
        if (-1 < iVar6) {
          piVar5 = (int *)&uStack_10;
        }
        if (*piVar5 == 0x67617023 && (char)piVar5[1] == 'e') {
          uVar1 = 1;
          goto code_r0x80be4158;
        }
      }
      else if (iVar3 == 6) {
        piVar5 = (int *)uStack_10;
        if (-1 < iVar6) {
          piVar5 = (int *)&uStack_10;
        }
        if (*piVar5 == 0x616f6223 && (short)piVar5[1] == 0x6472) goto code_r0x80be4158;
      }
    }
    iVar3 = unnamed_function_10549(&uStack_10);
    if (iVar3 == 0) {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      goto code_r0x80be4229;
    }
  }
  auStack_24[1] = 2;
  auStack_24[0] = 0x13c3ac;
  uStack_38 = 0x20013c3ac;
  uVar1 = unnamed_function_7014(param3,&uStack_38);
  iVar6 = unnamed_function_8586(uVar1);
  if (iVar6 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    param2_00 = unnamed_function_10543(iVar3,iVar6 + 4);
    if ((param2_00 != 0) && (*(int *)(param2_00 + 0x430) == iVar3)) {
      unnamed_function_10544(iVar3,param2_00);
    }
    unnamed_function_10542(iVar3,iVar6);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
code_r0x80be4229:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return;
}



/* F11309_ui_w_remove   WASM index 11309  Address 0x80be4264 */

void unnamed_function_11309(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param2_00;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 2;
  uStack_18 = 0x146670;
  uStack_30 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  param2_00 = unnamed_function_10549(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if ((param2_00 == 0) || (*(int *)(param2_00 + 0x430) == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    unnamed_function_10544(*(int *)(param2_00 + 0x430),param2_00);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11310_ui_target_doc   WASM index 11310  Address 0x80be438a */

void unnamed_function_11310(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param1_00;
  undefined4 uVar2;
  uint uVar3;
  ulonglong *puVar4;
  int param1_01;
  undefined4 param4;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint auStack_44 [2];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong uStack_30;
  uint uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong uStack_18;
  int iStack_10;
  undefined8 *puStack_4;
  
  uStack_1c = 4;
  uStack_20 = 0x1439bf;
  uStack_50 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_28 = uStack_28 & 0xffffff;
  uStack_30 = uStack_30 & 0xffffffffffffff00;
  puVar4 = *(ulonglong **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar4 = &uStack_30;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,(int)*puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    iStack_10 = (int)puVar4[1];
    uStack_18 = *puVar4;
  }
  uStack_38 = 0x147cf8;
  uStack_34 = 3;
  uStack_58 = 0x300147cf8;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_39 = 0;
  auStack_44[0] = auStack_44[0] & 0xffffff00;
  puVar4 = *(ulonglong **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar4 = (ulonglong *)auStack_44;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,(uint)*puVar4,*(uint *)((int)puVar4 + 4));
  }
  else {
    uStack_28 = (uint)puVar4[1];
    uStack_30 = *puVar4;
  }
  param1_00 = unnamed_function_8590(&uStack_30);
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((int)uStack_30);
  }
  if (param1_00 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    if (cRam001f3e38 == '\0') {
      auRam001f3e24 = ZEXT816(0);
      uRam001f3e34 = 0x3f800000;
      unnamed_function_14685(0x2e9d);
      cRam001f3e38 = '\x01';
    }
    puStack_4 = &uStack_18;
    auStack_44[0] = 0x1f3e24;
    unnamed_function_167(&uStack_30,auStack_44,puStack_4,&puStack_4);
    param1_01 = *(int *)((int)uStack_30 + 0x14);
    *(int *)((int)uStack_30 + 0x14) = param1_00;
    if (param1_01 != 0) {
      uVar2 = unnamed_function_10540(param1_01);
      unnamed_function_14769(uVar2);
    }
    uStack_30 = 0x100130162;
    uStack_60 = 0x100130162;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
    auStack_44[1] = 1;
    auStack_44[0] = 0x13daef;
    uStack_68 = 0x10013daef;
    uVar2 = 0x40;
    if ((byte)(*pcVar1 - 1U) < 2) {
      uVar2 = (int)(longlong)*(double *)(pcVar1 + 8);
    }
    param4 = 0x40;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
    if ((byte)(*pcVar1 - 1U) < 2) {
      param4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    }
    uVar3 = unnamed_function_8634(param1_00,&uStack_18,uVar2,param4);
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)uVar3;
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F11311_ui_target_source   WASM index 11311  Address 0x80be4676 */

void unnamed_function_11311(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int param2_00;
  int iVar6;
  double dVar7;
  undefined4 param6;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [2];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_40 = 0x4001439bf;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
  uStack_19 = 0;
  auStack_24[0] = auStack_24[0] & 0xffffff00;
  puVar5 = *(uint **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar5 = auStack_24;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*puVar5,puVar5[1]);
  }
  else {
    uStack_8 = puVar5[2];
    uStack_10 = *(undefined8 *)puVar5;
  }
  uStack_28 = 1;
  uStack_2c = 0x130162;
  uStack_48 = 0x100130162;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_48);
  auStack_24[1] = 1;
  auStack_24[0] = 0x13daef;
  dVar7 = *(double *)(pcVar2 + 8);
  cVar1 = *pcVar2;
  uStack_50 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_50);
  iVar4 = (int)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    iVar4 = 0;
  }
  if (0 < iVar4) {
    param2_00 = (int)(longlong)dVar7;
    if (1 < (byte)(cVar1 - 1U)) {
      param2_00 = 0;
    }
    if (0 < param2_00) {
      iVar6 = uStack_10._4_4_;
      if (-1 < uStack_8._3_1_) {
        iVar6 = (int)uStack_8._3_1_;
      }
      if (iVar6 != 0) {
        puVar3 = (undefined4 *)unnamed_function_8612(&uStack_10,param2_00,iVar4);
        if ((puVar3 == (undefined4 *)0x0) || (iVar4 = unnamed_function_8567(), iVar4 == 0)) {
          *param1 = 1;
          *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
        }
        else {
          import::g::btex(0xde1,*puVar3);
          uStack_30 = 3;
          uStack_34 = 0x147bc7;
          uStack_58 = 0x300147bc7;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_58);
          param6 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
          if (1 < (byte)(*pcVar2 - 1U)) {
            param6 = 0;
          }
          import::g::timg(0xde1,0,0x8058,0x1908,0x1401,param6);
          unnamed_function_8568();
          puVar3[5] = puVar3[5] + 1;
          uRam001f2fd8 = 0;
          *(undefined8 *)(param1 + 0x10) = 0;
          *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
          *param1 = 1;
        }
        goto code_r0x80be48a5;
      }
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x80be48a5:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11312_ui_target_drop   WASM index 11312  Address 0x80be48e1 */

void unnamed_function_11312(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 param1_00;
  int param1_01;
  undefined8 *puVar3;
  int aiStack_4c [2];
  char cStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if (cRam001f3e38 == '\0') {
    auRam001f3e24 = ZEXT816(0);
    uRam001f3e34 = 0x3f800000;
    unnamed_function_14685(0x2e9d);
    cRam001f3e38 = '\x01';
  }
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_38 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar3 + 1);
    uStack_10 = *puVar3;
  }
  iVar2 = unnamed_function_169(0x1f3e24,&uStack_10);
  if (iVar2 != 0) {
    unnamed_function_170(aiStack_4c,0x1f3e24,iVar2);
    iVar2 = aiStack_4c[0];
    aiStack_4c[0] = 0;
    if (iVar2 != 0) {
      if (cStack_44 == '\x01') {
        param1_01 = *(int *)(iVar2 + 0x14);
        *(undefined4 *)(iVar2 + 0x14) = 0;
        if (param1_01 != 0) {
          param1_00 = unnamed_function_10540(param1_01);
          unnamed_function_14769(param1_00);
        }
        if (*(char *)(iVar2 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + 8));
        }
      }
      unnamed_function_14769(iVar2);
    }
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_28 = 4;
  uStack_2c = 0x1439bf;
  uStack_40 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar3 + 1);
    uStack_10 = *puVar3;
  }
  unnamed_function_8616(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11313   WASM index 11313  Address 0x80be4b34 */

undefined4 * unnamed_function_11313(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce73c;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F11314   WASM index 11314  Address 0x80be4c45 */

void unnamed_function_11314(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce73c;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F11315   WASM index 11315  Address 0x80be4d58 */

undefined4 unnamed_function_11315(int param1)

{
  undefined4 uVar1;
  
  uVar1 = 0x133d6c;
  if (*(char *)(param1 + 0x50) == '\0') {
    uVar1 = 0x139892;
  }
  return uVar1;
}



/* F11316   WASM index 11316  Address 0x80be4d6c */

undefined4 unnamed_function_11316(int param1,undefined4 param2,int *param3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  bVar2 = -1 < iVar10;
  iVar3 = param3[1];
  if (bVar2) {
    iVar3 = iVar10;
  }
  if (iVar3 == 2) {
    piVar7 = (int *)*param3;
    if (bVar2) {
      piVar7 = param3;
    }
    if ((short)*piVar7 != 0x7075) {
      return 1;
    }
  }
  else {
    if (iVar3 == 3) {
      return 1;
    }
    if (iVar3 == 4) {
      piVar7 = (int *)*param3;
      if (bVar2) {
        piVar7 = param3;
      }
      if (*piVar7 != 0x6e776f64) {
        return 1;
      }
      if ((*(byte *)(param1 + 0x53) & 1) != 0) {
        return 1;
      }
      if (iRam001f11e0 != 0) {
        return 1;
      }
      *(undefined1 *)(param1 + 0x56) = 1;
      *(undefined1 *)(param1 + 0x51) = 1;
      unnamed_function_11291(param1,param2);
      return 1;
    }
    if (iVar3 == 5) {
      piVar7 = (int *)*param3;
      if (bVar2) {
        piVar7 = param3;
      }
      if (*piVar7 != 0x65746e65 || (char)piVar7[1] != 'r') {
        piVar7 = (int *)*param3;
        if (-1 < iVar10) {
          piVar7 = param3;
        }
        if (*piVar7 != 0x7661656c || (char)piVar7[1] != 'e') {
          return 1;
        }
        *(undefined1 *)(param1 + 0x52) = 0;
        if (*(char *)(param1 + 0x50) == '\0') {
          *(undefined1 *)(param1 + 0x51) = 0;
        }
        unnamed_function_11291(param1,param2);
        return 1;
      }
      *(undefined1 *)(param1 + 0x52) = 1;
      unnamed_function_11291(param1,param2);
      return 1;
    }
    if (iVar3 != 6) {
      return 1;
    }
    piVar7 = (int *)*param3;
    if (bVar2) {
      piVar7 = param3;
    }
    if (*piVar7 != 0x636e6163 || (short)piVar7[1] != 0x6c65) {
      return 1;
    }
  }
  if (iRam001f11e0 != 0) {
    iVar10 = (int)*(char *)((int)param3 + 0xb);
    iVar3 = param3[1];
    if (-1 < iVar10) {
      iVar3 = iVar10;
    }
    if (iVar3 == 2) {
      piVar7 = (int *)*param3;
      if (-1 < iVar10) {
        piVar7 = param3;
      }
      if ((short)*piVar7 == 0x7075) {
        return 1;
      }
    }
  }
  bVar1 = *(byte *)(param1 + 0x51);
  *(undefined1 *)(param1 + 0x51) = 0;
  unnamed_function_11291(param1,param2);
  if (*(char *)(param1 + 0x50) == '\0') {
    iVar10 = (int)*(char *)((int)param3 + 0xb);
    iVar3 = param3[1];
    if (-1 < iVar10) {
      iVar3 = iVar10;
    }
    if (iVar3 == 6) {
      piVar7 = (int *)*param3;
      if (-1 < iVar10) {
        piVar7 = param3;
      }
      if (*piVar7 == 0x636e6163 && (short)piVar7[1] == 0x6c65) {
        return 1;
      }
    }
    if (((bVar1 & 1) != 0) && (*(char *)(param1 + 0x53) == '\0')) {
      uStack_4 = 5;
      uStack_8 = 0x145ee4;
      uStack_70 = 0x500145ee4;
      iVar10 = param1 + 8;
      iVar3 = unnamed_function_7015(iVar10,&uStack_70);
      if (iVar3 == 0) {
        puVar5 = (undefined4 *)unnamed_function_547(&uStack_18,0x174302);
        unnamed_function_9296(puVar5);
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          unnamed_function_14769(*puVar5);
        }
      }
      else {
        uStack_1c = 5;
        uStack_20 = 0x145ee4;
        uStack_78 = 0x500145ee4;
        uVar4 = unnamed_function_7014(iVar10,&uStack_78);
        puVar5 = (undefined4 *)unnamed_function_547(auStack_2c,0x174302);
        unnamed_function_2287(&uStack_18,uVar4,puVar5);
        iVar8 = (int)uStack_10._3_1_;
        iVar3 = uStack_18._4_4_;
        if (iVar8 < 0) {
          unnamed_function_14769((undefined4)uStack_18);
        }
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          unnamed_function_14769(*puVar5);
        }
        if (-1 < iVar8) {
          iVar3 = iVar8;
        }
        if (iVar3 != 0) {
          uStack_34 = 5;
          uStack_38 = 0x145ee4;
          uStack_80 = 0x500145ee4;
          pcVar6 = (char *)unnamed_function_7014(iVar10,&uStack_80);
          uVar4 = 0x1c0b90;
          if (*pcVar6 == '\x03') {
            uVar4 = *(undefined4 *)(pcVar6 + 0x10);
          }
          iVar3 = unnamed_function_677(uVar4,0x132771);
          if (iVar3 == 0) {
            uStack_3c = 5;
            uStack_40 = 0x145ee4;
            uStack_88 = 0x500145ee4;
            pcVar6 = (char *)unnamed_function_7014(iVar10,&uStack_88);
            puVar9 = (undefined8 *)0x1c0b90;
            if (*pcVar6 == '\x03') {
              puVar9 = *(undefined8 **)(pcVar6 + 0x10);
            }
            if (*(char *)((int)puVar9 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_18,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
            }
            else {
              uStack_10 = *(int *)(puVar9 + 1);
              uStack_18 = *puVar9;
            }
          }
          else {
            unnamed_function_547(&uStack_18,0x174302);
          }
          unnamed_function_9296(&uStack_18);
          if (uStack_10 < 0) {
            unnamed_function_14769((undefined4)uStack_18);
          }
        }
      }
      if (*(char *)(param1 + 0x52) == '\x01') {
        puVar5 = (undefined4 *)unnamed_function_547(&uStack_18,0x13cbe7);
        uStack_48 = 0;
        auStack_58 = ZEXT816(0);
        auStack_68 = ZEXT816(0);
        uStack_b0 = 0;
        auStack_a8 = ZEXT816(0);
        auStack_98 = ZEXT816(0);
        unnamed_function_11279(param2,puVar5,&uStack_b0);
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          unnamed_function_14769(*puVar5);
        }
      }
    }
  }
  return 1;
}



/* F11317   WASM index 11317  Address 0x80be51e6 */

void unnamed_function_11317(int param1,int param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined8 *puVar6;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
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
  undefined1 auStack_1c [11];
  undefined1 uStack_11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x130738;
  uStack_b8 = 0x400130738;
  iVar2 = unnamed_function_7015(param3,&uStack_b8);
  if (iVar2 != 0) {
    uStack_c = 4;
    uStack_10 = 0x130738;
    uVar4 = *(undefined4 *)(param1 + 0x60);
    uStack_c0 = 0x400130738;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_c0);
    uStack_11 = 0;
    auStack_1c[0] = 0;
    puVar6 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar6 = (undefined8 *)auStack_1c;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_a8,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
    }
    else {
      iStack_a0 = *(int *)(puVar6 + 1);
      uStack_a8 = (undefined4)*puVar6;
      uStack_a4 = (undefined4)((ulonglong)*puVar6 >> 0x20);
    }
    unnamed_function_10545(uVar4,&uStack_a8);
    if (iStack_a0 < 0) {
      unnamed_function_14769(uStack_a8);
    }
  }
  uStack_20 = 5;
  uStack_24 = 0x143d1f;
  uStack_c8 = 0x500143d1f;
  iVar2 = unnamed_function_7015(param3,&uStack_c8);
  if (iVar2 != 0) {
    uStack_28 = 5;
    uStack_2c = 0x143d1f;
    uStack_d0 = 0x500143d1f;
    uVar4 = unnamed_function_7014(param3,&uStack_d0);
    unnamed_function_241(param1 + 8,uVar4);
  }
  uStack_30 = 6;
  uStack_34 = 0x13a74b;
  uStack_d8 = 0x60013a74b;
  iVar2 = unnamed_function_7015(param3,&uStack_d8);
  if (iVar2 != 0) {
    uStack_38 = 6;
    uStack_3c = 0x13a74b;
    uStack_e0 = 0x60013a74b;
    uVar4 = unnamed_function_7014(param3,&uStack_e0);
    iVar2 = unnamed_function_7010(uVar4);
    *(char *)(param1 + 0x53) = (char)iVar2;
    if (iVar2 == 0) {
      *(undefined1 *)(param1 + 0x55) = 0;
    }
    else {
      if (*(char *)(param1 + 0x56) == '\x01') {
        bVar5 = *(byte *)(param1 + 0x50) ^ 1;
      }
      else {
        bVar5 = 0;
      }
      *(byte *)(param1 + 0x56) = bVar5 & 1;
    }
  }
  uStack_40 = 8;
  uStack_44 = 0x146d61;
  uStack_e8 = 0x800146d61;
  iVar2 = unnamed_function_7015(param3,&uStack_e8);
  if (iVar2 != 0) {
    uStack_48 = 8;
    uStack_4c = 0x146d61;
    uStack_f0 = 0x800146d61;
    uVar4 = unnamed_function_7014(param3,&uStack_f0);
    uVar4 = unnamed_function_7010(uVar4);
    *(char *)(param1 + 0x53) = (char)uVar4;
    *(char *)(param1 + 0x55) = (char)uVar4;
  }
  uStack_50 = 3;
  uStack_54 = 0x13b3b9;
  uStack_f8 = 0x30013b3b9;
  iVar2 = unnamed_function_7015(param3,&uStack_f8);
  if (iVar2 != 0) {
    uStack_58 = 3;
    uStack_5c = 0x13b3b9;
    uStack_100 = 0x30013b3b9;
    uVar4 = unnamed_function_7014(param3,&uStack_100);
    uVar4 = unnamed_function_7010(uVar4);
    *(char *)(param1 + 0x55) = (char)uVar4;
  }
  uStack_60 = 6;
  uStack_64 = 0x1339f9;
  uStack_108 = 0x6001339f9;
  iVar2 = unnamed_function_7015(param3,&uStack_108);
  if (iVar2 != 0) {
    uStack_68 = 6;
    uStack_6c = 0x1339f9;
    uStack_110 = 0x6001339f9;
    uVar4 = unnamed_function_7014(param3,&uStack_110);
    uVar4 = unnamed_function_7010(uVar4);
    *(char *)(param1 + 0x54) = (char)uVar4;
  }
  uStack_70 = 7;
  uStack_74 = 0x14467c;
  uStack_118 = 0x70014467c;
  iVar2 = unnamed_function_7015(param3,&uStack_118);
  if (iVar2 != 0) {
    uStack_78 = 7;
    uStack_7c = 0x14467c;
    uStack_120 = 0x70014467c;
    uVar4 = unnamed_function_7014(param3,&uStack_120);
    uVar4 = unnamed_function_7010(uVar4);
    *(char *)(param2 + 0x90) = (char)uVar4;
    uRam001f2fd8 = 0;
  }
  uStack_80 = 4;
  uStack_84 = 0x13393e;
  uStack_128 = 0x40013393e;
  iVar2 = unnamed_function_7015(param3,&uStack_128);
  if (iVar2 != 0) {
    uStack_ac = 4;
    uStack_b0 = 0x13393e;
    uStack_130 = 0x40013393e;
    uVar4 = unnamed_function_7014(param3,&uStack_130);
    unnamed_function_11277(&uStack_a8,uVar4);
    *(undefined1 (*) [16])(param1 + 0x40) = auStack_98;
    auVar1._4_4_ = uStack_a4;
    auVar1._0_4_ = uStack_a8;
    auVar1._8_4_ = iStack_a0;
    auVar1._12_4_ = uStack_9c;
    *(undefined1 (*) [16])(param1 + 0x30) = auVar1;
    *(undefined1 (*) [16])(param2 + 0x28) = *(undefined1 (*) [16])(param1 + 0x40);
    *(undefined1 (*) [16])(param2 + 0x18) = *(undefined1 (*) [16])(param1 + 0x30);
  }
  if ((*(char *)(param1 + 0x50) == '\x01') && (*(char *)(param1 + 0x53) == '\x01')) {
    *(undefined1 *)(param1 + 0x56) = 0;
    *(undefined1 *)(param1 + 0x51) = 0;
  }
  unnamed_function_11290(param1,param2);
  unnamed_function_11291(param1,param2);
  return;
}



/* F11318   WASM index 11318  Address 0x80be5609 */

void unnamed_function_11318(undefined1 *param1,int param2,undefined4 param3)

{
  undefined4 *puVar1;
  double dVar2;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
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
  
  dVar2 = 0.0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 4;
  uStack_8 = 0x13963e;
  if ((*(char *)(param2 + 0x51) == '\x01') && (*(char *)(param2 + 0x52) == '\x01')) {
    dVar2 = (double)((*(byte *)(param2 + 0x53) ^ 0xff) & 1);
  }
  uStack_30 = 1;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_c8 = 0x40013963e;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_f0 = CONCAT71(uStack_2f,1);
  dStack_e8 = dVar2;
  dStack_28 = dVar2;
  unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
  auStack_48 = ZEXT816(0);
  uStack_60 = 1;
  uStack_34 = 5;
  uStack_38 = 0x1346bc;
  uStack_50 = 0;
  uStack_100 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  dStack_118 = (double)*(byte *)(param2 + 0x56);
  uStack_120 = CONCAT71(uStack_5f,1);
  uStack_f8 = 0x5001346bc;
  dStack_58 = dStack_118;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  auStack_78 = ZEXT816(0);
  uStack_90 = 1;
  uStack_64 = 5;
  uStack_68 = 0x1379e0;
  uStack_80 = 0;
  uStack_130 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  dStack_148 = (double)*(byte *)(param2 + 0x52);
  uStack_150 = CONCAT71(uStack_8f,1);
  uStack_128 = 0x5001379e0;
  dStack_88 = dStack_148;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  auStack_a8 = ZEXT816(0);
  uStack_c0 = 1;
  uStack_94 = 6;
  uStack_98 = 0x13a74b;
  uStack_b0 = 0;
  uStack_160 = 0;
  uStack_170 = 0;
  uStack_168 = 0;
  dStack_178 = (double)*(byte *)(param2 + 0x53);
  uStack_180 = CONCAT71(uStack_bf,1);
  uStack_158 = 0x60013a74b;
  dStack_b8 = dStack_178;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  if (*(char *)(param2 + 0x50) == '\x01') {
    *(undefined1 *)(param2 + 0x56) = 0;
  }
  return;
}



/* F11319   WASM index 11319  Address 0x80be5913 */

void unnamed_function_11319(int param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  *(undefined1 *)(param1 + 0x51) = (undefined1)param4;
  *(undefined1 *)(param1 + 0x52) = (undefined1)param3;
  unnamed_function_11291(param1,param2);
  return;
}



/* F11320   WASM index 11320  Address 0x80be592c */

undefined4 * unnamed_function_11320(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce768;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F11321   WASM index 11321  Address 0x80be5a3d */

void unnamed_function_11321(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce768;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F11322   WASM index 11322  Address 0x80be5b50 */

undefined4 unnamed_function_11322(undefined4 param1)

{
  return 0x138000;
}



/* F11323   WASM index 11323  Address 0x80be5b59 */

undefined4 unnamed_function_11323(int param1,undefined4 param2,int *param3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  int iVar6;
  double dVar7;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  double dStack_8;
  
  iVar6 = (int)*(char *)((int)param3 + 0xb);
  bVar1 = -1 < iVar6;
  iVar3 = param3[1];
  if (bVar1) {
    iVar3 = iVar6;
  }
  if (iVar3 == 2) {
    piVar4 = (int *)*param3;
    if (bVar1) {
      piVar4 = param3;
    }
    if ((short)*piVar4 != 0x7075) {
      return 1;
    }
  }
  else {
    if (iVar3 == 3) {
      return 1;
    }
    if (iVar3 == 4) {
      piVar4 = (int *)*param3;
      if (bVar1) {
        piVar4 = param3;
      }
      if (*piVar4 == 0x6e776f64) {
        if (iRam001f11e0 != 0) {
          return 1;
        }
        *(undefined1 *)(param1 + 0x69) = 1;
        unnamed_function_10558(param2,dRam001f11d0,dRam001f11d8,&dStack_8,auStack_10);
        uStack_14 = 10;
        uStack_18 = 0x13d431;
        dVar5 = *(double *)(param1 + 0x40);
        uStack_28 = 0xa0013d431;
        pcVar2 = (char *)unnamed_function_7014(param1 + 8,&uStack_28);
        dVar7 = *(double *)(pcVar2 + 8);
        if (1 < (byte)(*pcVar2 - 1U)) {
          dVar7 = 0.0;
        }
        dVar5 = dVar5 - dVar7;
        if (dVar5 <= 1.0) {
          dVar5 = 1.0;
        }
        dVar5 = (dStack_8 + dVar7 * -0.5) / dVar5;
        if (dVar5 <= 0.0) {
          dVar5 = 0.0;
        }
        if (1.0 <= dVar5) {
          dVar5 = 1.0;
        }
        unnamed_function_11324
                  (param1,param2,
                   dVar5 * (*(double *)(param1 + 0x60) - *(double *)(param1 + 0x58)) +
                   *(double *)(param1 + 0x58));
        return 1;
      }
      piVar4 = (int *)*param3;
      if (-1 < iVar6) {
        piVar4 = param3;
      }
      if (*piVar4 != 0x65766f6d) {
        return 1;
      }
      if ((*(byte *)(param1 + 0x69) & 1) == 0) {
        return 1;
      }
      unnamed_function_10558(param2,dRam001f11d0,dRam001f11d8,&dStack_8,auStack_10);
      uStack_14 = 10;
      uStack_18 = 0x13d431;
      dVar5 = *(double *)(param1 + 0x40);
      uStack_20 = 0xa0013d431;
      pcVar2 = (char *)unnamed_function_7014(param1 + 8,&uStack_20);
      dVar7 = *(double *)(pcVar2 + 8);
      if (1 < (byte)(*pcVar2 - 1U)) {
        dVar7 = 0.0;
      }
      dVar5 = dVar5 - dVar7;
      if (dVar5 <= 1.0) {
        dVar5 = 1.0;
      }
      dVar5 = (dStack_8 + dVar7 * -0.5) / dVar5;
      if (dVar5 <= 0.0) {
        dVar5 = 0.0;
      }
      if (1.0 <= dVar5) {
        dVar5 = 1.0;
      }
      unnamed_function_11324
                (param1,param2,
                 dVar5 * (*(double *)(param1 + 0x60) - *(double *)(param1 + 0x58)) +
                 *(double *)(param1 + 0x58));
      return 1;
    }
    if (iVar3 == 5) {
      piVar4 = (int *)*param3;
      if (bVar1) {
        piVar4 = param3;
      }
      if (*piVar4 == 0x65746e65 && (char)piVar4[1] == 'r') {
        *(undefined1 *)(param1 + 0x68) = 1;
      }
      else {
        piVar4 = (int *)*param3;
        if (-1 < iVar6) {
          piVar4 = param3;
        }
        if (*piVar4 != 0x7661656c || (char)piVar4[1] != 'e') {
          return 1;
        }
        *(undefined1 *)(param1 + 0x68) = 0;
      }
      goto code_r0x80be5e60;
    }
    if (iVar3 != 6) {
      return 1;
    }
    piVar4 = (int *)*param3;
    if (bVar1) {
      piVar4 = param3;
    }
    if (*piVar4 != 0x636e6163 || (short)piVar4[1] != 0x6c65) {
      return 1;
    }
  }
  if (*(char *)(param1 + 0x69) != '\x01') {
    return 1;
  }
  *(undefined1 *)(param1 + 0x69) = 0;
code_r0x80be5e60:
  unnamed_function_11292(param1);
  return 1;
}



/* F11324   WASM index 11324  Address 0x80be5e72 */

void unnamed_function_11324(int param1,undefined4 param2,double param3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  char cStack_59;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (param3 != *(double *)(param1 + 0x50)) {
    *(double *)(param1 + 0x50) = param3;
    unnamed_function_11292(param1);
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 5;
    uStack_30 = 0x14147f;
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_b8 = *(undefined8 *)(param1 + 0x50);
    piStack_8 = piStack_4 + 3;
    uStack_98 = 0x50014147f;
    uStack_c0 = CONCAT71(uStack_57,2);
    uStack_b0 = 0;
    uStack_50 = uStack_b8;
    auStack_40 = auStack_a8;
    unnamed_function_7016(&uStack_28,&uStack_98,&uStack_c0);
    cStack_59 = '\x06';
    uStack_64 = uRam00144d41;
    uStack_60 = uRam00144d45;
    uStack_5e = 0;
    auStack_e8._1_7_ = uStack_27;
    auStack_e8[0] = uStack_28;
    auStack_e8._8_8_ = uStack_20;
    uStack_80 = uStack_18;
    piStack_7c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_78 = (undefined4)uStack_10;
    iStack_74 = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_70 = piStack_8;
    piStack_6c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_c8 = CONCAT44(piStack_4,piStack_8);
    auStack_d8._4_4_ = piStack_14;
    auStack_d8._0_4_ = uStack_18;
    auStack_d8._8_4_ = (undefined4)uStack_10;
    auStack_d8._12_4_ = uStack_10._4_4_;
    auStack_90 = auStack_e8;
    unnamed_function_11279(param2,&uStack_64,auStack_e8);
    if (cStack_59 < '\0') {
      unnamed_function_14769(uStack_64);
    }
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F11325   WASM index 11325  Address 0x80be61a7 */

void unnamed_function_11325(int param1,int param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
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
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_48 = 0x50014147f;
  iVar1 = unnamed_function_7015(param3,&uStack_48);
  if (iVar1 != 0) {
    uStack_c = 5;
    uStack_10 = 0x14147f;
    uStack_50 = 0x50014147f;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_50);
    pcVar4 = pcVar2 + 8;
    if (1 < (byte)(*pcVar2 - 1U)) {
      pcVar4 = (char *)(param1 + 0x50);
    }
    *(undefined8 *)(param1 + 0x50) = *(undefined8 *)pcVar4;
  }
  uStack_14 = 3;
  uStack_18 = 0x13a2b4;
  uStack_58 = 0x30013a2b4;
  iVar1 = unnamed_function_7015(param3,&uStack_58);
  if (iVar1 != 0) {
    uStack_1c = 3;
    uStack_20 = 0x13a2b4;
    uStack_60 = 0x30013a2b4;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_60);
    pcVar4 = pcVar2 + 8;
    if (1 < (byte)(*pcVar2 - 1U)) {
      pcVar4 = (char *)(param1 + 0x58);
    }
    *(undefined8 *)(param1 + 0x58) = *(undefined8 *)pcVar4;
  }
  uStack_24 = 3;
  uStack_28 = 0x12f601;
  uStack_68 = 0x30012f601;
  iVar1 = unnamed_function_7015(param3,&uStack_68);
  if (iVar1 != 0) {
    uStack_2c = 3;
    uStack_30 = 0x12f601;
    uStack_70 = 0x30012f601;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_70);
    pcVar4 = pcVar2 + 8;
    if (1 < (byte)(*pcVar2 - 1U)) {
      pcVar4 = (char *)(param1 + 0x60);
    }
    *(undefined8 *)(param1 + 0x60) = *(undefined8 *)pcVar4;
  }
  uStack_34 = 7;
  uStack_38 = 0x14467c;
  uStack_78 = 0x70014467c;
  iVar1 = unnamed_function_7015(param3,&uStack_78);
  if (iVar1 != 0) {
    uStack_3c = 7;
    uStack_40 = 0x14467c;
    uStack_80 = 0x70014467c;
    uVar3 = unnamed_function_7014(param3,&uStack_80);
    uVar3 = unnamed_function_7010(uVar3);
    *(char *)(param2 + 0x90) = (char)uVar3;
  }
  unnamed_function_11292(param1);
  return;
}



/* F11326   WASM index 11326  Address 0x80be6367 */

void unnamed_function_11326(undefined1 *param1,int param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_30 = 2;
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_88 = *(undefined8 *)(param2 + 0x50);
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_90 = CONCAT71(uStack_2f,2);
  uStack_68 = 0x50014147f;
  uStack_28 = uStack_88;
  unnamed_function_7016(param1,&uStack_68,&uStack_90);
  auStack_48 = ZEXT816(0);
  uStack_60 = 1;
  uStack_34 = 8;
  uStack_38 = 0x13fd2e;
  uStack_50 = 0;
  uStack_a0 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  dStack_b8 = (double)*(byte *)(param2 + 0x69);
  uStack_c0 = CONCAT71(uStack_5f,1);
  uStack_98 = 0x80013fd2e;
  dStack_58 = dStack_b8;
  unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  return;
}



/* F11327   WASM index 11327  Address 0x80be6506 */

void unnamed_function_11327(int param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  *(undefined1 *)(param1 + 0x69) = (undefined1)param4;
  *(undefined1 *)(param1 + 0x68) = (undefined1)param3;
  unnamed_function_11292(param1);
  return;
}



/* F11328   WASM index 11328  Address 0x80be651d */

undefined4 * unnamed_function_11328(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce794;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F11329   WASM index 11329  Address 0x80be662e */

void unnamed_function_11329(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce794;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F11330   WASM index 11330  Address 0x80be6741 */

undefined4 unnamed_function_11330(undefined4 param1)

{
  return 0x12f094;
}



/* F11331   WASM index 11331  Address 0x80be674a */

undefined4 unnamed_function_11331(int param1,undefined4 param2,int *param3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  char cStack_59;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  bVar1 = -1 < iVar3;
  iVar4 = param3[1];
  if (bVar1) {
    iVar4 = iVar3;
  }
  if (iVar4 == 2) {
    piVar2 = (int *)*param3;
    if (bVar1) {
      piVar2 = param3;
    }
    if ((((short)*piVar2 == 0x7075) && (iRam001f11e0 == 0)) && (*(char *)(param1 + 0x32) == '\0')) {
      *(byte *)(param1 + 0x30) = *(byte *)(param1 + 0x30) ^ 1;
      unnamed_function_11293(param1,param2);
      uStack_10 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 5;
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      uStack_2c = 5;
      uStack_30 = 0x14147f;
      uStack_58 = 1;
      uStack_48 = 0;
      auStack_a8 = ZEXT816(0);
      piStack_8 = piStack_4 + 3;
      uStack_98 = 0x50014147f;
      uStack_c0 = CONCAT71(uStack_57,1);
      dStack_b8 = (double)*(byte *)(param1 + 0x30);
      uStack_b0 = 0;
      dStack_50 = dStack_b8;
      auStack_40 = auStack_a8;
      unnamed_function_7016(&uStack_28,&uStack_98,&uStack_c0);
      cStack_59 = '\x06';
      uStack_64 = uRam00144d41;
      uStack_60 = uRam00144d45;
      uStack_5e = 0;
      auStack_e8._1_7_ = uStack_27;
      auStack_e8[0] = uStack_28;
      auStack_e8._8_8_ = uStack_20;
      uStack_80 = uStack_18;
      piStack_7c = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_78 = (undefined4)uStack_10;
      iStack_74 = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_70 = piStack_8;
      piStack_6c = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_c8 = CONCAT44(piStack_4,piStack_8);
      auStack_d8._4_4_ = piStack_14;
      auStack_d8._0_4_ = uStack_18;
      auStack_d8._8_4_ = (undefined4)uStack_10;
      auStack_d8._12_4_ = uStack_10._4_4_;
      auStack_90 = auStack_e8;
      unnamed_function_11279(param2,&uStack_64,auStack_e8);
      if (cStack_59 < '\0') {
        unnamed_function_14769(uStack_64);
      }
      piVar2 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
    }
  }
  else if (((iVar4 != 3) && (iVar4 != 4)) && (iVar4 == 5)) {
    piVar2 = (int *)*param3;
    if (bVar1) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x65746e65 && (char)piVar2[1] == 'r') {
      *(undefined1 *)(param1 + 0x31) = 1;
      unnamed_function_11293(param1,param2);
    }
    else {
      piVar2 = (int *)*param3;
      if (-1 < iVar3) {
        piVar2 = param3;
      }
      if (*piVar2 == 0x7661656c && (char)piVar2[1] == 'e') {
        *(undefined1 *)(param1 + 0x31) = 0;
        unnamed_function_11293(param1,param2);
      }
    }
  }
  return 1;
}



/* F11332   WASM index 11332  Address 0x80be6b3e */

void unnamed_function_11332(int param1,int param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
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
  
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_38 = 0x50014147f;
  iVar1 = unnamed_function_7015(param3,&uStack_38);
  if (iVar1 != 0) {
    uStack_c = 5;
    uStack_10 = 0x14147f;
    uStack_40 = 0x50014147f;
    uVar2 = unnamed_function_7014(param3,&uStack_40);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(param1 + 0x30) = (char)uVar2;
  }
  uStack_14 = 8;
  uStack_18 = 0x146d61;
  uStack_48 = 0x800146d61;
  iVar1 = unnamed_function_7015(param3,&uStack_48);
  if (iVar1 != 0) {
    uStack_1c = 8;
    uStack_20 = 0x146d61;
    uStack_50 = 0x800146d61;
    uVar2 = unnamed_function_7014(param3,&uStack_50);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(param1 + 0x32) = (char)uVar2;
  }
  uStack_24 = 7;
  uStack_28 = 0x14467c;
  uStack_58 = 0x70014467c;
  iVar1 = unnamed_function_7015(param3,&uStack_58);
  if (iVar1 != 0) {
    uStack_2c = 7;
    uStack_30 = 0x14467c;
    uStack_60 = 0x70014467c;
    uVar2 = unnamed_function_7014(param3,&uStack_60);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(param2 + 0x90) = (char)uVar2;
  }
  unnamed_function_11293(param1,param2);
  return;
}



/* F11333   WASM index 11333  Address 0x80be6c5a */

void unnamed_function_11333(undefined1 *param1,int param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined8 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_30 = 1;
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_50 = 0;
  dStack_58 = (double)*(byte *)(param2 + 0x30);
  auStack_48 = ZEXT816(0);
  uStack_60 = CONCAT71(uStack_2f,1);
  uStack_38 = 0x50014147f;
  dStack_28 = dStack_58;
  unnamed_function_7016(param1,&uStack_38,&uStack_60);
  return;
}



/* F11334   WASM index 11334  Address 0x80be6d67 */

void unnamed_function_11334(int param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  *(undefined1 *)(param1 + 0x31) = (undefined1)param3;
  unnamed_function_11293(param1,param2);
  return;
}



/* F11335   WASM index 11335  Address 0x80be6d78 */

undefined4 unnamed_function_11335(undefined4 param1)

{
  return 0x14652f;
}



/* F11336   WASM index 11336  Address 0x80be6d81 */

void unnamed_function_11336(int param1,int param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 param1_00;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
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
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = 0;
  auVar1 = (undefined1  [16])0x0;
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_68 = 0x50014147f;
  iVar2 = unnamed_function_7015(param3,&uStack_68);
  if (iVar2 == 0) goto code_r0x80be7047;
  uStack_1c = 5;
  uStack_20 = 0x14147f;
  uStack_70 = 0x50014147f;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_70);
  uStack_21 = 0;
  auStack_2c[0] = 0;
  puVar6 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar6 = (undefined8 *)auStack_2c;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_10 = *(undefined4 *)(puVar6 + 1);
    uStack_18 = *puVar6;
  }
  iVar2 = *(int *)(param1 + 4);
  if (*(char *)(iVar2 + 0x3b3) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar2 + 0x3a8));
  }
  *(undefined4 *)(iVar2 + 0x3b0) = uStack_10;
  *(undefined8 *)(iVar2 + 0x3a8) = uStack_18;
  iVar2 = *(int *)(param1 + 4);
  uVar12 = (uint)*(char *)(iVar2 + 0x3b3);
  uVar7 = *(uint *)(iVar2 + 0x3ac);
  if (-1 < (int)uVar12) {
    uVar7 = uVar12;
  }
  if (uVar7 != 0) {
    puVar8 = *(uint **)(iVar2 + 0x3a8);
    if (-1 < (int)uVar12) {
      puVar8 = (uint *)(iVar2 + 0x3a8);
    }
    puVar9 = puVar8;
    if (3 < uVar7) {
      uVar13 = uVar7 & 0xfffffffc;
      uVar12 = uVar13;
      do {
        auVar14._8_8_ = 0xbfbfbfbfbfbfbfbf;
        auVar14._0_8_ = 0xbfbfbfbfbfbfbfbf;
        auVar14 = i8x16_gt_s(auVar14,ZEXT416(*puVar9));
        auVar14 = i16x8_extend_low_i8x16_u(auVar14);
        auVar14 = i32x4_extend_low_i16x8_u(auVar14);
        auVar15._8_8_ = 0x100000001;
        auVar15._0_8_ = 0x100000001;
        auVar14 = auVar14 & auVar15;
        iVar4 = auVar1._4_4_;
        iVar10 = auVar1._8_4_;
        iVar11 = auVar1._12_4_;
        auVar16._8_8_ = 0xefefefefefefefef;
        auVar16._0_8_ = 0xefefefefefefefef;
        auVar15 = i8x16_gt_u(auVar16,ZEXT416(*puVar9));
        auVar15 = i16x8_extend_low_i8x16_u(auVar15);
        auVar15 = i32x4_extend_low_i16x8_u(auVar15);
        auVar17._8_8_ = 0x100000001;
        auVar17._0_8_ = 0x100000001;
        auVar15 = auVar15 & auVar17;
        auVar1._0_4_ = auVar1._0_4_ + auVar14._0_4_ + auVar15._0_4_;
        auVar1._4_4_ = iVar4 + auVar14._4_4_ + auVar15._4_4_;
        auVar1._8_4_ = iVar10 + auVar14._8_4_ + auVar15._8_4_;
        auVar1._12_4_ = iVar11 + auVar14._12_4_ + auVar15._12_4_;
        puVar9 = puVar9 + 1;
        uVar12 = uVar12 - 4;
      } while (uVar12 != 0);
      iVar4 = auVar1._0_4_ + auVar1._8_4_ +
              auVar1._4_4_ +
              (int)(CONCAT17((char)((uint)auVar1._12_4_ >> 0x18),
                             CONCAT16((char)((uint)auVar1._12_4_ >> 0x10),
                                      CONCAT15((char)((uint)auVar1._12_4_ >> 8),
                                               CONCAT14((char)auVar1._12_4_,auVar1._8_4_)))) >> 0x20
                   );
      puVar9 = (uint *)((int)puVar8 + uVar13);
      if (uVar13 == uVar7) goto code_r0x80be6fc6;
    }
    do {
      iVar4 = iVar4 + (uint)(-0x41 < (char)(byte)*puVar9) + (uint)(0xef < (byte)*puVar9);
      puVar9 = (uint *)((int)puVar9 + 1);
    } while (puVar9 != (uint *)(uVar7 + (int)puVar8));
  }
code_r0x80be6fc6:
  *(int *)(iVar2 + 1000) = iVar4;
  *(int *)(iVar2 + 0x3ec) = iVar4;
  if (*(char *)(iVar2 + 0x4ef) < '\0') {
    **(undefined1 **)(iVar2 + 0x4e4) = 0;
    *(undefined4 *)(iVar2 + 0x4e8) = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0x4ef) = 0;
    *(undefined1 *)(iVar2 + 0x4e4) = 0;
  }
  unnamed_function_9287(*(undefined4 *)(param1 + 4));
  if (*(int *)(param1 + 8) != 0) {
    iVar2 = (int)*(char *)(*(int *)(param1 + 4) + 0x3b3);
    iVar4 = *(int *)(*(int *)(param1 + 4) + 0x3ac);
    if (-1 < iVar2) {
      iVar4 = iVar2;
    }
    *(bool *)(*(int *)(param1 + 8) + 0x90) = iVar4 == 0;
    uRam001f2fd8 = 0;
  }
code_r0x80be7047:
  uStack_30 = 8;
  uStack_34 = 0x146d61;
  uStack_78 = 0x800146d61;
  iVar4 = unnamed_function_7015(param3,&uStack_78);
  if (iVar4 != 0) {
    uStack_38 = 8;
    uStack_3c = 0x146d61;
    param1_00 = *(undefined4 *)(param1 + 4);
    uStack_80 = 0x800146d61;
    uVar5 = unnamed_function_7014(param3,&uStack_80);
    uVar5 = unnamed_function_7010(uVar5);
    unnamed_function_11200(param1_00,8,uVar5);
  }
  uStack_40 = 7;
  uStack_44 = 0x14467c;
  uStack_88 = 0x70014467c;
  iVar4 = unnamed_function_7015(param3,&uStack_88);
  if (iVar4 != 0) {
    uStack_48 = 7;
    uStack_4c = 0x14467c;
    uStack_90 = 0x70014467c;
    uVar5 = unnamed_function_7014(param3,&uStack_90);
    uVar5 = unnamed_function_7010(uVar5);
    *(char *)(param2 + 0x90) = (char)uVar5;
  }
  uStack_50 = 5;
  uStack_54 = 0x134188;
  uStack_98 = 0x500134188;
  iVar4 = unnamed_function_7015(param3,&uStack_98);
  if (iVar4 != 0) {
    uStack_58 = 5;
    uStack_5c = 0x134188;
    uStack_a0 = 0x500134188;
    uVar5 = unnamed_function_7014(param3,&uStack_a0);
    iVar4 = unnamed_function_7010(uVar5);
    if (iVar4 == 0) {
      iVar4 = unnamed_function_9285();
      if (iVar4 == *(int *)(param1 + 4)) {
        unnamed_function_9289(0);
      }
    }
    else {
      unnamed_function_9289(*(undefined4 *)(param1 + 4));
    }
  }
  uRam001f2fd8 = 0;
  return;
}



/* F11337   WASM index 11337  Address 0x80be7179 */

void unnamed_function_11337(undefined1 *param1,int param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  iVar2 = *(int *)(param2 + 4);
  if (*(char *)(iVar2 + 0x3b3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)(iVar2 + 0x3a8),*(undefined4 *)(iVar2 + 0x3ac));
  }
  else {
    iStack_38 = *(undefined4 *)(iVar2 + 0x3b0);
    uStack_40 = *(undefined8 *)(iVar2 + 0x3a8);
  }
  uStack_28 = 0;
  uStack_30 = 3;
  puStack_1c = (undefined4 *)export::_Znwm(0x18);
  *puStack_1c = 0x174328;
  *(undefined8 *)(puStack_1c + 1) = 0;
  puStack_1c[5] = iStack_38;
  *(undefined8 *)(puStack_1c + 3) = uStack_40;
  auStack_88 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_a0._1_7_ = uStack_2f;
  auStack_a0[0] = uStack_30;
  auStack_a0._8_8_ = uStack_28;
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  uStack_90 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_88;
  unnamed_function_7016(param1,&uStack_78,auStack_a0);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  uStack_44 = 7;
  uStack_48 = 0x1468ef;
  iVar2 = unnamed_function_9285();
  uStack_70 = 1;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_a8 = CONCAT44(uStack_44,uStack_48);
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_d0 = CONCAT71(uStack_6f,1);
  uStack_c8 = 0x3ff0000000000000;
  if (*(int *)(param2 + 4) != iVar2) {
    uStack_c8 = 0;
  }
  uStack_68 = uStack_c8;
  unnamed_function_7016(param1,&uStack_a8,&uStack_d0);
  return;
}



/* F11338   WASM index 11338  Address 0x80be73d2 */

undefined4 unnamed_function_11338(undefined4 param1)

{
  return 0x1308fc;
}



/* F11339   WASM index 11339  Address 0x80be73db */

void unnamed_function_11339(undefined4 param1,int param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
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
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = 0;
  auVar1 = (undefined1  [16])0x0;
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_58 = 0x50014147f;
  iVar2 = unnamed_function_7015(param3,&uStack_58);
  if (iVar2 == 0) goto code_r0x80be764d;
  uStack_1c = 5;
  uStack_20 = 0x14147f;
  uStack_60 = 0x50014147f;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_21 = 0;
  auStack_2c[0] = 0;
  puVar6 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar6 = (undefined8 *)auStack_2c;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_10 = *(undefined4 *)(puVar6 + 1);
    uStack_18 = *puVar6;
  }
  if (*(char *)(param2 + 0x3b3) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param2 + 0x3a8));
  }
  *(undefined4 *)(param2 + 0x3b0) = uStack_10;
  *(undefined8 *)(param2 + 0x3a8) = uStack_18;
  uVar11 = (uint)*(char *)(param2 + 0x3b3);
  uVar7 = *(uint *)(param2 + 0x3ac);
  if (-1 < (int)uVar11) {
    uVar7 = uVar11;
  }
  if (uVar7 != 0) {
    puVar8 = *(uint **)(param2 + 0x3a8);
    if (-1 < (int)uVar11) {
      puVar8 = (uint *)(param2 + 0x3a8);
    }
    puVar9 = puVar8;
    if (3 < uVar7) {
      uVar12 = uVar7 & 0xfffffffc;
      uVar11 = uVar12;
      do {
        auVar13._8_8_ = 0xbfbfbfbfbfbfbfbf;
        auVar13._0_8_ = 0xbfbfbfbfbfbfbfbf;
        auVar13 = i8x16_gt_s(auVar13,ZEXT416(*puVar9));
        auVar13 = i16x8_extend_low_i8x16_u(auVar13);
        auVar13 = i32x4_extend_low_i16x8_u(auVar13);
        auVar14._8_8_ = 0x100000001;
        auVar14._0_8_ = 0x100000001;
        auVar13 = auVar13 & auVar14;
        iVar4 = auVar1._4_4_;
        iVar2 = auVar1._8_4_;
        iVar10 = auVar1._12_4_;
        auVar15._8_8_ = 0xefefefefefefefef;
        auVar15._0_8_ = 0xefefefefefefefef;
        auVar14 = i8x16_gt_u(auVar15,ZEXT416(*puVar9));
        auVar14 = i16x8_extend_low_i8x16_u(auVar14);
        auVar14 = i32x4_extend_low_i16x8_u(auVar14);
        auVar16._8_8_ = 0x100000001;
        auVar16._0_8_ = 0x100000001;
        auVar14 = auVar14 & auVar16;
        auVar1._0_4_ = auVar1._0_4_ + auVar13._0_4_ + auVar14._0_4_;
        auVar1._4_4_ = iVar4 + auVar13._4_4_ + auVar14._4_4_;
        auVar1._8_4_ = iVar2 + auVar13._8_4_ + auVar14._8_4_;
        auVar1._12_4_ = iVar10 + auVar13._12_4_ + auVar14._12_4_;
        puVar9 = puVar9 + 1;
        uVar11 = uVar11 - 4;
      } while (uVar11 != 0);
      iVar4 = auVar1._0_4_ + auVar1._8_4_ +
              auVar1._4_4_ +
              (int)(CONCAT17((char)((uint)auVar1._12_4_ >> 0x18),
                             CONCAT16((char)((uint)auVar1._12_4_ >> 0x10),
                                      CONCAT15((char)((uint)auVar1._12_4_ >> 8),
                                               CONCAT14((char)auVar1._12_4_,auVar1._8_4_)))) >> 0x20
                   );
      puVar9 = (uint *)((int)puVar8 + uVar12);
      if (uVar7 == uVar12) goto code_r0x80be7603;
    }
    do {
      iVar4 = iVar4 + (uint)(-0x41 < (char)(byte)*puVar9) + (uint)(0xef < (byte)*puVar9);
      puVar9 = (uint *)((int)puVar9 + 1);
    } while (puVar9 != (uint *)((int)puVar8 + uVar7));
  }
code_r0x80be7603:
  *(int *)(param2 + 1000) = iVar4;
  *(int *)(param2 + 0x3ec) = iVar4;
  if (*(char *)(param2 + 0x4ef) < '\0') {
    **(undefined1 **)(param2 + 0x4e4) = 0;
    *(undefined4 *)(param2 + 0x4e8) = 0;
  }
  else {
    *(undefined1 *)(param2 + 0x4ef) = 0;
    *(undefined1 *)(param2 + 0x4e4) = 0;
  }
  unnamed_function_9287(param2);
code_r0x80be764d:
  uStack_30 = 8;
  uStack_34 = 0x146d61;
  uStack_68 = 0x800146d61;
  iVar4 = unnamed_function_7015(param3,&uStack_68);
  if (iVar4 != 0) {
    uStack_38 = 8;
    uStack_3c = 0x146d61;
    uStack_70 = 0x800146d61;
    uVar5 = unnamed_function_7014(param3,&uStack_70);
    uVar5 = unnamed_function_7010(uVar5);
    unnamed_function_11200(param2,8,uVar5);
  }
  uStack_40 = 5;
  uStack_44 = 0x134188;
  uStack_78 = 0x500134188;
  iVar4 = unnamed_function_7015(param3,&uStack_78);
  if (iVar4 != 0) {
    uStack_48 = 5;
    uStack_4c = 0x134188;
    uStack_80 = 0x500134188;
    uVar5 = unnamed_function_7014(param3,&uStack_80);
    iVar4 = unnamed_function_7010(uVar5);
    if (iVar4 == 0) {
      iVar4 = unnamed_function_9285();
      if (iVar4 == param2) {
        unnamed_function_9289(0);
      }
    }
    else {
      unnamed_function_9289(param2);
    }
  }
  uRam001f2fd8 = 0;
  return;
}



/* F11340   WASM index 11340  Address 0x80be7720 */

void unnamed_function_11340(undefined1 *param1,undefined4 param2,int param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  if (*(char *)(param3 + 0x3b3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)(param3 + 0x3a8),*(undefined4 *)(param3 + 0x3ac));
  }
  else {
    iStack_38 = *(undefined4 *)(param3 + 0x3b0);
    uStack_40 = *(undefined8 *)(param3 + 0x3a8);
  }
  uStack_28 = 0;
  uStack_30 = 3;
  puStack_1c = (undefined4 *)export::_Znwm(0x18);
  *puStack_1c = 0x174328;
  *(undefined8 *)(puStack_1c + 1) = 0;
  puStack_1c[5] = iStack_38;
  *(undefined8 *)(puStack_1c + 3) = uStack_40;
  auStack_88 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_a0._1_7_ = uStack_2f;
  auStack_a0[0] = uStack_30;
  auStack_a0._8_8_ = uStack_28;
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  uStack_90 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_88;
  unnamed_function_7016(param1,&uStack_78,auStack_a0);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  uStack_44 = 7;
  uStack_48 = 0x1468ef;
  iVar2 = unnamed_function_9285();
  uStack_70 = 1;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = CONCAT44(uStack_44,uStack_48);
  uStack_c8 = 0x3ff0000000000000;
  if (param3 != iVar2) {
    uStack_c8 = 0;
  }
  uStack_d0 = CONCAT71(uStack_6f,1);
  uStack_68 = uStack_c8;
  unnamed_function_7016(param1,&uStack_a8,&uStack_d0);
  return;
}



/* F11341   WASM index 11341  Address 0x80be796d */

undefined4 * unnamed_function_11341(undefined4 *param1)

{
  *param1 = 0x1ce828;
  if (*(char *)((int)param1 + 0x43) < '\0') {
    unnamed_function_14769(param1[0xe]);
  }
  if (*(char *)((int)param1 + 0x37) < '\0') {
    unnamed_function_14769(param1[0xb]);
  }
  return param1;
}



/* F11342   WASM index 11342  Address 0x80be79ae */

void unnamed_function_11342(undefined4 *param1)

{
  *param1 = 0x1ce828;
  if (*(char *)((int)param1 + 0x43) < '\0') {
    unnamed_function_14769(param1[0xe]);
  }
  if (*(char *)((int)param1 + 0x37) < '\0') {
    unnamed_function_14769(param1[0xb]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F11343   WASM index 11343  Address 0x80be79f2 */

undefined4 unnamed_function_11343(undefined4 param1)

{
  return 0x13b45a;
}



/* F11344   WASM index 11344  Address 0x80be79fb */

undefined4 unnamed_function_11344(int param1,undefined4 param2,int *param3)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = 0;
  bVar1 = -1 < *(char *)((int)param3 + 0xb);
  iVar4 = param3[1];
  if (bVar1) {
    iVar4 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar4 != 5) {
    return 0;
  }
  piVar3 = (int *)*param3;
  if (bVar1) {
    piVar3 = param3;
  }
  if (*piVar3 == 0x65746e65 && (char)piVar3[1] == 'r') {
    uVar2 = 1;
    *(undefined1 *)(param1 + 0x2a) = 1;
    unnamed_function_11296(param1);
    if (*(char *)(param1 + 0x28) != '\x01') {
      return 1;
    }
    if (*(char *)(param1 + 0x29) != '\x01') {
      return 1;
    }
    if (*(int *)(param1 + 0x68) == 0) {
      return 1;
    }
    unnamed_function_11345(param1,param2);
    iVar4 = *(int *)(param1 + 0x68);
  }
  else {
    piVar3 = (int *)*param3;
    if (bVar1) {
      piVar3 = param3;
    }
    if (*piVar3 != 0x7661656c || (char)piVar3[1] != 'e') {
      return 0;
    }
    *(undefined1 *)(param1 + 0x2a) = 0;
    unnamed_function_11296(param1);
    iVar4 = *(int *)(param1 + 0x68);
    if (iVar4 == 0) {
      return 1;
    }
  }
  *(undefined1 *)(iVar4 + 0x90) = uVar2;
  return 1;
}



/* F11345   WASM index 11345  Address 0x80be7acf */

void unnamed_function_11345(int param1,int param2)

{
  ulonglong uVar1;
  double dVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint uVar15;
  double dVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined8 uStack_28;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  int iStack_18;
  uint uStack_14;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  dVar8 = 0.0;
  if (*(int *)(param1 + 0x68) != 0) {
    iVar4 = *(int *)(param1 + 0x74);
    iVar7 = *(int *)(iVar4 + 0x3ac);
    if (-1 < *(char *)(iVar4 + 0x3b3)) {
      iVar7 = (int)*(char *)(iVar4 + 0x3b3);
    }
    if (iVar7 == 0) {
      dVar9 = 0.0;
    }
    else {
      uVar6 = 0;
      do {
        uVar15 = (uint)*(char *)(iVar4 + 0x3b3);
        uVar5 = *(uint *)(iVar4 + 0x3ac);
        if (-1 < (int)uVar15) {
          uVar5 = uVar15;
        }
        if (uVar5 < uVar6) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        uVar5 = uVar5 - uVar6;
        puVar17 = *(undefined4 **)(iVar4 + 0x3a8);
        if (-1 < (int)uVar15) {
          puVar17 = (undefined4 *)(iVar4 + 0x3a8);
        }
        iVar7 = unnamed_function_14742((int)puVar17 + uVar6,10,uVar5);
        iVar18 = iVar7 - (int)puVar17;
        if (iVar7 == 0) {
          iVar18 = -1;
        }
        uVar15 = uVar5;
        if (iVar18 - uVar6 <= uVar5) {
          uVar15 = iVar18 - uVar6;
        }
        if (iVar18 != -1) {
          uVar5 = uVar15;
        }
        if (0x7fffffee < uVar5) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar5 < 0xb) {
          uStack_4 = CONCAT13((char)uVar5,(undefined3)uStack_4);
          ppppuVar3 = &pppuStack_c;
        }
        else {
          ppppuVar3 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar5 & 0x7ffffff0) + 0x80000010;
          pppuStack_c = ppppuVar3;
          uStack_8 = uVar5;
        }
        if (uVar5 != 0) {
          memory_copy(0,0,uVar5,(int)puVar17 + uVar6,ppppuVar3);
        }
        *(undefined1 *)(uVar5 + (int)ppppuVar3) = 0;
        pppuStack_20 = pppuStack_c;
        uStack_1c = uStack_8;
        if (-1 < uStack_4._3_1_) {
          pppuStack_20 = &pppuStack_c;
          uStack_1c = (int)uStack_4._3_1_;
        }
        uStack_28 = CONCAT44(uStack_1c,pppuStack_20);
        unnamed_function_7598(&iStack_18,&uStack_28);
        uVar1 = (ulonglong)uStack_14;
        if (iStack_18 != 0) {
          uStack_14 = 0;
          unnamed_function_14769(iStack_18);
        }
        dVar9 = CEIL((double)uVar1 / 38.0);
        if (dVar9 <= 1.0) {
          dVar9 = 1.0;
        }
        if (uStack_4 < 0) {
          unnamed_function_14769(pppuStack_c);
        }
        dVar8 = dVar8 + dVar9;
        uVar6 = iVar18 + 1;
      } while (iVar18 != -1);
      dVar9 = 8.0;
      if (dVar8 <= 8.0) {
        dVar9 = dVar8;
      }
      dVar9 = dVar9 * 15.0;
    }
    iVar7 = *(int *)(param1 + 0x74);
    *(double *)(iVar7 + 0x30) = dVar9;
    *(undefined8 *)(iVar7 + 0x28) = 0x406e000000000000;
    *(undefined8 *)(iVar7 + 0x20) = 0x4049000000000000;
    *(undefined8 *)(iVar7 + 0x18) = 0x4028000000000000;
    unnamed_function_10555();
    dVar2 = dRam001de1b0;
    dVar8 = dRam001de1a8;
    dVar10 = *(double *)(param2 + 0x450);
    dVar11 = *(double *)(param2 + 0x458);
    dVar12 = *(double *)(param2 + 0x480);
    dVar13 = *(double *)(param2 + 0x460);
    dVar14 = *(double *)(param2 + 0x470);
    iVar7 = *(int *)(param1 + 0x68);
    dVar16 = dVar9 + 6.0 + 50.0 + 10.0;
    if (dVar9 == 0.0) {
      dVar16 = 60.0;
    }
    *(double *)(iVar7 + 0x30) = dVar16;
    *(undefined8 *)(iVar7 + 0x28) = 0x4070800000000000;
    *(undefined8 *)(iVar7 + 0x20) = 0;
    dVar16 = dVar12 + dVar13 * 0.0 + dVar14 * 0.0;
    dVar9 = ((dVar12 + dVar13 * dVar10 + dVar14 * dVar11) - dVar16) / dVar8;
    dVar10 = dVar9 + 8.0;
    if (dVar2 < dVar16 / dVar8 + dVar9 + 8.0 + 264.0) {
      dVar10 = -272.0;
    }
    *(double *)(iVar7 + 0x18) = dVar10;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F11346   WASM index 11346  Address 0x80be7e1b */

void unnamed_function_11346(int param1,int param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 *param1_00;
  ulonglong *puVar5;
  undefined4 uVar6;
  int *param2_00;
  undefined8 uVar7;
  int param3_00;
  undefined8 uStack_1b8;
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
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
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
  undefined1 auStack_98 [11];
  undefined1 uStack_8d;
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
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x12e239;
  uStack_f8 = 0x50012e239;
  iVar1 = unnamed_function_7015(param3,&uStack_f8);
  if (iVar1 != 0) {
    uStack_c = 5;
    uStack_10 = 0x12e239;
    uStack_100 = 0x50012e239;
    uVar4 = unnamed_function_7014(param3,&uStack_100);
    iVar1 = unnamed_function_7010(uVar4);
    if (iVar1 != 0) {
      *(undefined1 *)(param1 + 0x29) = 0;
      param1_00 = (undefined8 *)(param1 + 0x2c);
      piVar2 = (int *)export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                                (param1 + 0x38,0x13dbb2);
      if ((int *)param1_00 != piVar2) {
        iVar1 = (int)*(char *)((int)piVar2 + 0xb);
        if (*(char *)(param1 + 0x37) < '\0') {
          param2_00 = (int *)*piVar2;
          if (-1 < iVar1) {
            param2_00 = piVar2;
          }
          param3_00 = piVar2[1];
          if (-1 < iVar1) {
            param3_00 = iVar1;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1_00,param2_00,param3_00);
        }
        else if (iVar1 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1_00,*piVar2,piVar2[1]);
        }
        else {
          *(int *)(param1 + 0x34) = piVar2[2];
          *param1_00 = *(undefined8 *)piVar2;
        }
      }
      *(undefined8 *)(param1 + 0x48) = 0;
      iVar1 = *(int *)(param1 + 0x54);
      if (*(char *)(iVar1 + 0x223) < '\0') {
        **(undefined1 **)(iVar1 + 0x218) = 0;
        *(undefined4 *)(iVar1 + 0x21c) = 0;
      }
      else {
        *(undefined1 *)(iVar1 + 0x223) = 0;
        *(undefined1 *)(iVar1 + 0x218) = 0;
      }
      uStack_20 = uStack_20 & 0xffffffffffffff00;
      uStack_18 = uStack_18 & 0xffffff;
      unnamed_function_10545(*(undefined4 *)(param1 + 0x5c),&uStack_20);
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      uStack_20 = uStack_20 & 0xffffffffffffff00;
      uStack_18 = uStack_18 & 0xffffff;
      unnamed_function_10545(*(undefined4 *)(param1 + 0x58),&uStack_20);
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      uStack_20 = uStack_20 & 0xffffffffffffff00;
      uStack_18 = uStack_18 & 0xffffff;
      unnamed_function_10545(*(undefined4 *)(param1 + 100),&uStack_20);
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      iVar1 = *(int *)(param1 + 0x60);
      if (*(char *)(iVar1 + 0x223) < '\0') {
        **(undefined1 **)(iVar1 + 0x218) = 0;
        *(undefined4 *)(iVar1 + 0x21c) = 0;
      }
      else {
        *(undefined1 *)(iVar1 + 0x223) = 0;
        *(undefined1 *)(iVar1 + 0x218) = 0;
      }
      if (*(int *)(param1 + 0x68) != 0) {
        *(undefined1 *)(*(int *)(param1 + 0x68) + 0x90) = 0;
      }
    }
  }
  uStack_24 = 5;
  uStack_28 = 0x143884;
  uStack_108 = 0x500143884;
  iVar1 = unnamed_function_7015(param3,&uStack_108);
  if (iVar1 != 0) {
    *(undefined1 *)(param1 + 0x29) = 1;
    uStack_2c = 5;
    uStack_30 = 0x143884;
    uStack_110 = 0x500143884;
    uVar4 = unnamed_function_7014(param3,&uStack_110);
    uStack_34 = 6;
    uStack_38 = 0x13c477;
    uStack_118 = 0x60013c477;
    pcVar3 = (char *)unnamed_function_7014(uVar4,&uStack_118);
    uStack_39 = 0;
    auStack_44[0] = 0;
    puVar5 = *(ulonglong **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (ulonglong *)auStack_44;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_18 = (uint)puVar5[1];
      uStack_20 = *puVar5;
    }
    if (*(char *)(param1 + 0x37) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
    }
    *(uint *)(param1 + 0x34) = uStack_18;
    *(ulonglong *)(param1 + 0x2c) = uStack_20;
    uStack_48 = 5;
    uStack_4c = 0x143884;
    uStack_120 = 0x500143884;
    uVar4 = unnamed_function_7014(param3,&uStack_120);
    uStack_50 = 5;
    uStack_54 = 0x1379e0;
    uStack_128 = 0x5001379e0;
    pcVar3 = (char *)unnamed_function_7014(uVar4,&uStack_128);
    puVar5 = *(ulonglong **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (ulonglong *)(param1 + 0x2c);
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_18 = (uint)puVar5[1];
      uStack_20 = *puVar5;
    }
    if (*(char *)(param1 + 0x43) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x38));
    }
    *(uint *)(param1 + 0x40) = uStack_18;
    *(ulonglong *)(param1 + 0x38) = uStack_20;
    uStack_58 = 5;
    uStack_5c = 0x143884;
    uStack_130 = 0x500143884;
    uVar4 = unnamed_function_7014(param3,&uStack_130);
    uStack_60 = 5;
    uStack_64 = 0x1333c6;
    uStack_138 = 0x5001333c6;
    pcVar3 = (char *)unnamed_function_7014(uVar4,&uStack_138);
    uVar7 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar7 = 0x3ff0000000000000;
    }
    *(undefined8 *)(param1 + 0x48) = uVar7;
    uStack_68 = 4;
    uStack_6c = 0x13a0d4;
    uStack_140 = 0x40013a0d4;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_140);
    uStack_39 = 0;
    auStack_44[0] = 0;
    puVar5 = *(ulonglong **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (ulonglong *)auStack_44;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_18 = (uint)puVar5[1];
      uStack_20 = *puVar5;
    }
    iVar1 = *(int *)(param1 + 0x54);
    if (*(char *)(iVar1 + 0x223) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar1 + 0x218));
    }
    *(uint *)(iVar1 + 0x220) = uStack_18;
    *(ulonglong *)(iVar1 + 0x218) = uStack_20;
    uStack_70 = 5;
    uStack_74 = 0x13188f;
    uVar4 = *(undefined4 *)(param1 + 0x5c);
    uStack_148 = 0x50013188f;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_148);
    uStack_39 = 0;
    auStack_44[0] = 0;
    puVar5 = *(ulonglong **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (ulonglong *)auStack_44;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_18 = (uint)puVar5[1];
      uStack_20 = *puVar5;
    }
    unnamed_function_10545(uVar4,&uStack_20);
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uStack_78 = 0xb;
    uStack_7c = 0x12fb93;
    uVar6 = *(undefined4 *)(param1 + 0x58);
    uStack_150 = 0xb0012fb93;
    uVar4 = unnamed_function_7014(param3,&uStack_150);
    iVar1 = unnamed_function_7010(uVar4);
    if (iVar1 == 0) {
      uStack_20 = uStack_20 & 0xffffffffffffff00;
      uStack_18 = uStack_18 & 0xffffff;
    }
    else {
      uStack_80 = 5;
      uStack_84 = 0x13188f;
      uStack_158 = 0x50013188f;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_158);
      uStack_39 = 0;
      auStack_44[0] = 0;
      puVar5 = *(ulonglong **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar5 = (ulonglong *)auStack_44;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        uStack_18 = (uint)puVar5[1];
        uStack_20 = *puVar5;
      }
    }
    unnamed_function_10545(uVar6,&uStack_20);
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uStack_88 = 7;
    uStack_8c = 0x132561;
    uStack_160 = 0x700132561;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_160);
    uStack_8d = 0;
    auStack_98[0] = 0;
    puVar5 = *(ulonglong **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (ulonglong *)auStack_98;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_18 = (uint)puVar5[1];
      uStack_20 = *puVar5;
    }
    unnamed_function_10545(*(undefined4 *)(param1 + 100),&uStack_20);
    uVar4 = 0x13e919;
    iVar1 = uStack_20._4_4_;
    if (-1 < uStack_18._3_1_) {
      iVar1 = (int)uStack_18._3_1_;
    }
    if (iVar1 == 0) {
      uVar4 = 0x174302;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (*(int *)(param1 + 0x60) + 0x218,uVar4);
    if (*(int *)(param1 + 0x68) != 0) {
      *(undefined1 *)(*(int *)(param1 + 0x68) + 0x90) = 0;
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  uStack_9c = 3;
  uStack_a0 = 0x138c31;
  uStack_168 = 0x300138c31;
  iVar1 = unnamed_function_7015(param3,&uStack_168);
  if ((iVar1 != 0) && (iVar1 = *(int *)(param1 + 0x6c), iVar1 != 0)) {
    uStack_a8 = 0x138c31;
    uStack_a4 = 3;
    uStack_170 = 0x300138c31;
    uVar4 = unnamed_function_7014(param3,&uStack_170);
    uStack_ac = 4;
    uStack_b0 = 0x1439bf;
    uStack_178 = 0x4001439bf;
    pcVar3 = (char *)unnamed_function_7014(uVar4,&uStack_178);
    uStack_8d = 0;
    auStack_98[0] = 0;
    puVar5 = *(ulonglong **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (ulonglong *)auStack_98;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_18 = (uint)puVar5[1];
      uStack_20 = *puVar5;
    }
    unnamed_function_10545(iVar1,&uStack_20);
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uStack_b8 = 0x138c31;
    uVar6 = *(undefined4 *)(param1 + 0x70);
    uStack_b4 = 3;
    uStack_180 = 0x300138c31;
    uVar4 = unnamed_function_7014(param3,&uStack_180);
    uStack_bc = 4;
    uStack_c0 = 0x148186;
    uStack_188 = 0x400148186;
    pcVar3 = (char *)unnamed_function_7014(uVar4,&uStack_188);
    uStack_8d = 0;
    auStack_98[0] = 0;
    puVar5 = *(ulonglong **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (ulonglong *)auStack_98;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_18 = (uint)puVar5[1];
      uStack_20 = *puVar5;
    }
    unnamed_function_10545(uVar6,&uStack_20);
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uStack_c8 = 0x138c31;
    uVar6 = *(undefined4 *)(param1 + 0x74);
    uStack_c4 = 3;
    uStack_190 = 0x300138c31;
    uVar4 = unnamed_function_7014(param3,&uStack_190);
    uStack_cc = 4;
    uStack_d0 = 0x147b59;
    uStack_198 = 0x400147b59;
    pcVar3 = (char *)unnamed_function_7014(uVar4,&uStack_198);
    uStack_8d = 0;
    auStack_98[0] = 0;
    puVar5 = *(ulonglong **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (ulonglong *)auStack_98;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_18 = (uint)puVar5[1];
      uStack_20 = *puVar5;
    }
    unnamed_function_10545(uVar6,&uStack_20);
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    if (*(char *)(*(int *)(param1 + 0x68) + 0x90) == '\x01') {
      unnamed_function_11345(param1,param2);
    }
  }
  uStack_d4 = 5;
  uStack_d8 = 0x138574;
  uStack_1a0 = 0x500138574;
  iVar1 = unnamed_function_7015(param3,&uStack_1a0);
  if (iVar1 != 0) {
    uStack_dc = 5;
    uStack_e0 = 0x138574;
    uStack_1a8 = 0x500138574;
    uVar4 = unnamed_function_7014(param3,&uStack_1a8);
    uVar4 = unnamed_function_7010(uVar4);
    *(char *)(param1 + 0x28) = (char)uVar4;
  }
  uStack_e4 = 7;
  uStack_e8 = 0x14467c;
  uStack_1b0 = 0x70014467c;
  iVar1 = unnamed_function_7015(param3,&uStack_1b0);
  if (iVar1 != 0) {
    uStack_ec = 7;
    uStack_f0 = 0x14467c;
    uStack_1b8 = 0x70014467c;
    uVar4 = unnamed_function_7014(param3,&uStack_1b8);
    uVar4 = unnamed_function_7010(uVar4);
    *(char *)(param2 + 0x90) = (char)uVar4;
  }
  unnamed_function_11296(param1);
  return;
}



/* F11347   WASM index 11347  Address 0x80be89a2 */

void unnamed_function_11347(undefined1 *param1,int param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined8 uStack_c0;
  double dStack_b8;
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
  double dStack_58;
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
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_30 = 1;
  uStack_4 = 6;
  uStack_8 = 0x146c81;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_80 = 0;
  dStack_88 = (double)*(byte *)(param2 + 0x29);
  auStack_78 = ZEXT816(0);
  uStack_90 = CONCAT71(uStack_2f,1);
  uStack_68 = 0x600146c81;
  dStack_28 = dStack_88;
  unnamed_function_7016(param1,&uStack_68,&uStack_90);
  uStack_34 = 3;
  uStack_38 = 0x138c31;
  if (*(int *)(param2 + 0x68) == 0) {
    dStack_b8 = 0.0;
  }
  else {
    dStack_b8 = (double)*(byte *)(*(int *)(param2 + 0x68) + 0x90);
  }
  uStack_60 = 1;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_98 = 0x300138c31;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_c0 = CONCAT71(uStack_5f,1);
  dStack_58 = dStack_b8;
  unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  return;
}



/* F11348   WASM index 11348  Address 0x80be8b60 */

void unnamed_function_11348(int *param1,undefined4 param2,int param3,undefined4 param4)

{
  undefined4 *puVar1;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  cStack_1 = '\x05';
  uStack_7 = 0;
  puVar1 = (undefined4 *)0x137bfc;
  if (param3 == 0) {
    puVar1 = (undefined4 *)0x1412e9;
  }
  uStack_c = *puVar1;
  uStack_8 = *(undefined1 *)(puVar1 + 1);
  (**(code **)((ulonglong)*(uint *)(*param1 + 0xc) * 4))(param1,param2,&uStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F11349   WASM index 11349  Address 0x80be8bd1 */

undefined4 * unnamed_function_11349(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce854;
  if (param1[0x2e] != 0) {
    unnamed_function_9295(param1[0x2e]);
  }
  if (*(uint *)(param1[0x3e] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x3e] + 4) * 4))(param1[0x3b]);
  }
  piVar1 = (int *)param1[0x17];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x15];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x13];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F11350   WASM index 11350  Address 0x80be8d0a */

void unnamed_function_11350(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11349(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11351   WASM index 11351  Address 0x80be8d15 */

undefined4 unnamed_function_11351(undefined4 param1)

{
  return 0x13b9f5;
}



/* F11352   WASM index 11352  Address 0x80be8d1e */

void unnamed_function_11352(int param1,int param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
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
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x148544;
  uStack_68 = 0x400148544;
  iVar1 = unnamed_function_7015(param3,&uStack_68);
  if (iVar1 != 0) {
    uStack_2c = 4;
    uStack_30 = 0x148544;
    uStack_70 = 0x400148544;
    uVar3 = unnamed_function_7014(param3,&uStack_70);
    unnamed_function_11277(auStack_28,uVar3);
    *(undefined1 (*) [16])(param1 + 0x18) = auStack_18;
    *(undefined1 (*) [16])(param1 + 8) = auStack_28;
    *(undefined1 (*) [16])(param2 + 0x28) = *(undefined1 (*) [16])(param1 + 0x18);
    *(undefined1 (*) [16])(param2 + 0x18) = *(undefined1 (*) [16])(param1 + 8);
  }
  uStack_34 = 8;
  uStack_38 = 0x152ecf;
  uStack_78 = 0x800152ecf;
  iVar1 = unnamed_function_7015(param3,&uStack_78);
  if (iVar1 != 0) {
    uStack_3c = 8;
    uStack_40 = 0x152ecf;
    uStack_80 = 0x800152ecf;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_80);
    dVar4 = FLOOR(*(double *)(pcVar2 + 8) + 0.5);
    if (1 < (byte)(*pcVar2 - 1U)) {
      dVar4 = 0.0;
    }
    if (dVar4 <= 0.0) {
      dVar4 = 0.0;
    }
    *(double *)(param1 + 0x68) = dVar4;
  }
  uStack_44 = 7;
  uStack_48 = 0x14febb;
  uStack_88 = 0x70014febb;
  iVar1 = unnamed_function_7015(param3,&uStack_88);
  if (iVar1 != 0) {
    uStack_4c = 7;
    uStack_50 = 0x14febb;
    uStack_90 = 0x70014febb;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_90);
    uVar5 = *(undefined8 *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar5 = 0;
    }
    *(undefined8 *)(param1 + 0x60) = uVar5;
  }
  uStack_54 = 7;
  uStack_58 = 0x14467c;
  uStack_98 = 0x70014467c;
  iVar1 = unnamed_function_7015(param3,&uStack_98);
  if (iVar1 != 0) {
    uStack_5c = 7;
    uStack_60 = 0x14467c;
    uStack_a0 = 0x70014467c;
    uVar3 = unnamed_function_7014(param3,&uStack_a0);
    uVar3 = unnamed_function_7010(uVar3);
    *(char *)(param2 + 0x90) = (char)uVar3;
  }
  unnamed_function_11303(param1);
  return;
}



/* F11353   WASM index 11353  Address 0x80be8f1d */

void unnamed_function_11353(undefined1 *param1,int param2,undefined4 param3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 uStack_180;
  longlong lStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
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
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_30 = 2;
  uStack_4 = 7;
  uStack_8 = 0x14febb;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_e8 = *(undefined8 *)(param2 + 0x60);
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_f0 = CONCAT71(uStack_2f,2);
  uStack_c8 = 0x70014febb;
  uStack_28 = uStack_e8;
  unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
  auStack_48 = ZEXT816(0);
  uStack_60 = 2;
  uStack_34 = 8;
  uStack_38 = 0x152ecf;
  uStack_50 = 0;
  uStack_118 = *(undefined8 *)(param2 + 0x68);
  uStack_100 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_120 = CONCAT71(uStack_5f,2);
  uStack_f8 = 0x800152ecf;
  uStack_58 = uStack_118;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  uStack_64 = 3;
  uStack_68 = 0x12f601;
  uStack_90 = 2;
  auStack_78 = ZEXT816(0);
  uStack_80 = 0;
  uStack_140 = 0;
  uStack_130 = 0;
  uStack_128 = 0x30012f601;
  uStack_150 = CONCAT71(uStack_8f,2);
  uStack_138 = 0;
  dStack_148 = *(double *)(param2 + 0x68) - *(double *)(param2 + 0x20);
  if (dStack_148 <= 0.0) {
    dStack_148 = 0.0;
  }
  dStack_88 = dStack_148;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  uStack_94 = 3;
  uStack_98 = 0x13838f;
  uStack_c0 = 1;
  auStack_a8 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_170 = 0;
  uStack_160 = 0;
  uStack_158 = 0x30013838f;
  uStack_180 = CONCAT71(uStack_bf,1);
  uStack_168 = 0;
  uVar2 = 0x3ff00000;
  if (*(double *)(param2 + 0x68) <= *(double *)(param2 + 0x20)) {
    uVar2 = 0;
  }
  lStack_178 = (ulonglong)uVar2 << 0x20;
  lStack_b8 = (ulonglong)uVar2 << 0x20;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  return;
}



/* F11354   WASM index 11354  Address 0x80be922e */

void unnamed_function_11354(int param1,undefined4 param2,double param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = unnamed_function_10562();
  if ((*(char *)(param1 + 0xa0) == '\x01') && (*(double *)(param1 + 0x98) <= dVar1)) {
    *(double *)(param1 + 0x60) = *(double *)(param1 + 0x90) + *(double *)(param1 + 0x60);
    unnamed_function_11303(param1);
    *(double *)(param1 + 0x98) = dVar1 + 30.0;
  }
  if (*(char *)(param1 + 0xe8) == '\x01') {
    dVar2 = *(double *)(param1 + 0xe0);
    *(double *)(param1 + 0xe0) = dVar1;
    dVar1 = (dVar1 - dVar2) / 1000.0;
    if (0.05 <= dVar1) {
      dVar1 = 0.05;
    }
    if (ABS(*(double *)(param1 + 0xd8)) < 20.0 || dVar1 <= 0.0) {
      if (dVar1 <= 0.0) {
        return;
      }
    }
    else {
      dVar2 = *(double *)(param1 + 0x60);
      *(double *)(param1 + 0x60) = dVar2 - *(double *)(param1 + 0xd8) * dVar1;
      unnamed_function_11303(param1);
      dVar3 = *(double *)(param1 + 0xd8);
      dVar1 = unnamed_function_14706(0.94,dVar1 * 60.0);
      *(double *)(param1 + 0xd8) = dVar3 * dVar1;
      if (dVar2 != *(double *)(param1 + 0x60)) {
        return;
      }
    }
    *(undefined1 *)(param1 + 0xe8) = 0;
  }
  return;
}



/* F11355   WASM index 11355  Address 0x80be9345 */

uint unnamed_function_11355(int param1,undefined4 param2,int param3)

{
  if (param3 != 0) {
    *(double *)(param1 + 0x60) = (double)param3 * 60.0 + *(double *)(param1 + 0x60);
    unnamed_function_11303(param1);
  }
  return (uint)(param3 != 0);
}



/* F11356   WASM index 11356  Address 0x80be9370 */

undefined4 * unnamed_function_11356(undefined4 *param1)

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
  *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param1 + 0xc);
  return puVar1;
}



/* F11357   WASM index 11357  Address 0x80be9415 */

undefined4 * unnamed_function_11357(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce8e0;
  piVar1 = (int *)param1[0x19];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x17];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x15];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x3f) < '\0') {
    unnamed_function_14769(param1[0xd]);
  }
  if (param1[4] != 0) {
    param1[5] = 0;
    unnamed_function_14769(param1[4]);
  }
  return param1;
}



/* F11358   WASM index 11358  Address 0x80be955a */

void unnamed_function_11358(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11357(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11359   WASM index 11359  Address 0x80be9565 */

undefined4 unnamed_function_11359(undefined4 param1)

{
  return 0x138c08;
}



/* F11360   WASM index 11360  Address 0x80be956f */

void unnamed_function_11360(int param1,int param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  int *piVar7;
  undefined4 in_register_20000004;
  int iVar8;
  undefined4 uVar9;
  undefined4 *******pppppppuVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined8 *puVar16;
  undefined8 ******ppppppuVar17;
  char *pcVar18;
  undefined1 uVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  uint uVar27;
  double dVar33;
  undefined8 uVar34;
  double dVar35;
  undefined1 unaff_s1o [16];
  undefined1 auVar36 [16];
  undefined8 ******ppppppuVar28;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  uint uVar29;
  undefined1 (**ppauVar30) [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 *******pppppppuVar31;
  undefined4 **ppuVar32;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar52 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  double dVar53;
  undefined1 auVar51 [16];
  undefined8 *******pppppppuVar54;
  undefined4 *******pppppppuVar55;
  uint uVar56;
  undefined1 (*pauVar57) [16];
  double dVar58;
  double dVar59;
  undefined1 auVar60 [16];
  double dVar61;
  undefined4 uVar62;
  undefined8 uStack_ad8;
  undefined8 uStack_ad0;
  undefined8 uStack_ac8;
  undefined8 uStack_ac0;
  undefined8 uStack_ab8;
  undefined8 uStack_ab0;
  undefined8 uStack_aa8;
  undefined8 uStack_aa0;
  undefined8 uStack_a98;
  undefined1 auStack_a90 [16];
  undefined1 auStack_a80 [16];
  undefined8 uStack_a70;
  undefined1 auStack_a68 [16];
  undefined1 auStack_a58 [16];
  undefined8 uStack_a48;
  undefined1 auStack_a40 [16];
  undefined1 auStack_a30 [16];
  undefined8 uStack_a20;
  undefined1 auStack_a18 [16];
  undefined1 auStack_a08 [16];
  undefined8 uStack_9f8;
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined8 uStack_9d8;
  undefined8 uStack_9d0;
  undefined8 uStack_9c8;
  undefined8 uStack_9c0;
  undefined8 uStack_9b8;
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined8 uStack_980;
  undefined8 uStack_978;
  undefined8 uStack_970;
  undefined1 auStack_968 [16];
  undefined1 auStack_958 [16];
  undefined8 uStack_948;
  undefined1 auStack_940 [16];
  undefined1 auStack_930 [16];
  undefined8 uStack_920;
  undefined1 auStack_918 [16];
  undefined1 auStack_908 [16];
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined1 auStack_8d8 [16];
  undefined1 auStack_8c8 [16];
  undefined1 auStack_8b8 [16];
  undefined8 uStack_8a8;
  undefined1 auStack_8a0 [16];
  undefined1 auStack_890 [16];
  undefined8 uStack_880;
  undefined1 auStack_878 [16];
  undefined1 auStack_868 [16];
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined1 auStack_848 [16];
  undefined1 auStack_838 [16];
  undefined8 uStack_828;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  double dStack_7f0;
  undefined8 uStack_7e8;
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  undefined8 uStack_7d8;
  undefined1 auStack_7d0 [12];
  int *piStack_7c4;
  undefined1 auStack_7c0 [4];
  undefined1 auStack_7bc [16];
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined4 uStack_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  undefined1 auStack_78c [11];
  undefined1 uStack_781;
  undefined8 uStack_780;
  undefined4 uStack_778;
  undefined4 *apuStack_774 [2];
  undefined1 uStack_769;
  undefined1 (*pauStack_768) [16];
  int iStack_764;
  undefined4 uStack_760;
  undefined8 uStack_758;
  undefined4 uStack_750;
  undefined8 uStack_748;
  undefined4 uStack_740;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined8 ******ppppppuStack_6f0;
  undefined4 uStack_6ec;
  uint uStack_6e8;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined8 uStack_6d8;
  undefined4 uStack_6d0;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined4 uStack_6a0;
  int *piStack_69c;
  undefined4 uStack_698;
  int *piStack_694;
  undefined1 auStack_690 [16];
  undefined1 auStack_680 [15];
  undefined1 uStack_671;
  undefined7 uStack_670;
  undefined8 uStack_668;
  undefined1 uStack_660;
  undefined8 uStack_658;
  undefined1 auStack_650 [16];
  undefined1 uStack_640;
  undefined1 auStack_638 [16];
  undefined1 uStack_628;
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  undefined1 auStack_5f0 [16];
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined1 auStack_5c8 [16];
  undefined1 uStack_5b8;
  undefined4 uStack_5b4;
  undefined1 uStack_5b0;
  undefined1 auStack_5ac [16];
  undefined8 uStack_59c;
  undefined4 uStack_594;
  undefined8 uStack_590;
  undefined1 auStack_588 [16];
  undefined1 auStack_578 [16];
  undefined1 auStack_568 [16];
  undefined8 uStack_558;
  undefined1 uStack_550;
  undefined8 uStack_54c;
  undefined4 uStack_544;
  undefined8 uStack_540;
  undefined2 uStack_538;
  undefined1 uStack_536;
  undefined1 uStack_535;
  undefined8 uStack_534;
  undefined8 uStack_52c;
  undefined8 uStack_520;
  undefined1 uStack_518;
  undefined1 auStack_514 [16];
  undefined8 uStack_504;
  undefined4 uStack_4fc;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined1 uStack_4e8;
  undefined1 auStack_4e4 [16];
  undefined1 auStack_4d4 [16];
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined2 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [16];
  undefined2 uStack_440;
  undefined1 auStack_43c [16];
  undefined4 uStack_42c;
  undefined8 uStack_428;
  undefined6 uStack_420;
  undefined2 uStack_41a;
  undefined6 uStack_418;
  undefined4 uStack_410;
  undefined1 uStack_40c;
  undefined8 uStack_408;
  undefined4 uStack_400;
  undefined1 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined1 auStack_3e0 [16];
  undefined1 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined1 auStack_398 [16];
  undefined2 uStack_388;
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined2 uStack_360;
  undefined1 auStack_35c [16];
  undefined1 auStack_34c [16];
  undefined1 uStack_33c;
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined1 uStack_2d8;
  undefined1 auStack_2d4 [13];
  undefined3 uStack_2c7;
  undefined5 uStack_2c4;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined2 uStack_1f0;
  undefined1 auStack_1ec [16];
  undefined1 auStack_1dc [16];
  undefined1 auStack_1cc [16];
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [8];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [16];
  undefined4 ******ppppppuStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined1 (*pauStack_110) [16];
  undefined1 (**ppauStack_10c) [16];
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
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
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x143e3b;
  auVar26._8_8_ = unaff_s1o._8_8_;
  uStack_98 = 0x500143e3b;
  iVar8 = unnamed_function_7015(param3,&uStack_98);
  if (iVar8 != 0) {
    uStack_1c = 5;
    uStack_20 = 0x143e3b;
    uVar9 = *(undefined4 *)(param1 + 8);
    uStack_a0 = 0x500143e3b;
    pcVar18 = (char *)unnamed_function_7014(param3,&uStack_a0);
    uStack_21 = 0;
    auStack_2c[0] = 0;
    puVar12 = *(undefined8 **)(pcVar18 + 0x10);
    if (*pcVar18 != '\x03') {
      puVar12 = (undefined8 *)auStack_2c;
    }
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      iStack_10 = *(int *)(puVar12 + 1);
      uStack_18 = *puVar12;
    }
    unnamed_function_10545(uVar9,&uStack_18);
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  uStack_30 = 4;
  uStack_34 = 0x12ebad;
  uStack_a8 = 0x40012ebad;
  iVar8 = unnamed_function_7015(param3,&uStack_a8);
  if (iVar8 != 0) {
    uStack_38 = 4;
    uStack_3c = 0x12ebad;
    uVar9 = *(undefined4 *)(param1 + 0xc);
    uStack_b0 = 0x40012ebad;
    pcVar18 = (char *)unnamed_function_7014(param3,&uStack_b0);
    uStack_21 = 0;
    auStack_2c[0] = 0;
    puVar12 = *(undefined8 **)(pcVar18 + 0x10);
    if (*pcVar18 != '\x03') {
      puVar12 = (undefined8 *)auStack_2c;
    }
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      iStack_10 = *(int *)(puVar12 + 1);
      uStack_18 = *puVar12;
    }
    unnamed_function_10545(uVar9,&uStack_18);
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  uStack_40 = 5;
  uStack_44 = 0x13d3fa;
  uStack_b8 = 0x50013d3fa;
  auVar26._0_8_ = 0x50013d3fa;
  auVar50._4_12_ = auVar26._4_12_;
  auVar50._0_4_ = &uStack_b8;
  iVar8 = unnamed_function_7015(param3,auVar50._0_4_);
  if (iVar8 != 0) {
    uStack_48 = 5;
    uStack_4c = 0x13d3fa;
    uStack_c0 = 0x50013d3fa;
    pcVar18 = (char *)unnamed_function_7014(param3,&uStack_c0);
    uVar34 = *(undefined8 *)(pcVar18 + 8);
    if (1 < (byte)(*pcVar18 - 1U)) {
      uVar34 = 0x4070800000000000;
    }
    auVar50._8_8_ = auVar26._8_8_;
    auVar50._0_8_ = uVar34;
    *(undefined8 *)(param1 + 0x20) = uVar34;
  }
  uStack_50 = 4;
  uStack_54 = 0x13da00;
  auVar60._8_8_ = auVar50._8_8_;
  uStack_c8 = 0x40013da00;
  iVar8 = unnamed_function_7015(param3,&uStack_c8);
  if (iVar8 == 0) goto code_r0x80bee89e;
  uStack_58 = 4;
  uStack_5c = 0x13da00;
  uStack_d0 = 0x40013da00;
  pcVar18 = (char *)unnamed_function_7014(param3,&uStack_d0);
  cVar1 = *pcVar18;
  *(bool *)(param1 + 0x30) = cVar1 == '\x05';
  if (cVar1 == '\x05') {
    uStack_60 = 4;
    uStack_64 = 0x13da00;
    uStack_e8 = 0x40013da00;
    uVar9 = unnamed_function_7014(param3,&uStack_e8);
    if (*(int *)(param1 + 0x14) != 0) {
      iVar8 = *(int *)(param1 + 0x14) << 2;
      puVar20 = *(undefined4 **)(param1 + 0x10);
      do {
        unnamed_function_10544(param2,*puVar20);
        puVar20 = puVar20 + 1;
        iVar8 = iVar8 + -4;
      } while (iVar8 != 0);
    }
    *(undefined4 *)(param1 + 0x14) = 0;
    uStack_11c = 4;
    uStack_120 = 0x13a2cd;
    uStack_828 = 0x40013a2cd;
    auVar60._0_8_ = 0x40013a2cd;
    auVar36._4_12_ = auVar60._4_12_;
    pcVar18 = (char *)unnamed_function_7014(uVar9,&uStack_828);
    auStack_150[3] = 0;
    auStack_158[0] = 0;
    puVar12 = *(undefined8 **)(pcVar18 + 0x10);
    if (*pcVar18 != '\x03') {
      puVar12 = (undefined8 *)auStack_158;
    }
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      auVar36._0_4_ = *(undefined4 *)puVar12;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_6b8,auVar36._0_4_,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      uStack_6b0._0_4_ = (undefined8 ******)*(int *)(puVar12 + 1);
      auVar36._0_8_ = *puVar12;
      auVar36._8_8_ = auVar60._8_8_;
      uStack_6b8._0_4_ = (undefined1 (*) [16])auVar36._0_8_;
      uStack_6b8._4_4_ = (undefined8 *******)((ulonglong)auVar36._0_8_ >> 0x20);
    }
    pppppppuVar54 = (undefined8 *******)(int)uStack_6b0._3_1_;
    pppppppuVar31 = uStack_6b8._4_4_;
    if (-1 < (int)pppppppuVar54) {
      pppppppuVar31 = pppppppuVar54;
    }
    if (pppppppuVar31 == (undefined8 *******)0x7) {
      pauVar57 = (undefined1 (*) [16])uStack_6b8;
      if (-1 < (int)pppppppuVar54) {
        pauVar57 = (undefined1 (*) [16])&uStack_6b8;
      }
      uVar27 = *(uint *)*pauVar57 ^ 0x6f626d66 | *(uint *)(*pauVar57 + 3) ^ 0x74736f6f;
    }
    else {
      uVar27 = 1;
    }
    unnamed_function_11361(param1,(uint)(uVar27 == 0));
    if ((int)(undefined8 ******)uStack_6b0 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_6b8);
    }
    iVar21 = (int)*(char *)(param2 + 0xf);
    iVar8 = *(int *)(param2 + 8);
    if (-1 < iVar21) {
      iVar8 = iVar21;
    }
    uVar27 = iVar8 + 5;
    uStack_6a8 = (double)CONCAT44(uStack_6a8._4_4_,(uint)uStack_6a8);
    uStack_6b8 = (double)CONCAT44(uStack_6b8._4_4_,(undefined1 (*) [16])uStack_6b8);
    uStack_6b0 = (double)CONCAT44(uStack_6b0._4_4_,(undefined8 ******)uStack_6b0);
    if (0x7fffffee < uVar27) goto code_r0x80bee56c;
    iVar22 = *(int *)(param2 + 4);
    if (uVar27 < 0xb) {
      uStack_124 = CONCAT13((char)uVar27,(undefined3)uStack_124);
      pppppppuVar10 = &ppppppuStack_12c;
    }
    else {
      pppppppuVar10 = (undefined4 *******)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
      uStack_124 = (uVar27 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_12c = pppppppuVar10;
      uStack_128 = uVar27;
    }
    if (iVar8 != 0) {
      if (-1 < iVar21) {
        iVar22 = param2 + 4;
      }
      memory_copy(0,0,iVar8,iVar22,pppppppuVar10);
    }
    puVar20 = (undefined4 *)((int)pppppppuVar10 + iVar8);
    *(undefined1 *)((int)puVar20 + 5) = 0;
    *(undefined1 *)(puVar20 + 1) = uRam0013da03;
    *puVar20 = uRam0013d9ff;
    auStack_150 = ZEXT816(0);
    _auStack_140 = ZEXT816(0);
    auStack_158[0] = 4;
    puVar20 = (undefined4 *)export::_Znwm(0x18);
    puVar20[5] = 0;
    *puVar20 = 0x1743b8;
    *(undefined1 (*) [16])(puVar20 + 1) = ZEXT816(0);
    uStack_6b8._0_1_ = 2;
    auStack_13c._0_4_ = puVar20;
    uStack_6b0._0_4_ = (undefined8 ******)0x0;
    uStack_6b0._4_4_ = 0;
    uStack_6a8._0_4_ = 0;
    uStack_6a8._4_4_ = (int *)0x0;
    uStack_6a0 = 0;
    piStack_69c = (int *)0x0;
    uStack_698 = 0;
    piStack_694 = (int *)0x0;
    auStack_838 = ZEXT816(0);
    auStack_140 = (undefined1  [4])(puVar20 + 3);
    auStack_848 = ZEXT816(0);
    uStack_850 = CONCAT44(uStack_6b8._4_4_,(undefined1 (*) [16])uStack_6b8);
    unnamed_function_7013(auStack_158,&uStack_850);
    uStack_858 = CONCAT44(piStack_694,uStack_698);
    auStack_868._4_4_ = uStack_6a8._4_4_;
    auStack_868._0_4_ = (uint)uStack_6a8;
    auStack_868._8_4_ = uStack_6a0;
    auStack_868._12_4_ = piStack_69c;
    auStack_878._4_4_ = uStack_6b8._4_4_;
    auStack_878._0_4_ = (undefined1 (*) [16])uStack_6b8;
    auStack_878._8_4_ = (undefined8 ******)uStack_6b0;
    auStack_878._12_4_ = uStack_6b0._4_4_;
    unnamed_function_7013(auStack_158,auStack_878);
    uStack_880 = CONCAT44(piStack_694,uStack_698);
    auStack_890._4_4_ = uStack_6a8._4_4_;
    auStack_890._0_4_ = (uint)uStack_6a8;
    auStack_890._8_4_ = uStack_6a0;
    auStack_890._12_4_ = piStack_69c;
    auStack_8a0._4_4_ = uStack_6b8._4_4_;
    auStack_8a0._0_4_ = (undefined1 (*) [16])uStack_6b8;
    auStack_8a0._8_4_ = (undefined8 ******)uStack_6b0;
    auStack_8a0._12_4_ = uStack_6b0._4_4_;
    unnamed_function_7013(auStack_158,auStack_8a0);
    uStack_8a8 = CONCAT44(piStack_694,uStack_698);
    auStack_8b8._4_4_ = uStack_6a8._4_4_;
    auStack_8b8._0_4_ = (uint)uStack_6a8;
    auStack_8b8._8_4_ = uStack_6a0;
    auStack_8b8._12_4_ = piStack_69c;
    auStack_8c8._4_4_ = uStack_6b8._4_4_;
    auStack_8c8._0_4_ = (undefined1 (*) [16])uStack_6b8;
    auStack_8c8._8_4_ = (undefined8 ******)uStack_6b0;
    auStack_8c8._12_4_ = uStack_6b0._4_4_;
    unnamed_function_7013(auStack_158,auStack_8c8);
    auStack_178 = ZEXT816(0);
    _auStack_168 = ZEXT816(0);
    auStack_180[0] = 4;
    puVar20 = (undefined4 *)export::_Znwm(0x18);
    puVar20[5] = 0;
    *puVar20 = 0x1743b8;
    *(undefined1 (*) [16])(puVar20 + 1) = ZEXT816(0);
    uStack_6b8._0_4_ = (undefined1 (*) [16])CONCAT31(uStack_6b8._1_3_,2);
    auStack_164._0_4_ = puVar20;
    uStack_6a8._0_4_ = 0;
    uStack_6a8._4_4_ = (int *)0x0;
    uStack_6b0._0_4_ = (undefined8 ******)0x0;
    uStack_6b0._4_4_ = 0x401c0000;
    uStack_6a0 = 0;
    piStack_69c = (int *)0x0;
    uStack_698 = 0;
    piStack_694 = (int *)0x0;
    uStack_8e8 = 0x401c000000000000;
    uStack_8e0 = 0;
    auStack_8d8 = ZEXT816(0);
    auStack_168 = (undefined1  [4])(puVar20 + 3);
    uStack_8f0 = CONCAT44(uStack_6b8._4_4_,(undefined1 (*) [16])uStack_6b8);
    unnamed_function_7013(auStack_180,&uStack_8f0);
    uStack_8f8 = CONCAT44(piStack_694,uStack_698);
    auStack_908._4_4_ = uStack_6a8._4_4_;
    auStack_908._0_4_ = (uint)uStack_6a8;
    auStack_908._8_4_ = uStack_6a0;
    auStack_908._12_4_ = piStack_69c;
    auStack_918._4_4_ = uStack_6b8._4_4_;
    auStack_918._0_4_ = (undefined1 (*) [16])uStack_6b8;
    auStack_918._8_4_ = (undefined8 ******)uStack_6b0;
    auStack_918._12_4_ = uStack_6b0._4_4_;
    unnamed_function_7013(auStack_180,auStack_918);
    uStack_920 = CONCAT44(piStack_694,uStack_698);
    auStack_930._4_4_ = uStack_6a8._4_4_;
    auStack_930._0_4_ = (uint)uStack_6a8;
    auStack_930._8_4_ = uStack_6a0;
    auStack_930._12_4_ = piStack_69c;
    auStack_940._4_4_ = uStack_6b8._4_4_;
    auStack_940._0_4_ = (undefined1 (*) [16])uStack_6b8;
    auStack_940._8_4_ = (undefined8 ******)uStack_6b0;
    auStack_940._12_4_ = uStack_6b0._4_4_;
    unnamed_function_7013(auStack_180,auStack_940);
    uStack_948 = CONCAT44(piStack_694,uStack_698);
    auStack_958._4_4_ = uStack_6a8._4_4_;
    auStack_958._0_4_ = (uint)uStack_6a8;
    auStack_958._8_4_ = uStack_6a0;
    auStack_958._12_4_ = piStack_69c;
    auStack_968._4_4_ = uStack_6b8._4_4_;
    auStack_968._0_4_ = (undefined1 (*) [16])uStack_6b8;
    auStack_968._8_4_ = (undefined8 ******)uStack_6b0;
    auStack_968._12_4_ = uStack_6b0._4_4_;
    unnamed_function_7013(auStack_180,auStack_968);
    uStack_184 = 5;
    uStack_188 = 0x13d3fa;
    uStack_970 = 0x50013d3fa;
    iVar8 = unnamed_function_7015(uVar9,&uStack_970);
    if (iVar8 == 0) {
      uVar34 = 0x4072200000000000;
    }
    else {
      uStack_18c = 5;
      uStack_190 = 0x13d3fa;
      uStack_978 = 0x50013d3fa;
      pcVar18 = (char *)unnamed_function_7014(uVar9,&uStack_978);
      uVar34 = *(undefined8 *)(pcVar18 + 8);
      if (1 < (byte)(*pcVar18 - 1U)) {
        uVar34 = 0x4072200000000000;
      }
    }
    *(undefined8 *)(param1 + 0x20) = uVar34;
    uStack_1a4 = 4;
    uStack_1a8 = 0x13a0d4;
    uStack_980 = 0x40013a0d4;
    pcVar18 = (char *)unnamed_function_7014(uVar9,&uStack_980);
    uStack_6b0._0_4_ = (undefined8 ******)((uint)(undefined8 ******)uStack_6b0 & 0xffffff);
    uStack_6b8._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_6b8 & 0xffffff00);
    puVar12 = *(undefined8 **)(pcVar18 + 0x10);
    if (*pcVar18 != '\x03') {
      puVar12 = &uStack_6b8;
    }
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1a0,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      uStack_198 = *(int *)(puVar12 + 1);
      uStack_1a0 = *puVar12;
    }
    uStack_1b0 = 0x144dd5;
    uStack_1ac = 5;
    uStack_988 = 0x500144dd5;
    bVar2 = false;
    pcVar18 = (char *)unnamed_function_7014(uVar9,&uStack_988);
    if (*pcVar18 == '\x05') {
      uStack_1b4 = 4;
      uStack_1b8 = 0x130738;
      uStack_990 = 0x400130738;
      pcVar15 = (char *)unnamed_function_7014(pcVar18,&uStack_990);
      auStack_7d0[3] = 0;
      uStack_7d8 = (double)((ulonglong)uStack_7d8 & 0xffffffffffffff00);
      puVar12 = *(undefined8 **)(pcVar15 + 0x10);
      if (*pcVar15 != '\x03') {
        puVar12 = &uStack_7d8;
      }
      if (*(char *)((int)puVar12 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_6b8,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
      }
      else {
        uStack_6b0._0_4_ = *(undefined8 *******)(puVar12 + 1);
        uStack_6b8._0_4_ = (undefined1 (*) [16])*puVar12;
        uStack_6b8._4_4_ = (undefined8 *******)((ulonglong)*puVar12 >> 0x20);
      }
      pppppppuVar54 = uStack_6b8._4_4_;
      pppppppuVar31 = (undefined8 *******)(int)uStack_6b0._3_1_;
      if ((int)pppppppuVar31 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_6b8);
        pppppppuVar31 = pppppppuVar54;
      }
      bVar2 = pppppppuVar31 != (undefined8 *******)0x0;
    }
    iVar21 = *(int *)(param1 + 8);
    iVar8 = *(int *)(iVar21 + 0x3ac);
    if (-1 < *(char *)(iVar21 + 0x3b3)) {
      iVar8 = (int)*(char *)(iVar21 + 0x3b3);
    }
    if (iVar8 != 0) {
      uStack_660 = 0;
      uStack_668 = 0;
      uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
      uStack_6b8._4_4_ = (undefined8 *******)0x0;
      uStack_6b0._0_4_ = (undefined8 ******)0x0;
      uStack_6b0._4_4_ = 0;
      uStack_6a8._0_4_ = (uint)uStack_6a8 & 0xffffff00;
      uStack_6a0 = 0;
      piStack_69c = (int *)0x0;
      uStack_698 = 0;
      piStack_694 = (int *)0x0;
      auStack_690 = ZEXT816(0);
      auStack_680 = SUB1615(ZEXT816(0),0);
      uStack_671 = 0;
      uStack_670 = 0;
      uStack_658 = 0;
      auStack_650 = ZEXT816(0);
      uStack_640 = 0;
      auStack_638 = ZEXT816(0);
      uStack_620 = 0x3ff0000000000000;
      uStack_608 = 0x3ff0000000000000;
      auStack_618._8_8_ = 0x3f8000003f800000;
      auStack_618._0_8_ = 0x3f8000003f800000;
      uStack_628 = 1;
      uStack_5e0 = 0;
      auStack_600 = ZEXT816(0);
      auStack_5f0 = ZEXT816(0);
      auStack_5c8._8_8_ = 0x3fe0000000000000;
      auStack_5c8._0_8_ = 0x3fe0000000000000;
      auStack_5d8._8_8_ = 0x3ff0000000000000;
      auStack_5d8._0_8_ = 0x3ff0000000000000;
      uStack_5b0 = 0;
      uStack_5b4 = 0;
      uStack_5b8 = 0;
      auStack_5ac = ZEXT816(0);
      uStack_594 = 0;
      uStack_59c = 0;
      uStack_590 = 0x4066800000000000;
      auStack_588 = ZEXT816(0);
      auStack_578 = ZEXT816(0);
      uStack_558 = 0;
      auStack_568 = ZEXT816(0);
      uStack_54c = 0;
      uStack_535 = 10;
      uStack_544 = 0;
      uStack_550 = 0xf;
      uStack_538 = uRam0013c8cc;
      uStack_540 = uRam0013c8c4;
      uStack_534 = 0;
      uStack_536 = 0;
      uStack_52c = 0x19000000000;
      uStack_518 = 0;
      uStack_520 = 0x402e000000000000;
      uStack_504 = 0;
      uStack_4fc = 0;
      auStack_514 = ZEXT816(0);
      uStack_4e8 = 0;
      uStack_4f0 = 0;
      uStack_4f8 = 0x4066800000000000;
      auStack_4e4 = ZEXT816(0);
      auStack_4d4 = ZEXT816(0);
      uStack_4b0 = 0;
      auStack_4c0 = ZEXT816(0);
      uStack_4a8 = 0;
      auStack_4a0 = ZEXT816(0);
      uStack_488 = 0x3fe0000000000000;
      uStack_490 = 0x3fe0000000000000;
      auStack_470 = ZEXT816(0);
      auStack_480 = ZEXT816(0);
      auStack_43c = ZEXT816(0);
      uStack_440 = 1;
      uStack_42c = 0;
      uStack_420 = 0;
      uStack_428 = 0x3ff0000000000000;
      uStack_41a = 0;
      uStack_418 = 0;
      uStack_400 = 0;
      uStack_408 = 0;
      uStack_3f8 = 0;
      auStack_3c8 = ZEXT816(0);
      auStack_3b8 = ZEXT816(0);
      uStack_40c = 0;
      uStack_410 = 0;
      auStack_460 = auRam001ce908;
      auStack_450 = auRam001ce918;
      uStack_3d0 = 0;
      auStack_3e0 = ZEXT816(0);
      auStack_3f0 = ZEXT816(0);
      uStack_39c = 0x1743cc;
      uStack_3a0 = 0x258d;
      uStack_388 = 0;
      auStack_398 = ZEXT816(0);
      auStack_380 = ZEXT816(0);
      uStack_360 = 0;
      uStack_368 = 0;
      uStack_370 = 0x3ff0000000000000;
      uStack_33c = 0;
      auStack_34c = ZEXT816(0);
      auStack_35c = ZEXT816(0);
      uStack_320 = 0;
      uStack_328 = 0;
      auStack_338 = ZEXT816(0);
      uStack_2b0 = 0;
      uStack_2b8 = 0;
      uStack_318 = 0xbff0000000000000;
      uStack_2c4 = 0;
      auStack_2d4 = SUB1613(ZEXT816(0),0);
      uStack_2c7 = 0;
      auStack_2a8 = ZEXT816(0);
      uStack_2d8 = 0;
      uStack_2e0 = 0;
      auStack_2f0 = ZEXT816(0);
      auStack_300 = ZEXT816(0);
      auStack_310 = ZEXT816(0);
      uStack_290 = 0x3ff0000000000000;
      uStack_298 = 0x3ff0000000000000;
      auStack_268 = ZEXT816(0);
      auStack_278 = ZEXT816(0);
      auStack_288 = ZEXT816(0);
      auStack_250 = ZEXT816(0);
      uStack_258 = 0x3ff0000000000000;
      auStack_238 = ZEXT816(0);
      uStack_240 = 0x3ff0000000000000;
      uStack_220 = 0x3ff0000000000000;
      uStack_228 = 0x3ff0000000000000;
      uStack_208 = 0;
      auStack_218 = ZEXT816(0);
      uStack_1f0 = 1;
      auStack_200._8_8_ = 0x3f8000003f800000;
      auStack_200._0_8_ = 0x3f8000003f800000;
      uStack_1bc = 0;
      auStack_1cc = ZEXT816(0);
      auStack_1dc = ZEXT816(0);
      auStack_1ec = ZEXT816(0);
      unnamed_function_8638(&uStack_540,iVar21 + 0x178);
      auVar4._12_4_ = 0;
      auVar4._0_12_ = auStack_4e4._4_12_;
      auStack_4e4 = auVar4 << 0x20;
      unnamed_function_11223(&uStack_6b8,*(int *)(param1 + 8) + 0x3a8,1000000000.0,0.0);
      auVar43._0_8_ = 86.0;
      if (!bVar2) {
        auVar43._0_8_ = 0.0;
      }
      if (auStack_1dc._0_4_ == 0) {
        auVar41._0_8_ = 0.0;
      }
      else {
        auVar41._0_8_ = CEIL(*(double *)(auStack_1ec._12_4_ + 0x10));
      }
      auVar49._0_8_ = 42.0;
      iVar8 = uStack_1a0._4_4_;
      if (-1 < uStack_198._3_1_) {
        iVar8 = (int)uStack_198._3_1_;
      }
      if (iVar8 == 0) {
        auVar49._0_8_ = 12.0;
      }
      auVar43._0_8_ = auVar43._0_8_ + auVar41._0_8_ + auVar49._0_8_ + 14.0;
      if (auVar43._0_8_ <= *(double *)(param1 + 0x20)) {
        auVar43._0_8_ = *(double *)(param1 + 0x20);
      }
      *(double *)(param1 + 0x20) = auVar43._0_8_;
      unnamed_function_10540(&uStack_6b8);
    }
    pppppppuVar10 = (undefined4 *******)ppppppuStack_12c;
    ppppppuVar28 = (undefined8 ******)(param1 + 0x10);
    iVar8 = uStack_1a0._4_4_;
    if (-1 < uStack_198._3_1_) {
      iVar8 = (int)uStack_198._3_1_;
    }
    auVar37._8_8_ = auVar36._8_8_;
    if (iVar8 == 0) {
      auVar43._0_8_ = 12.0;
    }
    else {
      uVar13 = (uint)uStack_124._3_1_;
      uVar27 = uStack_128;
      if (-1 < (int)uVar13) {
        uVar27 = uVar13;
      }
      uVar56 = uVar27 + 5;
      uStack_6a8 = (double)CONCAT44(uStack_6a8._4_4_,(uint)uStack_6a8);
      uStack_6b8 = (double)CONCAT44(uStack_6b8._4_4_,(undefined1 (*) [16])uStack_6b8);
      uStack_6b0 = (double)CONCAT44(uStack_6b0._4_4_,(undefined8 ******)uStack_6b0);
      if (0x7fffffee < uVar56) goto code_r0x80bee56c;
      if (uVar56 < 0xb) {
        uStack_7f8._0_4_ = CONCAT13((char)uVar56,(undefined3)uStack_7f8);
        puVar12 = &uStack_800;
      }
      else {
        puVar12 = (undefined8 *)export::_Znwm((uVar56 & 0x7ffffff0) + 0x10);
        uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,(uVar56 & 0x7ffffff0) + 0x80000010);
        uStack_800 = CONCAT44(uVar56,puVar12);
      }
      if (uVar27 != 0) {
        if (-1 < (int)uVar13) {
          pppppppuVar10 = &ppppppuStack_12c;
        }
        memory_copy(0,0,uVar27,pppppppuVar10,puVar12);
      }
      puVar20 = (undefined4 *)((int)puVar12 + uVar27);
      *(undefined1 *)((int)puVar20 + 5) = 0;
      *(undefined1 *)(puVar20 + 1) = uRam0013a0d7;
      *puVar20 = uRam0013a0d3;
      uStack_6a8._0_4_ = 0;
      uStack_6a8._4_4_ = (int *)0x403a0000;
      uStack_6a0 = 0;
      piStack_69c = (int *)0x403a0000;
      uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
      uStack_6b8._4_4_ = (undefined8 *******)0x40240000;
      uStack_6b0._0_4_ = (undefined8 ******)0x0;
      uStack_6b0._4_4_ = 0x40200000;
      uVar11 = unnamed_function_11289(&uStack_800,&uStack_6b8,&uStack_1a0,auStack_158);
      pauVar57 = (undefined1 (*) [16])unnamed_function_10542(param2,uVar11);
      uStack_6d8 = CONCAT44(uStack_6d8._4_4_,pauVar57);
      pauStack_110 = (undefined1 (*) [16])(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
      auStack_7d0._0_4_ = ppppppuVar28;
      uStack_7d8 = (double)CONCAT44(&uStack_6d8,&pauStack_110);
      if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
        unnamed_function_350(&uStack_7d8);
        pauVar57 = pauStack_110;
      }
      else {
        *(undefined1 (**) [16])*pauStack_110 = pauVar57;
        pauVar57 = (undefined1 (*) [16])((int)*pauStack_110 + 4);
      }
      *(int *)(param1 + 0x14) = (int)pauVar57 - *(int *)(param1 + 0x10) >> 2;
      if (uStack_7f8._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_800);
      }
      auVar43._0_8_ = 42.0;
    }
    auVar37._0_8_ = (*(double *)(param1 + 0x20) - auVar43._0_8_) + -12.0;
    auVar38._4_12_ = auVar37._4_12_;
    if (bVar2) {
      uStack_6bc = 3;
      uStack_6c0 = 0x1328f4;
      uStack_998 = 0x3001328f4;
      uVar11 = unnamed_function_7014(pcVar18,&uStack_998);
      iVar8 = unnamed_function_7010(uVar11);
      uStack_6c4 = 5;
      uStack_6c8 = 0x13a512;
      _auStack_7c0 = 0x4034000000000000;
      stack0xfffff838 = 0x4054000000000000;
      auStack_7d0._0_8_ = 0x4026000000000000;
      auVar39._0_8_ = *(double *)(param1 + 0x20);
      auVar39._8_8_ = auVar37._8_8_;
      auVar40._4_12_ = auVar39._4_12_;
      uStack_9a0 = 0x50013a512;
      uStack_7d8 = auVar39._0_8_ + -92.0;
      uVar11 = unnamed_function_7014(pcVar18,&uStack_9a0);
      iVar21 = unnamed_function_7010(uVar11);
      uVar13 = uStack_128;
      pppppppuVar10 = (undefined4 *******)ppppppuStack_12c;
      cVar1 = uStack_124._3_1_;
      if (iVar21 == 0) {
        uVar56 = (uint)uStack_124._3_1_;
        uVar27 = uStack_128;
        if (-1 < (int)uVar56) {
          uVar27 = uVar56;
        }
        uVar29 = uVar27 + 5;
        if (0x7fffffee < uVar29) goto code_r0x80bee56c;
        if (uVar29 < 0xb) {
          uStack_7f8._0_4_ = CONCAT13((char)uVar29,(undefined3)uStack_7f8);
          puVar12 = &uStack_800;
        }
        else {
          puVar12 = (undefined8 *)export::_Znwm((uVar29 & 0x7ffffff0) + 0x10);
          uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,(uVar29 & 0x7ffffff0) + 0x80000010);
          uStack_800 = CONCAT44(uVar29,puVar12);
        }
        pppppppuVar55 = pppppppuVar10;
        if (-1 < (int)uVar56) {
          pppppppuVar55 = &ppppppuStack_12c;
        }
        if (uVar27 != 0) {
          memory_copy(0,0,uVar27,pppppppuVar55,puVar12);
        }
        puVar20 = (undefined4 *)(uVar27 + (int)puVar12);
        *(undefined1 *)((int)puVar20 + 5) = 0;
        *(undefined1 *)(puVar20 + 1) = uRam0013ba1f;
        *puVar20 = uRam0013ba1b;
        pauStack_110 = (undefined1 (*) [16])export::_Znwm(0x20);
        *(undefined1 *)((int)pauStack_110[1] + 6) = 0;
        pauVar57 = (undefined1 (*) [16])0x13ed65;
        if (iVar8 == 0) {
          pauVar57 = (undefined1 (*) [16])0x13e85b;
        }
        *pauStack_110 = *pauVar57;
        *(undefined8 *)((int)*pauStack_110 + 0xe) = *(undefined8 *)(*pauVar57 + 0xe);
        ppauStack_10c = (undefined1 (**) [16])0x16;
        uStack_108 = (undefined8 ******)0x80000020;
        uVar11 = unnamed_function_11289(&uStack_800,&uStack_7d8,&pauStack_110,auStack_180);
        ppppppuStack_6f0 = (undefined8 ******)unnamed_function_10542(param2,uVar11);
        puVar20 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
        uStack_6d8 = CONCAT44(uStack_6d8._4_4_,puVar20);
        uStack_6b8._4_4_ = &ppppppuStack_6f0;
        uStack_6b8._0_4_ = (undefined1 (*) [16])&uStack_6d8;
        uStack_6b0._0_4_ = ppppppuVar28;
        if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
          unnamed_function_350(&uStack_6b8);
          puVar20 = (undefined4 *)(undefined8 *)uStack_6d8;
        }
        else {
          *puVar20 = ppppppuStack_6f0;
          puVar20 = puVar20 + 1;
        }
        *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
        if ((int)uStack_108 < 0) {
          unnamed_function_14769(pauStack_110);
        }
        if (uStack_7f8._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_800);
        }
        if (0x7fffffe5 < (int)uVar27) goto code_r0x80bee56c;
        ppauVar30 = (undefined1 (**) [16])(uVar27 + 9);
        if ((int)uVar27 < 2) {
          uStack_108 = (undefined8 ******)CONCAT13((char)ppauVar30,(undefined3)uStack_108);
          pauVar57 = (undefined1 (*) [16])&pauStack_110;
        }
        else {
          pauVar57 = (undefined1 (*) [16])export::_Znwm(((uint)ppauVar30 & 0x7ffffff0) + 0x10);
          uStack_108 = (undefined8 ******)(((uint)ppauVar30 & 0x7ffffff0) + 0x80000010);
          pauStack_110 = pauVar57;
          ppauStack_10c = ppauVar30;
        }
        if (uVar27 != 0) {
          memory_copy(0,0,uVar27,pppppppuVar55,pauVar57);
        }
        puVar12 = (undefined8 *)((int)*pauVar57 + uVar27);
        *(undefined1 *)(puVar12 + 1) = uRam00130806;
        *puVar12 = uRam001307fe;
        *(undefined1 *)((int)puVar12 + 9) = 0;
        uStack_6f4 = 4;
        uStack_6f8 = 0x130738;
        uStack_9a8 = 0x400130738;
        pcVar18 = (char *)unnamed_function_7014(pcVar18,&uStack_9a8);
        uStack_6e8 = uStack_6e8 & 0xffffff;
        ppppppuStack_6f0 = (undefined8 ******)((uint)ppppppuStack_6f0 & 0xffffff00);
        pppppppuVar31 = *(undefined8 ********)(pcVar18 + 0x10);
        if (*pcVar18 != '\x03') {
          pppppppuVar31 = &ppppppuStack_6f0;
        }
        if (*(char *)((int)pppppppuVar31 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_6d8,*pppppppuVar31,pppppppuVar31[1]);
        }
        else {
          uStack_6d0 = pppppppuVar31[2];
          uStack_6d8 = *(undefined8 *)pppppppuVar31;
        }
        uVar11 = 0x16c32c;
        if (iVar8 == 0) {
          uVar11 = 0x16c06a;
        }
        unnamed_function_8884(&uStack_6b8,10.0,0x16b562,uVar11,0x137b99,0);
        uVar11 = unnamed_function_11280(&pauStack_110,&uStack_7d8,&uStack_6d8,&uStack_6b8);
        uStack_758._0_4_ = (undefined8 *)unnamed_function_10542(param2,uVar11);
        puVar20 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
        uStack_748 = CONCAT44(uStack_748._4_4_,puVar20);
        uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,ppppppuVar28);
        uStack_800 = CONCAT44(&uStack_758,&uStack_748);
        if (*(int *)(param1 + 0x18) == *(int *)(param1 + 0x14)) {
          unnamed_function_350(&uStack_800);
          puVar20 = (undefined4 *)uStack_748;
        }
        else {
          *puVar20 = (undefined8 *)uStack_758;
          puVar20 = puVar20 + 1;
        }
        piVar7 = piStack_694;
        *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
        if ((piStack_694 != (int *)0x0) &&
           (iVar8 = piStack_694[1], piStack_694[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44(in_register_20000004,piStack_694);
          (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar34);
          in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar34 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          }
        }
        piVar7 = piStack_69c;
        if ((piStack_69c != (int *)0x0) &&
           (iVar8 = piStack_69c[1], piStack_69c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44(in_register_20000004,piStack_69c);
          (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar34);
          in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar34 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          }
        }
        piVar7 = uStack_6a8._4_4_;
        if ((uStack_6a8._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_6a8._4_4_[1], uStack_6a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44(in_register_20000004,uStack_6a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_6a8._4_4_ + 8) * 4))(uVar34);
          in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar34 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          }
        }
        if ((int)uStack_6d0 < 0) {
          unnamed_function_14769((undefined8 *)uStack_6d8);
        }
        auVar40._0_4_ = CONCAT31(0,-1 < (int)uStack_108);
        if (auVar40._0_4_ == 0) {
          auVar40._0_4_ = (uint)pauStack_110;
          unnamed_function_14769(pauStack_110);
        }
      }
      else {
        uVar56 = (uint)uStack_124._3_1_;
        uVar27 = uStack_128;
        if (-1 < (int)uVar56) {
          uVar27 = uVar56;
        }
        ppauVar30 = (undefined1 (**) [16])(uVar27 + 9);
        uStack_6a8 = (double)CONCAT44(uStack_6a8._4_4_,(uint)uStack_6a8);
        uStack_6b8 = (double)CONCAT44(uStack_6b8._4_4_,(undefined1 (*) [16])uStack_6b8);
        uStack_6b0 = (double)CONCAT44(uStack_6b0._4_4_,(undefined8 ******)uStack_6b0);
        if ((undefined1 (**) [16])0x7fffffee < ppauVar30) goto code_r0x80bee56c;
        if (ppauVar30 < (undefined1 (**) [16])0xb) {
          uStack_108 = (undefined8 ******)CONCAT13((char)ppauVar30,(undefined3)uStack_108);
          pauVar57 = (undefined1 (*) [16])&pauStack_110;
        }
        else {
          pauVar57 = (undefined1 (*) [16])export::_Znwm(((uint)ppauVar30 & 0x7ffffff0) + 0x10);
          uStack_108 = (undefined8 ******)(((uint)ppauVar30 & 0x7ffffff0) + 0x80000010);
          pauStack_110 = pauVar57;
          ppauStack_10c = ppauVar30;
        }
        if (uVar27 != 0) {
          pppppppuVar55 = pppppppuVar10;
          if (-1 < (int)uVar56) {
            pppppppuVar55 = &ppppppuStack_12c;
          }
          memory_copy(0,0,uVar27,pppppppuVar55,pauVar57);
        }
        puVar12 = (undefined8 *)((int)*pauVar57 + uVar27);
        *(undefined1 *)((int)puVar12 + 9) = 0;
        *(undefined1 *)(puVar12 + 1) = uRam00130806;
        *puVar12 = uRam001307fe;
        uStack_6dc = 4;
        uStack_6e0 = 0x130738;
        uStack_9b0 = 0x400130738;
        pcVar18 = (char *)unnamed_function_7014(pcVar18,&uStack_9b0);
        uStack_6e8 = uStack_6e8 & 0xffffff;
        ppppppuStack_6f0 = (undefined8 ******)((uint)ppppppuStack_6f0 & 0xffffff00);
        pppppppuVar31 = *(undefined8 ********)(pcVar18 + 0x10);
        if (*pcVar18 != '\x03') {
          pppppppuVar31 = &ppppppuStack_6f0;
        }
        if (*(char *)((int)pppppppuVar31 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_6d8,*pppppppuVar31,pppppppuVar31[1]);
        }
        else {
          uStack_6d0 = pppppppuVar31[2];
          uStack_6d8 = *(undefined8 *)pppppppuVar31;
        }
        uVar11 = 0x16bfe4;
        if (*(char *)(param1 + 0x31) == '\0') {
          uVar11 = 0x16c06a;
        }
        unnamed_function_8884(&uStack_6b8,10.0,0x16b562,uVar11,0x132e93,0);
        uVar11 = unnamed_function_11280(&pauStack_110,&uStack_7d8,&uStack_6d8,&uStack_6b8);
        uStack_758._0_4_ = (undefined8 *)unnamed_function_10542(param2,uVar11);
        puVar20 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
        uStack_748 = CONCAT44(uStack_748._4_4_,puVar20);
        uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,ppppppuVar28);
        uStack_800 = CONCAT44(&uStack_758,&uStack_748);
        if (*(int *)(param1 + 0x18) == *(int *)(param1 + 0x14)) {
          unnamed_function_350(&uStack_800);
          puVar20 = (undefined4 *)uStack_748;
        }
        else {
          *puVar20 = (undefined8 *)uStack_758;
          puVar20 = puVar20 + 1;
        }
        piVar7 = piStack_694;
        *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
        if ((piStack_694 != (int *)0x0) &&
           (iVar8 = piStack_694[1], piStack_694[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44(in_register_20000004,piStack_694);
          (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar34);
          in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar34 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          }
        }
        piVar7 = piStack_69c;
        if ((piStack_69c != (int *)0x0) &&
           (iVar8 = piStack_69c[1], piStack_69c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44(in_register_20000004,piStack_69c);
          (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar34);
          in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar34 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          }
        }
        piVar7 = uStack_6a8._4_4_;
        if ((uStack_6a8._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_6a8._4_4_[1], uStack_6a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44(in_register_20000004,uStack_6a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_6a8._4_4_ + 8) * 4))(uVar34);
          in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar34 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            in_register_20000004 = (undefined4)((ulonglong)uVar34 >> 0x20);
          }
        }
        if ((int)uStack_6d0 < 0) {
          unnamed_function_14769((undefined8 *)uStack_6d8);
        }
        auVar40._0_4_ = CONCAT31(0,-1 < (int)uStack_108);
        if (auVar40._0_4_ == 0) {
          auVar40._0_4_ = (uint)pauStack_110;
          unnamed_function_14769(pauStack_110);
        }
      }
      uVar27 = (uint)cVar1;
      auVar41._8_8_ = auVar40._8_8_;
      auVar41._0_8_ = auVar37._0_8_ + -86.0;
      auVar38 = auVar41;
    }
    else {
      uVar27 = uStack_124 >> 0x18;
      auVar38._0_4_ = uVar27;
      pppppppuVar10 = (undefined4 *******)ppppppuStack_12c;
      uVar13 = uStack_128;
      auVar41._0_8_ = auVar37._0_8_;
    }
    iVar8 = *(int *)(param1 + 8);
    *(undefined8 *)(iVar8 + 0x30) = 0x4032000000000000;
    *(double *)(iVar8 + 0x28) = auVar41._0_8_;
    *(undefined8 *)(iVar8 + 0x20) = 0x402a000000000000;
    *(double *)(iVar8 + 0x18) = auVar43._0_8_;
    if (-1 < (char)uVar27) {
      uVar13 = uVar27 & 0xff;
    }
    uVar56 = uVar13 + 5;
    if (0x7fffffee < uVar56) {
code_r0x80bee56c:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar56 < 0xb) {
      auStack_7d0[3] = (char)uVar56;
      puVar12 = &uStack_7d8;
    }
    else {
      puVar12 = (undefined8 *)export::_Znwm((uVar56 & 0x7ffffff0) + 0x10);
      auStack_7d0._0_4_ = (uVar56 & 0x7ffffff0) + 0x80000010;
      uStack_7d8 = (double)CONCAT44(uVar56,puVar12);
    }
    if (uVar13 != 0) {
      if (-1 < (char)uVar27) {
        pppppppuVar10 = &ppppppuStack_12c;
      }
      memory_copy(0,0,uVar13,pppppppuVar10,puVar12);
    }
    puVar20 = (undefined4 *)((int)puVar12 + uVar13);
    *(undefined1 *)((int)puVar20 + 5) = 0;
    *(undefined1 *)(puVar20 + 1) = uRam0014776a;
    *puVar20 = uRam00147766;
    if (*(char *)(param1 + 0x31) == '\x01') {
      uStack_6b0._0_4_ = (undefined8 ******)0x0;
      uStack_6b0._4_4_ = 0x40430000;
      uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
      uStack_6b8._4_4_ = (undefined8 *******)0x40000000;
      uStack_6a0 = 0;
      piStack_69c = (int *)0x3ff00000;
      uStack_6a8 = *(double *)(param1 + 0x20) + -4.0;
      unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16bdd0);
    }
    else {
      uStack_6b0._0_4_ = (undefined8 ******)0x0;
      uStack_6b0._4_4_ = 0x40430000;
      uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
      uStack_6b8._4_4_ = (undefined8 *******)0x40240000;
      uStack_6a0 = 0;
      piStack_69c = (int *)0x3ff00000;
      uStack_6a8 = *(double *)(param1 + 0x20) + -20.0;
      unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16bf54);
    }
    if (auStack_7d0[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_7d8);
    }
    uStack_700 = 0x134001;
    uStack_6fc = 4;
    uStack_9b8 = 0x400134001;
    auVar42._8_8_ = auVar38._8_8_;
    uVar34 = CONCAT44(in_register_20000004,uVar9);
    pcVar18 = (char *)unnamed_function_7014(uVar9,&uStack_9b8);
    uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    if (*pcVar18 == '\x04') {
      auVar42._0_8_ = 0x4046000000000000;
      auVar43._0_8_ = 44.0;
      auVar52 = auVar42._4_12_;
      uVar27 = 0;
code_r0x80beb541:
      uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
      uVar13 = unnamed_function_7011(pcVar18);
      if (uVar13 <= uVar27) goto code_r0x80bee571;
      uVar11 = unnamed_function_7012(pcVar18,uVar27);
      pppppppuVar10 = (undefined4 *******)ppppppuStack_12c;
      uVar56 = (uint)uStack_124._3_1_;
      uVar13 = uStack_128;
      if (-1 < (int)uVar56) {
        uVar13 = uVar56;
      }
      pppppppuVar31 = (undefined8 *******)(uVar13 + 2);
      if ((undefined8 *******)0x7fffffee < pppppppuVar31) goto code_r0x80bee56c;
      if (pppppppuVar31 < (undefined8 *******)0xb) {
        uStack_6b0._0_4_ = (undefined8 ******)CONCAT13((char)pppppppuVar31,(undefined3)uStack_6b0);
        pauVar57 = (undefined1 (*) [16])&uStack_6b8;
      }
      else {
        pauVar57 = (undefined1 (*) [16])export::_Znwm(((uint)pppppppuVar31 & 0x7ffffff0) + 0x10);
        uStack_6b0._0_4_ = (undefined8 ******)(((uint)pppppppuVar31 & 0x7ffffff0) + 0x80000010);
        uStack_6b8._0_4_ = pauVar57;
        uStack_6b8._4_4_ = pppppppuVar31;
      }
      if (uVar13 != 0) {
        if (-1 < (int)uVar56) {
          pppppppuVar10 = &ppppppuStack_12c;
        }
        memory_copy(0,0,uVar13,pppppppuVar10,pauVar57);
      }
      *(undefined1 *)((int)(*pauVar57 + uVar13) + 2) = 0;
      *(undefined2 *)(*pauVar57 + uVar13) = 0x722e;
      export::_ZNSt3__29to_stringEm(&uStack_7d8,uVar27);
      uVar13 = (uint)auStack_7d0[3];
      puVar12 = (undefined8 *)uStack_7d8;
      if (-1 < (int)uVar13) {
        puVar12 = &uStack_7d8;
      }
      uVar56 = uStack_7d8._4_4_;
      if (-1 < (int)uVar13) {
        uVar56 = uVar13;
      }
      iVar8 = ((uint)(undefined8 ******)uStack_6b0 & 0x7fffffff) - 1;
      pppppppuVar54 = (undefined8 *******)(int)uStack_6b0._3_1_;
      pppppppuVar31 = uStack_6b8._4_4_;
      if (-1 < (int)pppppppuVar54) {
        iVar8 = 10;
        pppppppuVar31 = pppppppuVar54;
      }
      if ((uint)(iVar8 - (int)pppppppuVar31) < uVar56) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_6b8,iVar8,(int)pppppppuVar31 + (uVar56 - iVar8),pppppppuVar31,
                   pppppppuVar31,0,uVar56,puVar12);
      }
      else if (uVar56 != 0) {
        pauVar57 = (undefined1 (*) [16])uStack_6b8;
        if (-1 < (int)pppppppuVar54) {
          pauVar57 = (undefined1 (*) [16])&uStack_6b8;
        }
        if (uVar56 != 0) {
          memory_copy(0,0,uVar56,puVar12,(int)pppppppuVar31 + (int)pauVar57);
        }
        pppppppuVar31 = (undefined8 *******)(uVar56 + (int)pppppppuVar31);
        pppppppuVar54 = pppppppuVar31;
        if (-1 < (int)(undefined8 ******)uStack_6b0) {
          uStack_6b0._0_4_ =
               (undefined8 ******)
               (CONCAT13((char)pppppppuVar31,(undefined3)uStack_6b0) & 0x7fffffff);
          pppppppuVar54 = uStack_6b8._4_4_;
        }
        uStack_6b8._4_4_ = pppppppuVar54;
        *(undefined1 *)((int)pppppppuVar31 + (int)pauVar57) = 0;
      }
      uStack_6d0 = (undefined8 ******)uStack_6b0;
      uStack_6d8 = CONCAT44(uStack_6b8._4_4_,(undefined1 (*) [16])uStack_6b8);
      uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
      uStack_6b8._4_4_ = (undefined8 *******)0x0;
      uStack_6b0._0_4_ = (undefined8 ******)0x0;
      if (auStack_7d0[3] < '\0') {
        unnamed_function_14769((undefined8 *)uStack_7d8);
        if ((int)(undefined8 ******)uStack_6b0 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_6b8);
        }
      }
      uStack_704 = 4;
      uStack_708 = 0x143da2;
      uStack_9c0 = 0x400143da2;
      uVar14 = unnamed_function_7014(uVar11,&uStack_9c0);
      iVar8 = unnamed_function_7010(uVar14);
      if (iVar8 != 0) {
        iVar21 = (int)uStack_6d0._3_1_;
        iVar8 = uStack_6d8._4_4_;
        if (-1 < iVar21) {
          iVar8 = iVar21;
        }
        uVar13 = iVar8 + 5;
        if (0x7fffffee < uVar13) goto code_r0x80bee56c;
        puVar12 = (undefined8 *)uStack_6d8;
        if (uVar13 < 0xb) {
          auStack_7d0[3] = (char)uVar13;
          puVar16 = &uStack_7d8;
        }
        else {
          puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
          auStack_7d0._0_4_ = (uVar13 & 0x7ffffff0) + 0x80000010;
          uStack_7d8 = (double)CONCAT44(uVar13,puVar16);
        }
        if (iVar8 != 0) {
          if (-1 < iVar21) {
            puVar12 = &uStack_6d8;
          }
          memory_copy(0,0,iVar8,puVar12,puVar16);
        }
        auVar43._8_8_ = auVar52._4_8_;
        auVar43._0_8_ = auVar43._0_8_ + 3.0;
        puVar20 = (undefined4 *)((int)puVar16 + iVar8);
        *(undefined1 *)((int)puVar20 + 5) = 0;
        *(undefined1 *)(puVar20 + 1) = uRam00143da5;
        *puVar20 = uRam00143da1;
        uStack_6b0 = auVar43._0_8_;
        if (*(char *)(param1 + 0x31) == '\x01') {
          uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
          uStack_6b8._4_4_ = (undefined8 *******)0x40000000;
          uStack_6a0 = 0;
          piStack_69c = (int *)0x3ff00000;
          uStack_6a8 = *(double *)(param1 + 0x20) + -4.0;
          unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16bdd0);
        }
        else {
          uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
          uStack_6b8._4_4_ = (undefined8 *******)0x40240000;
          uStack_6a0 = 0;
          piStack_69c = (int *)0x3ff00000;
          uStack_6a8 = *(double *)(param1 + 0x20) + -20.0;
          unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16bf54);
        }
        if (auStack_7d0[3] < '\0') {
          unnamed_function_14769((undefined8 *)uStack_7d8);
        }
        auVar43._0_8_ = auVar43._0_8_ + 6.0;
        auVar52 = auVar43._4_12_;
      }
      uStack_70c = 4;
      uStack_710 = 0x147772;
      uStack_9c8 = 0x400147772;
      iVar8 = unnamed_function_7015(uVar11,&uStack_9c8);
      if (iVar8 == 0) {
        uStack_71c = 5;
        uStack_720 = 0x1350f9;
        uStack_9d0 = 0x5001350f9;
        iVar8 = unnamed_function_7015(uVar11,&uStack_9d0);
        auVar45._8_8_ = auVar52._4_8_;
        if (iVar8 != 0) {
          uStack_724 = 5;
          uStack_728 = 0x1350f9;
          uStack_aa8 = 0x5001350f9;
          uVar14 = unnamed_function_7014(uVar11,&uStack_aa8);
          uStack_72c = 4;
          uStack_730 = 0x13a0d4;
          uStack_ab0 = 0x40013a0d4;
          pcVar15 = (char *)unnamed_function_7014(uVar11,&uStack_ab0);
          uStack_6b0._0_4_ = (undefined8 ******)((uint)(undefined8 ******)uStack_6b0 & 0xffffff);
          uStack_6b8._0_4_ =
               (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_6b8 & 0xffffff00);
          puVar12 = *(undefined8 **)(pcVar15 + 0x10);
          if (*pcVar15 != '\x03') {
            puVar12 = &uStack_6b8;
          }
          if (*(char *)((int)puVar12 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&pauStack_110,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
          }
          else {
            uStack_108 = *(undefined8 *******)(puVar12 + 1);
            pauStack_110 = (undefined1 (*) [16])*puVar12;
            ppauStack_10c = (undefined1 (**) [16])((ulonglong)*puVar12 >> 0x20);
          }
          uStack_734 = 5;
          uStack_738 = 0x137288;
          uStack_ab8 = 0x500137288;
          pcVar15 = (char *)unnamed_function_7014(uVar11,&uStack_ab8);
          pauVar57 = (undefined1 (*) [16])export::_Znwm(0x20);
          pauVar57[1][2] = 0;
          *(undefined2 *)pauVar57[1] = uRam0016bcf0;
          *pauVar57 = auRam0016bce0;
          uStack_6b8._4_4_ = (undefined8 *******)0x12;
          uStack_6b0._0_4_ = (undefined8 ******)0x80000020;
          uStack_6b8._0_4_ = pauVar57;
          puVar12 = *(undefined8 **)(pcVar15 + 0x10);
          if (*pcVar15 != '\x03') {
            puVar12 = &uStack_6b8;
          }
          if (*(char *)((int)puVar12 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&ppppppuStack_6f0,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
          }
          else {
            uStack_6e8 = *(uint *)(puVar12 + 1);
            ppppppuStack_6f0 = (undefined8 ******)*puVar12;
            uStack_6ec = (undefined4)((ulonglong)*puVar12 >> 0x20);
          }
          unnamed_function_14769(pauVar57);
          if (*(char *)(param1 + 0x31) == '\0') {
            ppauVar30 = ppauStack_10c;
            if (-1 < uStack_108._3_1_) {
              ppauVar30 = (undefined1 (**) [16])(int)uStack_108._3_1_;
            }
            if (ppauVar30 == (undefined1 (**) [16])0x0) {
              uStack_7d8 = 12.0;
            }
            else {
              iVar21 = (int)uStack_6d0._3_1_;
              iVar8 = uStack_6d8._4_4_;
              if (-1 < iVar21) {
                iVar8 = iVar21;
              }
              uVar13 = iVar8 + 5;
              if (0x7fffffee < uVar13) goto code_r0x80bee56c;
              puVar12 = (undefined8 *)uStack_6d8;
              if (uVar13 < 0xb) {
                uStack_7f8._0_4_ = CONCAT13((char)uVar13,(undefined3)uStack_7f8);
                puVar16 = &uStack_800;
              }
              else {
                puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,(uVar13 & 0x7ffffff0) + 0x80000010);
                uStack_800 = CONCAT44(uVar13,puVar16);
              }
              if (iVar8 != 0) {
                if (-1 < iVar21) {
                  puVar12 = &uStack_6d8;
                }
                memory_copy(0,0,iVar8,puVar12,puVar16);
              }
              puVar20 = (undefined4 *)((int)puVar16 + iVar8);
              *(undefined1 *)((int)puVar20 + 5) = 0;
              *(undefined1 *)(puVar20 + 1) = uRam0013a0d7;
              *puVar20 = uRam0013a0d3;
              uStack_6a0 = 0;
              piStack_69c = (int *)0x402e0000;
              uStack_6a8._0_4_ = 0;
              uStack_6a8._4_4_ = (int *)0x402e0000;
              uStack_6b0 = auVar43._0_8_ + 1.0;
              uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
              uStack_6b8._4_4_ = (undefined8 *******)0x40280000;
              uVar11 = unnamed_function_11289(&uStack_800,&uStack_6b8,&pauStack_110,auStack_158);
              uVar11 = unnamed_function_10542(param2,uVar11);
              uStack_758._0_4_ = (undefined8 *)uVar11;
              puVar20 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
              uStack_748 = CONCAT44(uStack_748._4_4_,puVar20);
              auStack_7d0._0_4_ = ppppppuVar28;
              uStack_7d8 = (double)CONCAT44(&uStack_758,&uStack_748);
              if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
                unnamed_function_350(&uStack_7d8);
                puVar20 = (undefined4 *)uStack_748;
              }
              else {
                *puVar20 = uVar11;
                puVar20 = puVar20 + 1;
              }
              *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
              if (uStack_7f8._3_1_ < '\0') {
                unnamed_function_14769((undefined4)uStack_800);
              }
              uStack_7d8 = 33.0;
            }
            _auStack_7c0 = 0x4031000000000000;
            stack0xfffff838 = (*(double *)(param1 + 0x20) - uStack_7d8) + -12.0;
            auStack_7d0._0_8_ = auVar43._0_8_;
            pcVar15 = (char *)unnamed_function_7012(uVar14,0);
            uStack_769 = 0;
            apuStack_774[0] = (undefined4 *)((uint)apuStack_774[0] & 0xffffff00);
            ppuVar32 = *(undefined4 ***)(pcVar15 + 0x10);
            if (*pcVar15 != '\x03') {
              ppuVar32 = apuStack_774;
            }
            if (*(char *)((int)ppuVar32 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&pauStack_768,*ppuVar32,ppuVar32[1]);
            }
            else {
              uStack_760 = ppuVar32[2];
              pauStack_768 = (undefined1 (*) [16])*(undefined8 *)ppuVar32;
              iStack_764 = (int)((ulonglong)*(undefined8 *)ppuVar32 >> 0x20);
            }
            iVar8 = ((uint)uStack_760 & 0x7fffffff) - 1;
            iVar22 = (int)uStack_760._3_1_;
            iVar21 = iStack_764;
            if (-1 < iVar22) {
              iVar8 = 10;
              iVar21 = iVar22;
            }
            if ((uint)(iVar8 - iVar21) < 6) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pauStack_768,iVar8,(iVar21 - iVar8) + 6,iVar21,iVar21,0,6,0x16e829);
            }
            else {
              pauVar57 = pauStack_768;
              if (-1 < iVar22) {
                pauVar57 = (undefined1 (*) [16])&pauStack_768;
              }
              *(undefined2 *)((int)(*pauVar57 + iVar21) + 4) = uRam0016e82d;
              *(undefined4 *)(*pauVar57 + iVar21) = uRam0016e829;
              iVar21 = iVar21 + 6;
              iVar8 = iVar21;
              if (-1 < (int)uStack_760) {
                uStack_760 = (undefined4 *)
                             (CONCAT13((char)iVar21,(undefined3)uStack_760) & 0x7fffffff);
                iVar8 = iStack_764;
              }
              iStack_764 = iVar8;
              (*pauVar57)[iVar21] = 0;
            }
            uStack_750 = (undefined1 (*) [16])uStack_760;
            uStack_758 = CONCAT44(iStack_764,pauStack_768);
            pauStack_768 = (undefined1 (*) [16])0x0;
            iStack_764 = 0;
            uStack_760 = (undefined4 *)0x0;
            pcVar15 = (char *)unnamed_function_7012(uVar14,1);
            uStack_781 = 0;
            auStack_78c[0] = 0;
            puVar12 = *(undefined8 **)(pcVar15 + 0x10);
            if (*pcVar15 != '\x03') {
              puVar12 = (undefined8 *)auStack_78c;
            }
            if (*(char *)((int)puVar12 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_780,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
            }
            else {
              uStack_778 = *(int *)(puVar12 + 1);
              uStack_780 = *puVar12;
            }
            uVar13 = (uint)uStack_778._3_1_;
            puVar12 = (undefined8 *)uStack_780;
            if (-1 < (int)uVar13) {
              puVar12 = &uStack_780;
            }
            uVar56 = uStack_780._4_4_;
            if (-1 < (int)uVar13) {
              uVar56 = uVar13;
            }
            iVar8 = ((uint)uStack_750 & 0x7fffffff) - 1;
            bVar2 = -1 < uStack_750._3_1_;
            if (bVar2) {
              iVar8 = 10;
            }
            iVar21 = uStack_758._4_4_;
            if (bVar2) {
              iVar21 = (int)uStack_750._3_1_;
            }
            if ((uint)(iVar8 - iVar21) < uVar56) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_758,iVar8,(uVar56 + iVar21) - iVar8,iVar21,iVar21,0,uVar56,puVar12)
              ;
            }
            else if (uVar56 != 0) {
              puVar16 = (undefined8 *)uStack_758;
              if (bVar2) {
                puVar16 = &uStack_758;
              }
              if (uVar56 != 0) {
                memory_copy(0,0,uVar56,puVar12,iVar21 + (int)puVar16);
              }
              iVar21 = uVar56 + iVar21;
              if ((int)uStack_750 < 0) {
                uStack_758 = CONCAT44(iVar21,(undefined8 *)uStack_758);
              }
              else {
                uStack_750 = (undefined1 (*) [16])
                             (CONCAT13((char)iVar21,(undefined3)uStack_750) & 0x7fffffff);
              }
              *(undefined1 *)(iVar21 + (int)puVar16) = 0;
            }
            uStack_740 = (undefined4 *)uStack_750;
            uStack_748 = uStack_758;
            uStack_758 = 0;
            uStack_750 = (undefined1 (*) [16])0x0;
            pppppppuVar31 = (undefined8 *******)ppppppuStack_6f0;
            if (-1 < (int)uStack_6e8) {
              pppppppuVar31 = &ppppppuStack_6f0;
            }
            unnamed_function_8884(&uStack_6b8,12.0,0x16b551,pppppppuVar31,0x1332a9,0);
            uVar11 = unnamed_function_11280(&uStack_6d8,&uStack_7d8,&uStack_748,&uStack_6b8);
            uVar34 = CONCAT44(uVar9,param2);
            uStack_118 = unnamed_function_10542(param2,uVar11);
            puStack_114 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
            uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,ppppppuVar28);
            uStack_800 = CONCAT44(&uStack_118,&puStack_114);
            if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),&uStack_800);
              unnamed_function_350(&uStack_800);
              puVar20 = puStack_114;
            }
            else {
              *puStack_114 = uStack_118;
              puVar20 = puStack_114 + 1;
            }
            piVar7 = piStack_694;
            *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
            if ((piStack_694 != (int *)0x0) &&
               (iVar8 = piStack_694[1], piStack_694[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_694);
              (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar34);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
              }
            }
            piVar7 = piStack_69c;
            auVar41._0_8_ = uStack_6a8;
            if ((piStack_69c != (int *)0x0) &&
               (iVar8 = piStack_69c[1], piStack_69c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_69c);
              (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar34);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0))
              {
                uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                auVar41._0_8_ = uStack_6a8;
              }
            }
            uStack_6a8._4_4_ = (int *)((ulonglong)auVar41._0_8_ >> 0x20);
            piVar7 = uStack_6a8._4_4_;
            if ((uStack_6a8._4_4_ != (int *)0x0) &&
               (iVar8 = uStack_6a8._4_4_[1], uStack_6a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
              iVar8 = *uStack_6a8._4_4_;
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uStack_6a8._4_4_);
              uStack_6a8 = auVar41._0_8_;
              (**(code **)((ulonglong)*(uint *)(iVar8 + 8) * 4))(uVar34);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0))
              {
                uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                auVar41._0_8_ = uStack_6a8;
              }
            }
            if ((int)uStack_740 < 0) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),(undefined4 *)uStack_748);
              uStack_6a8 = auVar41._0_8_;
              unnamed_function_14769((undefined4 *)uStack_748);
              auVar41._0_8_ = uStack_6a8;
            }
            if (uStack_778 < 0) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),(undefined8 *)uStack_780);
              uStack_6a8 = auVar41._0_8_;
              unnamed_function_14769((undefined8 *)uStack_780);
              auVar41._0_8_ = uStack_6a8;
            }
            if ((int)uStack_750 < 0) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),(undefined8 *)uStack_758);
              uStack_6a8 = auVar41._0_8_;
              unnamed_function_14769((undefined8 *)uStack_758);
              auVar41._0_8_ = uStack_6a8;
            }
            uStack_6a8 = auVar41._0_8_;
            if ((int)uStack_760 < 0) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),pauStack_768);
              unnamed_function_14769(pauStack_768);
            }
            auVar45._0_8_ = auVar43._0_8_ + 19.0;
          }
          else {
            uVar56 = 1;
            auVar41._0_8_ = (*(double *)(param1 + 0x20) + -4.0) * 0.42;
            auVar49._0_8_ = unnamed_function_14708(auVar41._0_8_);
            uVar9 = (undefined4)((ulonglong)auVar41._0_8_ >> 0x20);
            uVar13 = 1;
            if (uVar27 != 0) {
              uVar62 = unnamed_function_7012(pcVar18,uVar27 - 1);
              uStack_790 = 5;
              uStack_794 = 0x1350f9;
              uStack_ac0 = 0x5001350f9;
              uVar13 = unnamed_function_7015(uVar62,&uStack_ac0);
              uVar13 = uVar13 ^ 1;
            }
            uVar29 = unnamed_function_7011(pcVar18);
            if (uVar27 + 1 < uVar29) {
              uVar62 = unnamed_function_7012(pcVar18,uVar27 + 1);
              uStack_798 = 5;
              uStack_79c = 0x1350f9;
              uStack_ac8 = 0x5001350f9;
              uVar56 = unnamed_function_7015(uVar62,&uStack_ac8);
              uVar56 = uVar56 ^ 1;
            }
            if (uVar13 != 0) {
              iVar21 = (int)uStack_6d0._3_1_;
              iVar8 = uStack_6d8._4_4_;
              if (-1 < iVar21) {
                iVar8 = iVar21;
              }
              uVar13 = iVar8 + 4;
              if (0x7fffffee < uVar13) goto code_r0x80bee56c;
              puVar12 = (undefined8 *)uStack_6d8;
              if (uVar13 < 0xb) {
                auStack_7d0[3] = (char)uVar13;
                puVar16 = &uStack_7d8;
              }
              else {
                puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                auStack_7d0._0_4_ = (uVar13 & 0x7ffffff0) + 0x80000010;
                uStack_7d8 = (double)CONCAT44(uVar13,puVar16);
              }
              if (iVar8 != 0) {
                if (-1 < iVar21) {
                  puVar12 = &uStack_6d8;
                }
                memory_copy(0,0,iVar8,puVar12,puVar16);
              }
              auVar43._0_8_ = auVar43._0_8_ + 2.0;
              *(undefined1 *)((undefined4 *)((int)puVar16 + iVar8) + 1) = 0;
              *(undefined4 *)((int)puVar16 + iVar8) = 0x706f742e;
              uStack_6b0 = auVar43._0_8_;
              if (*(char *)(param1 + 0x31) == '\x01') {
                uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
                uStack_6b8._4_4_ = (undefined8 *******)0x40000000;
                uStack_6a0 = 0;
                piStack_69c = (int *)0x3ff00000;
                uStack_6a8 = *(double *)(param1 + 0x20) + -4.0;
                unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16bdd0);
              }
              else {
                uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
                uStack_6b8._4_4_ = (undefined8 *******)0x40240000;
                uStack_6a0 = 0;
                piStack_69c = (int *)0x3ff00000;
                uStack_6a8 = *(double *)(param1 + 0x20) + -20.0;
                unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16bf54);
              }
              if (auStack_7d0[3] < '\0') {
                unnamed_function_14769((undefined8 *)uStack_7d8);
              }
            }
            iVar21 = (int)uStack_6d0._3_1_;
            iVar8 = uStack_6d8._4_4_;
            if (-1 < iVar21) {
              iVar8 = iVar21;
            }
            uVar13 = iVar8 + 2;
            if (0x7fffffee < uVar13) goto code_r0x80bee56c;
            puVar12 = (undefined8 *)uStack_6d8;
            if (uVar13 < 0xb) {
              auStack_7d0[3] = (char)uVar13;
              puVar16 = &uStack_7d8;
            }
            else {
              puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
              auStack_7d0._0_4_ = (uVar13 & 0x7ffffff0) + 0x80000010;
              uStack_7d8 = (double)CONCAT44(uVar13,puVar16);
            }
            if (iVar8 != 0) {
              if (-1 < iVar21) {
                puVar12 = &uStack_6d8;
              }
              memory_copy(0,0,iVar8,puVar12,puVar16);
            }
            *(undefined1 *)((undefined2 *)((int)puVar16 + iVar8) + 1) = 0;
            *(undefined2 *)((int)puVar16 + iVar8) = 0x6c2e;
            uStack_6a0 = 0;
            piStack_69c = (int *)0x40340000;
            uStack_6a8._0_4_ = SUB84(auVar49._0_8_,0);
            uStack_6a8._4_4_ = (int *)((ulonglong)auVar49._0_8_ >> 0x20);
            auVar41._0_8_ = auVar43._0_8_ + 1.0;
            uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
            uStack_6b8._4_4_ = (undefined8 *******)0x40000000;
            uStack_6b0 = auVar41._0_8_;
            unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16c058);
            if (auStack_7d0[3] < '\0') {
              unnamed_function_14769((undefined8 *)uStack_7d8);
            }
            iVar21 = (int)uStack_6d0._3_1_;
            iVar8 = uStack_6d8._4_4_;
            if (-1 < iVar21) {
              iVar8 = iVar21;
            }
            uVar13 = iVar8 + 2;
            if (0x7fffffee < uVar13) goto code_r0x80bee56c;
            puVar12 = (undefined8 *)uStack_6d8;
            if (uVar13 < 0xb) {
              auStack_7d0[3] = (char)uVar13;
              puVar16 = &uStack_7d8;
            }
            else {
              puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
              auStack_7d0._0_4_ = (uVar13 & 0x7ffffff0) + 0x80000010;
              uStack_7d8 = (double)CONCAT44(uVar13,puVar16);
            }
            if (iVar8 != 0) {
              if (-1 < iVar21) {
                puVar12 = &uStack_6d8;
              }
              memory_copy(0,0,iVar8,puVar12,puVar16);
            }
            *(undefined1 *)((undefined2 *)((int)puVar16 + iVar8) + 1) = 0;
            *(undefined2 *)((int)puVar16 + iVar8) = 0x722e;
            uStack_6a0 = 0;
            piStack_69c = (int *)0x40340000;
            uStack_6a8 = (*(double *)(param1 + 0x20) + -4.0) - auVar49._0_8_;
            uStack_6b8 = auVar49._0_8_ + 2.0;
            uStack_6b0 = auVar41._0_8_;
            unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16c49a);
            if (auStack_7d0[3] < '\0') {
              unnamed_function_14769((undefined8 *)uStack_7d8);
            }
            iVar21 = (int)uStack_6d0._3_1_;
            iVar8 = uStack_6d8._4_4_;
            if (-1 < iVar21) {
              iVar8 = iVar21;
            }
            uVar13 = iVar8 + 4;
            if (0x7fffffee < uVar13) goto code_r0x80bee56c;
            puVar12 = (undefined8 *)uStack_6d8;
            if (uVar13 < 0xb) {
              auStack_7d0[3] = (char)uVar13;
              puVar16 = &uStack_7d8;
            }
            else {
              puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
              auStack_7d0._0_4_ = (uVar13 & 0x7ffffff0) + 0x80000010;
              uStack_7d8 = (double)CONCAT44(uVar13,puVar16);
            }
            if (iVar8 != 0) {
              if (-1 < iVar21) {
                puVar12 = &uStack_6d8;
              }
              memory_copy(0,0,iVar8,puVar12,puVar16);
            }
            *(undefined1 *)((undefined4 *)((int)puVar16 + iVar8) + 1) = 0;
            *(undefined4 *)((int)puVar16 + iVar8) = 0x7065732e;
            uStack_6a0 = 0;
            piStack_69c = (int *)0x40340000;
            uStack_6a8._0_4_ = 0;
            uStack_6a8._4_4_ = (int *)0x3ff00000;
            uStack_6b8 = auVar49._0_8_ + 2.0;
            uStack_6b0 = auVar41._0_8_;
            unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16bdd0);
            if (auStack_7d0[3] < '\0') {
              unnamed_function_14769((undefined8 *)uStack_7d8);
            }
            ppauVar30 = ppauStack_10c;
            if (-1 < uStack_108._3_1_) {
              ppauVar30 = (undefined1 (**) [16])(int)uStack_108._3_1_;
            }
            if (ppauVar30 == (undefined1 (**) [16])0x0) {
              dVar33 = 12.0;
            }
            else {
              iVar21 = (int)uStack_6d0._3_1_;
              iVar8 = uStack_6d8._4_4_;
              if (-1 < iVar21) {
                iVar8 = iVar21;
              }
              uVar13 = iVar8 + 5;
              if (0x7fffffee < uVar13) goto code_r0x80bee56c;
              puVar12 = (undefined8 *)uStack_6d8;
              if (uVar13 < 0xb) {
                uStack_7f8._0_4_ = CONCAT13((char)uVar13,(undefined3)uStack_7f8);
                puVar16 = &uStack_800;
              }
              else {
                puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,(uVar13 & 0x7ffffff0) + 0x80000010);
                uStack_800 = CONCAT44(uVar13,puVar16);
              }
              if (iVar8 != 0) {
                if (-1 < iVar21) {
                  puVar12 = &uStack_6d8;
                }
                memory_copy(0,0,iVar8,puVar12,puVar16);
              }
              puVar20 = (undefined4 *)((int)puVar16 + iVar8);
              *(undefined1 *)((int)puVar20 + 5) = 0;
              *(undefined1 *)(puVar20 + 1) = uRam0013a0d7;
              *puVar20 = uRam0013a0d3;
              uStack_6a0 = 0;
              piStack_69c = (int *)0x402e0000;
              uStack_6a8._0_4_ = 0;
              uStack_6a8._4_4_ = (int *)0x402e0000;
              uStack_6b0 = auVar43._0_8_ + 4.0;
              uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
              uStack_6b8._4_4_ = (undefined8 *******)0x40240000;
              uVar62 = unnamed_function_11289(&uStack_800,&uStack_6b8,&pauStack_110,auStack_158);
              uVar62 = unnamed_function_10542(param2,uVar62);
              uStack_758._0_4_ = (undefined8 *)uVar62;
              puVar20 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
              uStack_748 = CONCAT44(uStack_748._4_4_,puVar20);
              auStack_7d0._0_4_ = ppppppuVar28;
              uStack_7d8 = (double)CONCAT44(&uStack_758,&uStack_748);
              if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
                unnamed_function_350(&uStack_7d8);
                puVar20 = (undefined4 *)uStack_748;
              }
              else {
                *puVar20 = uVar62;
                puVar20 = puVar20 + 1;
              }
              *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
              if (uStack_7f8._3_1_ < '\0') {
                unnamed_function_14769((undefined4)uStack_800);
              }
              dVar33 = 30.0;
            }
            iVar21 = (int)uStack_6d0._3_1_;
            iVar8 = uStack_6d8._4_4_;
            if (-1 < iVar21) {
              iVar8 = iVar21;
            }
            uVar13 = iVar8 + 2;
            if (0x7fffffee < uVar13) goto code_r0x80bee56c;
            puVar12 = (undefined8 *)uStack_6d8;
            if (uVar13 < 0xb) {
              uStack_740 = (undefined4 *)CONCAT13((char)uVar13,(undefined3)uStack_740);
              puVar16 = &uStack_748;
            }
            else {
              puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
              uStack_740 = (undefined4 *)((uVar13 & 0x7ffffff0) + 0x80000010);
              uStack_748 = CONCAT44(uVar13,puVar16);
            }
            if (iVar8 != 0) {
              if (-1 < iVar21) {
                puVar12 = &uStack_6d8;
              }
              memory_copy(0,0,iVar8,puVar12,puVar16);
            }
            *(undefined1 *)((undefined2 *)((int)puVar16 + iVar8) + 1) = 0;
            *(undefined2 *)((int)puVar16 + iVar8) = 0x612e;
            _auStack_7c0 = 0x4034000000000000;
            stack0xfffff838 = auVar49._0_8_ - dVar33;
            auStack_7d0._0_8_ = auVar41._0_8_;
            uStack_7d8 = dVar33;
            pcVar15 = (char *)unnamed_function_7012(uVar14,0);
            uStack_760 = (undefined4 *)((uint)uStack_760 & 0xffffff);
            pauStack_768 = (undefined1 (*) [16])((uint)pauStack_768 & 0xffffff00);
            ppauVar30 = *(undefined1 (***) [16])(pcVar15 + 0x10);
            if (*pcVar15 != '\x03') {
              ppauVar30 = &pauStack_768;
            }
            if (*(char *)((int)ppauVar30 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_758,*ppauVar30,ppauVar30[1]);
            }
            else {
              uStack_750 = ppauVar30[2];
              uStack_758 = *(ulonglong *)ppauVar30;
            }
            uStack_7a0 = 3;
            uStack_7a4 = 0x13b3b9;
            uStack_ad0 = 0x30013b3b9;
            uVar62 = 0x16bfc2;
            uVar11 = unnamed_function_7014(uVar11,&uStack_ad0);
            iVar8 = unnamed_function_7010(uVar11);
            if (iVar8 == 0) {
              uVar62 = 0x16bca7;
            }
            unnamed_function_8884(&uStack_6b8,11.0,0x16b551,uVar62,0x133325,0);
            uVar11 = unnamed_function_11280(&uStack_748,&uStack_7d8,&uStack_758,&uStack_6b8);
            uVar11 = unnamed_function_10542(param2,uVar11);
            uStack_780 = CONCAT44(uStack_780._4_4_,uVar11);
            apuStack_774[0] = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
            uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,ppppppuVar28);
            uStack_800 = CONCAT44(&uStack_780,apuStack_774);
            if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
              unnamed_function_350(&uStack_800);
              puVar20 = apuStack_774[0];
            }
            else {
              *apuStack_774[0] = uVar11;
              puVar20 = apuStack_774[0] + 1;
            }
            piVar7 = piStack_694;
            *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
            if ((piStack_694 != (int *)0x0) &&
               (iVar8 = piStack_694[1], piStack_694[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44(uVar9,piStack_694);
              (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar34);
              uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                uVar34 = CONCAT44(uVar9,piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              }
            }
            piVar7 = piStack_69c;
            if ((piStack_69c != (int *)0x0) &&
               (iVar8 = piStack_69c[1], piStack_69c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44(uVar9,piStack_69c);
              (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar34);
              uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                uVar34 = CONCAT44(uVar9,piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              }
            }
            piVar7 = uStack_6a8._4_4_;
            if ((uStack_6a8._4_4_ != (int *)0x0) &&
               (iVar8 = uStack_6a8._4_4_[1], uStack_6a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44(uVar9,uStack_6a8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_6a8._4_4_ + 8) * 4))(uVar34);
              uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                uVar34 = CONCAT44(uVar9,piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              }
            }
            if ((int)uStack_750 < 0) {
              unnamed_function_14769((undefined8 *)uStack_758);
            }
            if ((int)uStack_740 < 0) {
              unnamed_function_14769((undefined4 *)uStack_748);
            }
            iVar21 = (int)uStack_6d0._3_1_;
            iVar8 = uStack_6d8._4_4_;
            if (-1 < iVar21) {
              iVar8 = iVar21;
            }
            uVar13 = iVar8 + 2;
            if (0x7fffffee < uVar13) goto code_r0x80bee56c;
            puVar12 = (undefined8 *)uStack_6d8;
            if (uVar13 < 0xb) {
              uStack_740 = (undefined4 *)CONCAT13((char)uVar13,(undefined3)uStack_740);
              puVar16 = &uStack_748;
            }
            else {
              puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
              uStack_740 = (undefined4 *)((uVar13 & 0x7ffffff0) + 0x80000010);
              uStack_748 = CONCAT44(uVar13,puVar16);
            }
            if (iVar8 != 0) {
              if (-1 < iVar21) {
                puVar12 = &uStack_6d8;
              }
              memory_copy(0,0,iVar8,puVar12,puVar16);
            }
            *(undefined1 *)((undefined2 *)((int)puVar16 + iVar8) + 1) = 0;
            *(undefined2 *)((int)puVar16 + iVar8) = 0x622e;
            uStack_7d8 = auVar49._0_8_ + 10.0;
            _auStack_7c0 = 0x4034000000000000;
            stack0xfffff838 = (*(double *)(param1 + 0x20) - auVar49._0_8_) + -20.0;
            pcVar15 = (char *)unnamed_function_7012(uVar14,1);
            uStack_760 = (undefined4 *)((uint)uStack_760 & 0xffffff);
            pauStack_768 = (undefined1 (*) [16])((uint)pauStack_768 & 0xffffff00);
            ppauVar30 = *(undefined1 (***) [16])(pcVar15 + 0x10);
            if (*pcVar15 != '\x03') {
              ppauVar30 = &pauStack_768;
            }
            if (*(char *)((int)ppauVar30 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_758,*ppauVar30,ppauVar30[1]);
            }
            else {
              uStack_750 = ppauVar30[2];
              uStack_758 = *(ulonglong *)ppauVar30;
            }
            pppppppuVar31 = (undefined8 *******)ppppppuStack_6f0;
            if (-1 < (int)uStack_6e8) {
              pppppppuVar31 = &ppppppuStack_6f0;
            }
            unnamed_function_8884(&uStack_6b8,11.0,0x16b551,pppppppuVar31,0x133325,0);
            uVar11 = unnamed_function_11280(&uStack_748,&uStack_7d8,&uStack_758,&uStack_6b8);
            uVar11 = unnamed_function_10542(param2,uVar11);
            uStack_780 = CONCAT44(uStack_780._4_4_,uVar11);
            apuStack_774[0] = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
            uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,ppppppuVar28);
            uStack_800 = CONCAT44(&uStack_780,apuStack_774);
            if (*(int *)(param1 + 0x18) == *(int *)(param1 + 0x14)) {
              unnamed_function_350(&uStack_800);
              puVar20 = apuStack_774[0];
            }
            else {
              *apuStack_774[0] = uVar11;
              puVar20 = apuStack_774[0] + 1;
            }
            piVar7 = piStack_694;
            *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
            if ((piStack_694 != (int *)0x0) &&
               (iVar8 = piStack_694[1], piStack_694[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44(uVar9,piStack_694);
              (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar34);
              uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                uVar34 = CONCAT44(uVar9,piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              }
            }
            piVar7 = piStack_69c;
            if ((piStack_69c != (int *)0x0) &&
               (iVar8 = piStack_69c[1], piStack_69c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44(uVar9,piStack_69c);
              (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar34);
              uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                uVar34 = CONCAT44(uVar9,piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              }
            }
            piVar7 = uStack_6a8._4_4_;
            if ((uStack_6a8._4_4_ != (int *)0x0) &&
               (iVar8 = uStack_6a8._4_4_[1], uStack_6a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44(uVar9,uStack_6a8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_6a8._4_4_ + 8) * 4))(uVar34);
              uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                uVar34 = CONCAT44(uVar9,piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
              }
            }
            if ((int)uStack_750 < 0) {
              unnamed_function_14769((undefined8 *)uStack_758);
            }
            if ((int)uStack_740 < 0) {
              unnamed_function_14769((undefined4 *)uStack_748);
            }
            iVar21 = (int)uStack_6d0._3_1_;
            iVar8 = uStack_6d8._4_4_;
            if (-1 < iVar21) {
              iVar8 = iVar21;
            }
            uVar13 = iVar8 + 4;
            if (0x7fffffee < uVar13) goto code_r0x80bee56c;
            puVar12 = (undefined8 *)uStack_6d8;
            if (uVar13 < 0xb) {
              auStack_7d0[3] = (char)uVar13;
              puVar16 = &uStack_7d8;
            }
            else {
              puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
              auStack_7d0._0_4_ = (uVar13 & 0x7ffffff0) + 0x80000010;
              uStack_7d8 = (double)CONCAT44(uVar13,puVar16);
            }
            if (iVar8 != 0) {
              if (-1 < iVar21) {
                puVar12 = &uStack_6d8;
              }
              memory_copy(0,0,iVar8,puVar12,puVar16);
            }
            auVar46._0_8_ = auVar43._0_8_ + 21.0;
            *(undefined1 *)((undefined4 *)((int)puVar16 + iVar8) + 1) = 0;
            *(undefined4 *)((int)puVar16 + iVar8) = 0x746f622e;
            uStack_6b0 = auVar46._0_8_;
            if (*(char *)(param1 + 0x31) == '\x01') {
              uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
              uStack_6b8._4_4_ = (undefined8 *******)0x40000000;
              uStack_6a0 = 0;
              piStack_69c = (int *)0x3ff00000;
              uStack_6a8 = *(double *)(param1 + 0x20) + -4.0;
              uVar34 = CONCAT44(uVar9,param1);
              unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16bdd0);
            }
            else {
              uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
              uStack_6b8._4_4_ = (undefined8 *******)0x40240000;
              uStack_6a0 = 0;
              piStack_69c = (int *)0x3ff00000;
              uStack_6a8 = *(double *)(param1 + 0x20) + -20.0;
              uVar34 = CONCAT44(uVar9,param1);
              unnamed_function_11362(param1,param2,&uStack_7d8,&uStack_6b8,0x16bf54);
            }
            if (auStack_7d0[3] < '\0') {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),(undefined8 *)uStack_7d8);
              unnamed_function_14769((undefined8 *)uStack_7d8);
            }
            auVar45._0_8_ = auVar46._0_8_ + 6.0;
            if (uVar56 == 0) {
              auVar46._8_8_ = auVar45._8_8_;
              auVar45 = auVar46;
            }
          }
          auVar49._0_8_ = auVar45._0_8_;
          auVar52 = auVar45._4_12_;
          if ((int)uStack_6e8 < 0) {
            uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),ppppppuStack_6f0);
            unnamed_function_14769(ppppppuStack_6f0);
          }
          if ((int)uStack_108 < 0) {
            uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),pauStack_110);
            unnamed_function_14769(pauStack_110);
          }
          goto code_r0x80bee53b;
        }
        uStack_7a8 = 3;
        uStack_7ac = 0x13838f;
        uStack_9d8 = 0x30013838f;
        iVar8 = unnamed_function_7015(uVar11,&uStack_9d8);
        if (iVar8 != 0) {
          _auStack_7c0 = ZEXT816(0);
          _auStack_7d0 = ZEXT816(0);
          uStack_7d8 = (double)CONCAT71(uStack_7d8._1_7_,4);
          puVar20 = (undefined4 *)export::_Znwm(0x18);
          uStack_6a8._0_4_ = 0;
          uStack_6a8._4_4_ = (int *)0x0;
          puVar20[5] = 0;
          *puVar20 = 0x1743b8;
          *(undefined1 (*) [16])(puVar20 + 1) = ZEXT816(0);
          uStack_6a0 = 0;
          piStack_69c = (int *)0x0;
          uStack_698 = 0;
          piStack_694 = (int *)0x0;
          uStack_6b0._0_4_ = (undefined8 ******)0x0;
          uStack_6b0._4_4_ = 0x40080000;
          auStack_7bc._0_4_ = puVar20;
          auStack_7c0 = (undefined1  [4])(puVar20 + 3);
          uStack_9f8 = 0;
          uStack_6b8._0_1_ = 2;
          auStack_a18._4_4_ = uStack_6b8._4_4_;
          auStack_a18._0_4_ = (undefined1 (*) [16])uStack_6b8;
          auStack_a18._8_4_ = 0;
          auStack_a18._12_4_ = 0x40080000;
          auStack_a08 = ZEXT816(0) << 0x40;
          unnamed_function_7013(&uStack_7d8,auStack_a18);
          uStack_a20 = CONCAT44(piStack_694,uStack_698);
          auStack_a30._4_4_ = uStack_6a8._4_4_;
          auStack_a30._0_4_ = (uint)uStack_6a8;
          auStack_a30._8_4_ = uStack_6a0;
          auStack_a30._12_4_ = piStack_69c;
          auStack_a40._4_4_ = uStack_6b8._4_4_;
          auStack_a40._0_4_ = (undefined1 (*) [16])uStack_6b8;
          auStack_a40._8_4_ = (undefined8 ******)uStack_6b0;
          auStack_a40._12_4_ = uStack_6b0._4_4_;
          unnamed_function_7013(&uStack_7d8,auStack_a40);
          uStack_a48 = CONCAT44(piStack_694,uStack_698);
          auStack_a58._4_4_ = uStack_6a8._4_4_;
          auStack_a58._0_4_ = (uint)uStack_6a8;
          auStack_a58._8_4_ = uStack_6a0;
          auStack_a58._12_4_ = piStack_69c;
          auStack_a68._4_4_ = uStack_6b8._4_4_;
          auStack_a68._0_4_ = (undefined1 (*) [16])uStack_6b8;
          auStack_a68._8_4_ = (undefined8 ******)uStack_6b0;
          auStack_a68._12_4_ = uStack_6b0._4_4_;
          unnamed_function_7013(&uStack_7d8,auStack_a68);
          uStack_a70 = CONCAT44(piStack_694,uStack_698);
          auStack_a80._4_4_ = uStack_6a8._4_4_;
          auStack_a80._0_4_ = (uint)uStack_6a8;
          auStack_a80._8_4_ = uStack_6a0;
          auStack_a80._12_4_ = piStack_69c;
          auStack_a90._4_4_ = uStack_6b8._4_4_;
          auStack_a90._0_4_ = (undefined1 (*) [16])uStack_6b8;
          auStack_a90._8_4_ = (undefined8 ******)uStack_6b0;
          auStack_a90._12_4_ = uStack_6b0._4_4_;
          unnamed_function_7013(&uStack_7d8,auStack_a90);
          uStack_7dc = 3;
          uStack_7e0 = 0x13838f;
          auVar41._0_8_ = *(double *)(param1 + 0x20);
          uStack_a98 = 0x30013838f;
          pcVar15 = (char *)unnamed_function_7014(uVar11,&uStack_a98);
          iVar21 = (int)uStack_6d0._3_1_;
          iVar8 = uStack_6d8._4_4_;
          if (-1 < iVar21) {
            iVar8 = iVar21;
          }
          ppauVar30 = (undefined1 (**) [16])(iVar8 + 5);
          if (ppauVar30 < (undefined1 (**) [16])0x7fffffef) {
            cVar1 = *pcVar15;
            auVar49._0_8_ = *(double *)(pcVar15 + 8);
            puVar12 = (undefined8 *)uStack_6d8;
            if (ppauVar30 < (undefined1 (**) [16])0xb) {
              uStack_108 = (undefined8 ******)CONCAT13((char)ppauVar30,(undefined3)uStack_108);
              pauVar57 = (undefined1 (*) [16])&pauStack_110;
            }
            else {
              pauVar57 = (undefined1 (*) [16])export::_Znwm(((uint)ppauVar30 & 0x7ffffff0) + 0x10);
              uStack_108 = (undefined8 ******)(((uint)ppauVar30 & 0x7ffffff0) + 0x80000010);
              pauStack_110 = pauVar57;
              ppauStack_10c = ppauVar30;
            }
            if (iVar8 != 0) {
              if (-1 < iVar21) {
                puVar12 = &uStack_6d8;
              }
              memory_copy(0,0,iVar8,puVar12,pauVar57);
            }
            puVar20 = (undefined4 *)((int)*pauVar57 + iVar8);
            *(undefined1 *)((int)puVar20 + 5) = 0;
            *(undefined1 *)(puVar20 + 1) = uRam0013ce26;
            *puVar20 = uRam0013ce22;
            uStack_6a0 = 0;
            piStack_69c = (int *)0x402e0000;
            auVar41._0_8_ = auVar41._0_8_ + -24.0;
            dVar33 = auVar43._0_8_ + 1.0;
            uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
            uStack_6b8._4_4_ = (undefined8 *******)0x40280000;
            uStack_6a8 = auVar41._0_8_;
            uStack_6b0 = dVar33;
            ppppppuStack_6f0 = (undefined8 ******)export::_Znwm(0x20);
            *(undefined1 *)((int)ppppppuStack_6f0 + 0x1a) = 0;
            *(undefined8 *)ppppppuStack_6f0 = uRam0013ec58;
            *(undefined1 (*) [16])((undefined8 *******)ppppppuStack_6f0 + 2) = auRam0013ec60;
            *(undefined2 *)((undefined8 *******)ppppppuStack_6f0 + 6) = uRam0013ec70;
            uStack_6ec = 0x1a;
            uStack_6e8 = 0x80000020;
            uVar14 = unnamed_function_11289(&pauStack_110,&uStack_6b8,&ppppppuStack_6f0,&uStack_7d8)
            ;
            uVar14 = unnamed_function_10542(param2,uVar14);
            uStack_758._0_4_ = (undefined8 *)uVar14;
            puVar20 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
            uStack_748 = CONCAT44(uStack_748._4_4_,puVar20);
            uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,ppppppuVar28);
            uStack_800 = CONCAT44(&uStack_758,&uStack_748);
            if (*(int *)(param1 + 0x18) == *(int *)(param1 + 0x14)) {
              unnamed_function_350(&uStack_800);
              puVar20 = (undefined4 *)uStack_748;
            }
            else {
              *puVar20 = uVar14;
              puVar20 = puVar20 + 1;
            }
            *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
            if ((int)uStack_6e8 < 0) {
              unnamed_function_14769(ppppppuStack_6f0);
            }
            if ((int)uStack_108 < 0) {
              unnamed_function_14769(pauStack_110);
            }
            if (1 < (byte)(cVar1 - 1U)) {
              auVar49._0_8_ = 0.0;
            }
            auVar47._8_8_ = auVar45._8_8_;
            auVar47._0_8_ = auVar49._0_8_;
            if (1.0 <= auVar49._0_8_) {
              auVar47._0_8_ = 0x3ff0000000000000;
            }
            auVar44._4_12_ = auVar47._4_12_;
            if (0.0 < auVar47._0_8_) {
              iVar21 = (int)uStack_6d0._3_1_;
              iVar8 = uStack_6d8._4_4_;
              if (-1 < iVar21) {
                iVar8 = iVar21;
              }
              ppauVar30 = (undefined1 (**) [16])(iVar8 + 5);
              if ((undefined1 (**) [16])0x7fffffee < ppauVar30) goto code_r0x80bee56c;
              puVar12 = (undefined8 *)uStack_6d8;
              if (ppauVar30 < (undefined1 (**) [16])0xb) {
                uStack_108 = (undefined8 ******)CONCAT13((char)ppauVar30,(undefined3)uStack_108);
                pauVar57 = (undefined1 (*) [16])&pauStack_110;
              }
              else {
                pauVar57 = (undefined1 (*) [16])export::_Znwm(((uint)ppauVar30 & 0x7ffffff0) + 0x10)
                ;
                uStack_108 = (undefined8 ******)(((uint)ppauVar30 & 0x7ffffff0) + 0x80000010);
                pauStack_110 = pauVar57;
                ppauStack_10c = ppauVar30;
              }
              if (iVar8 != 0) {
                if (-1 < iVar21) {
                  puVar12 = &uStack_6d8;
                }
                memory_copy(0,0,iVar8,puVar12,pauVar57);
              }
              puVar20 = (undefined4 *)((int)*pauVar57 + iVar8);
              *(undefined1 *)((int)puVar20 + 5) = 0;
              *(undefined1 *)(puVar20 + 1) = uRam0013ba9d;
              *puVar20 = uRam0013ba99;
              uStack_6a0 = 0;
              piStack_69c = (int *)0x402e0000;
              auVar49._0_8_ = auVar41._0_8_ * auVar47._0_8_;
              dVar58 = unnamed_function_14708(auVar49._0_8_);
              if (dVar58 <= 6.0) {
                dVar58 = 6.0;
              }
              uStack_6a8._0_4_ = SUB84(dVar58,0);
              uStack_6a8._4_4_ = (int *)((ulonglong)dVar58 >> 0x20);
              uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
              uStack_6b8._4_4_ = (undefined8 *******)0x40280000;
              uVar9 = (undefined4)((ulonglong)auVar49._0_8_ >> 0x20);
              uStack_6b0 = dVar33;
              ppppppuStack_6f0 = (undefined8 ******)export::_Znwm(0x20);
              *(undefined1 *)((int)ppppppuStack_6f0 + 0x1d) = 0;
              *(undefined8 *)ppppppuStack_6f0 = uRam0013e8fb;
              auVar3._13_3_ = uRam0013e910;
              auVar3._0_13_ = auRam0013e903;
              *(undefined1 (*) [16])((undefined8 *******)ppppppuStack_6f0 + 2) = auVar3;
              *(ulonglong *)((int)ppppppuStack_6f0 + 0x15) = CONCAT53(uRam0013e913,uRam0013e910);
              uStack_6ec = 0x1d;
              uStack_6e8 = 0x80000020;
              uVar14 = unnamed_function_11289
                                 (&pauStack_110,&uStack_6b8,&ppppppuStack_6f0,&uStack_7d8);
              uVar14 = unnamed_function_10542(param2,uVar14);
              uStack_758._0_4_ = (undefined8 *)uVar14;
              puVar20 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
              uStack_748 = CONCAT44(uStack_748._4_4_,puVar20);
              uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,ppppppuVar28);
              uStack_800 = CONCAT44(&uStack_758,&uStack_748);
              if (*(int *)(param1 + 0x18) == *(int *)(param1 + 0x14)) {
                unnamed_function_350(&uStack_800);
                puVar20 = (undefined4 *)uStack_748;
              }
              else {
                *puVar20 = uVar14;
                puVar20 = puVar20 + 1;
              }
              *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
              if ((int)uStack_6e8 < 0) {
                unnamed_function_14769(ppppppuStack_6f0);
              }
              if ((int)uStack_108 < 0) {
                unnamed_function_14769(pauStack_110);
              }
            }
            uStack_804 = 4;
            uStack_808 = 0x130738;
            uStack_7e8 = 0x402e000000000000;
            uStack_800 = 0x4028000000000000;
            uStack_aa0 = 0x400130738;
            uStack_7f8 = dVar33;
            dStack_7f0 = auVar41._0_8_;
            pcVar15 = (char *)unnamed_function_7014(uVar11,&uStack_aa0);
            uStack_740 = (undefined4 *)((uint)uStack_740 & 0xffffff);
            uStack_748 = uStack_748 & 0xffffffffffffff00;
            puVar12 = *(undefined8 **)(pcVar15 + 0x10);
            if (*pcVar15 != '\x03') {
              puVar12 = &uStack_748;
            }
            if (*(char *)((int)puVar12 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&ppppppuStack_6f0,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4))
              ;
            }
            else {
              uStack_6e8 = *(uint *)(puVar12 + 1);
              ppppppuStack_6f0 = (undefined8 ******)*puVar12;
              uStack_6ec = (undefined4)((ulonglong)*puVar12 >> 0x20);
            }
            unnamed_function_8884(&uStack_6b8,11.0,0x16b551,0x16bce0,0x137b99,0);
            uVar11 = unnamed_function_11280(&uStack_6d8,&uStack_800,&ppppppuStack_6f0,&uStack_6b8);
            uVar34 = CONCAT44(uVar9,param2);
            pauStack_768 = (undefined1 (*) [16])unnamed_function_10542(param2,uVar11);
            puVar20 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
            uStack_758._0_4_ = (undefined8 *)puVar20;
            ppauStack_10c = &pauStack_768;
            pauStack_110 = (undefined1 (*) [16])&uStack_758;
            uStack_108 = ppppppuVar28;
            if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),&pauStack_110);
              unnamed_function_350(&pauStack_110);
              puVar20 = (undefined4 *)(undefined8 *)uStack_758;
            }
            else {
              *puVar20 = pauStack_768;
              puVar20 = puVar20 + 1;
            }
            piVar7 = piStack_694;
            *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
            if ((piStack_694 != (int *)0x0) &&
               (iVar8 = piStack_694[1], piStack_694[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_694);
              (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar34);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
              }
            }
            piVar7 = piStack_69c;
            auVar41._0_8_ = uStack_6a8;
            if ((piStack_69c != (int *)0x0) &&
               (iVar8 = piStack_69c[1], piStack_69c[1] = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_69c);
              (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar34);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0))
              {
                uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                auVar41._0_8_ = uStack_6a8;
              }
            }
            uStack_6a8._4_4_ = (int *)((ulonglong)auVar41._0_8_ >> 0x20);
            piVar7 = uStack_6a8._4_4_;
            if ((uStack_6a8._4_4_ != (int *)0x0) &&
               (iVar8 = uStack_6a8._4_4_[1], uStack_6a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
              iVar8 = *uStack_6a8._4_4_;
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uStack_6a8._4_4_);
              uStack_6a8 = auVar41._0_8_;
              (**(code **)((ulonglong)*(uint *)(iVar8 + 8) * 4))(uVar34);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0))
              {
                uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                auVar41._0_8_ = uStack_6a8;
              }
            }
            if ((int)uStack_6e8 < 0) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),ppppppuStack_6f0);
              uStack_6a8 = auVar41._0_8_;
              unnamed_function_14769(ppppppuStack_6f0);
              auVar41._0_8_ = uStack_6a8;
            }
            uVar9 = auStack_7bc._8_4_;
            if (((int *)auStack_7bc._8_4_ != (int *)0x0) &&
               (iVar8 = *(int *)(auStack_7bc._8_4_ + 4),
               *(int *)(auStack_7bc._8_4_ + 4) = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),auStack_7bc._8_4_);
              uStack_6a8 = auVar41._0_8_;
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7bc._8_4_ + 8) * 4))(uVar34);
              iVar8 = *(int *)(uVar9 + 8);
              if ((iVar8 == 0) ||
                 (*(int *)(uVar9 + 8) = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0)) {
                uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar34);
                auVar41._0_8_ = uStack_6a8;
              }
            }
            uVar9 = auStack_7bc._0_4_;
            if (((int *)auStack_7bc._0_4_ != (int *)0x0) &&
               (iVar8 = *(int *)(auStack_7bc._0_4_ + 4),
               *(int *)(auStack_7bc._0_4_ + 4) = iVar8 + -1, iVar8 == 0)) {
              uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),auStack_7bc._0_4_);
              uStack_6a8 = auVar41._0_8_;
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7bc._0_4_ + 8) * 4))(uVar34);
              iVar8 = *(int *)(uVar9 + 8);
              if ((iVar8 == 0) ||
                 (*(int *)(uVar9 + 8) = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0)) {
                uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar34);
                auVar41._0_8_ = uStack_6a8;
              }
            }
            piVar7 = piStack_7c4;
            auVar44._0_4_ = CONCAT31(0,piStack_7c4 == (int *)0x0);
            if (auVar44._0_4_ == 0) {
              iVar8 = piStack_7c4[1];
              piStack_7c4[1] = iVar8 + -1;
              auVar44._0_4_ = iVar8;
              if (iVar8 == 0) {
                uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_7c4);
                uStack_6a8 = auVar41._0_8_;
                (**(code **)((ulonglong)*(uint *)(*piStack_7c4 + 8) * 4))(uVar34);
                iVar8 = piVar7[2];
                if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
                }
                auVar5._12_4_ = 0;
                auVar5._0_12_ = auVar44._4_12_;
                auVar44 = auVar5 << 0x20;
                auVar41._0_8_ = uStack_6a8;
              }
            }
            goto code_r0x80bee52c;
          }
          goto code_r0x80bee56c;
        }
        uStack_80c = 4;
        uStack_810 = 0x13a0d4;
        uStack_9e0 = 0x40013a0d4;
        pcVar15 = (char *)unnamed_function_7014(uVar11,&uStack_9e0);
        uStack_6b0._0_4_ = (undefined8 ******)((uint)(undefined8 ******)uStack_6b0 & 0xffffff);
        uStack_6b8._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_6b8 & 0xffffff00)
        ;
        puVar12 = *(undefined8 **)(pcVar15 + 0x10);
        if (*pcVar15 != '\x03') {
          puVar12 = &uStack_6b8;
        }
        if (*(char *)((int)puVar12 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pauStack_110,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
        }
        else {
          uStack_108 = *(undefined8 *******)(puVar12 + 1);
          pauStack_110 = (undefined1 (*) [16])*puVar12;
          ppauStack_10c = (undefined1 (**) [16])((ulonglong)*puVar12 >> 0x20);
        }
        ppauVar30 = ppauStack_10c;
        if (-1 < uStack_108._3_1_) {
          ppauVar30 = (undefined1 (**) [16])(int)uStack_108._3_1_;
        }
        if (ppauVar30 == (undefined1 (**) [16])0x0) {
          auVar48._8_8_ = auVar45._8_8_;
          auVar48._0_8_ = 0x4028000000000000;
        }
        else {
          iVar21 = (int)uStack_6d0._3_1_;
          iVar8 = uStack_6d8._4_4_;
          if (-1 < iVar21) {
            iVar8 = iVar21;
          }
          uVar13 = iVar8 + 5;
          if (0x7fffffee < uVar13) goto code_r0x80bee56c;
          puVar12 = (undefined8 *)uStack_6d8;
          if (uVar13 < 0xb) {
            uStack_7f8._0_4_ = CONCAT13((char)uVar13,(undefined3)uStack_7f8);
            puVar16 = &uStack_800;
          }
          else {
            puVar16 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
            uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,(uVar13 & 0x7ffffff0) + 0x80000010);
            uStack_800 = CONCAT44(uVar13,puVar16);
          }
          if (iVar8 != 0) {
            if (-1 < iVar21) {
              puVar12 = &uStack_6d8;
            }
            memory_copy(0,0,iVar8,puVar12,puVar16);
          }
          puVar20 = (undefined4 *)((int)puVar16 + iVar8);
          *(undefined1 *)((int)puVar20 + 5) = 0;
          *(undefined1 *)(puVar20 + 1) = uRam0013a0d7;
          *puVar20 = uRam0013a0d3;
          uStack_6a0 = 0;
          piStack_69c = (int *)0x402e0000;
          uStack_6a8._0_4_ = 0;
          uStack_6a8._4_4_ = (int *)0x402e0000;
          uStack_6b0 = auVar43._0_8_ + 1.0;
          uStack_6b8._0_4_ = (undefined1 (*) [16])0x0;
          uStack_6b8._4_4_ = (undefined8 *******)0x40280000;
          uVar14 = unnamed_function_11289(&uStack_800,&uStack_6b8,&pauStack_110,auStack_158);
          ppppppuVar17 = (undefined8 ******)unnamed_function_10542(param2,uVar14);
          uStack_748 = CONCAT44(uStack_748._4_4_,ppppppuVar17);
          ppppppuStack_6f0 =
               (undefined8 ******)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
          auStack_7d0._0_4_ = ppppppuVar28;
          uStack_7d8 = (double)CONCAT44(&uStack_748,&ppppppuStack_6f0);
          if (*(int *)(param1 + 0x18) == *(int *)(param1 + 0x14)) {
            unnamed_function_350(&uStack_7d8);
            pppppppuVar31 = (undefined8 *******)ppppppuStack_6f0;
          }
          else {
            *ppppppuStack_6f0 = (undefined8 *****)ppppppuVar17;
            pppppppuVar31 = (undefined8 *******)ppppppuStack_6f0 + 1;
          }
          *(int *)(param1 + 0x14) = (int)pppppppuVar31 - *(int *)(param1 + 0x10) >> 2;
          if (uStack_7f8._3_1_ < '\0') {
            unnamed_function_14769((undefined4)uStack_800);
          }
          auVar48._8_8_ = auVar45._8_8_;
          auVar48._0_8_ = 0x4040800000000000;
        }
        uStack_7d8 = auVar48._0_8_;
        auVar44._4_12_ = auVar48._4_12_;
        uStack_814 = 4;
        uStack_818 = 0x130738;
        _auStack_7c0 = 0x4031000000000000;
        stack0xfffff838 = (*(double *)(param1 + 0x20) - uStack_7d8) + -12.0;
        auStack_7d0._0_8_ = auVar43._0_8_;
        uStack_9e8 = 0x400130738;
        pcVar15 = (char *)unnamed_function_7014(uVar11,&uStack_9e8);
        uStack_740 = (undefined4 *)((uint)uStack_740 & 0xffffff);
        uStack_748 = uStack_748 & 0xffffffffffffff00;
        puVar12 = *(undefined8 **)(pcVar15 + 0x10);
        if (*pcVar15 != '\x03') {
          puVar12 = &uStack_748;
        }
        if (*(char *)((int)puVar12 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&ppppppuStack_6f0,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
        }
        else {
          uStack_6e8 = *(uint *)(puVar12 + 1);
          ppppppuStack_6f0 = (undefined8 ******)*puVar12;
          uStack_6ec = (undefined4)((ulonglong)*puVar12 >> 0x20);
        }
        uStack_81c = 5;
        uStack_820 = 0x137288;
        uStack_9f0 = 0x500137288;
        pcVar15 = (char *)unnamed_function_7014(uVar11,&uStack_9f0);
        pauVar57 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauVar57[1][2] = 0;
        *(undefined2 *)pauVar57[1] = uRam0016bd60;
        *pauVar57 = auRam0016bd50;
        iStack_764 = 0x12;
        uStack_760 = (undefined4 *)0x80000020;
        pauStack_768 = pauVar57;
        ppauVar30 = *(undefined1 (***) [16])(pcVar15 + 0x10);
        if (*pcVar15 != '\x03') {
          ppauVar30 = &pauStack_768;
        }
        if (*(char *)((int)ppauVar30 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_758,*ppauVar30,ppauVar30[1]);
        }
        else {
          uStack_750 = ppauVar30[2];
          uStack_758 = *(ulonglong *)ppauVar30;
        }
        puVar12 = (undefined8 *)uStack_758;
        if (-1 < (int)uStack_750) {
          puVar12 = &uStack_758;
        }
        unnamed_function_8884(&uStack_6b8,12.0,0x16b551,puVar12,0x1332a9,0);
        uVar11 = unnamed_function_11280(&uStack_6d8,&uStack_7d8,&ppppppuStack_6f0,&uStack_6b8);
        uVar11 = unnamed_function_10542(param2,uVar11);
        uStack_780 = CONCAT44(uStack_780._4_4_,uVar11);
        apuStack_774[0] = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
        uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,ppppppuVar28);
        uStack_800 = CONCAT44(&uStack_780,apuStack_774);
        if (*(int *)(param1 + 0x18) == *(int *)(param1 + 0x14)) {
          unnamed_function_350(&uStack_800);
          puVar20 = apuStack_774[0];
        }
        else {
          *apuStack_774[0] = uVar11;
          puVar20 = apuStack_774[0] + 1;
        }
        piVar7 = piStack_694;
        *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
        if ((piStack_694 != (int *)0x0) &&
           (iVar8 = piStack_694[1], piStack_694[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44(uVar9,piStack_694);
          (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar34);
          uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar34 = CONCAT44(uVar9,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
          }
        }
        piVar7 = piStack_69c;
        auVar41._0_8_ = uStack_6a8;
        if ((piStack_69c != (int *)0x0) &&
           (iVar8 = piStack_69c[1], piStack_69c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44(uVar9,piStack_69c);
          (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar34);
          uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0)) {
            uVar34 = CONCAT44(uVar9,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
            auVar41._0_8_ = uStack_6a8;
          }
        }
        uStack_6a8._4_4_ = (int *)((ulonglong)auVar41._0_8_ >> 0x20);
        piVar7 = uStack_6a8._4_4_;
        if ((uStack_6a8._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_6a8._4_4_[1], uStack_6a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          iVar8 = *uStack_6a8._4_4_;
          uVar34 = CONCAT44(uVar9,uStack_6a8._4_4_);
          uStack_6a8 = auVar41._0_8_;
          (**(code **)((ulonglong)*(uint *)(iVar8 + 8) * 4))(uVar34);
          uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0)) {
            uVar34 = CONCAT44(uVar9,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
            auVar41._0_8_ = uStack_6a8;
          }
        }
        if ((int)uStack_750 < 0) {
          uStack_6a8 = auVar41._0_8_;
          unnamed_function_14769((undefined8 *)uStack_758);
          auVar41._0_8_ = uStack_6a8;
        }
        uVar34 = CONCAT44(uVar9,pauVar57);
        uStack_6a8 = auVar41._0_8_;
        unnamed_function_14769(pauVar57);
        auVar41._0_8_ = uStack_6a8;
        if ((int)uStack_6e8 < 0) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),ppppppuStack_6f0);
          unnamed_function_14769(ppppppuStack_6f0);
          auVar41._0_8_ = uStack_6a8;
        }
        auVar44._0_4_ = CONCAT31(0,-1 < (int)uStack_108);
        if (auVar44._0_4_ == 0) {
          auVar44._0_4_ = (uint)pauStack_110;
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),pauStack_110);
          uStack_6a8 = auVar41._0_8_;
          unnamed_function_14769(pauStack_110);
          auVar41._0_8_ = uStack_6a8;
        }
      }
      else {
        uStack_714 = 4;
        uStack_718 = 0x147772;
        uStack_7d8 = 12.0;
        _auStack_7c0 = 0x4031000000000000;
        stack0xfffff838 = *(double *)(param1 + 0x20) + -24.0;
        auStack_7d0._0_8_ = auVar43._0_8_;
        uStack_ad8 = 0x400147772;
        pcVar15 = (char *)unnamed_function_7014(uVar11,&uStack_ad8);
        uStack_6e8 = uStack_6e8 & 0xffffff;
        ppppppuStack_6f0 = (undefined8 ******)((uint)ppppppuStack_6f0 & 0xffffff00);
        pppppppuVar31 = *(undefined8 ********)(pcVar15 + 0x10);
        if (*pcVar15 != '\x03') {
          pppppppuVar31 = &ppppppuStack_6f0;
        }
        if (*(char *)((int)pppppppuVar31 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pauStack_110,*pppppppuVar31,pppppppuVar31[1]);
        }
        else {
          uStack_108 = pppppppuVar31[2];
          pauStack_110 = (undefined1 (*) [16])*(undefined8 *)pppppppuVar31;
          ppauStack_10c = (undefined1 (**) [16])((ulonglong)*(undefined8 *)pppppppuVar31 >> 0x20);
        }
        unnamed_function_8884(&uStack_6b8,11.0,0x16b562,0x16bce0,0x1332a9,0);
        uVar11 = unnamed_function_11280(&uStack_6d8,&uStack_7d8,&pauStack_110,&uStack_6b8);
        uVar34 = CONCAT44(uVar9,param2);
        uVar9 = unnamed_function_10542(param2,uVar11);
        uStack_758._0_4_ = (undefined8 *)uVar9;
        puVar20 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
        uStack_748 = CONCAT44(uStack_748._4_4_,puVar20);
        uStack_7f8 = (double)CONCAT44(uStack_7f8._4_4_,ppppppuVar28);
        uStack_800 = CONCAT44(&uStack_758,&uStack_748);
        if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),&uStack_800);
          unnamed_function_350(&uStack_800);
          puVar20 = (undefined4 *)uStack_748;
        }
        else {
          *puVar20 = uVar9;
          puVar20 = puVar20 + 1;
        }
        piVar7 = piStack_694;
        *(int *)(param1 + 0x14) = (int)puVar20 - *(int *)(param1 + 0x10) >> 2;
        if ((piStack_694 != (int *)0x0) &&
           (iVar8 = piStack_694[1], piStack_694[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_694);
          (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar34);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
          }
        }
        piVar7 = piStack_69c;
        auVar41._0_8_ = uStack_6a8;
        if ((piStack_69c != (int *)0x0) &&
           (iVar8 = piStack_69c[1], piStack_69c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piStack_69c);
          (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar34);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0)) {
            uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            auVar41._0_8_ = uStack_6a8;
          }
        }
        uStack_6a8._4_4_ = (int *)((ulonglong)auVar41._0_8_ >> 0x20);
        piVar7 = uStack_6a8._4_4_;
        if ((uStack_6a8._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_6a8._4_4_[1], uStack_6a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          iVar8 = *uStack_6a8._4_4_;
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uStack_6a8._4_4_);
          uStack_6a8 = auVar41._0_8_;
          (**(code **)((ulonglong)*(uint *)(iVar8 + 8) * 4))(uVar34);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, auVar41._0_8_ = uStack_6a8, iVar8 == 0)) {
            uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar34);
            auVar41._0_8_ = uStack_6a8;
          }
        }
        auVar44._0_4_ = CONCAT31(0,-1 < (int)uStack_108);
        auVar44._4_12_ = auVar52;
        if (auVar44._0_4_ == 0) {
          auVar44._0_4_ = (uint)pauStack_110;
          uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),pauStack_110);
          uStack_6a8 = auVar41._0_8_;
          unnamed_function_14769(pauStack_110);
          auVar41._0_8_ = uStack_6a8;
        }
      }
code_r0x80bee52c:
      auVar49._8_8_ = auVar44._8_8_;
      auVar49._0_8_ = auVar43._0_8_ + 19.0;
      auVar52 = auVar49._4_12_;
      uStack_6a8 = auVar41._0_8_;
code_r0x80bee53b:
      if ((int)uStack_6d0 < 0) {
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),(undefined8 *)uStack_6d8);
        unnamed_function_14769((undefined8 *)uStack_6d8);
      }
      uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
      uVar27 = uVar27 + 1;
      auVar43._0_8_ = auVar49._0_8_;
      if (*pcVar18 != '\x04') goto code_r0x80bee571;
      goto code_r0x80beb541;
    }
    auVar43._0_8_ = 51.0;
    goto code_r0x80bee57e;
  }
  if (*(int *)(param1 + 0x14) != 0) {
    iVar8 = *(int *)(param1 + 0x14) << 2;
    puVar20 = *(undefined4 **)(param1 + 0x10);
    do {
      unnamed_function_10544(param2,*puVar20);
      puVar20 = puVar20 + 1;
      iVar8 = iVar8 + -4;
    } while (iVar8 != 0);
  }
  *(undefined4 *)(param1 + 0x14) = 0;
  unnamed_function_11361(param1,0);
  uStack_68 = 5;
  uStack_6c = 0x13d3fa;
  uStack_d8 = 0x50013d3fa;
  iVar8 = unnamed_function_7015(param3,&uStack_d8);
  if (iVar8 == 0) {
    uVar34 = 0x4070800000000000;
  }
  else {
    uStack_70 = 5;
    uStack_74 = 0x13d3fa;
    uStack_e0 = 0x50013d3fa;
    pcVar18 = (char *)unnamed_function_7014(param3,&uStack_e0);
    uVar34 = *(undefined8 *)(pcVar18 + 8);
    if (1 < (byte)(*pcVar18 - 1U)) {
      uVar34 = 0x4070800000000000;
    }
  }
  *(undefined8 *)(param1 + 0x20) = uVar34;
code_r0x80bee88c:
  *(byte *)(*(int *)(param1 + 0xc) + 0x90) = *(byte *)(param1 + 0x30) ^ 1;
code_r0x80bee89e:
  uStack_78 = 4;
  uStack_7c = 0x145459;
  uStack_f0 = 0x400145459;
  uVar19 = 0;
  iVar8 = unnamed_function_7015(param3,&uStack_f0);
  if (iVar8 == 0) {
    uStack_80 = 6;
    uStack_84 = 0x137620;
    uStack_f8 = 0x600137620;
    iVar8 = unnamed_function_7015(param3,&uStack_f8);
    if (iVar8 == 0) {
      return;
    }
    uStack_88 = 6;
    uStack_8c = 0x137620;
    uStack_100 = 0x600137620;
    pcVar18 = (char *)unnamed_function_7014(param3,&uStack_100);
    uStack_21 = 0;
    auStack_2c[0] = 0;
    puVar12 = *(undefined8 **)(pcVar18 + 0x10);
    if (*pcVar18 != '\x03') {
      puVar12 = (undefined8 *)auStack_2c;
    }
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      iStack_10 = *(int *)(puVar12 + 1);
      uStack_18 = *puVar12;
    }
    iVar8 = unnamed_function_10549(&uStack_18);
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if (iVar8 == 0) {
      return;
    }
    unnamed_function_10555();
    auVar43._0_8_ = dRam001de1a8;
    auVar41._0_8_ = *(double *)(iVar8 + 0x480);
    dVar33 = *(double *)(iVar8 + 0x460);
    dVar58 = *(double *)(iVar8 + 0x450);
    dVar59 = *(double *)(iVar8 + 0x470);
    dVar61 = *(double *)(iVar8 + 0x458);
    auVar26 = *(undefined1 (*) [16])(iVar8 + 0x480);
    auVar50 = *(undefined1 (*) [16])(iVar8 + 0x460);
    auVar60 = *(undefined1 (*) [16])(iVar8 + 0x470);
    auVar49._0_8_ = auVar26._0_8_ + auVar50._0_8_ * 0.0 + auVar60._0_8_ * 0.0;
    if (*(char *)(param1 + 0x30) == '\0') {
      iVar8 = *(int *)(*(int *)(param1 + 8) + 0x3ac);
      iVar21 = (int)*(char *)(*(int *)(param1 + 8) + 0x3b3);
      dVar23 = *(double *)(param1 + 0x20);
      iVar22 = *(int *)(param1 + 0xc);
      *(undefined8 *)(iVar22 + 0x30) = 0;
      *(double *)(iVar22 + 0x28) = dVar23 + -24.0;
      *(undefined8 *)(iVar22 + 0x18) = 0x4028000000000000;
      uVar34 = 0x403e000000000000;
      if (-1 < iVar21) {
        iVar8 = iVar21;
      }
      if (iVar8 == 0) {
        uVar34 = 0x4024000000000000;
      }
      *(undefined8 *)(iVar22 + 0x20) = uVar34;
      dVar23 = 0.0;
      unnamed_function_11223(iVar22,iVar22 + 0x3a8,*(double *)(param1 + 0x20) + -24.0,0.0);
      iVar8 = *(int *)(param1 + 0xc);
      dVar24 = *(double *)(iVar8 + 0x1e0);
      if (dVar24 <= 0.0) {
        dVar24 = *(double *)(iVar8 + 0x4f0) + *(double *)(iVar8 + 0x4f8);
      }
      iVar21 = *(int *)(iVar8 + 0x3ac);
      if (-1 < *(char *)(iVar8 + 0x3b3)) {
        iVar21 = (int)*(char *)(iVar8 + 0x3b3);
      }
      if (iVar21 != 0) {
        uVar27 = 1;
        if (1 < *(uint *)(iVar8 + 0x4dc)) {
          uVar27 = *(uint *)(iVar8 + 0x4dc);
        }
        dVar23 = dVar24 * (double)uVar27;
      }
      *(double *)(iVar8 + 0x30) = dVar23;
      dVar24 = *(double *)(param1 + 0x20);
      iVar21 = *(int *)(param1 + 8);
      *(undefined8 *)(iVar21 + 0x30) = 0x4032000000000000;
      *(undefined8 *)(iVar21 + 0x20) = 0x4024000000000000;
      *(undefined8 *)(iVar21 + 0x18) = 0x4028000000000000;
      *(double *)(iVar21 + 0x28) = dVar24 + -24.0;
      dVar23 = dVar23 + *(double *)(iVar8 + 0x20) + 10.0;
    }
    else {
      dVar23 = *(double *)(param1 + 0x28);
    }
    dVar6 = dRam001de1b8;
    dVar24 = dRam001de1b0;
    dVar25 = *(double *)(param1 + 0x20);
    *(double *)(param2 + 0x30) = dVar23;
    *(double *)(param2 + 0x28) = dVar25;
    dVar35 = auVar49._0_8_ / auVar43._0_8_;
    dVar53 = (auVar26._8_8_ + auVar50._8_8_ * 0.0 + auVar60._8_8_ * 0.0) / auVar43._0_8_;
    auVar43._0_8_ =
         ((auVar41._0_8_ + dVar33 * dVar58 + dVar59 * dVar61) - auVar49._0_8_) / auVar43._0_8_;
    auVar41._0_8_ = auVar43._0_8_ + 8.0;
    if (dVar24 < dVar25 + dVar35 + auVar43._0_8_ + 8.0) {
      auVar41._0_8_ = -(dVar25 + 8.0);
    }
    auVar43._0_8_ = dVar6 - (dVar53 + dVar23);
    if (auVar43._0_8_ <= -dVar53) {
      auVar43._0_8_ = -dVar53;
    }
    if (dVar53 + dVar23 <= dVar6) {
      auVar43._0_8_ = 0.0;
    }
    auVar51._0_8_ = dVar35 + auVar41._0_8_;
    auVar51._8_8_ = dVar53 + auVar43._0_8_;
    *(undefined1 (*) [16])(param2 + 0x18) = auVar51;
    uVar34 = *(undefined8 *)(param1 + 0x20);
    iVar8 = *(int *)(param1 + 4);
    *(undefined1 (*) [16])(iVar8 + 0x18) = ZEXT816(0);
    *(double *)(iVar8 + 0x30) = dVar23;
    *(undefined8 *)(iVar8 + 0x28) = uVar34;
    uVar19 = 1;
    if (*(char *)(param1 + 0x30) == '\x01') {
      uVar34 = 0x3ff0000000000000;
      if (*(char *)(param1 + 0x31) == '\0') {
        uVar34 = 0x3fe70a3d70a3d70a;
      }
    }
    else {
      uVar34 = 0x3ff0000000000000;
    }
    *(undefined8 *)(iVar8 + 0x98) = uVar34;
  }
  *(undefined1 *)(param2 + 0x90) = uVar19;
  uRam001f2fd8 = 0;
  return;
code_r0x80bee571:
  auVar43._0_8_ = auVar43._0_8_ + 7.0;
code_r0x80bee57e:
  *(double *)(param1 + 0x28) = auVar43._0_8_;
  if (uStack_198 < 0) {
    unnamed_function_14769((undefined4)uStack_1a0);
  }
  uVar11 = auStack_164._8_4_;
  if (((int *)auStack_164._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_164._8_4_ + 4), *(int *)(auStack_164._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar34 = CONCAT44(uVar9,auStack_164._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_164._8_4_ + 8) * 4))(uVar34);
    uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar8 = *(int *)(uVar11 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar34 = CONCAT44(uVar9,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar34);
      uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar11 = auStack_164._0_4_;
  if (((int *)auStack_164._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_164._0_4_ + 4), *(int *)(auStack_164._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar34 = CONCAT44(uVar9,auStack_164._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_164._0_4_ + 8) * 4))(uVar34);
    uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar8 = *(int *)(uVar11 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar34 = CONCAT44(uVar9,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar34);
      uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar11 = auStack_178._12_4_;
  if (((int *)auStack_178._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_178._12_4_ + 4), *(int *)(auStack_178._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar34 = CONCAT44(uVar9,auStack_178._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._12_4_ + 8) * 4))(uVar34);
    uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar8 = *(int *)(uVar11 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar34 = CONCAT44(uVar9,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar34);
      uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar11 = auStack_13c._8_4_;
  if (((int *)auStack_13c._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_13c._8_4_ + 4), *(int *)(auStack_13c._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar34 = CONCAT44(uVar9,auStack_13c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_13c._8_4_ + 8) * 4))(uVar34);
    uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar8 = *(int *)(uVar11 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar34 = CONCAT44(uVar9,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar34);
      uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar11 = auStack_13c._0_4_;
  if (((int *)auStack_13c._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_13c._0_4_ + 4), *(int *)(auStack_13c._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar34 = CONCAT44(uVar9,auStack_13c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_13c._0_4_ + 8) * 4))(uVar34);
    uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    iVar8 = *(int *)(uVar11 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar34 = CONCAT44(uVar9,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar34);
      uVar9 = (undefined4)((ulonglong)uVar34 >> 0x20);
    }
  }
  uVar11 = auStack_150._12_4_;
  if (((int *)auStack_150._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_150._12_4_ + 4), *(int *)(auStack_150._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._12_4_ + 8) * 4))
              (CONCAT44(uVar9,auStack_150._12_4_));
    iVar8 = *(int *)(uVar11 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  if ((int)uStack_124 < 0) {
    unnamed_function_14769(ppppppuStack_12c);
  }
  goto code_r0x80bee88c;
}



/* F11361   WASM index 11361  Address 0x80beecb9 */

void unnamed_function_11361(int param1,uint param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int *piVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  int iVar12;
  int iVar13;
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined1 auStack_5f8 [16];
  undefined1 auStack_5e8 [16];
  undefined8 uStack_5d8;
  undefined1 auStack_5d0 [16];
  undefined1 auStack_5c0 [16];
  undefined8 uStack_5b0;
  undefined1 auStack_5a8 [16];
  undefined8 uStack_598;
  undefined1 auStack_590 [16];
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined1 auStack_560 [16];
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [16];
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined4 uStack_368;
  int *piStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 auStack_348 [16];
  undefined4 uStack_338;
  int *piStack_334;
  undefined4 uStack_330;
  int iStack_32c;
  int *piStack_328;
  int *piStack_324;
  undefined1 uStack_320;
  undefined7 uStack_31f;
  undefined8 uStack_318;
  undefined4 *puStack_310;
  undefined4 *puStack_30c;
  undefined1 auStack_308 [16];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined1 uStack_2f0;
  undefined7 uStack_2ef;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 uStack_2c0;
  undefined7 uStack_2bf;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  undefined8 uStack_288;
  undefined4 uStack_280;
  int *piStack_27c;
  undefined8 uStack_278;
  int *piStack_270;
  int *piStack_26c;
  undefined1 uStack_268;
  undefined7 uStack_267;
  undefined8 uStack_260;
  undefined4 uStack_258;
  int *piStack_254;
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [12];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  int *piStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  undefined8 uStack_208;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined8 uStack_198;
  int *piStack_190;
  int *piStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int *piStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  char acStack_28 [8];
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  if (param2 != *(byte *)(param1 + 0x31)) {
    *(char *)(param1 + 0x31) = (char)param2;
    if (param2 == 0) {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uStack_8;
      _auStack_10 = auVar3 << 0x40;
      _auStack_20 = ZEXT816(0);
      acStack_28[0] = '\x05';
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x174360;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      uStack_8._0_4_ = puVar8 + 3;
      uStack_8._4_4_ = puVar8;
      unnamed_function_240(*(int *)(param1 + 4) + 0x2c0,acStack_28);
      piVar5 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar6 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
        iVar12 = *(int *)(uVar6 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar5 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      unnamed_function_11196(*(undefined4 *)(param1 + 4));
      unnamed_function_11278(*(undefined4 *)(param1 + 4),param1 + 0x34,param1 + 0x40);
      pauVar11 = (undefined1 (*) [16])0x16bccd;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uStack_8;
      _auStack_10 = auVar2 << 0x40;
      _auStack_20 = ZEXT816(0);
      acStack_28[0] = '\x05';
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x174360;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      uStack_8._0_4_ = puVar8 + 3;
      uStack_8._4_4_ = puVar8;
      uStack_38 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      uStack_50 = 5;
      piStack_2c = (int *)export::_Znwm(0x18);
      piStack_2c[5] = 0;
      *piStack_2c = 0x174360;
      *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
      piStack_30 = piStack_2c + 3;
      _auStack_60 = ZEXT816(0);
      uStack_70 = 0;
      uStack_68 = 0;
      piStack_64 = (int *)0x0;
      uStack_78 = 4;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      auStack_5c._0_4_ = puVar8;
      uStack_98 = 0;
      uStack_a0 = 3;
      auStack_60 = (undefined1  [4])(puVar8 + 3);
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      *puVar8 = 0x174328;
      *(undefined8 *)(puVar8 + 1) = 0;
      pauVar11 = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined8 *)(puVar8 + 4) = 0x8000002000000010;
      puVar8[3] = pauVar11;
      pauVar11[1][0] = 0;
      *pauVar11 = auRam0016ba93;
      puStack_90 = puVar8 + 3;
      auStack_88 = ZEXT816(0);
      auStack_388 = ZEXT816(0);
      auStack_3a0._1_7_ = uStack_9f;
      auStack_3a0[0] = uStack_a0;
      auStack_3a0._8_8_ = uStack_98;
      uStack_390 = CONCAT44(puVar8,puStack_90);
      puStack_8c = puVar8;
      unnamed_function_7013(&uStack_78,auStack_3a0);
      uStack_c0 = 0;
      uStack_c8 = 3;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      *puVar8 = 0x174328;
      *(undefined8 *)(puVar8 + 1) = 0;
      puVar7 = (undefined8 *)export::_Znwm(0x10);
      *(undefined8 *)(puVar8 + 4) = 0x800000100000000f;
      puVar8[3] = puVar7;
      *(undefined1 *)((int)puVar7 + 0xf) = 0;
      *(ulonglong *)((int)puVar7 + 7) = CONCAT71(uRam0016c478,uRam0016c477);
      *puVar7 = CONCAT17(uRam0016c477,uRam0016c470);
      puStack_b8 = puVar8 + 3;
      auStack_b0 = ZEXT816(0);
      auStack_3b0 = ZEXT816(0);
      auStack_3c8._1_7_ = uStack_c7;
      auStack_3c8[0] = uStack_c8;
      auStack_3c8._8_8_ = uStack_c0;
      uStack_3b8 = CONCAT44(puVar8,puStack_b8);
      puStack_b4 = puVar8;
      unnamed_function_7013(&uStack_78,auStack_3c8);
      uStack_cc = 5;
      uStack_d0 = 0x144479;
      uStack_f8 = 2;
      uStack_f0 = 0x4066800000000000;
      uStack_e8 = 0;
      auStack_e0 = ZEXT816(0);
      uStack_3f0 = 0x4066800000000000;
      uStack_3e8 = 0;
      auStack_3e0 = ZEXT816(0);
      uStack_3d0 = 0x500144479;
      uStack_3f8 = CONCAT71(uStack_f7,2);
      unnamed_function_7016(&uStack_50,&uStack_3d0,&uStack_3f8);
      uStack_fc = 5;
      uStack_100 = 0x134a0a;
      uStack_428 = CONCAT71(uStack_77,uStack_78);
      uStack_120 = uStack_70;
      uStack_118 = uStack_68;
      piStack_114 = piStack_64;
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      uStack_110 = auStack_60;
      iStack_10c = auStack_5c._0_4_;
      if (auStack_5c._0_4_ != 0) {
        *(int *)(auStack_5c._0_4_ + 4) = *(int *)(auStack_5c._0_4_ + 4) + 1;
      }
      uStack_108 = auStack_5c._4_4_;
      iStack_104 = auStack_5c._8_4_;
      if (auStack_5c._8_4_ != 0) {
        *(int *)(auStack_5c._8_4_ + 4) = *(int *)(auStack_5c._8_4_ + 4) + 1;
      }
      uStack_400 = 0x500134a0a;
      auStack_420._8_4_ = uStack_68;
      auStack_420._0_8_ = uStack_70;
      auStack_420._12_4_ = piStack_64;
      auStack_410 = _auStack_60;
      uStack_128 = uStack_428;
      unnamed_function_7016(&uStack_50,&uStack_400,&uStack_428);
      uStack_12c = 4;
      uStack_130 = 0x13ba9a;
      uStack_458 = CONCAT71(uStack_4f,uStack_50);
      uStack_150 = uStack_48;
      uStack_148 = uStack_40;
      piStack_144 = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_140 = (undefined4)uStack_38;
      iStack_13c = (int)uStack_38._4_4_;
      if (uStack_38._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
      }
      piStack_138 = piStack_30;
      piStack_134 = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      uStack_430 = 0x40013ba9a;
      auStack_450._8_4_ = uStack_40;
      auStack_450._0_8_ = uStack_48;
      auStack_450._12_4_ = piStack_3c;
      auStack_440._8_4_ = piStack_30;
      auStack_440._0_8_ = uStack_38;
      auStack_440._12_4_ = piStack_2c;
      uStack_158 = uStack_458;
      unnamed_function_7016(acStack_28,&uStack_430,&uStack_458);
      uStack_15c = 6;
      uStack_160 = 0x134125;
      uStack_188 = 2;
      uStack_180 = 0x4024000000000000;
      uStack_178 = 0;
      auStack_170 = ZEXT816(0);
      uStack_480 = 0x4024000000000000;
      uStack_478 = 0;
      auStack_470 = ZEXT816(0);
      uStack_460 = 0x600134125;
      uStack_488 = CONCAT71(uStack_187,2);
      unnamed_function_7016(acStack_28,&uStack_460,&uStack_488);
      uStack_198 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      piStack_19c = (int *)0x0;
      uStack_1b0 = 5;
      piStack_18c = (int *)export::_Znwm(0x18);
      piStack_18c[5] = 0;
      *piStack_18c = 0x174360;
      *(undefined1 (*) [16])(piStack_18c + 1) = ZEXT816(0);
      uStack_1b4 = 1;
      uStack_1b8 = 0x130162;
      uStack_1e0 = 2;
      auStack_4a0 = ZEXT816(0);
      uStack_1d0 = 0;
      uStack_1d8 = 0x4000000000000000;
      piStack_190 = piStack_18c + 3;
      uStack_4b0 = 0x4000000000000000;
      uStack_4a8 = 0;
      uStack_490 = 0x100130162;
      uStack_4b8 = CONCAT71(uStack_1df,2);
      auStack_1c8 = auStack_4a0;
      unnamed_function_7016(&uStack_1b0,&uStack_490,&uStack_4b8);
      uStack_1e4 = 5;
      uStack_1e8 = 0x137288;
      uStack_208 = 0;
      uStack_210 = 3;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      *puVar8 = 0x174328;
      *(undefined8 *)(puVar8 + 1) = 0;
      pauVar11 = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined8 *)(puVar8 + 4) = 0x8000002000000011;
      puVar8[3] = pauVar11;
      pauVar11[1][1] = 0;
      pauVar11[1][0] = uRam0016bca5;
      *pauVar11 = auRam0016bc95;
      puStack_200 = puVar8 + 3;
      auStack_1f8 = ZEXT816(0);
      auStack_4d0 = ZEXT816(0);
      uStack_4c0 = CONCAT44(uStack_1e4,uStack_1e8);
      auStack_4e8._1_7_ = uStack_20f;
      auStack_4e8[0] = uStack_210;
      auStack_4e8._8_8_ = uStack_208;
      uStack_4d8 = CONCAT44(puVar8,puStack_200);
      puStack_1fc = puVar8;
      unnamed_function_7016(&uStack_1b0,&uStack_4c0,auStack_4e8);
      uStack_214 = 6;
      uStack_218 = 0x137f1b;
      uStack_518 = CONCAT71(uStack_1af,uStack_1b0);
      uStack_238 = uStack_1a8;
      uStack_230 = uStack_1a0;
      piStack_22c = piStack_19c;
      if (piStack_19c != (int *)0x0) {
        piStack_19c[1] = piStack_19c[1] + 1;
      }
      uStack_228 = (undefined4)uStack_198;
      iStack_224 = (int)uStack_198._4_4_;
      if (uStack_198._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_198._4_4_ + 4) = *(int *)((int)uStack_198._4_4_ + 4) + 1;
      }
      piStack_220 = piStack_190;
      piStack_21c = piStack_18c;
      if (piStack_18c != (int *)0x0) {
        piStack_18c[1] = piStack_18c[1] + 1;
      }
      uStack_4f0 = 0x600137f1b;
      auStack_510._8_4_ = uStack_1a0;
      auStack_510._0_8_ = uStack_1a8;
      auStack_510._12_4_ = piStack_19c;
      auStack_500._8_4_ = piStack_190;
      auStack_500._0_8_ = uStack_198;
      auStack_500._12_4_ = piStack_18c;
      uStack_240 = uStack_518;
      unnamed_function_7016(acStack_28,&uStack_4f0,&uStack_518);
      _auStack_250 = ZEXT816(0);
      uStack_260 = 0;
      uStack_258 = 0;
      piStack_254 = (int *)0x0;
      uStack_268 = 4;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      auStack_24c._0_4_ = puVar8;
      auStack_250 = (undefined1  [4])(puVar8 + 3);
      uStack_278 = 0;
      uStack_288 = 0;
      uStack_280 = 0;
      piStack_27c = (int *)0x0;
      uStack_290 = 5;
      piStack_26c = (int *)export::_Znwm(0x18);
      piStack_26c[5] = 0;
      *piStack_26c = 0x174360;
      *(undefined1 (*) [16])(piStack_26c + 1) = ZEXT816(0);
      uStack_294 = 1;
      uStack_298 = 0x12f853;
      uStack_2c0 = 2;
      auStack_530 = ZEXT816(0);
      uStack_2b0 = 0;
      uStack_2b8 = 0x4010000000000000;
      piStack_270 = piStack_26c + 3;
      uStack_540 = 0x4010000000000000;
      uStack_538 = 0;
      uStack_520 = 0x10012f853;
      uStack_548 = CONCAT71(uStack_2bf,2);
      auStack_2a8 = auStack_530;
      unnamed_function_7016(&uStack_290,&uStack_520,&uStack_548);
      uStack_2c4 = 1;
      uStack_2c8 = 0x12f06b;
      uStack_2f0 = 2;
      uStack_2e8 = 0x4010000000000000;
      uStack_2e0 = 0;
      auStack_2d8 = ZEXT816(0);
      uStack_570 = 0x4010000000000000;
      uStack_568 = 0;
      auStack_560 = ZEXT816(0);
      uStack_550 = 0x10012f06b;
      uStack_578 = CONCAT71(uStack_2ef,2);
      unnamed_function_7016(&uStack_290,&uStack_550,&uStack_578);
      uStack_2f4 = 5;
      uStack_2f8 = 0x137288;
      uStack_318 = 0;
      uStack_320 = 3;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      *puVar8 = 0x174328;
      *(undefined8 *)(puVar8 + 1) = 0;
      pauVar11 = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined8 *)(puVar8 + 4) = 0x8000002000000012;
      puVar8[3] = pauVar11;
      pauVar11[1][2] = 0;
      *(undefined2 *)pauVar11[1] = uRam0016bb86;
      *pauVar11 = auRam0016bb76;
      puStack_310 = puVar8 + 3;
      auStack_308 = ZEXT816(0);
      auStack_590 = ZEXT816(0);
      uStack_580 = CONCAT44(uStack_2f4,uStack_2f8);
      auStack_5a8._1_7_ = uStack_31f;
      auStack_5a8[0] = uStack_320;
      auStack_5a8._8_8_ = uStack_318;
      uStack_598 = CONCAT44(puVar8,puStack_310);
      puStack_30c = puVar8;
      unnamed_function_7016(&uStack_290,&uStack_580,auStack_5a8);
      auStack_5d0._1_7_ = uStack_28f;
      auStack_5d0[0] = uStack_290;
      auStack_5d0._8_8_ = uStack_288;
      uStack_338 = uStack_280;
      piStack_334 = piStack_27c;
      if (piStack_27c != (int *)0x0) {
        piStack_27c[1] = piStack_27c[1] + 1;
      }
      uStack_330 = (undefined4)uStack_278;
      iStack_32c = (int)uStack_278._4_4_;
      if (uStack_278._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_278._4_4_ + 4) = *(int *)((int)uStack_278._4_4_ + 4) + 1;
      }
      piStack_328 = piStack_270;
      piStack_324 = piStack_26c;
      if (piStack_26c != (int *)0x0) {
        piStack_26c[1] = piStack_26c[1] + 1;
      }
      uStack_5b0 = CONCAT44(piStack_26c,piStack_270);
      auStack_5c0._4_4_ = piStack_27c;
      auStack_5c0._0_4_ = uStack_280;
      auStack_5c0._8_4_ = (undefined4)uStack_278;
      auStack_5c0._12_4_ = uStack_278._4_4_;
      auStack_348 = auStack_5d0;
      unnamed_function_7013(&uStack_268,auStack_5d0);
      uStack_34c = 7;
      uStack_350 = 0x13400e;
      uStack_600 = CONCAT71(uStack_267,uStack_268);
      uStack_370 = uStack_260;
      uStack_368 = uStack_258;
      piStack_364 = piStack_254;
      if (piStack_254 != (int *)0x0) {
        piStack_254[1] = piStack_254[1] + 1;
      }
      uStack_360 = auStack_250;
      iStack_35c = auStack_24c._0_4_;
      if (auStack_24c._0_4_ != 0) {
        *(int *)(auStack_24c._0_4_ + 4) = *(int *)(auStack_24c._0_4_ + 4) + 1;
      }
      uStack_358 = auStack_24c._4_4_;
      iStack_354 = auStack_24c._8_4_;
      if (auStack_24c._8_4_ != 0) {
        *(int *)(auStack_24c._8_4_ + 4) = *(int *)(auStack_24c._8_4_ + 4) + 1;
      }
      uStack_5d8 = 0x70013400e;
      auStack_5f8._8_4_ = uStack_258;
      auStack_5f8._0_8_ = uStack_260;
      auStack_5f8._12_4_ = piStack_254;
      auStack_5e8 = _auStack_250;
      uStack_378 = uStack_600;
      unnamed_function_7016(acStack_28,&uStack_5d8,&uStack_600);
      unnamed_function_241(*(int *)(param1 + 4) + 0x2c0,acStack_28);
      unnamed_function_11196(*(undefined4 *)(param1 + 4));
      piVar5 = piStack_26c;
      if ((piStack_26c != (int *)0x0) &&
         (iVar12 = piStack_26c[1], piStack_26c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_278._4_4_;
      if ((uStack_278._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_278._4_4_[1], uStack_278._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_278._4_4_ + 8) * 4))(uStack_278._4_4_);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_27c;
      if ((piStack_27c != (int *)0x0) &&
         (iVar12 = piStack_27c[1], piStack_27c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar6 = auStack_24c._8_4_;
      if (((int *)auStack_24c._8_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_24c._8_4_ + 4), *(int *)(auStack_24c._8_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24c._8_4_ + 8) * 4))(auStack_24c._8_4_);
        iVar12 = *(int *)(uVar6 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_24c._0_4_;
      if (((int *)auStack_24c._0_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_24c._0_4_ + 4), *(int *)(auStack_24c._0_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24c._0_4_ + 8) * 4))(auStack_24c._0_4_);
        iVar12 = *(int *)(uVar6 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar5 = piStack_254;
      if ((piStack_254 != (int *)0x0) &&
         (iVar12 = piStack_254[1], piStack_254[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar12 = piStack_18c[1], piStack_18c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_198._4_4_;
      if ((uStack_198._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uStack_198._4_4_);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar12 = piStack_19c[1], piStack_19c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar6 = auStack_5c._8_4_;
      if (((int *)auStack_5c._8_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_5c._8_4_ + 4), *(int *)(auStack_5c._8_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._8_4_ + 8) * 4))(auStack_5c._8_4_);
        iVar12 = *(int *)(uVar6 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_5c._0_4_;
      if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
        iVar12 = *(int *)(uVar6 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar5 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar12 = piStack_64[1], piStack_64[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar12 = piStack_2c[1], piStack_2c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar12 = piStack_3c[1], piStack_3c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar6 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
        iVar12 = *(int *)(uVar6 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar5 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      pauVar11 = (undefined1 (*) [16])0x16bce0;
    }
    iVar12 = *(int *)(param1 + 8);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uStack_18;
    _auStack_20 = auVar4 << 0x40;
    acStack_28[0] = '\x03';
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    *puVar9 = 0x174328;
    *(undefined8 *)(puVar9 + 1) = 0;
    pauVar10 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(puVar9 + 4) = 0x8000002000000012;
    pauVar10[1][2] = 0;
    *pauVar10 = *pauVar11;
    *(undefined2 *)pauVar10[1] = *(undefined2 *)pauVar11[1];
    puVar9[3] = pauVar10;
    *(undefined1 *)(iVar12 + 0x1a0) = 1;
    uStack_18._0_4_ = puVar9 + 3;
    uStack_18._4_4_ = puVar9;
    _auStack_10 = ZEXT816(0);
    puVar8 = (undefined4 *)0x1c0b90;
    if (acStack_28[0] == '\x03') {
      puVar8 = puVar9 + 3;
    }
    iVar13 = puVar8[1];
    if (-1 < *(char *)((int)puVar8 + 0xb)) {
      iVar13 = (int)*(char *)((int)puVar8 + 0xb);
    }
    if (iVar13 == 0) {
      uStack_50 = auRam001ce724[0];
      uStack_4f = auRam001ce724._1_7_;
      uStack_48 = auRam001ce724._8_8_;
    }
    else {
      auStack_610 = auRam001ce724;
      unnamed_function_11191(&uStack_50,acStack_28,auStack_610);
    }
    auVar1._1_7_ = uStack_4f;
    auVar1[0] = uStack_50;
    auVar1._8_8_ = uStack_48;
    *(undefined1 (*) [16])(iVar12 + 0x1a4) = auVar1;
    *(undefined4 *)(iVar12 + 0x1b8) = 0;
    piVar5 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar12 = piVar5[2];
      if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar6 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar12 = *(int *)(uVar6 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar5 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar12 = piVar5[2];
      if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar12 = *(int *)(param1 + 8);
    if (*(char *)(iVar12 + 0x4ef) < '\0') {
      **(undefined1 **)(iVar12 + 0x4e4) = 0;
      *(undefined4 *)(iVar12 + 0x4e8) = 0;
    }
    else {
      *(undefined1 *)(iVar12 + 0x4ef) = 0;
      *(undefined1 *)(iVar12 + 0x4e4) = 0;
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F11362   WASM index 11362  Address 0x80bf04f2 */

void unnamed_function_11362
               (int param1,undefined4 param2,undefined4 param3,undefined1 (*param4) [16],
               undefined4 param5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  iVar3 = unnamed_function_10541(0,param3);
  *(undefined1 (*) [16])(iVar3 + 0x28) = param4[1];
  *(undefined1 (*) [16])(iVar3 + 0x18) = *param4;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 4;
  uStack_48 = 0x13ba9a;
  uStack_68 = 0;
  uStack_70 = 3;
  piStack_20 = piStack_1c + 3;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *puVar4 = 0x174328;
  *(undefined8 *)(puVar4 + 1) = 0;
  uVar5 = unnamed_function_14745(param5);
  if (uVar5 < 0x7fffffef) {
    puVar7 = puVar4 + 3;
    if (uVar5 < 0xb) {
      *(char *)((int)puVar4 + 0x17) = (char)uVar5;
      puVar6 = puVar7;
    }
    else {
      puVar6 = (undefined4 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      puVar4[5] = (uVar5 & 0x7ffffff0) + 0x80000010;
      puVar4[4] = uVar5;
      puVar4[3] = puVar6;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,param5,puVar6);
    }
    *(undefined1 *)((int)puVar6 + uVar5) = 0;
    auStack_58 = ZEXT816(0);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    auStack_a0._1_7_ = uStack_6f;
    auStack_a0[0] = uStack_70;
    auStack_a0._8_8_ = uStack_68;
    uStack_90 = CONCAT44(puVar4,puVar7);
    uStack_88 = 0;
    uStack_80 = 0;
    puStack_60 = puVar7;
    puStack_5c = puVar4;
    unnamed_function_7016(auStack_40,&uStack_78,auStack_a0);
    unnamed_function_241(iVar3 + 0x2c0,auStack_40);
    unnamed_function_11196(iVar3);
    uStack_18 = unnamed_function_10542(param2,iVar3);
    puStack_14 = (undefined4 *)(*(int *)(param1 + 0x10) + *(int *)(param1 + 0x14) * 4);
    iStack_8 = param1 + 0x10;
    puStack_c = &uStack_18;
    ppuStack_10 = &puStack_14;
    if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
      unnamed_function_350(&ppuStack_10);
      puVar4 = puStack_14;
    }
    else {
      *puStack_14 = uStack_18;
      puVar4 = puStack_14 + 1;
    }
    piVar2 = piStack_1c;
    *(int *)(param1 + 0x14) = (int)puVar4 - *(int *)(param1 + 0x10) >> 2;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_38._12_4_;
    if (((int *)auStack_38._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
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



/* F11363   WASM index 11363  Address 0x80bf084d */

undefined4 * unnamed_function_11363(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce930;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F11364   WASM index 11364  Address 0x80bf095e */

void unnamed_function_11364(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce930;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F11365   WASM index 11365  Address 0x80bf0a71 */

undefined4 unnamed_function_11365(undefined4 param1)

{
  return 0x13c24a;
}



/* F11366   WASM index 11366  Address 0x80bf0a7a */

void unnamed_function_11366(undefined4 param1,int param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  uStack_14 = 4;
  uStack_18 = 0x130738;
  uStack_58 = 0x400130738;
  iVar1 = unnamed_function_7015(param3,&uStack_58);
  if (iVar1 != 0) {
    uStack_1c = 4;
    uStack_20 = 0x130738;
    uStack_60 = 0x400130738;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_60);
    uStack_21 = 0;
    auStack_2c[0] = 0;
    puVar4 = *(undefined8 **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar4 = (undefined8 *)auStack_2c;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      auStack_10._8_4_ = *(undefined4 *)(puVar4 + 1);
      auStack_10._0_8_ = *puVar4;
    }
    unnamed_function_10545(param2,auStack_10);
    if (auStack_10[0xb] < '\0') {
      unnamed_function_14769(auStack_10._0_4_);
    }
  }
  uStack_30 = 5;
  uStack_34 = 0x137288;
  uStack_68 = 0x500137288;
  iVar1 = unnamed_function_7015(param3,&uStack_68);
  if (iVar1 == 0) goto code_r0x80bf0c36;
  uStack_38 = 5;
  uStack_3c = 0x137288;
  uStack_70 = 0x500137288;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_70);
  *(undefined1 *)(param2 + 0x1a0) = 1;
  if (*pcVar2 == '\x03') {
    iVar5 = (int)*(char *)(*(int *)(pcVar2 + 0x10) + 0xb);
    iVar1 = *(int *)(*(int *)(pcVar2 + 0x10) + 4);
    if (-1 < iVar5) {
      iVar1 = iVar5;
    }
    if (iVar1 == 0) goto code_r0x80bf0c04;
    auStack_80 = auRam001ce724;
    unnamed_function_11191(auStack_10,pcVar2,auStack_80);
  }
  else {
code_r0x80bf0c04:
    auStack_10 = auRam001ce724;
  }
  *(undefined1 (*) [16])(param2 + 0x1a4) = auStack_10;
  *(undefined4 *)(param2 + 0x1b8) = 0;
  uRam001f2fd8 = 0;
code_r0x80bf0c36:
  uStack_40 = 7;
  uStack_44 = 0x14467c;
  uStack_88 = 0x70014467c;
  iVar1 = unnamed_function_7015(param3,&uStack_88);
  if (iVar1 != 0) {
    uStack_48 = 7;
    uStack_4c = 0x14467c;
    uStack_90 = 0x70014467c;
    uVar3 = unnamed_function_7014(param3,&uStack_90);
    uVar3 = unnamed_function_7010(uVar3);
    *(char *)(param2 + 0x90) = (char)uVar3;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F11367   WASM index 11367  Address 0x80bf0c9e */

void unnamed_function_11367(undefined1 *param1,undefined4 param2,int param3)

{
  undefined4 *puVar1;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 4;
  uStack_8 = 0x130738;
  if (*(char *)(param3 + 0x3b3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)(param3 + 0x3a8),*(undefined4 *)(param3 + 0x3ac));
  }
  else {
    iStack_38 = *(undefined4 *)(param3 + 0x3b0);
    uStack_40 = *(undefined8 *)(param3 + 0x3a8);
  }
  uStack_28 = 0;
  uStack_30 = 3;
  puStack_1c = (undefined4 *)export::_Znwm(0x18);
  *puStack_1c = 0x174328;
  *(undefined8 *)(puStack_1c + 1) = 0;
  puStack_1c[5] = iStack_38;
  *(undefined8 *)(puStack_1c + 3) = uStack_40;
  auStack_58 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_70._1_7_ = uStack_2f;
  auStack_70[0] = uStack_30;
  auStack_70._8_8_ = uStack_28;
  uStack_48 = CONCAT44(uStack_4,uStack_8);
  uStack_60 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_58;
  unnamed_function_7016(param1,&uStack_48,auStack_70);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F11368   WASM index 11368  Address 0x80bf0e2c */

undefined4 * unnamed_function_11368(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce95c;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F11369   WASM index 11369  Address 0x80bf0f3d */

void unnamed_function_11369(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ce95c;
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F11370   WASM index 11370  Address 0x80bf1050 */

undefined4 unnamed_function_11370(undefined4 param1)

{
  return 0x14451a;
}



/* F11371   WASM index 11371  Address 0x80bf1059 */

undefined4 unnamed_function_11371(int param1,undefined4 param2,int *param3)

{
  byte bVar1;
  bool bVar2;
  undefined4 *param2_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined1 auStack_64 [12];
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  iVar5 = (int)*(char *)((int)param3 + 0xb);
  bVar2 = -1 < iVar5;
  iVar3 = param3[1];
  if (bVar2) {
    iVar3 = iVar5;
  }
  if (iVar3 == 2) {
    piVar4 = (int *)*param3;
    if (bVar2) {
      piVar4 = param3;
    }
    if ((short)*piVar4 != 0x7075) {
      return 1;
    }
    piVar4 = (int *)*param3;
    if (-1 < iVar5) {
      piVar4 = param3;
    }
    if (((short)*piVar4 == 0x7075) && (iRam001f11e0 != 0)) {
      return 1;
    }
  }
  else {
    if (iVar3 == 3) {
      return 1;
    }
    if (iVar3 == 4) {
      piVar4 = (int *)*param3;
      if (bVar2) {
        piVar4 = param3;
      }
      if (*piVar4 != 0x6e776f64) {
        return 1;
      }
      if (iRam001f11e0 != 0) {
        return 1;
      }
      *(undefined1 *)(param1 + 0x31) = 1;
      goto code_r0x80bf13d1;
    }
    if (iVar3 == 5) {
      piVar4 = (int *)*param3;
      if (bVar2) {
        piVar4 = param3;
      }
      if (*piVar4 == 0x65746e65 && (char)piVar4[1] == 'r') {
        *(undefined1 *)(param1 + 0x32) = 1;
      }
      else {
        piVar4 = (int *)*param3;
        if (-1 < iVar5) {
          piVar4 = param3;
        }
        if (*piVar4 != 0x7661656c || (char)piVar4[1] != 'e') {
          return 1;
        }
        *(undefined2 *)(param1 + 0x31) = 0;
      }
      goto code_r0x80bf13d1;
    }
    if (iVar3 != 6) {
      return 1;
    }
    piVar4 = (int *)*param3;
    if (bVar2) {
      piVar4 = param3;
    }
    if (*piVar4 != 0x636e6163 || (short)piVar4[1] != 0x6c65) {
      return 1;
    }
  }
  bVar1 = *(byte *)(param1 + 0x31);
  *(undefined1 *)(param1 + 0x31) = 0;
  iVar5 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (-1 < iVar5) {
    iVar3 = iVar5;
  }
  if (iVar3 == 2) {
    piVar4 = (int *)*param3;
    if (-1 < iVar5) {
      piVar4 = param3;
    }
    if ((((short)*piVar4 == 0x7075) && ((bVar1 & 1) != 0)) && (*(char *)(param1 + 0x32) == '\x01'))
    {
      bVar1 = *(byte *)(param1 + 0x30);
      *(byte *)(param1 + 0x30) = bVar1 ^ 1;
      uStack_10 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      iStack_14 = 0;
      uStack_28 = 5;
      puStack_4 = (undefined4 *)export::_Znwm(0x18);
      puStack_4[5] = 0;
      *puStack_4 = 0x174360;
      *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
      uStack_2c = 5;
      uStack_30 = 0x14147f;
      uStack_58 = 1;
      auStack_a8 = ZEXT816(0);
      uStack_48 = 0;
      uStack_b8 = 0;
      if (bVar1 == 0) {
        uStack_b8 = 0x3ff0000000000000;
      }
      puStack_8 = puStack_4 + 3;
      uStack_b0 = 0;
      uStack_98 = 0x50014147f;
      uStack_c0 = CONCAT71(uStack_57,1);
      uStack_50 = uStack_b8;
      auStack_40 = auStack_a8;
      unnamed_function_7016(&uStack_28,&uStack_98,&uStack_c0);
      param2_00 = (undefined4 *)unnamed_function_547(auStack_64,0x144d41);
      auStack_e8._1_7_ = uStack_27;
      auStack_e8[0] = uStack_28;
      auStack_e8._8_8_ = uStack_20;
      uStack_80 = uStack_18;
      iStack_7c = iStack_14;
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_78 = (undefined4)uStack_10;
      iStack_74 = uStack_10._4_4_;
      if (uStack_10._4_4_ != 0) {
        *(int *)(uStack_10._4_4_ + 4) = *(int *)(uStack_10._4_4_ + 4) + 1;
      }
      puStack_70 = puStack_8;
      puStack_6c = puStack_4;
      if (puStack_4 != (undefined4 *)0x0) {
        puStack_4[1] = puStack_4[1] + 1;
      }
      uStack_c8 = CONCAT44(puStack_4,puStack_8);
      auStack_d8._4_4_ = iStack_14;
      auStack_d8._0_4_ = uStack_18;
      auStack_d8._8_4_ = (undefined4)uStack_10;
      auStack_d8._12_4_ = uStack_10._4_4_;
      auStack_90 = auStack_e8;
      unnamed_function_11279(param2,param2_00,auStack_e8);
      if (*(char *)((int)param2_00 + 0xb) < '\0') {
        unnamed_function_14769(*param2_00);
      }
      unnamed_function_517(&uStack_28);
    }
  }
code_r0x80bf13d1:
  unnamed_function_11286(param1,param2);
  return 1;
}



/* F11372   WASM index 11372  Address 0x80bf13e6 */

void unnamed_function_11372(int param1,int param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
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
  
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_28 = 0x50014147f;
  iVar1 = unnamed_function_7015(param3,&uStack_28);
  if (iVar1 != 0) {
    uStack_c = 5;
    uStack_10 = 0x14147f;
    uStack_30 = 0x50014147f;
    uVar2 = unnamed_function_7014(param3,&uStack_30);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(param1 + 0x30) = (char)uVar2;
  }
  uStack_14 = 7;
  uStack_18 = 0x14467c;
  uStack_38 = 0x70014467c;
  iVar1 = unnamed_function_7015(param3,&uStack_38);
  if (iVar1 != 0) {
    uStack_1c = 7;
    uStack_20 = 0x14467c;
    uStack_40 = 0x70014467c;
    uVar2 = unnamed_function_7014(param3,&uStack_40);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(param2 + 0x90) = (char)uVar2;
  }
  unnamed_function_11286(param1,param2);
  return;
}



/* F11373   WASM index 11373  Address 0x80bf14aa */

void unnamed_function_11373(int param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  *(undefined1 *)(param1 + 0x31) = (undefined1)param4;
  *(undefined1 *)(param1 + 0x32) = (undefined1)param3;
  unnamed_function_11286(param1,param2);
  return;
}



/* F11374   WASM index 11374  Address 0x80bf14c2 */

void unnamed_function_11374(undefined4 param1)

{
  int *param1_00;
  undefined4 param1_01;
  int param1_02;
  int iVar1;
  
  param1_00 = (int *)iRam001f3e2c;
  iVar1 = iRam001f3e24;
  while (param1_00 != (int *)0x0) {
    param1_02 = param1_00[5];
    iRam001f3e24 = iVar1;
    param1_00[5] = 0;
    iVar1 = *param1_00;
    if (param1_02 != 0) {
      param1_01 = unnamed_function_10540(param1_02);
      unnamed_function_14769(param1_01);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar1 = iRam001f3e24;
  }
  iRam001f3e24 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F11375   WASM index 11375  Address 0x80bf1541 */

undefined4 * unnamed_function_11375(int *param1,undefined4 param2,int param3,undefined4 *param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [11];
  undefined4 in_register_20000004;
  undefined8 uVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 (*pauVar10) [16];
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined1 (*pauVar15) [16];
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  double dVar20;
  int *piVar21;
  int iVar22;
  undefined4 **ppuVar23;
  longlong *plVar24;
  undefined4 uVar25;
  undefined1 (*pauVar26) [16];
  int iVar27;
  int iVar28;
  int iVar29;
  double dVar30;
  undefined1 auVar31 [16];
  int iVar32;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined1 auStack_610 [16];
  undefined1 auStack_600 [16];
  undefined1 auStack_5f0 [16];
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined1 auStack_5a8 [16];
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined1 auStack_588 [16];
  undefined1 auStack_578 [16];
  undefined8 uStack_568;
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
  undefined4 *apuStack_4c8 [2];
  undefined4 uStack_4c0;
  int iStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  int iStack_498;
  int *piStack_494;
  int iStack_490;
  int *piStack_48c;
  int iStack_488;
  int *piStack_484;
  undefined1 *puStack_480;
  undefined4 uStack_47c;
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined2 uStack_450;
  undefined1 uStack_44e;
  undefined1 uStack_44d;
  uint uStack_44c;
  undefined1 uStack_448;
  undefined2 uStack_447;
  char cStack_445;
  undefined4 uStack_444;
  int iStack_440;
  int *piStack_43c;
  int iStack_438;
  int *piStack_434;
  int iStack_430;
  int *piStack_42c;
  undefined4 uStack_428;
  int *piStack_424;
  undefined2 *puStack_420;
  undefined4 uStack_41c;
  int iStack_418;
  int iStack_414;
  int *piStack_404;
  int *piStack_3fc;
  int *piStack_3f4;
  undefined1 *puStack_3f0;
  undefined4 uStack_3ec;
  char acStack_3e8 [20];
  int *piStack_3d4;
  int *piStack_3cc;
  int *piStack_3c8;
  int *piStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [8];
  undefined8 uStack_3a0;
  int *piStack_398;
  int *piStack_394;
  uint auStack_38c [2];
  char cStack_381;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [16];
  undefined8 *puStack_360;
  longlong lStack_35c;
  undefined4 *puStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 auStack_33c [2];
  char cStack_331;
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined4 uStack_30c;
  char cStack_301;
  undefined1 *puStack_300;
  undefined4 uStack_2fc;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [8];
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [12];
  int *piStack_2cc;
  undefined4 uStack_2c8;
  undefined1 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [12];
  int *piStack_29c;
  undefined1 *puStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 uStack_288;
  undefined2 uStack_287;
  char cStack_285;
  undefined1 auStack_280 [12];
  int *piStack_274;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 uStack_258;
  undefined7 uStack_257;
  undefined4 uStack_250;
  int *piStack_24c;
  undefined4 uStack_248;
  int *piStack_244;
  undefined1 auStack_240 [8];
  undefined8 uStack_238;
  undefined4 uStack_230;
  undefined1 auStack_218 [12];
  int *piStack_20c;
  undefined8 uStack_208;
  undefined4 *puStack_200;
  int iStack_1fc;
  undefined1 auStack_1f8 [8];
  undefined1 uStack_1f0;
  char cStack_1ed;
  undefined7 uStack_1ef;
  undefined1 auStack_1e8 [8];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [4];
  int *piStack_1cc;
  undefined4 uStack_1c8;
  undefined1 uStack_1c0;
  int *piStack_1bc;
  undefined8 uStack_1b8;
  int *piStack_1b0;
  int *piStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  int *piStack_194;
  undefined1 auStack_190 [12];
  int *piStack_184;
  undefined4 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_138;
  undefined1 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined8 uStack_110;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  int *piStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined1 (*pauStack_2c) [16];
  undefined1 uStack_25;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 *puStack_4;
  
  puVar12 = (undefined4 *)0x0;
  piVar21 = (int *)*param1;
  iVar22 = piVar21[1];
  if ((iVar22 != 0) &&
     (piVar8 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar22), piVar8 != (int *)0x0))
  {
    iVar22 = *piVar21;
    if (iVar22 != 0) {
      uStack_1c = 6;
      uStack_20 = 0x1336c1;
      uStack_40 = 0x6001336c1;
      pcVar9 = (char *)unnamed_function_7014(param2,&uStack_40);
      uStack_25 = 0;
      puStack_30 = (undefined4 *)((uint)puStack_30 & 0xffffff00);
      ppuVar23 = *(undefined4 ***)(pcVar9 + 0x10);
      if (*pcVar9 != '\x03') {
        ppuVar23 = &puStack_30;
      }
      if (*(char *)((int)ppuVar23 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,*ppuVar23,ppuVar23[1]);
      }
      else {
        uStack_10 = ppuVar23[2];
        uStack_18 = *(longlong *)ppuVar23;
      }
      bVar1 = true;
      iVar28 = (int)uStack_10._3_1_;
      iVar29 = uStack_18._4_4_;
      if (-1 < iVar28) {
        iVar29 = iVar28;
      }
      if (iVar29 == 9) {
        plVar24 = (longlong *)uStack_18;
        if (-1 < iVar28) {
          plVar24 = &uStack_18;
        }
        bVar1 = *plVar24 != 0x6c65687364726163 || (char)plVar24[1] != 'f';
      }
      if (iVar28 < 0) {
        unnamed_function_14769((longlong *)uStack_18);
      }
      if (!bVar1) {
        uVar25 = *param4;
        piVar21 = (int *)param4[1];
        if (piVar21 == (int *)0x0) {
          uStack_34 = 4;
          uStack_38 = 0x147e89;
          uStack_50 = 0x400147e89;
          pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_50);
        }
        else {
          piVar21[2] = piVar21[2] + 1;
          uStack_34 = 4;
          uStack_38 = 0x147e89;
          uStack_48 = 0x400147e89;
          pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_48);
          piVar21[2] = piVar21[2] + 1;
        }
        piVar11 = (int *)export::_Znwm(0x188);
        *piVar11 = 0x1cea24;
        piVar11[1] = 0;
        piVar11[2] = 0;
        iStack_c = 0x1cea38;
        uStack_10 = (undefined4 *)0x2ee1;
        puVar12 = (undefined4 *)export::_Znwm(8);
        puVar12[1] = piVar21;
        *puVar12 = uVar25;
        uStack_18 = CONCAT44(uStack_18._4_4_,puVar12);
        pauVar26 = (undefined1 (*) [16])(piVar11 + 4);
        *pauVar26 = *pauVar10;
        piVar11[8] = *(int *)pauVar10[1];
        iVar29 = *(int *)(pauVar10[1] + 4);
        piVar11[9] = iVar29;
        if (iVar29 != 0) {
          *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
        }
        piVar11[10] = *(int *)(pauVar10[1] + 8);
        iVar29 = *(int *)(pauVar10[1] + 0xc);
        piVar11[0xb] = iVar29;
        if (iVar29 != 0) {
          *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
        }
        piVar11[0xc] = *(int *)pauVar10[2];
        iVar29 = *(int *)(pauVar10[2] + 4);
        piVar11[0xd] = iVar29;
        if (iVar29 != 0) {
          *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
        }
        *(undefined1 *)(piVar11 + 0xe) = 0;
        *(undefined1 (*) [16])(piVar11 + 0x10) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar11 + 0x14) = ZEXT816(0);
        *(undefined1 *)(piVar11 + 0x18) = 0;
        *(longlong *)(piVar11 + 0x19) = uStack_18;
        piVar11[0x1b] = (int)uStack_10;
        piVar11[0x1c] = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = (undefined4 *)0x0;
          iStack_c = 0x1743cc;
        }
        piVar11[0x2c] = 0;
        piVar11[0x2a] = 0;
        piVar11[0x2b] = 0;
        *(undefined1 *)(piVar11 + 0x22) = 0;
        piVar11[0x21] = 0;
        piVar11[0x1d] = 0;
        piVar11[0x1e] = 0;
        *(undefined8 *)((int)piVar11 + 0x7a) = 0;
        *(undefined1 (*) [16])(piVar11 + 0x24) = ZEXT816(0);
        *(undefined1 *)(piVar11 + 0x28) = 0;
        piVar11[0x2e] = 0x11111111;
        piVar11[0x2f] = 0x3f911111;
        *(undefined1 (*) [16])(piVar11 + 0x30) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar11 + 0x34) = ZEXT816(0);
        *(undefined8 *)((int)piVar11 + 0xdd) = 0;
        puVar12 = (undefined4 *)export::_Znwm(0x18);
        *(undefined8 *)(puVar12 + 4) = 0;
        *puVar12 = 0x1c94a0;
        *(undefined8 *)(puVar12 + 1) = 0;
        piVar11[0x57] = 0;
        piVar11[0x58] = 0;
        *(undefined1 *)(piVar11 + 0x48) = 0;
        *(undefined1 *)(piVar11 + 0x40) = 0;
        piVar11[0x3e] = 0;
        piVar11[0x3f] = 0;
        piVar11[0x3c] = 0;
        piVar11[0x3b] = (int)puVar12;
        *(undefined1 (*) [16])(piVar11 + 0x42) = ZEXT816(0);
        *(undefined8 *)((int)piVar11 + 0x115) = 0;
        *(undefined1 (*) [16])(piVar11 + 0x4a) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar11 + 0x4e) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar11 + 0x52) = ZEXT816(0);
        piVar11[0x5c] = 0;
        piVar11[0x5d] = 0;
        *(undefined1 *)(piVar11 + 0x5e) = 0;
        piVar11[0x5a] = 0;
        *(undefined1 *)(piVar11 + 0x59) = 0;
        piVar11[0x56] = (int)(piVar11 + 0x57);
        puVar12[3] = puVar12 + 4;
        piVar11[0x3a] = (int)(puVar12 + 3);
        puVar12 = (undefined4 *)export::_Znwm(0x10);
        *(undefined1 *)(puVar12 + 3) = 1;
        *puVar12 = 0x1745a4;
        *(undefined8 *)(puVar12 + 1) = 0;
        piVar11[0x60] = (int)puVar12;
        piVar11[0x5f] = (int)(puVar12 + 3);
        uStack_84 = 4;
        uStack_88 = 0x13bd39;
        uStack_4d0 = 0x40013bd39;
        uVar25 = unnamed_function_7014(pauVar10,&uStack_4d0);
        unnamed_function_241(piVar11 + 0xe,uVar25);
        uStack_8c = 3;
        uStack_90 = 0x1396d2;
        uStack_4d8 = 0x3001396d2;
        uVar25 = unnamed_function_7014(piVar11 + 0xe,&uStack_4d8);
        uVar25 = unnamed_function_5754(uVar25);
        *(char *)(piVar11 + 0x18) = (char)uVar25;
        puVar12 = (undefined4 *)export::_Znwm(0x3c);
        uVar25 = export::_Znwm(0x2c);
        uVar25 = unnamed_function_7053(uVar25);
        *puVar12 = uVar25;
        *(undefined8 *)(puVar12 + 0xb) = 0;
        puVar12[1] = puVar12 + 2;
        *(undefined1 (*) [16])(puVar12 + 2) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar12 + 6) = ZEXT816(0);
        *(undefined1 *)(puVar12 + 10) = 0;
        puVar13 = (undefined4 *)export::_Znwm(0x10);
        *(undefined1 *)(puVar13 + 3) = 1;
        *puVar13 = 0x1745a4;
        *(undefined8 *)(puVar13 + 1) = 0;
        puVar12[0xe] = puVar13;
        puVar12[0xd] = puVar13 + 3;
        iVar29 = piVar11[0x21];
        piVar11[0x21] = (int)puVar12;
        if (iVar29 != 0) {
          uVar25 = unnamed_function_11400(iVar29);
          unnamed_function_14769(uVar25);
        }
        auVar6 = stack0xfffffe0d;
        auVar31._11_5_ = 0;
        auVar31._0_11_ = stack0xfffffe0d;
        _auStack_1f8 = auVar31 << 0x28;
        auStack_1f8._0_4_ = 0x64726163;
        auVar31 = _auStack_1f8;
        uStack_1ef._3_4_ = auVar6._7_4_;
        _auStack_1f8 = auVar31._0_11_;
        cStack_1ed = 4;
        dVar20 = unnamed_function_10115(auStack_1f8);
        if (cStack_1ed < '\0') {
          unnamed_function_14769(auStack_1f8._0_4_);
        }
        dVar30 = 1.0 / dVar20;
        if (dVar20 == 0.0) {
          dVar30 = 0.016666666666666666;
        }
        *(double *)(piVar11 + 0x2e) = dVar30;
        iRam001f3e3c = iRam001f3e3c + 1;
        export::_ZNSt3__29to_stringEi(auStack_1f8,iRam001f3e3c);
        piVar14 = (int *)export::
                         _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                   (auStack_1f8,0,0x168341,6);
        iVar29 = piVar14[1];
        iVar28 = *piVar14;
        piVar14[0] = 0;
        piVar14[1] = 0;
        iVar27 = piVar14[2];
        piVar14[2] = 0;
        if (*(char *)((int)piVar11 + 0xcb) < '\0') {
          unnamed_function_14769(piVar11[0x30]);
        }
        piVar11[0x32] = iVar27;
        piVar11[0x31] = iVar29;
        piVar11[0x30] = iVar28;
        if (cStack_1ed < '\0') {
          unnamed_function_14769(auStack_1f8._0_4_);
        }
        uStack_bc = 6;
        uStack_c0 = 0x135b06;
        uStack_4e0 = 0x600135b06;
        pcVar9 = (char *)unnamed_function_7014(pauVar10,&uStack_4e0);
        if (*pcVar9 == '\x05') {
          uStack_c4 = 6;
          uStack_c8 = 0x135b06;
          uStack_4e8 = 0x600135b06;
          pauVar15 = (undefined1 (*) [16])unnamed_function_7014(pauVar10,&uStack_4e8);
          auVar31 = *pauVar15;
          uStack_b8 = auVar31[0];
          uStack_b7 = auVar31._1_7_;
          uStack_b0 = auVar31._8_8_;
          uStack_a8 = *(undefined4 *)pauVar15[1];
          piStack_a4 = *(int **)(pauVar15[1] + 4);
          if (piStack_a4 != (int *)0x0) {
            piStack_a4[1] = piStack_a4[1] + 1;
          }
          iVar29 = *(int *)(pauVar15[1] + 0xc);
          uStack_a0 = *(undefined8 *)(pauVar15[1] + 8);
          if (iVar29 != 0) {
            *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
          }
          piStack_98 = *(int **)pauVar15[2];
          piStack_94 = *(int **)(pauVar15[2] + 4);
          if (piStack_94 != (int *)0x0) {
            piStack_94[1] = piStack_94[1] + 1;
          }
        }
        else {
          uStack_a0 = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          piStack_a4 = (int *)0x0;
          uStack_b8 = 5;
          piStack_94 = (int *)export::_Znwm(0x18);
          piStack_94[5] = 0;
          *piStack_94 = 0x174360;
          *(undefined1 (*) [16])(piStack_94 + 1) = ZEXT816(0);
          piStack_98 = piStack_94 + 3;
        }
        uStack_cc = 4;
        uStack_d0 = 0x12ff55;
        uStack_4f0 = 0x40012ff55;
        uVar25 = unnamed_function_7014(pauVar10,&uStack_4f0);
        uStack_d4 = 3;
        uStack_d8 = 0x131357;
        uStack_4f8 = 0x300131357;
        uVar16 = unnamed_function_7014(pauVar10,&uStack_4f8);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uStack_1e0;
        _auStack_1e8 = auVar2 << 0x40;
        uStack_1f0 = 3;
        auStack_1f8._0_4_ = 0x1460d2;
        puVar12 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar12 + 0x17) = 6;
        *puVar12 = 0x174328;
        *(undefined8 *)(puVar12 + 1) = 0;
        *(undefined1 *)((int)puVar12 + 0x12) = 0;
        puVar12[3] = uRam0013b9f5;
        *(undefined2 *)(puVar12 + 4) = uRam0013b9f9;
        _auStack_1d8 = ZEXT816(0);
        uStack_1b8 = 0;
        uStack_1c0 = 3;
        uStack_1c8 = 0x146670;
        uStack_1e0._0_4_ = puVar12 + 3;
        uStack_1e0._4_4_ = puVar12;
        piStack_1ac = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_1ac + 0x17) = 2;
        *piStack_1ac = 0x174328;
        piStack_1ac[1] = 0;
        piStack_1ac[2] = 0;
        *(undefined1 *)((int)piStack_1ac + 0xe) = 0;
        *(undefined2 *)(piStack_1ac + 3) = 0x7673;
        auStack_1a8 = ZEXT816(0);
        piStack_1b0 = piStack_1ac + 3;
        uStack_25c = 1;
        uStack_260 = 0x12f853;
        uStack_500 = 0x10012f853;
        uVar17 = unnamed_function_7014(uVar25,&uStack_500);
        dStack_3b8 = unnamed_function_5753(uVar17);
        auStack_2f8._0_8_ = 0x100000000;
        auStack_2f8._0_4_ = 0x12f06b;
        uStack_508 = auStack_2f8._0_8_;
        uVar17 = unnamed_function_7014(uVar25,&uStack_508);
        uStack_3b0 = unnamed_function_5753(uVar17);
        uStack_44c = 1;
        uStack_450 = 0x162;
        uStack_44e = 0x13;
        uStack_44d = 0;
        uStack_510 = 0x100130162;
        uVar17 = unnamed_function_7014(uVar25,&uStack_510);
        dVar20 = unnamed_function_5753(uVar17);
        uStack_7c = 1;
        uStack_80 = 0x13daef;
        auStack_3a8 = (undefined1  [8])dVar20;
        uStack_518 = 0x10013daef;
        uVar17 = unnamed_function_7014(uVar25,&uStack_518);
        dVar20 = unnamed_function_5753(uVar17);
        uStack_3a0 = dVar20;
        unnamed_function_7144(&uStack_450,&dStack_3b8);
        uStack_264 = 6;
        uStack_268 = 0x13b9f5;
        uStack_198 = 0x13393e;
        auStack_190[2] = uStack_44e;
        auStack_190._0_2_ = uStack_450;
        auStack_190[3] = uStack_44d;
        auStack_190._4_4_ = uStack_44c;
        auStack_190[8] = uStack_448;
        auStack_190._9_2_ = uStack_447;
        auStack_190[0xb] = cStack_445;
        piStack_184 = (int *)uStack_444;
        iStack_440 = 0;
        piStack_43c = (int *)0x0;
        iStack_438 = 0;
        piStack_434 = (int *)0x0;
        iStack_430 = 0;
        piStack_42c = (int *)0x0;
        uStack_520 = 0x60013b9f5;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(pauVar10,&uStack_520);
        uStack_260 = 0x13a2cd;
        auVar31 = *pauVar10;
        uStack_258 = auVar31[0];
        uStack_257 = auVar31._1_7_;
        uStack_250 = auVar31._8_4_;
        piStack_24c = auVar31._12_4_;
        uStack_248 = *(undefined4 *)pauVar10[1];
        piStack_244 = *(int **)(pauVar10[1] + 4);
        if (piStack_244 != (int *)0x0) {
          piStack_244[1] = piStack_244[1] + 1;
        }
        iVar29 = *(int *)(pauVar10[1] + 0xc);
        auStack_240 = *(undefined1 (*) [8])(pauVar10[1] + 8);
        if (iVar29 != 0) {
          *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
        }
        uStack_238._0_4_ = *(undefined4 *)pauVar10[2];
        uStack_238._4_4_ = *(int **)(pauVar10[2] + 4);
        if (uStack_238._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_238._4_4_ + 4) = *(int *)((int)uStack_238._4_4_ + 4) + 1;
        }
        uStack_294 = 2;
        auStack_2f8[8] = 2;
        auStack_2f8._0_4_ = 0x12f853;
        _auStack_2e8 = ZEXT816(0);
        _auStack_2d8 = ZEXT816(0);
        uStack_2c0 = 2;
        uStack_2c8 = 0x12f06b;
        auStack_2b8 = ZEXT816(0);
        _auStack_2a8 = ZEXT816(0);
        puStack_298 = auStack_2f8;
        uStack_528 = CONCAT44(2,puStack_298);
        unnamed_function_5756(&uStack_290,&uStack_528);
        uStack_208 = uStack_270;
        iStack_1fc = 2;
        uStack_230 = 0x13a330;
        _auStack_218 = _auStack_280;
        uStack_270 = 0;
        puStack_200 = &uStack_260;
        uStack_530 = CONCAT44(2,puStack_200);
        _auStack_280 = ZEXT816(0);
        unnamed_function_5756(&uStack_80,&uStack_530);
        uStack_168 = 0x140ba4;
        auStack_160._4_4_ = uStack_7c;
        auStack_160._0_4_ = uStack_80;
        auStack_160._8_8_ = uStack_78;
        iStack_70 = 0;
        piStack_6c = (int *)0x0;
        iStack_68 = 0;
        piStack_64 = (int *)0x0;
        iStack_60 = 0;
        piStack_5c = (int *)0x0;
        puStack_114 = (undefined4 *)export::_Znwm(0x18);
        puStack_114[5] = 0;
        *puStack_114 = 0x1743b8;
        *(undefined1 (*) [16])(puStack_114 + 1) = ZEXT816(0);
        uStack_104 = 5;
        uStack_130 = 4;
        uStack_138 = 0x13a7a7;
        auStack_128 = ZEXT816(0);
        uStack_110 = 0;
        puStack_118 = puStack_114 + 3;
        puStack_108 = auStack_1f8;
        uStack_538 = CONCAT44(5,puStack_108);
        uVar7 = CONCAT44(in_register_20000004,auStack_100);
        unnamed_function_5756(auStack_100,&uStack_538);
        iVar29 = 0xf0;
        do {
          piVar14 = *(int **)(auStack_1f8 + iVar29 + -4);
          if ((piVar14 != (int *)0x0) &&
             (iVar28 = piVar14[1], piVar14[1] = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar7);
            iVar28 = piVar14[2];
            if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            }
          }
          piVar14 = *(int **)((int)&uStack_208 + iVar29 + 4);
          if ((piVar14 != (int *)0x0) &&
             (iVar28 = piVar14[1], piVar14[1] = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar7);
            iVar28 = piVar14[2];
            if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            }
          }
          piVar14 = *(int **)(auStack_218 + iVar29 + 0xc);
          if ((piVar14 != (int *)0x0) &&
             (iVar28 = piVar14[1], piVar14[1] = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar7);
            iVar28 = piVar14[2];
            if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            }
          }
          piVar14 = piStack_5c;
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = iVar29 + -0x30;
        } while (iVar29 != 0);
        if ((piStack_5c != (int *)0x0) &&
           (iVar29 = piStack_5c[1], piStack_5c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar29 = piStack_64[1], piStack_64[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_64);
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar29 = piStack_6c[1], piStack_6c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_208._4_4_;
        if ((uStack_208._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_208._4_4_[1], uStack_208._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_208._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_208._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_20c;
        if ((piStack_20c != (int *)0x0) &&
           (iVar29 = piStack_20c[1], piStack_20c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_20c);
          (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar18 = auStack_218._4_4_;
        if (((int *)auStack_218._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_218._4_4_ + 4), *(int *)(auStack_218._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_218._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_218._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar18 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar18 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar18);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_238._4_4_;
        if ((uStack_238._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_238._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar18 = auStack_240._4_4_;
        if (((int *)auStack_240._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_240._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar18 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar18 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar18);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_244;
        if ((piStack_244 != (int *)0x0) &&
           (iVar29 = piStack_244[1], piStack_244[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_244);
          (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_270._4_4_;
        if ((uStack_270._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_270._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_274;
        if ((piStack_274 != (int *)0x0) &&
           (iVar29 = piStack_274[1], piStack_274[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_274);
          (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar18 = auStack_280._4_4_;
        if (((int *)auStack_280._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_280._4_4_ + 4), *(int *)(auStack_280._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_280._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar18 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar18 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar18);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_29c;
        if ((piStack_29c != (int *)0x0) &&
           (iVar29 = piStack_29c[1], piStack_29c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_29c);
          (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar18 = auStack_2a8._4_4_;
        if (((int *)auStack_2a8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_2a8._4_4_ + 4), *(int *)(auStack_2a8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_2a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2a8._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar18 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar18 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar18);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar18 = auStack_2b8._12_4_;
        if (((int *)auStack_2b8._12_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_2b8._12_4_ + 4),
           *(int *)(auStack_2b8._12_4_ + 4) = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_2b8._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._12_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar18 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar18 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar18);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_2cc;
        if ((piStack_2cc != (int *)0x0) &&
           (iVar29 = piStack_2cc[1], piStack_2cc[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_2cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar18 = auStack_2d8._4_4_;
        if (((int *)auStack_2d8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_2d8._4_4_ + 4), *(int *)(auStack_2d8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_2d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d8._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar18 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar18 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar18);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_2e0._4_4_;
        if ((uStack_2e0._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_2e0._4_4_[1], uStack_2e0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_2e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2e0._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_42c;
        if ((piStack_42c != (int *)0x0) &&
           (iVar29 = piStack_42c[1], piStack_42c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_42c);
          (**(code **)((ulonglong)*(uint *)(*piStack_42c + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_434;
        if ((piStack_434 != (int *)0x0) &&
           (iVar29 = piStack_434[1], piStack_434[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_434);
          (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_43c;
        if ((piStack_43c != (int *)0x0) &&
           (iVar29 = piStack_43c[1], piStack_43c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_43c);
          (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        _auStack_1f8 = auStack_100;
        auStack_1e8._4_4_ = piStack_ec;
        auStack_1e8._0_4_ = uStack_f0;
        if (piStack_ec != (int *)0x0) {
          piStack_ec[1] = piStack_ec[1] + 1;
        }
        uStack_1e0._0_4_ = uStack_e8;
        uStack_1e0._4_4_ = piStack_e4;
        if (piStack_e4 != (int *)0x0) {
          piStack_e4[1] = piStack_e4[1] + 1;
        }
        auStack_1d8._4_4_ = piStack_dc;
        auStack_1d8._0_4_ = uStack_e0;
        if (piStack_dc != (int *)0x0) {
          piStack_dc[1] = piStack_dc[1] + 1;
        }
        cStack_301 = '\x03';
        uStack_30c = (uint)CONCAT12(uRam00138c33,uRam00138c31);
        uStack_340 = 7;
        uStack_344 = 0x138c08;
        auStack_330 = ZEXT816(0);
        uStack_318 = 0x4036000000000000;
        uStack_320 = 0x4024000000000000;
        uStack_540 = 0x700138c08;
        uVar18 = unnamed_function_7014(uVar16,&uStack_540);
        unnamed_function_5761(auStack_33c,uVar18);
        uStack_34c = 0x1459c8;
        uStack_348 = 0xc;
        uStack_548 = 0xc001459c8;
        uVar16 = unnamed_function_7014(uVar16,&uStack_548);
        uStack_350 = 1;
        uStack_258 = 1;
        uStack_260 = 0x14467c;
        uStack_250 = 0;
        piStack_24c = (int *)0x0;
        uStack_248 = 0;
        piStack_244 = (int *)0x0;
        _auStack_240 = ZEXT816(0);
        puStack_354 = &uStack_260;
        uStack_550 = CONCAT44(1,puStack_354);
        unnamed_function_5756(&uStack_290,&uStack_550);
        unnamed_function_11740
                  (auStack_1d8 + 8,&uStack_30c,auStack_330,auStack_33c,uVar16,&uStack_290);
        puStack_360 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_360 + 0xb) = 0;
        *(undefined4 *)((int)puStack_360 + 7) = uRam0014291c;
        *puStack_360 = CONCAT17((undefined1)uRam0014291c,uRam00142915);
        lStack_35c = -0x7fffffeffffffff5;
        auStack_370._8_8_ = 0x4024000000000000;
        auStack_370._0_8_ = 0x4024000000000000;
        auStack_380._8_8_ = 0xc0c3878000000000;
        auStack_380._0_8_ = 0xc0c3878000000000;
        uStack_3bc = 4;
        uStack_3c0 = 0x1439bf;
        auStack_38c[0] = auStack_38c[0] & 0xffffff00;
        cStack_381 = '\0';
        uStack_558 = 0x4001439bf;
        pcVar9 = (char *)unnamed_function_7014(&uStack_b8,&uStack_558);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uStack_2e0;
        _auStack_2e8 = auVar3 << 0x40;
        auStack_2f8[8] = 3;
        auStack_2f8._0_4_ = 0x137620;
        puVar12 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar12 + 0x17) = 9;
        *puVar12 = 0x174328;
        *(undefined8 *)(puVar12 + 1) = 0;
        *(undefined1 *)((int)puVar12 + 0x15) = 0;
        *(undefined1 *)(puVar12 + 5) = uRam001332b1;
        *(undefined8 *)(puVar12 + 3) = uRam001332a9;
        uStack_3ec = 1;
        _auStack_2d8 = ZEXT816(0);
        uStack_2e0._0_4_ = puVar12 + 3;
        uStack_2e0._4_4_ = puVar12;
        puStack_3f0 = auStack_2f8;
        uStack_560 = CONCAT44(1,puStack_3f0);
        unnamed_function_5756(acStack_3e8,&uStack_560);
        uStack_3b0 = 0.0;
        _auStack_3a8 = ZEXT816(0);
        dStack_3b8 = (double)CONCAT71(dStack_3b8._1_7_,5);
        piStack_394 = (int *)export::_Znwm(0x18);
        piStack_394[5] = 0;
        *piStack_394 = 0x174360;
        *(undefined1 (*) [16])(piStack_394 + 1) = ZEXT816(0);
        piStack_398 = piStack_394 + 3;
        if (*pcVar9 == '\x05') {
          iVar29 = (*(int **)(pcVar9 + 0x20))[1];
          if (iVar29 != 0) {
            iVar27 = **(int **)(pcVar9 + 0x20);
            iVar28 = 0;
            do {
              piVar14 = (int *)(iVar28 + iVar27);
              auVar31 = *(undefined1 (*) [16])(piVar14 + 4);
              uStack_450 = auVar31._0_2_;
              uStack_44e = auVar31[2];
              uStack_44d = auVar31[3];
              uStack_44c = auVar31._4_4_;
              uStack_448 = auVar31[8];
              uStack_447 = auVar31._9_2_;
              cStack_445 = auVar31[0xb];
              uStack_444 = auVar31._12_4_;
              iStack_440 = piVar14[8];
              piStack_43c = (int *)piVar14[9];
              iVar32 = (int)*(char *)((int)piVar14 + 0xb);
              iStack_414 = piVar14[1];
              if (-1 < iVar32) {
                iStack_414 = iVar32;
              }
              iStack_418 = *piVar14;
              if (-1 < iVar32) {
                iStack_418 = (int)piVar14;
              }
              if (piStack_43c != (int *)0x0) {
                piStack_43c[1] = piStack_43c[1] + 1;
              }
              iStack_438 = piVar14[10];
              piStack_434 = (int *)piVar14[0xb];
              uVar7 = *(undefined8 *)(piVar14 + 10);
              if (piStack_434 != (int *)0x0) {
                piStack_434[1] = piStack_434[1] + 1;
              }
              iStack_430 = piVar14[0xc];
              piStack_42c = (int *)piVar14[0xd];
              if (piStack_42c != (int *)0x0) {
                piStack_42c[1] = piStack_42c[1] + 1;
              }
              uStack_568 = CONCAT44(iStack_414,iStack_418);
              uStack_590 = auVar31._0_8_;
              auStack_588._8_4_ = iStack_440;
              auStack_588._0_8_ = auVar31._8_8_;
              auStack_588._12_4_ = piStack_43c;
              auStack_578._8_4_ = iStack_430;
              auStack_578._0_8_ = uVar7;
              auStack_578._12_4_ = piStack_42c;
              unnamed_function_7016(&dStack_3b8,&uStack_568,&uStack_590);
              iVar28 = iVar28 + 0x38;
            } while (iVar29 * 0x38 != iVar28);
          }
        }
        if ((acStack_3e8[0] == '\x05') && (iVar29 = piStack_3c8[1], iVar29 != 0)) {
          iVar27 = *piStack_3c8;
          iVar28 = 0;
          do {
            piVar14 = (int *)(iVar28 + iVar27);
            auVar31 = *(undefined1 (*) [16])(piVar14 + 4);
            uStack_80 = auVar31._0_4_;
            uStack_7c = auVar31._4_4_;
            uStack_78 = auVar31._8_8_;
            iStack_70 = piVar14[8];
            piStack_6c = (int *)piVar14[9];
            iVar32 = (int)*(char *)((int)piVar14 + 0xb);
            iStack_54 = piVar14[1];
            if (-1 < iVar32) {
              iStack_54 = iVar32;
            }
            iStack_58 = *piVar14;
            if (-1 < iVar32) {
              iStack_58 = (int)piVar14;
            }
            if (piStack_6c != (int *)0x0) {
              piStack_6c[1] = piStack_6c[1] + 1;
            }
            iStack_68 = piVar14[10];
            piStack_64 = (int *)piVar14[0xb];
            uVar7 = *(undefined8 *)(piVar14 + 10);
            if (piStack_64 != (int *)0x0) {
              piStack_64[1] = piStack_64[1] + 1;
            }
            iStack_60 = piVar14[0xc];
            piStack_5c = (int *)piVar14[0xd];
            if (piStack_5c != (int *)0x0) {
              piStack_5c[1] = piStack_5c[1] + 1;
            }
            uStack_598 = CONCAT44(iStack_54,iStack_58);
            uStack_5c0 = auVar31._0_8_;
            auStack_5b8._8_4_ = iStack_70;
            auStack_5b8._0_8_ = uStack_78;
            auStack_5b8._12_4_ = piStack_6c;
            auStack_5a8._8_4_ = iStack_60;
            auStack_5a8._0_8_ = uVar7;
            auStack_5a8._12_4_ = piStack_5c;
            unnamed_function_7016(&dStack_3b8,&uStack_598,&uStack_5c0);
            iVar28 = iVar28 + 0x38;
          } while (iVar29 * 0x38 != iVar28);
        }
        uStack_41c = 1;
        puStack_420 = &uStack_450;
        uStack_5c8 = CONCAT44(1,puStack_420);
        uStack_448 = 1;
        uStack_450 = 0x467c;
        uStack_44e = 0x14;
        uStack_44d = 0;
        iStack_440 = 0;
        piStack_43c = (int *)0x0;
        iStack_438 = 0;
        piStack_434 = (int *)0x0;
        iStack_430 = 0;
        piStack_42c = (int *)0x0;
        uStack_428 = 0;
        piStack_424 = (int *)0x0;
        unnamed_function_5756(&iStack_418,&uStack_5c8);
        unnamed_function_11737
                  (auStack_1a8,&puStack_360,auStack_380,auStack_38c,&dStack_3b8,&iStack_418);
        uStack_2fc = 3;
        puStack_300 = auStack_1f8;
        uStack_5d0 = CONCAT44(3,puStack_300);
        unnamed_function_5755(&uStack_80,&uStack_5d0);
        piVar14 = piStack_184;
        if ((piStack_184 != (int *)0x0) &&
           (iVar29 = piStack_184[1], piStack_184[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_184);
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_190._4_4_;
        if (((int *)auStack_190._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_190._4_4_ + 4), *(int *)(auStack_190._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_190._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_194 != (int *)0x0) &&
           (iVar29 = piStack_194[1], piStack_194[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_194);
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_194[2];
          if ((iVar29 == 0) || (piStack_194[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piStack_194);
            (**(code **)((ulonglong)*(uint *)(*piStack_194 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_1ac;
        if ((piStack_1ac != (int *)0x0) &&
           (iVar29 = piStack_1ac[1], piStack_1ac[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_1ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_1b8._4_4_;
        if ((uStack_1b8._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_1b8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_1bc != (int *)0x0) &&
           (iVar29 = piStack_1bc[1], piStack_1bc[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_1bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_1bc[2];
          if ((iVar29 == 0) || (piStack_1bc[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piStack_1bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_1d8._4_4_;
        if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_1d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_1e0._4_4_;
        if ((uStack_1e0._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_1e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_1e8._4_4_;
        if (((int *)auStack_1e8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_1e8._4_4_ + 4), *(int *)(auStack_1e8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_1e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e8._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_3f4 != (int *)0x0) &&
           (iVar29 = piStack_3f4[1], piStack_3f4[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_3f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_3f4[2];
          if ((iVar29 == 0) || (piStack_3f4[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piStack_3f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_3fc != (int *)0x0) &&
           (iVar29 = piStack_3fc[1], piStack_3fc[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_3fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_3fc[2];
          if ((iVar29 == 0) || (piStack_3fc[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piStack_3fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_404 != (int *)0x0) &&
           (iVar29 = piStack_404[1], piStack_404[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_404);
          (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_404[2];
          if ((iVar29 == 0) || (piStack_404[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piStack_404);
            (**(code **)((ulonglong)*(uint *)(*piStack_404 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_424;
        if ((piStack_424 != (int *)0x0) &&
           (iVar29 = piStack_424[1], piStack_424[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_424);
          (**(code **)((ulonglong)*(uint *)(*piStack_424 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_42c;
        if ((piStack_42c != (int *)0x0) &&
           (iVar29 = piStack_42c[1], piStack_42c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_42c);
          (**(code **)((ulonglong)*(uint *)(*piStack_42c + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_434;
        if ((piStack_434 != (int *)0x0) &&
           (iVar29 = piStack_434[1], piStack_434[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_434);
          (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_394;
        if ((piStack_394 != (int *)0x0) &&
           (iVar29 = piStack_394[1], piStack_394[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_394);
          (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_3a0._4_4_;
        if ((uStack_3a0._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_3a0._4_4_[1], uStack_3a0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_3a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_3a0._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_3a8._4_4_;
        if (((int *)auStack_3a8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_3a8._4_4_ + 4), *(int *)(auStack_3a8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_3a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a8._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_3c4 != (int *)0x0) &&
           (iVar29 = piStack_3c4[1], piStack_3c4[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_3c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_3c4[2];
          if ((iVar29 == 0) || (piStack_3c4[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piStack_3c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_3cc != (int *)0x0) &&
           (iVar29 = piStack_3cc[1], piStack_3cc[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_3cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_3cc[2];
          if ((iVar29 == 0) || (piStack_3cc[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piStack_3cc);
            (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_3d4 != (int *)0x0) &&
           (iVar29 = piStack_3d4[1], piStack_3d4[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_3d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_3d4[2];
          if ((iVar29 == 0) || (piStack_3d4[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piStack_3d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_2cc;
        if ((piStack_2cc != (int *)0x0) &&
           (iVar29 = piStack_2cc[1], piStack_2cc[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_2cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_2d8._4_4_;
        if (((int *)auStack_2d8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_2d8._4_4_ + 4), *(int *)(auStack_2d8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_2d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d8._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_2e0._4_4_;
        if ((uStack_2e0._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_2e0._4_4_[1], uStack_2e0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_2e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2e0._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if (cStack_381 < '\0') {
          unnamed_function_14769(auStack_38c[0]);
        }
        if (lStack_35c < 0) {
          unnamed_function_14769(puStack_360);
        }
        piVar14 = uStack_270._4_4_;
        if ((uStack_270._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_270._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_274;
        if ((piStack_274 != (int *)0x0) &&
           (iVar29 = piStack_274[1], piStack_274[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,piStack_274);
          (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_280._4_4_;
        if (((int *)auStack_280._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_280._4_4_ + 4), *(int *)(auStack_280._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_280._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_238._4_4_;
        if ((uStack_238._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,uStack_238._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_240._4_4_;
        if (((int *)auStack_240._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(uVar17,auStack_240._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(uVar17,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_244;
        if ((piStack_244 != (int *)0x0) &&
           (iVar29 = piStack_244[1], piStack_244[1] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(CONCAT44(uVar17,piStack_244));
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        if (cStack_331 < '\0') {
          unnamed_function_14769(auStack_33c[0]);
        }
        if (cStack_301 < '\0') {
          unnamed_function_14769(uStack_30c);
        }
        iVar29 = -0x30;
        do {
          dVar30 = *(double *)(iVar29 + 0x1ceb70);
          dVar20 = dVar30 * 10.0;
          uVar16 = unnamed_function_14705(dVar20);
          in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
          export::_ZNSt3__29to_stringEi(auStack_1f8,uVar16);
          puVar19 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (auStack_1f8,0,0x13b833,1);
          uVar16 = *(undefined4 *)(puVar19 + 1);
          uStack_288 = (undefined1)uVar16;
          uStack_287 = (undefined2)((uint)uVar16 >> 8);
          cStack_285 = (char)((uint)uVar16 >> 0x18);
          uStack_290 = (undefined4)*puVar19;
          uStack_28c = (undefined4)((ulonglong)*puVar19 >> 0x20);
          *puVar19 = 0;
          *(undefined4 *)(puVar19 + 1) = 0;
          if (cStack_1ed < '\0') {
            unnamed_function_14769(auStack_1f8._0_4_);
          }
          iStack_440 = 0;
          piStack_43c = (int *)0x40240000;
          iStack_438 = 0;
          piStack_434 = (int *)0x40240000;
          uStack_450 = 0;
          uStack_44e = 0;
          uStack_44d = 0;
          uStack_44c = 0xc0c38780;
          uStack_448 = 0;
          uStack_447 = 0;
          cStack_445 = '\0';
          uStack_444 = 0xc0c38780;
          dStack_3b8 = (double)((ulonglong)dStack_3b8 & 0xffffffffffffff00);
          uStack_3b0._0_4_ = (uint)(uint3)uStack_3b0;
          unnamed_function_11415(&uStack_260,dVar30,0x16b562,0x16bce0,0x1332a9,0,0.0);
          _auStack_1d8 = ZEXT816(0);
          _auStack_1e8 = ZEXT816(0);
          uStack_47c = 1;
          uStack_1f0 = 1;
          auStack_1f8._0_4_ = 0x14467c;
          puStack_480 = auStack_1f8;
          uStack_5d8 = CONCAT44(1,puStack_480);
          unnamed_function_5756(auStack_2f8,&uStack_5d8);
          unnamed_function_11737
                    (auStack_478,&uStack_290,&uStack_450,&dStack_3b8,&uStack_260,auStack_2f8);
          uStack_5e0 = uStack_458;
          auStack_5f0 = auStack_468;
          auStack_600 = auStack_478;
          unnamed_function_7013(&uStack_80,auStack_600);
          uVar16 = auStack_2d8._4_4_;
          if (((int *)auStack_2d8._4_4_ != (int *)0x0) &&
             (iVar28 = *(int *)(auStack_2d8._4_4_ + 4),
             *(int *)(auStack_2d8._4_4_ + 4) = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,auStack_2d8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d8._4_4_ + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar28 = *(int *)(uVar16 + 8);
            if ((iVar28 == 0) || (*(int *)(uVar16 + 8) = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,uVar16);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar14 = uStack_2e0._4_4_;
          if ((uStack_2e0._4_4_ != (int *)0x0) &&
             (iVar28 = uStack_2e0._4_4_[1], uStack_2e0._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uStack_2e0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_2e0._4_4_ + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar28 = piVar14[2];
            if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          uVar16 = auStack_2e8._4_4_;
          if (((int *)auStack_2e8._4_4_ != (int *)0x0) &&
             (iVar28 = *(int *)(auStack_2e8._4_4_ + 4),
             *(int *)(auStack_2e8._4_4_ + 4) = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,auStack_2e8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e8._4_4_ + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar28 = *(int *)(uVar16 + 8);
            if ((iVar28 == 0) || (*(int *)(uVar16 + 8) = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,uVar16);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar14 = piStack_1cc;
          if ((piStack_1cc != (int *)0x0) &&
             (iVar28 = piStack_1cc[1], piStack_1cc[1] = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_1cc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar28 = piVar14[2];
            if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          uVar16 = auStack_1d8._4_4_;
          if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
             (iVar28 = *(int *)(auStack_1d8._4_4_ + 4),
             *(int *)(auStack_1d8._4_4_ + 4) = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,auStack_1d8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar28 = *(int *)(uVar16 + 8);
            if ((iVar28 == 0) || (*(int *)(uVar16 + 8) = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,uVar16);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar14 = uStack_1e0._4_4_;
          if ((uStack_1e0._4_4_ != (int *)0x0) &&
             (iVar28 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uStack_1e0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar28 = piVar14[2];
            if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          uVar16 = auStack_240._4_4_;
          if (((int *)auStack_240._4_4_ != (int *)0x0) &&
             (iVar28 = *(int *)(auStack_240._4_4_ + 4),
             *(int *)(auStack_240._4_4_ + 4) = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,auStack_240._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar28 = *(int *)(uVar16 + 8);
            if ((iVar28 == 0) || (*(int *)(uVar16 + 8) = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,uVar16);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar14 = piStack_244;
          if ((piStack_244 != (int *)0x0) &&
             (iVar28 = piStack_244[1], piStack_244[1] = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_244);
            (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar28 = piVar14[2];
            if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar14 = piStack_24c;
          if ((piStack_24c != (int *)0x0) &&
             (iVar28 = piStack_24c[1], piStack_24c[1] = iVar28 + -1, iVar28 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_24c);
            (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar28 = piVar14[2];
            if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          if (uStack_3b0._3_1_ < '\0') {
            unnamed_function_14769(dStack_3b8._0_4_);
          }
          if (cStack_285 < '\0') {
            unnamed_function_14769(uStack_290);
          }
          iVar29 = iVar29 + 8;
        } while (iVar29 != 0);
        uStack_44c = uStack_44c & 0xffffff00;
        uStack_450 = 0x6f72;
        uStack_44e = 0x6f;
        uStack_44d = 0x74;
        cStack_445 = '\x04';
        uStack_628 = CONCAT44(uStack_7c,uStack_80);
        uStack_4a0 = uStack_78;
        iStack_498 = iStack_70;
        piStack_494 = piStack_6c;
        _auStack_2e8 = ZEXT816(0);
        auStack_2f8 = ZEXT816(0);
        if (piStack_6c != (int *)0x0) {
          piStack_6c[1] = piStack_6c[1] + 1;
        }
        iStack_490 = iStack_68;
        piStack_48c = piStack_64;
        if (piStack_64 != (int *)0x0) {
          piStack_64[1] = piStack_64[1] + 1;
        }
        iStack_488 = iStack_60;
        piStack_484 = piStack_5c;
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uStack_238;
        _auStack_240 = auVar4 << 0x40;
        uStack_250 = 0;
        piStack_24c = (int *)0x0;
        uStack_248 = 0;
        piStack_244 = (int *)0x0;
        uStack_260 = 0;
        uStack_25c = 0;
        uStack_258 = 0;
        uStack_257 = 0;
        auStack_620._8_4_ = iStack_70;
        auStack_620._0_8_ = uStack_78;
        auStack_620._12_4_ = piStack_6c;
        auStack_610._4_4_ = piStack_64;
        auStack_610._0_4_ = iStack_68;
        auStack_610._8_4_ = iStack_60;
        auStack_610._12_4_ = piStack_5c;
        uStack_4a8 = uStack_628;
        unnamed_function_11735(auStack_1f8,&uStack_450,auStack_2f8,&uStack_628,&uStack_260);
        unnamed_function_12903(piVar11 + 0x36,piVar11 + 0x30,param3 + 0xc,auStack_1f8,0,0);
        uVar16 = auStack_1d8._4_4_;
        if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_1d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_1e0._4_4_;
        if ((uStack_1e0._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uStack_1e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_1e8._4_4_;
        if (((int *)auStack_1e8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_1e8._4_4_ + 4), *(int *)(auStack_1e8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_1e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e8._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_240._4_4_;
        if (((int *)auStack_240._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_240._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_244;
        if ((piStack_244 != (int *)0x0) &&
           (iVar29 = piStack_244[1], piStack_244[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_244);
          (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_24c;
        if ((piStack_24c != (int *)0x0) &&
           (iVar29 = piStack_24c[1], piStack_24c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_24c);
          (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if (cStack_445 < '\0') {
          unnamed_function_14769(CONCAT13(uStack_44d,CONCAT12(uStack_44e,uStack_450)));
        }
        cStack_445 = '\x03';
        uStack_450 = uRam00138c31;
        uStack_44e = uRam00138c33;
        uStack_44d = 0;
        uStack_288 = 0;
        uStack_290 = 0x4c706974;
        uStack_28c = 0x6c656261;
        cStack_285 = '\b';
        auStack_2f8 = ZEXT816(0);
        uStack_2e0 = 0x4036000000000000;
        auStack_2e8 = (undefined1  [8])0x4024000000000000;
        dStack_3b8 = (double)((ulonglong)dStack_3b8 & 0xffffffffffffff00);
        uStack_3b0._0_4_ = (uint)(uint3)uStack_3b0;
        uStack_4ac = 4;
        uStack_4b0 = 0x1439bf;
        uStack_630 = 0x4001439bf;
        uVar16 = unnamed_function_7014(&uStack_b8,&uStack_630);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uStack_238;
        _auStack_240 = auVar5 << 0x40;
        uStack_250 = 0;
        piStack_24c = (int *)0x0;
        uStack_248 = 0;
        piStack_244 = (int *)0x0;
        uStack_260 = 0;
        uStack_25c = 0;
        uStack_258 = 0;
        uStack_257 = 0;
        unnamed_function_11737(auStack_1f8,&uStack_290,auStack_2f8,&dStack_3b8,uVar16,&uStack_260);
        unnamed_function_12908(piVar11 + 0x36,&uStack_450,auStack_1f8,0xffffffff);
        uVar16 = auStack_1d8._4_4_;
        if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_1d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_1e0._4_4_;
        if ((uStack_1e0._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uStack_1e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_1e8._4_4_;
        if (((int *)auStack_1e8._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_1e8._4_4_ + 4), *(int *)(auStack_1e8._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_1e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e8._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar16 = auStack_240._4_4_;
        if (((int *)auStack_240._4_4_ != (int *)0x0) &&
           (iVar29 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar29 + -1,
           iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_240._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = *(int *)(uVar16 + 8);
          if ((iVar29 == 0) || (*(int *)(uVar16 + 8) = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_244;
        if ((piStack_244 != (int *)0x0) &&
           (iVar29 = piStack_244[1], piStack_244[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_244);
          (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_24c;
        if ((piStack_24c != (int *)0x0) &&
           (iVar29 = piStack_24c[1], piStack_24c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_24c);
          (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if (uStack_3b0._3_1_ < '\0') {
          unnamed_function_14769(dStack_3b8._0_4_);
        }
        if (cStack_285 < '\0') {
          unnamed_function_14769(uStack_290);
        }
        if (cStack_445 < '\0') {
          unnamed_function_14769(CONCAT13(uStack_44d,CONCAT12(uStack_44e,uStack_450)));
        }
        uStack_4b4 = 1;
        uStack_4b8 = 0x13daef;
        uStack_638 = 0x10013daef;
        uVar25 = unnamed_function_7014(uVar25,&uStack_638);
        dVar20 = unnamed_function_5753(uVar25);
        *(double *)(piVar11 + 0x3e) = dVar20;
        iVar29 = piVar11[0x5f];
        piVar14 = (int *)piVar11[0x60];
        if (piVar14 != (int *)0x0) {
          piVar14[2] = piVar14[2] + 2;
        }
        iStack_4bc = 0x1cec10;
        uStack_4c0 = 0x2f11;
        apuStack_4c8[0] = (undefined4 *)export::_Znwm(0xc);
        apuStack_4c8[0][2] = piVar14;
        apuStack_4c8[0][1] = iVar29;
        *apuStack_4c8[0] = pauVar26;
        iVar29 = unnamed_function_9293(apuStack_4c8);
        piVar11[0x46] = iVar29;
        if (*(uint *)(iStack_4bc + 4) != 0) {
          uVar7 = CONCAT44(in_register_20000004,apuStack_4c8[0]);
          (**(code **)((ulonglong)*(uint *)(iStack_4bc + 4) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
        if ((piVar14 != (int *)0x0) &&
           ((iVar29 = piVar14[2], iVar29 == 0 || (piVar14[2] = iVar29 + -1, iVar29 == 0)))) {
          uVar7 = CONCAT44(in_register_20000004,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
        piVar14 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar29 = piStack_5c[1], piStack_5c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar29 = piStack_64[1], piStack_64[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_64);
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar29 = piStack_6c[1], piStack_6c[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_dc != (int *)0x0) &&
           (iVar29 = piStack_dc[1], piStack_dc[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_dc[2];
          if ((iVar29 == 0) || (piStack_dc[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_dc);
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_e4 != (int *)0x0) &&
           (iVar29 = piStack_e4[1], piStack_e4[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_e4[2];
          if ((iVar29 == 0) || (piStack_e4[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_e4);
            (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_ec != (int *)0x0) &&
           (iVar29 = piStack_ec[1], piStack_ec[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piStack_ec[2];
          if ((iVar29 == 0) || (piStack_ec[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_ec);
            (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar29 = piStack_94[1], piStack_94[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = uStack_a0._4_4_;
        if ((uStack_a0._4_4_ != (int *)0x0) &&
           (iVar29 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uStack_a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar14 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar29 = piStack_a4[1], piStack_a4[1] = iVar29 + -1, iVar29 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar29 = piVar14[2];
          if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if (*(uint *)(iStack_c + 4) != 0) {
          uVar7 = CONCAT44(in_register_20000004,(longlong *)uStack_18);
          (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
        puVar12 = (undefined4 *)export::_Znwm(0x14);
        piVar8[1] = piVar8[1] + 1;
        puVar12[4] = piVar11;
        puVar12[3] = pauVar26;
        puVar12[2] = piVar8;
        puVar12[1] = iVar22;
        *puVar12 = 0x1cea50;
        piVar11[1] = piVar11[1] + 1;
        puStack_4 = (undefined8 *)(*(int *)(iVar22 + 0x14) + *(int *)(iVar22 + 0x18) * 8);
        uStack_10 = (undefined4 *)(iVar22 + 0x14);
        uStack_18 = CONCAT44(&puStack_30,&puStack_4);
        puStack_30 = param4;
        pauStack_2c = pauVar26;
        if (*(int *)(iVar22 + 0x18) == *(int *)(iVar22 + 0x1c)) {
          unnamed_function_853(&uStack_18);
          puVar19 = puStack_4;
        }
        else {
          *puStack_4 = CONCAT44(pauVar26,param4);
          puVar19 = puStack_4 + 1;
        }
        *(int *)(iVar22 + 0x18) = (int)puVar19 - *(int *)(iVar22 + 0x14) >> 3;
        iVar22 = piVar11[1];
        piVar11[1] = iVar22 + -1;
        if (iVar22 == 0) {
          uVar7 = CONCAT44(in_register_20000004,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar22 = piVar11[2];
          if ((iVar22 == 0) || (piVar11[2] = iVar22 + -1, iVar22 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piVar21 != (int *)0x0) &&
           ((iVar22 = piVar21[2], iVar22 == 0 || (piVar21[2] = iVar22 + -1, iVar22 == 0)))) {
          uVar7 = CONCAT44(in_register_20000004,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
    }
    iVar22 = piVar8[1];
    piVar8[1] = iVar22 + -1;
    if (iVar22 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(CONCAT44(in_register_20000004,piVar8));
      iVar22 = piVar8[2];
      if ((iVar22 == 0) || (piVar8[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  return puVar12;
}



/* F11376   WASM index 11376  Address 0x80bf4ebd */

void unnamed_function_11376
               (undefined4 *param1,undefined8 *param2,undefined1 (*param3) [16],int param4,
               undefined4 *param5)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  int iStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 (*pauStack_20) [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar3 = (undefined8 *)*param1;
  if ((*(int *)((int)puVar3 + 4) != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)((int)puVar3 + 4)),
     piVar1 != (int *)0x0)) {
    puVar4 = *(undefined4 **)puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = *param5;
      piVar6 = (int *)param5[1];
      if (piVar6 != (int *)0x0) {
        piVar6[2] = piVar6[2] + 1;
      }
      if (*(char *)(param4 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(param4 + 0xc),*(undefined4 *)(param4 + 0x10));
      }
      else {
        iStack_8 = *(int *)(param4 + 0x14);
        uStack_10 = *(undefined8 *)(param4 + 0xc);
      }
      iVar8 = *(int *)((int)puVar3 + 4);
      auStack_80._0_8_ = *puVar3;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
      }
      auStack_80._8_4_ = uVar5;
      auStack_80._12_4_ = piVar6;
      if (piVar6 != (int *)0x0) {
        piVar6[2] = piVar6[2] + 1;
      }
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_70,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        iStack_68 = *(int *)(param2 + 1);
        uStack_70 = *param2;
      }
      auStack_60 = *param3;
      uStack_50 = *(undefined4 *)param3[1];
      iStack_4c = *(int *)(param3[1] + 4);
      if (iStack_4c != 0) {
        *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
      }
      uStack_48 = *(undefined4 *)(param3[1] + 8);
      iStack_44 = *(int *)(param3[1] + 0xc);
      if (iStack_44 != 0) {
        *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
      }
      uStack_40 = *(undefined4 *)param3[2];
      iStack_3c = *(int *)(param3[2] + 4);
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      if (iStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_38,(undefined4)uStack_10,uStack_10._4_4_);
      }
      else {
        iStack_30 = iStack_8;
        uStack_38 = uStack_10;
      }
      iStack_14 = 0x1cea84;
      uStack_18 = 0x2ee2;
      pauVar2 = (undefined1 (*) [16])export::_Znwm(0x58);
      *pauVar2 = auStack_80;
      auStack_80 = ZEXT816(0);
      if (iStack_68 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pauVar2 + 1,(undefined4)uStack_70,uStack_70._4_4_);
      }
      else {
        *(int *)(pauVar2[1] + 8) = iStack_68;
        *(undefined8 *)pauVar2[1] = uStack_70;
      }
      *(undefined4 *)pauVar2[3] = uStack_50;
      *(int *)(pauVar2[3] + 4) = iStack_4c;
      pauVar2[2] = auStack_60;
      if (iStack_4c != 0) {
        *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
      }
      *(undefined4 *)(pauVar2[3] + 8) = uStack_48;
      *(int *)(pauVar2[3] + 0xc) = iStack_44;
      if (iStack_44 != 0) {
        *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
      }
      *(undefined4 *)pauVar2[4] = uStack_40;
      *(int *)(pauVar2[4] + 4) = iStack_3c;
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      if (iStack_30 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pauVar2[4] + 8,(undefined4)uStack_38,uStack_38._4_4_);
      }
      else {
        *(int *)pauVar2[5] = iStack_30;
        *(undefined8 *)(pauVar2[4] + 8) = uStack_38;
      }
      pcVar7 = (char *)*puVar4;
      pauStack_20 = pauVar2;
      if (*pcVar7 == '\x01') {
        iVar8 = 0x1cea84;
        if (pcVar7[1] == '\0') {
          unnamed_function_11396(&pauStack_20,auStack_80);
        }
      }
      else {
        if (*(int *)(pcVar7 + 0x40) == *(int *)(pcVar7 + 0x44)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcVar7 + 0x3c,&pauStack_20);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcVar7 + 0x3c) + *(int *)(pcVar7 + 0x40) * 0x10);
          *(undefined4 *)((int)puVar3 + 0xc) = 0x1cea84;
          *puVar3 = CONCAT44(uStack_1c,pauVar2);
          *(undefined4 *)(puVar3 + 1) = 0x2ee2;
          iStack_14 = 0x1743cc;
          uStack_18 = 0;
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcVar7 + 0x40) = (int)puVar3 - *(int *)(pcVar7 + 0x3c) >> 4;
        iVar8 = iStack_14;
      }
      if (*(uint *)(iVar8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(pauStack_20);
      }
      unnamed_function_11397(auStack_80);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if ((piVar6 != (int *)0x0) &&
         ((iVar8 = piVar6[2], iVar8 == 0 || (piVar6[2] = iVar8 + -1, iVar8 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar8 = piVar1[1];
    piVar1[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F11377   WASM index 11377  Address 0x80bf5332 */

void unnamed_function_11377(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *param1;
  if (*(char *)(*(int *)(iVar2 + 0xc) + 8) == '\0') {
    uStack_4 = 5;
    uStack_8 = 0x138574;
    uStack_10 = 0x500138574;
    uVar1 = unnamed_function_7014(param2,&uStack_10);
    uVar1 = unnamed_function_5754(uVar1);
    (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(iVar2,uVar1);
  }
  return;
}



/* F11378   WASM index 11378  Address 0x80bf5386 */

undefined4 *
unnamed_function_11378(undefined4 *param1,undefined8 *param2,undefined4 param3,undefined4 param4)

{
  undefined4 uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *param1_00;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  undefined8 uStack_110;
  undefined1 auStack_108 [4];
  int *piStack_104;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  *(undefined1 *)(param1 + 1) = 0;
  *param1 = param3;
  piVar3 = (int *)export::_Znwm(0x10);
  param1[3] = piVar3;
  piVar5 = piVar3 + 3;
  param1[2] = piVar5;
  *(undefined1 *)(piVar3 + 3) = 0;
  *piVar3 = 0x1745a4;
  piVar3[1] = 0;
  piVar3[2] = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 4,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    piVar3 = (int *)param1[3];
    piVar5 = (int *)param1[2];
  }
  else {
    param1[6] = *(undefined4 *)(param2 + 1);
    *(undefined8 *)(param1 + 4) = *param2;
  }
  *(undefined1 (*) [16])(param1 + 0x40) = ZEXT816(0);
  param1[0x3f] = 0x1743cc;
  param1[0x3e] = 0x25b3;
  param1[0x3b] = 0x1743cc;
  param1[0x3a] = 0x25b4;
  param1[0x37] = 0x1743cc;
  param1[0x36] = 0x15db;
  param1[0x33] = 0x1743cc;
  param1[0x32] = 0x25b5;
  param1[0x2f] = 0x1743cc;
  param1[0x2e] = 0x22a5;
  param1[0x2b] = 0x1743cc;
  param1[0x2a] = 0x25b7;
  param1[0x27] = 0x1743cc;
  param1[0x26] = 0x2868;
  param1[0x23] = 0x1743cc;
  param1[0x22] = 0x25b9;
  param1[0x1f] = 0x1743cc;
  param1[0x1e] = 0x25ba;
  param1[0x1b] = 0x1743cc;
  param1[0x1a] = 0x25bb;
  param1[0x17] = 0x1743cc;
  param1[0x16] = 0x25bc;
  param1[0x13] = 0x1743cc;
  param1[0x12] = 0x25bd;
  param1[0xf] = 0x1743cc;
  param1[0xe] = 0x25be;
  param1[0xb] = 0x1743cc;
  param1[10] = 0x25bf;
  param1[7] = param4;
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
    piVar3[1] = piVar3[1] + 1;
  }
  puStack_ec = (uint *)0x1ceab4;
  uStack_f0 = 0x2ee3;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = piVar3;
  *param1_00 = piVar5;
  puStack_f8 = param1_00;
  unnamed_function_5225(auStack_108);
  if ((piStack_104 != (int *)0x0) &&
     (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar10 = piStack_104[2];
    if ((iVar10 == 0) || (piStack_104[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
    }
  }
  piVar5 = (int *)export::_Znwm(0x2c);
  *piVar5 = 0x1cea08;
  piVar5[1] = 0;
  piVar5[2] = 0;
  puVar4 = (undefined4 *)export::_Znwm(0x68);
  *puVar4 = 0x17430c;
  *(undefined8 *)(puVar4 + 1) = 0;
  memory_fill(0,0x58,0,puVar4 + 4);
  piVar5[4] = (int)puVar4;
  piVar5[3] = (int)(puVar4 + 4);
  piVar5[10] = 0;
  *(undefined1 (*) [16])(piVar5 + 6) = ZEXT816(0);
  piVar5[5] = (int)(piVar5 + 6);
  unnamed_function_4899(&uStack_110);
  piVar6 = (int *)piVar5[4];
  *(undefined8 *)(piVar5 + 3) = uStack_110;
  uStack_110 = 0;
  piVar7 = piVar5 + 3;
  if (piVar6 != (int *)0x0) {
    iVar10 = piVar6[1];
    piVar6[1] = iVar10 + -1;
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar10 = piVar6[2];
      if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_110._4_4_;
    if ((uStack_110._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
      iVar10 = piVar6[2];
      if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  iStack_c = 0x1743cc;
  uStack_10 = 0x25b3;
  iStack_1c = 0x1743cc;
  uStack_20 = 0x25b4;
  iStack_2c = 0x1743cc;
  uStack_30 = 0x15db;
  iStack_3c = 0x1743cc;
  uStack_40 = 0x25b5;
  iStack_4c = 0x1743cc;
  uStack_50 = 0x22a5;
  iStack_5c = 0x1743cc;
  uStack_60 = 0x25b7;
  iStack_6c = 0x1743cc;
  uStack_70 = 0x2868;
  iStack_8c = 0x1743cc;
  uStack_90 = 0x25ba;
  iStack_ac = 0x1743cc;
  uStack_b0 = 0x25bc;
  iStack_bc = 0x1743cc;
  uStack_c0 = 0x25bd;
  iStack_cc = 0x1743cc;
  uStack_d0 = 0x25be;
  iStack_dc = 0x1743cc;
  uStack_e0 = 0x25bf;
  uStack_8 = CONCAT44(piVar5,piVar7);
  piVar5[1] = piVar5[1] + 1;
  piVar5[2] = piVar5[2] + 2;
  puStack_a8 = (undefined4 *)export::_Znwm(8);
  puStack_a8[1] = piVar5;
  *puStack_a8 = piVar7;
  iStack_9c = 0x1cea74;
  uStack_a0 = 0x2ede;
  piVar5[2] = piVar5[2] + 1;
  puStack_88 = (undefined4 *)export::_Znwm(8);
  puVar2 = puStack_ec;
  uVar1 = uStack_f0;
  puStack_88[1] = piVar5;
  *puStack_88 = piVar7;
  iStack_7c = 0x1cea94;
  uStack_80 = 11999;
  puVar4 = puStack_f8;
  if (*puStack_ec != 0) {
    puVar4 = (undefined4 *)(**(code **)((ulonglong)*puStack_ec * 4))(puStack_f8);
  }
  uVar8 = puVar2[1];
  puStack_78 = (undefined4 *)export::_Znwm(0x10);
  puStack_78[1] = uStack_f4;
  *puStack_78 = puVar4;
  puStack_78[3] = puVar2;
  puStack_78[2] = uVar1;
  iStack_6c = 0x1ceaa4;
  uStack_70 = 12000;
  puVar9 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar9 = puVar2;
  }
  if (puVar9[1] != 0) {
    (**(code **)((ulonglong)puVar9[1] * 4))(puVar4);
    if (puVar9[1] != 0) {
      (**(code **)((ulonglong)puVar9[1] * 4))(puVar4);
    }
  }
  iVar10 = piVar5[2];
  if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
  param1[10] = 0;
  iVar10 = param1[0xb];
  param1[0xb] = 0x1743cc;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[8]);
  }
  *(ulonglong *)(param1 + 8) = CONCAT44(uStack_e4,uStack_e8);
  *(ulonglong *)(param1 + 10) = CONCAT44(iStack_dc,uStack_e0);
  iVar10 = param1[0xf];
  param1[0xf] = 0x1743cc;
  param1[0xe] = 0;
  iStack_dc = 0x1743cc;
  uStack_e0 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0xc]);
  }
  *(ulonglong *)(param1 + 0xc) = CONCAT44(uStack_d4,uStack_d8);
  *(ulonglong *)(param1 + 0xe) = CONCAT44(iStack_cc,uStack_d0);
  iVar10 = param1[0x13];
  param1[0x13] = 0x1743cc;
  param1[0x12] = 0;
  iStack_cc = 0x1743cc;
  uStack_d0 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x10]);
  }
  *(ulonglong *)(param1 + 0x10) = CONCAT44(uStack_c4,uStack_c8);
  *(ulonglong *)(param1 + 0x12) = CONCAT44(iStack_bc,uStack_c0);
  iVar10 = param1[0x17];
  param1[0x17] = 0x1743cc;
  param1[0x16] = 0;
  iStack_bc = 0x1743cc;
  uStack_c0 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x14]);
  }
  *(ulonglong *)(param1 + 0x14) = CONCAT44(uStack_b4,uStack_b8);
  *(ulonglong *)(param1 + 0x16) = CONCAT44(iStack_ac,uStack_b0);
  iVar10 = param1[0x1b];
  param1[0x1b] = 0x1743cc;
  param1[0x1a] = 0;
  iStack_ac = 0x1743cc;
  uStack_b0 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x18]);
  }
  *(ulonglong *)(param1 + 0x18) = CONCAT44(uStack_a4,puStack_a8);
  *(ulonglong *)(param1 + 0x1a) = CONCAT44(iStack_9c,uStack_a0);
  iVar10 = param1[0x1f];
  param1[0x1f] = 0x1743cc;
  param1[0x1e] = 0;
  iStack_9c = 0x1743cc;
  uStack_a0 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x1c]);
  }
  *(ulonglong *)(param1 + 0x1c) = CONCAT44(uStack_94,uStack_98);
  *(ulonglong *)(param1 + 0x1e) = CONCAT44(iStack_8c,uStack_90);
  iVar10 = param1[0x23];
  param1[0x23] = 0x1743cc;
  param1[0x22] = 0;
  iStack_8c = 0x1743cc;
  uStack_90 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x20]);
  }
  *(ulonglong *)(param1 + 0x20) = CONCAT44(uStack_84,puStack_88);
  *(ulonglong *)(param1 + 0x22) = CONCAT44(iStack_7c,uStack_80);
  iVar10 = param1[0x27];
  param1[0x27] = 0x1743cc;
  param1[0x26] = 0;
  iStack_7c = 0x1743cc;
  uStack_80 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x24]);
  }
  *(ulonglong *)(param1 + 0x24) = CONCAT44(uStack_74,puStack_78);
  *(ulonglong *)(param1 + 0x26) = CONCAT44(iStack_6c,uStack_70);
  iVar10 = param1[0x2b];
  param1[0x2b] = 0x1743cc;
  param1[0x2a] = 0;
  iStack_6c = 0x1743cc;
  uStack_70 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x28]);
  }
  *(ulonglong *)(param1 + 0x28) = CONCAT44(uStack_64,uStack_68);
  *(ulonglong *)(param1 + 0x2a) = CONCAT44(iStack_5c,uStack_60);
  iVar10 = param1[0x2f];
  param1[0x2f] = 0x1743cc;
  param1[0x2e] = 0;
  iStack_5c = 0x1743cc;
  uStack_60 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x2c]);
  }
  *(ulonglong *)(param1 + 0x2c) = CONCAT44(uStack_54,uStack_58);
  *(ulonglong *)(param1 + 0x2e) = CONCAT44(iStack_4c,uStack_50);
  iVar10 = param1[0x33];
  param1[0x33] = 0x1743cc;
  param1[0x32] = 0;
  iStack_4c = 0x1743cc;
  uStack_50 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x30]);
  }
  *(ulonglong *)(param1 + 0x30) = CONCAT44(uStack_44,uStack_48);
  *(ulonglong *)(param1 + 0x32) = CONCAT44(iStack_3c,uStack_40);
  iVar10 = param1[0x37];
  param1[0x37] = 0x1743cc;
  param1[0x36] = 0;
  iStack_3c = 0x1743cc;
  uStack_40 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x34]);
  }
  *(ulonglong *)(param1 + 0x34) = CONCAT44(uStack_34,uStack_38);
  *(ulonglong *)(param1 + 0x36) = CONCAT44(iStack_2c,uStack_30);
  iVar10 = param1[0x3b];
  param1[0x3b] = 0x1743cc;
  param1[0x3a] = 0;
  iStack_2c = 0x1743cc;
  uStack_30 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x38]);
  }
  *(ulonglong *)(param1 + 0x38) = CONCAT44(uStack_24,uStack_28);
  *(ulonglong *)(param1 + 0x3a) = CONCAT44(iStack_1c,uStack_20);
  iVar10 = param1[0x3f];
  param1[0x3f] = 0x1743cc;
  param1[0x3e] = 0;
  iStack_1c = 0x1743cc;
  uStack_20 = 0;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(param1[0x3c]);
  }
  *(ulonglong *)(param1 + 0x3c) = CONCAT44(uStack_14,uStack_18);
  *(ulonglong *)(param1 + 0x3e) = CONCAT44(iStack_c,uStack_10);
  iStack_c = 0x1743cc;
  uStack_10 = 0;
  piVar5 = (int *)param1[0x41];
  *(undefined8 *)(param1 + 0x40) = uStack_8;
  uStack_8 = 0;
  if (piVar5 != (int *)0x0) {
    iVar10 = piVar5[1];
    piVar5[1] = iVar10 + -1;
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(uStack_18);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uStack_28);
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(uStack_38);
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(uStack_48);
  }
  if (*(uint *)(iStack_4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uStack_58);
  }
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uStack_68);
  }
  if (*(uint *)(iStack_6c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
  }
  if (*(uint *)(iStack_7c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(puStack_88);
  }
  if (*(uint *)(iStack_8c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(uStack_98);
  }
  if (*(uint *)(iStack_9c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(puStack_a8);
  }
  if (*(uint *)(iStack_ac + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(uStack_b8);
  }
  if (*(uint *)(iStack_bc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(uStack_c8);
  }
  if (*(uint *)(iStack_cc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(uStack_d8);
  }
  if (*(uint *)(iStack_dc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_dc + 4) * 4))(uStack_e8);
  }
  piVar5 = (int *)param1_00[1];
  if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_14769(param1_00);
  unnamed_function_11380(param1);
  if ((piVar3 != (int *)0x0) && (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return param1;
}



/* F11379   WASM index 11379  Address 0x80bf6128 */

void unnamed_function_11379(undefined4 *param1,undefined4 param2)

{
  **(undefined1 **)*param1 = (undefined1)param2;
  return;
}



/* F11380   WASM index 11380  Address 0x80bf6139 */

void unnamed_function_11380(int param1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 param3;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  uint *puStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  uint *puStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  uint *puStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint *puStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  uint *puStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  uint *puStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  uint *puStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  uint *puStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  uint *puStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  uint *puStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint *puStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint *puStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  uint *puStack_c;
  undefined8 uStack_8;
  
  iVar1 = unnamed_function_11163();
  piVar3 = *(int **)(iVar1 + 0xc);
  if (piVar3 != (int *)0x0) {
    do {
      while (piVar3[4] <= *(int *)(param1 + 0x1c)) {
        if (*(int *)(param1 + 0x1c) == piVar3[4]) {
          if (((piVar3 != (int *)(iVar1 + 0xc)) && (*(int *)(param1 + 0x108) != 0)) &&
             (piVar3[5] == *(int *)(param1 + 0x108))) {
            return;
          }
          goto code_r0x80bf61b0;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x80bf61b0;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x80bf61b0:
  param3 = *(undefined4 *)(param1 + 0x1c);
  uStack_e8 = *(undefined8 *)(param1 + 0x20);
  uStack_e0 = *(undefined4 *)(param1 + 0x28);
  puStack_dc = *(uint **)(param1 + 0x2c);
  if (*puStack_dc != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_dc * 4))(*(undefined4 *)(param1 + 0x20));
    uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar2);
  }
  uStack_d8 = *(undefined8 *)(param1 + 0x30);
  uStack_d0 = *(undefined4 *)(param1 + 0x38);
  puStack_cc = *(uint **)(param1 + 0x3c);
  if (*puStack_cc != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_cc * 4))(*(undefined4 *)(param1 + 0x30));
    uStack_d8 = CONCAT44(uStack_d8._4_4_,uVar2);
  }
  uStack_c8 = *(undefined8 *)(param1 + 0x40);
  uStack_c0 = *(undefined4 *)(param1 + 0x48);
  puStack_bc = *(uint **)(param1 + 0x4c);
  if (*puStack_bc != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_bc * 4))(*(undefined4 *)(param1 + 0x40));
    uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar2);
  }
  uStack_b8 = *(undefined8 *)(param1 + 0x50);
  uStack_b0 = *(undefined4 *)(param1 + 0x58);
  puStack_ac = *(uint **)(param1 + 0x5c);
  if (*puStack_ac != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_ac * 4))(*(undefined4 *)(param1 + 0x50));
    uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar2);
  }
  uStack_a8 = *(undefined8 *)(param1 + 0x60);
  uStack_a0 = *(undefined4 *)(param1 + 0x68);
  puStack_9c = *(uint **)(param1 + 0x6c);
  if (*puStack_9c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_9c * 4))(*(undefined4 *)(param1 + 0x60));
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar2);
  }
  uStack_98 = *(undefined8 *)(param1 + 0x70);
  uStack_90 = *(undefined4 *)(param1 + 0x78);
  puStack_8c = *(uint **)(param1 + 0x7c);
  if (*puStack_8c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_8c * 4))(*(undefined4 *)(param1 + 0x70));
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar2);
  }
  uStack_88 = *(undefined8 *)(param1 + 0x80);
  uStack_80 = *(undefined4 *)(param1 + 0x88);
  puStack_7c = *(uint **)(param1 + 0x8c);
  if (*puStack_7c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_7c * 4))(*(undefined4 *)(param1 + 0x80));
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar2);
  }
  uStack_78 = *(undefined8 *)(param1 + 0x90);
  uStack_70 = *(undefined4 *)(param1 + 0x98);
  puStack_6c = *(uint **)(param1 + 0x9c);
  if (*puStack_6c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_6c * 4))(*(undefined4 *)(param1 + 0x90));
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar2);
  }
  uStack_68 = *(undefined8 *)(param1 + 0xa0);
  uStack_60 = *(undefined4 *)(param1 + 0xa8);
  puStack_5c = *(uint **)(param1 + 0xac);
  if (*puStack_5c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_5c * 4))(*(undefined4 *)(param1 + 0xa0));
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar2);
  }
  uStack_58 = *(undefined8 *)(param1 + 0xb0);
  uStack_50 = *(undefined4 *)(param1 + 0xb8);
  puStack_4c = *(uint **)(param1 + 0xbc);
  if (*puStack_4c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_4c * 4))(*(undefined4 *)(param1 + 0xb0));
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
  }
  uStack_48 = *(undefined8 *)(param1 + 0xc0);
  uStack_40 = *(undefined4 *)(param1 + 200);
  puStack_3c = *(uint **)(param1 + 0xcc);
  if (*puStack_3c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_3c * 4))(*(undefined4 *)(param1 + 0xc0));
    uStack_48 = CONCAT44(uStack_48._4_4_,uVar2);
  }
  uStack_38 = *(undefined8 *)(param1 + 0xd0);
  uStack_30 = *(undefined4 *)(param1 + 0xd8);
  puStack_2c = *(uint **)(param1 + 0xdc);
  if (*puStack_2c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_2c * 4))(*(undefined4 *)(param1 + 0xd0));
    uStack_38 = CONCAT44(uStack_38._4_4_,uVar2);
  }
  uStack_28 = *(undefined8 *)(param1 + 0xe0);
  uStack_20 = *(undefined4 *)(param1 + 0xe8);
  puStack_1c = *(uint **)(param1 + 0xec);
  if (*puStack_1c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_1c * 4))(*(undefined4 *)(param1 + 0xe0));
    uStack_28 = CONCAT44(uStack_28._4_4_,uVar2);
  }
  uStack_18 = *(undefined8 *)(param1 + 0xf0);
  uStack_10 = *(undefined4 *)(param1 + 0xf8);
  puStack_c = *(uint **)(param1 + 0xfc);
  if (*puStack_c != 0) {
    uVar2 = (**(code **)((ulonglong)*puStack_c * 4))(*(undefined4 *)(param1 + 0xf0));
    uStack_18 = CONCAT44(uStack_18._4_4_,uVar2);
  }
  unnamed_function_11160(&uStack_8,iVar1,param3,param1 + 0x10,&uStack_e8);
  piVar3 = *(int **)(param1 + 0x10c);
  *(undefined8 *)(param1 + 0x108) = uStack_8;
  uStack_8 = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))((undefined4)uStack_18);
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))((undefined4)uStack_28);
  }
  if (puStack_2c[1] != 0) {
    (**(code **)((ulonglong)puStack_2c[1] * 4))((undefined4)uStack_38);
  }
  if (puStack_3c[1] != 0) {
    (**(code **)((ulonglong)puStack_3c[1] * 4))((undefined4)uStack_48);
  }
  if (puStack_4c[1] != 0) {
    (**(code **)((ulonglong)puStack_4c[1] * 4))((undefined4)uStack_58);
  }
  if (puStack_5c[1] != 0) {
    (**(code **)((ulonglong)puStack_5c[1] * 4))((undefined4)uStack_68);
  }
  if (puStack_6c[1] != 0) {
    (**(code **)((ulonglong)puStack_6c[1] * 4))((undefined4)uStack_78);
  }
  if (puStack_7c[1] != 0) {
    (**(code **)((ulonglong)puStack_7c[1] * 4))((undefined4)uStack_88);
  }
  if (puStack_8c[1] != 0) {
    (**(code **)((ulonglong)puStack_8c[1] * 4))((undefined4)uStack_98);
  }
  if (puStack_9c[1] != 0) {
    (**(code **)((ulonglong)puStack_9c[1] * 4))((undefined4)uStack_a8);
  }
  if (puStack_ac[1] != 0) {
    (**(code **)((ulonglong)puStack_ac[1] * 4))((undefined4)uStack_b8);
  }
  if (puStack_bc[1] != 0) {
    (**(code **)((ulonglong)puStack_bc[1] * 4))((undefined4)uStack_c8);
  }
  if (puStack_cc[1] != 0) {
    (**(code **)((ulonglong)puStack_cc[1] * 4))((undefined4)uStack_d8);
  }
  if (puStack_dc[1] != 0) {
    (**(code **)((ulonglong)puStack_dc[1] * 4))((undefined4)uStack_e8);
  }
  return;
}



/* F11381   WASM index 11381  Address 0x80bf673d */

void unnamed_function_11381(int param1,uint param2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 ****ppppuVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  short sVar17;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined1 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [20];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined4 ***pppuStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  int iStack_58;
  int *piStack_54;
  int **ppiStack_50;
  int *piStack_4c;
  undefined8 *puStack_48;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  iVar11 = 0;
  piVar4 = (int *)0x0;
  if (*(byte *)(param1 + 4) != param2) {
    *(char *)(param1 + 4) = (char)param2;
    if (param2 == 0) {
      pcVar6 = *(char **)(param1 + 8);
      if (*pcVar6 == '\x01') {
        cStack_1 = '\x05';
        uStack_7 = 0;
        uStack_c = uRam00142396;
        uStack_8 = uRam0014239a;
        uStack_18 = 0;
        _auStack_28 = ZEXT816(0);
        auStack_38 = ZEXT816(0);
        unnamed_function_11121(*(undefined4 *)(param1 + 0x108),&uStack_c,auStack_38);
        piVar10 = uStack_18._4_4_;
        if ((uStack_18._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
          iVar7 = piVar10[2];
          if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar7 = piVar10[2];
          if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar2 = auStack_28._4_4_;
        if (((int *)auStack_28._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
          iVar7 = *(int *)(uVar2 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        if (cStack_1 < '\0') {
          unnamed_function_14769(uStack_c);
        }
        pcVar6 = *(char **)(param1 + 8);
      }
      *pcVar6 = '\0';
      iVar7 = *(int *)(param1 + 0x108);
      iVar8 = *(int *)(param1 + 0x100);
      if (iVar8 != 0) {
        iStack_58 = 0;
        uStack_60 = 0;
        if (*(int *)(iVar8 + 0x18) != 0) {
          iVar9 = *(int *)(iVar8 + 0x18) << 3;
          piVar10 = (int *)(*(int *)(iVar8 + 0x14) + 4);
          do {
            if (iVar7 == piVar10[-1]) {
              piStack_54 = piVar4 + iVar11;
              ppiStack_50 = &piStack_54;
              piStack_4c = piVar10;
              puStack_48 = &uStack_60;
              if (iVar11 == iStack_58) {
                unnamed_function_350(&ppiStack_50);
                uVar14 = SUB41(piStack_54,0);
                uVar15 = (undefined1)((uint)piStack_54 >> 8);
                uVar16 = (undefined2)((uint)piStack_54 >> 0x10);
              }
              else {
                *piStack_54 = *piVar10;
                piVar4 = piStack_54 + 1;
                uVar14 = SUB41(piVar4,0);
                uVar15 = (undefined1)((uint)piVar4 >> 8);
                uVar16 = (undefined2)((uint)piVar4 >> 0x10);
              }
              iVar11 = CONCAT22(uVar16,CONCAT11(uVar15,uVar14)) - (int)(int *)uStack_60;
              sVar17 = (short)(iVar11 >> 0x12);
              uVar16 = (undefined2)(iVar11 >> 2);
              iVar11 = CONCAT22(sVar17,uVar16);
              uStack_60 = CONCAT44(CONCAT22(sVar17,uVar16),(int *)uStack_60);
              piVar4 = (int *)uStack_60;
            }
            piVar10 = piVar10 + 2;
            iVar9 = iVar9 + -8;
          } while (iVar9 != 0);
          if (iVar11 != 0) {
            iVar11 = iVar11 << 2;
            do {
              iVar7 = *piVar4;
              unnamed_function_11401(*(undefined4 *)(iVar7 + 0x74));
              if (*(int *)(iVar7 + 0x68) != 0) {
                iVar8 = *(int *)(iVar7 + 0x68) << 2;
                piVar10 = *(int **)(iVar7 + 100);
                do {
                  iVar9 = *piVar10;
                  *(undefined1 *)(iVar9 + 0x160) = 0;
                  *(undefined1 (*) [16])(iVar9 + 0x140) = ZEXT216(0);
                  *(undefined8 *)(iVar9 + 0x168) = 0xbff0000000000000;
                  if (*(char *)(iVar9 + 0x150) == '\x01') {
                    *(undefined1 *)(iVar9 + 0x150) = 0;
                    unnamed_function_11427(iVar7,iVar9);
                    iVar9 = *piVar10;
                  }
                  iVar1 = CONCAT22(*(char *)(iVar9 + 0x6b) >> 7,(short)*(char *)(iVar9 + 0x6b));
                  uVar12 = iVar1 + 6;
                  if (0x7fffffee < uVar12) {
                    unnamed_function_209();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  if (uVar12 < 0xb) {
                    uStack_64 = CONCAT13((char)uVar12,(undefined3)uStack_64);
                    ppppuVar5 = &pppuStack_6c;
                  }
                  else {
                    ppppuVar5 = (undefined4 ****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
                    uStack_64 = (uVar12 & 0x7ffffff0) + 0x80000010;
                    pppuStack_6c = ppppuVar5;
                    uStack_68 = uVar12;
                  }
                  if (iVar1 != 0) {
                    memory_copy(0,0,iVar1,iVar9 + 0x60,ppppuVar5);
                  }
                  puVar13 = (undefined4 *)((int)ppppuVar5 + iVar1);
                  *(undefined1 *)((int)puVar13 + 6) = 0;
                  *(undefined2 *)(puVar13 + 1) = uRam00130a6e;
                  *puVar13 = uRam00130a6a;
                  _auStack_b0 = ZEXT216(0);
                  auStack_c0 = ZEXT216(0);
                  uStack_9c = 1;
                  uStack_c8 = 1;
                  auStack_d0[0] = 0x14467c;
                  puStack_a0 = auStack_d0;
                  uStack_d8 = CONCAT44(1,puStack_a0);
                  unnamed_function_5756(auStack_98,&uStack_d8);
                  unnamed_function_12909(iVar7 + 200,&pppuStack_6c,auStack_98);
                  piVar3 = piStack_74;
                  if ((piStack_74 != (int *)0x0) &&
                     (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
                    iVar9 = piVar3[2];
                    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                    }
                  }
                  piVar3 = piStack_7c;
                  if ((piStack_7c != (int *)0x0) &&
                     (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
                    iVar9 = piVar3[2];
                    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                    }
                  }
                  piVar3 = piStack_84;
                  if ((piStack_84 != (int *)0x0) &&
                     (iVar9 = piStack_84[1], piStack_84[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
                    iVar9 = piVar3[2];
                    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                    }
                  }
                  piVar3 = piStack_a4;
                  if ((piStack_a4 != (int *)0x0) &&
                     (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
                    iVar9 = piVar3[2];
                    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                    }
                  }
                  uVar2 = auStack_b0._4_4_;
                  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
                     (iVar9 = *(int *)(auStack_b0._4_4_ + 4),
                     *(int *)(auStack_b0._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                              (auStack_b0._4_4_);
                    iVar9 = *(int *)(uVar2 + 8);
                    if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
                    }
                  }
                  uVar2 = auStack_c0._12_4_;
                  if (((int *)auStack_c0._12_4_ != (int *)0x0) &&
                     (iVar9 = *(int *)(auStack_c0._12_4_ + 4),
                     *(int *)(auStack_c0._12_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._12_4_ + 8) * 4))
                              (auStack_c0._12_4_);
                    iVar9 = *(int *)(uVar2 + 8);
                    if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
                    }
                  }
                  if (uStack_64 < 0) {
                    unnamed_function_14769(pppuStack_6c);
                  }
                  piVar10 = piVar10 + 1;
                  iVar8 = iVar8 + -4;
                } while (iVar8 != 0);
              }
              *(undefined8 *)(iVar7 + 0x98) = 0;
              piVar4 = piVar4 + 1;
              iVar11 = iVar11 + -4;
            } while (iVar11 != 0);
            piVar4 = (int *)uStack_60;
          }
          if (piVar4 != (int *)0x0) {
            uStack_60 = uStack_60 & 0xffffffff;
            unnamed_function_14769(piVar4);
          }
        }
      }
      unnamed_function_11131(*(undefined4 *)(param1 + 0x108),0,0);
    }
    else {
      unnamed_function_11380(param1);
      unnamed_function_11131(*(undefined4 *)(param1 + 0x108),1,0);
    }
  }
  return;
}



/* F11382   WASM index 11382  Address 0x80bf6e5c */

void unnamed_function_11382(int param1,double param2)

{
  if (*(char *)(param1 + 4) == '\x01') {
    unnamed_function_11155(*(undefined4 *)(param1 + 0x108),param2);
  }
  return;
}



/* F11383   WASM index 11383  Address 0x80bf6e75 */

void unnamed_function_11383(int param1)

{
  if (*(int *)(param1 + 0x108) != 0) {
    unnamed_function_11157(*(int *)(param1 + 0x108));
  }
  return;
}



/* F11384   WASM index 11384  Address 0x80bf6e89 */

void unnamed_function_11384(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_4;
  
  if (*(int *)(param1 + 0x20) != 0) {
    *(undefined4 *)(param1 + 0x24) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x20));
  }
  iStack_4 = param1 + 0x14;
  unnamed_function_11385(&iStack_4,*(undefined4 *)(param1 + 0x18));
  piVar1 = *(int **)(param1 + 0x10);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11385   WASM index 11385  Address 0x80bf6f2a */

void unnamed_function_11385(undefined4 param1,undefined4 *param2)

{
  undefined4 param1_00;
  int param1_01;
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_11385(param1,(undefined4 *)*param2);
    param1_01 = param2[7];
    param2[7] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_01 != 0) {
      param1_00 = unnamed_function_12905(param1_01);
      unnamed_function_14769(param1_00);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F11386   WASM index 11386  Address 0x80bf6f83 */

void unnamed_function_11386(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      unnamed_function_11121(iVar3,param2,param3);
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



/* F11387   WASM index 11387  Address 0x80bf7001 */

void unnamed_function_11387(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int param1_00;
  int iStack_4;
  
  if (*(char *)(param1 + 0x178) == '\0') {
    *(undefined1 *)(param1 + 0x178) = 1;
    if (*(int *)(param1 + 0x118) != 0) {
      unnamed_function_9295(*(int *)(param1 + 0x118));
    }
    *(undefined4 *)(param1 + 0x118) = 0;
    unnamed_function_11904(param1 + 0x10);
    unnamed_function_11417(param1 + 0x10);
    unnamed_function_12906(param1 + 0xd8);
  }
  piVar2 = *(int **)(param1 + 0x180);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iStack_4 = param1 + 0x158;
  unnamed_function_525(&iStack_4,*(undefined4 *)(param1 + 0x15c));
  piVar2 = *(int **)(param1 + 0x144);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x13c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x134);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_12905(param1 + 0xd8);
  iVar3 = *(int *)(param1 + 0xcc);
  if (iVar3 != 0) {
    iVar5 = iVar3;
    if (*(int *)(param1 + 0xd0) != 0) {
      iVar5 = *(int *)(param1 + 0xd0) * 0xc;
      do {
        if (*(char *)(iVar5 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + iVar3 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
      iVar5 = *(int *)(param1 + 0xcc);
    }
    *(int *)(param1 + 0xd0) = (iVar3 - iVar5) / 0xc;
    unnamed_function_14769(iVar5);
  }
  if (*(char *)(param1 + 0xcb) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc0));
  }
  iVar3 = *(int *)(param1 + 0x84);
  *(undefined4 *)(param1 + 0x84) = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_11400(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = *(int *)(param1 + 0x74);
  if (iVar3 != 0) {
    iVar5 = iVar3;
    if (*(int *)(param1 + 0x78) != 0) {
      iVar5 = *(int *)(param1 + 0x78) << 2;
      do {
        piVar2 = (int *)(iVar5 + iVar3 + -4);
        param1_00 = *piVar2;
        *piVar2 = 0;
        if (param1_00 != 0) {
          uVar1 = unnamed_function_11418(param1_00);
          unnamed_function_14769(uVar1);
        }
        iVar5 = iVar5 + -4;
      } while (iVar5 != 0);
      iVar5 = *(int *)(param1 + 0x74);
    }
    *(int *)(param1 + 0x78) = iVar3 - iVar5 >> 2;
    unnamed_function_14769(iVar5);
  }
  uVar4 = *(uint *)(*(int *)(param1 + 0x70) + 4);
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(param1 + 100));
  }
  piVar2 = *(int **)(param1 + 0x5c);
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
  piVar2 = *(int **)(param1 + 0x34);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x2c);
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
  return;
}



/* F11388   WASM index 11388  Address 0x80bf7505 */

undefined4 * unnamed_function_11388(undefined4 *param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = 0;
  *param1 = 0x1cea50;
  iVar4 = param1[1];
  puVar5 = *(undefined8 **)(iVar4 + 0x14);
  iVar8 = *(int *)(iVar4 + 0x18);
  puVar6 = puVar5 + iVar8;
  puVar1 = puVar5;
  puVar2 = puVar6;
  if (iVar8 == 0) {
code_r0x80bf7569:
    if ((puVar1 != puVar6) && (puVar3 = puVar1 + 1, puVar2 = puVar1, puVar3 != puVar6)) {
      do {
        if (*(int *)((int)puVar3 + 4) != param1[3]) {
          *puVar1 = *puVar3;
          puVar1 = puVar1 + 1;
        }
        puVar3 = puVar3 + 1;
      } while (puVar3 != puVar6);
      iVar8 = *(int *)(iVar4 + 0x18);
      puVar5 = *(undefined8 **)(iVar4 + 0x14);
      puVar2 = puVar1;
    }
  }
  else {
    do {
      puVar1 = (undefined8 *)(iVar9 + (int)puVar5);
      if (*(int *)(iVar9 + (int)puVar5 + 4) == param1[3]) goto code_r0x80bf7569;
      iVar9 = iVar9 + 8;
    } while (iVar8 * 8 != iVar9);
  }
  if (puVar5 + iVar8 != puVar2) {
    *(int *)(iVar4 + 0x18) = (int)puVar2 - (int)puVar5 >> 3;
  }
  piVar7 = (int *)param1[4];
  if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)param1[2];
  if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return param1;
}



/* F11389   WASM index 11389  Address 0x80bf768c */

void unnamed_function_11389(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11388(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11390   WASM index 11390  Address 0x80bf7698 */

void unnamed_function_11390(int param1,undefined1 (*param2) [16])

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  uVar2 = *(undefined4 *)(param1 + 0xc);
  piVar3 = *(int **)(param1 + 0x10);
  if (piVar3 == (int *)0x0) {
    puVar4 = *(undefined4 **)(param1 + 4);
  }
  else {
    iVar12 = piVar3[2];
    piVar3[2] = iVar12 + 1;
    puVar4 = *(undefined4 **)(param1 + 4);
    piVar3[2] = iVar12 + 2;
  }
  auStack_10 = *param2;
  uVar5 = *(undefined4 *)param2[1];
  piVar6 = *(int **)(param2[1] + 4);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uVar7 = *(undefined4 *)(param2[1] + 8);
  piVar8 = *(int **)(param2[1] + 0xc);
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  uVar9 = *(undefined4 *)param2[2];
  piVar10 = *(int **)(param2[2] + 4);
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  iStack_14 = 0x1cea64;
  uStack_18 = 0x2ee4;
  puStack_20 = (undefined4 *)export::_Znwm(0x30);
  puStack_20[1] = piVar3;
  *puStack_20 = uVar2;
  puStack_20[7] = piVar6;
  puStack_20[6] = uVar5;
  *(undefined1 (*) [16])(puStack_20 + 2) = auStack_10;
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  puStack_20[9] = piVar8;
  puStack_20[8] = uVar7;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  puStack_20[0xb] = piVar10;
  puStack_20[10] = uVar9;
  if ((piVar10 != (int *)0x0) && (piVar10[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar12 = piVar8[1], piVar8[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar12 = piVar8[2];
    if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar12 = piVar6[1], piVar6[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar12 = piVar6[2];
    if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  pcVar11 = (char *)*puVar4;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcVar11 + 8);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x40) == *(int *)(pcVar11 + 0x44)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar11 + 0x3c,&puStack_20);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar11 + 0x3c) + *(int *)(pcVar11 + 0x40) * 0x10);
      *puVar1 = CONCAT44(uStack_1c,puStack_20);
      *(uint *)(puVar1 + 1) = uStack_18;
      *(int *)((int)puVar1 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar11 + 0x40) = (int)puVar1 - *(int *)(pcVar11 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  if ((piVar3 != (int *)0x0) &&
     ((iVar12 = piVar3[2], iVar12 == 0 || (piVar3[2] = iVar12 + -1, iVar12 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  return;
}



/* F11392   WASM index 11392  Address 0x80c11a18 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11392(int param1,double param2)

{
  bool bVar1;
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
  ulonglong uVar13;
  undefined4 *******pppppppuVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  undefined4 *******pppppppuVar19;
  undefined4 in_register_20000004;
  undefined1 (*pauVar20) [16];
  undefined8 *puVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  double dVar25;
  double dVar26;
  int iVar27;
  undefined4 *******pppppppuVar28;
  undefined4 *******pppppppuVar29;
  undefined4 ******ppppppuVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  int iVar33;
  int *piVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  undefined1 unaff_s0o [16];
  undefined1 auVar40 [16];
  undefined1 auVar59 [12];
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
  undefined4 ******ppppppuVar60;
  uint uVar66;
  int iVar67;
  double dVar68;
  undefined8 uVar69;
  undefined1 unaff_s1o [16];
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
  undefined1 auVar86 [12];
  undefined1 auVar81 [16];
  undefined4 ******ppppppuVar61;
  undefined8 *puVar62;
  uint uVar63;
  undefined1 (*param1_00) [16];
  int *piVar64;
  uint uVar65;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined4 *******pppppppuVar87;
  int iVar88;
  int iVar89;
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
  undefined4 *puStack_3b0;
  int iStack_3ac;
  undefined8 **ppuStack_3a8;
  int iStack_3a4;
  undefined4 auStack_3a0 [2];
  undefined1 uStack_398;
  undefined7 uStack_397;
  undefined4 uStack_390;
  int *piStack_38c;
  int *piStack_388;
  int *piStack_384;
  undefined4 uStack_380;
  int *piStack_37c;
  undefined4 uStack_378;
  int *piStack_374;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined1 uStack_350;
  double dStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined1 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined4 *puStack_300;
  undefined4 uStack_2fc;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [12];
  int *piStack_2dc;
  undefined8 uStack_2d8;
  undefined8 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 ******ppppppuStack_2c8;
  undefined8 uStack_2c4;
  int *piStack_2bc;
  undefined1 auStack_2b8 [12];
  int *piStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 *******pppppppuStack_280;
  undefined4 ******ppppppuStack_27c;
  undefined1 uStack_278;
  undefined2 uStack_277;
  char cStack_275;
  int *piStack_274;
  undefined8 **ppuStack_270;
  int *piStack_26c;
  undefined2 uStack_268;
  undefined1 uStack_266;
  undefined1 uStack_265;
  int *piStack_264;
  undefined1 uStack_260;
  undefined2 uStack_25f;
  char cStack_25d;
  int *piStack_25c;
  undefined4 uStack_258;
  int *piStack_254;
  undefined4 uStack_250;
  int *piStack_24c;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 uStack_238;
  undefined2 uStack_237;
  char cStack_235;
  int *piStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined8 *puStack_228;
  int *piStack_224;
  undefined4 *******pppppppuStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  int *piStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 *******pppppppuStack_1ec;
  undefined4 ******ppppppuStack_1e8;
  undefined4 uStack_1e4;
  undefined8 auStack_1e0 [4];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  int iStack_150;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  uint uStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  int *piStack_104;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_cc;
  int *piStack_c4;
  int *piStack_bc;
  undefined4 *******pppppppuStack_b4;
  undefined4 ******ppppppuStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  undefined4 *******pppppppuStack_4;
  
  pppppppuVar19 = (undefined4 *******)0x0;
  iVar27 = *(int *)(param1 + 0xc);
  pppppppuVar28 = (undefined4 *******)0x0;
  pppppppuVar14 = (undefined4 *******)0x0;
  auVar85._4_12_ = unaff_s1o._4_12_;
  if (*(char *)(iVar27 + 0x70) != '\x01') {
    return;
  }
  auVar85._0_4_ = 1;
  if (*(char *)(iVar27 + 0xf0) == '\x01') {
    auVar70._8_8_ = unaff_s1o._8_8_;
    auVar70._0_8_ = *(double *)(iVar27 + 0xf8);
    unnamed_function_11419(iVar27,auVar70._0_8_,*(double *)(iVar27 + 0x100));
    auVar3._12_4_ = 0;
    auVar3._0_12_ = auVar70._4_12_;
    auVar85 = auVar3 << 0x20;
    *(undefined1 *)(iVar27 + 0xf0) = 0;
  }
  auVar40._8_8_ = unaff_s0o._8_8_;
  auVar71._8_8_ = auVar85._8_8_;
  auVar71._0_8_ = 0.05;
  uVar69 = CONCAT44(in_register_20000004,iVar27);
  dVar25 = unnamed_function_11420(iVar27);
  auVar40._0_8_ = dVar25;
  auVar59 = auVar40._4_12_;
  if (*(char *)(iVar27 + 0x71) == '\0') {
    auVar71._0_4_ = 1;
    pppppppuVar28 = pppppppuVar14;
    if (((*(char *)(iVar27 + 0x90) == '\x01') &&
        (auVar71._0_4_ = 1, *(char *)(iVar27 + 0x78) == '\x01')) && (*(int *)(iVar27 + 0x68) != 0))
    {
      auVar71._0_4_ = 2;
      auVar46._0_4_ = *(int *)(iVar27 + 0x68) << 2;
      puVar31 = *(undefined4 **)(iVar27 + 100);
      auVar44._0_8_ = *(double *)(iVar27 + 0x88);
      auVar41._0_8_ = *(double *)(iVar27 + 0x80);
      auVar41._8_8_ = auVar40._8_8_;
      auVar85 = auVar41;
      do {
        auVar42._8_8_ = auVar85._8_8_;
        auVar42._0_8_ = auVar41._0_8_;
        pppppppuVar28 = (undefined4 *******)*puVar31;
        auVar72._8_8_ = auVar71._8_8_;
        auVar72._0_8_ = *(double *)(pppppppuVar28 + 0x28);
        auVar86 = auVar72._4_12_;
        auVar59 = auVar42._4_12_;
        if (auVar72._0_8_ <= auVar41._0_8_) {
          auVar43._8_8_ = auVar42._8_8_;
          auVar43._0_8_ = auVar41._0_8_;
          auVar73._0_8_ = auVar72._0_8_ + *(double *)(pppppppuVar28 + 0x2c);
          auVar73._8_8_ = auVar72._8_8_;
          auVar86 = auVar73._4_12_;
          auVar59 = auVar43._4_12_;
          if (auVar41._0_8_ < auVar73._0_8_) {
            auVar44._8_8_ = auVar42._8_8_;
            auVar74._0_8_ = *(double *)(pppppppuVar28 + 0x2a);
            auVar74._8_8_ = auVar72._8_8_;
            auVar86 = auVar74._4_12_;
            auVar59 = auVar44._4_12_;
            if (auVar74._0_8_ <= auVar44._0_8_) {
              auVar45._8_8_ = auVar42._8_8_;
              auVar45._0_8_ = auVar44._0_8_;
              auVar71._0_8_ = auVar74._0_8_ + *(double *)(pppppppuVar28 + 0x2e);
              auVar71._8_8_ = auVar72._8_8_;
              auVar86 = auVar71._4_12_;
              auVar59 = auVar45._4_12_;
              if (auVar44._0_8_ < auVar71._0_8_) goto code_r0x80c11b19;
            }
          }
        }
        puVar31 = puVar31 + 1;
        auVar71._4_12_ = auVar86;
        auVar71._0_4_ = 4;
        auVar46._0_4_ = auVar46._0_4_ + -4;
        auVar46._4_12_ = auVar59;
        auVar85 = auVar46;
      } while (auVar46._0_4_ != 0);
      pppppppuVar28 = (undefined4 *******)0x0;
    }
  }
code_r0x80c11b19:
  auVar47._8_8_ = auVar59._4_8_;
  dVar35 = *(double *)(iVar27 + 0xe8);
  auVar75._8_8_ = auVar71._8_8_;
  dVar68 = 0.05;
  if (param2 <= 0.05) {
    dVar68 = param2;
  }
  pppppppuStack_4 = pppppppuVar28;
  if (*(int *)(iVar27 + 0x68) != 0) {
    auVar46._0_4_ = *(int *)(iVar27 + 0x68) << 2;
    puVar31 = *(undefined4 **)(iVar27 + 100);
    dVar36 = dVar68 * -12.0 + 1.0;
    if (1.0 <= dVar36) {
      dVar36 = 1.0;
    }
    if (dVar36 <= 0.0) {
      dVar36 = 0.0;
    }
    iVar67 = iVar27 + 200;
    auVar75._0_8_ = 0x3fdccccccccccccd;
    auVar47._0_8_ = dVar68 / 0.45;
    auVar59 = auVar47._4_12_;
    auVar76._4_12_ = auVar75._4_12_;
    auVar76._0_4_ = 0x180;
    do {
      uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
      pppppppuVar28 = (undefined4 *******)*puVar31;
      auVar48._8_8_ = auVar59._4_8_;
      dVar37 = *(double *)(pppppppuVar28 + 0x50);
      auVar77._8_8_ = auVar76._8_8_;
      dVar38 = *(double *)(pppppppuVar28 + 0x52);
      if (dVar37 != dVar38) {
        if (dVar37 < dVar38) {
          dVar37 = auVar47._0_8_ + dVar37;
          if (dVar38 <= dVar37) {
            dVar37 = dVar38;
          }
        }
        else {
          dVar37 = dVar37 - auVar47._0_8_;
          if (dVar37 <= dVar38) {
            dVar37 = dVar38;
          }
        }
        *(double *)(pppppppuVar28 + 0x50) = dVar37;
      }
      if (1.0 <= dVar37) {
        dVar37 = 1.0;
      }
      if (dVar37 <= 0.0) {
        dVar37 = 0.0;
      }
      auVar77._0_8_ = 0x3fe0000000000000;
      bVar2 = 0.5 < dVar37 * dVar37 * (3.0 - (dVar37 + dVar37));
      auVar78._4_12_ = auVar77._4_12_;
      if (bVar2 != (bool)*(char *)(pppppppuVar28 + 0x54)) {
        *(bool *)(pppppppuVar28 + 0x54) = bVar2;
        unnamed_function_11427(iVar27,pppppppuVar28);
      }
      auVar78._0_4_ = 1;
      if ((*(char *)(pppppppuVar28 + 0x58) == '\x01') &&
         (auVar4._8_8_ = 0, auVar4._0_8_ = auVar77._8_8_, auVar78 = auVar4 << 0x40,
         *(double *)(pppppppuVar28 + 0x50) <= 0.0)) {
        *(undefined2 *)(pppppppuVar28 + 0x5c) = 1;
        pppppppuVar28[0x5a] = (undefined4 ******)0x0;
        pppppppuVar28[0x5b] = (undefined4 ******)0x0;
        *(undefined1 *)(pppppppuVar28 + 0x58) = 0;
        ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
        ppppppuVar61 = pppppppuVar28[0x19];
        if (-1 < (int)ppppppuVar60) {
          ppppppuVar61 = ppppppuVar60;
        }
        ppppppuVar30 = ppppppuVar61 + 1;
        if ((undefined4 ******)0x7fffffee < ppppppuVar30) goto code_r0x80c1627c;
        pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
        if (ppppppuVar30 < (undefined4 ******)0xb) {
          uStack_d8 = CONCAT13((char)ppppppuVar30,(undefined3)uStack_d8);
          puVar21 = &uStack_e0;
        }
        else {
          puVar21 = (undefined8 *)export::_Znwm(((uint)ppppppuVar30 & 0x7ffffff0) + 0x10);
          uStack_d8 = ((uint)ppppppuVar30 & 0x7ffffff0) + 0x80000010;
          uStack_e0 = CONCAT44(ppppppuVar30,puVar21);
        }
        if (ppppppuVar61 != (undefined4 ******)0x0) {
          if (-1 < (int)ppppppuVar60) {
            pppppppuVar14 = pppppppuVar28 + 0x18;
          }
          memory_copy(0,0,ppppppuVar61,pppppppuVar14,puVar21);
        }
        *(undefined1 *)((undefined4 *)((int)ppppppuVar61 + (int)puVar21) + 1) = 0;
        *(undefined4 *)((int)ppppppuVar61 + (int)puVar21) = 0x77656e2e;
        _auStack_20 = ZEXT816(0);
        uStack_28 = 0;
        piStack_58 = (int *)0x0;
        piStack_54 = (int *)0x0;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        uStack_8 = 2;
        piStack_60 = (int *)0x0;
        piStack_5c = (int *)0x3ff00000;
        uStack_68._0_1_ = 1;
        auStack_70 = (undefined1  [4])0x14467c;
        uStack_30 = 1.0;
        uStack_38 = CONCAT31(uStack_38._1_3_,2);
        uStack_40 = 0x12e523;
        puStack_c = auStack_70;
        uStack_180 = CONCAT44(2,puStack_c);
        unnamed_function_5756(&uStack_118,&uStack_180);
        unnamed_function_12909(iVar67,&uStack_e0,&uStack_118);
        piVar34 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar33 = piStack_f4[1], piStack_f4[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        uVar23 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar33 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar33 + -1,
           iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,auStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = *(int *)(uVar23 + 8);
          if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,uVar23);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar33 = piStack_104[1], piStack_104[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_104);
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar33 = piStack_14[1], piStack_14[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        uVar23 = auStack_20._4_4_;
        if (((int *)auStack_20._4_4_ != (int *)0x0) &&
           (iVar33 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar33 + -1,
           iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,auStack_20._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = *(int *)(uVar23 + 8);
          if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,uVar23);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar33 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,uStack_28._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar33 = piStack_44[1], piStack_44[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar33 = piStack_4c[1], piStack_4c[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar33 = piStack_54[1], piStack_54[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        if ((int)uStack_d8 < 0) {
          unnamed_function_14769((int *)uStack_e0);
        }
        ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
        ppppppuVar61 = pppppppuVar28[0x19];
        if (-1 < (int)ppppppuVar60) {
          ppppppuVar61 = ppppppuVar60;
        }
        uVar63 = (int)ppppppuVar61 + 6;
        if (0x7fffffee < uVar63) goto code_r0x80c1627c;
        pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
        if (uVar63 < 0xb) {
          uStack_d8 = CONCAT13((char)uVar63,(undefined3)uStack_d8);
          puVar21 = &uStack_e0;
        }
        else {
          puVar21 = (undefined8 *)export::_Znwm((uVar63 & 0x7ffffff0) + 0x10);
          uStack_d8 = (uVar63 & 0x7ffffff0) + 0x80000010;
          uStack_e0 = CONCAT44(uVar63,puVar21);
        }
        if (ppppppuVar61 != (undefined4 ******)0x0) {
          if (-1 < (int)ppppppuVar60) {
            pppppppuVar14 = pppppppuVar28 + 0x18;
          }
          memory_copy(0,0,ppppppuVar61,pppppppuVar14,puVar21);
        }
        puVar32 = (undefined4 *)((int)ppppppuVar61 + (int)puVar21);
        *(undefined1 *)((int)puVar32 + 6) = 0;
        *(undefined2 *)(puVar32 + 1) = uRam00130a6e;
        *puVar32 = uRam00130a6a;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        piStack_58 = (int *)0x0;
        piStack_54 = (int *)0x0;
        uStack_74 = 1;
        piStack_60 = (int *)0x0;
        piStack_5c = (int *)0x3ff00000;
        uStack_68._0_1_ = 1;
        auStack_70 = (undefined1  [4])0x14467c;
        puStack_78 = auStack_70;
        uStack_188 = CONCAT44(1,puStack_78);
        unnamed_function_5756(&uStack_118,&uStack_188);
        unnamed_function_12909(iVar67,&uStack_e0,&uStack_118);
        piVar34 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar33 = piStack_f4[1], piStack_f4[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        uVar23 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar33 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar33 + -1,
           iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,auStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = *(int *)(uVar23 + 8);
          if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,uVar23);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar33 = piStack_104[1], piStack_104[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_104);
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar33 = piStack_44[1], piStack_44[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar33 = piStack_4c[1], piStack_4c[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        piVar34 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar33 = piStack_54[1], piStack_54[1] = iVar33 + -1, iVar33 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          iVar33 = piVar34[2];
          if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
          }
        }
        auVar78 = ZEXT416(1) << 0x20;
        if ((int)uStack_d8 < 0) {
          unnamed_function_14769((int *)uStack_e0);
        }
      }
      auVar79._8_8_ = 0;
      auVar79._0_8_ = auVar78._8_8_;
      auVar79 = auVar79 << 0x40;
      if (0.0 <= *(double *)(pppppppuVar28 + 0x5a)) {
        dVar37 = dVar68 + *(double *)(pppppppuVar28 + 0x5a);
        *(double *)(pppppppuVar28 + 0x5a) = dVar37;
        dVar37 = dVar37 / 0.9;
        if (1.0 <= dVar37) {
          pppppppuVar28[0x5a] = (undefined4 ******)0x0;
          pppppppuVar28[0x5b] = (undefined4 ******)0xbff00000;
          ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
          ppppppuVar61 = pppppppuVar28[0x19];
          if (-1 < (int)ppppppuVar60) {
            ppppppuVar61 = ppppppuVar60;
          }
          uVar63 = (int)ppppppuVar61 + 6;
          if (0x7fffffee < uVar63) goto code_r0x80c1627c;
          pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
          if (uVar63 < 0xb) {
            uStack_d8 = CONCAT13((char)uVar63,(undefined3)uStack_d8);
            puVar21 = &uStack_e0;
          }
          else {
            puVar21 = (undefined8 *)export::_Znwm((uVar63 & 0x7ffffff0) + 0x10);
            uStack_d8 = (uVar63 & 0x7ffffff0) + 0x80000010;
            uStack_e0 = CONCAT44(uVar63,puVar21);
          }
          if (ppppppuVar61 != (undefined4 ******)0x0) {
            if (-1 < (int)ppppppuVar60) {
              pppppppuVar14 = pppppppuVar28 + 0x18;
            }
            memory_copy(0,0,ppppppuVar61,pppppppuVar14,puVar21);
          }
          puVar32 = (undefined4 *)((int)ppppppuVar61 + (int)puVar21);
          *(undefined1 *)((int)puVar32 + 6) = 0;
          *(undefined2 *)(puVar32 + 1) = uRam00130a6e;
          *puVar32 = uRam00130a6a;
          uStack_50 = 0;
          piStack_4c = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          piStack_60 = (int *)0x0;
          piStack_5c = (int *)0x0;
          piStack_58 = (int *)0x0;
          piStack_54 = (int *)0x0;
          uStack_7c = 1;
          uStack_68._0_1_ = 1;
          auStack_70 = (undefined1  [4])0x14467c;
          puStack_80 = auStack_70;
          uStack_190 = CONCAT44(1,puStack_80);
          unnamed_function_5756(&uStack_118,&uStack_190);
          unnamed_function_12909(iVar67,&uStack_e0,&uStack_118);
          piVar34 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar33 = piStack_f4[1], piStack_f4[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          uVar23 = auStack_100._4_4_;
          if (((int *)auStack_100._4_4_ != (int *)0x0) &&
             (iVar33 = *(int *)(auStack_100._4_4_ + 4),
             *(int *)(auStack_100._4_4_ + 4) = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,auStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = *(int *)(uVar23 + 8);
            if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,uVar23);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_104;
          if ((piStack_104 != (int *)0x0) &&
             (iVar33 = piStack_104[1], piStack_104[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_104);
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar33 = piStack_44[1], piStack_44[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar33 = piStack_4c[1], piStack_4c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_54;
          if ((piStack_54 != (int *)0x0) &&
             (iVar33 = piStack_54[1], piStack_54[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_54);
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          auVar79 = ZEXT416(1) << 0x20;
          if ((int)uStack_d8 < 0) {
            unnamed_function_14769((int *)uStack_e0);
          }
        }
        else {
          ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
          ppppppuVar61 = pppppppuVar28[0x19];
          if (-1 < (int)ppppppuVar60) {
            ppppppuVar61 = ppppppuVar60;
          }
          uVar63 = (int)ppppppuVar61 + 6;
          if (0x7fffffee < uVar63) goto code_r0x80c1627c;
          pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
          if (uVar63 < 0xb) {
            uStack_d8 = CONCAT13((char)uVar63,(undefined3)uStack_d8);
            puVar21 = &uStack_e0;
          }
          else {
            puVar21 = (undefined8 *)export::_Znwm((uVar63 & 0x7ffffff0) + 0x10);
            uStack_d8 = (uVar63 & 0x7ffffff0) + 0x80000010;
            uStack_e0 = CONCAT44(uVar63,puVar21);
          }
          if (ppppppuVar61 != (undefined4 ******)0x0) {
            if (-1 < (int)ppppppuVar60) {
              pppppppuVar14 = pppppppuVar28 + 0x18;
            }
            memory_copy(0,0,ppppppuVar61,pppppppuVar14,puVar21);
          }
          puVar32 = (undefined4 *)((int)ppppppuVar61 + (int)puVar21);
          *(undefined1 *)((int)puVar32 + 6) = 0;
          *(undefined2 *)(puVar32 + 1) = uRam00130a6e;
          *puVar32 = uRam00130a6a;
          dVar38 = unnamed_function_11432(dVar37 * 1.5 + 0.3,3);
          piStack_58 = (int *)0x0;
          piStack_54 = (int *)0x0;
          uStack_50 = 0;
          piStack_4c = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          piStack_60 = SUB84(dVar38,0);
          piStack_5c = (int *)((ulonglong)dVar38 >> 0x20);
          uStack_68._0_1_ = 2;
          auStack_70 = (undefined1  [4])0x144a02;
          if (dVar37 < 0.6) {
            dVar37 = 1.0;
          }
          else {
            dVar37 = (dVar37 + -0.6) / -0.4 + 1.0;
          }
          uStack_30 = unnamed_function_11432(dVar37,3);
          _auStack_20 = ZEXT816(0);
          uStack_28 = 0;
          uStack_84 = 2;
          uStack_38 = CONCAT31(uStack_38._1_3_,2);
          uStack_40 = 0x12e523;
          puStack_88 = auStack_70;
          uStack_198 = CONCAT44(2,puStack_88);
          uVar22 = (undefined4)((ulonglong)dVar37 >> 0x20);
          unnamed_function_5756(&uStack_118,&uStack_198);
          unnamed_function_12909(iVar67,&uStack_e0,&uStack_118);
          piVar34 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar33 = piStack_f4[1], piStack_f4[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          uVar23 = auStack_100._4_4_;
          if (((int *)auStack_100._4_4_ != (int *)0x0) &&
             (iVar33 = *(int *)(auStack_100._4_4_ + 4),
             *(int *)(auStack_100._4_4_ + 4) = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,auStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = *(int *)(uVar23 + 8);
            if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,uVar23);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_104;
          if ((piStack_104 != (int *)0x0) &&
             (iVar33 = piStack_104[1], piStack_104[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_104);
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar33 = piStack_14[1], piStack_14[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          uVar23 = auStack_20._4_4_;
          if (((int *)auStack_20._4_4_ != (int *)0x0) &&
             (iVar33 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar33 + -1,
             iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,auStack_20._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = *(int *)(uVar23 + 8);
            if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,uVar23);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = uStack_28._4_4_;
          if ((uStack_28._4_4_ != (int *)0x0) &&
             (iVar33 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,uStack_28._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar33 = piStack_44[1], piStack_44[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar33 = piStack_4c[1], piStack_4c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_54;
          if ((piStack_54 != (int *)0x0) &&
             (iVar33 = piStack_54[1], piStack_54[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_54);
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          auVar79 = ZEXT416(2) << 0x20;
          if ((int)uStack_d8 < 0) {
            unnamed_function_14769((int *)uStack_e0);
          }
        }
      }
      auVar80._8_8_ = auVar79._8_8_;
      if (0.0 < *(double *)(pppppppuVar28 + 0x56)) {
        dVar37 = *(double *)(pppppppuVar28 + 0x56) - dVar68;
        if (dVar37 <= 0.0) {
          dVar37 = 0.0;
        }
        *(double *)(pppppppuVar28 + 0x56) = dVar37;
      }
      auVar48._0_8_ = dVar25;
      auVar80._0_8_ = *(double *)(pppppppuVar28 + 0x2a);
      auVar59 = auVar48._4_12_;
      auVar86 = auVar80._4_12_;
      if (auVar80._0_8_ + *(double *)(pppppppuVar28 + 0x2e) < dVar25 ||
          dVar25 + dVar35 < auVar80._0_8_) {
        if (((uint)pppppppuVar28[0x65] & 1) == 0) {
          *(undefined1 *)(pppppppuVar28 + 0x65) = 1;
          uStack_50 = 0;
          piStack_4c = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          piStack_60 = (int *)0x0;
          piStack_5c = (int *)0x0;
          piStack_58 = (int *)0x0;
          piStack_54 = (int *)0x0;
          uStack_8c = 1;
          uStack_68._0_1_ = 1;
          auStack_70 = (undefined1  [4])0x14467c;
          puStack_90 = auStack_70;
          uStack_1a0 = CONCAT44(1,puStack_90);
          unnamed_function_5756(&uStack_118,&uStack_1a0);
          unnamed_function_12909(iVar67,pppppppuVar28 + 0x18,&uStack_118);
          piVar34 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar33 = piStack_f4[1], piStack_f4[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          uVar23 = auStack_100._4_4_;
          if (((int *)auStack_100._4_4_ != (int *)0x0) &&
             (iVar33 = *(int *)(auStack_100._4_4_ + 4),
             *(int *)(auStack_100._4_4_ + 4) = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,auStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = *(int *)(uVar23 + 8);
            if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,uVar23);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_104;
          if ((piStack_104 != (int *)0x0) &&
             (iVar33 = piStack_104[1], piStack_104[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_104);
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar33 = piStack_44[1], piStack_44[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar33 = piStack_4c[1], piStack_4c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_54;
          if ((piStack_54 != (int *)0x0) &&
             (iVar33 = piStack_54[1], piStack_54[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_54);
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
        }
        *(undefined1 (*) [16])(pppppppuVar28 + 0x4c) = ZEXT816(0);
        *(undefined1 (*) [16])(pppppppuVar28 + 0x48) = ZEXT816(0);
        auVar86 = SUB1612(ZEXT816(0),4);
        uVar69 = CONCAT44(uVar22,iVar27);
        unnamed_function_11433(iVar27,pppppppuVar28,0.0,0);
      }
      else {
        if (((uint)pppppppuVar28[0x65] & 1) != 0) {
          *(undefined1 *)(pppppppuVar28 + 0x65) = 0;
          uStack_50 = 0;
          piStack_4c = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          piStack_58 = (int *)0x0;
          piStack_54 = (int *)0x0;
          uStack_94 = 1;
          piStack_60 = (int *)0x0;
          piStack_5c = (int *)0x3ff00000;
          uStack_68._0_1_ = 1;
          auStack_70 = (undefined1  [4])0x14467c;
          puStack_98 = auStack_70;
          uStack_1a8 = CONCAT44(1,puStack_98);
          auVar86 = ZEXT412(1);
          unnamed_function_5756(&uStack_118,&uStack_1a8);
          unnamed_function_12909(iVar67,pppppppuVar28 + 0x18,&uStack_118);
          piVar34 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar33 = piStack_f4[1], piStack_f4[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          uVar23 = auStack_100._4_4_;
          if (((int *)auStack_100._4_4_ != (int *)0x0) &&
             (iVar33 = *(int *)(auStack_100._4_4_ + 4),
             *(int *)(auStack_100._4_4_ + 4) = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,auStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = *(int *)(uVar23 + 8);
            if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,uVar23);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_104;
          if ((piStack_104 != (int *)0x0) &&
             (iVar33 = piStack_104[1], piStack_104[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_104);
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar33 = piStack_44[1], piStack_44[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar33 = piStack_4c[1], piStack_4c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_54;
          if ((piStack_54 != (int *)0x0) &&
             (iVar33 = piStack_54[1], piStack_54[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_54);
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
        }
        pppppppuVar14 = pppppppuStack_4;
        auVar81._4_12_ = auVar86;
        auVar81._0_4_ = pppppppuVar28;
        bVar2 = pppppppuStack_4 == pppppppuVar28;
        if (bVar2) {
          auVar81._0_4_ = pppppppuVar19;
          pppppppuVar87 = pppppppuVar28;
          if (*(char *)((int)pppppppuVar28 + 0x11d) == '\0') {
            pppppppuVar87 = pppppppuVar19;
          }
          pppppppuVar19 = pppppppuVar87;
          if (*(char *)(pppppppuVar28 + 0x5c) != '\0') {
            auVar81._0_4_ = 1;
            *(undefined1 *)((int)pppppppuVar28 + 0x171) = 1;
          }
        }
        else if ((*(char *)(pppppppuVar28 + 0x5c) != '\0') &&
                (auVar81._0_4_ = 1, *(char *)((int)pppppppuVar28 + 0x171) == '\x01')) {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = auVar86._4_8_;
          pppppppuVar28[0x5e] = (undefined4 ******)0x0;
          pppppppuVar28[0x5f] = (undefined4 ******)0x0;
          auVar6._12_4_ = 0;
          auVar6._0_12_ = SUB1612(auVar5 << 0x40,4);
          auVar81 = auVar6 << 0x20;
          *(undefined1 *)(pppppppuVar28 + 0x5c) = 0;
        }
        auVar49._0_8_ = *(double *)(pppppppuVar28 + 0x5e);
        auVar49._8_8_ = auVar48._8_8_;
        uVar69 = auVar81._8_8_;
        auVar59 = auVar49._4_12_;
        if (0.0 <= auVar49._0_8_) {
          *(double *)(pppppppuVar28 + 0x5e) = dVar68 + auVar49._0_8_;
          ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
          ppppppuVar61 = pppppppuVar28[0x19];
          if (-1 < (int)ppppppuVar60) {
            ppppppuVar61 = ppppppuVar60;
          }
          ppppppuVar30 = ppppppuVar61 + 1;
          if ((undefined4 ******)0x7fffffee < ppppppuVar30) goto code_r0x80c1627c;
          dVar37 = (dVar68 + auVar49._0_8_) / -0.3 + 1.0;
          pppppppuVar87 = (undefined4 *******)pppppppuVar28[0x18];
          if (ppppppuVar30 < (undefined4 ******)0xb) {
            uStack_d8 = CONCAT13((char)ppppppuVar30,(undefined3)uStack_d8);
            puVar21 = &uStack_e0;
          }
          else {
            puVar21 = (undefined8 *)export::_Znwm(((uint)ppppppuVar30 & 0x7ffffff0) + 0x10);
            uStack_d8 = ((uint)ppppppuVar30 & 0x7ffffff0) + 0x80000010;
            uStack_e0 = CONCAT44(ppppppuVar30,puVar21);
          }
          if (ppppppuVar61 != (undefined4 ******)0x0) {
            if (-1 < (int)ppppppuVar60) {
              pppppppuVar87 = pppppppuVar28 + 0x18;
            }
            memory_copy(0,0,ppppppuVar61,pppppppuVar87,puVar21);
          }
          *(undefined1 *)((undefined4 *)((int)ppppppuVar61 + (int)puVar21) + 1) = 0;
          *(undefined4 *)((int)ppppppuVar61 + (int)puVar21) = 0x77656e2e;
          dVar38 = dVar37;
          if (dVar37 <= 0.0) {
            dVar38 = 0.0;
          }
          dVar39 = dVar38;
          dVar26 = unnamed_function_11432(dVar38,3);
          _auStack_20 = ZEXT816(0);
          uStack_28 = 0;
          piStack_58 = (int *)0x0;
          piStack_54 = (int *)0x0;
          uStack_50 = 0;
          piStack_4c = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          uStack_9c = 2;
          piStack_60 = SUB84(dVar26,0);
          piStack_5c = (int *)((ulonglong)dVar26 >> 0x20);
          uStack_68._0_1_ = 2;
          auStack_70 = (undefined1  [4])0x12e523;
          auVar85 = ZEXT816(0x3ff0000000000000);
          if (dVar37 <= 0.0) {
            auVar85 = ZEXT816(0);
          }
          uStack_30 = auVar85._0_8_;
          uStack_38 = CONCAT31(uStack_38._1_3_,1);
          uStack_40 = 0x14467c;
          puStack_a0 = auStack_70;
          uVar69 = auVar85._8_8_;
          uStack_1b0 = CONCAT44(2,puStack_a0);
          uVar22 = (undefined4)((ulonglong)dVar39 >> 0x20);
          unnamed_function_5756(&uStack_118,&uStack_1b0);
          unnamed_function_12909(iVar67,&uStack_e0,&uStack_118);
          piVar34 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar33 = piStack_f4[1], piStack_f4[1] = iVar33 + -1, iVar33 == 0)) {
            auVar47._8_8_ = CONCAT44(uVar22,piStack_f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(auVar47._8_8_);
            uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              auVar47._8_8_ = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(auVar47._8_8_);
              uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            }
          }
          uVar23 = auStack_100._4_4_;
          if (((int *)auStack_100._4_4_ != (int *)0x0) &&
             (iVar33 = *(int *)(auStack_100._4_4_ + 4),
             *(int *)(auStack_100._4_4_ + 4) = iVar33 + -1, iVar33 == 0)) {
            auVar47._8_8_ = CONCAT44(uVar22,auStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auVar47._8_8_);
            uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            iVar33 = *(int *)(uVar23 + 8);
            if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
              auVar47._8_8_ = CONCAT44(uVar22,uVar23);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(auVar47._8_8_);
              uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            }
          }
          piVar34 = piStack_104;
          if ((piStack_104 != (int *)0x0) &&
             (iVar33 = piStack_104[1], piStack_104[1] = iVar33 + -1, iVar33 == 0)) {
            auVar47._8_8_ = CONCAT44(uVar22,piStack_104);
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(auVar47._8_8_);
            uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              auVar47._8_8_ = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(auVar47._8_8_);
              uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            }
          }
          piVar34 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar33 = piStack_14[1], piStack_14[1] = iVar33 + -1, iVar33 == 0)) {
            auVar47._8_8_ = CONCAT44(uVar22,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(auVar47._8_8_);
            uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              auVar47._8_8_ = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(auVar47._8_8_);
              uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            }
          }
          uVar23 = auStack_20._4_4_;
          if (((int *)auStack_20._4_4_ != (int *)0x0) &&
             (iVar33 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar33 + -1,
             iVar33 == 0)) {
            auVar47._8_8_ = CONCAT44(uVar22,auStack_20._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auVar47._8_8_);
            uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            iVar33 = *(int *)(uVar23 + 8);
            if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
              auVar47._8_8_ = CONCAT44(uVar22,uVar23);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(auVar47._8_8_);
              uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            }
          }
          piVar34 = uStack_28._4_4_;
          if ((uStack_28._4_4_ != (int *)0x0) &&
             (iVar33 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
            auVar47._8_8_ = CONCAT44(uVar22,uStack_28._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(auVar47._8_8_);
            uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              auVar47._8_8_ = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(auVar47._8_8_);
              uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            }
          }
          piVar34 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar33 = piStack_44[1], piStack_44[1] = iVar33 + -1, iVar33 == 0)) {
            auVar47._8_8_ = CONCAT44(uVar22,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(auVar47._8_8_);
            uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              auVar47._8_8_ = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(auVar47._8_8_);
              uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            }
          }
          piVar34 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar33 = piStack_4c[1], piStack_4c[1] = iVar33 + -1, iVar33 == 0)) {
            auVar47._8_8_ = CONCAT44(uVar22,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(auVar47._8_8_);
            uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              auVar47._8_8_ = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(auVar47._8_8_);
              uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            }
          }
          piVar34 = piStack_54;
          if ((piStack_54 != (int *)0x0) &&
             (iVar33 = piStack_54[1], piStack_54[1] = iVar33 + -1, iVar33 == 0)) {
            auVar47._8_8_ = CONCAT44(uVar22,piStack_54);
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(auVar47._8_8_);
            uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              auVar47._8_8_ = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(auVar47._8_8_);
              uVar22 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
            }
          }
          if ((int)uStack_d8 < 0) {
            unnamed_function_14769((int *)uStack_e0);
          }
          auVar50._8_8_ = auVar48._8_8_;
          auVar50._0_8_ = dVar38;
          auVar59 = auVar50._4_12_;
          if (dVar38 <= 0.0) {
            pppppppuVar28[0x5e] = (undefined4 ******)0x0;
            pppppppuVar28[0x5f] = (undefined4 ******)0xbff00000;
          }
        }
        dVar37 = 1.0;
        if ((pppppppuVar28 == pppppppuVar14) == 0) {
          dVar37 = 0.0;
        }
        dVar37 = dVar36 * ((dVar37 - *(double *)(pppppppuVar28 + 0x48)) * 420.0 * dVar68 +
                          *(double *)(pppppppuVar28 + 0x4a));
        *(double *)(pppppppuVar28 + 0x4a) = dVar37;
        dVar37 = *(double *)(pppppppuVar28 + 0x48) + dVar37 * dVar68;
        if (1.5 <= dVar37) {
          dVar37 = 1.5;
        }
        auVar82._8_8_ = uVar69;
        auVar82._0_8_ = dVar37;
        if (dVar37 <= -0.3) {
          auVar82._0_8_ = 0xbfd3333333333333;
        }
        dVar37 = auVar82._0_8_;
        *(double *)(pppppppuVar28 + 0x48) = dVar37;
        auVar86 = auVar82._4_12_;
        if (1.0 <= dVar37) {
          dVar37 = 1.0;
        }
        if (dVar37 <= 0.0) {
          dVar37 = 0.0;
        }
        unnamed_function_11433(iVar27,pppppppuVar28,dVar37,(uint)(pppppppuVar28 == pppppppuVar14));
        if (pppppppuVar28[0x33] != (undefined4 ******)0x1) {
          auVar51._8_8_ = auVar59._4_8_;
          auVar83._8_8_ = auVar82._8_8_;
          dVar37 = dVar37 * 0.85;
          if (1.0 <= dVar37) {
            dVar37 = 1.0;
          }
          if (dVar37 <= 0.0) {
            dVar37 = 0.0;
          }
          dVar38 = dVar37 * 0.3799999999999999 + 1.0;
          dVar37 = 1000.0;
          bVar18 = pppppppuVar28[0x32] != (undefined4 ******)0x1;
          bVar1 = pppppppuVar28[0x34] == (undefined4 ******)0x1;
          if (bVar18 || bVar1) {
            dVar37 = 0.0;
          }
          auVar51._0_8_ = FLOOR(dVar38 * 100.0 + 0.5) + dVar37;
          auVar83._0_8_ = *(double *)(pppppppuVar28 + 0x62);
          auVar86 = auVar83._4_12_;
          auVar59 = auVar51._4_12_;
          if (auVar51._0_8_ != auVar83._0_8_) {
            *(double *)(pppppppuVar28 + 0x62) = auVar51._0_8_;
            ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
            ppppppuVar61 = pppppppuVar28[0x19];
            if (-1 < (int)ppppppuVar60) {
              ppppppuVar61 = ppppppuVar60;
            }
            uVar63 = (int)ppppppuVar61 + 5;
            if (0x7fffffee < uVar63) {
code_r0x80c1444e:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
            if (uVar63 < 0xb) {
              uStack_1e4 = (undefined4 *)CONCAT13((char)uVar63,(undefined3)uStack_1e4);
              pppppppuVar87 = &pppppppuStack_1ec;
            }
            else {
              pppppppuVar87 = (undefined4 *******)export::_Znwm((uVar63 & 0x7ffffff0) + 0x10);
              uStack_1e4 = (undefined4 *)((uVar63 & 0x7ffffff0) + 0x80000010);
              pppppppuStack_1ec = pppppppuVar87;
              ppppppuStack_1e8 = (undefined4 ******)uVar63;
            }
            pppppppuVar29 = pppppppuVar28 + 0x18;
            if (ppppppuVar61 != (undefined4 ******)0x0) {
              if (-1 < (int)ppppppuVar60) {
                pppppppuVar14 = pppppppuVar29;
              }
              memory_copy(0,0,ppppppuVar61,pppppppuVar14,pppppppuVar87);
            }
            puVar32 = (undefined4 *)((int)pppppppuVar87 + (int)ppppppuVar61);
            *(undefined1 *)((int)puVar32 + 5) = 0;
            *(undefined1 *)(puVar32 + 1) = uRam0013f8ce;
            *puVar32 = uRam0013f8ca;
            uStack_268 = 0;
            uStack_266 = 0;
            uStack_265 = 0;
            piStack_264 = (int *)0x0;
            uVar69 = 0x3fe199999999999a;
            if (bVar18 || bVar1) {
              uVar69 = 0;
            }
            ppuStack_270 = (undefined8 **)uVar69;
            piStack_26c = (int *)((ulonglong)uVar69 >> 0x20);
            uStack_278 = 2;
            pppppppuStack_280 = (undefined4 *******)0x12eef6;
            uStack_260 = 0;
            uStack_25f = 0;
            cStack_25d = 0;
            piStack_25c = (int *)0x0;
            uStack_258 = 0;
            piStack_254 = (int *)0x0;
            dVar37 = 0.7;
            if (bVar18 || bVar1) {
              dVar37 = 1.0;
            }
            dVar37 = dVar38 * dVar37;
            uStack_240 = unnamed_function_11432(dVar37,3);
            uStack_21c = 2;
            uStack_238 = 0;
            uStack_237 = 0;
            cStack_235 = 0;
            piStack_234 = (int *)0x0;
            uStack_248 = (double)CONCAT71(uStack_248._1_7_,2);
            uStack_250 = 0x132c37;
            uStack_230 = 0;
            piStack_22c = (int *)0x0;
            puStack_228 = (undefined8 *)0x0;
            piStack_224 = (int *)0x0;
            pppppppuStack_220 = &pppppppuStack_280;
            uStack_290 = CONCAT44(2,pppppppuStack_220);
            uVar22 = (undefined4)((ulonglong)dVar37 >> 0x20);
            unnamed_function_5756(&uStack_218,&uStack_290);
            iVar33 = iVar27 + 200;
            unnamed_function_12909(iVar33,&pppppppuStack_1ec,&uStack_218);
            piVar34 = piStack_1f4;
            if ((piStack_1f4 != (int *)0x0) &&
               (iVar88 = piStack_1f4[1], piStack_1f4[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_1f4);
              (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_1fc;
            if ((piStack_1fc != (int *)0x0) &&
               (iVar88 = piStack_1fc[1], piStack_1fc[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_1fc);
              (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_204;
            if ((piStack_204 != (int *)0x0) &&
               (iVar88 = piStack_204[1], piStack_204[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_204);
              (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_224;
            if ((piStack_224 != (int *)0x0) &&
               (iVar88 = piStack_224[1], piStack_224[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_224);
              (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_22c;
            if ((piStack_22c != (int *)0x0) &&
               (iVar88 = piStack_22c[1], piStack_22c[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_22c);
              (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_234;
            if ((piStack_234 != (int *)0x0) &&
               (iVar88 = piStack_234[1], piStack_234[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_234);
              (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_254;
            if ((piStack_254 != (int *)0x0) &&
               (iVar88 = piStack_254[1], piStack_254[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_254);
              (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_25c;
            if ((piStack_25c != (int *)0x0) &&
               (iVar88 = piStack_25c[1], piStack_25c[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_25c);
              (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_264;
            if ((piStack_264 != (int *)0x0) &&
               (iVar88 = piStack_264[1], piStack_264[1] = iVar88 + -1, iVar88 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))
                        (CONCAT44(uVar22,piStack_264));
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
              }
            }
            if ((int)uStack_1e4 < 0) {
              unnamed_function_14769(pppppppuStack_1ec);
            }
            uStack_268 = 0;
            uStack_266 = 0;
            uStack_265 = 0;
            piStack_264 = (int *)0x0;
            uVar69 = 0x3feccccccccccccd;
            if (bVar18 || bVar1) {
              uVar69 = 0;
            }
            ppuStack_270 = (undefined8 **)uVar69;
            piStack_26c = (int *)((ulonglong)uVar69 >> 0x20);
            uStack_278 = 2;
            pppppppuStack_280 = (undefined4 *******)0x12eef6;
            uStack_260 = 0;
            uStack_25f = 0;
            cStack_25d = '\0';
            piStack_25c = (int *)0x0;
            uStack_258 = 0;
            piStack_254 = (int *)0x0;
            dVar37 = 0.6;
            if (bVar18 || bVar1) {
              dVar37 = 1.0;
            }
            dVar38 = dVar38 * dVar37;
            uStack_240 = unnamed_function_11432(dVar38,3);
            auVar52._8_8_ = auVar51._8_8_;
            auVar52._0_8_ = uStack_240;
            auVar59 = auVar52._4_12_;
            uStack_238 = 0;
            uStack_237 = 0;
            cStack_235 = 0;
            piStack_234 = (int *)0x0;
            uStack_248 = (double)CONCAT71(uStack_248._1_7_,2);
            uStack_250 = 0x132c37;
            uStack_230 = 0;
            piStack_22c = (int *)0x0;
            puStack_228 = (undefined8 *)0x0;
            piStack_224 = (int *)0x0;
            uStack_288 = CONCAT44(2,&pppppppuStack_280);
            uStack_298 = uStack_288;
            uVar22 = (undefined4)((ulonglong)dVar38 >> 0x20);
            unnamed_function_5756(&uStack_218,&uStack_298);
            piVar34 = piStack_224;
            if ((piStack_224 != (int *)0x0) &&
               (iVar88 = piStack_224[1], piStack_224[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_224);
              (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_22c;
            auVar86 = ZEXT412(2);
            if ((piStack_22c != (int *)0x0) &&
               (iVar88 = piStack_22c[1], piStack_22c[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_22c);
              (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_234;
            if ((piStack_234 != (int *)0x0) &&
               (iVar88 = piStack_234[1], piStack_234[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_234);
              (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_254;
            if ((piStack_254 != (int *)0x0) &&
               (iVar88 = piStack_254[1], piStack_254[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_254);
              (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_25c;
            if ((piStack_25c != (int *)0x0) &&
               (iVar88 = piStack_25c[1], piStack_25c[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_25c);
              (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_264;
            if ((piStack_264 != (int *)0x0) &&
               (iVar88 = piStack_264[1], piStack_264[1] = iVar88 + -1, iVar88 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_264);
              (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar88 = piVar34[2];
              if ((iVar88 == 0) || (piVar34[2] = iVar88 + -1, iVar88 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
            ppppppuVar61 = pppppppuVar28[0x19];
            if (-1 < (int)ppppppuVar60) {
              ppppppuVar61 = ppppppuVar60;
            }
            ppppppuVar30 = (undefined4 ******)((int)ppppppuVar61 + 7);
            if ((undefined4 ******)0x7fffffee < ppppppuVar30) goto code_r0x80c1444e;
            pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
            if (ppppppuVar30 < (undefined4 ******)0xb) {
              cStack_275 = (char)ppppppuVar30;
              pppppppuVar87 = &pppppppuStack_280;
            }
            else {
              pppppppuVar87 =
                   (undefined4 *******)export::_Znwm(((uint)ppppppuVar30 & 0x7ffffff0) + 0x10);
              iVar88 = ((uint)ppppppuVar30 & 0x7ffffff0) + 0x80000010;
              uStack_278 = (undefined1)iVar88;
              uStack_277 = (undefined2)((uint)iVar88 >> 8);
              cStack_275 = (char)((uint)iVar88 >> 0x18);
              pppppppuStack_280 = pppppppuVar87;
              ppppppuStack_27c = ppppppuVar30;
            }
            if (ppppppuVar61 != (undefined4 ******)0x0) {
              if (-1 < (int)ppppppuVar60) {
                pppppppuVar14 = pppppppuVar29;
              }
              memory_copy(0,0,ppppppuVar61,pppppppuVar14,pppppppuVar87);
            }
            puVar32 = (undefined4 *)((int)pppppppuVar87 + (int)ppppppuVar61);
            *(undefined1 *)((int)puVar32 + 7) = 0;
            *(uint *)((int)puVar32 + 3) = CONCAT31(uRam0013feb2,uRam0013feae._3_1_);
            *puVar32 = uRam0013feae;
            unnamed_function_12909(iVar33,&pppppppuStack_280,&uStack_218);
            if (cStack_275 < '\0') {
              unnamed_function_14769(pppppppuStack_280);
            }
            ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
            ppppppuVar61 = pppppppuVar28[0x19];
            if (-1 < (int)ppppppuVar60) {
              ppppppuVar61 = ppppppuVar60;
            }
            ppppppuVar30 = ppppppuVar61 + 1;
            if ((undefined4 ******)0x7fffffee < ppppppuVar30) goto code_r0x80c1444e;
            pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
            if (ppppppuVar30 < (undefined4 ******)0xb) {
              cStack_275 = (char)ppppppuVar30;
              pppppppuVar87 = &pppppppuStack_280;
            }
            else {
              pppppppuVar87 =
                   (undefined4 *******)export::_Znwm(((uint)ppppppuVar30 & 0x7ffffff0) + 0x10);
              iVar88 = ((uint)ppppppuVar30 & 0x7ffffff0) + 0x80000010;
              uStack_278 = (undefined1)iVar88;
              uStack_277 = (undefined2)((uint)iVar88 >> 8);
              cStack_275 = (char)((uint)iVar88 >> 0x18);
              pppppppuStack_280 = pppppppuVar87;
              ppppppuStack_27c = ppppppuVar30;
            }
            if (ppppppuVar61 != (undefined4 ******)0x0) {
              if (-1 < (int)ppppppuVar60) {
                pppppppuVar14 = pppppppuVar29;
              }
              memory_copy(0,0,ppppppuVar61,pppppppuVar14,pppppppuVar87);
            }
            *(undefined1 *)((undefined4 *)((int)pppppppuVar87 + (int)ppppppuVar61) + 1) = 0;
            *(undefined4 *)((int)pppppppuVar87 + (int)ppppppuVar61) = 0x626f6d2e;
            unnamed_function_12909(iVar33,&pppppppuStack_280,&uStack_218);
            if (cStack_275 < '\0') {
              unnamed_function_14769(pppppppuStack_280);
            }
            piVar34 = piStack_1f4;
            if ((piStack_1f4 != (int *)0x0) &&
               (iVar33 = piStack_1f4[1], piStack_1f4[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_1f4);
              (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_1fc;
            if ((piStack_1fc != (int *)0x0) &&
               (iVar33 = piStack_1fc[1], piStack_1fc[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_1fc);
              (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_204;
            if ((piStack_204 != (int *)0x0) &&
               (iVar33 = piStack_204[1], piStack_204[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_204);
              (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
          }
        }
        if ((pppppppuVar28[0x34] == (undefined4 ******)0x1) &&
           (((uint)pppppppuVar28[0x54] & 1) == 0)) {
          *(undefined1 *)((int)pppppppuVar28 + 0x181) = 1;
          dVar37 = import::h::now();
          auVar53._8_8_ = auVar59._4_8_;
          dVar37 = unnamed_function_14710(dVar37 * 0.0057);
          ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
          ppppppuVar61 = pppppppuVar28[0x19];
          if (-1 < (int)ppppppuVar60) {
            ppppppuVar61 = ppppppuVar60;
          }
          uVar63 = (int)ppppppuVar61 + 6;
          if (0x7fffffee < uVar63) {
code_r0x80c15034:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
          if (uVar63 < 0xb) {
            uStack_1e4 = (undefined4 *)CONCAT13((char)uVar63,(undefined3)uStack_1e4);
            pppppppuVar87 = &pppppppuStack_1ec;
          }
          else {
            pppppppuVar87 = (undefined4 *******)export::_Znwm((uVar63 & 0x7ffffff0) + 0x10);
            uStack_1e4 = (undefined4 *)((uVar63 & 0x7ffffff0) + 0x80000010);
            pppppppuStack_1ec = pppppppuVar87;
            ppppppuStack_1e8 = (undefined4 ******)uVar63;
          }
          if (ppppppuVar61 != (undefined4 ******)0x0) {
            if (-1 < (int)ppppppuVar60) {
              pppppppuVar14 = pppppppuVar28 + 0x18;
            }
            memory_copy(0,0,ppppppuVar61,pppppppuVar14,pppppppuVar87);
          }
          puVar32 = (undefined4 *)((int)pppppppuVar87 + (int)ppppppuVar61);
          *(undefined1 *)((int)puVar32 + 6) = 0;
          *(undefined2 *)(puVar32 + 1) = uRam00142446;
          *puVar32 = uRam00142442;
          ppuStack_270 = (undefined8 **)0x0;
          piStack_26c = (int *)0x0;
          uStack_278 = 0;
          uStack_277 = 0;
          cStack_275 = '\0';
          piStack_274 = (int *)0x3ff00000;
          pppppppuStack_280 = (undefined4 *******)CONCAT31(pppppppuStack_280._1_3_,1);
          uStack_288 = CONCAT44(uStack_288._4_4_,0x14467c);
          uStack_268 = 0;
          uStack_266 = 0;
          uStack_265 = 0;
          piStack_264 = (int *)0x0;
          uStack_260 = 0;
          uStack_25f = 0;
          cStack_25d = '\0';
          piStack_25c = (int *)0x0;
          dVar38 = dVar37 * 0.5 + 0.5;
          dVar37 = dVar38 * 0.65 + 0.35;
          uStack_248 = unnamed_function_11432(dVar37,3);
          piStack_224 = (int *)0x2;
          uStack_240 = 0.0;
          uStack_250 = CONCAT31(uStack_250._1_3_,2);
          uStack_258 = 0x12e523;
          uStack_238 = 0;
          uStack_237 = 0;
          cStack_235 = 0;
          piStack_234 = (int *)0x0;
          uStack_230 = 0;
          piStack_22c = (int *)0x0;
          puStack_228 = &uStack_288;
          uStack_298 = CONCAT44(2,puStack_228);
          uVar22 = (undefined4)((ulonglong)dVar37 >> 0x20);
          unnamed_function_5756(&uStack_218,&uStack_298);
          unnamed_function_12909(iVar27 + 200,&pppppppuStack_1ec,&uStack_218);
          piVar34 = piStack_1f4;
          if ((piStack_1f4 != (int *)0x0) &&
             (iVar33 = piStack_1f4[1], piStack_1f4[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_1f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_1fc;
          if ((piStack_1fc != (int *)0x0) &&
             (iVar33 = piStack_1fc[1], piStack_1fc[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_204;
          if ((piStack_204 != (int *)0x0) &&
             (iVar33 = piStack_204[1], piStack_204[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_204);
            (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_22c;
          if ((piStack_22c != (int *)0x0) &&
             (iVar33 = piStack_22c[1], piStack_22c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_22c);
            (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_234;
          if ((piStack_234 != (int *)0x0) &&
             (iVar33 = piStack_234[1], piStack_234[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_234);
            (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = uStack_240._4_4_;
          if ((uStack_240._4_4_ != (int *)0x0) &&
             (iVar33 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,uStack_240._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_25c;
          if ((piStack_25c != (int *)0x0) &&
             (iVar33 = piStack_25c[1], piStack_25c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_25c);
            (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_264;
          if ((piStack_264 != (int *)0x0) &&
             (iVar33 = piStack_264[1], piStack_264[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_264);
            (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_26c;
          if ((piStack_26c != (int *)0x0) &&
             (iVar33 = piStack_26c[1], piStack_26c[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(CONCAT44(uVar22,piStack_26c));
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
            }
          }
          if ((int)uStack_1e4 < 0) {
            unnamed_function_14769(pppppppuStack_1ec);
          }
          ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
          ppppppuVar61 = pppppppuVar28[0x19];
          if (-1 < (int)ppppppuVar60) {
            ppppppuVar61 = ppppppuVar60;
          }
          uVar63 = (int)ppppppuVar61 + 9;
          if (0x7fffffee < uVar63) goto code_r0x80c15034;
          pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
          if (uVar63 < 0xb) {
            uStack_1e4 = (undefined4 *)CONCAT13((char)uVar63,(undefined3)uStack_1e4);
            pppppppuVar87 = &pppppppuStack_1ec;
          }
          else {
            pppppppuVar87 = (undefined4 *******)export::_Znwm((uVar63 & 0x7ffffff0) + 0x10);
            uStack_1e4 = (undefined4 *)((uVar63 & 0x7ffffff0) + 0x80000010);
            pppppppuStack_1ec = pppppppuVar87;
            ppppppuStack_1e8 = (undefined4 ******)uVar63;
          }
          if (ppppppuVar61 != (undefined4 ******)0x0) {
            if (-1 < (int)ppppppuVar60) {
              pppppppuVar14 = pppppppuVar28 + 0x18;
            }
            memory_copy(0,0,ppppppuVar61,pppppppuVar14,pppppppuVar87);
          }
          puVar21 = (undefined8 *)((int)pppppppuVar87 + (int)ppppppuVar61);
          *(undefined1 *)((int)puVar21 + 9) = 0;
          *(undefined1 *)(puVar21 + 1) = uRam0012f125;
          *puVar21 = uRam0012f11d;
          dVar37 = dVar38 * 0.25 + 0.75;
          dVar38 = unnamed_function_11432(dVar37,3);
          auVar53._0_8_ = dVar38;
          auVar59 = auVar53._4_12_;
          ppuStack_270 = (undefined8 **)0x0;
          piStack_26c = (int *)0x0;
          uStack_278 = SUB81(dVar38,0);
          uStack_277 = (undefined2)((ulonglong)dVar38 >> 8);
          cStack_275 = (char)((ulonglong)dVar38 >> 0x18);
          piStack_274 = (int *)((ulonglong)dVar38 >> 0x20);
          pppppppuStack_280 = (undefined4 *******)CONCAT31(pppppppuStack_280._1_3_,2);
          uStack_288 = CONCAT44(uStack_288._4_4_,0x12e523);
          uStack_268 = 0;
          uStack_266 = 0;
          uStack_265 = 0;
          piStack_264 = (int *)0x0;
          uStack_260 = 0;
          uStack_25f = 0;
          cStack_25d = '\0';
          piStack_25c = (int *)0x0;
          uStack_290 = CONCAT44(1,&uStack_288);
          uStack_2a0 = uStack_290;
          uVar22 = (undefined4)((ulonglong)dVar37 >> 0x20);
          unnamed_function_5756(&uStack_218,&uStack_2a0);
          unnamed_function_12909(iVar27 + 200,&pppppppuStack_1ec,&uStack_218);
          piVar34 = piStack_1f4;
          if ((piStack_1f4 != (int *)0x0) &&
             (iVar33 = piStack_1f4[1], piStack_1f4[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_1f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_1fc;
          auVar86 = ZEXT412(1);
          if ((piStack_1fc != (int *)0x0) &&
             (iVar33 = piStack_1fc[1], piStack_1fc[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_204;
          if ((piStack_204 != (int *)0x0) &&
             (iVar33 = piStack_204[1], piStack_204[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_204);
            (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_25c;
          if ((piStack_25c != (int *)0x0) &&
             (iVar33 = piStack_25c[1], piStack_25c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_25c);
            (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_264;
          if ((piStack_264 != (int *)0x0) &&
             (iVar33 = piStack_264[1], piStack_264[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_264);
            (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_26c;
          if ((piStack_26c != (int *)0x0) &&
             (iVar33 = piStack_26c[1], piStack_26c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_26c);
            (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          if ((int)uStack_1e4 < 0) {
            unnamed_function_14769(pppppppuStack_1ec);
          }
        }
        else if (*(char *)((int)pppppppuVar28 + 0x181) == '\x01') {
          *(undefined1 *)((int)pppppppuVar28 + 0x181) = 0;
          ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
          ppppppuVar61 = pppppppuVar28[0x19];
          if (-1 < (int)ppppppuVar60) {
            ppppppuVar61 = ppppppuVar60;
          }
          uVar63 = (int)ppppppuVar61 + 6;
          if (0x7fffffee < uVar63) goto code_r0x80c15034;
          pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
          if (uVar63 < 0xb) {
            uStack_1e4 = (undefined4 *)CONCAT13((char)uVar63,(undefined3)uStack_1e4);
            pppppppuVar87 = &pppppppuStack_1ec;
          }
          else {
            pppppppuVar87 = (undefined4 *******)export::_Znwm((uVar63 & 0x7ffffff0) + 0x10);
            uStack_1e4 = (undefined4 *)((uVar63 & 0x7ffffff0) + 0x80000010);
            pppppppuStack_1ec = pppppppuVar87;
            ppppppuStack_1e8 = (undefined4 ******)uVar63;
          }
          if (ppppppuVar61 != (undefined4 ******)0x0) {
            if (-1 < (int)ppppppuVar60) {
              pppppppuVar14 = pppppppuVar28 + 0x18;
            }
            memory_copy(0,0,ppppppuVar61,pppppppuVar14,pppppppuVar87);
          }
          puVar32 = (undefined4 *)((int)pppppppuVar87 + (int)ppppppuVar61);
          *(undefined1 *)((int)puVar32 + 6) = 0;
          *(undefined2 *)(puVar32 + 1) = uRam00142446;
          *puVar32 = uRam00142442;
          uStack_21c = 1;
          pppppppuStack_220 = (undefined4 *******)&uStack_288;
          uStack_2a8 = CONCAT44(1,pppppppuStack_220);
          pppppppuStack_280 = (undefined4 *******)CONCAT31(pppppppuStack_280._1_3_,1);
          uStack_288 = CONCAT44(uStack_288._4_4_,0x14467c);
          uStack_278 = 0;
          uStack_277 = 0;
          cStack_275 = '\0';
          piStack_274 = (int *)0x0;
          ppuStack_270 = (undefined8 **)0x0;
          piStack_26c = (int *)0x0;
          uStack_268 = 0;
          uStack_266 = 0;
          uStack_265 = 0;
          piStack_264 = (int *)0x0;
          uStack_260 = 0;
          uStack_25f = 0;
          cStack_25d = '\0';
          piStack_25c = (int *)0x0;
          auVar86 = SUB1612(ZEXT816(0),4);
          unnamed_function_5756(&uStack_218,&uStack_2a8);
          unnamed_function_12909(iVar27 + 200,&pppppppuStack_1ec,&uStack_218);
          piVar34 = piStack_1f4;
          if ((piStack_1f4 != (int *)0x0) &&
             (iVar33 = piStack_1f4[1], piStack_1f4[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_1f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_1fc;
          if ((piStack_1fc != (int *)0x0) &&
             (iVar33 = piStack_1fc[1], piStack_1fc[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_204;
          if ((piStack_204 != (int *)0x0) &&
             (iVar33 = piStack_204[1], piStack_204[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_204);
            (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_25c;
          if ((piStack_25c != (int *)0x0) &&
             (iVar33 = piStack_25c[1], piStack_25c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_25c);
            (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_264;
          if ((piStack_264 != (int *)0x0) &&
             (iVar33 = piStack_264[1], piStack_264[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_264);
            (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          piVar34 = piStack_26c;
          if ((piStack_26c != (int *)0x0) &&
             (iVar33 = piStack_26c[1], piStack_26c[1] = iVar33 + -1, iVar33 == 0)) {
            uVar69 = CONCAT44(uVar22,piStack_26c);
            (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar69);
            uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            iVar33 = piVar34[2];
            if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piVar34);
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
            }
          }
          if ((int)uStack_1e4 < 0) {
            unnamed_function_14769(pppppppuStack_1ec);
          }
        }
        if (((*(char *)(pppppppuVar28 + 0x54) == '\x01') && (*(char *)(iVar27 + 0x50) == '\x01')) &&
           (pppppppuVar28[0x34] == (undefined4 ******)0x1)) {
          bVar18 = false;
          if ((bVar2) && (bVar18 = false, *(char *)(iVar27 + 0x78) == '\x01')) {
            auVar54._8_8_ = auVar59._4_8_;
            auVar84._8_8_ = auVar86._4_8_;
            auVar54._0_8_ = *(double *)(iVar27 + 0x80) - *(double *)(pppppppuVar28 + 0x28);
            auVar59 = auVar54._4_12_;
            auVar84._0_8_ = *(double *)(iVar27 + 0x88) - *(double *)(pppppppuVar28 + 0x2a);
            auVar86 = auVar84._4_12_;
            bVar18 = (8.0 <= auVar54._0_8_ && auVar54._0_8_ < 107.0) &&
                     (148.0 <= auVar84._0_8_ && auVar84._0_8_ < 165.0);
          }
          if ((bool)*(char *)(pppppppuVar28 + 0x60) != bVar18) {
            *(bool *)(pppppppuVar28 + 0x60) = bVar18;
            uStack_a4 = 3;
            uStack_a8 = 0x131357;
            uStack_1b8 = 0x300131357;
            uVar23 = unnamed_function_7014(iVar27 + 0x28,&uStack_1b8);
            ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
            ppppppuVar61 = pppppppuVar28[0x19];
            if (-1 < (int)ppppppuVar60) {
              ppppppuVar61 = ppppppuVar60;
            }
            ppppppuVar30 = ppppppuVar61 + 1;
            if ((undefined4 ******)0x7fffffee < ppppppuVar30) {
code_r0x80c1627c:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
            if (ppppppuVar30 < (undefined4 ******)0xb) {
              uStack_ac = CONCAT13((char)ppppppuVar30,(undefined3)uStack_ac);
              pppppppuVar87 = &pppppppuStack_b4;
            }
            else {
              pppppppuVar87 =
                   (undefined4 *******)export::_Znwm(((uint)ppppppuVar30 & 0x7ffffff0) + 0x10);
              uStack_ac = ((uint)ppppppuVar30 & 0x7ffffff0) + 0x80000010;
              pppppppuStack_b4 = pppppppuVar87;
              ppppppuStack_b0 = ppppppuVar30;
            }
            if (ppppppuVar61 != (undefined4 ******)0x0) {
              if (-1 < (int)ppppppuVar60) {
                pppppppuVar14 = pppppppuVar28 + 0x18;
              }
              memory_copy(0,0,ppppppuVar61,pppppppuVar14,pppppppuVar87);
            }
            *(undefined1 *)((undefined4 *)((int)ppppppuVar61 + (int)pppppppuVar87) + 1) = 0;
            *(undefined4 *)((int)ppppppuVar61 + (int)pppppppuVar87) = 0x6e74622e;
            if (bVar18 == false) {
              uStack_164 = 6;
              uStack_168 = 0x139892;
              iVar33 = 0x78;
            }
            else {
              uStack_15c = 0xb;
              uStack_160 = 0x1379f7;
              iVar33 = 0x80;
            }
            uStack_1c0 = *(undefined8 *)((int)auStack_1e0 + iVar33);
            uVar24 = unnamed_function_7014(uVar23,&uStack_1c0);
            unnamed_function_5761(&uStack_158,uVar24);
            uStack_68 = 0;
            auStack_70[0] = 3;
            piStack_5c = (int *)export::_Znwm(0x18);
            *piStack_5c = 0x174328;
            piStack_5c[1] = 0;
            piStack_5c[2] = 0;
            piStack_58 = (int *)0x0;
            piStack_54 = (int *)0x0;
            uStack_50 = 0;
            piStack_4c = (int *)0x0;
            piStack_5c[5] = iStack_150;
            *(undefined8 *)(piStack_5c + 3) = uStack_158;
            uStack_16c = 0xb;
            uStack_170 = 0x1459d5;
            uStack_158 = 0;
            iStack_150 = 0;
            piStack_60 = piStack_5c + 3;
            auStack_1e0[3] = 0xb001459d5;
            pauVar20 = (undefined1 (*) [16])unnamed_function_7014(uVar23,auStack_1e0 + 3);
            auVar85 = *pauVar20;
            uStack_48 = auVar85._0_4_;
            piStack_44 = auVar85._4_4_;
            uStack_40 = auVar85._8_4_;
            uStack_3c = auVar85._12_4_;
            uStack_38 = *(undefined4 *)pauVar20[1];
            piStack_34 = *(int **)(pauVar20[1] + 4);
            if (piStack_34 != (int *)0x0) {
              piStack_34[1] = piStack_34[1] + 1;
            }
            iVar33 = *(int *)(pauVar20[1] + 0xc);
            uStack_30 = *(double *)(pauVar20[1] + 8);
            if (iVar33 != 0) {
              *(int *)(iVar33 + 4) = *(int *)(iVar33 + 4) + 1;
            }
            iVar33 = *(int *)(pauVar20[2] + 4);
            uStack_28 = *(undefined8 *)pauVar20[2];
            if (iVar33 != 0) {
              *(int *)(iVar33 + 4) = *(int *)(iVar33 + 4) + 1;
            }
            uStack_144 = 2;
            puStack_148 = auStack_70;
            auStack_1e0[2] = CONCAT44(2,puStack_148);
            unnamed_function_5755(&puStack_140,auStack_1e0 + 2);
            uStack_f0 = uStack_120;
            auStack_110._4_4_ = uStack_13c;
            auStack_110._0_4_ = puStack_140;
            auStack_110._8_4_ = uStack_138;
            piStack_104 = (int *)uStack_134;
            uStack_e4 = 1;
            uStack_118 = CONCAT44(uStack_118._4_4_,0x147457);
            _auStack_100 = _auStack_130;
            auVar55._8_8_ = auStack_130._8_8_;
            auVar55._0_8_ = uStack_120;
            auVar59 = auVar55._4_12_;
            uStack_120 = 0;
            puStack_e8 = &uStack_118;
            auStack_1e0[1] = CONCAT44(1,puStack_e8);
            _auStack_130 = ZEXT816(0);
            unnamed_function_5756(&uStack_e0,auStack_1e0 + 1);
            unnamed_function_12909(iVar67,&pppppppuStack_b4,&uStack_e0);
            piVar34 = piStack_bc;
            if ((piStack_bc != (int *)0x0) &&
               (iVar33 = piStack_bc[1], piStack_bc[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_bc);
              (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_c4;
            if ((piStack_c4 != (int *)0x0) &&
               (iVar33 = piStack_c4[1], piStack_c4[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_c4);
              (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_cc;
            if ((piStack_cc != (int *)0x0) &&
               (iVar33 = piStack_cc[1], piStack_cc[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_cc);
              (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = uStack_f0._4_4_;
            if ((uStack_f0._4_4_ != (int *)0x0) &&
               (iVar33 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,uStack_f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_f4;
            if ((piStack_f4 != (int *)0x0) &&
               (iVar33 = piStack_f4[1], piStack_f4[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_f4);
              (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            uVar23 = auStack_100._4_4_;
            if (((int *)auStack_100._4_4_ != (int *)0x0) &&
               (iVar33 = *(int *)(auStack_100._4_4_ + 4),
               *(int *)(auStack_100._4_4_ + 4) = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,auStack_100._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = *(int *)(uVar23 + 8);
              if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,uVar23);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = uStack_120._4_4_;
            if ((uStack_120._4_4_ != (int *)0x0) &&
               (iVar33 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,uStack_120._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_124;
            if ((piStack_124 != (int *)0x0) &&
               (iVar33 = piStack_124[1], piStack_124[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_124);
              (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            uVar23 = auStack_130._4_4_;
            if (((int *)auStack_130._4_4_ != (int *)0x0) &&
               (iVar33 = *(int *)(auStack_130._4_4_ + 4),
               *(int *)(auStack_130._4_4_ + 4) = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,auStack_130._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = *(int *)(uVar23 + 8);
              if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,uVar23);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = uStack_28._4_4_;
            if ((uStack_28._4_4_ != (int *)0x0) &&
               (iVar33 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,uStack_28._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = uStack_30._4_4_;
            if ((uStack_30._4_4_ != (int *)0x0) &&
               (iVar33 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,uStack_30._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_34;
            if ((piStack_34 != (int *)0x0) &&
               (iVar33 = piStack_34[1], piStack_34[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_34);
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar33 = piStack_4c[1], piStack_4c[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_4c);
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_54;
            if ((piStack_54 != (int *)0x0) &&
               (iVar33 = piStack_54[1], piStack_54[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_54);
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar33 = piStack_5c[1], piStack_5c[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_5c);
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            if (iStack_150 < 0) {
              unnamed_function_14769((undefined4)uStack_158);
            }
            if (uStack_ac < 0) {
              unnamed_function_14769(pppppppuStack_b4);
            }
            ppppppuVar60 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x6b);
            ppppppuVar61 = pppppppuVar28[0x19];
            if (-1 < (int)ppppppuVar60) {
              ppppppuVar61 = ppppppuVar60;
            }
            ppppppuVar30 = ppppppuVar61 + 2;
            if ((undefined4 ******)0x7fffffee < ppppppuVar30) goto code_r0x80c1627c;
            pppppppuVar14 = (undefined4 *******)pppppppuVar28[0x18];
            if (ppppppuVar30 < (undefined4 ******)0xb) {
              uStack_d8 = CONCAT13((char)ppppppuVar30,(undefined3)uStack_d8);
              puVar21 = &uStack_e0;
            }
            else {
              puVar21 = (undefined8 *)export::_Znwm(((uint)ppppppuVar30 & 0x7ffffff0) + 0x10);
              uStack_d8 = ((uint)ppppppuVar30 & 0x7ffffff0) + 0x80000010;
              uStack_e0 = CONCAT44(ppppppuVar30,puVar21);
            }
            if (ppppppuVar61 != (undefined4 ******)0x0) {
              if (-1 < (int)ppppppuVar60) {
                pppppppuVar14 = pppppppuVar28 + 0x18;
              }
              memory_copy(0,0,ppppppuVar61,pppppppuVar14,puVar21);
            }
            *(undefined1 *)((undefined8 *)((int)puVar21 + (int)ppppppuVar61) + 1) = 0;
            *(undefined8 *)((int)puVar21 + (int)ppppppuVar61) = 0x747865546e74622e;
            piStack_60 = (int *)0x0;
            piStack_5c = (int *)0x0;
            uStack_68._0_1_ = 3;
            auStack_70 = (undefined1  [4])0x137288;
            piVar34 = (int *)export::_Znwm(0x18);
            *piVar34 = 0x174328;
            piVar34[1] = 0;
            piVar34[2] = 0;
            uVar63 = 0xe;
            if (bVar18 == false) {
              uVar63 = 0x12;
            }
            iVar33 = export::_Znwm((uVar63 & 0x10) + 0x10);
            piVar34[5] = (uVar63 & 0x10) + 0x80000010;
            piVar34[4] = uVar63;
            piVar34[3] = iVar33;
            if (uVar63 != 0) {
              uVar23 = 0x16c213;
              if (bVar18 == false) {
                uVar23 = 0x16bce0;
              }
              memory_copy(0,0,uVar63,uVar23,iVar33);
            }
            *(undefined1 *)(uVar63 + iVar33) = 0;
            uStack_50 = 0;
            piStack_4c = (int *)0x0;
            uStack_48 = 0;
            piStack_44 = (int *)0x0;
            uStack_174 = 1;
            piStack_58 = piVar34 + 3;
            puStack_178 = auStack_70;
            auStack_1e0[0] = CONCAT44(1,puStack_178);
            piStack_54 = piVar34;
            unnamed_function_5756(&uStack_118,auStack_1e0);
            unnamed_function_12909(iVar67,&uStack_e0,&uStack_118);
            piVar34 = piStack_f4;
            if ((piStack_f4 != (int *)0x0) &&
               (iVar33 = piStack_f4[1], piStack_f4[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_f4);
              (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            auVar86 = ZEXT412(1);
            uVar23 = auStack_100._4_4_;
            if (((int *)auStack_100._4_4_ != (int *)0x0) &&
               (iVar33 = *(int *)(auStack_100._4_4_ + 4),
               *(int *)(auStack_100._4_4_ + 4) = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,auStack_100._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = *(int *)(uVar23 + 8);
              if ((iVar33 == 0) || (*(int *)(uVar23 + 8) = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,uVar23);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_104;
            if ((piStack_104 != (int *)0x0) &&
               (iVar33 = piStack_104[1], piStack_104[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_104);
              (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar33 = piStack_44[1], piStack_44[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_44);
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar33 = piStack_4c[1], piStack_4c[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_4c);
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            piVar34 = piStack_54;
            if ((piStack_54 != (int *)0x0) &&
               (iVar33 = piStack_54[1], piStack_54[1] = iVar33 + -1, iVar33 == 0)) {
              uVar69 = CONCAT44(uVar22,piStack_54);
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar69);
              uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              iVar33 = piVar34[2];
              if ((iVar33 == 0) || (piVar34[2] = iVar33 + -1, iVar33 == 0)) {
                uVar69 = CONCAT44(uVar22,piVar34);
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
                uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
              }
            }
            if ((int)uStack_d8 < 0) {
              unnamed_function_14769((int *)uStack_e0);
            }
          }
        }
        ppppppuVar61 = pppppppuVar28[0x25];
        if (-1 < *(char *)((int)pppppppuVar28 + 0x9b)) {
          ppppppuVar61 = (undefined4 ******)(int)*(char *)((int)pppppppuVar28 + 0x9b);
        }
        if (ppppppuVar61 == (undefined4 ******)0x0) {
          pauVar20 = (undefined1 (*) [16])
                     unnamed_function_11403(*(undefined4 *)(iVar27 + 0x74),pppppppuVar28[0x14]);
          if (pauVar20 == (undefined1 (*) [16])0x0) {
            ppppppuVar61 = pppppppuVar28[0x14];
            iVar33 = *(int *)(iVar27 + 0x74);
            puVar62 = (undefined8 *)(iVar33 + 8);
            for (puVar21 = *(undefined8 **)(iVar33 + 8); puVar21 != (undefined8 *)0x0;
                puVar21 = *(undefined8 **)puVar21) {
              while ((int)*(undefined4 *******)(puVar21 + 2) <= (int)ppppppuVar61) {
                if (*(undefined4 *******)(puVar21 + 2) == ppppppuVar61) {
                  if ((puVar21 == puVar62) ||
                     (pauVar20 = *(undefined1 (**) [16])((int)puVar21 + 0x14),
                     pauVar20 == (undefined1 (*) [16])0x0)) goto code_r0x80c15d87;
                  goto code_r0x80c160f1;
                }
                puVar21 = *(undefined8 **)((int)puVar21 + 4);
                if (puVar21 == (undefined8 *)0x0) goto code_r0x80c15d87;
              }
            }
code_r0x80c15d87:
            pauVar20 = (undefined1 (*) [16])export::_Znwm(0x40);
            pauVar20[3] = ZEXT816(0);
            *pauVar20 = ZEXT816(0);
            pauVar20[2] = ZEXT816(0);
            pauVar20[1] = ZEXT816(0);
            pauVar20[3][0xc] = 1;
            *(undefined4 *******)*pauVar20 = ppppppuVar61;
            unnamed_function_241(*pauVar20 + 8,pppppppuVar28 + 10);
            puVar21 = *(undefined8 **)(iVar33 + 8);
            while (puVar16 = puVar62, puVar21 != (undefined8 *)0x0) {
              while (puVar62 = puVar21, (int)*(undefined4 *******)(puVar62 + 2) <= (int)ppppppuVar61
                    ) {
                if (*(undefined4 *******)(puVar62 + 2) == ppppppuVar61) goto code_r0x80c15ea2;
                puVar21 = *(undefined8 **)((int)puVar62 + 4);
                if (*(undefined8 **)((int)puVar62 + 4) == (undefined8 *)0x0) {
                  puVar16 = (undefined8 *)((int)puVar62 + 4);
                  goto code_r0x80c15e4e;
                }
              }
              puVar21 = *(undefined8 **)puVar62;
            }
code_r0x80c15e4e:
            puVar21 = (undefined8 *)export::_Znwm(0x18);
            *puVar21 = 0;
            *(undefined8 **)puVar16 = puVar21;
            *(undefined4 *)((int)puVar21 + 0x14) = 0;
            *(undefined4 *******)(puVar21 + 2) = ppppppuVar61;
            *(undefined8 **)(puVar21 + 1) = puVar62;
            if (**(int **)(iVar33 + 4) != 0) {
              *(int *)(iVar33 + 4) = **(int **)(iVar33 + 4);
            }
            unnamed_function_395(*(undefined4 *)(iVar33 + 8),puVar21);
            *(int *)(iVar33 + 0xc) = *(int *)(iVar33 + 0xc) + 1;
            puVar62 = puVar21;
code_r0x80c15ea2:
            iVar88 = *(int *)((int)puVar62 + 0x14);
            *(undefined1 (**) [16])((int)puVar62 + 0x14) = pauVar20;
            if (iVar88 != 0) {
              unnamed_function_11404(iVar88);
            }
            iVar89 = *(int *)(iVar33 + 0x24);
            uVar63 = iVar89 + *(int *)(iVar33 + 0x20);
            iVar88 = *(int *)(iVar33 + 0x14);
            uVar66 = (*(int *)(iVar33 + 0x18) - iVar88) * 0x20 - 1;
            if (iVar88 == *(int *)(iVar33 + 0x18)) {
              uVar66 = 0;
            }
            if (uVar63 == uVar66) {
              param1_00 = (undefined1 (*) [16])(iVar33 + 0x10);
              if (*(uint *)(iVar33 + 0x20) < 0x80) {
                uVar63 = *(int *)(iVar33 + 0x18) - *(int *)(iVar33 + 0x14);
                iVar88 = *(int *)(iVar33 + 0x1c);
                uVar66 = iVar88 - *(int *)*param1_00;
                if (uVar63 < uVar66) {
                  if (iVar88 == *(int *)(iVar33 + 0x18)) {
                    puStack_1f0 = (undefined4 *)export::_Znwm(0x200);
                    unnamed_function_358(param1_00,&puStack_1f0);
                    puStack_1f0 = *(undefined4 **)(iVar33 + 0x14);
                    *(undefined4 **)(iVar33 + 0x14) = puStack_1f0 + 1;
                    puStack_1f0 = (undefined4 *)*puStack_1f0;
                    unnamed_function_357(param1_00,&puStack_1f0);
                  }
                  else {
                    puStack_1f0 = (undefined4 *)export::_Znwm(0x200);
                    unnamed_function_357(param1_00,&puStack_1f0);
                  }
                }
                else {
                  uVar65 = 1;
                  if (iVar88 != *(int *)*param1_00) {
                    uVar65 = (int)uVar66 >> 1;
                  }
                  if (0x3fffffff < uVar65) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  puStack_1f0 = (undefined4 *)export::_Znwm(uVar65 * 4);
                  uStack_1e4 = puStack_1f0 + uVar65;
                  pppppppuStack_1ec = (undefined4 *******)((int)puStack_1f0 + uVar63);
                  ppppppuStack_1e8 = pppppppuStack_1ec;
                  piStack_1f4 = (int *)export::_Znwm(0x200);
                  unnamed_function_357(&puStack_1f0,&piStack_1f4);
                  pppppppuVar14 = *(undefined4 ********)(iVar33 + 0x18);
                  pppppppuVar87 = *(undefined4 ********)(iVar33 + 0x14);
                  if (pppppppuVar14 != pppppppuVar87) {
                    do {
                      pppppppuVar14 = pppppppuVar14 + -1;
                      unnamed_function_358(&puStack_1f0,pppppppuVar14);
                      pppppppuVar87 = *(undefined4 ********)(iVar33 + 0x14);
                    } while (pppppppuVar14 != pppppppuVar87);
                    pppppppuVar14 = *(undefined4 ********)(iVar33 + 0x18);
                  }
                  puVar32 = *(undefined4 **)*param1_00;
                  auVar7._4_4_ = pppppppuStack_1ec;
                  auVar7._0_4_ = puStack_1f0;
                  auVar7._8_4_ = ppppppuStack_1e8;
                  auVar7._12_4_ = uStack_1e4;
                  *param1_00 = auVar7;
                  ppppppuStack_1e8 =
                       (undefined4 ******)
                       ((int)pppppppuVar14 - ((int)pppppppuVar14 - (int)pppppppuVar87 & 0xfffffffcU)
                       );
                  puStack_1f0 = puVar32;
                  pppppppuStack_1ec = pppppppuVar87;
                  uStack_1e4 = (undefined4 *)*(int *)(iVar33 + 0x1c);
                  if (puVar32 != (undefined4 *)0x0) {
                    unnamed_function_14769(puVar32);
                  }
                }
              }
              else {
                *(uint *)(iVar33 + 0x20) = *(uint *)(iVar33 + 0x20) - 0x80;
                puStack_1f0 = *(undefined4 **)(iVar33 + 0x14);
                *(undefined4 **)(iVar33 + 0x14) = puStack_1f0 + 1;
                puStack_1f0 = (undefined4 *)*puStack_1f0;
                unnamed_function_357(param1_00,&puStack_1f0);
              }
              iVar88 = *(int *)(iVar33 + 0x14);
              iVar89 = *(int *)(iVar33 + 0x24);
              uVar63 = iVar89 + *(int *)(iVar33 + 0x20);
            }
            *(int *)(iVar33 + 0x24) = iVar89 + 1;
            *(undefined1 (**) [16])
             (*(int *)(iVar88 + (uVar63 >> 5 & 0x7fffffc)) + (uVar63 & 0x7f) * 4) = pauVar20;
            unnamed_function_11405(iVar33);
          }
code_r0x80c160f1:
          uVar69 = CONCAT44(uVar22,pppppppuVar28 + 0x1b);
          unnamed_function_8614(pppppppuVar28 + 0x1b,((byte)pauVar20[3][0xd] ^ 0xffffffff) & 1);
        }
        else {
          uVar69 = CONCAT44(uVar22,pppppppuVar28 + 0x1b);
          unnamed_function_8614(pppppppuVar28 + 0x1b,0);
        }
      }
      auVar47._8_8_ = auVar59._4_8_;
      puVar31 = puVar31 + 1;
      auVar76._4_12_ = auVar86;
      auVar76._0_4_ = 4;
      auVar46._0_4_ = auVar46._0_4_ + -4;
    } while (auVar46._0_4_ != 0);
  }
  uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
  dVar68 = dVar68 + *(double *)(iVar27 + 0x98);
  *(double *)(iVar27 + 0x98) = dVar68;
  if (dVar68 < *(double *)(iVar27 + 0xa8)) goto code_r0x80c16c87;
  *(undefined8 *)(iVar27 + 0x98) = 0;
  auVar12._12_4_ = 0;
  auVar12._0_12_ = stack0xfffffef4;
  _auStack_110 = auVar12 << 0x20;
  uStack_118 = 0;
  if (*(int *)(iVar27 + 0x68) == 0) {
code_r0x80c164e4:
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_138 = 0;
    puStack_140 = (undefined4 *)0x0;
    uStack_13c = 0;
  }
  else {
    auVar56._8_8_ = auVar47._8_8_;
    auVar56._0_8_ = 0x3fb999999999999a;
    if (dVar68 <= 0.1) {
      auVar56._0_8_ = dVar68;
    }
    auVar59 = auVar56._4_12_;
    auVar46._0_4_ = *(int *)(iVar27 + 0x68) << 2;
    piVar34 = *(int **)(iVar27 + 100);
    do {
      puVar31 = (undefined4 *)*piVar34;
      if (*(char *)(puVar31 + 0x65) == '\0') {
        iVar67 = puVar31[0x25];
        if (-1 < *(char *)((int)puVar31 + 0x9b)) {
          iVar67 = (int)*(char *)((int)puVar31 + 0x9b);
        }
        if ((iVar67 == 0) && (*(char *)(puVar31 + 0x54) == '\0')) {
          uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),*(undefined4 *)(iVar27 + 0x74));
          iVar67 = unnamed_function_11403(*(undefined4 *)(iVar27 + 0x74),puVar31[0x14]);
          if ((iVar67 != 0) && (*(int *)(iVar67 + 0x34) != 0)) {
            *(double *)(puVar31 + 0x6a) = auVar56._0_8_ + *(double *)(puVar31 + 0x6a);
            piVar64 = (int *)((int)uStack_118 + uStack_118._4_4_ * 4);
            uStack_e0 = CONCAT44(uStack_e0._4_4_,piVar64);
            uStack_68._0_4_ = &uStack_118;
            auStack_6c = (undefined1  [4])&puStack_140;
            auStack_70 = (undefined1  [4])&uStack_e0;
            puStack_140 = puVar31;
            if (auStack_110._0_4_ == uStack_118._4_4_) {
              uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),auStack_70);
              unnamed_function_350(auStack_70);
              piVar64 = (int *)uStack_e0;
            }
            else {
              *piVar64 = (int)puVar31;
              piVar64 = piVar64 + 1;
            }
            uStack_118 = CONCAT44((int)piVar64 - (int)uStack_118 >> 2,(int)uStack_118);
          }
        }
      }
      piVar34 = piVar34 + 1;
      auVar46._0_4_ = auVar46._0_4_ + -4;
    } while (auVar46._0_4_ != 0);
    uVar63 = uStack_118._4_4_;
    auVar46._0_4_ = (int)uStack_118;
    uStack_d8 = 0;
    uStack_e0 = 0;
    if (uStack_118._4_4_ == 0) goto code_r0x80c164e4;
    if (0x3fffffff < uStack_118._4_4_) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar67 = uStack_118._4_4_ << 2;
    uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),iVar67);
    piVar34 = (int *)export::_Znwm(iVar67);
    uStack_d8 = uVar63;
    if (iVar67 != 0) {
      memory_copy(0,0,iVar67,auVar46._0_4_,piVar34);
    }
    uStack_e0 = CONCAT44(uVar63,piVar34);
    if (uVar63 < 9) {
      piVar64 = piVar34 + uVar63;
code_r0x80c164fc:
      uStack_138 = 0;
      uStack_13c = 0;
      puStack_140 = (undefined4 *)0x0;
      puVar21 = (undefined8 *)((uint)auStack_70 | 4);
      do {
        iVar67 = *piVar34;
        uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),*(undefined4 *)(iVar27 + 0x74));
        auVar46._0_4_ =
             unnamed_function_11403(*(undefined4 *)(iVar27 + 0x74),*(undefined4 *)(iVar67 + 0x50));
        auVar57._8_8_ = auVar59._4_8_;
        auVar58._0_8_ = *(double *)(iVar67 + 0x1a8);
        *(undefined8 *)(iVar67 + 0x1a8) = 0;
        auVar57._0_8_ = 0x3fb999999999999a;
        if (auVar58._0_8_ <= 0.1) {
          auVar58._8_8_ = auVar57._8_8_;
          auVar57 = auVar58;
        }
        auVar59 = auVar57._4_12_;
        if ((auVar46._0_4_ != 0) && (iVar33 = *(int *)(auVar46._0_4_ + 0x34), iVar33 != 0)) {
          uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),iVar33);
          unnamed_function_6589(iVar33,auVar57._0_8_);
        }
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        piStack_60 = (int *)0x0;
        piStack_5c = (int *)0x0;
        piStack_58 = (int *)0x0;
        piStack_54 = (int *)0x0;
        _auStack_6c = SUB1612(ZEXT816(0),4);
        auStack_70 = (undefined1  [4])auVar46._0_4_;
        if (puVar21 != (undefined8 *)(iVar67 + 0x6cU)) {
          if (*(char *)(iVar67 + 0x77) < '\0') {
            uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),auStack_70);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (puVar21,*(undefined4 *)(iVar67 + 0x6c),*(undefined4 *)(iVar67 + 0x70));
          }
          else {
            *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(iVar67 + 0x74);
            *puVar21 = *(undefined8 *)(iVar67 + 0x6cU);
          }
        }
        uVar63 = uStack_13c;
        piStack_60 = (int *)0x0;
        piStack_5c = (int *)0x405ac000;
        uStack_50 = (undefined4)*(undefined8 *)(iVar67 + 0x120);
        piStack_4c = (int *)((ulonglong)*(undefined8 *)(iVar67 + 0x120) >> 0x20);
        auVar85 = *(undefined1 (*) [16])(iVar67 + 0x130);
        uStack_48 = auVar85._0_4_;
        piStack_44 = auVar85._4_4_;
        uStack_40 = auVar85._8_4_;
        uStack_3c = auVar85._12_4_;
        piStack_54 = (int *)0x40648000;
        if (*(int *)(iVar67 + 0xcc) != 1) {
          piStack_54 = (int *)0x405d0000;
        }
        piStack_58 = (int *)0x0;
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        if (uStack_13c == uStack_138) {
          uVar66 = uStack_13c + 1;
          if (0x4924924 < uVar66) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar65 = uStack_138 << 1;
          if (uStack_138 << 1 <= uVar66) {
            uVar65 = uVar66;
          }
          uVar66 = 0x4924924;
          if (uStack_138 < 0x2492492) {
            uVar66 = uVar65;
          }
          if (0x4924924 < uVar66) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          uVar69 = CONCAT44(uVar22,uVar66 * 0x38);
          auVar46._0_4_ = export::_Znwm(uVar66 * 0x38);
          puVar31 = (undefined4 *)(auVar46._0_4_ + uVar63 * 0x38);
          *puVar31 = auStack_70;
          puVar62 = (undefined8 *)(puVar31 + 1);
          if (uStack_68._7_1_ < '\0') {
            uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),puVar62);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar62,auStack_6c,(undefined4)uStack_68);
            uVar63 = uStack_13c;
          }
          else {
            puVar31[3] = uStack_68._4_4_;
            *puVar62 = _auStack_6c;
          }
          *(ulonglong *)(puVar31 + 0xc) = CONCAT44(uStack_3c,uStack_40);
          auVar11._4_4_ = piStack_4c;
          auVar11._0_4_ = uStack_50;
          auVar11._8_4_ = uStack_48;
          auVar11._12_4_ = piStack_44;
          *(undefined1 (*) [16])(puVar31 + 8) = auVar11;
          auVar9._4_4_ = piStack_5c;
          auVar9._0_4_ = piStack_60;
          auVar9._8_4_ = piStack_58;
          auVar9._12_4_ = piStack_54;
          *(undefined1 (*) [16])(puVar31 + 4) = auVar9;
          puVar32 = puVar31 + uVar63 * -0xe;
          if (uVar63 != 0) {
            auVar46._0_4_ = uVar63 * 0x38;
            puVar15 = puStack_140;
            puVar17 = puVar32;
            if (((auVar46._0_4_ - 0x38U) / 0x38 & 1) == 0) {
              *puVar32 = *puStack_140;
              puVar32[3] = puStack_140[3];
              *(undefined8 *)(puVar32 + 1) = *(undefined8 *)(puStack_140 + 1);
              puStack_140[3] = 0;
              *(undefined8 *)(puStack_140 + 1) = 0;
              *(undefined1 (*) [16])(puVar32 + 8) = *(undefined1 (*) [16])(puStack_140 + 8);
              *(undefined8 *)(puVar32 + 0xc) = *(undefined8 *)(puStack_140 + 0xc);
              *(undefined1 (*) [16])(puVar32 + 4) = *(undefined1 (*) [16])(puStack_140 + 4);
              puVar15 = puStack_140 + 0xe;
              puVar17 = puVar32 + 0xe;
            }
            if (0x37 < auVar46._0_4_ - 0x38U) {
              do {
                *puVar17 = *puVar15;
                puVar17[3] = puVar15[3];
                *(undefined8 *)(puVar17 + 1) = *(undefined8 *)(puVar15 + 1);
                *(undefined8 *)(puVar15 + 1) = 0;
                puVar15[3] = 0;
                *(undefined8 *)(puVar17 + 0xc) = *(undefined8 *)(puVar15 + 0xc);
                *(undefined1 (*) [16])(puVar17 + 4) = *(undefined1 (*) [16])(puVar15 + 4);
                *(undefined1 (*) [16])(puVar17 + 8) = *(undefined1 (*) [16])(puVar15 + 8);
                puVar17[0xe] = puVar15[0xe];
                puVar17[0x11] = puVar15[0x11];
                *(undefined8 *)(puVar17 + 0xf) = *(undefined8 *)(puVar15 + 0xf);
                puVar15[0x11] = 0;
                *(undefined8 *)(puVar15 + 0xf) = 0;
                *(undefined1 (*) [16])(puVar17 + 0x16) = *(undefined1 (*) [16])(puVar15 + 0x16);
                *(undefined8 *)(puVar17 + 0x1a) = *(undefined8 *)(puVar15 + 0x1a);
                *(undefined1 (*) [16])(puVar17 + 0x12) = *(undefined1 (*) [16])(puVar15 + 0x12);
                puVar17 = puVar17 + 0x1c;
                puVar15 = puVar15 + 0x1c;
              } while (puVar15 != puStack_140 + uVar63 * 0xe);
            }
            puVar15 = puStack_140 + 3;
            do {
              if (*(char *)((int)puVar15 + 3) < '\0') {
                uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),puVar15[-2]);
                unnamed_function_14769(puVar15[-2]);
              }
              puVar15 = puVar15 + 0xe;
              auVar46._0_4_ = auVar46._0_4_ + -0x38;
            } while (auVar46._0_4_ != 0);
          }
          uStack_13c = (int)(uVar63 * 0x38 + 0x38) / 0x38;
          uStack_138 = uVar66;
          if (puStack_140 != (undefined4 *)0x0) {
            uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),puStack_140);
            puVar15 = puStack_140;
            puStack_140 = puVar32;
            unnamed_function_14769(puVar15);
            puVar32 = puStack_140;
          }
        }
        else {
          puVar31 = puStack_140 + uStack_13c * 0xe;
          *puVar31 = auStack_70;
          puVar62 = (undefined8 *)(puVar31 + 1);
          if (uStack_68._7_1_ < '\0') {
            uVar69 = CONCAT44(uVar22,puVar62);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar62,auStack_6c,(undefined4)uStack_68);
          }
          else {
            puVar31[3] = *(undefined4 *)(puVar21 + 1);
            *puVar62 = *puVar21;
          }
          *(ulonglong *)(puVar31 + 0xc) = CONCAT44(uStack_3c,uStack_40);
          auVar10._4_4_ = piStack_4c;
          auVar10._0_4_ = uStack_50;
          auVar10._8_4_ = uStack_48;
          auVar10._12_4_ = piStack_44;
          *(undefined1 (*) [16])(puVar31 + 8) = auVar10;
          auVar8._4_4_ = piStack_5c;
          auVar8._0_4_ = piStack_60;
          auVar8._8_4_ = piStack_58;
          auVar8._12_4_ = piStack_54;
          *(undefined1 (*) [16])(puVar31 + 4) = auVar8;
          puVar32 = puStack_140;
        }
        puStack_140 = puVar32;
        uStack_13c = ((int)puVar31 + (0x38 - (int)puStack_140)) / 0x38;
        if (uStack_68._7_1_ < '\0') {
          uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),auStack_6c);
          unnamed_function_14769(auStack_6c);
        }
        puVar31 = puStack_140;
        piVar34 = piVar34 + 1;
      } while (piVar34 != piVar64);
      if (uStack_13c != 0) {
        puVar32 = *(undefined4 **)(iVar27 + 0x74);
        if (uStack_13c != 0) {
          iVar67 = uStack_13c * 0x38;
          dVar25 = dRam001de198 * dRam001de1a8;
          auVar46._0_4_ = 0;
          do {
            piVar34 = (int *)(auVar46._0_4_ + (int)puVar31);
            iVar33 = *piVar34;
            if (((iVar33 != 0) && (*(int *)(iVar33 + 0x34) != 0)) &&
               (*(char *)(iVar33 + 0x3e) == '\x01')) {
              puVar32[0xc] = iVar33;
              uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),*puVar32);
              iVar33 = unnamed_function_7054(*puVar32,*(undefined4 *)(iVar33 + 0x30));
              if ((iVar33 != 0) && (*(char *)(iVar33 + 0x10) == '\x01')) {
                iVar88 = piVar34[2];
                if (-1 < *(char *)((int)piVar34 + 0xf)) {
                  iVar88 = (int)*(char *)((int)piVar34 + 0xf);
                }
                if (iVar88 != 0) {
                  uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
                  unnamed_function_7059
                            (*puVar32,iVar33,*(double *)(piVar34 + 4),*(double *)(piVar34 + 6),
                             *(double *)(piVar34 + 8),*(double *)(piVar34 + 10),
                             *(double *)(piVar34 + 0xc));
                  puStack_1f0 = (undefined4 *)*puVar32;
                  uStack_1e4 = (undefined4 *)0x1ceb24;
                  ppppppuStack_1e8 = (undefined4 ******)0x2f04;
                  dVar68 = FLOOR(*(double *)(piVar34 + 4) + 0.5);
                  if (dVar68 <= 1.0) {
                    dVar68 = 1.0;
                  }
                  iVar88 = (int)FLOOR(dVar25 * dVar68);
                  iVar33 = 1;
                  if (1 < iVar88) {
                    iVar33 = iVar88;
                  }
                  dVar68 = FLOOR(*(double *)(piVar34 + 6) + 0.5);
                  if (dVar68 <= 1.0) {
                    dVar68 = 1.0;
                  }
                  iVar89 = (int)FLOOR(dVar25 * dVar68);
                  iVar88 = 1;
                  if (1 < iVar89) {
                    iVar88 = iVar89;
                  }
                  uVar69 = CONCAT44(uVar22,piVar34 + 1);
                  unnamed_function_11202(piVar34 + 1,iVar33,iVar88,&puStack_1f0);
                  if (*(uint *)((int)uStack_1e4 + 4) != 0) {
                    uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),puStack_1f0);
                    (**(code **)((ulonglong)*(uint *)((int)uStack_1e4 + 4) * 4))(uVar69);
                  }
                }
              }
            }
            auVar46._0_4_ = auVar46._0_4_ + 0x38;
          } while (iVar67 != auVar46._0_4_);
        }
      }
    }
    else {
      uVar66 = 0;
      uStack_e0 = ZEXT48(piVar34);
      uVar65 = 0;
      if (pppppppuStack_4 != (undefined4 *******)0x0) {
        uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),auVar46._0_4_);
        iVar67 = unnamed_function_14748(auVar46._0_4_,pppppppuStack_4,uVar63);
        if (iVar67 == 0) {
          iVar67 = auVar46._0_4_ + uVar63 * 4;
        }
        uVar66 = 0;
        uVar65 = uStack_e0._4_4_;
        if ((int)uStack_118 + uStack_118._4_4_ * 4 == iVar67) goto joined_r0x80c163db;
        puStack_140 = (undefined4 *)((int)(int *)uStack_e0 + uStack_e0._4_4_ * 4);
        uStack_68._0_4_ = &uStack_e0;
        auStack_6c = (undefined1  [4])&pppppppuStack_4;
        auStack_70 = (undefined1  [4])&puStack_140;
        if (uStack_d8 == uStack_e0._4_4_) {
          uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),auStack_70);
          unnamed_function_350(auStack_70);
        }
        else {
          *puStack_140 = pppppppuStack_4;
          puStack_140 = puStack_140 + 1;
        }
        uVar65 = (int)puStack_140 - (int)(int *)uStack_e0 >> 2;
        uStack_e0 = CONCAT44(uVar65,(int *)uStack_e0);
        goto joined_r0x80c163db;
      }
      do {
        if (uStack_118._4_4_ <= uVar66) break;
        pppppppuStack_b4 =
             *(undefined4 ********)
              ((int)uStack_118 + ((uVar66 + *(int *)(iVar27 + 0xa0)) % uStack_118._4_4_) * 4);
        if (pppppppuStack_4 != pppppppuStack_b4) {
          puStack_140 = (undefined4 *)((int)(int *)uStack_e0 + uVar65 * 4);
          uStack_68._0_4_ = &uStack_e0;
          auStack_6c = (undefined1  [4])&pppppppuStack_b4;
          auStack_70 = (undefined1  [4])&puStack_140;
          if (uStack_d8 == uVar65) {
            uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),auStack_70);
            unnamed_function_350(auStack_70);
          }
          else {
            *puStack_140 = pppppppuStack_b4;
            puStack_140 = puStack_140 + 1;
          }
          uVar65 = (int)puStack_140 - (int)(int *)uStack_e0 >> 2;
          uStack_e0 = CONCAT44(uVar65,(int *)uStack_e0);
        }
        uVar66 = uVar66 + 1;
joined_r0x80c163db:
      } while (uVar65 < 8);
      *(uint *)(iVar27 + 0xa0) = (*(int *)(iVar27 + 0xa0) + uVar65) % uStack_118._4_4_;
      uStack_138 = 0;
      puStack_140 = (undefined4 *)0x0;
      uStack_13c = 0;
      if (uVar65 != 0) {
        piVar64 = (int *)uStack_e0 + uVar65;
        piVar34 = (int *)uStack_e0;
        goto code_r0x80c164fc;
      }
    }
  }
  puVar31 = puStack_140;
  uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
  if (puStack_140 != (undefined4 *)0x0) {
    if (uStack_13c != 0) {
      auVar46._0_4_ = uStack_13c * 0x38;
      do {
        if (*(char *)((int)puVar31 + auVar46._0_4_ + -0x29) < '\0') {
          uVar22 = *(undefined4 *)((int)puVar31 + auVar46._0_4_ + -0x34);
          uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),uVar22);
          unnamed_function_14769(uVar22);
        }
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        auVar46._0_4_ = auVar46._0_4_ + -0x38;
      } while (auVar46._0_4_ != 0);
    }
    uStack_13c = ((int)puVar31 - (int)puStack_140) / 0x38;
    unnamed_function_14769(puStack_140);
  }
  auVar46._0_4_ = (int)(int *)uStack_e0;
  if ((int *)uStack_e0 != (int *)0x0) {
    uStack_e0 = uStack_e0 & 0xffffffff;
    unnamed_function_14769(auVar46._0_4_);
  }
  auVar46._0_4_ = (int)uStack_118;
  if ((int)uStack_118 != 0) {
    uStack_118 = uStack_118 & 0xffffffff;
    unnamed_function_14769(auVar46._0_4_);
  }
code_r0x80c16c87:
  if (pppppppuVar19 == (undefined4 *******)0x0) {
    if (*(char *)(iVar27 + 0x154) == '\x01') {
      *(undefined1 *)(iVar27 + 0x154) = 0;
      uStack_1e4 = (undefined4 *)0x1;
      cStack_25d = '\x03';
      uStack_268 = uRam00138c31;
      uStack_266 = uRam00138c33;
      uStack_265 = 0;
      ppppppuStack_1e8 = (undefined4 ******)auStack_3a0;
      uStack_420 = CONCAT44(1,ppppppuStack_1e8);
      uStack_398 = 1;
      auStack_3a0[0] = 0x14467c;
      uStack_390 = 0;
      piStack_38c = (int *)0x0;
      piStack_388 = (int *)0x0;
      piStack_384 = (int *)0x0;
      uStack_380 = 0;
      piStack_37c = (int *)0x0;
      uStack_378 = 0;
      piStack_374 = (int *)0x0;
      unnamed_function_5756(&puStack_2d0,&uStack_420);
      unnamed_function_12909(iVar27 + 200,&uStack_268,&puStack_2d0);
      piVar34 = piStack_2ac;
      if ((piStack_2ac != (int *)0x0) &&
         (iVar27 = piStack_2ac[1], piStack_2ac[1] = iVar27 + -1, iVar27 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_2ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar27 = piVar34[2];
        if ((iVar27 == 0) || (piVar34[2] = iVar27 + -1, iVar27 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar69 = CONCAT44(uVar22,auStack_2b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar27 = *(int *)(auStack_2b8._4_4_ + 8);
        if ((iVar27 == 0) || (*(int *)(auStack_2b8._4_4_ + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar69 = CONCAT44(uVar22,auStack_2b8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      if ((piStack_2bc != (int *)0x0) &&
         (iVar27 = piStack_2bc[1], piStack_2bc[1] = iVar27 + -1, iVar27 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_2bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar27 = piStack_2bc[2];
        if ((iVar27 == 0) || (piStack_2bc[2] = iVar27 + -1, iVar27 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_2bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_374;
      if ((piStack_374 != (int *)0x0) &&
         (iVar27 = piStack_374[1], piStack_374[1] = iVar27 + -1, iVar27 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_374);
        (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar27 = piVar34[2];
        if ((iVar27 == 0) || (piVar34[2] = iVar27 + -1, iVar27 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_37c;
      if ((piStack_37c != (int *)0x0) &&
         (iVar27 = piStack_37c[1], piStack_37c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_37c);
        (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar27 = piVar34[2];
        if ((iVar27 == 0) || (piVar34[2] = iVar27 + -1, iVar27 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_384;
      if ((piStack_384 != (int *)0x0) &&
         (iVar27 = piStack_384[1], piStack_384[1] = iVar27 + -1, iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(CONCAT44(uVar22,piStack_384));
        iVar27 = piVar34[2];
        if ((iVar27 == 0) || (piVar34[2] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
      if (cStack_25d < '\0') {
        unnamed_function_14769(CONCAT13(uStack_265,CONCAT12(uStack_266,uStack_268)));
      }
    }
  }
  else {
    if (*(undefined4 ********)(iVar27 + 0x158) != pppppppuVar19) {
      *(undefined4 ********)(iVar27 + 0x158) = pppppppuVar19;
      uStack_268 = 0x6974;
      uStack_266 = 0x70;
      uStack_265 = 0x4c;
      piStack_264 = (int *)0x6c656261;
      cStack_25d = '\b';
      uStack_260 = 0;
      auStack_3a0[0] = 0x130738;
      auVar46._0_4_ = iVar27 + 200;
      if (*(char *)((int)pppppppuVar19 + 0x5f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&puStack_2d0,pppppppuVar19[0x15],pppppppuVar19[0x16]);
      }
      else {
        ppppppuStack_2c8 = pppppppuVar19[0x17];
        uVar69 = *(undefined8 *)(pppppppuVar19 + 0x15);
        puStack_2d0 = (undefined8 *)uVar69;
        uStack_2cc = (undefined4)((ulonglong)uVar69 >> 0x20);
      }
      uStack_390 = 0;
      piStack_38c = (int *)0x0;
      uStack_398 = 3;
      piStack_384 = (int *)export::_Znwm(0x18);
      *piStack_384 = 0x174328;
      piStack_384[1] = 0;
      piStack_384[2] = 0;
      piStack_384[5] = (int)ppppppuStack_2c8;
      *(ulonglong *)(piStack_384 + 3) = CONCAT44(uStack_2cc,puStack_2d0);
      pppppppuStack_1ec = (undefined4 *******)0x1;
      uStack_380 = 0;
      piStack_37c = (int *)0x0;
      uStack_378 = 0;
      piStack_374 = (int *)0x0;
      piStack_388 = piStack_384 + 3;
      puStack_1f0 = auStack_3a0;
      uStack_3b8 = CONCAT44(1,puStack_1f0);
      unnamed_function_5756(&puStack_2d0,&uStack_3b8);
      unnamed_function_12909(auVar46._0_4_,&uStack_268,&puStack_2d0);
      piVar34 = piStack_2ac;
      if ((piStack_2ac != (int *)0x0) &&
         (iVar67 = piStack_2ac[1], piStack_2ac[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_2ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      uVar23 = auStack_2b8._4_4_;
      if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
         (iVar67 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar67 + -1,
         iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,auStack_2b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = *(int *)(uVar23 + 8);
        if ((iVar67 == 0) || (*(int *)(uVar23 + 8) = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,uVar23);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_2bc;
      if ((piStack_2bc != (int *)0x0) &&
         (iVar67 = piStack_2bc[1], piStack_2bc[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_2bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_374;
      if ((piStack_374 != (int *)0x0) &&
         (iVar67 = piStack_374[1], piStack_374[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_374);
        (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_37c;
      if ((piStack_37c != (int *)0x0) &&
         (iVar67 = piStack_37c[1], piStack_37c[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_37c);
        (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_384;
      if ((piStack_384 != (int *)0x0) &&
         (iVar67 = piStack_384[1], piStack_384[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_384);
        (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      if (cStack_25d < '\0') {
        unnamed_function_14769(CONCAT13(uStack_265,CONCAT12(uStack_266,uStack_268)));
      }
      puVar21 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar21 + 0xb) = 0;
      *puVar21 = CONCAT17((undefined1)uRam0014291c,uRam00142915);
      *(undefined4 *)((int)puVar21 + 7) = uRam0014291c;
      piStack_264 = (int *)0xb;
      uStack_260 = 0x10;
      uStack_25f = 0;
      cStack_25d = -0x80;
      uStack_268 = SUB42(puVar21,0);
      uStack_266 = (undefined1)((uint)puVar21 >> 0x10);
      uStack_265 = (undefined1)((uint)puVar21 >> 0x18);
      auStack_3a0[0] = 0x130738;
      if (*(char *)((int)pppppppuVar19 + 0x5f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&puStack_2d0,pppppppuVar19[0x15],pppppppuVar19[0x16]);
      }
      else {
        ppppppuStack_2c8 = pppppppuVar19[0x17];
        uVar69 = *(undefined8 *)(pppppppuVar19 + 0x15);
        puStack_2d0 = (undefined8 *)uVar69;
        uStack_2cc = (undefined4)((ulonglong)uVar69 >> 0x20);
      }
      uStack_390 = 0;
      piStack_38c = (int *)0x0;
      uStack_398 = 3;
      piStack_384 = (int *)export::_Znwm(0x18);
      *piStack_384 = 0x174328;
      piStack_384[1] = 0;
      piStack_384[2] = 0;
      piStack_384[5] = (int)ppppppuStack_2c8;
      *(ulonglong *)(piStack_384 + 3) = CONCAT44(uStack_2cc,puStack_2d0);
      piStack_1f4 = (int *)0x1;
      uStack_380 = 0;
      piStack_37c = (int *)0x0;
      uStack_378 = 0;
      piStack_374 = (int *)0x0;
      piStack_388 = piStack_384 + 3;
      puStack_1f8 = auStack_3a0;
      uStack_3c0 = CONCAT44(1,puStack_1f8);
      unnamed_function_5756(&puStack_2d0,&uStack_3c0);
      unnamed_function_12909(auVar46._0_4_,&uStack_268,&puStack_2d0);
      piVar34 = piStack_2ac;
      if ((piStack_2ac != (int *)0x0) &&
         (iVar67 = piStack_2ac[1], piStack_2ac[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_2ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
         (iVar67 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar67 + -1,
         iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,auStack_2b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = *(int *)(auStack_2b8._4_4_ + 8);
        if ((iVar67 == 0) || (*(int *)(auStack_2b8._4_4_ + 8) = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,auStack_2b8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      if ((piStack_2bc != (int *)0x0) &&
         (iVar67 = piStack_2bc[1], piStack_2bc[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_2bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piStack_2bc[2];
        if ((iVar67 == 0) || (piStack_2bc[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piStack_2bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_374;
      if ((piStack_374 != (int *)0x0) &&
         (iVar67 = piStack_374[1], piStack_374[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_374);
        (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_37c;
      if ((piStack_37c != (int *)0x0) &&
         (iVar67 = piStack_37c[1], piStack_37c[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_37c);
        (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_384;
      if ((piStack_384 != (int *)0x0) &&
         (iVar67 = piStack_384[1], piStack_384[1] = iVar67 + -1, iVar67 == 0)) {
        uVar69 = CONCAT44(uVar22,piStack_384);
        (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      if (cStack_25d < '\0') {
        unnamed_function_14769(CONCAT13(uStack_265,CONCAT12(uStack_266,uStack_268)));
      }
      puStack_2d0 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_2d0 + 0xb) = 0;
      *puStack_2d0 = CONCAT17((undefined1)uRam0014291c,uRam00142915);
      *(undefined4 *)((int)puStack_2d0 + 7) = uRam0014291c;
      uStack_2cc = 0xb;
      ppppppuStack_2c8 = (undefined4 ******)0x80000010;
      unnamed_function_12910(auStack_3a0,auVar46._0_4_,&puStack_2d0);
      if ((int)ppppppuStack_2c8 < 0) {
        unnamed_function_14769(puStack_2d0);
      }
      auVar46._0_4_ = unnamed_function_5754(auStack_3a0);
      if (auVar46._0_4_ == 0) {
        dVar25 = 18.0;
      }
      else {
        piStack_1fc = (int *)0x1;
        uStack_200 = 0x130162;
        uStack_3c8 = 0x100130162;
        uVar23 = unnamed_function_7014(auStack_3a0,&uStack_3c8);
        dVar25 = unnamed_function_5753(uVar23);
        dVar25 = FLOOR(dVar25 + 0.5) + 18.0;
      }
      piVar34 = piStack_37c;
      *(double *)(iVar27 + 0x160) = dVar25;
      if ((piStack_37c != (int *)0x0) &&
         (auVar46._0_4_ = piStack_37c[1], piStack_37c[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0))
      {
        uVar69 = CONCAT44(uVar22,piStack_37c);
        (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        auVar46._0_4_ = piVar34[2];
        if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_384;
      if ((piStack_384 != (int *)0x0) &&
         (auVar46._0_4_ = piStack_384[1], piStack_384[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0))
      {
        uVar69 = CONCAT44(uVar22,piStack_384);
        (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar69);
        uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        auVar46._0_4_ = piVar34[2];
        if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
          uVar69 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar69);
          uVar22 = (undefined4)((ulonglong)uVar69 >> 0x20);
        }
      }
      piVar34 = piStack_38c;
      if ((piStack_38c != (int *)0x0) &&
         (auVar46._0_4_ = piStack_38c[1], piStack_38c[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0))
      {
        (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(CONCAT44(uVar22,piStack_38c));
        auVar46._0_4_ = piVar34[2];
        if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
    }
    piStack_204 = (int *)0x4;
    uStack_208 = 0x12ff55;
    uStack_3d0 = 0x40012ff55;
    uVar22 = unnamed_function_7014(iVar27,&uStack_3d0);
    uStack_20c = 6;
    uStack_210 = 0x135f6b;
    uStack_3d8 = 0x600135f6b;
    uVar23 = unnamed_function_7014(iVar27,&uStack_3d8);
    uStack_214 = 1;
    uStack_218 = 0x12f853;
    dVar36 = *(double *)(iVar27 + 0x160);
    uStack_3e0 = 0x10012f853;
    uVar24 = unnamed_function_7014(uVar22,&uStack_3e0);
    dVar25 = unnamed_function_5753(uVar24);
    uStack_21c = 1;
    pppppppuStack_220 = (undefined4 *******)0x12f06b;
    dVar37 = *(double *)(pppppppuVar19 + 0x2c);
    dVar38 = *(double *)(pppppppuVar19 + 0x28);
    uStack_3e8 = 0x10012f06b;
    uVar22 = unnamed_function_7014(uVar22,&uStack_3e8);
    dVar68 = unnamed_function_5753(uVar22);
    dVar39 = *(double *)(pppppppuVar19 + 0x2a);
    dVar35 = unnamed_function_11420(iVar27);
    piStack_224 = (int *)0x1;
    puStack_228 = (undefined8 *)0x130162;
    uStack_3f0 = 0x100130162;
    dVar37 = dVar25 + dVar38 + (dVar37 - dVar36) * 0.5;
    dVar25 = 2.0;
    if (2.0 <= dVar37) {
      dVar25 = dVar37;
    }
    uVar22 = unnamed_function_7014(uVar23,&uStack_3f0);
    dVar37 = unnamed_function_5753(uVar22);
    if (dVar37 + -2.0 < dVar36 + dVar25) {
      piStack_22c = (int *)0x1;
      uStack_230 = 0x130162;
      uStack_3f8 = 0x100130162;
      uVar22 = unnamed_function_7014(uVar23,&uStack_3f8);
      dVar25 = unnamed_function_5753(uVar22);
      dVar25 = (dVar25 + -2.0) - dVar36;
    }
    cStack_235 = '\x03';
    uVar13 = (ulonglong)uStack_240 >> 0x18;
    uStack_240._0_3_ = CONCAT12(uRam00138c33,uRam00138c31);
    uStack_240 = (double)(CONCAT53((int5)uVar13,(undefined3)uStack_240) & 0xffffffff00ffffff);
    uStack_390 = 0;
    piStack_38c = (int *)0x0;
    uStack_398 = SUB81(dVar25,0);
    uStack_397 = (undefined7)((ulonglong)dVar25 >> 8);
    auStack_3a0[0] = CONCAT31(auStack_3a0[0]._1_3_,2);
    piStack_388 = (int *)0x0;
    piStack_384 = (int *)0x0;
    uStack_380 = 0;
    piStack_37c = (int *)0x0;
    dVar25 = ((dVar68 + dVar39) - dVar35) + -22.0;
    auStack_370._0_8_ = 2.0;
    if (2.0 <= dVar25) {
      auStack_370._0_8_ = dVar25;
    }
    auStack_370._8_8_ = 0;
    uStack_378 = CONCAT31(uStack_378._1_3_,2);
    auStack_360 = ZEXT816(0);
    uStack_340 = 0;
    uStack_350 = 2;
    auStack_338 = ZEXT816(0);
    uStack_320 = 0x4036000000000000;
    uStack_328 = 2;
    auStack_318 = ZEXT816(0);
    uStack_308 = 0;
    uStack_2fc = 4;
    puStack_300 = auStack_3a0;
    uStack_400 = CONCAT44(4,puStack_300);
    dStack_348 = dVar36;
    unnamed_function_5755(auStack_2f8,&uStack_400);
    uStack_2a8 = uStack_2d8;
    piStack_26c = (int *)0x2;
    puStack_2d0 = (undefined8 *)0x13393e;
    uStack_288 = 0;
    uStack_290 = 0x3ff0000000000000;
    uStack_298 = CONCAT71(uStack_298._1_7_,1);
    uStack_2a0 = CONCAT44(uStack_2a0._4_4_,0x14467c);
    pppppppuStack_280 = (undefined4 *******)0x0;
    ppppppuStack_27c = (undefined4 ******)0x0;
    uStack_278 = 0;
    uStack_277 = 0;
    cStack_275 = 0;
    piStack_274 = (int *)0x0;
    ppppppuStack_2c8 = auStack_2f8._0_4_;
    uStack_2c4 = auStack_2f8._4_8_;
    piStack_2bc = auStack_2f8._12_4_;
    _auStack_2b8 = _auStack_2e8;
    uStack_2d8 = 0;
    ppuStack_270 = &puStack_2d0;
    uStack_408 = CONCAT44(2,ppuStack_270);
    _auStack_2e8 = ZEXT816(0);
    unnamed_function_5756(&uStack_268,&uStack_408);
    unnamed_function_12909(iVar27 + 200,&uStack_240,&uStack_268);
    piVar34 = uStack_248._4_4_;
    if ((uStack_248._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = uStack_248._4_4_[1], uStack_248._4_4_[1] = auVar46._0_4_ + -1,
       auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_248._4_4_ + 8) * 4))(uStack_248._4_4_);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = piStack_24c;
    if ((piStack_24c != (int *)0x0) &&
       (auVar46._0_4_ = piStack_24c[1], piStack_24c[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = piStack_254;
    if ((piStack_254 != (int *)0x0) &&
       (auVar46._0_4_ = piStack_254[1], piStack_254[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = piStack_274;
    if ((piStack_274 != (int *)0x0) &&
       (auVar46._0_4_ = piStack_274[1], piStack_274[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    ppppppuVar61 = ppppppuStack_27c;
    if ((ppppppuStack_27c != (undefined4 ******)0x0) &&
       (auVar46._0_4_ = (int)ppppppuStack_27c[1],
       ppppppuStack_27c[1] = (undefined4 *****)(auVar46._0_4_ + -1), auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)((int)*ppppppuStack_27c + 8) * 4))(ppppppuStack_27c);
      auVar46._0_4_ = (int)ppppppuVar61[2];
      if ((auVar46._0_4_ == 0) ||
         (ppppppuVar61[2] = (undefined4 *****)(auVar46._0_4_ + -1), auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)((int)*ppppppuVar61 + 0x10) * 4))(ppppppuVar61);
      }
    }
    piVar34 = uStack_288._4_4_;
    if ((uStack_288._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = uStack_288._4_4_[1], uStack_288._4_4_[1] = auVar46._0_4_ + -1,
       auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uStack_288._4_4_);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = uStack_2a8._4_4_;
    if ((uStack_2a8._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = uStack_2a8._4_4_[1], uStack_2a8._4_4_[1] = auVar46._0_4_ + -1,
       auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2a8._4_4_ + 8) * 4))(uStack_2a8._4_4_);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = piStack_2ac;
    if ((piStack_2ac != (int *)0x0) &&
       (auVar46._0_4_ = piStack_2ac[1], piStack_2ac[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    uVar22 = auStack_2b8._4_4_;
    if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = *(int *)(auStack_2b8._4_4_ + 4),
       *(int *)(auStack_2b8._4_4_ + 4) = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(auStack_2b8._4_4_);
      auVar46._0_4_ = *(int *)(uVar22 + 8);
      if ((auVar46._0_4_ == 0) || (*(int *)(uVar22 + 8) = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar22);
      }
    }
    piVar34 = uStack_2d8._4_4_;
    if ((uStack_2d8._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = uStack_2d8._4_4_[1], uStack_2d8._4_4_[1] = auVar46._0_4_ + -1,
       auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2d8._4_4_ + 8) * 4))(uStack_2d8._4_4_);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = piStack_2dc;
    if ((piStack_2dc != (int *)0x0) &&
       (auVar46._0_4_ = piStack_2dc[1], piStack_2dc[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    uVar22 = auStack_2e8._4_4_;
    if (((int *)auStack_2e8._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = *(int *)(auStack_2e8._4_4_ + 4),
       *(int *)(auStack_2e8._4_4_ + 4) = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e8._4_4_ + 8) * 4))(auStack_2e8._4_4_);
      auVar46._0_4_ = *(int *)(uVar22 + 8);
      if ((auVar46._0_4_ == 0) || (*(int *)(uVar22 + 8) = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar22);
      }
    }
    auVar46._0_4_ = 0xa0;
    do {
      piVar34 = *(int **)((int)auStack_3a0 + auVar46._0_4_ + -4);
      if ((piVar34 != (int *)0x0) && (iVar67 = piVar34[1], piVar34[1] = iVar67 + -1, iVar67 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
      piVar34 = *(int **)((int)&iStack_3ac + auVar46._0_4_);
      if ((piVar34 != (int *)0x0) && (iVar67 = piVar34[1], piVar34[1] = iVar67 + -1, iVar67 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
      piVar34 = *(int **)((int)&uStack_3b8 + auVar46._0_4_ + 4);
      if ((piVar34 != (int *)0x0) && (iVar67 = piVar34[1], piVar34[1] = iVar67 + -1, iVar67 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
      auVar46._0_4_ = auVar46._0_4_ + -0x28;
    } while (auVar46._0_4_ != 0);
    if (cStack_235 < '\0') {
      unnamed_function_14769((undefined4)uStack_240);
    }
    uStack_238 = 0;
    uStack_240 = 1.4397991579350103e+214;
    cStack_235 = '\b';
    auStack_3a0[0] = CONCAT31(auStack_3a0[0]._1_3_,2);
    uStack_398 = 0;
    uStack_397 = 0;
    uStack_390 = 0;
    piStack_38c = (int *)0x0;
    piStack_388 = (int *)0x0;
    piStack_384 = (int *)0x0;
    uStack_380 = 0;
    piStack_37c = (int *)0x0;
    uStack_378 = CONCAT31(uStack_378._1_3_,2);
    auStack_370 = ZEXT816(0);
    auStack_360 = ZEXT816(0);
    uStack_340 = 0;
    uStack_350 = 2;
    auStack_338 = ZEXT816(0);
    uStack_320 = 0x4036000000000000;
    uStack_328 = 2;
    auStack_318 = ZEXT816(0);
    uStack_308 = 0;
    iStack_3ac = 4;
    puStack_3b0 = auStack_3a0;
    uStack_410 = CONCAT44(4,puStack_3b0);
    dStack_348 = dVar36;
    unnamed_function_5755(auStack_2f8,&uStack_410);
    uStack_2a8 = uStack_2d8;
    iStack_3a4 = 1;
    puStack_2d0 = (undefined8 *)0x13393e;
    ppppppuStack_2c8 = auStack_2f8._0_4_;
    uStack_2c4 = auStack_2f8._4_8_;
    piStack_2bc = auStack_2f8._12_4_;
    _auStack_2b8 = _auStack_2e8;
    uStack_2d8 = 0;
    ppuStack_3a8 = &puStack_2d0;
    uStack_418 = CONCAT44(1,ppuStack_3a8);
    _auStack_2e8 = ZEXT816(0);
    unnamed_function_5756(&uStack_268,&uStack_418);
    unnamed_function_12909(iVar27 + 200,&uStack_240,&uStack_268);
    piVar34 = uStack_248._4_4_;
    if ((uStack_248._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = uStack_248._4_4_[1], uStack_248._4_4_[1] = auVar46._0_4_ + -1,
       auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_248._4_4_ + 8) * 4))(uStack_248._4_4_);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    if ((piStack_24c != (int *)0x0) &&
       (auVar46._0_4_ = piStack_24c[1], piStack_24c[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
      auVar46._0_4_ = piStack_24c[2];
      if ((auVar46._0_4_ == 0) || (piStack_24c[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24c + 0x10) * 4))(piStack_24c);
      }
    }
    piVar34 = piStack_254;
    if ((piStack_254 != (int *)0x0) &&
       (auVar46._0_4_ = piStack_254[1], piStack_254[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = uStack_2a8._4_4_;
    if ((uStack_2a8._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = uStack_2a8._4_4_[1], uStack_2a8._4_4_[1] = auVar46._0_4_ + -1,
       auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2a8._4_4_ + 8) * 4))(uStack_2a8._4_4_);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = piStack_2ac;
    if ((piStack_2ac != (int *)0x0) &&
       (auVar46._0_4_ = piStack_2ac[1], piStack_2ac[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    uVar22 = auStack_2b8._4_4_;
    if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = *(int *)(auStack_2b8._4_4_ + 4),
       *(int *)(auStack_2b8._4_4_ + 4) = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(auStack_2b8._4_4_);
      auVar46._0_4_ = *(int *)(uVar22 + 8);
      if ((auVar46._0_4_ == 0) || (*(int *)(uVar22 + 8) = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar22);
      }
    }
    piVar34 = uStack_2d8._4_4_;
    if ((uStack_2d8._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = uStack_2d8._4_4_[1], uStack_2d8._4_4_[1] = auVar46._0_4_ + -1,
       auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2d8._4_4_ + 8) * 4))(uStack_2d8._4_4_);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = piStack_2dc;
    if ((piStack_2dc != (int *)0x0) &&
       (auVar46._0_4_ = piStack_2dc[1], piStack_2dc[1] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
      auVar46._0_4_ = piVar34[2];
      if ((auVar46._0_4_ == 0) || (piVar34[2] = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    uVar22 = auStack_2e8._4_4_;
    if (((int *)auStack_2e8._4_4_ != (int *)0x0) &&
       (auVar46._0_4_ = *(int *)(auStack_2e8._4_4_ + 4),
       *(int *)(auStack_2e8._4_4_ + 4) = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e8._4_4_ + 8) * 4))(auStack_2e8._4_4_);
      auVar46._0_4_ = *(int *)(uVar22 + 8);
      if ((auVar46._0_4_ == 0) || (*(int *)(uVar22 + 8) = auVar46._0_4_ + -1, auVar46._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar22);
      }
    }
    auVar46._0_4_ = 0xa0;
    do {
      piVar34 = *(int **)((int)auStack_3a0 + auVar46._0_4_ + -4);
      if ((piVar34 != (int *)0x0) && (iVar67 = piVar34[1], piVar34[1] = iVar67 + -1, iVar67 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
      piVar34 = *(int **)((int)&iStack_3ac + auVar46._0_4_);
      if ((piVar34 != (int *)0x0) && (iVar67 = piVar34[1], piVar34[1] = iVar67 + -1, iVar67 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
      piVar34 = *(int **)((int)&uStack_3b8 + auVar46._0_4_ + 4);
      if ((piVar34 != (int *)0x0) && (iVar67 = piVar34[1], piVar34[1] = iVar67 + -1, iVar67 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
        iVar67 = piVar34[2];
        if ((iVar67 == 0) || (piVar34[2] = iVar67 + -1, iVar67 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
      auVar46._0_4_ = auVar46._0_4_ + -0x28;
    } while (auVar46._0_4_ != 0);
    if (cStack_235 < '\0') {
      unnamed_function_14769((undefined4)uStack_240);
    }
    *(undefined1 *)(iVar27 + 0x154) = 1;
  }
  return;
}



/* F11393   WASM index 11393  Address 0x80c186ef */

void unnamed_function_11393(int param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iStack_4;
  
  iVar4 = *(int *)(param1 + 0xc);
  if (*(char *)(iVar4 + 0x168) == '\0') {
    *(undefined1 *)(iVar4 + 0x168) = 1;
    if (*(int *)(iVar4 + 0x108) != 0) {
      unnamed_function_9295(*(int *)(iVar4 + 0x108));
    }
    *(undefined4 *)(iVar4 + 0x108) = 0;
    unnamed_function_11904(iVar4);
    unnamed_function_11417(iVar4);
    unnamed_function_12906(iVar4 + 200);
  }
  iVar4 = *(int *)(param1 + 4);
  piVar5 = *(int **)(iVar4 + 8);
  if (piVar5 != (int *)(iVar4 + 0xc)) {
    do {
      unnamed_function_12906(piVar5[7]);
      piVar2 = (int *)piVar5[1];
      piVar3 = piVar5;
      if ((int *)piVar5[1] == (int *)0x0) {
        do {
          piVar5 = (int *)piVar3[2];
          bVar1 = piVar3 != (int *)*piVar5;
          piVar3 = piVar5;
        } while (bVar1);
      }
      else {
        do {
          piVar5 = piVar2;
          piVar2 = (int *)*piVar5;
        } while ((int *)*piVar5 != (int *)0x0);
      }
    } while (piVar5 != (int *)(iVar4 + 0xc));
    iVar4 = *(int *)(param1 + 4);
  }
  iStack_4 = iVar4 + 8;
  unnamed_function_11385(&iStack_4,*(undefined4 *)(iVar4 + 0xc));
  *(int *)(iVar4 + 8) = iVar4 + 0xc;
  *(undefined8 *)(iVar4 + 0xc) = 0;
  return;
}



/* F11394   WASM index 11394  Address 0x80c187d3 */

undefined4 * unnamed_function_11394(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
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



/* F11395   WASM index 11395  Address 0x80c1888c */

void unnamed_function_11395(int param1)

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
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F11396   WASM index 11396  Address 0x80c189cd */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11396(int *param1,undefined4 param2)

{
  bool bVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  uint uVar7;
  uint param3;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 *******pppppppuVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 (*pauVar16) [16];
  undefined8 *****pppppuVar17;
  undefined8 *******pppppppuVar18;
  undefined4 uVar19;
  double param3_00;
  longlong lVar20;
  double dVar21;
  int *piVar22;
  int iVar23;
  longlong *plVar24;
  int *piVar25;
  int *piVar26;
  int *param1_00;
  uint uVar27;
  undefined8 ******param1_01;
  int iVar28;
  longlong *plVar29;
  uint uVar30;
  int *param2_00;
  undefined1 auVar31 [16];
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
  undefined1 auStack_328 [8];
  undefined8 uStack_320;
  undefined1 auStack_318 [8];
  undefined8 uStack_310;
  undefined1 auStack_308 [8];
  undefined8 uStack_300;
  undefined4 uStack_2f8;
  undefined1 uStack_2f0;
  undefined8 uStack_2e8;
  int *piStack_2e0;
  int *piStack_2dc;
  undefined1 auStack_2d8 [12];
  int *piStack_2cc;
  undefined1 *puStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [12];
  int *piStack_2a4;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [12];
  int *piStack_284;
  undefined1 auStack_280 [12];
  int *piStack_274;
  undefined8 uStack_270;
  undefined8 *puStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_250 [4];
  int *apiStack_24c [3];
  undefined8 uStack_240;
  uint uStack_238;
  uint uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  undefined1 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  uint *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_180 [4];
  int *apiStack_17c [3];
  undefined8 uStack_170;
  uint uStack_168;
  uint uStack_164;
  undefined1 auStack_160 [8];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_130;
  undefined8 uStack_128;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  uint *puStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  uint uStack_68;
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined4 uStack_28;
  undefined4 *******pppppppuStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 *******pppppppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int *piStack_8;
  int iStack_4;
  
  bVar1 = false;
  piVar22 = (int *)*param1;
  if (piVar22[1] == 0) {
    return;
  }
  piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar22[1]);
  if (piVar9 == (int *)0x0) {
    return;
  }
  iVar23 = *piVar22;
  if (iVar23 == 0) goto code_r0x80c1b2dc;
  plVar24 = (longlong *)(piVar22 + 4);
  iVar28 = (int)*(char *)((int)piVar22 + 0x1b);
  iVar14 = piVar22[5];
  if (-1 < iVar28) {
    iVar14 = iVar28;
  }
  if (iVar14 == 8) {
    plVar29 = *(longlong **)plVar24;
    if (-1 < iVar28) {
      plVar29 = plVar24;
    }
    if (*plVar29 == 0x656d614e676e6f64) {
      unnamed_function_4903(&uStack_168,piVar22 + 8);
      iVar23 = unnamed_function_5754(&uStack_168);
      if (iVar23 == 0) {
        uStack_218 = 0;
        piStack_214 = (int *)0x0;
        uStack_228 = 0;
        piStack_224 = (int *)0x0;
        uStack_220 = 0;
        piStack_21c = (int *)0x0;
        uStack_238 = 0;
        uStack_234 = 0;
        uStack_230 = 0;
        uStack_22c = 0;
      }
      else {
        uStack_18c = 3;
        uStack_190 = 0x134c52;
        uStack_390 = 0x300134c52;
        pauVar16 = (undefined1 (*) [16])unnamed_function_7014(&uStack_168,&uStack_390);
        auVar31 = *pauVar16;
        uStack_238 = auVar31._0_4_;
        uStack_234 = auVar31._4_4_;
        uStack_230 = auVar31._8_4_;
        uStack_22c = auVar31._12_4_;
        uStack_228 = *(undefined4 *)pauVar16[1];
        piStack_224 = *(int **)(pauVar16[1] + 4);
        if (piStack_224 != (int *)0x0) {
          piStack_224[1] = piStack_224[1] + 1;
        }
        uStack_220 = *(undefined4 *)(pauVar16[1] + 8);
        piStack_21c = *(int **)(pauVar16[1] + 0xc);
        if (piStack_21c != (int *)0x0) {
          piStack_21c[1] = piStack_21c[1] + 1;
        }
        uStack_218 = *(undefined4 *)pauVar16[2];
        piStack_214 = *(int **)(pauVar16[2] + 4);
        if (piStack_214 != (int *)0x0) {
          piStack_214[1] = piStack_214[1] + 1;
        }
      }
      auVar31._12_4_ = 0;
      auVar31._0_12_ = stack0xfffffd74;
      _auStack_290 = auVar31 << 0x20;
      uStack_298 = 0;
      iVar23 = unnamed_function_5754(&uStack_238);
      if ((iVar23 != 0) && (iVar23 = unnamed_function_7011(&uStack_238), iVar23 == 2)) {
        uVar10 = unnamed_function_7012(&uStack_238,0);
        dVar21 = unnamed_function_5753(uVar10);
        uVar10 = unnamed_function_7012(&uStack_238,1);
        param3_00 = unnamed_function_5753(uVar10);
        unnamed_function_5228(auStack_328,dVar21,param3_00);
        uStack_25c = 4;
        uStack_260 = 0x13f95a;
        uStack_398 = 0x40013f95a;
        uVar10 = unnamed_function_7014(auStack_328,&uStack_398);
        iVar23 = unnamed_function_5754(uVar10);
        if (iVar23 == 0) {
          uStack_70 = 0;
          uStack_68 = uStack_68 & 0xffffff;
        }
        else {
          uStack_2bc = 4;
          uStack_2c0 = 0x13f95a;
          uStack_3a0 = 0x40013f95a;
          uVar10 = unnamed_function_7014(auStack_328,&uStack_3a0);
          unnamed_function_5761(&uStack_70,uVar10);
        }
        uStack_298 = CONCAT71(uStack_6f,uStack_70);
        auStack_290._0_4_ = uStack_68;
        uVar10 = auStack_308._4_4_;
        if (((int *)auStack_308._4_4_ != (int *)0x0) &&
           (iVar23 = *(int *)(auStack_308._4_4_ + 4), *(int *)(auStack_308._4_4_ + 4) = iVar23 + -1,
           iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,auStack_308._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_308._4_4_ + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar23 = *(int *)(uVar10 + 8);
          if ((iVar23 == 0) || (*(int *)(uVar10 + 8) = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        piVar26 = uStack_310._4_4_;
        if ((uStack_310._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uStack_310._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar23 = piVar26[2];
          if ((iVar23 == 0) || (piVar26[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        uVar10 = auStack_318._4_4_;
        if (((int *)auStack_318._4_4_ != (int *)0x0) &&
           (iVar23 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar23 + -1,
           iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,auStack_318._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar23 = *(int *)(uVar10 + 8);
          if ((iVar23 == 0) || (*(int *)(uVar10 + 8) = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        uVar12 = uStack_298._4_4_;
        if (-1 < (char)auStack_290[3]) {
          uVar12 = (uint)auStack_290[3];
        }
        if (((uVar12 != 0) && (piVar22[3] != 0)) &&
           (piVar26 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar22[3]),
           piVar26 != (int *)0x0)) {
          iVar23 = piVar22[2];
          if (iVar23 != 0) {
            uVar12 = (uint)*(char *)((int)piVar22 + 0x53);
            piVar25 = (int *)piVar22[0x12];
            if (-1 < (int)uVar12) {
              piVar25 = piVar22 + 0x12;
            }
            uVar27 = piVar22[0x13];
            if (-1 < (int)uVar12) {
              uVar27 = uVar12;
            }
            uVar12 = uVar27;
            if (uVar27 == 0) {
              uVar12 = 0;
            }
            else {
              do {
                if (*(char *)((int)piVar25 + (uVar12 - 1)) == ':') {
                  if (uVar27 < uVar12) {
                    unnamed_function_655();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  goto code_r0x80c18dcb;
                }
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
              uVar12 = 0;
            }
code_r0x80c18dcb:
            uVar27 = uVar27 - uVar12;
            if (0x7fffffee < uVar27) goto code_r0x80c1b32f;
            if (uVar27 < 0xb) {
              uStack_320._3_1_ = (char)uVar27;
              puVar11 = auStack_328;
            }
            else {
              puVar11 = (undefined1 *)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
              uStack_320._0_4_ = (uVar27 & 0x7ffffff0) + 0x80000010;
              auStack_328._4_4_ = uVar27;
              auStack_328._0_4_ = puVar11;
            }
            if (uVar27 != 0) {
              memory_copy(0,0,uVar27,uVar12 + (int)piVar25,puVar11);
            }
            puVar11[uVar27] = 0;
            unnamed_function_11123(iVar23,auStack_328,&uStack_298);
            if (uStack_320._3_1_ < '\0') {
              unnamed_function_14769(auStack_328._0_4_);
            }
          }
          iVar23 = piVar26[1];
          piVar26[1] = iVar23 + -1;
          if (iVar23 == 0) {
            uVar8 = CONCAT44(in_register_20000004,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar23 = piVar26[2];
            if ((iVar23 == 0) || (piVar26[2] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,piVar26);
              (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
        }
      }
      if ((char)auStack_290[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_298);
      }
      piVar22 = piStack_214;
      if ((piStack_214 != (int *)0x0) &&
         (iVar23 = piStack_214[1], piStack_214[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_214);
        (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar22[2];
        if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar22 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar23 = piStack_21c[1], piStack_21c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_21c);
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar22[2];
        if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar22 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar23 = piStack_224[1], piStack_224[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar22[2];
        if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar10 = auStack_148._4_4_;
      if (((int *)auStack_148._4_4_ != (int *)0x0) &&
         (iVar23 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar23 + -1,
         iVar23 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_148._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = *(int *)(uVar10 + 8);
        if ((iVar23 == 0) || (*(int *)(uVar10 + 8) = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar22 = uStack_150._4_4_;
      if ((uStack_150._4_4_ != (int *)0x0) &&
         (iVar23 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uStack_150._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar22[2];
        if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar22 = uStack_158._4_4_;
      if ((uStack_158._4_4_ != (int *)0x0) &&
         (iVar23 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uStack_158._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar22[2];
        if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      goto code_r0x80c1b2dc;
    }
    uVar10 = 0x13ba9a;
  }
  else if (iVar14 == 7) {
    uVar10 = 0x13ba9a;
    plVar29 = *(longlong **)plVar24;
    if (-1 < iVar28) {
      plVar29 = plVar24;
    }
    bVar1 = true;
    if ((int)*plVar29 == 0x49626f6d && *(int *)((int)plVar29 + 3) == 0x6e6f6349) {
      uVar10 = 0x13a4af;
      bVar1 = true;
    }
  }
  else {
    uVar10 = 0x13ba9a;
  }
  uVar12 = unnamed_function_14745(uVar10);
  if (0x7fffffee < uVar12) goto code_r0x80c1b32f;
  if (uVar12 < 0xb) {
    uStack_1c = CONCAT13((char)uVar12,(undefined3)uStack_1c);
    pppppppuVar13 = &pppppppuStack_24;
  }
  else {
    pppppppuVar13 = (undefined4 *******)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
    uStack_1c = (uVar12 & 0x7ffffff0) + 0x80000010;
    pppppppuStack_24 = pppppppuVar13;
    uStack_20 = uVar12;
  }
  if (uVar12 != 0) {
    memory_copy(0,0,uVar12,uVar10,pppppppuVar13);
  }
  *(undefined1 *)(uVar12 + (int)pppppppuVar13) = 0;
  if (bVar1) {
    plVar29 = *(longlong **)plVar24;
    if (-1 < iVar28) {
      plVar29 = plVar24;
    }
    if ((int)*plVar29 != 0x64726163 || *(int *)((int)plVar29 + 3) != 0x74724164)
    goto code_r0x80c198c4;
    unnamed_function_4903(&uStack_238,piVar22 + 8);
    uVar8 = CONCAT44(in_register_20000004,&uStack_238);
    iVar14 = unnamed_function_5754(&uStack_238);
    if (iVar14 == 0) {
code_r0x80c1924b:
      uStack_168 = uStack_168 & 0xffffff00;
      auStack_160[3] = 0;
    }
    else {
      uStack_28 = 3;
      puStack_2c = (uint *)0x131357;
      uStack_348 = 0x300131357;
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar19 = unnamed_function_7014(&uStack_238,&uStack_348);
      uVar8 = CONCAT44(uVar10,uVar19);
      iVar14 = unnamed_function_5754(uVar19);
      if (iVar14 == 0) goto code_r0x80c1924b;
      uStack_30 = 3;
      uStack_34 = 0x131357;
      uStack_350 = 0x300131357;
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar19 = unnamed_function_7014(&uStack_238,&uStack_350);
      uVar8 = CONCAT44(uVar10,&uStack_168);
      unnamed_function_5761(&uStack_168,uVar19);
    }
    uVar12 = uStack_168;
    uVar10 = auStack_160._0_4_;
    if (uStack_1c < 0) {
      uStack_20 = 5;
      pppppppuVar13 = pppppppuStack_24;
    }
    else {
      uStack_1c = CONCAT13(5,(undefined3)uStack_1c);
      pppppppuVar13 = &pppppppuStack_24;
    }
    *(undefined1 *)((int)pppppppuVar13 + 5) = 0;
    *(undefined1 *)(pppppppuVar13 + 1) = uRam001379f5;
    *pppppppuVar13 = ppppppuRam001379f1;
    uVar27 = uStack_164;
    if (-1 < (int)auStack_160._0_4_) {
      uVar27 = (uint)auStack_160._0_4_ >> 0x18;
    }
    uVar7 = auStack_160._0_4_;
    param3 = uStack_164;
    if (uVar27 == 0) {
      uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = unnamed_function_5754(&uStack_238);
      if (iVar14 == 0) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uStack_300;
        _auStack_308 = auVar3 << 0x40;
        _auStack_318 = ZEXT816(0);
        _auStack_328 = ZEXT816(0);
      }
      else {
        uStack_40 = 10;
        uStack_44 = 0x142ec5;
        uStack_358 = 0xa00142ec5;
        pauVar16 = (undefined1 (*) [16])unnamed_function_7014(&uStack_238,&uStack_358);
        uStack_168 = 0x142ec5;
        _auStack_160 = *pauVar16;
        iVar14 = *(int *)(pauVar16[1] + 4);
        uStack_150 = *(undefined8 *)pauVar16[1];
        if (iVar14 != 0) {
          *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        }
        iVar14 = *(int *)(pauVar16[1] + 0xc);
        auStack_148 = *(undefined1 (*) [8])(pauVar16[1] + 8);
        if (iVar14 != 0) {
          *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        }
        uStack_140 = *(undefined4 *)pauVar16[2];
        piStack_13c = *(int **)(pauVar16[2] + 4);
        if (piStack_13c != (int *)0x0) {
          *(int *)((int)piStack_13c + 4) = *(int *)((int)piStack_13c + 4) + 1;
        }
        uStack_38 = 1;
        puStack_3c = &uStack_168;
        uStack_360 = CONCAT44(1,puStack_3c);
        unnamed_function_5756(&uStack_298,&uStack_360);
        unnamed_function_4907(auStack_328,&uStack_298);
        piVar26 = piStack_274;
        if ((piStack_274 != (int *)0x0) &&
           (iVar14 = piStack_274[1], piStack_274[1] = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44(uVar19,piStack_274);
          (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar8);
          uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar14 = piVar26[2];
          if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44(uVar19,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
            uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        uVar6 = auStack_280._4_4_;
        if (((int *)auStack_280._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_280._4_4_ + 4), *(int *)(auStack_280._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          uVar8 = CONCAT44(uVar19,auStack_280._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(uVar8);
          uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar14 = *(int *)(uVar6 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar6 + 8) = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44(uVar19,uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar8);
            uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        piVar26 = piStack_284;
        if ((piStack_284 != (int *)0x0) &&
           (iVar14 = piStack_284[1], piStack_284[1] = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44(uVar19,piStack_284);
          (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(uVar8);
          uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar14 = piVar26[2];
          if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44(uVar19,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
            uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        piVar26 = piStack_13c;
        if ((piStack_13c != (int *)0x0) &&
           (iVar14 = piStack_13c[1], piStack_13c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44(uVar19,piStack_13c);
          (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar8);
          uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar14 = piVar26[2];
          if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44(uVar19,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
            uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        uVar6 = auStack_148._4_4_;
        if (((int *)auStack_148._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          uVar8 = CONCAT44(uVar19,auStack_148._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar8);
          uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar14 = *(int *)(uVar6 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar6 + 8) = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44(uVar19,uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar8);
            uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        piVar26 = uStack_150._4_4_;
        if ((uStack_150._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44(uVar19,uStack_150._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar8);
          uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar14 = piVar26[2];
          if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44(uVar19,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
            uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
      }
      uVar8 = CONCAT44(uVar19,auStack_328);
      iVar14 = unnamed_function_5754(auStack_328);
      if (iVar14 == 0) {
        uStack_168 = uStack_168 & 0xffffff00;
        auStack_160[3] = 0;
      }
      else {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),&uStack_168);
        unnamed_function_5761(&uStack_168,auStack_328);
      }
      if ((int)uVar10 < 0) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar12);
        unnamed_function_14769(uVar12);
      }
      uVar12 = uStack_168;
      if (uStack_1c < 0) {
        uStack_20 = 7;
        pppppppuVar13 = pppppppuStack_24;
      }
      else {
        uStack_1c = CONCAT13(7,(undefined3)uStack_1c);
        pppppppuVar13 = &pppppppuStack_24;
      }
      uVar7 = auStack_160._0_4_;
      *(undefined1 *)((int)pppppppuVar13 + 7) = 0;
      *(uint *)((int)pppppppuVar13 + 3) = CONCAT31(uRam0013a4b3,ppppppuRam0013a4af._3_1_);
      *pppppppuVar13 = ppppppuRam0013a4af;
      uVar10 = auStack_308._4_4_;
      if (((int *)auStack_308._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_308._4_4_ + 4), *(int *)(auStack_308._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_308._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_308._4_4_ + 8) * 4))(uVar8);
        iVar14 = *(int *)(uVar10 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar10 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
        }
      }
      piVar26 = uStack_310._4_4_;
      if ((uStack_310._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_310._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uVar8);
        iVar14 = piVar26[2];
        if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar26);
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
        }
      }
      uVar10 = auStack_318._4_4_;
      param3 = uStack_164;
      if (((int *)auStack_318._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_318._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(uVar8);
        iVar14 = *(int *)(uVar10 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar10 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
        }
      }
    }
    piVar26 = piStack_214;
    if ((piStack_214 != (int *)0x0) &&
       (iVar14 = piStack_214[1], piStack_214[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_214);
      (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar8);
      iVar14 = piVar26[2];
      if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
      }
    }
    piVar26 = piStack_21c;
    if ((piStack_21c != (int *)0x0) &&
       (iVar14 = piStack_21c[1], piStack_21c[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_21c);
      (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar8);
      iVar14 = piVar26[2];
      if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
      }
    }
    piVar26 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar14 = piStack_224[1], piStack_224[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_224);
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar8);
      iVar14 = piVar26[2];
      if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
      }
    }
  }
  else {
code_r0x80c198c4:
    if (iVar14 == 8) {
      plVar29 = *(longlong **)plVar24;
      if (-1 < iVar28) {
        plVar29 = plVar24;
      }
      if (*plVar29 == 0x676e6f4464726163) {
        unnamed_function_4903(&uStack_168,piVar22 + 8);
        uVar8 = CONCAT44(in_register_20000004,&uStack_168);
        iVar14 = unnamed_function_5754(&uStack_168);
        if (iVar14 == 0) {
code_r0x80c19969:
          uStack_238 = uStack_238 & 0xffffff00;
          uStack_230 = uStack_230 & 0xffffff;
        }
        else {
          uStack_28 = 6;
          puStack_2c = (uint *)0x1403f4;
          uStack_338 = 0x6001403f4;
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar19 = unnamed_function_7014(&uStack_168,&uStack_338);
          uVar8 = CONCAT44(uVar10,uVar19);
          iVar14 = unnamed_function_5754(uVar19);
          if (iVar14 == 0) goto code_r0x80c19969;
          uStack_30 = 6;
          uStack_34 = 0x1403f4;
          uStack_340 = 0x6001403f4;
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar19 = unnamed_function_7014(&uStack_168,&uStack_340);
          uVar8 = CONCAT44(uVar10,&uStack_238);
          unnamed_function_5761(&uStack_238,uVar19);
        }
        uVar7 = uStack_230;
        param3 = uStack_234;
        uVar12 = uStack_238;
        uVar10 = auStack_148._4_4_;
        if (((int *)auStack_148._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_148._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar8);
          iVar14 = *(int *)(uVar10 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar10 + 8) = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
          }
        }
        piVar26 = uStack_150._4_4_;
        if ((uStack_150._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_150._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar8);
          iVar14 = piVar26[2];
          if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
          }
        }
        piVar26 = uStack_158._4_4_;
        if ((uStack_158._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_158._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar8);
          iVar14 = piVar26[2];
          if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
          }
        }
        goto code_r0x80c19e78;
      }
    }
    piVar26 = piVar22 + 8;
    iVar14 = unnamed_function_5749(piVar26);
    if (iVar14 == 0) {
      dVar21 = unnamed_function_5753(piVar26);
    }
    else {
      lVar20 = unnamed_function_5751(piVar26);
      dVar21 = (double)lVar20;
    }
    iVar14 = unnamed_function_5280(dVar21);
    uStack_28 = 1;
    uStack_150 = 0;
    auStack_160[0] = 2;
    uStack_168 = 0x142ec5;
    _auStack_148 = ZEXT816(0);
    uStack_158 = (double)iVar14;
    puStack_2c = &uStack_168;
    uStack_330 = CONCAT44(1,puStack_2c);
    uVar19 = (undefined4)((ulonglong)dVar21 >> 0x20);
    unnamed_function_5756(auStack_328,&uStack_330);
    unnamed_function_4907(&uStack_238,auStack_328);
    uVar10 = auStack_308._4_4_;
    if (((int *)auStack_308._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_308._4_4_ + 4), *(int *)(auStack_308._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      uVar8 = CONCAT44(uVar19,auStack_308._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_308._4_4_ + 8) * 4))(uVar8);
      uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = *(int *)(uVar10 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar10 + 8) = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44(uVar19,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
        uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar26 = uStack_310._4_4_;
    if ((uStack_310._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44(uVar19,uStack_310._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uVar8);
      uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = piVar26[2];
      if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44(uVar19,piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
        uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar10 = auStack_318._4_4_;
    if (((int *)auStack_318._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      uVar8 = CONCAT44(uVar19,auStack_318._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(uVar8);
      uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = *(int *)(uVar10 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar10 + 8) = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44(uVar19,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
        uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar26 = piStack_13c;
    if ((piStack_13c != (int *)0x0) &&
       (iVar14 = piStack_13c[1], piStack_13c[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44(uVar19,piStack_13c);
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar8);
      uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = piVar26[2];
      if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44(uVar19,piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
        uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar10 = auStack_148._4_4_;
    if (((int *)auStack_148._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      uVar8 = CONCAT44(uVar19,auStack_148._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar8);
      uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = *(int *)(uVar10 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar10 + 8) = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44(uVar19,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
        uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar26 = uStack_150._4_4_;
    if ((uStack_150._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44(uVar19,uStack_150._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar8);
      uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar14 = piVar26[2];
      if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44(uVar19,piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
        uVar19 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar8 = CONCAT44(uVar19,&uStack_238);
    iVar14 = unnamed_function_5754(&uStack_238);
    if (iVar14 == 0) {
      uStack_168 = uStack_168 & 0xffffff00;
      auStack_160[3] = 0;
    }
    else {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),&uStack_168);
      unnamed_function_5761(&uStack_168,&uStack_238);
    }
    uVar12 = uStack_168;
    piVar26 = piStack_214;
    uVar7 = auStack_160._0_4_;
    if ((piStack_214 != (int *)0x0) &&
       (iVar14 = piStack_214[1], piStack_214[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_214);
      (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar8);
      iVar14 = piVar26[2];
      if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
      }
    }
    piVar26 = piStack_21c;
    if ((piStack_21c != (int *)0x0) &&
       (iVar14 = piStack_21c[1], piStack_21c[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_21c);
      (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar8);
      iVar14 = piVar26[2];
      if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
      }
    }
    piVar26 = piStack_224;
    param3 = uStack_164;
    if ((piStack_224 != (int *)0x0) &&
       (iVar14 = piStack_224[1], piStack_224[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_224);
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar8);
      iVar14 = piVar26[2];
      if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar8);
      }
    }
  }
code_r0x80c19e78:
  in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
  piVar25 = piVar22 + 0x12;
  piVar26 = *(int **)(iVar23 + 0xc);
  if (piVar26 != (int *)0x0) {
    uVar30 = (uint)*(char *)((int)piVar22 + 0x53);
    uVar27 = piVar22[0x13];
    if (-1 < (int)uVar30) {
      uVar27 = uVar30;
    }
    param1_00 = (int *)piVar22[0x12];
    if (-1 < (int)uVar30) {
      param1_00 = piVar25;
    }
    do {
      while( true ) {
        uVar30 = (uint)*(char *)((int)piVar26 + 0x1b);
        param2_00 = (int *)piVar26[4];
        if (-1 < (int)uVar30) {
          param2_00 = piVar26 + 4;
        }
        uVar2 = piVar26[5];
        if (-1 < (int)uVar30) {
          uVar2 = uVar30;
        }
        uVar30 = uVar2;
        if (uVar27 <= uVar2) {
          uVar30 = uVar27;
        }
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),param1_00);
        iVar14 = unnamed_function_14743(param1_00,param2_00,uVar30);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if (iVar14 != 0) break;
        if (uVar27 == uVar2) {
          if ((piVar26 == (int *)(iVar23 + 0xc)) ||
             (pauVar16 = (undefined1 (*) [16])piVar26[7], pauVar16 == (undefined1 (*) [16])0x0))
          goto code_r0x80c19f8a;
          iVar28 = (int)*(char *)((int)piVar22 + 0x1b);
          iVar14 = piVar22[5];
          if (-1 < iVar28) {
            iVar14 = iVar28;
          }
          if (iVar14 == 7) {
            plVar29 = *(longlong **)plVar24;
            if (-1 < iVar28) {
              plVar29 = plVar24;
            }
            if ((int)*plVar29 == 0x64726163 && *(int *)((int)plVar29 + 3) == 0x74724164) {
              unnamed_function_12906(pauVar16);
              goto code_r0x80c19f8a;
            }
          }
          if (*(char *)((int)*pauVar16 + 0xc) != '\0') goto code_r0x80c1af8a;
          goto code_r0x80c19f8a;
        }
        if (uVar27 < uVar2) goto code_r0x80c19f0d;
code_r0x80c19f7f:
        piVar26 = (int *)piVar26[1];
        if (piVar26 == (int *)0x0) goto code_r0x80c19f8a;
      }
      if (-1 < iVar14) goto code_r0x80c19f7f;
code_r0x80c19f0d:
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
  }
code_r0x80c19f8a:
  uStack_158 = 0;
  auStack_160._1_7_ = auStack_160._1_7_;
  auStack_160[0] = 3;
  uStack_168 = 0x1460d2;
  puVar15 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar15 + 0x17) = 5;
  *puVar15 = 0x174328;
  *(undefined8 *)(puVar15 + 1) = 0;
  *(undefined1 *)((int)puVar15 + 0x11) = 0;
  puVar15[3] = uRam00144eb6;
  *(undefined1 *)(puVar15 + 4) = uRam00144eba;
  _auStack_148 = ZEXT816(0);
  uStack_128 = 0;
  uStack_130 = 3;
  uStack_138 = 0x146670;
  uStack_150 = CONCAT44(puVar15,puVar15 + 3);
  puStack_11c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_11c + 0x17) = 3;
  *puStack_11c = 0x174328;
  *(undefined8 *)(puStack_11c + 1) = 0;
  *(undefined1 *)((int)puStack_11c + 0xf) = 0;
  *(undefined2 *)(puStack_11c + 3) = uRam00147e0f;
  *(undefined1 *)((int)puStack_11c + 0xe) = uRam00147e11;
  auStack_118 = ZEXT816(0);
  puStack_120 = puStack_11c + 3;
  uStack_238 = CONCAT31(uStack_238._1_3_,2);
  uStack_230 = 0;
  uStack_22c = 0;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  uStack_218 = 0;
  piStack_214 = (int *)0x0;
  uStack_210 = 2;
  auStack_208 = ZEXT816(0);
  auStack_1f8 = ZEXT816(0);
  uStack_1e8 = 2;
  auStack_1e0 = ZEXT816(0);
  auStack_1d0 = ZEXT816(0);
  uStack_1c0 = 2;
  auStack_1b8 = ZEXT816(0);
  auStack_1a8 = ZEXT816(0);
  uStack_194 = 4;
  puStack_198 = &uStack_238;
  uStack_368 = CONCAT44(4,puStack_198);
  unnamed_function_5755(&uStack_190,&uStack_368);
  uStack_e0 = uStack_170;
  uStack_108 = 0x13393e;
  uStack_c0 = 0;
  uStack_c8 = 0x3ff0000000000000;
  uStack_d0 = 1;
  uStack_d8 = 0x13d899;
  auStack_b8 = ZEXT816(0);
  auStack_f0 = _auStack_180;
  uStack_170 = 0;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uStack_310;
  _auStack_318 = auVar4 << 0x40;
  uStack_320._0_1_ = 3;
  auStack_328._0_4_ = 0x131357;
  _auStack_180 = ZEXT816(0);
  puVar15 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar15 + 0x17) = 0;
  *puVar15 = 0x174328;
  *(undefined8 *)(puVar15 + 1) = 0;
  *(undefined1 *)(puVar15 + 3) = 0;
  _auStack_308 = ZEXT816(0);
  uStack_310._0_4_ = puVar15 + 3;
  uStack_310._4_4_ = puVar15;
  uStack_2f8 = 0x132917;
  if (uStack_1c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_298,pppppppuStack_24,uStack_20);
  }
  else {
    auStack_290._0_4_ = uStack_1c;
    uStack_298 = CONCAT44(uStack_20,pppppppuStack_24);
  }
  uStack_2e8 = 0;
  uStack_2f0 = 3;
  piStack_2dc = (int *)export::_Znwm(0x18);
  *piStack_2dc = 0x174328;
  piStack_2dc[1] = 0;
  piStack_2dc[2] = 0;
  piStack_2dc[5] = auStack_290._0_4_;
  *(undefined8 *)(piStack_2dc + 3) = uStack_298;
  uStack_2c4 = 2;
  _auStack_2d8 = ZEXT816(0);
  piStack_2e0 = piStack_2dc + 3;
  puStack_2c8 = auStack_328;
  uStack_370 = CONCAT44(2,puStack_2c8);
  unnamed_function_5756(&uStack_2c0,&uStack_370);
  uStack_270 = uStack_2a0;
  uStack_264 = 1;
  uStack_298 = CONCAT44(uStack_298._4_4_,0x144eb6);
  auStack_290._4_4_ = uStack_2bc;
  auStack_290._0_4_ = uStack_2c0;
  unique0x10000b61 = uStack_2b8;
  _auStack_280 = _auStack_2b0;
  uStack_2a0 = 0;
  puStack_268 = &uStack_298;
  uStack_378 = CONCAT44(1,puStack_268);
  _auStack_2b0 = ZEXT816(0);
  unnamed_function_5756(&uStack_260,&uStack_378);
  uStack_80 = uStack_240;
  uStack_74 = 5;
  uStack_a8 = 0x143d1f;
  auStack_90 = _auStack_250;
  uStack_240 = 0;
  puStack_78 = &uStack_168;
  uStack_380 = CONCAT44(5,puStack_78);
  _auStack_250 = ZEXT816(0);
  unnamed_function_5756(&uStack_70,&uStack_380);
  pauVar16 = (undefined1 (*) [16])export::_Znwm(0x1c);
  *pauVar16 = ZEXT816(0);
  pppppuVar17 = (undefined8 *****)export::_Znwm(0x18);
  pppppuVar17[4] = (undefined8 ****)0x0;
  pppppuVar17[5] = (undefined8 ****)0x0;
  *pppppuVar17 = (undefined8 ****)0x1c94a0;
  pppppuVar17[1] = (undefined8 ****)0x0;
  pppppuVar17[2] = (undefined8 ****)0x0;
  *(undefined8 ******)((int)pauVar16[1] + 8) = (undefined8 *****)0x0;
  *(undefined8 ******)((int)pauVar16[1] + 4) = pppppuVar17;
  pppppuVar17[3] = (undefined8 ****)(pppppuVar17 + 4);
  *(undefined8 ******)pauVar16[1] = pppppuVar17 + 3;
  iVar28 = (int)*(char *)((int)piVar22 + 0x53);
  iVar14 = piVar22[0x13];
  if (-1 < iVar28) {
    iVar14 = iVar28;
  }
  uVar27 = iVar14 + 9;
  if (0x7fffffee < uVar27) {
code_r0x80c1b32f:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar22 = (int *)piVar22[0x12];
  if (uVar27 < 0xb) {
    uStack_10 = CONCAT13((char)uVar27,(undefined3)uStack_10);
    pppppppuVar18 = (undefined8 *******)&pppppppuStack_18;
  }
  else {
    pppppppuVar18 = (undefined8 *******)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
    uStack_10 = (uVar27 & 0x7ffffff0) + 0x80000010;
    pppppppuStack_18 = pppppppuVar18;
    uStack_14 = uVar27;
  }
  *(undefined1 *)(pppppppuVar18 + 2) = uRam00169077;
  *(undefined8 *)pppppppuVar18 = uRam0016906f;
  if (iVar14 != 0) {
    if (-1 < iVar28) {
      piVar22 = piVar25;
    }
    memory_copy(0,0,iVar14,piVar22,(int)pppppppuVar18 + 9);
  }
  *(undefined1 *)((int)pppppppuVar18 + 9 + iVar14) = 0;
  unnamed_function_12903(pauVar16,&pppppppuStack_18,piVar25,&uStack_70,0,0);
  if (uStack_10 < 0) {
    unnamed_function_14769(pppppppuStack_18);
  }
  iStack_4 = iVar23 + 8;
  uVar8 = CONCAT44(in_register_20000004,&pppppppuStack_18);
  piStack_8 = piVar25;
  unnamed_function_1331(&pppppppuStack_18,&iStack_4,piVar25,&piStack_8);
  param1_01 = pppppppuStack_18[7];
  pppppppuStack_18[7] = (undefined8 ******)pauVar16;
  if (param1_01 != (undefined8 ******)0x0) {
    uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar19 = unnamed_function_12905(param1_01);
    uVar8 = CONCAT44(uVar10,uVar19);
    unnamed_function_14769(uVar19);
  }
  if ((piStack_4c != (int *)0x0) &&
     (iVar23 = piStack_4c[1], piStack_4c[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar8);
    iVar23 = piStack_4c[2];
    if ((iVar23 == 0) || (piStack_4c[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar8);
    }
  }
  if ((piStack_54 != (int *)0x0) &&
     (iVar23 = piStack_54[1], piStack_54[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar8);
    iVar23 = piStack_54[2];
    if ((iVar23 == 0) || (piStack_54[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar8);
    }
  }
  if ((piStack_5c != (int *)0x0) &&
     (iVar23 = piStack_5c[1], piStack_5c[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
    iVar23 = piStack_5c[2];
    if ((iVar23 == 0) || (piStack_5c[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar8);
    }
  }
  iVar23 = 0xf0;
  do {
    piVar22 = *(int **)((int)&uStack_170 + iVar23 + 4);
    if ((piVar22 != (int *)0x0) && (iVar14 = piVar22[1], piVar22[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar8);
      iVar14 = piVar22[2];
      if ((iVar14 == 0) || (piVar22[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      }
    }
    piVar22 = *(int **)(auStack_180 + iVar23 + 0xc);
    if ((piVar22 != (int *)0x0) && (iVar14 = piVar22[1], piVar22[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar8);
      iVar14 = piVar22[2];
      if ((iVar14 == 0) || (piVar22[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      }
    }
    piVar22 = *(int **)(auStack_180 + iVar23 + 4);
    if ((piVar22 != (int *)0x0) && (iVar14 = piVar22[1], piVar22[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar8);
      iVar14 = piVar22[2];
      if ((iVar14 == 0) || (piVar22[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      }
    }
    iVar23 = iVar23 + -0x30;
  } while (iVar23 != 0);
  piVar22 = uStack_240._4_4_;
  if ((uStack_240._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_240._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = apiStack_24c[2];
  if ((apiStack_24c[2] != (int *)0x0) &&
     (iVar23 = apiStack_24c[2][1], apiStack_24c[2][1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),apiStack_24c[2]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_24c[2] + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = apiStack_24c[0];
  if ((apiStack_24c[0] != (int *)0x0) &&
     (iVar23 = apiStack_24c[0][1], apiStack_24c[0][1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),apiStack_24c[0]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_24c[0] + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = uStack_270._4_4_;
  if ((uStack_270._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_270._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = piStack_274;
  if ((piStack_274 != (int *)0x0) &&
     (iVar23 = piStack_274[1], piStack_274[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_274);
    (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  uVar10 = auStack_280._4_4_;
  if (((int *)auStack_280._4_4_ != (int *)0x0) &&
     (iVar23 = *(int *)(auStack_280._4_4_ + 4), *(int *)(auStack_280._4_4_ + 4) = iVar23 + -1,
     iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_280._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(uVar8);
    iVar23 = *(int *)(uVar10 + 8);
    if ((iVar23 == 0) || (*(int *)(uVar10 + 8) = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = uStack_2a0._4_4_;
  if ((uStack_2a0._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_2a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = piStack_2a4;
  if ((piStack_2a4 != (int *)0x0) &&
     (iVar23 = piStack_2a4[1], piStack_2a4[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_2a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  uVar10 = auStack_2b0._4_4_;
  if (((int *)auStack_2b0._4_4_ != (int *)0x0) &&
     (iVar23 = *(int *)(auStack_2b0._4_4_ + 4), *(int *)(auStack_2b0._4_4_ + 4) = iVar23 + -1,
     iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_2b0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b0._4_4_ + 8) * 4))(uVar8);
    iVar23 = *(int *)(uVar10 + 8);
    if ((iVar23 == 0) || (*(int *)(uVar10 + 8) = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = piStack_2cc;
  if ((piStack_2cc != (int *)0x0) &&
     (iVar23 = piStack_2cc[1], piStack_2cc[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_2cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  uVar10 = auStack_2d8._4_4_;
  if (((int *)auStack_2d8._4_4_ != (int *)0x0) &&
     (iVar23 = *(int *)(auStack_2d8._4_4_ + 4), *(int *)(auStack_2d8._4_4_ + 4) = iVar23 + -1,
     iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_2d8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d8._4_4_ + 8) * 4))(uVar8);
    iVar23 = *(int *)(uVar10 + 8);
    if ((iVar23 == 0) || (*(int *)(uVar10 + 8) = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = piStack_2dc;
  if ((piStack_2dc != (int *)0x0) &&
     (iVar23 = piStack_2dc[1], piStack_2dc[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_2dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = uStack_300._4_4_;
  if ((uStack_300._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_300._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  uVar10 = auStack_308._4_4_;
  if (((int *)auStack_308._4_4_ != (int *)0x0) &&
     (iVar23 = *(int *)(auStack_308._4_4_ + 4), *(int *)(auStack_308._4_4_ + 4) = iVar23 + -1,
     iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_308._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_308._4_4_ + 8) * 4))(uVar8);
    iVar23 = *(int *)(uVar10 + 8);
    if ((iVar23 == 0) || (*(int *)(uVar10 + 8) = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = uStack_310._4_4_;
  if ((uStack_310._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_310._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = uStack_170._4_4_;
  if ((uStack_170._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_170._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = apiStack_17c[2];
  if ((apiStack_17c[2] != (int *)0x0) &&
     (iVar23 = apiStack_17c[2][1], apiStack_17c[2][1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),apiStack_17c[2]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_17c[2] + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  piVar22 = apiStack_17c[0];
  if ((apiStack_17c[0] != (int *)0x0) &&
     (iVar23 = apiStack_17c[0][1], apiStack_17c[0][1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),apiStack_17c[0]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_17c[0] + 8) * 4))(uVar8);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    }
  }
  iVar23 = 0xa0;
  do {
    piVar22 = *(int **)((int)&uStack_240 + iVar23 + 4);
    if ((piVar22 != (int *)0x0) && (iVar14 = piVar22[1], piVar22[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar8);
      iVar14 = piVar22[2];
      if ((iVar14 == 0) || (piVar22[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      }
    }
    piVar22 = *(int **)(auStack_250 + iVar23 + 0xc);
    if ((piVar22 != (int *)0x0) && (iVar14 = piVar22[1], piVar22[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar8);
      iVar14 = piVar22[2];
      if ((iVar14 == 0) || (piVar22[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      }
    }
    piVar22 = *(int **)(auStack_250 + iVar23 + 4);
    if ((piVar22 != (int *)0x0) && (iVar14 = piVar22[1], piVar22[1] = iVar14 + -1, iVar14 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar8);
      iVar14 = piVar22[2];
      if ((iVar14 == 0) || (piVar22[2] = iVar14 + -1, iVar14 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      }
    }
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar23 = iVar23 + -0x28;
  } while (iVar23 != 0);
code_r0x80c1af8a:
  uStack_320._3_1_ = 3;
  auVar5._12_4_ = 0;
  auVar5._0_12_ = stack0xfffffcdc;
  _auStack_328 = auVar5 << 0x20;
  auStack_328[2] = uRam00147e11;
  auStack_328._0_2_ = uRam00147e0f;
  uStack_168 = 0x131357;
  uVar27 = uVar12;
  uVar30 = uVar7;
  if ((int)uVar7 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_238,uVar12,param3);
    uVar27 = uStack_238;
    param3 = uStack_234;
    uVar30 = uStack_230;
  }
  uStack_230 = uVar30;
  uStack_234 = param3;
  uStack_238 = uVar27;
  uStack_158 = 0;
  auStack_160._1_7_ = auStack_160._1_7_;
  auStack_160[0] = 3;
  puVar15 = (undefined4 *)export::_Znwm(0x18);
  *puVar15 = 0x174328;
  *(undefined8 *)(puVar15 + 1) = 0;
  puVar15[5] = uStack_230;
  *(ulonglong *)(puVar15 + 3) = CONCAT44(uStack_234,uStack_238);
  _auStack_148 = ZEXT816(0);
  uStack_150 = CONCAT44(puVar15,puVar15 + 3);
  uStack_298 = CONCAT44(1,&uStack_168);
  uStack_388 = uStack_298;
  unnamed_function_5756(&uStack_238,&uStack_388);
  unnamed_function_12909(pauVar16,auStack_328,&uStack_238);
  piVar22 = piStack_214;
  if ((piStack_214 != (int *)0x0) &&
     (iVar23 = piStack_214[1], piStack_214[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_214);
    (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  piVar22 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar23 = piStack_21c[1], piStack_21c[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_21c);
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  piVar22 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar23 = piStack_224[1], piStack_224[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_224);
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  piVar22 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar23 = piStack_13c[1], piStack_13c[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  uVar10 = auStack_148._4_4_;
  if (((int *)auStack_148._4_4_ != (int *)0x0) &&
     (iVar23 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar23 + -1,
     iVar23 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,auStack_148._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar23 = *(int *)(uVar10 + 8);
    if ((iVar23 == 0) || (*(int *)(uVar10 + 8) = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  piVar22 = uStack_150._4_4_;
  if ((uStack_150._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,uStack_150._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar23 = piVar22[2];
    if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if (uStack_320._3_1_ < '\0') {
    unnamed_function_14769(auStack_328._0_4_);
  }
  if (uStack_1c < 0) {
    unnamed_function_14769(pppppppuStack_24);
  }
  if ((int)uVar7 < 0) {
    unnamed_function_14769(uVar12);
  }
code_r0x80c1b2dc:
  iVar23 = piVar9[1];
  piVar9[1] = iVar23 + -1;
  if (iVar23 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(CONCAT44(in_register_20000004,piVar9));
    iVar23 = piVar9[2];
    if ((iVar23 == 0) || (piVar9[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F11397   WASM index 11397  Address 0x80c1b33b */

int unnamed_function_11397(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  piVar1 = *(int **)(param1 + 0x34);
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
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F11398   WASM index 11398  Address 0x80c1b4d8 */

undefined4 * unnamed_function_11398(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x58);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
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
  *(undefined1 (*) [16])(puVar1 + 8) = *(undefined1 (*) [16])(param1 + 8);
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
  if (-1 < *(char *)((int)param1 + 0x53)) {
    puVar1[0x14] = param1[0x14];
    *(undefined8 *)(puVar1 + 0x12) = *(undefined8 *)(param1 + 0x12);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0x12,param1[0x12],param1[0x13]);
  return puVar1;
}



/* F11399   WASM index 11399  Address 0x80c1b637 */

void unnamed_function_11399(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_11397(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}


