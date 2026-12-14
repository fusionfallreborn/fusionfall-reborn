
/* F7300   WASM index 7300  Address 0x8076b82c */

void unnamed_function_7300(undefined4 param1,undefined4 param2,undefined4 param3,double param4)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F7301   WASM index 7301  Address 0x8076b833 */

void unnamed_function_7301(undefined8 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  iVar1 = *(int *)(*param2 + 0x138);
  param1[2] = *(undefined8 *)(iVar1 + 0x40);
  *param1 = *(undefined8 *)(iVar1 + 0x30);
  param1[1] = *(double *)(iVar1 + 0x38) + 0.8;
  return;
}



/* F7302   WASM index 7302  Address 0x8076b86e */

void unnamed_function_7302(undefined8 *param1,int *param2,undefined4 param3)

{
  undefined8 *puVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  puVar1 = (undefined8 *)*param2;
  *param1 = *puVar1;
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(puVar1 + 1);
  return;
}



/* F7303   WASM index 7303  Address 0x8076b894 */

void unnamed_function_7303(int *param1,undefined4 param2,double *param3)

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
          iVar3 = uVar1 + iVar2;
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



/* F7304   WASM index 7304  Address 0x8076ba3b */

void unnamed_function_7304(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)(param1 + 0x104);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(uint *)(param1 + 0x108);
    puVar1 = puVar2;
    if (uVar3 != 0) {
      puVar4 = puVar2 + uVar3 * 6;
      puVar1 = puVar4;
      if ((uVar3 & 1) != 0) {
        puVar1 = puVar4 + -6;
        if (*(uint *)(puVar4[-3] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar4[-3] + 4) * 4))(*puVar1);
        }
      }
      if ((uVar3 & 0x1fffffff) != 1) {
        do {
          puVar4 = puVar1 + -0xc;
          if (*(uint *)(puVar1[-3] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-3] + 4) * 4))(puVar1[-6]);
          }
          if (*(uint *)(puVar1[-9] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-9] + 4) * 4))(*puVar4);
          }
          puVar1 = puVar4;
        } while (puVar4 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x104);
    }
    *(int *)(param1 + 0x108) = ((int)puVar2 - (int)puVar1) / 0x18;
    unnamed_function_14769(puVar1);
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0x100) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0xf4));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0xf0) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0xe4));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0xd8) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0xcc));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0xb4) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0xa8));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0xa4) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x98));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0x94) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x88));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0x84) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x78));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0x74) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x68));
  }
  if (*(char *)(param1 + 0x67) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x5c));
  }
  if (*(char *)(param1 + 0x53) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x48));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0x3c) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x30));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x20));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0x1c) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F7305_s3d_nanofree_park   WASM index 7305  Address 0x8076bc55 */

void unnamed_function_7305(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined8 uVar1;
  int iVar2;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_c = 5;
  uStack_10 = 0x1385be;
  uStack_18 = 0x5001385be;
  param2_00 = unnamed_function_7014(param3,&uStack_18);
  unnamed_function_7146(&iStack_8,param2_00);
  if (iStack_8 == 0) {
    uVar1 = 0;
  }
  else {
    *(undefined1 (*) [16])(iStack_8 + 0x30) = ZEXT816(0);
    *(undefined8 *)(iStack_8 + 0x40) = 0xc0a7700000000000;
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F7306_s3d_nanofree_place   WASM index 7306  Address 0x8076bd60 */

void unnamed_function_7306(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  char *pcVar1;
  undefined4 param2_00;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double param1_00;
  int iVar6;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  pcVar1 = (char *)unnamed_function_7294(param3);
  iVar6 = iRam001f541c;
  uStack_c = 5;
  uStack_10 = 0x1385be;
  uStack_18 = 0x5001385be;
  param2_00 = unnamed_function_7014(param3,&uStack_18);
  unnamed_function_7146(&iStack_8,param2_00);
  if (((pcVar1 == (char *)0x0) || (iVar6 == 0)) || (iStack_8 == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    dVar3 = *(double *)(pcVar1 + 0x18);
    dVar4 = *(double *)(pcVar1 + 0x10);
    dVar5 = *(double *)(pcVar1 + 8);
    if (*pcVar1 == '\0') {
      param1_00 = *(double *)(pcVar1 + 0x20);
      dVar2 = unnamed_function_14698(param1_00);
      dVar3 = dVar2 * 3.0 + dVar3;
      dVar2 = unnamed_function_14710(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      dVar5 = dVar2 * 3.0 + dVar5;
    }
    *(double *)(iStack_8 + 0x40) = dVar3;
    *(double *)(iStack_8 + 0x30) = dVar5;
    *(double *)(iStack_8 + 0x38) = dVar4 + 3.0;
    unnamed_function_4133(iStack_8 + 0x48,0.0,*(double *)(iVar6 + 0xa0) + 3.141592653589793,0.0,0);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_4));
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F7307_s3d_nanofree_angle   WASM index 7307  Address 0x8076bf15 */

void unnamed_function_7307(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param2_00;
  undefined4 param2_01;
  int iVar1;
  int iVar2;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  param2_00 = unnamed_function_7294(param3);
  iVar2 = iRam001f541c;
  iVar1 = param2_00;
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_c = 5;
    uStack_10 = 0x1385be;
    uStack_18 = 0x5001385be;
    param2_01 = unnamed_function_7014(param3,&uStack_18);
    unnamed_function_7146(&iStack_8,param2_01);
    if (iStack_8 != 0) {
      unnamed_function_4133(iStack_8 + 0x48,0.0,*(double *)(iVar2 + 0xa0) + 3.141592653589793,0.0,0)
      ;
    }
    *(undefined8 *)(param2_00 + 0x28) = *(undefined8 *)(iVar2 + 0xa0);
    unnamed_function_7295(param1,param2_00);
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F7308_s3d_nanofree_camera   WASM index 7308  Address 0x8076c048 */

void unnamed_function_7308(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  undefined4 in_register_20000004;
  int iVar2;
  undefined4 param2_00;
  double dVar3;
  double dVar4;
  double dVar5;
  double param1_00;
  int iVar6;
  undefined8 uStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  iVar2 = unnamed_function_7294(param3);
  iVar6 = iRam001f541c;
  uStack_c = 5;
  uStack_10 = 0x1385be;
  uStack_30 = 0x5001385be;
  param2_00 = unnamed_function_7014(param3,&uStack_30);
  unnamed_function_7146(&iStack_8,param2_00);
  if ((((iVar2 == 0) || (iVar6 == 0)) || (iVar6 = *(int *)(iVar6 + 0xf8), iVar6 == 0)) ||
     (iStack_8 == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    dVar4 = *(double *)(iStack_8 + 0x30);
    dVar5 = *(double *)(iStack_8 + 0x40);
    param1_00 = *(double *)(iVar2 + 0x28);
    dVar1 = *(double *)(iStack_8 + 0x38) + 0.36;
    *(double *)(iVar6 + 0x38) = dVar1;
    dVar3 = unnamed_function_14698(param1_00);
    *(double *)(iVar6 + 0x40) = dVar5 - (dVar3 + dVar3);
    dVar3 = unnamed_function_14710(param1_00);
    *(double *)(iVar6 + 0x30) = dVar4 - (dVar3 + dVar3);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    dStack_28 = dVar4;
    dStack_20 = dVar1;
    dStack_18 = dVar5;
    unnamed_function_6802(iVar6,&dStack_28);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_4));
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F7309_s3d_nanofree_fxUpdate   WASM index 7309  Address 0x8076c1db */

void unnamed_function_7309(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_7294(param3);
  iVar3 = iVar1;
  if (iRam001f541c == 0) {
    iVar3 = 0;
  }
  if (iVar3 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    if ((*(int *)(iVar1 + 0x30) == iRam001f541c) && (iVar3 = *(int *)(iVar1 + 0x34), iVar3 != 0)) {
      uStack_8 = 0x1338f5;
      uStack_4 = 2;
      uStack_10 = 0x2001338f5;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
      uVar4 = (undefined4)*(undefined8 *)(pcVar2 + 8);
      uVar5 = (undefined4)((ulonglong)*(undefined8 *)(pcVar2 + 8) >> 0x20);
      if (1 < (byte)(*pcVar2 - 1U)) {
        uVar4 = 0;
        uVar5 = 0;
      }
      unnamed_function_13578(iVar3,(double)CONCAT44(uVar5,uVar4));
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7310_s3d_nanofree_fxClear   WASM index 7310  Address 0x8076c2be */

void unnamed_function_7310(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  int param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_7294(param3);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x34) == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    param1_00 = *(int *)(iVar1 + 0x34);
    if (iRam001f541c == *(int *)(iVar1 + 0x30)) {
      uStack_4 = 3;
      uStack_8 = 0x13bcca;
      uStack_10 = 0x30013bcca;
      uVar2 = unnamed_function_7014(param3,&uStack_10);
      uVar2 = unnamed_function_7010(uVar2);
      unnamed_function_13579(param1_00,uVar2);
    }
    else {
      *(undefined4 *)(iVar1 + 0x34) = 0;
      if (param1_00 != 0) {
        uVar2 = unnamed_function_13572(param1_00);
        unnamed_function_14769(uVar2);
      }
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7311   WASM index 7311  Address 0x8076c39c */

void unnamed_function_7311
               (undefined8 *param1,undefined1 (*param2) [16],undefined4 param3,double param4,
               double param5)

{
  dRam001de890 = param5;
  dRam001de888 = param4;
  uRam001de880 = param3;
  uRam001de878 = 0x3feccccccccccccd;
  uRam001de870 = 0;
  uRam001de868 = 1;
  auRam001de8a0 = *(undefined1 (*) [16])(param1 + 1);
  uRam001de898 = *param1;
  auRam001de8b8 = *(undefined1 (*) [16])(param1 + 1);
  uRam001de8b0 = *param1;
  auRam001de8f8 = param2[1];
  auRam001de8e8 = *param2;
  return;
}



/* F7312   WASM index 7312  Address 0x8076c439 */

/* WARNING: Removing unreachable block (ram,0x8076c472) */

undefined4
unnamed_function_7312
          (uint *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],double *param4,
          double param5)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double param3_00;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [128];
  double dStack_30;
  double dStack_28;
  double dStack_20;
  undefined1 auStack_18 [16];
  double dStack_8;
  
  if (*param1 == 0) {
    return 0;
  }
  dVar4 = 0.1;
  if (param5 <= 0.1) {
    dVar4 = param5;
  }
  dVar3 = *(double *)(param1 + 4);
  if (*param1 < 3) {
    if ((param4 != (double *)0x0) && (-1 < (int)param1[6])) {
      dVar1 = *(double *)(param1 + 10);
      auStack_18 = ZEXT816(0);
      dStack_8 = 1.0;
      unnamed_function_4128(auStack_18,param4 + 3);
      dStack_30 = *param4;
      dStack_20 = param4[2];
      dVar1 = param4[1] + dVar1 * 0.6;
      memory_copy(0,0,0x80,0x1c1a40,auStack_b0);
      dStack_28 = dVar1;
      if (*param1 == 1) {
        dVar8 = dStack_8 * *(double *)(param1 + 8) + dStack_20;
        dVar6 = *(double *)(param1 + 2);
        if (1.0 <= dVar6) {
          dVar6 = 1.0;
        }
        if (dVar6 <= 0.0) {
          dVar6 = 0.0;
        }
        param3_00 = dVar6 * dVar6 * (3.0 - (dVar6 + dVar6));
        *(double *)(param1 + 0x16) =
             (dVar8 - *(double *)(param1 + 0x10)) * param3_00 + *(double *)(param1 + 0x10);
        dVar6 = (double)auStack_18._0_8_ * *(double *)(param1 + 8) + dStack_30;
        dVar7 = SUB168(*(undefined1 (*) [16])(param1 + 0xc),0);
        dVar9 = SUB168(*(undefined1 (*) [16])(param1 + 0xc),8);
        auVar2._0_8_ = (dVar6 - dVar7) * param3_00 + dVar7;
        auVar2._8_8_ = (dVar1 - dVar9) * param3_00 + dVar9;
        *(undefined1 (*) [16])(param1 + 0x12) = auVar2;
        unnamed_function_4147(auStack_b0,param1 + 0x12,&dStack_30,0x1e51e8);
        uStack_c0 = 0;
        auStack_d0 = ZEXT816(0);
        uStack_b8 = 0x3ff0000000000000;
        unnamed_function_4131(auStack_d0,auStack_b0);
        unnamed_function_4134(param1 + 0x20,auStack_d0,param3_00);
        dVar4 = dVar4 * dVar3 + *(double *)(param1 + 2);
        *(double *)(param1 + 2) = dVar4;
        if (1.0 <= dVar4) {
          *(double *)(param1 + 0x16) = dVar8;
          *(double *)(param1 + 0x14) = dVar1;
          *(double *)(param1 + 0x12) = dVar6;
          *param1 = 2;
          unnamed_function_4147(auStack_b0,param1 + 0x12,&dStack_30,0x1e51e8);
          unnamed_function_4131(param1 + 0x20,auStack_b0);
        }
      }
      else {
        unnamed_function_4147(auStack_b0,param1 + 0x12,&dStack_30,0x1e51e8);
        unnamed_function_4131(param1 + 0x20,auStack_b0);
      }
      *(undefined8 *)param2[1] = *(undefined8 *)(param1 + 0x16);
      *param2 = *(undefined1 (*) [16])(param1 + 0x12);
      param3[1] = *(undefined1 (*) [16])(param1 + 0x24);
      *param3 = *(undefined1 (*) [16])(param1 + 0x20);
      return 1;
    }
  }
  else {
    auVar2 = *param2;
    dVar1 = *(double *)param2[1];
    *(undefined1 (*) [16])(param1 + 0x20) = *(undefined1 (*) [16])(param1 + 0x18);
    *(undefined1 (*) [16])(param1 + 0x24) = *(undefined1 (*) [16])(param1 + 0x1c);
    dVar8 = *(double *)(param1 + 2);
    if (1.0 <= dVar8) {
      dVar8 = 1.0;
    }
    if (dVar8 <= 0.0) {
      dVar8 = 0.0;
    }
    dVar8 = dVar8 * dVar8 * (3.0 - (dVar8 + dVar8));
    *(double *)(param1 + 0x16) =
         (dVar1 - *(double *)(param1 + 0x10)) * dVar8 + *(double *)(param1 + 0x10);
    dVar1 = SUB168(*(undefined1 (*) [16])(param1 + 0xc),0);
    dVar6 = SUB168(*(undefined1 (*) [16])(param1 + 0xc),8);
    auVar5._0_8_ = (auVar2._0_8_ - dVar1) * dVar8 + dVar1;
    auVar5._8_8_ = (auVar2._8_8_ - dVar6) * dVar8 + dVar6;
    *(undefined1 (*) [16])(param1 + 0x12) = auVar5;
    unnamed_function_4134((undefined1 (*) [16])(param1 + 0x20),param3,dVar8);
    dVar4 = dVar4 * dVar3 + *(double *)(param1 + 2);
    *(double *)(param1 + 2) = dVar4;
    if (dVar4 < 1.0) {
      *(undefined8 *)param2[1] = *(undefined8 *)(param1 + 0x16);
      *param2 = *(undefined1 (*) [16])(param1 + 0x12);
      param3[1] = *(undefined1 (*) [16])(param1 + 0x24);
      *param3 = *(undefined1 (*) [16])(param1 + 0x20);
      return 1;
    }
    param1[6] = 0xffffffff;
  }
  *param1 = 0;
  return 0;
}



/* F7313_s3d_talkCam_create   WASM index 7313  Address 0x8076c820 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void unnamed_function_7313(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint auStack_18 [2];
  uint *puStack_10;
  undefined8 *puStack_4;
  
  uVar8 = 0;
  iVar4 = uRam001de0a4 + 1;
  auStack_18[0] = uRam001de0a4;
  uRam001de0a4 = iVar4;
  if (cRam001e5214 == '\0') {
    _uRam001e5200 = ZEXT816(0);
    fRam001e5210 = 1.0;
    unnamed_function_14685(0x219f);
    cRam001e5214 = '\x01';
  }
  uVar1 = auStack_18[0];
  puStack_10 = auStack_18;
  puStack_4 = &uRam001e5200;
  uVar2 = uRam001e5200._4_4_;
  if (uRam001e5200._4_4_ != 0) {
    uVar8 = uRam001e5200._4_4_ - 1 & auStack_18[0];
    uVar5 = popcnt(uRam001e5200._4_4_);
    if ((1 < uVar5) && (uVar8 = auStack_18[0], uRam001e5200._4_4_ <= auStack_18[0])) {
      uVar8 = auStack_18[0] % uRam001e5200._4_4_;
    }
    puVar6 = *(undefined4 **)((int)uRam001e5200 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar6, piVar3 != (int *)0x0)) {
      do {
        uVar9 = piVar3[1];
        if (auStack_18[0] == uVar9) {
          if (piVar3[2] == auStack_18[0]) goto code_r0x8076cbff;
        }
        else {
          if (uVar5 < 2) {
            uVar9 = uVar9 & uRam001e5200._4_4_ - 1;
          }
          else if (uRam001e5200._4_4_ <= uVar9) {
            uVar9 = uVar9 % uRam001e5200._4_4_;
          }
          if (uVar9 != uVar8) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  piVar3 = (int *)export::_Znwm(0xb0);
  uVar5 = *puStack_10;
  *(undefined1 (*) [16])(piVar3 + 8) = ZEXT816(0);
  piVar3[1] = uVar1;
  *piVar3 = 0;
  piVar3[0xe] = 0;
  piVar3[0xf] = 0x40000000;
  piVar3[0xc] = 0;
  piVar3[0xd] = 0x40000000;
  piVar3[2] = uVar5;
  *(undefined1 (*) [16])(piVar3 + 4) = ZEXT816(0);
  piVar3[8] = 0;
  piVar3[9] = 0x3ff00000;
  piVar3[10] = -1;
  memory_fill(0,0x48,0,piVar3 + 0x10);
  piVar3[0x24] = 0;
  piVar3[0x25] = 0;
  *(undefined1 (*) [16])(piVar3 + 0x26) = ZEXT816(0);
  piVar3[0x22] = 0;
  piVar3[0x23] = 0x3ff00000;
  piVar3[0x2a] = 0;
  piVar3[0x2b] = 0x3ff00000;
  if ((float)(uRam001e520c + 1) <= fRam001e5210 * (float)uVar2) goto code_r0x8076cb62;
  uVar8 = 2;
  uVar5 = (uint)((uVar2 & uVar2 - 1) != 0 || uVar2 < 3) | uVar2 << 1;
  uVar9 = (uint)CEIL((float)(uRam001e520c + 1) / fRam001e5210);
  if (uVar5 <= uVar9) {
    uVar5 = uVar9;
  }
  if ((uVar5 != 1) && (uVar8 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar8 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar2 = uRam001e5200._4_4_;
  }
  if (uVar2 < uVar8) {
code_r0x8076cb26:
    unnamed_function_207(&uRam001e5200,uVar8);
  }
  else if (uVar8 < uVar2) {
    uVar5 = (uint)CEIL((float)uRam001e520c / fRam001e5210);
    if ((uVar2 < 3) || (uVar9 = popcnt(uVar2), 1 < uVar9)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar4 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar4 & 0x1f);
      }
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (uVar8 < uVar2) goto code_r0x8076cb26;
  }
  uVar2 = uRam001e5200._4_4_;
  if ((uRam001e5200._4_4_ & uRam001e5200._4_4_ - 1) == 0) {
    uVar8 = uRam001e5200._4_4_ - 1 & uVar1;
  }
  else {
    uVar8 = uVar1;
    if (uRam001e5200._4_4_ <= uVar1) {
      uVar8 = uVar1 % uRam001e5200._4_4_;
    }
  }
code_r0x8076cb62:
  iVar4 = (int)uRam001e5200;
  puVar6 = (undefined4 *)((int)uRam001e5200 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar3 = (int)piRam001e5208;
                    /* WARNING: Ignoring partial resolution of indirect */
    piRam001e5208 = piVar3;
    *puVar6 = &piRam001e5208;
    if (*piVar3 != 0) {
      uVar8 = *(uint *)(*piVar3 + 4);
      if ((uVar2 & uVar2 - 1) == 0) {
        uVar8 = uVar8 & uVar2 - 1;
      }
      else if (uVar2 <= uVar8) {
        uVar8 = uVar8 % uVar2;
      }
      *(int **)(iVar4 + uVar8 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar7;
    *piVar7 = (int)piVar3;
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  uRam001e520c = uRam001e520c + 1;
code_r0x8076cbff:
  *(undefined1 (*) [16])(piVar3 + 4) = ZEXT816(0);
  piVar3[0xe] = 0;
  piVar3[0xf] = 0x40000000;
  piVar3[0xc] = 0;
  piVar3[0xd] = 0x40000000;
  piVar3[10] = -1;
  piVar3[0xb] = 0;
  piVar3[8] = 0;
  piVar3[9] = 0x3ff00000;
  memory_fill(0,0x48,0,piVar3 + 0x10);
  piVar3[0x24] = 0;
  piVar3[0x25] = 0;
  piVar3[0x22] = 0;
  piVar3[0x23] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar3 + 0x26) = ZEXT816(0);
  piVar3[0x2a] = 0;
  piVar3[0x2b] = 0x3ff00000;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)auStack_18[0];
  return;
}



/* F7314   WASM index 7314  Address 0x8076cce8 */

void unnamed_function_7314(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e5208;
  param1_01 = iRam001e5200;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e5200 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e5200;
  }
  iRam001e5200 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7315_s3d_talkCam_dispose   WASM index 7315  Address 0x8076cd33 */

void unnamed_function_7315(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param1_00;
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int aiStack_2c [5];
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  if (cRam001e5214 == '\0') {
    _uRam001e5200 = ZEXT816(0);
    uRam001e5210 = 0x3f800000;
    unnamed_function_14685(0x219f);
    cRam001e5214 = '\x01';
  }
  uStack_c = 0x146670;
  uStack_8 = 2;
  uStack_18 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  uStack_4 = (uint)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uStack_4 = 0;
  }
  if ((uRam001e5200._4_4_ != 0) && (iRam001e520c != 0)) {
    uVar3 = uStack_4 & uRam001e5200._4_4_ - 1;
    uVar5 = popcnt(uRam001e5200._4_4_);
    if ((1 < uVar5) && (uVar3 = uStack_4, uRam001e5200._4_4_ <= uStack_4)) {
      uVar3 = uStack_4 % uRam001e5200._4_4_;
    }
    piVar2 = *(int **)((int)uRam001e5200 + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (uStack_4 == uVar4) {
          if (piVar2[2] == uStack_4) {
            unnamed_function_170(aiStack_2c,0x1e5200,piVar2);
            param1_00 = aiStack_2c[0];
            aiStack_2c[0] = 0;
            if (param1_00 != 0) {
              unnamed_function_14769(param1_00);
            }
            break;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uRam001e5200._4_4_ - 1;
          }
          else if (uRam001e5200._4_4_ <= uVar4) {
            uVar4 = uVar4 % uRam001e5200._4_4_;
          }
          if (uVar4 != uVar3) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7316_s3d_talkCam_rotationWait   WASM index 7316  Address 0x8076cf0d */

void unnamed_function_7316(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  longlong lVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  double dStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar8 = 0.0;
  dVar10 = 0.0;
  iVar4 = unnamed_function_7279();
  if (*(char *)(*(int *)(iVar4 + 0xc) + 8) == '\0') {
    uVar2 = CONCAT44(in_register_20000004,iVar4);
    iVar5 = (**(code **)((ulonglong)*(uint *)(iVar4 + 8) * 4))(uVar2);
    if (iVar5 != 0) {
      uStack_4 = 5;
      uStack_8 = 0x1385be;
      uStack_a8 = 0x5001385be;
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_a8);
      if (*pcVar6 == '\x02') {
        uStack_c = 5;
        uStack_10 = 0x1385be;
        uStack_c0 = 0x5001385be;
        uVar7 = unnamed_function_7014(param3,&uStack_c0);
        unnamed_function_7146(auStack_a0,uVar7);
        uVar7 = auStack_a0._0_4_;
        if (auStack_a0._0_4_ == 0) {
          uStack_14 = 3;
          uStack_18 = 0x12f601;
          uStack_c8 = 0x30012f601;
          pcVar6 = (char *)unnamed_function_7014(param3,&uStack_c8);
          *(undefined8 *)(param1 + 0x10) = 0;
          *param1 = 2;
          *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
          uVar2 = *(undefined8 *)(pcVar6 + 8);
          uVar12 = (undefined1)uVar2;
          uVar13 = (undefined1)((ulonglong)uVar2 >> 8);
          uVar14 = (undefined2)((ulonglong)uVar2 >> 0x10);
          uVar15 = (undefined4)((ulonglong)uVar2 >> 0x20);
          if (1 < (byte)(*pcVar6 - 1U)) {
            uVar12 = 0;
            uVar13 = 0;
            uVar14 = 0;
            uVar15 = 0;
          }
          *(ulonglong *)(param1 + 8) = CONCAT44(uVar15,CONCAT22(uVar14,CONCAT11(uVar13,uVar12)));
          dVar9 = 1.0;
          dVar11 = 0.0;
        }
        else {
          dVar9 = *(double *)(auStack_a0._0_4_ + 0x60);
          dVar8 = *(double *)(auStack_a0._0_4_ + 0x58);
          dVar10 = *(double *)(auStack_a0._0_4_ + 0x50);
          dVar11 = *(double *)(auStack_a0._0_4_ + 0x48);
        }
        uVar15 = auStack_a0._4_4_;
        if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))
                    (CONCAT44(uVar3,auStack_a0._4_4_));
          iVar4 = *(int *)(uVar15 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar15 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
          }
        }
        if (uVar7 == 0) {
          return;
        }
      }
      else {
        uStack_10 = 0x147c10;
        uStack_c = 3;
        auStack_80 = ZEXT216(0);
        auStack_90 = ZEXT216(0);
        auStack_a0 = ZEXT216(0);
        dStack_70 = 1.0;
        auStack_68 = ZEXT216(0);
        uStack_58 = 0;
        uStack_30 = 0;
        uStack_38 = 0;
        uStack_40 = 0;
        uStack_48 = 0;
        uStack_50 = 0;
        uStack_52 = 0;
        uStack_54 = 1;
        auStack_28 = ZEXT216(0);
        uStack_b0 = 0x300147c10;
        pcVar6 = (char *)unnamed_function_7014(param3,&uStack_b0);
        lVar1 = (longlong)*(double *)(pcVar6 + 8);
        uVar12 = (undefined1)lVar1;
        uVar13 = (undefined1)((ulonglong)lVar1 >> 8);
        uVar14 = (undefined2)((ulonglong)lVar1 >> 0x10);
        if (1 < (byte)(*pcVar6 - 1U)) {
          uVar12 = 0;
          uVar13 = 0;
          uVar14 = 0;
        }
        iVar4 = (**(code **)((ulonglong)*(uint *)(iVar4 + 0x18) * 4))
                          (CONCAT44(uVar3,iVar4 + 0x10),CONCAT22(uVar14,CONCAT11(uVar13,uVar12)),0,
                           auStack_a0);
        if (iVar4 == 0) {
          uStack_14 = 3;
          uStack_18 = 0x12f601;
          uStack_b8 = 0x30012f601;
          pcVar6 = (char *)unnamed_function_7014(param3,&uStack_b8);
          *(undefined8 *)(param1 + 0x10) = 0;
          *param1 = 2;
          *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
          uVar2 = *(undefined8 *)(pcVar6 + 8);
          uVar12 = (undefined1)uVar2;
          uVar13 = (undefined1)((ulonglong)uVar2 >> 8);
          uVar14 = (undefined2)((ulonglong)uVar2 >> 0x10);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          if (1 < (byte)(*pcVar6 - 1U)) {
            uVar12 = 0;
            uVar13 = 0;
            uVar14 = 0;
            uVar3 = 0;
          }
          *(ulonglong *)(param1 + 8) = CONCAT44(uVar3,CONCAT22(uVar14,CONCAT11(uVar13,uVar12)));
          return;
        }
        dVar11 = (double)auStack_90._8_8_;
        dVar9 = dStack_70;
        dVar8 = (double)auStack_80._8_8_;
        dVar10 = (double)auStack_80._0_8_;
      }
      auStack_a0._0_8_ = 0x300000000;
      auStack_a0._0_4_ = 0x12f601;
      uStack_d0 = auStack_a0._0_8_;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_d0);
      *(undefined8 *)(param1 + 0x10) = 0;
      *param1 = 2;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
      dVar8 = ABS(*(double *)(iVar5 + 0x60) * dVar9 +
                  *(double *)(iVar5 + 0x58) * dVar8 +
                  *(double *)(iVar5 + 0x48) * dVar11 + dVar10 * *(double *)(iVar5 + 0x50));
      dVar10 = 1.0;
      if (dVar8 <= 1.0) {
        dVar10 = dVar8;
      }
      dVar8 = unnamed_function_14690(dVar10);
      uVar2 = *(undefined8 *)(pcVar6 + 8);
      uVar12 = (undefined1)uVar2;
      uVar13 = (undefined1)((ulonglong)uVar2 >> 8);
      uVar14 = (undefined2)((ulonglong)uVar2 >> 0x10);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      if (1 < (byte)(*pcVar6 - 1U)) {
        uVar12 = 0;
        uVar13 = 0;
        uVar14 = 0;
        uVar3 = 0;
      }
      dVar8 = ((dVar8 + dVar8) * 57.29577951308232) / 180.0;
      if (1.0 <= dVar8) {
        dVar8 = 1.0;
      }
      *(double *)(param1 + 8) =
           (double)CONCAT44(uVar3,CONCAT22(uVar14,CONCAT11(uVar13,uVar12))) * (1.0 - dVar8);
      return;
    }
  }
  auStack_a0._0_8_ = 0x300000000;
  auStack_a0._0_4_ = 0x12f601;
  uStack_d8 = auStack_a0._0_8_;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_d8);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  uVar2 = *(undefined8 *)(pcVar6 + 8);
  uVar12 = (undefined1)uVar2;
  uVar13 = (undefined1)((ulonglong)uVar2 >> 8);
  uVar14 = (undefined2)((ulonglong)uVar2 >> 0x10);
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if (1 < (byte)(*pcVar6 - 1U)) {
    uVar12 = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar3 = 0;
  }
  *(ulonglong *)(param1 + 8) = CONCAT44(uVar3,CONCAT22(uVar14,CONCAT11(uVar13,uVar12)));
  return;
}



/* F7317_s3d_talkCam_moveIn   WASM index 7317  Address 0x8076d3d7 */

void unnamed_function_7317(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *param2_00;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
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
  
  param2_00 = (undefined4 *)unnamed_function_7318(param3);
  iVar4 = unnamed_function_7279();
  if (*(char *)(*(int *)(iVar4 + 0xc) + 8) == '\0') {
    iVar4 = unnamed_function_7279();
    iVar4 = (**(code **)((ulonglong)*(uint *)(iVar4 + 8) * 4))(iVar4);
    if ((param2_00 != (undefined4 *)0x0) && (iVar4 != 0)) {
      uStack_4 = 3;
      uStack_8 = 0x147c10;
      uStack_30 = 0x300147c10;
      uVar3 = 0xffffffff;
      pcVar5 = (char *)unnamed_function_7014(param3,&uStack_30);
      if (*pcVar5 == '\x02') {
        uStack_c = 3;
        uStack_10 = 0x147c10;
        uStack_38 = 0x300147c10;
        pcVar5 = (char *)unnamed_function_7014(param3,&uStack_38);
        uVar3 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
        if (1 < (byte)(*pcVar5 - 1U)) {
          uVar3 = 0;
        }
      }
      uStack_14 = 4;
      uStack_18 = 0x130c73;
      uStack_40 = 0x400130c73;
      pcVar5 = (char *)unnamed_function_7014(param3,&uStack_40);
      uStack_1c = 6;
      uStack_20 = 0x132d10;
      uVar6 = *(undefined8 *)(pcVar5 + 8);
      cVar1 = *pcVar5;
      uStack_48 = 0x600132d10;
      pcVar5 = (char *)unnamed_function_7014(param3,&uStack_48);
      uStack_24 = 5;
      uStack_28 = 0x14708f;
      uVar7 = *(undefined8 *)(pcVar5 + 8);
      cVar2 = *pcVar5;
      uStack_50 = 0x50014708f;
      pcVar5 = (char *)unnamed_function_7014(param3,&uStack_50);
      uVar8 = *(undefined8 *)(pcVar5 + 8);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar7 = 0;
      }
      *(undefined8 *)(param2_00 + 10) = uVar7;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar6 = 0;
      }
      *(undefined8 *)(param2_00 + 8) = uVar6;
      param2_00[6] = uVar3;
      *(undefined8 *)(param2_00 + 2) = 0;
      *param2_00 = 1;
      if (1 < (byte)(*pcVar5 - 1U)) {
        uVar8 = 0;
      }
      *(undefined8 *)(param2_00 + 4) = uVar8;
      *(undefined1 (*) [16])(param2_00 + 0xe) = *(undefined1 (*) [16])(iVar4 + 0x38);
      *(undefined8 *)(param2_00 + 0xc) = *(undefined8 *)(iVar4 + 0x30);
      *(undefined1 (*) [16])(param2_00 + 0x14) = *(undefined1 (*) [16])(iVar4 + 0x38);
      *(undefined8 *)(param2_00 + 0x12) = *(undefined8 *)(iVar4 + 0x30);
      *(undefined1 (*) [16])(param2_00 + 0x20) = *(undefined1 (*) [16])(iVar4 + 0x48);
      *(undefined1 (*) [16])(param2_00 + 0x24) = *(undefined1 (*) [16])(iVar4 + 0x58);
      unnamed_function_7319(param1,param2_00);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7318   WASM index 7318  Address 0x8076d62a */

int * unnamed_function_7318(undefined4 param1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001e5214 == '\0') {
    _uRam001e5200 = ZEXT816(0);
    uRam001e5210 = 0x3f800000;
    unnamed_function_14685(0x219f);
    cRam001e5214 = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param1,&uStack_10);
  piVar2 = piVar1;
  if ((uRam001e5200._4_4_ != 0) && (iRam001e520c != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar4 = 0;
    }
    uVar6 = uVar4 & uRam001e5200._4_4_ - 1;
    uVar8 = popcnt(uRam001e5200._4_4_);
    if ((1 < uVar8) && (uVar6 = uVar4, uRam001e5200._4_4_ <= uVar4)) {
      uVar6 = uVar4 % uRam001e5200._4_4_;
    }
    piVar5 = *(int **)((int)uRam001e5200 + uVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar7 = piVar5[1];
        if (uVar4 == uVar7) {
          piVar2 = piVar5;
          if (piVar5[2] == uVar4) break;
        }
        else {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uRam001e5200._4_4_ - 1;
          }
          else if (uRam001e5200._4_4_ <= uVar7) {
            uVar7 = uVar7 % uRam001e5200._4_4_;
          }
          piVar2 = piVar1;
          if (uVar7 != uVar6) break;
        }
        piVar5 = (int *)*piVar5;
        piVar2 = piVar1;
      } while (piVar5 != (int *)0x0);
    }
  }
  if (cRam001e5214 == '\0') {
    _uRam001e5200 = ZEXT816(0);
    uRam001e5210 = 0x3f800000;
    unnamed_function_14685(0x219f);
    cRam001e5214 = '\x01';
  }
  piVar1 = piVar2 + 4;
  if (piVar2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* F7319   WASM index 7319  Address 0x8076d7d9 */

void unnamed_function_7319(undefined1 *param1,int *param2)

{
  undefined4 param1_00;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  double dStack_2f8;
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
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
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
  uStack_8 = 0x145107;
  param1_00 = 0x140a92;
  if (*param2 - 1U < 3) {
    param1_00 = *(undefined4 *)((*param2 - 1U) * 4 + 0x1c1b30);
  }
  uStack_28 = 0;
  uStack_30 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(param1_00);
  if (uVar2 < 0x7fffffef) {
    puVar4 = puVar1 + 3;
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar4;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param1_00,puVar3);
    }
    *(undefined1 *)((int)puVar3 + uVar2) = 0;
    auStack_18 = ZEXT816(0);
    uStack_1e8 = CONCAT44(uStack_4,uStack_8);
    auStack_210._1_7_ = uStack_2f;
    auStack_210[0] = uStack_30;
    auStack_210._8_8_ = uStack_28;
    uStack_200 = CONCAT44(puVar1,puVar4);
    uStack_1f8 = 0;
    uStack_1f0 = 0;
    puStack_20 = puVar4;
    puStack_1c = puVar1;
    unnamed_function_7016(param1,&uStack_1e8,auStack_210);
    auStack_48 = ZEXT816(0);
    uStack_60 = 2;
    uStack_34 = 7;
    uStack_38 = 0x146964;
    uStack_50 = 0;
    uStack_238 = *(undefined8 *)(param2 + 2);
    uStack_220 = 0;
    uStack_230 = 0;
    uStack_228 = 0;
    uStack_240 = CONCAT71(uStack_5f,2);
    uStack_218 = 0x700146964;
    uStack_58 = uStack_238;
    unnamed_function_7016(param1,&uStack_218,&uStack_240);
    auStack_78 = ZEXT816(0);
    uStack_90 = 2;
    uStack_64 = 5;
    uStack_68 = 0x14708f;
    uStack_80 = 0;
    uStack_268 = *(undefined8 *)(param2 + 4);
    uStack_250 = 0;
    uStack_260 = 0;
    uStack_258 = 0;
    uStack_270 = CONCAT71(uStack_8f,2);
    uStack_248 = 0x50014708f;
    uStack_88 = uStack_268;
    unnamed_function_7016(param1,&uStack_248,&uStack_270);
    auStack_a8 = ZEXT816(0);
    uStack_c0 = 2;
    uStack_94 = 4;
    uStack_98 = 0x130c73;
    uStack_b0 = 0;
    uStack_298 = *(undefined8 *)(param2 + 8);
    uStack_280 = 0;
    uStack_290 = 0;
    uStack_288 = 0;
    uStack_2a0 = CONCAT71(uStack_bf,2);
    uStack_278 = 0x400130c73;
    uStack_b8 = uStack_298;
    unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
    auStack_d8 = ZEXT816(0);
    uStack_f0 = 2;
    uStack_c4 = 6;
    uStack_c8 = 0x132d10;
    uStack_e0 = 0;
    uStack_2c8 = *(undefined8 *)(param2 + 10);
    uStack_2b0 = 0;
    uStack_2c0 = 0;
    uStack_2b8 = 0;
    uStack_2d0 = CONCAT71(uStack_ef,2);
    uStack_2a8 = 0x600132d10;
    uStack_e8 = uStack_2c8;
    unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
    auStack_108 = ZEXT816(0);
    uStack_120 = 2;
    uStack_f4 = 3;
    uStack_f8 = 0x147c10;
    uStack_110 = 0;
    uStack_2e0 = 0;
    uStack_2f0 = 0;
    uStack_2e8 = 0;
    dStack_2f8 = (double)param2[6];
    uStack_300 = CONCAT71(uStack_11f,2);
    uStack_2d8 = 0x300147c10;
    dStack_118 = dStack_2f8;
    unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
    uStack_124 = 3;
    uStack_128 = 0x134c52;
    unnamed_function_7143(&uStack_150,param2 + 0x12);
    uStack_308 = CONCAT44(uStack_124,uStack_128);
    uStack_330 = uStack_150;
    auStack_328 = auStack_148;
    auStack_318 = auStack_138;
    unnamed_function_7016(param1,&uStack_308,&uStack_330);
    uStack_154 = 3;
    uStack_158 = 0x13146c;
    unnamed_function_7144(&uStack_180,param2 + 0x20);
    uStack_338 = CONCAT44(uStack_154,uStack_158);
    uStack_360 = uStack_180;
    auStack_358 = auStack_178;
    auStack_348 = auStack_168;
    unnamed_function_7016(param1,&uStack_338,&uStack_360);
    uStack_184 = 8;
    uStack_188 = 0x134c89;
    unnamed_function_7143(&uStack_1b0,param2 + 0xc);
    uStack_368 = CONCAT44(uStack_184,uStack_188);
    uStack_390 = uStack_1b0;
    auStack_388 = auStack_1a8;
    auStack_378 = auStack_198;
    unnamed_function_7016(param1,&uStack_368,&uStack_390);
    uStack_1b4 = 8;
    uStack_1b8 = 0x13178f;
    unnamed_function_7144(&uStack_1e0,param2 + 0x18);
    uStack_398 = CONCAT44(uStack_1b4,uStack_1b8);
    uStack_3c0 = uStack_1e0;
    auStack_3b8 = auStack_1d8;
    auStack_3a8 = auStack_1c8;
    unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7320_s3d_talkCam_moveBack   WASM index 7320  Address 0x8076de30 */

void unnamed_function_7320(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  int *param2_00;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = (int *)unnamed_function_7318(param3);
  if (param2_00 == (int *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 5;
    uStack_8 = 0x14708f;
    uStack_10 = 0x50014708f;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
    if (*param2_00 != 0) {
      uVar3 = *(undefined8 *)(pcVar2 + 8);
      param2_00[2] = 0;
      param2_00[3] = 0;
      *param2_00 = 3;
      cVar1 = *pcVar2;
      *(undefined8 *)(param2_00 + 0xc) = *(undefined8 *)(param2_00 + 0x12);
      *(undefined1 (*) [16])(param2_00 + 0xe) = *(undefined1 (*) [16])(param2_00 + 0x14);
      *(undefined1 (*) [16])(param2_00 + 0x18) = *(undefined1 (*) [16])(param2_00 + 0x20);
      *(undefined1 (*) [16])(param2_00 + 0x1c) = *(undefined1 (*) [16])(param2_00 + 0x24);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar3 = 0;
      }
      *(undefined8 *)(param2_00 + 4) = uVar3;
    }
    unnamed_function_7319(param1,param2_00);
  }
  return;
}



/* F7321_s3d_talkCam_reset   WASM index 7321  Address 0x8076df2a */

void unnamed_function_7321(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 *param2_00;
  
  param2_00 = (undefined4 *)unnamed_function_7318(param3);
  if (param2_00 != (undefined4 *)0x0) {
    param2_00[6] = 0xffffffff;
    *param2_00 = 0;
    *(undefined8 *)(param2_00 + 2) = 0;
    unnamed_function_7319(param1,param2_00);
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7322_s3d_talkCam_update   WASM index 7322  Address 0x8076df8d */

void unnamed_function_7322(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 *param4;
  int param1_00;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  double param5;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar2 = 0;
  param1_00 = unnamed_function_7318(param3);
  iVar1 = unnamed_function_7279();
  if (*(char *)(*(int *)(iVar1 + 0xc) + 8) == '\0') {
    iVar2 = (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  iVar4 = param1_00;
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    uStack_f4 = 5;
    uStack_f8 = 0x1415d4;
    uStack_88 = 1;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    auStack_150 = ZEXT816(0);
    auStack_140 = ZEXT816(0);
    uStack_130 = 0x5001415d4;
    uStack_158 = CONCAT71(uStack_87,1);
    unnamed_function_7016(param1,&uStack_130,&uStack_158);
  }
  else {
    param4 = (undefined1 *)0x0;
    uStack_40 = 0;
    auStack_50 = ZEXT816(0);
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_88 = 0;
    uStack_87 = 0;
    uStack_80 = 0;
    uStack_58 = 0x3ff0000000000000;
    uStack_20 = 0;
    uStack_28 = 0;
    uStack_30 = 0;
    uStack_38 = 0;
    uStack_3a = 0;
    uStack_3c = 1;
    if (-1 < *(int *)(param1_00 + 0x18)) {
      param4 = &uStack_88;
      iVar4 = (**(code **)((ulonglong)*(uint *)(iVar1 + 0x18) * 4))
                        (iVar1 + 0x10,*(int *)(param1_00 + 0x18),0,param4);
      if (iVar4 == 0) {
        param4 = (undefined1 *)0x0;
      }
    }
    uStack_90 = *(undefined8 *)(iVar2 + 0x40);
    auStack_a0 = *(undefined1 (*) [16])(iVar2 + 0x30);
    uStack_c8 = 0x1338f5;
    auStack_b0 = *(undefined1 (*) [16])(iVar2 + 0x58);
    auStack_c0 = *(undefined1 (*) [16])(iVar2 + 0x48);
    uStack_c4 = 2;
    uStack_160 = 0x2001338f5;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_160);
    param5 = *(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      param5 = 0.0;
    }
    uVar6 = unnamed_function_7312(param1_00,auStack_a0,auStack_c0,param4,param5);
    if (uVar6 != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 0x88) * 4))(iVar1 + 0x80,auStack_a0);
      (**(code **)((ulonglong)*(uint *)(iVar1 + 0x98) * 4))(iVar1 + 0x90,auStack_c0);
    }
    uStack_cc = 5;
    uStack_d0 = 0x1415d4;
    uStack_f8 = CONCAT31(uStack_f8._1_3_,1);
    uStack_e8 = 0;
    auStack_e0 = ZEXT816(0);
    uStack_180 = 0;
    auStack_178 = ZEXT816(0);
    dStack_188 = (double)uVar6;
    uStack_168 = 0x5001415d4;
    uStack_190 = CONCAT44(uStack_f4,uStack_f8);
    dStack_f0 = dStack_188;
    unnamed_function_7016(param1,&uStack_168,&uStack_190);
    uStack_fc = 5;
    uStack_100 = 0x141915;
    unnamed_function_7319(&uStack_128,param1_00);
    uStack_198 = CONCAT44(uStack_fc,uStack_100);
    uStack_1c0 = uStack_128;
    auStack_1b8 = auStack_120;
    auStack_1a8 = auStack_110;
    unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
  }
  return;
}



/* F7323_s3d_talkPrompt_create   WASM index 7323  Address 0x8076e390 */

void unnamed_function_7323(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [16];
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  uVar2 = uRam001de0a8;
  uVar15 = 0;
  uRam001de0a8 = uRam001de0a8 + 1;
  if (cRam001e522c == '\0') {
    auRam001e5218 = ZEXT816(0);
    fRam001e5228 = 1.0;
    unnamed_function_14685(0x21a7);
    cRam001e522c = '\x01';
  }
  uVar10 = auRam001e5218._4_4_;
  if (auRam001e5218._4_4_ != 0) {
    uVar9 = popcnt(auRam001e5218._4_4_);
    if (uVar9 < 2) {
      uVar15 = auRam001e5218._4_4_ - 1 & uVar2;
    }
    else {
      uVar15 = uVar2;
      if (auRam001e5218._4_4_ <= uVar2) {
        uVar15 = uVar2 % auRam001e5218._4_4_;
      }
    }
    puVar13 = *(undefined4 **)(auRam001e5218._0_4_ + uVar15 * 4);
    if ((puVar13 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar13, piVar7 != (int *)0x0)) {
      do {
        uVar16 = piVar7[1];
        if (uVar2 == uVar16) {
          if (piVar7[2] == uVar2) goto code_r0x8076e82d;
        }
        else {
          if (uVar9 < 2) {
            uVar16 = uVar16 & auRam001e5218._4_4_ - 1;
          }
          else if (auRam001e5218._4_4_ <= uVar16) {
            uVar16 = uVar16 % auRam001e5218._4_4_;
          }
          if (uVar16 != uVar15) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  piVar7 = (int *)export::_Znwm(0x28);
  piVar7[4] = 0;
  piVar7[5] = 0;
  piVar7[2] = uVar2;
  piVar7[1] = uVar2;
  *piVar7 = 0;
  *(undefined1 (*) [16])(piVar7 + 6) = ZEXT816(0);
  piVar7[4] = -1;
  if ((float)(auRam001e5218._12_4_ + 1) <= fRam001e5228 * (float)uVar10) goto code_r0x8076e786;
  uVar15 = 2;
  uVar9 = (uint)((uVar10 & uVar10 - 1) != 0 || uVar10 < 3) | uVar10 << 1;
  uVar16 = (uint)CEIL((float)(auRam001e5218._12_4_ + 1) / fRam001e5228);
  if (uVar9 <= uVar16) {
    uVar9 = uVar16;
  }
  if ((uVar9 != 1) && (uVar15 = uVar9, (uVar9 & uVar9 - 1) != 0)) {
    uVar15 = export::_ZNSt3__212__next_primeEm(uVar9);
    uVar10 = auRam001e5218._4_4_;
  }
  if (uVar10 < uVar15) {
code_r0x8076e5fb:
    if (0x3fffffff < uVar15) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = export::_Znwm(uVar15 << 2);
    bVar1 = false;
code_r0x8076e613:
    iVar17 = auRam001e5218._0_4_;
    auRam001e5218._0_4_ = uVar8;
    if (iVar17 != 0) {
      unnamed_function_14769(iVar17);
    }
    auVar3 = auRam001e5218;
    iVar17 = auRam001e5218._0_4_;
    auRam001e5218._4_4_ = uVar15;
    auVar5 = auRam001e5218;
    if (!bVar1) {
      if (uVar15 << 2 != 0) {
        memory_fill(0,uVar15 << 2,0,auRam001e5218._0_4_);
      }
      auRam001e5218._8_4_ = auVar3._8_4_;
      piVar14 = auRam001e5218._8_4_;
      if (auRam001e5218._8_4_ != (int *)0x0) {
        uVar10 = auRam001e5218._8_4_[1];
        uVar9 = popcnt(uVar15);
        if (uVar9 < 2) {
          uVar10 = uVar10 & uVar15 - 1;
        }
        else if (uVar15 <= uVar10) {
          uVar10 = uVar10 % uVar15;
        }
        auRam001e5218 = auVar5;
        *(undefined4 *)(auRam001e5218._0_4_ + uVar10 * 4) = 0x1e5220;
        piVar11 = (int *)*piVar14;
        auVar5 = auRam001e5218;
        if (piVar11 != (int *)0x0) {
          do {
            uVar16 = piVar11[1];
            if (uVar9 < 2) {
              uVar16 = uVar16 & uVar15 - 1;
            }
            else if (uVar15 <= uVar16) {
              uVar16 = uVar16 % uVar15;
            }
            piVar6 = piVar11;
            if (uVar16 != uVar10) {
              piVar12 = (int *)(iVar17 + uVar16 * 4);
              if (*piVar12 == 0) {
                *piVar12 = (int)piVar14;
                uVar10 = uVar16;
              }
              else {
                *piVar14 = *piVar11;
                *piVar11 = *(int *)*piVar12;
                *(int **)*piVar12 = piVar11;
                piVar6 = piVar14;
              }
            }
            piVar11 = (int *)*piVar6;
            piVar14 = piVar6;
            auVar5 = auRam001e5218;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
  }
  else {
    auVar5 = auRam001e5218;
    if (uVar15 < uVar10) {
      uVar9 = (uint)CEIL((float)auRam001e5218._12_4_ / fRam001e5228);
      if ((uVar10 < 3) || (uVar16 = popcnt(uVar10), 1 < uVar16)) {
        uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
      }
      else {
        iVar17 = clz(uVar9 - 1);
        if (1 < uVar9) {
          uVar9 = 1 << (0x20U - iVar17 & 0x1f);
        }
      }
      if (uVar15 <= uVar9) {
        uVar15 = uVar9;
      }
      auVar5 = auRam001e5218;
      if (uVar15 < uVar10) {
        if (uVar15 != 0) goto code_r0x8076e5fb;
        uVar15 = 0;
        uVar8 = 0;
        bVar1 = true;
        goto code_r0x8076e613;
      }
    }
  }
  auRam001e5218 = auVar5;
  uVar10 = auRam001e5218._4_4_;
  if ((auRam001e5218._4_4_ & auRam001e5218._4_4_ - 1) == 0) {
    uVar15 = auRam001e5218._4_4_ - 1 & uVar2;
  }
  else {
    uVar15 = uVar2;
    if (auRam001e5218._4_4_ <= uVar2) {
      uVar15 = uVar2 % auRam001e5218._4_4_;
    }
  }
code_r0x8076e786:
  iVar17 = auRam001e5218._0_4_;
  puVar13 = (undefined4 *)(auRam001e5218._0_4_ + uVar15 * 4);
  piVar14 = (int *)*puVar13;
  if (piVar14 == (int *)0x0) {
    iVar4 = (int)auRam001e5218._8_4_;
    *piVar7 = (int)auRam001e5218._8_4_;
    auRam001e5218._8_4_ = piVar7;
    *puVar13 = 0x1e5220;
    if (iVar4 != 0) {
      uVar15 = *(uint *)(iVar4 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar15 = uVar15 & uVar10 - 1;
      }
      else if (uVar10 <= uVar15) {
        uVar15 = uVar15 % uVar10;
      }
      *(int **)(iVar17 + uVar15 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar14;
    *piVar14 = (int)piVar7;
  }
  auRam001e5218._12_4_ = auRam001e5218._12_4_ + 1;
code_r0x8076e82d:
  *(undefined1 *)(piVar7 + 8) = 0;
  piVar7[6] = 0;
  piVar7[7] = 0;
  piVar7[4] = -1;
  piVar7[5] = 0;
  *(undefined4 *)((int)piVar7 + 0x21) = 0;
  piVar7[9] = 0;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)uVar2;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7324   WASM index 7324  Address 0x8076e897 */

void unnamed_function_7324(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e5220;
  param1_01 = iRam001e5218;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e5218 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e5218;
  }
  iRam001e5218 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7325_s3d_talkPrompt_dispose   WASM index 7325  Address 0x8076e8e2 */

void unnamed_function_7325(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *param1_00;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001e522c == '\0') {
    _uRam001e5218 = ZEXT816(0);
    uRam001e5228 = 0x3f800000;
    unnamed_function_14685(0x21a7);
    cRam001e522c = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_10);
  uVar2 = uRam001e5218._4_4_;
  if ((uRam001e5218._4_4_ != 0) && (iVar3 = iRam001e5224, iRam001e5224 != 0)) {
    iVar1 = (int)uRam001e5218;
    uVar11 = (uint)(longlong)*(double *)(pcVar6 + 8);
    if (1 < (byte)(*pcVar6 - 1U)) {
      uVar11 = 0;
    }
    uVar12 = uVar11 & uRam001e5218._4_4_ - 1;
    uVar14 = popcnt(uRam001e5218._4_4_);
    if ((1 < uVar14) && (uVar12 = uVar11, uRam001e5218._4_4_ <= uVar11)) {
      uVar12 = uVar11 % uRam001e5218._4_4_;
    }
    puVar7 = *(undefined4 **)((int)uRam001e5218 + uVar12 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (param1_00 = (int *)*puVar7, param1_00 != (int *)0x0)) {
      uVar8 = uRam001e5218._4_4_ - 1;
      do {
        uVar13 = param1_00[1];
        if (uVar11 == uVar13) {
          if (param1_00[2] == uVar11) {
            iVar9 = *param1_00;
            if (uVar14 < 2) {
              uVar11 = uVar11 & uVar8;
            }
            else if (uRam001e5218._4_4_ <= uVar11) {
              uVar11 = uVar11 % uRam001e5218._4_4_;
            }
            piVar10 = (int *)((int)uRam001e5218 + uVar11 * 4);
            piVar4 = (int *)*piVar10;
            do {
              piVar5 = piVar4;
              piVar4 = (int *)*piVar5;
            } while ((int *)*piVar5 != param1_00);
            if (piVar5 == (int *)0x1e5220) {
code_r0x8076eac1:
              if (iVar9 == 0) {
code_r0x8076eaef:
                *piVar10 = 0;
                iVar9 = *param1_00;
                goto code_r0x8076eafe;
              }
              uVar13 = *(uint *)(iVar9 + 4);
              uVar12 = uVar8 & uVar13;
              if ((1 < uVar14) && (uVar12 = uVar13, uRam001e5218._4_4_ <= uVar13)) {
                uVar12 = uVar13 % uRam001e5218._4_4_;
              }
              if (uVar12 != uVar11) goto code_r0x8076eaef;
code_r0x8076eb14:
              if (uVar14 < 2) {
                uVar13 = uVar13 & uVar8;
              }
              else if (uVar2 <= uVar13) {
                uVar13 = uVar13 % uVar2;
              }
              if (uVar13 != uVar11) {
                *(int **)(iVar1 + uVar13 * 4) = piVar5;
                iVar9 = *param1_00;
              }
            }
            else {
              uVar12 = piVar5[1];
              if (uVar14 < 2) {
                uVar12 = uVar12 & uVar8;
              }
              else if (uRam001e5218._4_4_ <= uVar12) {
                uVar12 = uVar12 % uRam001e5218._4_4_;
              }
              if (uVar12 != uVar11) goto code_r0x8076eac1;
code_r0x8076eafe:
              if (iVar9 != 0) {
                uVar13 = *(uint *)(iVar9 + 4);
                goto code_r0x8076eb14;
              }
              iVar9 = 0;
            }
            *piVar5 = iVar9;
            iRam001e5224 = iVar3 + -1;
            unnamed_function_14769(param1_00);
            break;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar13 = uVar13 & uVar8;
          }
          else if (uRam001e5218._4_4_ <= uVar13) {
            uVar13 = uVar13 % uRam001e5218._4_4_;
          }
          if (uVar13 != uVar12) break;
        }
        param1_00 = (int *)*param1_00;
      } while (param1_00 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7326_s3d_talkPrompt_reset   WASM index 7326  Address 0x8076eba9 */

void unnamed_function_7326(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001e522c == '\0') {
    _uRam001e5218 = ZEXT816(0);
    uRam001e5228 = 0x3f800000;
    unnamed_function_14685(0x21a7);
    cRam001e522c = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_10);
  piVar2 = piVar1;
  if ((uRam001e5218._4_4_ != 0) && (iRam001e5224 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar4 = 0;
    }
    uVar6 = uVar4 & uRam001e5218._4_4_ - 1;
    uVar8 = popcnt(uRam001e5218._4_4_);
    if ((1 < uVar8) && (uVar6 = uVar4, uRam001e5218._4_4_ <= uVar4)) {
      uVar6 = uVar4 % uRam001e5218._4_4_;
    }
    piVar5 = *(int **)((int)uRam001e5218 + uVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar7 = piVar5[1];
        if (uVar4 == uVar7) {
          piVar2 = piVar5;
          if (piVar5[2] == uVar4) break;
        }
        else {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uRam001e5218._4_4_ - 1;
          }
          else if (uRam001e5218._4_4_ <= uVar7) {
            uVar7 = uVar7 % uRam001e5218._4_4_;
          }
          piVar2 = piVar1;
          if (uVar7 != uVar6) break;
        }
        piVar5 = (int *)*piVar5;
        piVar2 = piVar1;
      } while (piVar5 != (int *)0x0);
    }
  }
  if (cRam001e522c == '\0') {
    _uRam001e5218 = ZEXT816(0);
    uRam001e5228 = 0x3f800000;
    unnamed_function_14685(0x21a7);
    cRam001e522c = '\x01';
  }
  if (piVar2 != (int *)0x0) {
    piVar2[4] = -1;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7327_s3d_talkPrompt_update   WASM index 7327  Address 0x8076ed8f */

void unnamed_function_7327(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined8 in_i3q;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  int param1_00;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined8 uVar14;
  double param3_00;
  double param4;
  double dVar15;
  uint uVar16;
  uint uVar17;
  double dVar18;
  undefined1 auVar19 [16];
  uint uVar20;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  double dStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  double dStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  double dStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  double dStack_158;
  double dStack_150;
  undefined8 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  char cStack_fc;
  byte bStack_fb;
  undefined2 uStack_fa;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined2 uStack_84;
  undefined1 uStack_82;
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined8 uStack_70;
  char cStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar7 = (undefined4)((ulonglong)in_i3q >> 0x20);
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  piVar5 = (int *)0x0;
  piVar4 = (int *)0x0;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x174360;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar8;
  *(undefined4 **)(param1 + 0x20) = puVar8 + 3;
  if (cRam001e522c == '\0') {
    _uRam001e5218 = ZEXT816(0);
    uRam001e5228 = 0x3f800000;
    unnamed_function_14685(0x21a7);
    cRam001e522c = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_1c8 = 0x200146670;
  pcVar9 = (char *)unnamed_function_7014(param3,&uStack_1c8);
  if ((uRam001e5218._4_4_ != 0) && (piVar5 = piVar4, iRam001e5224 != 0)) {
    uVar12 = (uint)(longlong)*(double *)(pcVar9 + 8);
    if (1 < (byte)(*pcVar9 - 1U)) {
      uVar12 = 0;
    }
    uVar16 = uVar12 & uRam001e5218._4_4_ - 1;
    uVar20 = popcnt(uRam001e5218._4_4_);
    if ((1 < uVar20) && (uVar16 = uVar12, uRam001e5218._4_4_ <= uVar12)) {
      uVar16 = uVar12 % uRam001e5218._4_4_;
    }
    piVar13 = *(int **)((int)uRam001e5218 + uVar16 * 4);
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      do {
        uVar17 = piVar13[1];
        if (uVar12 == uVar17) {
          piVar5 = piVar13;
          if (piVar13[2] == uVar12) break;
        }
        else {
          if (uVar20 < 2) {
            uVar17 = uVar17 & uRam001e5218._4_4_ - 1;
          }
          else if (uRam001e5218._4_4_ <= uVar17) {
            uVar17 = uVar17 % uRam001e5218._4_4_;
          }
          piVar5 = piVar4;
          if (uVar17 != uVar16) break;
        }
        piVar13 = (int *)*piVar13;
        piVar5 = piVar4;
      } while (piVar13 != (int *)0x0);
    }
  }
  param1_00 = 0;
  iVar10 = unnamed_function_7279();
  if (*(char *)(*(int *)(iVar10 + 0xc) + 8) == '\0') {
    param1_00 = (**(code **)((ulonglong)*(uint *)(iVar10 + 8) * 4))(iVar10);
  }
  if (cRam001e522c == '\0') {
    _uRam001e5218 = ZEXT816(0);
    uRam001e5228 = 0x3f800000;
    unnamed_function_14685(0x21a7);
    cRam001e522c = '\x01';
  }
  piVar4 = piVar5;
  if (param1_00 == 0) {
    piVar4 = (int *)0x0;
  }
  if (piVar4 == (int *)0x0) {
    cStack_fc = 3;
    bStack_fb = 0;
    uStack_fa = 0;
    uStack_100 = 0x147c10;
    auStack_d0[0] = 2;
    uStack_c0 = 0;
    auStack_d0._8_8_ = 0xbff0000000000000;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_3b8 = 0xbff0000000000000;
    uStack_3b0 = 0;
    auStack_3a8 = ZEXT816(0);
    uStack_398 = 0x300147c10;
    uStack_3c0 = auStack_d0._0_8_;
    unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
    uStack_124 = 2;
    uStack_128 = 0x13c8de;
    uStack_30 = 1;
    auStack_28 = ZEXT816(0);
    auStack_18 = ZEXT816(0);
    auStack_3e8 = ZEXT816(0);
    auStack_3d8 = ZEXT816(0);
    uStack_3c8 = 0x20013c8de;
    uStack_3f0 = CONCAT71(uStack_2f,1);
    unnamed_function_7016(param1,&uStack_3c8,&uStack_3f0);
  }
  else {
    uStack_34 = 2;
    uStack_38 = 0x1338f5;
    uStack_1d0 = 0x2001338f5;
    pcVar9 = (char *)unnamed_function_7014(param3,&uStack_1d0);
    uStack_3c = 2;
    uStack_40 = 0x12f86f;
    uVar14 = *(undefined8 *)(pcVar9 + 8);
    cVar1 = *pcVar9;
    uStack_1d8 = 0x20012f86f;
    pcVar9 = (char *)unnamed_function_7014(param3,&uStack_1d8);
    uStack_44 = 2;
    uStack_48 = 0x13d235;
    param3_00 = *(double *)(pcVar9 + 8);
    cVar2 = *pcVar9;
    uStack_1e0 = 0x20013d235;
    pcVar9 = (char *)unnamed_function_7014(param3,&uStack_1e0);
    param4 = *(double *)(pcVar9 + 8);
    cVar3 = *pcVar9;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    auStack_d0 = ZEXT816(0);
    uStack_a0 = 0x3ff0000000000000;
    auStack_98 = ZEXT816(0);
    uStack_88 = 0;
    uStack_60 = 0;
    cStack_68 = '\0';
    uStack_70 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_82 = 0;
    uStack_84 = 1;
    auStack_58 = ZEXT816(0);
    (**(code **)((ulonglong)*(uint *)(iVar10 + 0x78) * 4))(&uStack_100,iVar10 + 0x70);
    if (1 < (byte)(cVar3 - 1U)) {
      param4 = 0.0;
    }
    auVar19._5_3_ = 0;
    auVar19._0_5_ = CONCAT14((char)((uint)uStack_100 >> 8),uStack_100) & 0xff000000ff;
    auVar19[8] = (char)((uint)uStack_100 >> 0x10);
    auVar19._9_3_ = 0;
    auVar19[0xc] = (char)((uint)uStack_100 >> 0x18);
    auVar19._13_3_ = 0;
    auVar19 = i32x4_shl(0x1f,auVar19 ^ ZEXT816(0xffffffff));
    auVar19 = i32x4_shr_s(0x1f,auVar19);
    if (auVar19 == (undefined1  [16])0x0) {
      if (cStack_fc == '\x01') {
        if ((bStack_fb & 1) == 0) {
          if ((int)auStack_f8._0_4_ < 0) {
            iVar11 = -1;
          }
          else {
            uVar6 = CONCAT44(uVar7,auStack_d0);
            iVar11 = (**(code **)((ulonglong)*(uint *)(iVar10 + 0x18) * 4))
                               (iVar10 + 0x10,auStack_f8._0_4_,param4,uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            if (iVar11 == 0) {
              iVar11 = -1;
            }
            else if ((uStack_84 & 1) == 0) {
              iVar11 = -1;
            }
            else {
              iVar11 = -1;
              if (uStack_84._1_1_ == '\0') {
                iVar11 = auStack_f8._0_4_;
              }
            }
          }
        }
        else {
          iVar11 = -1;
        }
      }
      else {
        iVar11 = -1;
      }
    }
    else {
      iVar11 = -1;
    }
    uStack_d4 = 3;
    uStack_d8 = 0x147c10;
    uStack_30 = 2;
    auStack_18 = ZEXT816(0);
    uStack_200 = 0;
    auStack_1f8 = ZEXT816(0);
    dVar18 = (double)iVar11;
    auStack_28._8_8_ = 0;
    auStack_28._0_8_ = dVar18;
    uStack_1e8 = 0x300147c10;
    uStack_210 = CONCAT71(uStack_2f,2);
    dStack_208 = dVar18;
    unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
    if (iVar11 < 0) {
      uStack_18c = 2;
      uStack_190 = 0x13c8de;
      uStack_100 = CONCAT31(uStack_100._1_3_,1);
      auStack_f8 = ZEXT816(0);
      auStack_e8 = ZEXT816(0);
      auStack_358 = ZEXT816(0);
      auStack_348 = ZEXT816(0);
      uStack_338 = 0x20013c8de;
      uStack_360 = CONCAT26(uStack_fa,CONCAT15(bStack_fb,CONCAT14(cStack_fc,uStack_100)));
      unnamed_function_7016(param1,&uStack_338,&uStack_360);
      uStack_128 = CONCAT31(uStack_128._1_3_,2);
      uStack_1bc = 5;
      uStack_1c0 = 0x1479e8;
      auStack_110 = ZEXT816(0);
      dStack_388 = (double)piVar5[4];
      uStack_390 = CONCAT44(uStack_124,uStack_128);
      uStack_368 = 0x5001479e8;
      auStack_120._8_8_ = 0;
      auStack_120._0_8_ = dStack_388;
      uStack_370 = 0;
      uStack_378 = 0;
      uStack_380 = 0;
      unnamed_function_7016(param1,&uStack_368,&uStack_390);
    }
    else {
      dVar15 = (double)auStack_98._8_8_;
      if ((double)auStack_98._8_8_ <= 0.2) {
        dVar15 = 1.6;
      }
      if (piVar5[4] != iVar11) {
        *(undefined1 *)(piVar5 + 8) = 0;
        piVar5[6] = 0;
        piVar5[7] = 0;
        piVar5[4] = iVar11;
      }
      uStack_12c = 5;
      uStack_130 = 0x1479e8;
      uStack_100 = CONCAT31(uStack_100._1_3_,2);
      auStack_f8._8_8_ = 0;
      auStack_f8._0_8_ = dVar18;
      auStack_e8 = ZEXT816(0);
      uStack_230 = 0;
      auStack_228 = ZEXT816(0);
      uStack_218 = 0x5001479e8;
      uStack_240 = CONCAT26(uStack_fa,CONCAT15(bStack_fb,CONCAT14(cStack_fc,uStack_100)));
      dStack_238 = dVar18;
      unnamed_function_7016(param1,&uStack_218,&uStack_240);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar14 = 0;
      }
      iVar10 = (**(code **)((ulonglong)*(uint *)(iVar10 + 0x68) * 4))
                         (iVar10 + 0x60,auStack_d0,dVar15 * 0.9,CONCAT44(uVar7,piVar5 + 6),uVar14);
      if (iVar10 == 0) {
        if (cStack_68 == '\x01') {
          uStack_138 = auStack_58._8_8_;
          uStack_148 = uStack_60;
          dStack_140 = (double)auStack_58._0_8_ + -0.28;
        }
        else {
          uStack_138 = uStack_c0;
          uStack_148 = auStack_d0._0_8_;
          dStack_140 = dVar15 * 0.9 + (double)auStack_d0._8_8_;
        }
        iVar10 = unnamed_function_7281(param1_00,&uStack_148);
        if (iVar10 == 0) {
          uStack_18c = 2;
          uStack_190 = 0x13c8de;
          uStack_128 = CONCAT31(uStack_128._1_3_,1);
          auStack_120 = ZEXT816(0);
          auStack_110 = ZEXT816(0);
          auStack_268 = ZEXT816(0);
          auStack_258 = ZEXT816(0);
          uStack_248 = 0x20013c8de;
          uStack_270 = CONCAT44(uStack_124,uStack_128);
          unnamed_function_7016(param1,&uStack_248,&uStack_270);
        }
        else {
          dStack_150 = 0.0;
          dStack_158 = 0.0;
          if (1 < (byte)(cVar2 - 1U)) {
            param3_00 = 0.0;
          }
          unnamed_function_7282(param1_00,&uStack_148,param3_00,param4,&dStack_150,&dStack_158);
          uStack_15c = 2;
          uStack_160 = 0x13c8de;
          uStack_128 = CONCAT31(uStack_128._1_3_,1);
          auStack_120 = ZEXT816(0x3ff0000000000000);
          auStack_110 = ZEXT816(0);
          uStack_298 = 0x3ff0000000000000;
          uStack_290 = 0;
          auStack_288 = ZEXT816(0);
          uStack_278 = 0x20013c8de;
          uStack_2a0 = CONCAT44(uStack_124,uStack_128);
          unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
          uStack_164 = 4;
          uStack_168 = 0x133248;
          uStack_190 = CONCAT31(uStack_190._1_3_,2);
          uStack_180 = 0;
          auStack_178 = ZEXT816(0);
          uStack_2c0 = 0;
          auStack_2b8 = ZEXT816(0);
          uStack_2a8 = 0x400133248;
          uStack_2d0 = CONCAT44(uStack_18c,uStack_190);
          dStack_2c8 = FLOOR(dStack_150 + 0.5);
          dStack_188 = dStack_2c8;
          unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
          uStack_194 = 3;
          uStack_198 = 0x138856;
          uStack_1c0 = CONCAT31(uStack_1c0._1_3_,2);
          uStack_1b0 = 0;
          auStack_1a8 = ZEXT816(0);
          uStack_2f0 = 0;
          auStack_2e8 = ZEXT816(0);
          uStack_2d8 = 0x300138856;
          uStack_300 = CONCAT44(uStack_1bc,uStack_1c0);
          dStack_2f8 = FLOOR(dStack_158 + 0.5);
          dStack_1b8 = dStack_2f8;
          unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
        }
      }
      else {
        uStack_18c = 2;
        uStack_190 = 0x13c8de;
        uStack_128 = CONCAT31(uStack_128._1_3_,1);
        auStack_120 = ZEXT816(0);
        auStack_110 = ZEXT816(0);
        auStack_328 = ZEXT816(0);
        auStack_318 = ZEXT816(0);
        uStack_308 = 0x20013c8de;
        uStack_330 = CONCAT44(uStack_124,uStack_128);
        unnamed_function_7016(param1,&uStack_308,&uStack_330);
      }
    }
  }
  return;
}



/* F7328_s3d_stallIdle_clear   WASM index 7328  Address 0x8076fa8c */

void unnamed_function_7328(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  
  if (((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 600), iVar1 != 0)) &&
     (*(undefined4 *)(iVar1 + 0x14) = 0, *(int *)(iVar1 + 0x28) != 0)) {
    param1_00 = (int *)*(int *)(iVar1 + 0x24);
    while (param1_00 != (int *)0x0) {
      iVar2 = *param1_00;
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar2;
    }
    *(undefined4 *)(iVar1 + 0x24) = 0;
    if ((*(int *)(iVar1 + 0x20) != 0) && (iVar2 = *(int *)(iVar1 + 0x20) << 2, iVar2 != 0)) {
      memory_fill(0,iVar2,0,*(undefined4 *)(iVar1 + 0x1c));
    }
    *(undefined4 *)(iVar1 + 0x28) = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7329_s3d_storeSigns_place   WASM index 7329  Address 0x8076fb3d */

void unnamed_function_7329(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  undefined8 in_i3q;
  undefined4 *puVar4;
  int iVar5;
  int param1_00;
  char *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  double param3_00;
  double param4;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined2 uStack_4c;
  char cStack_4a;
  undefined8 uStack_48;
  char cStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar13 = (undefined4)((ulonglong)in_i3q >> 0x20);
  param1_00 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT216(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  iVar5 = unnamed_function_7279();
  if (*(char *)(*(int *)(iVar5 + 0xc) + 8) == '\0') {
    param1_00 = (**(code **)((ulonglong)*(uint *)(iVar5 + 8) * 4))(iVar5);
  }
  uStack_4 = 2;
  uStack_8 = 0x12f86f;
  uStack_180 = 0x20012f86f;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_180);
  uStack_c = 2;
  uStack_10 = 0x13d235;
  param3_00 = *(double *)(pcVar6 + 8);
  cVar1 = *pcVar6;
  uStack_188 = 0x20013d235;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_188);
  param4 = *(double *)(pcVar6 + 8);
  cVar2 = *pcVar6;
  auStack_78 = ZEXT216(0);
  auStack_88 = ZEXT216(0);
  auStack_98 = ZEXT216(0);
  uStack_68 = 0x3ff0000000000000;
  auStack_60 = ZEXT216(0);
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  cStack_40 = '\0';
  uStack_48 = 0;
  cStack_4a = '\0';
  uStack_4c = 1;
  auStack_20 = ZEXT216(0);
  if (param1_00 != 0) {
    uStack_a0 = 0x146670;
    uStack_9c = 2;
    uStack_190 = 0x200146670;
    pcVar6 = (char *)unnamed_function_7014(param3,&uStack_190);
    lVar3 = (longlong)*(double *)(pcVar6 + 8);
    uVar9 = (undefined1)lVar3;
    uVar10 = (undefined1)((ulonglong)lVar3 >> 8);
    uVar11 = (undefined2)((ulonglong)lVar3 >> 0x10);
    if (1 < (byte)(*pcVar6 - 1U)) {
      uVar9 = 0;
      uVar10 = 0;
      uVar11 = 0;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      param4 = 0.0;
    }
    uVar14 = CONCAT44(uVar13,auStack_98);
    iVar7 = (**(code **)((ulonglong)*(uint *)(iVar5 + 0x28) * 4))
                      (iVar5 + 0x20,CONCAT22(uVar11,CONCAT11(uVar10,uVar9)),param4,uVar14);
    uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if (iVar7 != 0) {
      uStack_e4 = 4;
      uStack_e8 = 0x13c3b3;
      uStack_d0 = auStack_88._0_8_;
      uStack_e0 = auStack_98._0_8_;
      uVar9 = (undefined1)uStack_48;
      uVar10 = (undefined1)((ulonglong)uStack_48 >> 8);
      uVar11 = (undefined2)((ulonglong)uStack_48 >> 0x10);
      uVar12 = (undefined4)((ulonglong)uStack_48 >> 0x20);
      if (cStack_4a == '\0') {
        uVar9 = 0x9a;
        uVar10 = 0x99;
        uVar11 = 0x9999;
        uVar12 = 0x3ff99999;
      }
      dStack_d8 = (double)CONCAT44(uVar12,CONCAT22(uVar11,CONCAT11(uVar10,uVar9))) +
                  (double)auStack_98._8_8_;
      uStack_198 = 0x40013c3b3;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_198);
      uVar12 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        uVar12 = 0;
      }
      puVar8 = (undefined8 *)unnamed_function_7283(uVar12);
      uStack_f0 = 0;
      uStack_f8 = 0;
      iVar7 = unnamed_function_7281(param1_00,&uStack_e0);
      if (iVar7 != 0) {
        uStack_100 = 0x1338f5;
        uStack_fc = 2;
        uStack_1a0 = 0x2001338f5;
        if (puVar8 == (undefined8 *)0x0) {
          puVar8 = &uStack_f8;
        }
        pcVar6 = (char *)unnamed_function_7014(param3,&uStack_1a0);
        uVar14 = *(undefined8 *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          uVar14 = 0;
        }
        iVar5 = (**(code **)((ulonglong)*(uint *)(iVar5 + 0x68) * 4))
                          (iVar5 + 0x60,auStack_98,0x3ff999999999999a,CONCAT44(uVar13,puVar8),uVar14
                          );
        if (iVar5 == 0) {
          uStack_108 = 0;
          uStack_110 = 0;
          if (1 < (byte)(cVar1 - 1U)) {
            param3_00 = 0.0;
          }
          unnamed_function_7282(param1_00,&uStack_e0,param3_00,param4,&uStack_108,&uStack_110);
          uStack_114 = 1;
          uStack_118 = 0x12f853;
          uStack_c8 = 2;
          uStack_b8 = 0;
          auStack_b0 = ZEXT216(0);
          uStack_1c0 = 0;
          auStack_1b8 = ZEXT216(0);
          uStack_c0 = uStack_108;
          uStack_1c8 = uStack_108;
          uStack_1a8 = 0x10012f853;
          uStack_1d0 = CONCAT71(uStack_c7,2);
          unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
          uStack_11c = 1;
          uStack_120 = 0x12f06b;
          uStack_148 = CONCAT31(uStack_148._1_3_,2);
          uStack_138 = 0;
          auStack_130 = ZEXT216(0);
          uStack_1f0 = 0;
          auStack_1e8 = ZEXT216(0);
          uStack_140 = uStack_110;
          uStack_1f8 = uStack_110;
          uStack_1d8 = 0x10012f06b;
          uStack_200 = CONCAT44(uStack_144,uStack_148);
          unnamed_function_7016(param1,&uStack_1d8,&uStack_200);
          uStack_14c = 4;
          uStack_150 = 0x1354f2;
          uStack_178 = 2;
          uStack_168 = 0;
          auStack_160 = ZEXT216(0);
          uStack_220 = 0;
          auStack_218 = ZEXT216(0);
          uVar9 = (undefined1)uStack_38;
          uVar10 = (undefined1)((ulonglong)uStack_38 >> 8);
          uVar11 = (undefined2)((ulonglong)uStack_38 >> 0x10);
          uVar13 = (undefined4)((ulonglong)uStack_38 >> 0x20);
          if (cStack_40 == '\0') {
            uVar9 = 0;
            uVar10 = 0;
            uVar11 = 0;
            uVar13 = 0;
          }
          uStack_170 = CONCAT44(uVar13,CONCAT22(uVar11,CONCAT11(uVar10,uVar9)));
          uStack_208 = 0x4001354f2;
          uStack_230 = CONCAT71(uStack_177,2);
          uStack_228 = CONCAT44(uVar13,CONCAT22(uVar11,CONCAT11(uVar10,uVar9)));
          unnamed_function_7016(param1,&uStack_208,&uStack_230);
          return;
        }
      }
      uStack_144 = 4;
      uStack_148 = 0x145459;
      uStack_c8 = 1;
      uStack_b8 = 0;
      uStack_c0 = 0x3ff0000000000000;
      auStack_b0 = ZEXT216(0);
      uStack_258 = 0x3ff0000000000000;
      uStack_250 = 0;
      auStack_248 = ZEXT216(0);
      uStack_238 = 0x400145459;
      uStack_260 = CONCAT71(uStack_c7,1);
      unnamed_function_7016(param1,&uStack_238,&uStack_260);
      return;
    }
  }
  uStack_144 = 4;
  uStack_148 = 0x1430ef;
  uStack_c8 = 1;
  uStack_b8 = 0;
  uStack_c0 = 0x3ff0000000000000;
  auStack_b0 = ZEXT216(0);
  uStack_288 = 0x3ff0000000000000;
  uStack_280 = 0;
  auStack_278 = ZEXT216(0);
  uStack_268 = 0x4001430ef;
  uStack_290 = CONCAT71(uStack_c7,1);
  unnamed_function_7016(param1,&uStack_268,&uStack_290);
  return;
}



/* F7330_s3d_mic_place   WASM index 7330  Address 0x8077021a */

void unnamed_function_7330(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined4 in_register_20000014;
  undefined4 in_register_20000024;
  undefined8 in_i3q;
  undefined4 *puVar2;
  int iVar3;
  int param1_00;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  double param4;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  double dStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined2 uStack_4c;
  char cStack_4a;
  undefined8 uStack_48;
  byte bStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar7 = (undefined4)((ulonglong)in_i3q >> 0x20);
  param1_00 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  iVar3 = unnamed_function_7279();
  if (*(char *)(*(int *)(iVar3 + 0xc) + 8) == '\0') {
    param1_00 = (**(code **)((ulonglong)*(uint *)(iVar3 + 8) * 4))(iVar3);
  }
  uStack_4 = 2;
  uStack_8 = 0x12f86f;
  uStack_198 = 0x20012f86f;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_198);
  uStack_c = 2;
  uStack_10 = 0x13d235;
  uVar8 = *(undefined8 *)(pcVar4 + 8);
  cVar1 = *pcVar4;
  uStack_1a0 = 0x20013d235;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_1a0);
  uStack_9c = 3;
  uStack_a0 = 0x1396d2;
  param4 = *(double *)(pcVar4 + 8);
  auStack_78 = ZEXT216(0);
  auStack_88 = ZEXT216(0);
  auStack_98 = ZEXT216(0);
  uStack_68 = 0x3ff0000000000000;
  auStack_60 = ZEXT216(0);
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  bStack_40 = 0;
  uStack_48 = 0;
  cStack_4a = '\0';
  uStack_4c = 1;
  auStack_20 = ZEXT216(0);
  uStack_1a8 = 0x3001396d2;
  if (1 < (byte)(*pcVar4 - 1U)) {
    param4 = 0.0;
  }
  uVar5 = unnamed_function_7014(param3,&uStack_1a8);
  iVar6 = unnamed_function_7010(uVar5);
  if (iVar6 == 0) {
    uStack_a8 = 0x146670;
    uStack_a4 = 2;
    uStack_1b0 = 0x200146670;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_1b0);
    uVar5 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
    }
    uVar7 = (**(code **)((ulonglong)*(uint *)(iVar3 + 0x28) * 4))
                      (iVar3 + 0x20,CONCAT44(in_register_20000014,uVar5),param4,
                       CONCAT44(uVar7,auStack_98));
    uVar9 = (undefined1)uVar7;
    uVar10 = (undefined1)((uint)uVar7 >> 8);
    uVar11 = (undefined2)((uint)uVar7 >> 0x10);
  }
  else {
    uVar7 = (**(code **)((ulonglong)*(uint *)(iVar3 + 0x38) * 4))
                      (iVar3 + 0x30,param4,CONCAT44(in_register_20000024,auStack_98));
    uVar9 = (undefined1)uVar7;
    uVar10 = (undefined1)((uint)uVar7 >> 8);
    uVar11 = (undefined2)((uint)uVar7 >> 0x10);
  }
  iVar3 = param1_00;
  if (CONCAT22(uVar11,CONCAT11(uVar10,uVar9)) == 0) {
    iVar3 = 0;
  }
  if (iVar3 == 0) {
    uStack_12c = 4;
    uStack_130 = 0x1430ef;
    uStack_d0 = 1;
    uStack_c0 = 0;
    uStack_c8 = 0x3ff0000000000000;
    auStack_b8 = ZEXT816(0);
    uStack_1d8 = 0x3ff0000000000000;
    uStack_1d0 = 0;
    auStack_1c8 = ZEXT816(0);
    uStack_1b8 = 0x4001430ef;
    uStack_1e0 = CONCAT71(uStack_cf,1);
    unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
  }
  else {
    uStack_d8 = auStack_88._0_8_;
    uStack_e8 = auStack_98._0_8_;
    uVar7 = (undefined4)uStack_48;
    uVar5 = (int)((ulonglong)uStack_48 >> 0x20);
    if (cStack_4a == '\0') {
      uVar7 = 0x9999999a;
      uVar5 = 0x3ff99999;
    }
    dStack_e0 = (double)CONCAT44(uVar5,uVar7) + (double)auStack_98._8_8_;
    iVar3 = unnamed_function_7281(param1_00,&uStack_e8);
    if (iVar3 == 0) {
      uStack_12c = 4;
      uStack_130 = 0x145459;
      uStack_d0 = 1;
      uStack_c0 = 0;
      uStack_c8 = 0x3ff0000000000000;
      auStack_b8 = ZEXT816(0);
      uStack_208 = 0x3ff0000000000000;
      uStack_200 = 0;
      auStack_1f8 = ZEXT816(0);
      uStack_1e8 = 0x400145459;
      uStack_210 = CONCAT71(uStack_cf,1);
      unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
    }
    else {
      uStack_f0 = 0;
      uStack_f8 = 0;
      uVar9 = (undefined1)uVar8;
      uVar10 = (undefined1)((ulonglong)uVar8 >> 8);
      uVar11 = (undefined2)((ulonglong)uVar8 >> 0x10);
      uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar9 = 0;
        uVar10 = 0;
        uVar11 = 0;
        uVar7 = 0;
      }
      unnamed_function_7282
                (param1_00,&uStack_e8,
                 (double)CONCAT44(uVar7,CONCAT22(uVar11,CONCAT11(uVar10,uVar9))),param4,&uStack_f0,
                 &uStack_f8);
      uStack_fc = 1;
      uStack_100 = 0x12f853;
      uStack_d0 = 2;
      uStack_c0 = 0;
      auStack_b8 = ZEXT816(0);
      uStack_230 = 0;
      auStack_228 = ZEXT816(0);
      uStack_c8 = uStack_f0;
      uStack_238 = uStack_f0;
      uStack_218 = 0x10012f853;
      uStack_240 = CONCAT71(uStack_cf,2);
      unnamed_function_7016(param1,&uStack_218,&uStack_240);
      uStack_104 = 1;
      uStack_108 = 0x12f06b;
      uStack_130 = CONCAT31(uStack_130._1_3_,2);
      uStack_120 = 0;
      auStack_118 = ZEXT816(0);
      uStack_260 = 0;
      auStack_258 = ZEXT816(0);
      uStack_128 = uStack_f8;
      uStack_268 = uStack_f8;
      uStack_248 = 0x10012f06b;
      uStack_270 = CONCAT44(uStack_12c,uStack_130);
      unnamed_function_7016(param1,&uStack_248,&uStack_270);
      uStack_134 = 8;
      uStack_138 = 0x1395bf;
      uStack_160 = 1;
      uStack_150 = 0;
      auStack_148 = ZEXT816(0);
      uStack_290 = 0;
      auStack_288 = ZEXT816(0);
      dStack_298 = (double)bStack_40;
      uStack_278 = 0x8001395bf;
      uStack_2a0 = CONCAT71(uStack_15f,1);
      dStack_158 = dStack_298;
      unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
      uStack_164 = 7;
      uStack_168 = 0x12f790;
      uStack_190 = 2;
      uStack_180 = 0;
      auStack_178 = ZEXT816(0);
      uStack_2c0 = 0;
      auStack_2b8 = ZEXT816(0);
      uStack_188 = uStack_38;
      uStack_2c8 = uStack_38;
      uStack_2a8 = 0x70012f790;
      uStack_2d0 = CONCAT71(uStack_18f,2);
      unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
    }
  }
  return;
}



/* F7331_toon_configure   WASM index 7331  Address 0x80770900 */

void unnamed_function_7331(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 param2_00;
  undefined4 uVar3;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  char cStack_41;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x133629;
  uStack_20 = 0x600133629;
  iVar1 = unnamed_function_7015(param3,&uStack_20);
  if (iVar1 == 0) {
    uStack_c = 6;
    uStack_10 = 0x135634;
    uStack_28 = 0x600135634;
    uVar3 = unnamed_function_7014(param3,&uStack_28);
    cStack_41 = '\x06';
    uStack_46 = 0;
    uStack_4c = uRam0013c630;
    uStack_48 = uRam0013c634;
    unnamed_function_7540(&uStack_4c,uVar3);
    if (cStack_41 < '\0') {
      unnamed_function_14769(uStack_4c);
    }
  }
  else {
    uStack_c = 6;
    uStack_10 = 0x133629;
    uStack_30 = 0x600133629;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
    uVar3 = 0x1c0b90;
    if (*pcVar2 == '\x03') {
      uVar3 = *(undefined4 *)(pcVar2 + 0x10);
    }
    uStack_14 = 6;
    uStack_18 = 0x135634;
    uStack_38 = 0x600135634;
    param2_00 = unnamed_function_7014(param3,&uStack_38);
    unnamed_function_7540(uVar3,param2_00);
  }
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F7332_toon_settings   WASM index 7332  Address 0x80770a5b */

void unnamed_function_7332(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_7543(param1);
  return;
}



/* F7333_toon_reset   WASM index 7333  Address 0x80770a64 */

void unnamed_function_7333(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int param1_00;
  int iVar2;
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  char cStack_1;
  
  if (cRam001ecbc0 == '\0') {
    unnamed_function_7544();
    unnamed_function_14685(0x223a);
    cRam001ecbc0 = '\x01';
  }
  cStack_1 = '\x06';
  uStack_6 = 0;
  uStack_c = (undefined2)uRam0013c630;
  uStack_a = (undefined1)((uint)uRam0013c630 >> 0x10);
  uStack_9 = (undefined1)((uint)uRam0013c630 >> 0x18);
  uStack_8 = (undefined1)uRam0013c634;
  uStack_7 = (undefined1)((ushort)uRam0013c634 >> 8);
  unnamed_function_7540(&uStack_c,0x1eca80);
  if (cStack_1 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_9,CONCAT12(uStack_a,uStack_c)));
  }
  cStack_1 = '\a';
  uStack_5 = 0;
  uStack_c = (undefined2)uRam0014329a;
  uStack_a = (undefined1)((uint)uRam0014329a >> 0x10);
  uStack_9 = uRam0014329a._3_1_;
  uStack_8 = (undefined1)uRam0014329e;
  uStack_7 = (undefined1)((uint3)uRam0014329e >> 8);
  uStack_6 = (undefined1)((uint3)uRam0014329e >> 0x10);
  unnamed_function_7540(&uStack_c,0x1ecaa8);
  if (cStack_1 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_9,CONCAT12(uStack_a,uStack_c)));
  }
  uStack_8 = 0;
  uStack_c = 0x7270;
  uStack_a = 0x6f;
  uStack_9 = 0x70;
  cStack_1 = '\x04';
  unnamed_function_7540(&uStack_c,0x1ecaf8);
  if (cStack_1 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_9,CONCAT12(uStack_a,uStack_c)));
  }
  cStack_1 = '\x06';
  uStack_6 = 0;
  uStack_c = (undefined2)uRam00139ee1;
  uStack_a = (undefined1)((uint)uRam00139ee1 >> 0x10);
  uStack_9 = (undefined1)((uint)uRam00139ee1 >> 0x18);
  uStack_8 = (undefined1)uRam00139ee5;
  uStack_7 = (undefined1)((ushort)uRam00139ee5 >> 8);
  unnamed_function_7540(&uStack_c,0x1ecb20);
  if (cStack_1 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_9,CONCAT12(uStack_a,uStack_c)));
  }
  uStack_8 = 0;
  uStack_c = 0x656c;
  uStack_a = 0x61;
  uStack_9 = 0x6b;
  cStack_1 = '\x04';
  unnamed_function_7540(&uStack_c,0x1ecb48);
  if (cStack_1 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_9,CONCAT12(uStack_a,uStack_c)));
  }
  cStack_1 = '\x03';
  uStack_9 = 0;
  uStack_c = uRam00147bda;
  uStack_a = uRam00147bdc;
  unnamed_function_7540(&uStack_c,0x1ecb98);
  if (cStack_1 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_9,CONCAT12(uStack_a,uStack_c)));
  }
  cStack_1 = '\a';
  uStack_5 = 0;
  uStack_c = (undefined2)uRam001339ed;
  uStack_a = (undefined1)((uint)uRam001339ed >> 0x10);
  uStack_9 = uRam001339ed._3_1_;
  uStack_8 = (undefined1)uRam001339f1;
  uStack_7 = (undefined1)((uint3)uRam001339f1 >> 8);
  uStack_6 = (undefined1)((uint3)uRam001339f1 >> 0x10);
  unnamed_function_7540(&uStack_c,0x1ecb70);
  if (cStack_1 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_9,CONCAT12(uStack_a,uStack_c)));
  }
  piVar1 = (int *)0x1c0b84;
  if (cRam001ecad0 == '\x05') {
    piVar1 = piRam001ecaf0;
  }
  if (piVar1[1] != 0) {
    param1_00 = *piVar1;
    iVar2 = param1_00 + piVar1[1] * 0x38;
    do {
      unnamed_function_7540(param1_00,param1_00 + 0x10);
      param1_00 = param1_00 + 0x38;
    } while (param1_00 != iVar2);
  }
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F7334_toon_setEnabled   WASM index 7334  Address 0x80770d20 */

void unnamed_function_7334(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  double dVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *param1_00;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint *puVar16;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  char cStack_25;
  undefined8 *puStack_1c;
  int aiStack_18 [2];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar6 = unnamed_function_7014(param3,&uStack_10);
  uVar7 = unnamed_function_7010(uVar6);
  if (cRam001eca58 == '\0') {
    unnamed_function_7523();
    unnamed_function_14685(0x2239);
    cRam001eca58 = '\x01';
  }
  if (bRam001ec910 != uVar7) {
    bRam001ec910 = (byte)uVar7;
    if (iRam001ec8f0 != 0) {
      cStack_25 = '\t';
      uStack_27 = 0;
      uStack_30 = uRam00140aeb;
      uStack_28 = uRam00140af3;
      puStack_1c = &uStack_30;
      unnamed_function_945(aiStack_18,iRam001ec8f0,&puStack_1c);
      pbVar9 = *(byte **)(aiStack_18[0] + 0x1c);
      *(double *)(pbVar9 + 8) = (double)(uVar7 ^ 1);
      if ((*pbVar9 & 0xfe) == 2) {
        *(uint *)(pbVar9 + 0x88) = uVar7 ^ 1;
      }
      if (cStack_25 < '\0') {
        unnamed_function_14769((undefined4)uStack_30);
      }
    }
    if (iRam001ec8fc != 0) {
      cStack_25 = '\t';
      uStack_27 = 0;
      uStack_30 = uRam00140acd;
      uStack_28 = uRam00140ad5;
      puStack_1c = &uStack_30;
      unnamed_function_945(aiStack_18,iRam001ec8fc,&puStack_1c);
      pbVar9 = *(byte **)(aiStack_18[0] + 0x1c);
      if (cRam001eca58 == '\0') {
        unnamed_function_7523();
        unnamed_function_14685(0x2239);
        cRam001eca58 = '\x01';
      }
      dVar5 = 1.0;
      if (bRam001ec910 == 1) {
        aiStack_18[1] = 7;
        aiStack_18[0] = 0x146daf;
        uStack_38 = 0x700146daf;
        uVar6 = unnamed_function_7014(0x1ec968,&uStack_38);
        uVar8 = unnamed_function_7010(uVar6);
        dVar5 = (double)(uVar8 ^ 1);
      }
      *(double *)(pbVar9 + 8) = dVar5;
      if ((*pbVar9 & 0xfe) == 2) {
        *(int *)(pbVar9 + 0x88) = (int)dVar5;
      }
      if (cStack_25 < '\0') {
        unnamed_function_14769((undefined4)uStack_30);
      }
    }
    if (iRam001ec8f8 != 0) {
      unnamed_function_7541();
    }
    if (cRam001eca78 == '\0') {
      unnamed_function_14685(0x223c);
      cRam001eca78 = '\x01';
    }
    uVar8 = uRam001eca70;
    puVar3 = puRam001eca6c;
    if (uRam001eca70 != 0) {
      if (0xfffffff < uRam001eca70) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar10 = uRam001eca70 * 0x10;
      param1_00 = (undefined8 *)export::_Znwm(iVar10);
      uVar11 = iVar10 - 0x10;
      puVar14 = param1_00;
      puVar4 = puVar3;
      if ((uVar11 & 0x10) == 0) {
        uVar2 = *puVar3;
        *param1_00 = uVar2;
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar3 + 1);
        puVar16 = *(uint **)((int)puVar3 + 0xc);
        *(uint **)((int)param1_00 + 0xc) = puVar16;
        uVar12 = *puVar16;
        if (uVar12 != 0) {
          uVar6 = (**(code **)((ulonglong)uVar12 * 4))((int)uVar2);
          *(undefined4 *)param1_00 = uVar6;
        }
        puVar14 = param1_00 + 2;
        puVar4 = puVar3 + 2;
      }
      puVar13 = param1_00;
      if (uVar11 != 0) {
        iVar10 = 0;
        do {
          puVar13 = (undefined8 *)(iVar10 + (int)puVar14);
          puVar15 = (undefined8 *)(iVar10 + (int)puVar4);
          uVar2 = *puVar15;
          *puVar13 = uVar2;
          *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar15 + 1);
          puVar16 = *(uint **)((int)puVar15 + 0xc);
          *(uint **)((int)puVar13 + 0xc) = puVar16;
          uVar11 = *puVar16;
          if (uVar11 != 0) {
            uVar6 = (**(code **)((ulonglong)uVar11 * 4))((int)uVar2);
            *(undefined4 *)puVar13 = uVar6;
          }
          uVar2 = puVar15[2];
          puVar13[2] = uVar2;
          *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(puVar15 + 3);
          puVar16 = *(uint **)((int)puVar15 + 0x1c);
          *(uint **)((int)puVar13 + 0x1c) = puVar16;
          uVar11 = *puVar16;
          if (uVar11 != 0) {
            uVar6 = (**(code **)((ulonglong)uVar11 * 4))((int)uVar2);
            *(undefined4 *)(puVar13 + 2) = uVar6;
          }
          iVar10 = iVar10 + 0x20;
        } while (puVar15 + 4 != puVar3 + uVar8 * 2);
        puVar14 = (undefined8 *)(iVar10 + (int)puVar14);
        puVar13 = puVar14 + -2;
      }
      iVar10 = (int)puVar14 - (int)param1_00;
      puVar3 = param1_00;
      do {
        (**(code **)((ulonglong)*(uint *)(puVar3 + 1) * 4))(puVar3,uVar7);
        bVar1 = puVar3 != puVar13;
        puVar3 = puVar3 + 2;
      } while (bVar1);
      do {
        uVar7 = *(uint *)(*(int *)((int)param1_00 + iVar10 + -4) + 4);
        if (uVar7 != 0) {
          (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)((int)param1_00 + iVar10 + -0x10));
        }
        iVar10 = iVar10 + -0x10;
      } while (iVar10 != 0);
      unnamed_function_14769(param1_00);
    }
  }
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7335_toon_isEnabled   WASM index 7335  Address 0x8077115f */

void unnamed_function_7335(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  
  if (cRam001eca58 == '\0') {
    unnamed_function_7523();
    unnamed_function_14685(0x2239);
    cRam001eca58 = '\x01';
  }
  bVar1 = bRam001ec910;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F7336_toon_setOutline   WASM index 7336  Address 0x807711bb */

void unnamed_function_7336(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 uStack_74;
  undefined3 uStack_70;
  undefined1 uStack_6d;
  char cStack_69;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar2 = unnamed_function_7014(param3,&uStack_10);
  uVar3 = unnamed_function_7010(uVar2);
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 5;
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  uStack_3c = 7;
  uStack_40 = 0x146daf;
  uStack_68 = 1;
  auStack_90 = ZEXT816(0);
  uStack_58 = 0;
  dStack_a0 = (double)uVar3;
  piStack_18 = piStack_14 + 3;
  uStack_98 = 0;
  uStack_80 = 0x700146daf;
  uStack_a8 = CONCAT71(uStack_67,1);
  dStack_60 = dStack_a0;
  auStack_50 = auStack_90;
  unnamed_function_7016(auStack_38,&uStack_80,&uStack_a8);
  cStack_69 = '\a';
  uStack_74 = uRam0014329a;
  uStack_70 = uRam0014329e;
  uStack_6d = 0;
  unnamed_function_7540(&uStack_74,auStack_38);
  if (cStack_69 < '\0') {
    unnamed_function_14769(uStack_74);
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7337_toon_outlineEnabled   WASM index 7337  Address 0x8077147d */

void unnamed_function_7337(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = unnamed_function_7530();
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F7338_toon_setRimLight   WASM index 7338  Address 0x807714b4 */

void unnamed_function_7338(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param2_00;
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 *puStack_2c;
  longlong lStack_28;
  undefined8 **ppuStack_1c;
  int aiStack_18 [2];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  param2_00 = iRam001ec8f0;
  bRam001de139 = (byte)uVar1;
  if (iRam001ec8f0 != 0) {
    puStack_2c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_2c + 0xd) = 0;
    *puStack_2c = CONCAT35(uRam00140ab5,uRam00140ab0);
    *(ulonglong *)((int)puStack_2c + 5) = CONCAT53(uRam00140ab8,uRam00140ab5);
    lStack_28 = -0x7fffffeffffffff3;
    ppuStack_1c = &puStack_2c;
    unnamed_function_945(aiStack_18,param2_00,&ppuStack_1c);
    pbVar2 = *(byte **)(aiStack_18[0] + 0x1c);
    uVar3 = (uint)bRam001de139;
    *(double *)(pbVar2 + 8) = (double)((uVar3 ^ 1) & 1);
    if ((*pbVar2 & 0xfe) == 2) {
      *(uint *)(pbVar2 + 0x88) = uVar3 ^ 1;
    }
    if (lStack_28 < 0) {
      unnamed_function_14769(puStack_2c);
    }
  }
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7339_toon_rimLightOn   WASM index 7339  Address 0x807715f4 */

void unnamed_function_7339(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  
  bVar1 = bRam001de139;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F7340_toon_setPropWind   WASM index 7340  Address 0x8077162f */

void unnamed_function_7340(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001de138 = (undefined1)uVar1;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7341_toon_propWindOn   WASM index 7341  Address 0x807716a6 */

void unnamed_function_7341(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  
  bVar1 = bRam001de138;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F7342_toon_setFusionFx   WASM index 7342  Address 0x807716e1 */

void unnamed_function_7342(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001de0b8 = (undefined1)uVar1;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7343_toon_setHairCollide   WASM index 7343  Address 0x80771758 */

void unnamed_function_7343(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001de13b = (undefined1)uVar1;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7344_toon_shatter_setEnabled   WASM index 7344  Address 0x807717cf */

void unnamed_function_7344(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001de13a = (undefined1)uVar1;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7345_toon_shatter_enabled   WASM index 7345  Address 0x80771846 */

void unnamed_function_7345(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  
  bVar1 = bRam001de13a;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F7346_toon_shadows_setEnabled   WASM index 7346  Address 0x80771882 */

void unnamed_function_7346(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar2 = unnamed_function_7014(param3,&uStack_10);
  uVar2 = unnamed_function_7010(uVar2);
  if (cRam001e550a == '\0') {
    uRam001e54e8 = 0x3fdb22cd56d87d7d;
    uRam001e54f0 = 0x3feb22cd56d87d7d;
    uRam001e54f8 = 0x3fd45a1a01225e1d;
    uRam001e5500 = 0x4028000000000000;
    iRam001e54dc = 0;
    iRam001e54d8 = 0;
    uRam001e54e0 = 0;
    uRam001e5508 = 0;
    cRam001e5509 = '\0';
    unnamed_function_14685(0x2237);
    cRam001e550a = '\x01';
  }
  uVar3 = (undefined1)uVar2;
  uRam001e5508 = uVar3;
  if (cRam001e5509 != '\0') {
    *(undefined1 *)(iRam001e54dc + 0x1f1) = uVar3;
    iVar1 = iRam001e54d8;
    *(undefined1 *)(iRam001e54d8 + 0x42) = 1;
    *(undefined1 *)(iVar1 + 0x40) = uVar3;
  }
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7347_toon_shadows_isEnabled   WASM index 7347  Address 0x807719c7 */

void unnamed_function_7347(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  
  if (cRam001e550a == '\0') {
    uRam001e54e8 = 0x3fdb22cd56d87d7d;
    uRam001e54f0 = 0x3feb22cd56d87d7d;
    uRam001e54f8 = 0x3fd45a1a01225e1d;
    uRam001e5500 = 0x4028000000000000;
    uRam001e54dc = 0;
    uRam001e54d8 = 0;
    uRam001e54e0 = 0;
    bRam001e5508 = 0;
    uRam001e5509 = 0;
    unnamed_function_14685(0x2237);
    cRam001e550a = '\x01';
  }
  bVar1 = bRam001e5508;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F7348_toon_shadows_radius   WASM index 7348  Address 0x80771a9b */

void unnamed_function_7348(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  
  if (cRam001e550a == '\0') {
    uRam001e54e8 = 0x3fdb22cd56d87d7d;
    uRam001e54f0 = 0x3feb22cd56d87d7d;
    uRam001e54f8 = 0x3fd45a1a01225e1d;
    uRam001e5500 = 0x4028000000000000;
    uRam001e54dc = 0;
    uRam001e54d8 = 0;
    uRam001e54e0 = 0;
    uRam001e5508 = 0;
    uRam001e5509 = 0;
    unnamed_function_14685(0x2237);
    cRam001e550a = '\x01';
  }
  uVar1 = uRam001e5500;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7349_toon_shadows_detach   WASM index 7349  Address 0x80771b6f */

void unnamed_function_7349(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_7505();
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7350_toon_setSkyTint   WASM index 7350  Address 0x80771bad */

void unnamed_function_7350(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined8 *param2_00;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_1c = 5;
  uStack_20 = 0x137288;
  uStack_8 = 0x3ff0000000000000;
  uStack_10 = 0x3ff0000000000000;
  uStack_18 = 0x3ff0000000000000;
  uStack_28 = 0x500137288;
  param2_00 = &uStack_18;
  param1_00 = unnamed_function_7014(param3,&uStack_28);
  iVar1 = unnamed_function_7351(param1_00,param2_00);
  if (iVar1 == 0) {
    param2_00 = (undefined8 *)0x0;
  }
  unnamed_function_7526(param2_00);
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7351   WASM index 7351  Address 0x80771c5e */

uint unnamed_function_7351(byte *param1,undefined1 (*param2) [16])

{
  char cVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar4 = *param1;
  if (bVar4 == 4) {
    uVar5 = unnamed_function_7011(param1);
    if (2 < uVar5) {
      pcVar7 = (char *)unnamed_function_7012(param1,0);
      cVar1 = *pcVar7;
      uVar9 = *(undefined8 *)(pcVar7 + 8);
      pcVar7 = (char *)unnamed_function_7012(param1,1);
      uVar8 = *(undefined8 *)(pcVar7 + 8);
      cVar2 = *pcVar7;
      pcVar7 = (char *)unnamed_function_7012(param1,2);
      uVar10 = *(undefined8 *)(pcVar7 + 8);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar9 = 0;
      }
      *(undefined8 *)*param2 = uVar9;
      if (1 < (byte)(cVar2 - 1U)) {
        uVar8 = 0;
      }
      *(undefined8 *)(*param2 + 8) = uVar8;
      if (1 < (byte)(*pcVar7 - 1U)) {
        uVar10 = 0;
      }
      *(undefined8 *)param2[1] = uVar10;
      return 1;
    }
    bVar4 = *param1;
  }
  if (bVar4 == 5) {
    uStack_4 = 1;
    uStack_8 = 0x13848a;
    uStack_40 = 0x10013848a;
    iVar6 = unnamed_function_7015(param1,&uStack_40);
    if (iVar6 != 0) {
      uStack_c = 1;
      uStack_10 = 0x13848a;
      uStack_48 = 0x10013848a;
      pcVar7 = (char *)unnamed_function_7014(param1,&uStack_48);
      uStack_14 = 1;
      uStack_18 = 0x14045a;
      uVar8 = *(undefined8 *)(pcVar7 + 8);
      cVar1 = *pcVar7;
      uStack_50 = 0x10014045a;
      pcVar7 = (char *)unnamed_function_7014(param1,&uStack_50);
      uStack_1c = 1;
      uStack_20 = 0x148168;
      uVar9 = *(undefined8 *)(pcVar7 + 8);
      cVar2 = *pcVar7;
      uStack_58 = 0x100148168;
      pcVar7 = (char *)unnamed_function_7014(param1,&uStack_58);
      uVar10 = *(undefined8 *)(pcVar7 + 8);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar9 = 0;
      }
      *(undefined8 *)(*param2 + 8) = uVar9;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar8 = 0;
      }
      *(undefined8 *)*param2 = uVar8;
      if (1 < (byte)(*pcVar7 - 1U)) {
        uVar10 = 0;
      }
      *(undefined8 *)param2[1] = uVar10;
      return 1;
    }
    bVar4 = *param1;
  }
  bVar3 = (bVar4 & 0xfe) == 2;
  if (bVar3) {
    unnamed_function_7372(auStack_38,param1);
    *(undefined8 *)param2[1] = uStack_28;
    *param2 = auStack_38;
  }
  return (uint)bVar3;
}



/* F7352_toon_setEnvTint   WASM index 7352  Address 0x80771e96 */

void unnamed_function_7352(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined8 *param2_00;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_1c = 5;
  uStack_20 = 0x137288;
  uStack_8 = 0x3ff0000000000000;
  uStack_10 = 0x3ff0000000000000;
  uStack_18 = 0x3ff0000000000000;
  uStack_28 = 0x500137288;
  param2_00 = &uStack_18;
  param1_00 = unnamed_function_7014(param3,&uStack_28);
  iVar1 = unnamed_function_7351(param1_00,param2_00);
  if (iVar1 == 0) {
    param2_00 = (undefined8 *)0x0;
  }
  unnamed_function_7527(param2_00);
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7353_toon_setRimDir   WASM index 7353  Address 0x80771f47 */

void unnamed_function_7353(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined1 *param1_00;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = (undefined1 *)0x0;
  uStack_3c = 3;
  uStack_40 = 0x1376f7;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  uStack_48 = 0x3001376f7;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_48);
  cVar1 = *pcVar2;
  if (cVar1 == '\x04') {
    uVar3 = unnamed_function_7011(pcVar2);
    if (uVar3 < 3) {
      cVar1 = *pcVar2;
      goto code_r0x80772014;
    }
    pcVar5 = (char *)unnamed_function_7012(pcVar2,0);
    uVar7 = *(undefined8 *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      uVar7 = 0;
    }
    pcVar5 = (char *)unnamed_function_7012(pcVar2,1);
    uVar6 = *(undefined8 *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      uVar6 = 0;
    }
    pcVar2 = (char *)unnamed_function_7012(pcVar2,2);
  }
  else {
code_r0x80772014:
    if (cVar1 != '\x05') goto code_r0x8077213e;
    uStack_4 = 1;
    uStack_8 = 0x12f853;
    uStack_50 = 0x10012f853;
    iVar4 = unnamed_function_7015(pcVar2,&uStack_50);
    if (iVar4 == 0) goto code_r0x8077213e;
    uStack_c = 1;
    uStack_10 = 0x12f853;
    uStack_58 = 0x10012f853;
    pcVar5 = (char *)unnamed_function_7014(pcVar2,&uStack_58);
    uStack_14 = 1;
    uStack_18 = 0x12f06b;
    uVar7 = *(undefined8 *)(pcVar5 + 8);
    cVar1 = *pcVar5;
    uStack_60 = 0x10012f06b;
    pcVar5 = (char *)unnamed_function_7014(pcVar2,&uStack_60);
    uStack_1c = 1;
    uStack_20 = 0x12e198;
    uVar6 = *(undefined8 *)(pcVar5 + 8);
    uStack_68 = 0x10012e198;
    if (1 < (byte)(cVar1 - 1U)) {
      uVar7 = 0;
    }
    if (1 < (byte)(*pcVar5 - 1U)) {
      uVar6 = 0;
    }
    pcVar2 = (char *)unnamed_function_7014(pcVar2,&uStack_68);
  }
  auStack_38._8_8_ = uVar6;
  auStack_38._0_8_ = uVar7;
  uVar8 = (undefined4)*(undefined8 *)(pcVar2 + 8);
  uVar9 = (undefined4)((ulonglong)*(undefined8 *)(pcVar2 + 8) >> 0x20);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uVar8 = 0;
    uVar9 = 0;
  }
  uStack_28 = CONCAT44(uVar9,uVar8);
  param1_00 = auStack_38;
code_r0x8077213e:
  unnamed_function_7528(param1_00);
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7354_toon_setToonTime   WASM index 7354  Address 0x80772185 */

void unnamed_function_7354(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  double param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x133f4f;
  uStack_10 = 0x100133f4f;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0.0;
  }
  unnamed_function_7534(param1_00);
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7355_toon_setPropTime   WASM index 7355  Address 0x80772213 */

void unnamed_function_7355(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  double param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x133f4f;
  uStack_10 = 0x100133f4f;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0.0;
  }
  unnamed_function_7536(param1_00);
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7356_toon_setFusionTime   WASM index 7356  Address 0x807722a1 */

void unnamed_function_7356(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  double param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x133f4f;
  uStack_10 = 0x100133f4f;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0.0;
  }
  unnamed_function_7535(param1_00);
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7357_toon_profiles   WASM index 7357  Address 0x8077232f */

void unnamed_function_7357(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puStack_84;
  undefined8 **ppuStack_80;
  undefined8 *puStack_7c;
  undefined8 **ppuStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 *puStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar6 = 0;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  iStack_4 = 0;
  puStack_c = (undefined8 *)0x0;
  iStack_8 = 0;
  if (cRam001eca58 == '\0') {
    unnamed_function_7523();
    unnamed_function_14685(0x2239);
    cRam001eca58 = '\x01';
  }
  piVar2 = (int *)0x1c0b84;
  if (cRam001eca30 == '\x05') {
    piVar2 = piRam001eca50;
  }
  if (piVar2[1] != 0) {
    iVar3 = piVar2[1] * 0x38;
    puVar4 = (undefined8 *)*piVar2;
    puVar5 = (undefined8 *)0x0;
    do {
      puStack_84 = (undefined8 *)((int)puVar5 + iVar6 * 0xc);
      ppuStack_80 = &puStack_84;
      puStack_7c = puVar4;
      ppuStack_78 = &puStack_c;
      if (iVar6 == iStack_4) {
        unnamed_function_174(&ppuStack_80);
      }
      else {
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puStack_84,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
        }
        else {
          *(undefined4 *)(puStack_84 + 1) = *(undefined4 *)(puVar4 + 1);
          *puStack_84 = *puVar4;
        }
        puStack_84 = (undefined8 *)((int)puStack_84 + 0xc);
      }
      iVar6 = ((int)puStack_84 - (int)puStack_c) / 0xc;
      puVar4 = puVar4 + 7;
      iVar3 = iVar3 + -0x38;
      puVar5 = puStack_c;
      iStack_8 = iVar6;
    } while (iVar3 != 0);
  }
  if (iStack_8 != 0) {
    iVar6 = iStack_8 * 0xc;
    puVar5 = puStack_c;
    do {
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_48,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_40 = *(int *)(puVar5 + 1);
        uStack_48 = *puVar5;
      }
      uStack_30 = 0;
      uStack_38 = 3;
      puStack_24 = (undefined4 *)export::_Znwm(0x18);
      *puStack_24 = 0x174328;
      *(undefined8 *)(puStack_24 + 1) = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      puStack_24[5] = iStack_40;
      *(undefined8 *)(puStack_24 + 3) = uStack_48;
      puStack_28 = puStack_24 + 3;
      uStack_48 = 0;
      iStack_40 = 0;
      uStack_50 = 0;
      auStack_70._1_7_ = uStack_37;
      auStack_70[0] = uStack_38;
      auStack_70._8_8_ = uStack_30;
      auStack_60._4_4_ = puStack_24;
      auStack_60._0_4_ = puStack_28;
      auStack_60._8_8_ = 0;
      unnamed_function_7013(param1,auStack_70);
      if (iStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
      puVar5 = (undefined8 *)((int)puVar5 + 0xc);
      iVar6 = iVar6 + -0xc;
    } while (iVar6 != 0);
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
    _puStack_c = CONCAT44(((int)puVar5 - (int)puStack_c) / 0xc,puStack_c);
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F7358_toon_leakCount   WASM index 7358  Address 0x8077267f */

void unnamed_function_7358(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  
  dVar1 = unnamed_function_7572();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7359_toon_arcCount   WASM index 7359  Address 0x807726b6 */

void unnamed_function_7359(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  
  dVar1 = unnamed_function_7399();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7360_toon_reflectLevels   WASM index 7360  Address 0x807726ee */

void unnamed_function_7360(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_4e0;
  undefined1 auStack_4d8 [704];
  undefined1 *puStack_218;
  undefined4 uStack_214;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined1 uStack_28;
  uint7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar8 = 0;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar4;
  *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
  if (cRam001e54a8 == '\0') {
    puStack_218 = auStack_4d8;
    memory_copy(0,0,0x2c0,0x1c25b0,puStack_218);
    uStack_214 = 0xb;
    uStack_4e0 = CONCAT44(0xb,puStack_218);
    unnamed_function_7493(&uStack_4e0);
    unnamed_function_14685(0x222e);
    cRam001e54a8 = '\x01';
  }
  iVar1 = iRam001e549c;
  if (iRam001e54a0 != 0) {
    iVar5 = iRam001e54a0 << 6;
    do {
      pcVar6 = (char *)(iVar8 + iVar1);
      if (*pcVar6 == '\0') {
        uStack_20 = 0;
        uStack_18 = 0;
        uStack_10 = 0;
        uStack_8 = 0;
        uStack_28 = 0;
        uStack_a8 = 0;
        auStack_c8 = ZEXT716(uStack_27) << 8;
        auStack_b8 = ZEXT816(0);
        unnamed_function_7013(param1,auStack_c8);
      }
      else {
        _auStack_38 = ZEXT816(0);
        uStack_48 = 0;
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        uStack_50 = 4;
        puVar4 = (undefined4 *)export::_Znwm(0x18);
        auStack_d8 = ZEXT816(0);
        uStack_68 = 0;
        puVar4[5] = 0;
        *puVar4 = 0x1743b8;
        *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
        uStack_78 = 2;
        auStack_34._0_4_ = puVar4;
        auStack_38 = (undefined1  [4])(puVar4 + 3);
        uStack_e8 = *(undefined8 *)(pcVar6 + 8);
        uStack_f0 = CONCAT71(uStack_77,2);
        uStack_e0 = 0;
        uStack_70 = uStack_e8;
        auStack_60 = auStack_d8;
        unnamed_function_7013(&uStack_50,&uStack_f0);
        uStack_110 = *(undefined8 *)(pcVar6 + 0x10);
        uStack_118 = CONCAT71(uStack_77,uStack_78);
        uStack_108 = uStack_68;
        auStack_100 = auStack_60;
        uStack_70 = uStack_110;
        unnamed_function_7013(&uStack_50,&uStack_118);
        uStack_138 = *(undefined8 *)(pcVar6 + 0x18);
        uStack_140 = CONCAT71(uStack_77,uStack_78);
        uStack_130 = uStack_68;
        auStack_128 = auStack_60;
        uStack_70 = uStack_138;
        unnamed_function_7013(&uStack_50,&uStack_140);
        uStack_160 = *(undefined8 *)(pcVar6 + 0x20);
        uStack_168 = CONCAT71(uStack_77,uStack_78);
        uStack_158 = uStack_68;
        auStack_150 = auStack_60;
        uStack_70 = uStack_160;
        unnamed_function_7013(&uStack_50,&uStack_168);
        uStack_188 = *(undefined8 *)(pcVar6 + 0x28);
        uStack_190 = CONCAT71(uStack_77,uStack_78);
        uStack_180 = uStack_68;
        auStack_178 = auStack_60;
        uStack_70 = uStack_188;
        unnamed_function_7013(&uStack_50,&uStack_190);
        uStack_1b0 = *(undefined8 *)(pcVar6 + 0x30);
        uStack_1b8 = CONCAT71(uStack_77,uStack_78);
        uStack_1a8 = uStack_68;
        auStack_1a0 = auStack_60;
        uStack_70 = uStack_1b0;
        unnamed_function_7013(&uStack_50,&uStack_1b8);
        uStack_1d8 = *(undefined8 *)(pcVar6 + 0x38);
        uStack_1e0 = CONCAT71(uStack_77,uStack_78);
        uStack_1d0 = uStack_68;
        auStack_1c8 = auStack_60;
        uStack_70 = uStack_1d8;
        unnamed_function_7013(&uStack_50,&uStack_1e0);
        auStack_208._1_7_ = uStack_4f;
        auStack_208[0] = uStack_50;
        auStack_208._8_8_ = uStack_48;
        uStack_90 = uStack_40;
        piStack_8c = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        uStack_88 = auStack_38;
        iStack_84 = auStack_34._0_4_;
        if (auStack_34._0_4_ != 0) {
          *(int *)(auStack_34._0_4_ + 4) = *(int *)(auStack_34._0_4_ + 4) + 1;
        }
        uStack_80 = auStack_34._4_4_;
        iStack_7c = auStack_34._8_4_;
        if (auStack_34._8_4_ != 0) {
          *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
        }
        uStack_1e8 = auStack_38._8_8_;
        auStack_1f8._4_4_ = piStack_3c;
        auStack_1f8._0_4_ = uStack_40;
        auStack_1f8._8_4_ = auStack_38;
        auStack_1f8._12_4_ = auStack_34._0_4_;
        auStack_a0 = auStack_208;
        unnamed_function_7013(param1,auStack_208);
        uVar3 = auStack_34._8_4_;
        if (((int *)auStack_34._8_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
          iVar7 = *(int *)(uVar3 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        uVar3 = auStack_34._0_4_;
        if (((int *)auStack_34._0_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
          iVar7 = *(int *)(uVar3 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
      }
      iVar8 = iVar8 + 0x40;
    } while (iVar5 != iVar8);
  }
  return;
}



/* F7361_toon_hatcut_press   WASM index 7361  Address 0x80772d01 */

void unnamed_function_7361(undefined1 *param1,undefined4 param2,char *param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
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
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 auStack_320 [2];
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 uStack_278;
  undefined7 uStack_277;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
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
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = 0;
  if ((*param3 == '\x05') && (*(int *)(*(int *)(param3 + 0x20) + 4) != 0)) {
    uStack_2ac = 0x1de130;
    uStack_2b0 = 0x1452c2;
    uStack_2b4 = 0x1de128;
    uStack_2b8 = 0x13ca34;
    uStack_2bc = 0x1de120;
    uStack_2c0 = 0x143f4e;
    uStack_2c4 = 0x1de118;
    uStack_2c8 = 0x13cd64;
    uStack_2cc = 0x1de110;
    uStack_2d0 = 0x13b2be;
    uStack_2d4 = 0x1de108;
    uStack_2d8 = 0x13fe4c;
    uStack_2dc = 0x1de100;
    uStack_2e0 = 0x145306;
    uStack_2e4 = 0x1de0f8;
    uStack_2e8 = 0x140a43;
    uStack_2ec = 0x1de0f0;
    uStack_2f0 = 0x13893a;
    uStack_2f4 = 0x1de0e8;
    uStack_2f8 = 0x13a2f5;
    auStack_308._8_4_ = 0x144dc0;
    auStack_308._12_4_ = 0x1de0e0;
    auStack_308._0_8_ = 0x1de0d800000000;
    auStack_308._0_4_ = 0x13d6d6;
    uStack_310 = 0x1de0d00013da6e;
    uStack_318 = 0x1de0c800138e32;
    auStack_320[1] = 0x1de0c0;
    auStack_320[0] = 0x13a1d1;
    do {
      uVar5 = *(undefined4 *)((int)auStack_320 + iVar4);
      uStack_328 = uVar5;
      uStack_324 = unnamed_function_14745(uVar5);
      uStack_338 = CONCAT44(uStack_324,uStack_328);
      iVar1 = unnamed_function_7015(param3,&uStack_338);
      if (iVar1 != 0) {
        uStack_330 = uVar5;
        uStack_32c = unnamed_function_14745(uVar5);
        uStack_340 = CONCAT44(uStack_32c,uStack_330);
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_340);
        uVar5 = (undefined4)*(undefined8 *)(pcVar2 + 8);
        uVar6 = (undefined4)((ulonglong)*(undefined8 *)(pcVar2 + 8) >> 0x20);
        if (1 < (byte)(*pcVar2 - 1U)) {
          uVar5 = 0;
          uVar6 = 0;
        }
        **(undefined8 **)((int)auStack_320 + iVar4 + 4) = CONCAT44(uVar6,uVar5);
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != 0x78);
    unnamed_function_7435();
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  auStack_320[0] = CONCAT31(auStack_320[0]._1_3_,2);
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_310 = 0;
  auStack_308 = ZEXT816(0);
  uStack_318 = uRam001de0c0;
  uStack_368 = uRam001de0c0;
  uStack_360 = 0;
  auStack_358 = ZEXT816(0);
  uStack_370 = CONCAT44(auStack_320[1],auStack_320[0]);
  uStack_348 = 0x20013a1d1;
  unnamed_function_7016(param1,&uStack_348,&uStack_370);
  auStack_20 = ZEXT816(0);
  uStack_38 = 2;
  uStack_c = 3;
  uStack_10 = 0x138e32;
  uStack_28 = 0;
  uStack_398 = uRam001de0c8;
  uStack_380 = 0;
  uStack_390 = 0;
  uStack_30 = uRam001de0c8;
  uStack_388 = 0;
  uStack_3a0 = CONCAT71(uStack_37,2);
  uStack_378 = 0x300138e32;
  unnamed_function_7016(param1,&uStack_378,&uStack_3a0);
  auStack_50 = ZEXT816(0);
  uStack_68 = 2;
  uStack_3c = 5;
  uStack_40 = 0x13da6e;
  uStack_58 = 0;
  uStack_3c8 = uRam001de0d0;
  uStack_3b0 = 0;
  uStack_3c0 = 0;
  uStack_60 = uRam001de0d0;
  uStack_3b8 = 0;
  uStack_3d0 = CONCAT71(uStack_67,2);
  uStack_3a8 = 0x50013da6e;
  unnamed_function_7016(param1,&uStack_3a8,&uStack_3d0);
  auStack_80 = ZEXT816(0);
  uStack_98 = 2;
  uStack_6c = 6;
  uStack_70 = 0x13d6d6;
  uStack_88 = 0;
  uStack_3f8 = uRam001de0d8;
  uStack_3e0 = 0;
  uStack_3f0 = 0;
  uStack_90 = uRam001de0d8;
  uStack_3e8 = 0;
  uStack_400 = CONCAT71(uStack_97,2);
  uStack_3d8 = 0x60013d6d6;
  unnamed_function_7016(param1,&uStack_3d8,&uStack_400);
  auStack_b0 = ZEXT816(0);
  uStack_c8 = 2;
  uStack_9c = 5;
  uStack_a0 = 0x144dc0;
  uStack_b8 = 0;
  uStack_428 = uRam001de0e0;
  uStack_410 = 0;
  uStack_420 = 0;
  uStack_c0 = uRam001de0e0;
  uStack_418 = 0;
  uStack_430 = CONCAT71(uStack_c7,2);
  uStack_408 = 0x500144dc0;
  unnamed_function_7016(param1,&uStack_408,&uStack_430);
  auStack_e0 = ZEXT816(0);
  uStack_f8 = 2;
  uStack_cc = 6;
  uStack_d0 = 0x13a2f5;
  uStack_e8 = 0;
  uStack_458 = uRam001de0e8;
  uStack_440 = 0;
  uStack_450 = 0;
  uStack_f0 = uRam001de0e8;
  uStack_448 = 0;
  uStack_460 = CONCAT71(uStack_f7,2);
  uStack_438 = 0x60013a2f5;
  unnamed_function_7016(param1,&uStack_438,&uStack_460);
  auStack_110 = ZEXT816(0);
  uStack_128 = 2;
  uStack_fc = 4;
  uStack_100 = 0x13893a;
  uStack_118 = 0;
  uStack_488 = uRam001de0f0;
  uStack_470 = 0;
  uStack_480 = 0;
  uStack_120 = uRam001de0f0;
  uStack_478 = 0;
  uStack_490 = CONCAT71(uStack_127,2);
  uStack_468 = 0x40013893a;
  unnamed_function_7016(param1,&uStack_468,&uStack_490);
  auStack_140 = ZEXT816(0);
  uStack_158 = 2;
  uStack_12c = 4;
  uStack_130 = 0x140a43;
  uStack_148 = 0;
  uStack_4b8 = uRam001de0f8;
  uStack_4a0 = 0;
  uStack_4b0 = 0;
  uStack_150 = uRam001de0f8;
  uStack_4a8 = 0;
  uStack_4c0 = CONCAT71(uStack_157,2);
  uStack_498 = 0x400140a43;
  unnamed_function_7016(param1,&uStack_498,&uStack_4c0);
  auStack_170 = ZEXT816(0);
  uStack_188 = 2;
  uStack_15c = 4;
  uStack_160 = 0x145306;
  uStack_178 = 0;
  uStack_4e8 = uRam001de100;
  uStack_4d0 = 0;
  uStack_4e0 = 0;
  uStack_180 = uRam001de100;
  uStack_4d8 = 0;
  uStack_4f0 = CONCAT71(uStack_187,2);
  uStack_4c8 = 0x400145306;
  unnamed_function_7016(param1,&uStack_4c8,&uStack_4f0);
  auStack_1a0 = ZEXT816(0);
  uStack_1b8 = 2;
  uStack_18c = 4;
  uStack_190 = 0x13fe4c;
  uStack_1a8 = 0;
  uStack_518 = uRam001de108;
  uStack_500 = 0;
  uStack_510 = 0;
  uStack_1b0 = uRam001de108;
  uStack_508 = 0;
  uStack_520 = CONCAT71(uStack_1b7,2);
  uStack_4f8 = 0x40013fe4c;
  unnamed_function_7016(param1,&uStack_4f8,&uStack_520);
  auStack_1d0 = ZEXT816(0);
  uStack_1e8 = 2;
  uStack_1bc = 3;
  uStack_1c0 = 0x13b2be;
  uStack_1d8 = 0;
  uStack_548 = uRam001de110;
  uStack_530 = 0;
  uStack_540 = 0;
  uStack_1e0 = uRam001de110;
  uStack_538 = 0;
  uStack_550 = CONCAT71(uStack_1e7,2);
  uStack_528 = 0x30013b2be;
  unnamed_function_7016(param1,&uStack_528,&uStack_550);
  auStack_200 = ZEXT816(0);
  uStack_218 = 2;
  uStack_1ec = 5;
  uStack_1f0 = 0x13cd64;
  uStack_208 = 0;
  uStack_578 = uRam001de118;
  uStack_560 = 0;
  uStack_570 = 0;
  uStack_210 = uRam001de118;
  uStack_568 = 0;
  uStack_580 = CONCAT71(uStack_217,2);
  uStack_558 = 0x50013cd64;
  unnamed_function_7016(param1,&uStack_558,&uStack_580);
  auStack_230 = ZEXT816(0);
  uStack_248 = 2;
  uStack_21c = 4;
  uStack_220 = 0x143f4e;
  uStack_238 = 0;
  uStack_5a8 = uRam001de120;
  uStack_590 = 0;
  uStack_5a0 = 0;
  uStack_240 = uRam001de120;
  uStack_598 = 0;
  uStack_5b0 = CONCAT71(uStack_247,2);
  uStack_588 = 0x400143f4e;
  unnamed_function_7016(param1,&uStack_588,&uStack_5b0);
  auStack_260 = ZEXT816(0);
  uStack_278 = 2;
  uStack_24c = 4;
  uStack_250 = 0x13ca34;
  uStack_268 = 0;
  uStack_5d8 = uRam001de128;
  uStack_5c0 = 0;
  uStack_5d0 = 0;
  uStack_270 = uRam001de128;
  uStack_5c8 = 0;
  uStack_5e0 = CONCAT71(uStack_277,2);
  uStack_5b8 = 0x40013ca34;
  unnamed_function_7016(param1,&uStack_5b8,&uStack_5e0);
  auStack_290 = ZEXT816(0);
  uStack_2a8 = 2;
  uStack_27c = 4;
  uStack_280 = 0x1452c2;
  uStack_298 = 0;
  uStack_608 = uRam001de130;
  uStack_5f0 = 0;
  uStack_600 = 0;
  uStack_2a0 = uRam001de130;
  uStack_5f8 = 0;
  uStack_610 = CONCAT71(uStack_2a7,2);
  uStack_5e8 = 0x4001452c2;
  unnamed_function_7016(param1,&uStack_5e8,&uStack_610);
  return;
}



/* F7362   WASM index 7362  Address 0x80773884 */

void unnamed_function_7362(undefined4 param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  piVar3 = (int *)*param2;
  while (piVar3 != param2 + 1) {
    piStack_10 = piVar3 + 4;
    uStack_4 = param1;
    unnamed_function_1250(aiStack_c,&uStack_4,piStack_10,&piStack_10);
    uVar4 = piVar3[7];
    iVar5 = piVar3[8];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(undefined4 *)(aiStack_c[0] + 0x1c) = uVar4;
    piVar6 = *(int **)(aiStack_c[0] + 0x20);
    *(int *)(aiStack_c[0] + 0x20) = iVar5;
    if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = (int *)piVar3[1];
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
        piVar3 = piVar6;
        piVar6 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F7363   WASM index 7363  Address 0x80773995 */

void unnamed_function_7363(int *param1,int param2,int *param3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *param1_00;
  uint uVar4;
  int *param2_00;
  uint uVar5;
  
  piVar2 = *(int **)(param2 + 0x1b4);
  if (piVar2 != (int *)0x0) {
    uVar4 = (uint)*(char *)((int)param3 + 0xb);
    uVar3 = param3[1];
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar4) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        uVar4 = (uint)*(char *)((int)piVar2 + 0x1b);
        param2_00 = (int *)piVar2[4];
        if (-1 < (int)uVar4) {
          param2_00 = piVar2 + 4;
        }
        uVar5 = piVar2[5];
        if (-1 < (int)uVar4) {
          uVar5 = uVar4;
        }
        uVar4 = uVar5;
        if (uVar3 <= uVar5) {
          uVar4 = uVar3;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,uVar4);
        if (iVar1 != 0) break;
        if (uVar3 == uVar5) {
          if (piVar2 != (int *)(param2 + 0x1b4)) {
            *param1 = piVar2[7];
            iVar1 = piVar2[8];
            param1[1] = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            return;
          }
          goto code_r0x80773a6d;
        }
        if (uVar3 < uVar5) goto code_r0x80773a25;
code_r0x80773a62:
        piVar2 = (int *)piVar2[1];
        if (piVar2 == (int *)0x0) goto code_r0x80773a6d;
      }
      if (-1 < iVar1) goto code_r0x80773a62;
code_r0x80773a25:
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
code_r0x80773a6d:
  param1[0] = 0;
  param1[1] = 0;
  return;
}



/* F7364   WASM index 7364  Address 0x80773a77 */

void unnamed_function_7364
               (int *param1,undefined4 param2,undefined4 param3,undefined4 param4,undefined4 param5)

{
  int iVar1;
  int iVar2;
  undefined1 *puStack_c;
  ulonglong uStack_8;
  
  puStack_c = (undefined1 *)export::_Znwm(4);
  puStack_c[3] = (undefined1)param5;
  puStack_c[2] = (undefined1)param4;
  puStack_c[1] = (undefined1)param3;
  *puStack_c = (undefined1)param2;
  uStack_8 = 0x400000004;
  unnamed_function_6946(param1,&puStack_c,1,1,0x3ff,0x3f1);
  if (puStack_c != (undefined1 *)0x0) {
    uStack_8 = uStack_8 & 0xffffffff00000000;
    unnamed_function_14769(puStack_c);
  }
  iVar1 = *param1;
  *(int *)(iVar1 + 0xfc) = *(int *)(iVar1 + 0xfc) + 1;
  iVar2 = *(int *)(iVar1 + 0x154);
  if (*(int *)(iVar1 + 0x154) == 0) {
    iVar2 = iVar1;
  }
  if (*(char *)(iVar2 + 0x174) == '\0') {
    *(int *)(iVar2 + 0x15c) = *(int *)(iVar2 + 0x15c) + 1;
  }
  return;
}



/* F7365   WASM index 7365  Address 0x80773b2b */

void unnamed_function_7365(int *param1,undefined4 *param2,undefined8 *param3,undefined8 *param4)

{
  int iVar1;
  int *piVar2;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  int **ppiStack_4;
  
  piVar2 = (int *)*param2;
  iStack_c = param2[1];
  iStack_8 = param2[2];
  piStack_10 = &iStack_c;
  if (iStack_8 != 0) {
    *(undefined8 *)(param2 + 1) = 0;
    *param2 = param2 + 1;
    *(int **)(iStack_c + 8) = piStack_10;
    piStack_10 = piVar2;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_18 = *(int *)(param3 + 1);
    uStack_20 = *param3;
  }
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    iStack_28 = *(int *)(param4 + 1);
    uStack_30 = *param4;
  }
  unnamed_function_6783(param1,&piStack_10,&uStack_20,&uStack_30);
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  ppiStack_4 = &piStack_10;
  unnamed_function_947(&ppiStack_4,iStack_c);
  iVar1 = *param1;
  *(undefined1 *)(iVar1 + 0x1cc) = 0;
  *(undefined1 *)(iVar1 + 0xa1) = 0;
  return;
}



/* F7366   WASM index 7366  Address 0x80773c6f */

void unnamed_function_7366(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  unnamed_function_6792(param1,param2);
  iVar1 = *param1;
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0x1ec) = 0;
  iVar2 = *(int *)(iVar1 + 0x1f0);
  *(undefined4 *)(iVar1 + 0x1f0) = 0x1743cc;
  uVar3 = *(uint *)(iVar2 + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(iVar1 + 0x1e4));
    iVar1 = *param1;
  }
  *(undefined4 *)(iVar1 + 0x1fc) = 0;
  iVar2 = *(int *)(iVar1 + 0x200);
  *(undefined4 *)(iVar1 + 0x200) = 0x1743cc;
  uVar3 = *(uint *)(iVar2 + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(iVar1 + 500));
  }
  return;
}



/* F7367   WASM index 7367  Address 0x80773ce8 */

void unnamed_function_7367(undefined8 *param1,undefined4 *param2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int param2_00;
  uint uVar9;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  iVar3 = param2[1];
  if (iVar3 != 0) {
    piVar4 = (int *)*param2;
    uVar9 = (uint)*(char *)((int)piVar4 + 0xb);
    piVar5 = (int *)*piVar4;
    if (-1 < (int)uVar9) {
      piVar5 = piVar4;
    }
    uVar6 = piVar4[1];
    if (-1 < (int)uVar9) {
      uVar6 = uVar9;
    }
    if (uVar6 < 0xb) {
      if (uVar6 != 0) {
        if (uVar6 != 0) {
          memory_copy(0,0,uVar6,piVar5,param1);
        }
        if (*(char *)((int)param1 + 0xb) < '\0') {
          *(uint *)((int)param1 + 4) = uVar6;
        }
        else {
          *(char *)((int)param1 + 0xb) = (char)uVar6;
        }
        *(undefined1 *)((int)param1 + uVar6) = 0;
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (param1,10,uVar6 - 10,0,0,0,uVar6,piVar5);
    }
    if (iVar3 != 1) {
      iVar3 = iVar3 * 0xc + -0xc;
      do {
        piVar2 = piVar4 + 3;
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,10);
        uVar9 = (uint)*(char *)((int)piVar4 + 0x17);
        piVar5 = (int *)*piVar2;
        if (-1 < (int)uVar9) {
          piVar5 = piVar2;
        }
        uVar6 = piVar4[4];
        if (-1 < (int)uVar9) {
          uVar6 = uVar9;
        }
        param2_00 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          param2_00 = 10;
        }
        iVar8 = *(int *)((int)param1 + 4);
        if (bVar1) {
          iVar8 = (int)*(char *)((int)param1 + 0xb);
        }
        if ((uint)(param2_00 - iVar8) < uVar6) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,param2_00,(uVar6 + iVar8) - param2_00,iVar8,iVar8,0,uVar6,piVar5);
        }
        else if (uVar6 != 0) {
          puVar7 = *(undefined8 **)param1;
          if (bVar1) {
            puVar7 = param1;
          }
          if (uVar6 != 0) {
            memory_copy(0,0,uVar6,piVar5,iVar8 + (int)puVar7);
          }
          iVar8 = uVar6 + iVar8;
          if (*(char *)((int)param1 + 0xb) < '\0') {
            *(int *)((int)param1 + 4) = iVar8;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
          }
          *(undefined1 *)(iVar8 + (int)puVar7) = 0;
        }
        iVar3 = iVar3 + -0xc;
        piVar4 = piVar2;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* F7368   WASM index 7368  Address 0x80773e8c */

void unnamed_function_7368(int *param1,double param2,undefined4 param3)

{
  uint uVar1;
  int iVar2;
  undefined4 auStack_50 [2];
  double dStack_48;
  undefined1 auStack_40 [64];
  
  auStack_50[0] = param3;
  dStack_48 = param2;
  unnamed_function_14718(auStack_40,0x40,0x140d22,auStack_50);
  uVar1 = unnamed_function_14745(auStack_40);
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
      memory_copy(0,0,uVar1,auStack_40,param1);
    }
    *(undefined1 *)((int)param1 + uVar1) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7369   WASM index 7369  Address 0x80773f40 */

double unnamed_function_7369(char *param1,double param2)

{
  char cVar1;
  bool bVar2;
  undefined4 ***param1_00;
  uint uVar3;
  uint uVar4;
  double dVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar16 = 0;
  uVar4 = 0;
  dVar5 = NAN;
  cVar1 = *param1;
  if (cVar1 == '\x02') {
    dVar5 = *(double *)(param1 + 8);
    goto code_r0x80774326;
  }
  if (cVar1 != '\x03') {
    if (((cVar1 == '\x04') && (iVar6 = unnamed_function_7011(param1), iVar6 != 0)) &&
       (pcVar11 = (char *)unnamed_function_7012(param1,0), *pcVar11 == '\x02')) {
      pcVar11 = (char *)unnamed_function_7012(param1,0);
      dVar5 = *(double *)(pcVar11 + 8);
      if (1 < (byte)(*pcVar11 - 1U)) {
        dVar5 = 0.0;
      }
    }
    goto code_r0x80774326;
  }
  puVar8 = (undefined4 *)0x1c0b90;
  if (*param1 == '\x03') {
    puVar8 = *(undefined4 **)(param1 + 0x10);
  }
  puVar9 = (undefined4 *)*puVar8;
  uVar17 = (uint)*(char *)((int)puVar8 + 0xb);
  bVar2 = -1 < (int)uVar17;
  uVar10 = puVar8[1];
  if (bVar2) {
    uVar10 = uVar17;
  }
  if (uVar10 != 0) {
    uVar19 = uVar4;
    puVar18 = puVar9;
    if (bVar2) {
      puVar18 = puVar8;
    }
    do {
      if (4 < *(byte *)((int)puVar18 + uVar19) - 9 && *(byte *)((int)puVar18 + uVar19) != 0x20) {
        puVar18 = puVar9;
        if (-1 < (int)uVar17) {
          puVar18 = puVar8;
        }
        if ((*(char *)((int)puVar18 + uVar19) == '+') ||
           (uVar16 = uVar19, *(char *)((int)puVar18 + uVar19) == '-')) {
          uVar16 = uVar19 + 1;
        }
        uVar4 = uVar19;
        if (uVar10 < uVar16) goto code_r0x807742f9;
        break;
      }
      uVar19 = uVar19 + 1;
      uVar16 = uVar10;
      uVar4 = uVar10;
    } while (uVar10 != uVar19);
  }
  if (bVar2) {
    puVar9 = puVar8;
  }
  uVar19 = uVar10 - uVar16;
  uVar17 = uVar19;
  if (7 < uVar19) {
    uVar17 = 8;
  }
  iVar6 = unnamed_function_14743((int)puVar9 + uVar16,0x12e3ee,uVar17);
  if (7 < uVar19 && iVar6 == 0) {
    dVar5 = -INFINITY;
    if (*(char *)(uVar4 + (int)puVar9) != '-') {
      dVar5 = INFINITY;
    }
    goto code_r0x80774326;
  }
  if (uVar10 <= uVar16) goto code_r0x80774326;
  uVar17 = 0;
  do {
    pcVar11 = (char *)(uVar17 + (int)puVar9 + uVar16);
    if ((*pcVar11 < '0') || ('9' < *pcVar11)) {
      uVar12 = uVar17 + uVar16;
      uVar19 = uVar17;
      uVar3 = uVar12;
      if ((*(char *)(uVar12 + (int)puVar9) != '.') ||
         (uVar13 = uVar12 + 1, uVar3 = uVar13, uVar10 <= uVar13)) goto code_r0x80774134;
      iVar6 = 0;
      uVar14 = uVar17;
      goto code_r0x807740d3;
    }
    uVar17 = uVar17 + 1;
    uVar12 = uVar10;
  } while (uVar19 != uVar17);
  goto code_r0x807741f9;
  while( true ) {
    if ('9' < *pcVar11) {
      uVar19 = uVar17 + iVar6;
      uVar3 = uVar17 + iVar6 + uVar16 + 1;
      break;
    }
    uVar13 = uVar13 + 1;
    uVar14 = uVar14 + 1;
    iVar15 = iVar6 + uVar12;
    iVar6 = iVar6 + 1;
    uVar19 = uVar10 + (uVar16 ^ 0xffffffff);
    uVar3 = uVar10;
    if (uVar10 <= iVar15 + 2U) break;
code_r0x807740d3:
    pcVar11 = (char *)((int)puVar9 + iVar6 + uVar12 + 1);
    uVar19 = uVar14;
    uVar3 = uVar13;
    if (*pcVar11 < '0') break;
  }
code_r0x80774134:
  if (uVar19 == 0) goto code_r0x80774326;
  uVar12 = uVar3;
  if ((uVar3 < uVar10) &&
     ((*(char *)(uVar3 + (int)puVar9) == 'e' || (*(char *)(uVar3 + (int)puVar9) == 'E')))) {
    uVar16 = uVar3 + 1;
    if ((uVar16 < uVar10) &&
       ((*(char *)(uVar16 + (int)puVar9) == '+' || (*(char *)(uVar16 + (int)puVar9) == '-')))) {
      uVar16 = uVar3 + 2;
    }
    if (uVar16 < uVar10) {
      iVar6 = 0;
      uVar17 = uVar16;
      do {
        uVar12 = uVar17;
        iVar15 = iVar6;
        pcVar11 = (char *)((int)puVar9 + iVar15 + uVar16);
        if (*pcVar11 < '0') break;
        if ('9' < *pcVar11) {
          uVar12 = iVar15 + uVar16;
          break;
        }
        uVar17 = uVar12 + 1;
        iVar6 = iVar15 + 1;
        iVar15 = uVar10 - uVar16;
        uVar12 = uVar10;
      } while (uVar10 - uVar16 != iVar6);
      if (iVar15 == 0) {
        uVar12 = uVar3;
      }
    }
  }
code_r0x807741f9:
  if (uVar10 < uVar4) {
code_r0x807742f9:
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar16 = uVar10 - uVar4;
  if (uVar12 - uVar4 <= uVar10 - uVar4) {
    uVar16 = uVar12 - uVar4;
  }
  if (0x7fffffee < uVar16) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar16 < 0xb) {
    uStack_4 = CONCAT13((char)uVar16,(undefined3)uStack_4);
    ppppuVar7 = &pppuStack_c;
  }
  else {
    ppppuVar7 = (undefined4 ****)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar16 & 0x7ffffff0) + 0x80000010;
    pppuStack_c = ppppuVar7;
    uStack_8 = uVar16;
  }
  if (uVar16 != 0) {
    memory_copy(0,0,uVar16,uVar4 + (int)puVar9,ppppuVar7);
  }
  *(undefined1 *)((int)ppppuVar7 + uVar16) = 0;
  iVar6 = uStack_4;
  param1_00 = pppuStack_c;
  ppppuVar7 = (undefined4 ****)pppuStack_c;
  if (-1 < uStack_4) {
    ppppuVar7 = &pppuStack_c;
  }
  dVar5 = unnamed_function_14765(ppppuVar7,0);
  if (iVar6 < 0) {
    unnamed_function_14769(param1_00);
  }
code_r0x80774326:
  if (0xffdfffffffffffff < (ulonglong)((longlong)dVar5 << 1)) {
    dVar5 = param2;
  }
  return dVar5;
}



/* F7370   WASM index 7370  Address 0x80774345 */

uint unnamed_function_7370(undefined4 *param1,int param2,int param3,int param4)

{
  bool bVar1;
  undefined4 *****param1_00;
  undefined4 ******ppppppuVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  uint uVar6;
  uint uVar7;
  double *param3_00;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_14;
  undefined4 *****pppppuStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  iVar4 = 0;
  uStack_14 = 0;
  uVar6 = param1[1];
  uVar7 = (uint)*(byte *)((int)param1 + 0xb);
  do {
    bVar1 = -1 < (char)uVar7;
    if (bVar1) {
      uVar6 = uVar7 & 0xff;
    }
    uVar7 = uStack_14;
    if (uStack_14 < uVar6) {
      puVar8 = (undefined4 *)*param1;
      if (bVar1) {
        puVar8 = param1;
      }
      do {
        uVar7 = uStack_14;
        if (4 < *(byte *)(uStack_14 + (int)puVar8) - 9 && *(byte *)(uStack_14 + (int)puVar8) != 0x20
           ) break;
        uStack_14 = uStack_14 + 1;
        uVar7 = uVar6;
      } while (uVar6 != uStack_14);
    }
    uStack_14 = uVar7;
    uVar7 = uStack_14;
    param3_00 = (double *)(param4 + iVar4 * 8);
    if (param3 == 0) {
      if (uVar6 <= uStack_14) {
        return 0;
      }
      uVar9 = uStack_14;
      puVar8 = (undefined4 *)*param1;
      if (bVar1) {
        puVar8 = param1;
      }
      do {
        uVar11 = uVar9;
        if ((*(char *)(uVar11 + (int)puVar8) < '0') || ('9' < *(char *)(uVar11 + (int)puVar8)))
        break;
        uVar9 = uVar11 + 1;
        uVar11 = uVar6;
      } while (uVar6 != uVar9);
      if (uVar11 == uStack_14) {
        return 0;
      }
      uVar9 = uVar6 - uStack_14;
      if (uVar11 - uStack_14 <= uVar6 - uStack_14) {
        uVar9 = uVar11 - uStack_14;
      }
      if (0x7fffffee < uVar9) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar9 < 0xb) {
        uStack_8 = CONCAT13((char)uVar9,(undefined3)uStack_8);
        ppppppuVar2 = &pppppuStack_10;
      }
      else {
        ppppppuVar2 = (undefined4 ******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar9 & 0x7ffffff0) + 0x80000010;
        pppppuStack_10 = ppppppuVar2;
        uStack_c = uVar9;
      }
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,uVar7 + (int)puVar8,ppppppuVar2);
      }
      *(undefined1 *)((int)ppppppuVar2 + uVar9) = 0;
      iVar3 = uStack_8;
      param1_00 = pppppuStack_10;
      ppppppuVar2 = (undefined4 ******)pppppuStack_10;
      if (-1 < uStack_8) {
        ppppppuVar2 = &pppppuStack_10;
      }
      dVar5 = unnamed_function_14765(ppppppuVar2,0);
      *param3_00 = dVar5;
      if (iVar3 < 0) {
        unnamed_function_14769(param1_00);
      }
    }
    else {
      iVar3 = unnamed_function_7371(param1,&uStack_14,param3_00);
      uVar11 = uStack_14;
      if (iVar3 == 0) goto code_r0x807746bb;
    }
    uVar6 = param1[1];
    uVar7 = (uint)*(char *)((int)param1 + 0xb);
    if (*(char *)(param2 + iVar4) != '\0') {
      uVar9 = uVar6;
      if (-1 < (int)uVar7) {
        uVar9 = uVar7;
      }
      if (uVar9 <= uVar11) {
        return 0;
      }
      puVar8 = (undefined4 *)*param1;
      if (-1 < (int)uVar7) {
        puVar8 = param1;
      }
      if (*(char *)((int)puVar8 + uVar11) != '%') {
        return 0;
      }
      uVar11 = uVar11 + 1;
    }
    uVar9 = uVar6;
    if (-1 < (int)uVar7) {
      uVar9 = uVar7;
    }
    if (uVar11 < uVar9) {
      uVar10 = uVar11;
      puVar8 = (undefined4 *)*param1;
      if (-1 < (int)uVar7) {
        puVar8 = param1;
      }
      do {
        uVar11 = uVar10;
        if (4 < *(byte *)(uVar11 + (int)puVar8) - 9 && *(byte *)(uVar11 + (int)puVar8) != 0x20)
        break;
        uVar10 = uVar11 + 1;
        uVar11 = uVar9;
      } while (uVar9 != uVar10);
    }
    if (iVar4 == 2) {
      uStack_14 = uVar11;
      if (uVar9 <= uVar11) goto code_r0x807746b1;
      puVar8 = (undefined4 *)*param1;
      if (-1 < (int)uVar7) {
        puVar8 = param1;
      }
      if (*(char *)((int)puVar8 + uVar11) != ',') goto code_r0x807746b1;
      uVar11 = uVar11 + 1;
      uStack_14 = uVar11;
      if (uVar9 <= uVar11) goto code_r0x80774647;
      puVar8 = (undefined4 *)*param1;
      if (-1 < (int)uVar7) {
        puVar8 = param1;
      }
      break;
    }
    if (uVar9 <= uVar11) goto code_r0x807746bb;
    puVar8 = (undefined4 *)*param1;
    if (-1 < (int)uVar7) {
      puVar8 = param1;
    }
    if (*(char *)((int)puVar8 + uVar11) != ',') {
      return 0;
    }
    uStack_14 = uVar11 + 1;
    iVar4 = iVar4 + 1;
  } while( true );
  while (uVar11 = uVar11 + 1, uStack_14 = uVar9, uVar9 != uVar11) {
    uStack_14 = uVar11;
    if (4 < *(byte *)((int)puVar8 + uVar11) - 9 && *(byte *)((int)puVar8 + uVar11) != 0x20) break;
  }
code_r0x80774647:
  iVar4 = unnamed_function_7371(param1,&uStack_14,&pppppuStack_10);
  if (iVar4 == 0) {
code_r0x807746bb:
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)*(char *)((int)param1 + 0xb);
    uVar9 = param1[1];
    if (-1 < (int)uVar6) {
      uVar9 = uVar6;
    }
    if (uStack_14 < uVar9) {
      uVar7 = uStack_14;
      puVar8 = (undefined4 *)*param1;
      if (-1 < (int)uVar6) {
        puVar8 = param1;
      }
      do {
        uStack_14 = uVar7;
        if (4 < *(byte *)((int)puVar8 + uStack_14) - 9 && *(byte *)((int)puVar8 + uStack_14) != 0x20
           ) break;
        uVar7 = uStack_14 + 1;
        uStack_14 = uVar9;
      } while (uVar9 != uVar7);
    }
code_r0x807746b1:
    uVar6 = (uint)(uStack_14 == uVar9);
  }
  return uVar6;
}



/* F7371   WASM index 7371  Address 0x807746d2 */

/* WARNING: Type propagation algorithm not settling */

undefined4 unnamed_function_7371(undefined4 *param1,uint *param2,double *param3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *******pppppppuVar4;
  double dVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *******param1_00;
  uint uVar12;
  undefined4 *******pppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar10 = *param2;
  uVar12 = (uint)*(char *)((int)param1 + 0xb);
  uVar8 = param1[1];
  if (-1 < (int)uVar12) {
    uVar8 = uVar12;
  }
  if (uVar10 < uVar8) {
    puVar6 = (undefined4 *)*param1;
    puVar7 = puVar6;
    if (-1 < (int)uVar12) {
      puVar7 = param1;
    }
    cVar1 = *(char *)((int)puVar7 + uVar10);
    uVar3 = uVar10;
    while ('/' < cVar1) {
      puVar7 = puVar6;
      if (-1 < (int)uVar12) {
        puVar7 = param1;
      }
      if ('9' < *(char *)((int)puVar7 + uVar3)) break;
      uVar11 = uVar3 + 1;
      *param2 = uVar11;
      uVar12 = (uint)*(char *)((int)param1 + 0xb);
      uVar8 = param1[1];
      if (-1 < (int)uVar12) {
        uVar8 = uVar12;
      }
      if (uVar8 <= uVar11) {
        uVar3 = uVar3 + 1;
        goto code_r0x8077482d;
      }
      puVar6 = (undefined4 *)*param1;
      puVar7 = puVar6;
      if (-1 < (int)uVar12) {
        puVar7 = param1;
      }
      cVar1 = *(char *)((int)puVar7 + uVar3 + 1);
      uVar3 = uVar11;
    }
    if (-1 < (int)uVar12) {
      puVar6 = param1;
    }
    uVar12 = uVar3;
    if (*(char *)((int)puVar6 + uVar3) == '.') {
      do {
        uVar11 = uVar12;
        uVar12 = uVar11 + 1;
        if ((uVar8 <= uVar12) || (*(char *)(uVar12 + (int)puVar6) < '0')) break;
      } while (*(char *)(uVar12 + (int)puVar6) < ':');
      if (uVar11 == uVar3) {
        if (uVar3 == uVar10) {
          return 0;
        }
      }
      else {
        *param2 = uVar12;
        uVar3 = uVar12;
      }
    }
code_r0x8077482d:
    if (uVar3 == uVar10) {
      uVar9 = 0;
    }
    else {
      uVar12 = (uint)*(char *)((int)param1 + 0xb);
      uVar8 = param1[1];
      if (-1 < (int)uVar12) {
        uVar8 = uVar12;
      }
      if (uVar8 < uVar10) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar11 = uVar8 - uVar10;
      if (uVar3 - uVar10 <= uVar8 - uVar10) {
        uVar11 = uVar3 - uVar10;
      }
      if (0x7fffffee < uVar11) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar6 = (undefined4 *)*param1;
      if (uVar11 < 0xb) {
        uStack_4 = CONCAT13((char)uVar11,(undefined3)uStack_4);
        pppppppuVar4 = &pppppppuStack_c;
      }
      else {
        pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar11 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_c = pppppppuVar4;
        uStack_8 = uVar11;
      }
      if (uVar11 != 0) {
        if (-1 < (int)uVar12) {
          puVar6 = param1;
        }
        memory_copy(0,0,uVar11,(int)puVar6 + uVar10,pppppppuVar4);
      }
      *(undefined1 *)((int)pppppppuVar4 + uVar11) = 0;
      iVar2 = uStack_4;
      pppppppuVar4 = pppppppuStack_c;
      param1_00 = pppppppuStack_c;
      if (-1 < uStack_4) {
        param1_00 = &pppppppuStack_c;
      }
      dVar5 = unnamed_function_14765(param1_00,0);
      *param3 = dVar5;
      if (iVar2 < 0) {
        unnamed_function_14769(pppppppuVar4);
      }
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}



/* F7372   WASM index 7372  Address 0x80774930 */

void unnamed_function_7372(undefined1 (*param1) [16],char *param2)

{
  byte bVar1;
  bool bVar2;
  byte ******param1_00;
  int *******pppppppiVar3;
  undefined4 *******pppppppuVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *param2_00;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  byte *******param1_01;
  byte *******pppppppbVar11;
  uint uVar12;
  undefined4 param1_02;
  int iVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  byte bVar17;
  uint uVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  char cVar24;
  double dVar25;
  ushort uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_31;
  byte ******ppppppbStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  double dStack_20;
  undefined4 ******ppppppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int ******ppppppiStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar14 = 0;
  dVar16 = 0.0;
  cVar24 = *param2;
  if ((cVar24 == '\x01') || (cVar24 == '\x02')) {
    dVar16 = *(double *)(param2 + 8);
  }
  else if (cVar24 == '\x03') {
    *(undefined8 *)param1[1] = 0x3ff0000000000000;
    *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
    *(undefined8 *)*param1 = 0x3ff0000000000000;
    pcVar7 = (char *)0x1c0b90;
    if (*param2 == '\x03') {
      pcVar7 = *(char **)(param2 + 0x10);
    }
    uVar18 = (uint)pcVar7[0xb];
    uVar12 = *(uint *)(pcVar7 + 4);
    if (-1 < (int)uVar18) {
      uVar12 = uVar18;
    }
    if (uVar12 != 0) {
      param2_00 = *(char **)pcVar7;
      pcVar9 = param2_00;
      if (-1 < (int)uVar18) {
        pcVar9 = pcVar7;
      }
      do {
        uVar8 = (uint)(byte)pcVar9[uVar14];
        if ((9 < uVar8 - 0x30 && 0x19 < (uVar8 | 0x20) - 0x61) && (pcVar9[uVar14] != 0x5f)) {
          if (uVar14 == 0) goto code_r0x80774fd1;
          pcVar9 = param2_00;
          if (-1 < (int)uVar18) {
            pcVar9 = pcVar7;
          }
          pcVar10 = pcVar9 + uVar14;
          if (*pcVar10 != '(') goto code_r0x80774fd1;
          uVar12 = (uVar14 ^ 0xffffffff) + uVar12;
          iVar13 = unnamed_function_14742(pcVar10 + 1,0x29,uVar12);
          if (iVar13 == 0) {
            return;
          }
          if (iVar13 - (int)pcVar9 == -1) {
            return;
          }
          if (uVar14 < 0x7fffffef) {
            if (uVar14 < 0xb) {
              uStack_4 = CONCAT13((char)uVar14,(undefined3)uStack_4);
              pppppppiVar3 = &ppppppiStack_c;
            }
            else {
              pppppppiVar3 = (int *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
              uStack_4 = (uVar14 & 0x7ffffff0) + 0x80000010;
              uStack_8 = uVar14;
              ppppppiStack_c = (int ******)pppppppiVar3;
            }
            if (uVar14 != 0) {
              memory_copy(0,0,uVar14,pcVar9,pppppppiVar3);
            }
            *(undefined1 *)(uVar14 + (int)pppppppiVar3) = 0;
            uVar14 = (uVar14 ^ 0xffffffff) + (iVar13 - (int)pcVar9);
            if (uVar14 <= uVar12) {
              uVar12 = uVar14;
            }
            if (uVar12 < 0x7fffffef) {
              if (uVar12 < 0xb) {
                uStack_10 = CONCAT13((char)uVar12,(undefined3)uStack_10);
                pppppppuVar4 = &ppppppuStack_18;
              }
              else {
                pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
                uStack_10 = (uVar12 & 0x7ffffff0) + 0x80000010;
                uStack_14 = uVar12;
                ppppppuStack_18 = pppppppuVar4;
              }
              if (uVar12 != 0) {
                memory_copy(0,0,uVar12,pcVar10 + 1,pppppppuVar4);
              }
              *(undefined1 *)(uVar12 + (int)pppppppuVar4) = 0;
              uVar12 = (uint)uStack_4._3_1_;
              bVar2 = -1 < (int)uVar12;
              uVar14 = uStack_8;
              if (bVar2) {
                uVar14 = uVar12;
              }
              if (uVar14 == 3) {
                pppppppiVar3 = (int *******)ppppppiStack_c;
                if (bVar2) {
                  pppppppiVar3 = &ppppppiStack_c;
                }
                if (*(short *)pppppppiVar3 == 0x6772 && *(char *)((int)pppppppiVar3 + 2) == 'b') {
code_r0x80774f1a:
                  uStack_3a = 0;
                  uStack_3c = 0;
                  iVar13 = unnamed_function_7370(&ppppppuStack_18,&uStack_3c,0,&ppppppbStack_30);
                  if (iVar13 == 0) {
                    iVar13 = unnamed_function_7370(&ppppppuStack_18,0x1c1d8c,0,&ppppppbStack_30);
                    if (iVar13 == 0) goto code_r0x80774f9d;
                    dVar16 = 100.0;
                  }
                  else {
                    dVar16 = 255.0;
                  }
                  if (dVar16 <= dStack_20) {
                    dStack_20 = dVar16;
                  }
                  *(double *)param1[1] = dStack_20 / dVar16;
                  auVar21._8_8_ = dVar16;
                  auVar21._0_8_ = dVar16;
                  auVar22._4_4_ = uStack_2c;
                  auVar22._0_4_ = ppppppbStack_30;
                  auVar22._8_4_ = uStack_28;
                  auVar22._12_4_ = uStack_24;
                  auVar22 = f64x2_pmin(auVar22,auVar21);
                  auVar23._0_8_ = auVar22._0_8_ / dVar16;
                  auVar23._8_8_ = auVar22._8_8_ / dVar16;
                  *param1 = auVar23;
                  goto code_r0x80774f9d;
                }
                pppppppiVar3 = (int *******)ppppppiStack_c;
                if (-1 < (int)uVar12) {
                  pppppppiVar3 = &ppppppiStack_c;
                }
                if (*(short *)pppppppiVar3 != 0x7368 || *(char *)((int)pppppppiVar3 + 2) != 'l')
                goto code_r0x80774bdb;
              }
              else {
                if (uVar14 == 4) {
                  pppppppiVar3 = (int *******)ppppppiStack_c;
                  if (bVar2) {
                    pppppppiVar3 = &ppppppiStack_c;
                  }
                  if (*pppppppiVar3 == (int ******)0x61626772) goto code_r0x80774f1a;
                }
code_r0x80774bdb:
                iVar13 = unnamed_function_677(&ppppppiStack_c,0x14842f);
                if (iVar13 == 0) goto code_r0x80774f9d;
              }
              iVar13 = unnamed_function_7370(&ppppppuStack_18,0x1c1d8f,1,&ppppppbStack_30);
              if (iVar13 != 0) {
                dVar20 = (double)CONCAT44(uStack_2c,ppppppbStack_30) / 360.0;
                dStack_20 = dStack_20 / 100.0;
                dVar16 = 1.0;
                if (dStack_20 <= 1.0) {
                  dVar16 = dStack_20;
                }
                dVar15 = 0.0;
                if (0.0 <= dStack_20) {
                  dVar15 = dVar16;
                }
                dVar25 = (double)CONCAT44(uStack_24,uStack_28) / 100.0;
                dVar16 = 1.0;
                if (dVar25 <= 1.0) {
                  dVar16 = dVar25;
                }
                dVar19 = 0.0;
                if (0.0 <= dVar25) {
                  dVar19 = dVar16;
                }
                if (dVar19 == 0.0) {
                  *(double *)(*param1 + 8) = dVar15;
                  *(double *)param1[1] = dVar15;
                  *(double *)*param1 = dVar15;
                }
                else {
                  dVar16 = dVar15 * (dVar19 + 1.0);
                  if (0.5 < dVar15) {
                    dVar16 = (dVar19 + dVar15) - dVar15 * dVar19;
                  }
                  dVar15 = (dVar15 + dVar15) - dVar16;
                  if (0.0 <= dVar20) {
                    dVar25 = FLOOR(dVar20);
                  }
                  else {
                    dVar25 = CEIL(dVar20);
                  }
                  dVar20 = (dVar20 - dVar25) + 1.0;
                  if (0.0 <= dVar20) {
                    dVar25 = FLOOR(dVar20);
                  }
                  else {
                    dVar25 = CEIL(dVar20);
                  }
                  dVar25 = (double)((ulonglong)ABS(dVar20 - dVar25) |
                                   (ulonglong)dVar20 & 0x8000000000000000);
                  dVar19 = dVar25 + 0.3333333333333333;
                  dVar20 = dVar19 + 1.0;
                  if (0.0 <= dVar19) {
                    dVar20 = dVar19;
                  }
                  dVar19 = dVar20 + -1.0;
                  if (dVar20 <= 1.0) {
                    dVar19 = dVar20;
                  }
                  if (dVar19 < 0.16666666666666666) {
                    dVar20 = (dVar16 - dVar15) * 6.0 * dVar19 + dVar15;
                  }
                  else {
                    dVar20 = dVar16;
                    if ((0.5 <= dVar19) && (dVar20 = dVar15, dVar19 < 0.6666666666666666)) {
                      dVar20 = (dVar16 - dVar15) * 6.0 * (0.6666666666666666 - dVar19) + dVar15;
                    }
                  }
                  *(double *)*param1 = dVar20;
                  dVar20 = dVar25 + 1.0;
                  if (0.0 <= dVar25) {
                    dVar20 = dVar25;
                  }
                  dVar19 = dVar20 + -1.0;
                  if (dVar20 <= 1.0) {
                    dVar19 = dVar20;
                  }
                  if (dVar19 < 0.16666666666666666) {
                    dVar20 = (dVar16 - dVar15) * 6.0 * dVar19 + dVar15;
                  }
                  else {
                    dVar20 = dVar16;
                    if ((0.5 <= dVar19) && (dVar20 = dVar15, dVar19 < 0.6666666666666666)) {
                      dVar20 = (dVar16 - dVar15) * 6.0 * (0.6666666666666666 - dVar19) + dVar15;
                    }
                  }
                  *(double *)(*param1 + 8) = dVar20;
                  dVar25 = dVar25 + -0.3333333333333333;
                  dVar20 = dVar25 + 1.0;
                  if (0.0 <= dVar25) {
                    dVar20 = dVar25;
                  }
                  dVar25 = dVar20 + -1.0;
                  if (dVar20 <= 1.0) {
                    dVar25 = dVar20;
                  }
                  if (dVar25 < 0.16666666666666666) {
                    *(double *)param1[1] = (dVar16 - dVar15) * 6.0 * dVar25 + dVar15;
                  }
                  else {
                    if (0.5 <= dVar25) {
                      if (0.6666666666666666 <= dVar25) {
                        *(double *)param1[1] = dVar15;
                        goto code_r0x80774f9d;
                      }
                      dVar16 = (dVar16 - dVar15) * 6.0 * (0.6666666666666666 - dVar25) + dVar15;
                    }
                    *(double *)param1[1] = dVar16;
                  }
                }
              }
code_r0x80774f9d:
              if (uStack_10 < 0) {
                unnamed_function_14769(ppppppuStack_18);
              }
              if (-1 < uStack_4) {
                return;
              }
              unnamed_function_14769(ppppppiStack_c);
              return;
            }
          }
          goto code_r0x8077536c;
        }
        uVar14 = uVar14 + 1;
      } while (uVar12 != uVar14);
      param2_00 = *(char **)pcVar7;
code_r0x80774fd1:
      pcVar9 = param2_00;
      if (-1 < (int)uVar18) {
        pcVar9 = pcVar7;
      }
      if (*pcVar9 == '#') {
        uVar14 = uVar12 - 1;
        if (0x7fffffee < uVar14) {
code_r0x8077536c:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar12 < 0xc) {
          uStack_28 = CONCAT13((char)uVar14,(undefined3)uStack_28);
          pppppppbVar11 = &ppppppbStack_30;
        }
        else {
          pppppppbVar11 = (byte *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
          uStack_28 = (uVar14 & 0x7ffffff0) + 0x80000010;
          uStack_2c = uVar14;
          ppppppbStack_30 = (byte ******)pppppppbVar11;
        }
        if (uVar14 != 0) {
          memory_copy(0,0,uVar14,pcVar9 + 1,pppppppbVar11);
        }
        *(byte *)((int)pppppppbVar11 + uVar14) = 0;
        pppppppbVar11 = (byte *******)ppppppbStack_30;
        uVar12 = (uint)uStack_28._3_1_;
        uVar14 = uStack_2c;
        if (-1 < (int)uVar12) {
          uVar14 = uVar12;
        }
        if (uVar14 != 0) {
          param1_01 = (byte *******)ppppppbStack_30;
          if (-1 < (int)uVar12) {
            param1_01 = &ppppppbStack_30;
          }
          uVar18 = 0;
          do {
            if (9 < *(byte *)((int)param1_01 + uVar18) - 0x30 &&
                5 < (*(byte *)((int)param1_01 + uVar18) | 0x20) - 0x61) goto code_r0x807751d7;
            uVar18 = uVar18 + 1;
          } while (uVar14 != uVar18);
          if (uVar14 == 3) {
            uStack_4 = CONCAT13(1,(undefined3)uStack_4);
            ppppppiStack_c._0_2_ = (ushort)(byte)ppppppiStack_c;
            ppppppiStack_c = (int ******)CONCAT31(ppppppiStack_c._1_3_,*(byte *)param1_01);
            iVar13 = unnamed_function_14738(&ppppppiStack_c,0,0x10);
            uStack_10 = CONCAT13(1,(undefined3)uStack_10);
            ppppppuStack_18._0_2_ = (ushort)(byte)ppppppuStack_18;
            if (-1 < (int)uVar12) {
              pppppppbVar11 = &ppppppbStack_30;
            }
            ppppppuStack_18 =
                 (undefined4 ******)
                 CONCAT31(ppppppuStack_18._1_3_,*(byte *)((int)pppppppbVar11 + 1));
            iVar6 = unnamed_function_14738(&ppppppuStack_18,0,0x10);
            uStack_31 = 1;
            uStack_3c = (ushort)*(byte *)((int)pppppppbVar11 + 2);
            iVar5 = unnamed_function_14738(&uStack_3c,0,0x10);
            *(double *)(*param1 + 8) = (double)iVar6 / 15.0;
            *(double *)*param1 = (double)iVar13 / 15.0;
            *(double *)param1[1] = (double)iVar5 / 15.0;
          }
          else if (((uVar14 != 4) && (uVar14 != 5)) && (uVar14 == 6)) {
            uVar14 = unnamed_function_14738(param1_01,0,0x10);
            *(double *)param1[1] = (double)(uVar14 & 0xff) / 255.0;
            *(double *)(*param1 + 8) = (double)(uVar14 >> 8 & 0xff) / 255.0;
            *(double *)*param1 = (double)(uVar14 >> 0x10 & 0xff) / 255.0;
          }
        }
code_r0x807751d7:
        if ((int)uVar12 < 0) {
          unnamed_function_14769(ppppppbStack_30);
        }
      }
      else {
        if (-1 < (int)uVar18) {
          uStack_28 = *(uint *)(pcVar7 + 8);
          ppppppbStack_30 = (byte ******)*(undefined8 *)pcVar7;
          uStack_2c = (uint)((ulonglong)*(undefined8 *)pcVar7 >> 0x20);
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&ppppppbStack_30,param2_00,*(uint *)(pcVar7 + 4));
        }
        uVar14 = (uint)uStack_28._3_1_;
        uVar12 = uStack_2c;
        if (-1 < (int)uVar14) {
          uVar12 = uVar14;
        }
        if (uVar12 != 0) {
          pppppppbVar11 = (byte *******)ppppppbStack_30;
          if (-1 < (int)uVar14) {
            pppppppbVar11 = &ppppppbStack_30;
          }
          do {
            bVar1 = *(byte *)pppppppbVar11;
            bVar17 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              bVar17 = bVar1;
            }
            *(byte *)pppppppbVar11 = bVar17;
            pppppppbVar11 = (byte *******)((int)pppppppbVar11 + 1);
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
          uVar14 = uStack_28 >> 0x18;
        }
        param1_00 = ppppppbStack_30;
        cVar24 = (char)uVar14;
        pppppppbVar11 = (byte *******)ppppppbStack_30;
        if (-1 < cVar24) {
          pppppppbVar11 = &ppppppbStack_30;
        }
        iVar13 = -0x4a0;
        uVar12 = uStack_2c;
        if (-1 < cVar24) {
          uVar12 = uVar14;
        }
        do {
          param1_02 = *(undefined4 *)(iVar13 + 0x1c2240);
          uVar14 = unnamed_function_14745(param1_02);
          if (uVar14 == uVar12) {
            if (uVar12 == 0xffffffff) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            iVar6 = unnamed_function_14743(pppppppbVar11,param1_02,uVar12);
            if (iVar6 == 0) {
              uVar14 = *(uint *)(iVar13 + 0x1c2244);
              *(double *)param1[1] = (double)(uVar14 & 0xff) / 255.0;
              *(double *)(*param1 + 8) = (double)(uVar14 >> 8 & 0xff) / 255.0;
              *(double *)*param1 = (double)(uVar14 >> 0x10 & 0xff) / 255.0;
              if (-1 < cVar24) {
                return;
              }
              unnamed_function_14769(param1_00);
              return;
            }
          }
          iVar13 = iVar13 + 8;
        } while (iVar13 != 0);
        if (cVar24 < '\0') {
          unnamed_function_14769(param1_00);
        }
      }
    }
    return;
  }
  uVar14 = 0;
  if ((ulonglong)((longlong)dVar16 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar16) {
      dVar16 = FLOOR(dVar16);
    }
    else {
      dVar16 = CEIL(dVar16);
    }
    dVar20 = dVar16 * 2.3283064365386963e-10;
    if (0.0 <= dVar20) {
      dVar20 = FLOOR(dVar20);
    }
    else {
      dVar20 = CEIL(dVar20);
    }
    dVar20 = (double)((ulonglong)ABS(dVar16 - dVar20 * 4294967296.0) |
                     (ulonglong)dVar16 & 0x8000000000000000);
    dVar16 = dVar20 + 4294967296.0;
    if (0.0 <= dVar20) {
      dVar16 = dVar20;
    }
    uVar14 = (uint)dVar16;
  }
  *(double *)param1[1] = (double)(uVar14 & 0xff) / 255.0;
  *(double *)(*param1 + 8) = (double)(uVar14 >> 8 & 0xff) / 255.0;
  *(double *)*param1 = (double)(uVar14 >> 0x10 & 0xff) / 255.0;
  return;
}



/* F7373   WASM index 7373  Address 0x80775420 */

uint unnamed_function_7373(int param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = unnamed_function_172(param1,param2);
  if (iVar1 != 0) {
    if (*(double *)(iVar1 + 0x18) != 0.0) {
      return 1;
    }
    return 0;
  }
  iVar1 = unnamed_function_172(param1 + 0x14,param2);
  if (iVar1 == 0) {
    iVar1 = unnamed_function_172(param1 + 0x28,param2);
    if (iVar1 != 0) {
      return (uint)(*(int *)(iVar1 + 0x14) != 0);
    }
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 0x18);
  if (-1 < *(char *)(iVar1 + 0x1f)) {
    iVar2 = (int)*(char *)(iVar1 + 0x1f);
  }
  return (uint)(iVar2 != 0);
}



/* F7374   WASM index 7374  Address 0x80775490 */

void unnamed_function_7374(undefined4 param1,undefined4 param2,uint param3)

{
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  uStack_10 = param2;
  uStack_4 = param1;
  unnamed_function_165(aiStack_c,&uStack_4,param2,&uStack_10);
  *(double *)(aiStack_c[0] + 0x18) = (double)param3;
  return;
}



/* F7375   WASM index 7375  Address 0x807754d3 */

void unnamed_function_7375(int *param1,int param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  if ((byte)(*(char *)(param2 + 0x10) - 9U) < 0xfa) {
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    return;
  }
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar4 = *(uint *)(param2 + 0x38c);
  if (uVar4 != 0) {
    if (0x1fffffff < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar5 = *(undefined4 **)(param2 + 0x388);
    puVar3 = (undefined4 *)export::_Znwm(uVar4 * 8);
    param1[2] = uVar4;
    *param1 = (int)puVar3;
    uVar6 = uVar4 * 8 - 8;
    puVar1 = puVar3;
    puVar2 = puVar5;
    if ((uVar6 & 8) == 0) {
      *puVar3 = *puVar5;
      iVar7 = puVar5[1];
      puVar3[1] = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      puVar1 = puVar3 + 2;
      puVar2 = puVar5 + 2;
    }
    if (uVar6 != 0) {
      do {
        *puVar1 = *puVar2;
        iVar7 = puVar2[1];
        puVar1[1] = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        puVar1[2] = puVar2[2];
        iVar7 = puVar2[3];
        puVar1[3] = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 4;
      } while (puVar2 != puVar5 + uVar4 * 2);
    }
    param1[1] = (int)puVar1 - (int)puVar3 >> 3;
  }
  return;
}



/* F7376   WASM index 7376  Address 0x80775626 */

void unnamed_function_7376(undefined1 (*param1) [16],undefined1 (*param2) [16],int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  double dStack_8;
  
  unnamed_function_6803(param3,0,0);
  if ((0xf9 < (byte)(*(char *)(param3 + 0x10) - 9U)) &&
     (iVar3 = *(int *)(param3 + 0x380), iVar3 != 0)) {
    if (*(char *)(param3 + 0x10) == '\x04') {
      if (*(char *)(param3 + 0x4b1) == '\0') {
        unnamed_function_6826(param3);
      }
      pauVar5 = (undefined1 (*) [16])(param3 + 0x4b8);
    }
    else {
      if (*(char *)(iVar3 + 0x38) == '\0') {
        unnamed_function_6760(iVar3);
        iVar3 = *(int *)(param3 + 0x380);
      }
      pauVar5 = (undefined1 (*) [16])(iVar3 + 0x40);
    }
    uStack_10 = SUB168(pauVar5[2],0);
    dStack_8 = SUB168(pauVar5[2],8);
    dStack_20 = SUB168(pauVar5[1],0);
    uStack_18 = SUB168(pauVar5[1],8);
    auStack_30 = *pauVar5;
    unnamed_function_4151(auStack_30,param3 + 0x118);
    auVar7 = f64x2_pmin(auStack_30,*param2);
    *param2 = auVar7;
    auVar7._8_8_ = uStack_10;
    auVar7._0_8_ = uStack_18;
    auVar7 = f64x2_pmax(auVar7,*(undefined1 (*) [16])(param2[1] + 8));
    *(undefined1 (*) [16])(param2[1] + 8) = auVar7;
    dVar6 = dStack_20;
    if (*(double *)param2[1] <= dStack_20) {
      dVar6 = *(double *)param2[1];
    }
    *(double *)param2[1] = dVar6;
    dVar6 = dStack_8;
    if (dStack_8 <= *(double *)(param2[2] + 8)) {
      dVar6 = *(double *)(param2[2] + 8);
    }
    *(double *)(param2[2] + 8) = dVar6;
  }
  if (*(int *)(param3 + 0x28) != 0) {
    iVar3 = *(int *)(param3 + 0x28) << 3;
    puVar4 = *(undefined4 **)(param3 + 0x24);
    do {
      auStack_40 = param2[2];
      auStack_50 = param2[1];
      auStack_60 = *param2;
      unnamed_function_7376(&auStack_30,&auStack_60,*puVar4);
      auVar2._8_8_ = dStack_8;
      auVar2._0_8_ = uStack_10;
      param2[2] = auVar2;
      auVar1._8_8_ = uStack_18;
      auVar1._0_8_ = dStack_20;
      param2[1] = auVar1;
      *param2 = auStack_30;
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  param1[2] = param2[2];
  param1[1] = param2[1];
  *param1 = *param2;
  return;
}



/* F7377   WASM index 7377  Address 0x807757dd */

/* WARNING: Type propagation algorithm not settling */

double unnamed_function_7377(undefined4 param1)

{
  int aiStack_8 [2];
  
  aiStack_8[1] = 0;
  aiStack_8[0] = 0;
  unnamed_function_6887(param1,aiStack_8 + 1,aiStack_8);
  return (double)aiStack_8[0];
}



/* F7378   WASM index 7378  Address 0x80775815 */

void unnamed_function_7378(undefined4 param1)

{
  if (*(uint *)(iRam001e523c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e523c + 4) * 4))(uRam001e5230);
  }
  return;
}



/* F7379   WASM index 7379  Address 0x80775836 */

void unnamed_function_7379(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar2;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  if (*(char *)(iRam001e523c + 8) == '\x01') {
    pauVar1 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar1[1][0xf] = 0;
    *(ulonglong *)(pauVar1[1] + 7) = CONCAT71(uRam0014565b,uRam0014565a);
    *(ulonglong *)pauVar1[1] = CONCAT17(uRam0014565a,uRam00145653);
    *pauVar1 = auRam00145643;
    puVar2 = (undefined4 *)export::_Znwm(0x3c);
    *puVar2 = 0x175fb0;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    lStack_8 = -0x7fffffdfffffffe1;
    pauStack_c = pauVar1;
    unnamed_function_275(param1,&pauStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  else {
    (**(code **)((ulonglong)uRam001e5238 * 4))(param1,0x1e5230,param2,param3);
  }
  return;
}



/* F7380   WASM index 7380  Address 0x80775955 */

undefined4 unnamed_function_7380(void)

{
  int iVar1;
  undefined8 auStack_190 [4];
  undefined4 auStack_170 [2];
  char acStack_165 [349];
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001e524c == '\0') {
    iVar1 = unnamed_function_547(acStack_165 + 1,0x1530f8);
    unnamed_function_547(iVar1 + 0xc,0x159292);
    unnamed_function_547(iVar1 + 0x18,0x15bf73);
    unnamed_function_547(iVar1 + 0x24,0x15cd4a);
    unnamed_function_547(iVar1 + 0x30,0x15cd31);
    unnamed_function_547(iVar1 + 0x3c,0x15cc37);
    unnamed_function_547(iVar1 + 0x48,0x15cbce);
    unnamed_function_547(iVar1 + 0x54,0x12daf1);
    unnamed_function_547(iVar1 + 0x60,0x15cf7e);
    unnamed_function_547(iVar1 + 0x6c,0x156731);
    unnamed_function_547(iVar1 + 0x78,0x1562bd);
    unnamed_function_547(iVar1 + 0x84,0x155d43);
    unnamed_function_547(iVar1 + 0x90,0x156be7);
    unnamed_function_547(iVar1 + 0x9c,0x163227);
    unnamed_function_547(iVar1 + 0xa8,0x12d513);
    unnamed_function_547(iVar1 + 0xb4,0x12db16);
    unnamed_function_547(iVar1 + 0xc0,0x158d4b);
    unnamed_function_547(iVar1 + 0xcc,0x15dafe);
    unnamed_function_547(iVar1 + 0xd8,0x158d69);
    unnamed_function_547(iVar1 + 0xe4,0x155ad4);
    unnamed_function_547(iVar1 + 0xf0,0x158cfe);
    unnamed_function_547(iVar1 + 0xfc,0x155e9c);
    unnamed_function_547(iVar1 + 0x108,0x160c2e);
    unnamed_function_547(iVar1 + 0x114,0x158d2e);
    unnamed_function_547(iVar1 + 0x120,0x163685);
    unnamed_function_547(iVar1 + 300,0x15f4a1);
    unnamed_function_547(iVar1 + 0x138,0x155b61);
    unnamed_function_547(iVar1 + 0x144,0x12d513);
    unnamed_function_547(iVar1 + 0x150,0x1409e6);
    uStack_4 = 0x1d;
    auStack_190[0] = CONCAT44(0x1d,iVar1);
    iStack_8 = iVar1;
    unnamed_function_7367(0x1e5240,auStack_190);
    iVar1 = 0x15c;
    do {
      if (acStack_165[iVar1] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_170 + iVar1));
      }
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
    unnamed_function_14685(0x21cf);
    cRam001e524c = '\x01';
  }
  return 0x1e5240;
}



/* F7381   WASM index 7381  Address 0x80775b9a */

void unnamed_function_7381(undefined4 param1)

{
  if (iRam001e5248 < 0) {
    unnamed_function_14769(uRam001e5240);
  }
  return;
}



/* F7382   WASM index 7382  Address 0x80775bc0 */

undefined4 unnamed_function_7382(void)

{
  undefined4 *puVar1;
  undefined8 auStack_60 [2];
  undefined1 auStack_50 [72];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001e525c == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_50,0x1530f7);
    unnamed_function_547(puVar1 + 3,0x12dc14);
    unnamed_function_547(puVar1 + 6,0x160fd4);
    unnamed_function_547(puVar1 + 9,0x160f79);
    unnamed_function_547(puVar1 + 0xc,0x12d513);
    unnamed_function_547(puVar1 + 0xf,0x1409e5);
    uStack_4 = 6;
    auStack_60[0] = CONCAT44(6,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1e5250,auStack_60);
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
    unnamed_function_14685(0x21d0);
    cRam001e525c = '\x01';
  }
  return 0x1e5250;
}



/* F7383   WASM index 7383  Address 0x80775d04 */

void unnamed_function_7383(undefined4 param1)

{
  if (iRam001e5258 < 0) {
    unnamed_function_14769(uRam001e5250);
  }
  return;
}



/* F7384   WASM index 7384  Address 0x80775d2a */

undefined4 unnamed_function_7384(void)

{
  undefined4 *puVar1;
  undefined8 auStack_78 [2];
  undefined1 auStack_68 [96];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001e526c == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_68,0x156fad);
    unnamed_function_547(puVar1 + 3,0x12d880);
    unnamed_function_547(puVar1 + 6,0x161bc5);
    unnamed_function_547(puVar1 + 9,0x12d514);
    unnamed_function_547(puVar1 + 0xc,0x12d9e4);
    unnamed_function_547(puVar1 + 0xf,0x162da6);
    unnamed_function_547(puVar1 + 0x12,0x15c44b);
    unnamed_function_547(puVar1 + 0x15,0x12d514);
    uStack_4 = 8;
    auStack_78[0] = CONCAT44(8,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1e5260,auStack_78);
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
    unnamed_function_14685(0x21d1);
    cRam001e526c = '\x01';
  }
  return 0x1e5260;
}



/* F7385   WASM index 7385  Address 0x80775ec1 */

void unnamed_function_7385(undefined4 param1)

{
  if (iRam001e5268 < 0) {
    unnamed_function_14769(uRam001e5260);
  }
  return;
}



/* F7386   WASM index 7386  Address 0x80775ee7 */

undefined4 unnamed_function_7386(void)

{
  undefined4 *puVar1;
  undefined8 uStack_20;
  undefined1 auStack_14 [12];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001e527c == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_14,0x15b2fc);
    uStack_4 = 1;
    uStack_20 = CONCAT44(1,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1e5270,&uStack_20);
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x21d2);
    cRam001e527c = '\x01';
  }
  return 0x1e5270;
}



/* F7387   WASM index 7387  Address 0x80775f68 */

void unnamed_function_7387(undefined4 param1)

{
  if (iRam001e5278 < 0) {
    unnamed_function_14769(uRam001e5270);
  }
  return;
}



/* F7388   WASM index 7388  Address 0x80775f8d */

void unnamed_function_7388(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  *(undefined1 *)(puVar1 + 4) = 1;
  return;
}



/* F7389   WASM index 7389  Address 0x80775fcd */

void unnamed_function_7389(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e5284;
  if ((piRam001e5284 != (int *)0x0) &&
     (iVar2 = piRam001e5284[1], piRam001e5284[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7390   WASM index 7390  Address 0x8077602a */

void unnamed_function_7390(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e528c;
  if ((piRam001e528c != (int *)0x0) &&
     (iVar2 = piRam001e528c[1], piRam001e528c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7391   WASM index 7391  Address 0x80776087 */

void unnamed_function_7391(undefined4 param1)

{
  if (iRam001e5298 < 0) {
    unnamed_function_14769(uRam001e5290);
  }
  return;
}



/* F7392   WASM index 7392  Address 0x807760ac */

void unnamed_function_7392(undefined4 param1)

{
  if (iRam001e52a8 < 0) {
    unnamed_function_14769(uRam001e52a0);
  }
  return;
}



/* F7393   WASM index 7393  Address 0x807760d2 */

void unnamed_function_7393(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_8;
  
  if (iRam001e5288 == 0) {
    unnamed_function_7364(&uStack_8,0,0,0,0);
    piVar1 = piRam001e528c;
    iRam001e5288 = (int)uStack_8;
    piRam001e528c = uStack_8._4_4_;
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
  *param1 = iRam001e5288;
  piVar1 = piRam001e528c;
  param1[1] = (int)piRam001e528c;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  return;
}



/* F7394   WASM index 7394  Address 0x80776205 */

void unnamed_function_7394(undefined4 *param1,int *param2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int **ppiVar4;
  undefined4 param1_00;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int param1_01;
  int iVar11;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  uint uStack_1c;
  uint uStack_18;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 *puStack_c;
  undefined4 **ppuStack_8;
  
  param1_00 = *param1;
  uStack_18 = 0;
  puStack_20 = (undefined4 *)0x0;
  uStack_1c = 0;
  if (param2[1] == 0) {
    ppuStack_8 = (undefined4 **)0x0;
    ppiStack_10 = (int **)0x0;
    puStack_c = (undefined8 *)0x0;
  }
  else {
    piVar10 = (int *)*param2;
    piVar5 = piVar10 + param2[1] * 2;
    do {
      if (*piVar10 == 0) {
        uStack_28 = 0;
        iVar9 = 0;
      }
      else {
        unnamed_function_6951(&uStack_28,piVar10);
        iVar9 = (int)uStack_28;
        *(undefined1 *)((int)uStack_28 + 0x60) = 0;
        *(undefined8 *)((int)uStack_28 + 0x48) = 0x3ee000003ee;
        if (*(char *)((int)uStack_28 + 0x10) != '\x01') {
          iVar7 = *(int *)((int)uStack_28 + 0x2c);
          iVar11 = iVar7;
          if (*(int *)((int)uStack_28 + 0x30) != 0) {
            iVar11 = *(int *)((int)uStack_28 + 0x30) * 0x14;
            do {
              param1_01 = *(int *)(iVar11 + iVar7 + -0x14);
              if (param1_01 != 0) {
                *(undefined4 *)(iVar11 + iVar7 + -0x10) = 0;
                unnamed_function_14769(param1_01);
              }
              iVar11 = iVar11 + -0x14;
            } while (iVar11 != 0);
            iVar11 = *(int *)(iVar9 + 0x2c);
          }
          *(int *)(iVar9 + 0x30) = (iVar7 - iVar11) / 0x14;
          iVar9 = (int)uStack_28;
        }
        *(int *)(iVar9 + 0xfc) = *(int *)(iVar9 + 0xfc) + 1;
        iVar11 = *(int *)(iVar9 + 0x154);
        if (*(int *)(iVar9 + 0x154) == 0) {
          iVar11 = iVar9;
        }
        if (*(char *)(iVar11 + 0x174) == '\0') {
          *(int *)(iVar11 + 0x15c) = *(int *)(iVar11 + 0x15c) + 1;
        }
      }
      piStack_14 = puStack_20 + uStack_1c * 2;
      ppuStack_8 = &puStack_20;
      _ppiStack_10 = CONCAT44(&uStack_28,&piStack_14);
      if (uStack_1c == uStack_18) {
        unnamed_function_379(&ppiStack_10);
        piVar8 = piStack_14;
      }
      else {
        piStack_14[1] = (int)uStack_28._4_4_;
        *piStack_14 = iVar9;
        uStack_28 = 0;
        piVar8 = piStack_14 + 2;
      }
      uStack_1c = (int)piVar8 - (int)puStack_20 >> 3;
      piVar8 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uVar2 = uStack_1c;
      puVar1 = puStack_20;
      piVar10 = piVar10 + 2;
    } while (piVar10 != piVar5);
    ppuStack_8 = (undefined4 **)0x0;
    ppiStack_10 = (int **)0x0;
    puStack_c = (undefined8 *)0x0;
    if (uStack_1c != 0) {
      if (0x1fffffff < uStack_1c) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar9 = uStack_1c * 8;
      ppiStack_10 = (int **)export::_Znwm(iVar9);
      ppuStack_8 = (undefined4 **)uVar2;
      uVar6 = iVar9 - 8;
      puVar3 = puVar1;
      ppiVar4 = ppiStack_10;
      if ((uVar6 & 8) == 0) {
        *ppiStack_10 = (int *)*puVar1;
        piVar10 = (int *)puVar1[1];
        ppiStack_10[1] = piVar10;
        if (piVar10 != (int *)0x0) {
          piVar10[1] = piVar10[1] + 1;
        }
        puVar3 = puVar1 + 2;
        ppiVar4 = ppiStack_10 + 2;
      }
      if (uVar6 != 0) {
        do {
          *ppiVar4 = (int *)*puVar3;
          piVar10 = (int *)puVar3[1];
          ppiVar4[1] = piVar10;
          if (piVar10 != (int *)0x0) {
            piVar10[1] = piVar10[1] + 1;
          }
          ppiVar4[2] = (int *)puVar3[2];
          piVar10 = (int *)puVar3[3];
          ppiVar4[3] = piVar10;
          if (piVar10 != (int *)0x0) {
            piVar10[1] = piVar10[1] + 1;
          }
          ppiVar4 = ppiVar4 + 4;
          puVar3 = puVar3 + 4;
        } while (puVar3 != puVar1 + uVar2 * 2);
      }
      puStack_c = (undefined8 *)((int)ppiVar4 - (int)ppiStack_10 >> 3);
    }
  }
  unnamed_function_1802(param1_00,&ppiStack_10);
  ppiVar4 = ppiStack_10;
  if (ppiStack_10 != (int **)0x0) {
    if (puStack_c != (undefined8 *)0x0) {
      iVar9 = (int)puStack_c << 3;
      do {
        piVar10 = *(int **)((int)ppiVar4 + iVar9 + -4);
        if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
    }
    puStack_c = (undefined8 *)((int)ppiVar4 - (int)ppiStack_10 >> 3);
    unnamed_function_14769(ppiStack_10);
  }
  puVar1 = puStack_20;
  if (puStack_20 != (undefined4 *)0x0) {
    if (uStack_1c != 0) {
      iVar9 = uStack_1c << 3;
      do {
        piVar10 = *(int **)((int)puVar1 + iVar9 + -4);
        if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
    }
    _puStack_20 = CONCAT44((int)puVar1 - (int)puStack_20 >> 3,puStack_20);
    unnamed_function_14769(puStack_20);
  }
  return;
}



/* F7395   WASM index 7395  Address 0x807766a9 */

void unnamed_function_7395(undefined4 *param1,undefined4 param2)

{
  undefined8 *puVar1;
  undefined4 param1_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  puStack_c = (undefined8 *)export::_Znwm(0x18);
  *puStack_c = 0;
  *(undefined1 (*) [16])(puStack_c + 1) = ZEXT816(0);
  uStack_8 = 0x300000003;
  unnamed_function_1802(param1_00,&puStack_c);
  puVar1 = puStack_c;
  if (puStack_c != (undefined8 *)0x0) {
    if ((int)uStack_8 != 0) {
      iVar2 = (int)uStack_8 << 3;
      do {
        piVar3 = *(int **)((int)puVar1 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
    }
    uStack_8 = CONCAT44(uStack_8._4_4_,(int)puVar1 - (int)puStack_c >> 3);
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F7396   WASM index 7396  Address 0x807767a7 */

void unnamed_function_7396(int *param1,int *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 ****ppppuVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  iVar10 = 0;
  uVar8 = 0;
  piVar5 = (int *)*param1;
  iVar6 = piVar5[1];
  if ((iVar6 != 0) &&
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar6), piVar2 != (int *)0x0)) {
    iVar6 = *piVar5;
    if (iVar6 != 0) {
      puVar1 = (undefined4 *)0x1c2300;
      do {
        if ((uint)param2[1] <= uVar8) break;
        if (*(int *)(*param2 + iVar10) != 0) {
          uVar7 = *puVar1;
          uVar3 = unnamed_function_14745(uVar7);
          if (0x7fffffee < uVar3) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar3 < 0xb) {
            uStack_c = CONCAT13((char)uVar3,(undefined3)uStack_c);
            ppppuVar4 = &pppuStack_14;
          }
          else {
            ppppuVar4 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
            uStack_c = (uVar3 & 0x7ffffff0) + 0x80000010;
            pppuStack_14 = ppppuVar4;
            uStack_10 = uVar3;
          }
          if (uVar3 != 0) {
            memory_copy(0,0,uVar3,uVar7,ppppuVar4);
          }
          *(undefined1 *)(uVar3 + (int)ppppuVar4) = 0;
          unnamed_function_7363(&iStack_8,iVar6,&pppuStack_14);
          if (uStack_c < 0) {
            unnamed_function_14769(pppuStack_14);
          }
          if (iStack_8 != 0) {
            uVar7 = *(undefined4 *)(*param2 + iVar10);
            iVar9 = ((undefined4 *)(*param2 + iVar10))[1];
            if (iVar9 != 0) {
              *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
            }
            *(undefined4 *)(iStack_8 + 0x8c) = uVar7;
            piVar5 = *(int **)(iStack_8 + 0x90);
            *(int *)(iStack_8 + 0x90) = iVar9;
            if ((piVar5 != (int *)0x0) && (iVar9 = piVar5[1], piVar5[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
              iVar9 = piVar5[2];
              if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              }
            }
          }
          piVar5 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar9 = piVar5[2];
            if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
        }
        puVar1 = puVar1 + 1;
        uVar8 = uVar8 + 1;
        iVar10 = iVar10 + 8;
      } while (iVar10 != 0x18);
    }
    iVar10 = piVar2[1];
    piVar2[1] = iVar10 + -1;
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar10 = piVar2[2];
      if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F7397   WASM index 7397  Address 0x80776a02 */

void unnamed_function_7397(int *param1,undefined8 *param2,undefined8 *param3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar1 = (int *)export::_Znwm(0x3b8);
  *piVar1 = 0x18e0c8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uStack_8 = *(undefined4 *)param2;
  iStack_4 = *(int *)((int)param2 + 4);
  uStack_18 = *param2;
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  uStack_20 = *param3;
  *param3 = 0;
  uStack_10 = uStack_20;
  iVar2 = unnamed_function_3523(piVar1 + 4,&uStack_18,&uStack_20);
  param1[1] = (int)piVar1;
  *param1 = iVar2;
  piVar3 = (int *)piVar1[6];
  if (piVar3 == (int *)0x0) {
    piVar1[5] = iVar2;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
  }
  else {
    if (piVar3[1] != -1) {
      return;
    }
    piVar1[5] = iVar2;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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



/* F7398   WASM index 7398  Address 0x80776b7b */

void unnamed_function_7398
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
      *(undefined1 *)((int)puVar3 + 0xc) = 0;
      *puVar3 = uRam00152f0a;
      *(undefined4 *)(puVar3 + 1) = uRam00152f12;
      _auStack_28 = ZEXT812(0x800000100000000c) << 0x20;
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
      iVar10 = *(int *)(piVar6[8] + 0x18);
      if (iVar10 < 0x1e) {
        *(int *)(piVar6[8] + 0x18) = iVar10 + 1;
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
            pdVar11[2] = stack0xffffffe0;
            dVar5 = (double)auStack_28._0_8_;
          }
        }
        if (0.0 < dVar5) {
          *pdVar11 = dVar5;
        }
      }
      puVar3 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar3 + 0xe) = 0;
      *puVar3 = CONCAT26(uRam00140e5b,uRam00140e55);
      *(ulonglong *)((int)puVar3 + 6) = CONCAT62(uRam00140e5d,uRam00140e5b);
      _auStack_28 = ZEXT812(0x800000100000000e) << 0x20;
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
      auVar1 = _auStack_28;
      auStack_28[8] = 0;
      auStack_28._0_8_ = 0x706f546372416666;
      auVar2 = _auStack_28;
      uStack_1c = auVar1._12_4_;
      _auStack_28 = auVar2._0_11_;
      uStack_1e._1_1_ = 8;
      unnamed_function_7363(&pbStack_8,iVar8,auStack_28);
      if (uStack_1e._1_1_ < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
      piVar13 = piStack_4;
      if (pbStack_8 != (byte *)0x0) {
        dVar5 = *(double *)(piVar6[8] + 0x10);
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
      uStack_1e._1_1_ = 7;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = stack0xffffffe0;
      _auStack_28 = auVar1 << 0x40;
      auVar1 = _auStack_28;
      auStack_28._4_3_ = uRam0013ac67;
      auStack_28[3] = uRam0013ac63._3_1_;
      stack0xffffffdf = auVar1._7_9_;
      auStack_28._0_3_ = (undefined3)uRam0013ac63;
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



/* F7399   WASM index 7399  Address 0x80777537 */

double unnamed_function_7399(void)

{
  char cVar1;
  undefined4 param1;
  char *pcVar2;
  double dVar3;
  int iVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_7543(auStack_28);
  uStack_2c = 3;
  uStack_30 = 0x147bda;
  uStack_40 = 0x300147bda;
  param1 = unnamed_function_7014(auStack_28,&uStack_40);
  uStack_34 = 5;
  uStack_38 = 0x13188f;
  uStack_48 = 0x50013188f;
  pcVar2 = (char *)unnamed_function_7014(param1,&uStack_48);
  dVar3 = *(double *)(pcVar2 + 8);
  cVar1 = *pcVar2;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (1 < (byte)(cVar1 - 1U)) {
    dVar3 = 0.0;
  }
  return dVar3;
}


