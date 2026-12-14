
/* F9600   WASM index 9600  Address 0x809a4c9d */

void unnamed_function_9600(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_c;
  char cStack_1;
  
  if (*(int *)(*param2 + 0x30) != 0) {
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam0013c750,uRam0013c74e);
    uStack_18 = 0;
    _auStack_28 = ZEXT216(0);
    auStack_38 = ZEXT216(0);
    unnamed_function_11121(*(int *)(*param2 + 0x30),&uStack_c,auStack_38);
    piVar2 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F9601   WASM index 9601  Address 0x809a4e7f */

void unnamed_function_9601(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_9615();
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9602   WASM index 9602  Address 0x809a4ebc */

void unnamed_function_9602(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9616(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9603   WASM index 9603  Address 0x809a4eff */

undefined4 * unnamed_function_9603(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1cad2c;
  piVar1 = (int *)param1[0x28];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  puStack_c = param1 + 0x24;
  unnamed_function_9365(&puStack_c,param1[0x25]);
  if (*(uint *)(param1[0x23] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x23] + 4) * 4))(param1[0x20]);
  }
  piVar1 = (int *)param1[0x1b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  if (*(char *)((int)param1 + 0x43) < '\0') {
    unnamed_function_14769(param1[0xe]);
  }
  piVar1 = (int *)param1[0xd];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F9604   WASM index 9604  Address 0x809a5172 */

void unnamed_function_9604(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9603(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9605   WASM index 9605  Address 0x809a517e */

void unnamed_function_9605(int param1,double param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *param3;
  undefined4 *puVar6;
  longlong lVar7;
  double dVar8;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(char *)(param1 + 0x29) == '\x01') && (*(int *)(param1 + 0x30) != 0)) {
    unnamed_function_11155(*(int *)(param1 + 0x30),param2);
    unnamed_function_9606(param1);
    uStack_4 = 5;
    uStack_8 = 0x142596;
    uStack_50 = 0x500142596;
    uVar4 = unnamed_function_7014(param1 + 0x48,&uStack_50);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar8);
    uVar4 = (undefined4)((ulonglong)dVar8 >> 0x20);
    if ((iVar5 == 1) && (*(char *)(param1 + 0x79) == '\0')) {
      if (*(char *)(param1 + 0x78) == '\0') {
        *(undefined1 *)(param1 + 0x78) = 1;
        iVar5 = *(int *)(param1 + 0x2c);
        if (iVar5 != 0) {
          puVar6 = (undefined4 *)unnamed_function_547(auStack_48,0x13b140);
          param3 = (undefined4 *)unnamed_function_547(&uStack_18,0x166937);
          unnamed_function_10158(iVar5,puVar6,param3);
          if (*(char *)((int)param3 + 0xb) < '\0') {
            unnamed_function_14769(*param3);
          }
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            unnamed_function_14769(*puVar6);
          }
        }
      }
      dVar8 = param2 + *(double *)(param1 + 0x70);
      *(double *)(param1 + 0x70) = dVar8;
      if (2.0 < dVar8) {
        *(undefined1 *)(param1 + 0x79) = 1;
        iVar5 = *(int *)(param1 + 0x2c);
        if (iVar5 != 0) {
          puVar6 = (undefined4 *)unnamed_function_547(auStack_48,0x139b6d);
          uStack_10 = 0;
          uStack_18 = 0;
          unnamed_function_10158(iVar5,puVar6,&uStack_18);
          if (uStack_10 < 0) {
            unnamed_function_14769((undefined4)uStack_18);
          }
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            unnamed_function_14769(*puVar6);
          }
        }
        uStack_10 = CONCAT13(7,(undefined3)uStack_10);
        uStack_18 = (ulonglong)
                    CONCAT43(CONCAT31(uRam00132565,uRam00132561._3_1_),(int3)uRam00132561);
        uStack_28 = 0;
        _auStack_38 = ZEXT816(0);
        auStack_48 = ZEXT816(0);
        unnamed_function_11121(*(undefined4 *)(param1 + 0x30),&uStack_18,auStack_48);
        piVar2 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_28._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar2 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar1 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))
                    (CONCAT44(uVar4,auStack_38._4_4_));
          iVar5 = *(int *)(uVar1 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        if (uStack_10 < 0) {
          unnamed_function_14769((undefined4)uStack_18);
        }
      }
    }
  }
  return;
}



/* F9606   WASM index 9606  Address 0x809a5489 */

void unnamed_function_9606(int param1)

{
  uint uVar1;
  int iVar2;
  undefined4 param1_00;
  int iVar3;
  longlong lVar4;
  double param1_01;
  undefined8 uStack_20;
  undefined4 uStack_14;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((*(int *)(param1 + 0x30) != 0) && (*(char *)(*(int *)(param1 + 0x30) + 0x182) == '\x01')) &&
     (iVar2 = unnamed_function_9639(), iVar2 != 0)) {
    uStack_4 = 5;
    uStack_8 = 0x142596;
    uStack_20 = 0x500142596;
    uVar1 = 0;
    param1_00 = unnamed_function_7014(param1 + 0x48,&uStack_20);
    iVar3 = unnamed_function_5749(param1_00);
    if (iVar3 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar4 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar4;
    }
    iVar3 = unnamed_function_5280(param1_01);
    if ((iVar3 == 0) &&
       ((*(int *)(iVar2 + 0x80) == 0 ||
        (iVar3 = unnamed_function_10520(*(int *)(iVar2 + 0x80)), uVar1 = 0, iVar3 == 0)))) {
      if (*(int *)(iVar2 + 0x94) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = *(byte *)(*(int *)(*(int *)(iVar2 + 0x94) + 0x1c) + 0x62) ^ 1;
      }
    }
    if (*(uint *)(param1 + 0x7c) != uVar1) {
      *(uint *)(param1 + 0x7c) = uVar1;
      cStack_9 = '\x03';
      uStack_14 = (uint)CONCAT12(uRam00145eb6,uRam00145eb4);
      unnamed_function_11128(*(undefined4 *)(param1 + 0x30),&uStack_14,uVar1 ^ 1);
      if (cStack_9 < '\0') {
        unnamed_function_14769(uStack_14);
      }
    }
  }
  return;
}



/* F9607   WASM index 9607  Address 0x809a559d */

void unnamed_function_9607(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xa0);
  *(undefined8 *)(param1 + 0x9c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_9463(param1 + 0x38);
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_11157(*(int *)(param1 + 0x30));
    piVar1 = *(int **)(param1 + 0x34);
    *(undefined8 *)(param1 + 0x30) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined4 *)(param1 + 0x7c) = 0xffffffff;
  return;
}



/* F9608   WASM index 9608  Address 0x809a567f */

void unnamed_function_9608(undefined4 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar2 = param2[1];
  if (bVar1) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar2 == 5) {
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x66757473 && (char)piVar3[1] == 'f') {
      unnamed_function_9616(*param1);
    }
  }
  else if ((iVar2 != 6) && (iVar2 == 7)) {
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x76657270 && *(int *)((int)piVar3 + 3) == 0x77656976) {
      unnamed_function_9615();
      return;
    }
  }
  return;
}



/* F9609   WASM index 9609  Address 0x809a5701 */

undefined4 unnamed_function_9609(undefined4 param1,int *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)((int)param2 + 0xb);
  iVar1 = param2[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 5) {
    piVar2 = (int *)*param2;
    if (-1 < iVar3) {
      piVar2 = param2;
    }
    if (*piVar2 == 0x61656c63 && (char)piVar2[1] == 'r') {
      unnamed_function_11889();
    }
  }
  return 1;
}



/* F9610   WASM index 9610  Address 0x809a574b */

void unnamed_function_9610(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 param3_00;
  double dVar10;
  longlong lVar11;
  int param1_00;
  undefined8 *puVar12;
  int ****ppppiVar13;
  int *piVar14;
  undefined1 auVar15 [16];
  int iVar16;
  int iVar17;
  int iVar18;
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
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  int *piStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined8 *puStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int ***pppiStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  char cStack_55;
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
  int aiStack_14 [5];
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 0x29) == '\x01') {
    uStack_7c = 5;
    uStack_80 = 0x142596;
    uStack_138 = 0x500142596;
    uVar3 = unnamed_function_7014(param1_00 + 0x48,&uStack_138);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar10 = unnamed_function_5753(uVar3);
    }
    else {
      lVar11 = unnamed_function_5751(uVar3);
      dVar10 = (double)lVar11;
    }
    iVar4 = unnamed_function_5280(dVar10);
    unnamed_function_241(param1_00 + 0x48,param2);
    uStack_84 = 5;
    uStack_88 = 0x142596;
    uStack_140 = 0x500142596;
    uVar3 = unnamed_function_7014(param2,&uStack_140);
    iVar5 = unnamed_function_5749(uVar3);
    if (iVar5 == 0) {
      dVar10 = unnamed_function_5753(uVar3);
    }
    else {
      lVar11 = unnamed_function_5751(uVar3);
      dVar10 = (double)lVar11;
    }
    iVar5 = unnamed_function_5280(dVar10);
    uVar3 = (undefined4)((ulonglong)dVar10 >> 0x20);
    if ((iVar4 == 1) || (iVar5 != 1)) {
      if ((iVar4 == 1) && (iVar5 != 1)) {
        unnamed_function_9617(param1_00);
      }
    }
    else {
      *(undefined2 *)(param1_00 + 0x78) = 0;
      *(undefined8 *)(param1_00 + 0x70) = 0;
      iVar4 = *(int *)(param1_00 + 0x2c);
      if (iVar4 != 0) {
        pppiStack_b8 = (int ***)export::_Znwm(0x10);
        *(undefined1 *)((int ****)pppiStack_b8 + 3) = 0;
        *(undefined8 *)pppiStack_b8 = uRam0013d0c4;
        ((int ****)pppiStack_b8)[2] = pppiRam0013d0cc;
        iStack_b4 = 0xc;
        uStack_b0 = -0x7ffffff0;
        puStack_f0 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_f0 + 0xb) = 0;
        *puStack_f0 = CONCAT17((undefined1)uRam00130980,uRam00130979);
        *(undefined4 *)((int)puStack_f0 + 7) = uRam00130980;
        uStack_ec = 0xb;
        uStack_e8 = -0x7ffffff0;
        unnamed_function_10158(iVar4,&pppiStack_b8,&puStack_f0);
        if (uStack_e8 < 0) {
          unnamed_function_14769(puStack_f0);
        }
        if (uStack_b0 < 0) {
          unnamed_function_14769(pppiStack_b8);
        }
      }
    }
    uStack_8c = 6;
    uStack_90 = 0x147083;
    uStack_148 = 0x600147083;
    uVar6 = unnamed_function_7014(param2,&uStack_148);
    iVar4 = unnamed_function_5754(uVar6);
    if (iVar4 != 0) {
      if (iRam001f541c == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iRam001f541c + 0x26c);
      }
      if (iVar4 != 0) {
        uStack_e8 = CONCAT13(7,(undefined3)uStack_e8);
        puStack_f0 = puRam00132561;
        uStack_ec = (uint)uRam00132565;
        unnamed_function_5465(&pppiStack_b8,iVar4,&puStack_f0);
        iVar5 = unnamed_function_5754(&pppiStack_b8);
        piVar14 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar17 = piStack_94[1], piStack_94[1] = iVar17 + -1, iVar17 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar17 = piVar14[2];
          if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar14 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar17 = piStack_9c[1], piStack_9c[1] = iVar17 + -1, iVar17 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar17 = piVar14[2];
          if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar14 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar17 = piVar14[2];
          if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if (uStack_e8 < 0) {
          unnamed_function_14769(puStack_f0);
        }
        if (iVar5 == 0) {
          unnamed_function_5594(iVar4);
        }
        uStack_e8 = CONCAT13(7,(undefined3)uStack_e8);
        puStack_f0 = puRam00132561;
        uStack_ec = (uint)uRam00132565;
        unnamed_function_5465(&pppiStack_b8,iVar4,&puStack_f0);
        if (uStack_e8 < 0) {
          unnamed_function_14769(puStack_f0);
        }
        if ((char)pppiStack_b8 == '\x05') {
          uStack_bc = 6;
          uStack_c0 = 0x147083;
          uStack_150 = 0x600147083;
          pcVar7 = (char *)unnamed_function_7014(param2,&uStack_150);
          piVar14 = (int *)0x1c0b84;
          if (*pcVar7 == '\x05') {
            piVar14 = *(int **)(pcVar7 + 0x20);
          }
          iVar5 = piVar14[1];
          if (iVar5 != 0) {
            iVar18 = *piVar14;
            iVar17 = 0;
            do {
              piVar14 = (int *)(iVar17 + iVar18);
              auVar15 = *(undefined1 (*) [16])(piVar14 + 4);
              puStack_f0 = auVar15._0_4_;
              uStack_ec = auVar15._4_4_;
              uStack_e8 = auVar15._8_4_;
              uStack_e4 = auVar15._12_4_;
              iStack_e0 = piVar14[8];
              iStack_dc = piVar14[9];
              iVar16 = (int)*(char *)((int)piVar14 + 0xb);
              iStack_c4 = piVar14[1];
              if (-1 < iVar16) {
                iStack_c4 = iVar16;
              }
              iStack_c8 = *piVar14;
              if (-1 < iVar16) {
                iStack_c8 = (int)piVar14;
              }
              if (iStack_dc != 0) {
                *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
              }
              iStack_d8 = piVar14[10];
              iStack_d4 = piVar14[0xb];
              uVar2 = *(undefined8 *)(piVar14 + 10);
              if (iStack_d4 != 0) {
                *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
              }
              iStack_d0 = piVar14[0xc];
              iStack_cc = piVar14[0xd];
              if (iStack_cc != 0) {
                *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
              }
              uStack_158 = CONCAT44(iStack_c4,iStack_c8);
              uStack_180 = auVar15._0_8_;
              auStack_178._8_4_ = iStack_e0;
              auStack_178._0_8_ = auVar15._8_8_;
              auStack_178._12_4_ = iStack_dc;
              auStack_168._8_4_ = iStack_d0;
              auStack_168._0_8_ = uVar2;
              auStack_168._12_4_ = iStack_cc;
              unnamed_function_7016(&pppiStack_b8,&uStack_158,&uStack_180);
              iVar17 = iVar17 + 0x38;
            } while (iVar5 * 0x38 != iVar17);
          }
          puVar12 = puRam00132561;
          uStack_118._0_4_ = CONCAT13(7,(uint3)uStack_118);
          uStack_120._7_1_ = 0;
          uStack_120._0_1_ = SUB41(puRam00132561,0);
          uStack_120._1_2_ = (undefined2)((uint)puRam00132561 >> 8);
          uVar6 = CONCAT31(uRam00132565,puRam00132561._3_1_);
          uStack_120._3_4_ = uVar6;
          unnamed_function_5468(iVar4,&uStack_120,&pppiStack_b8);
          if (uStack_118._3_1_ < '\0') {
            unnamed_function_14769
                      (CONCAT13(uStack_120._3_1_,CONCAT21(uStack_120._1_2_,(undefined1)uStack_120)))
            ;
          }
          uStack_118 = 0;
          uStack_120._0_1_ = 3;
          piStack_10c = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_10c + 0x17) = 7;
          *piStack_10c = 0x174328;
          piStack_10c[1] = 0;
          piStack_10c[2] = 0;
          *(undefined1 *)((int)piStack_10c + 0x13) = 0;
          *(undefined4 *)((int)piStack_10c + 0xf) = uVar6;
          piStack_10c[3] = (int)puVar12;
          uStack_f4 = 1;
          _auStack_108 = ZEXT816(0);
          piStack_110 = piStack_10c + 3;
          puStack_f8 = (undefined1 *)&uStack_120;
          uStack_188 = CONCAT44(1,puStack_f8);
          unnamed_function_5491(iVar4,&uStack_188);
          piVar14 = piStack_fc;
          if ((piStack_fc != (int *)0x0) &&
             (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar14[2];
            if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          uVar6 = auStack_108._4_4_;
          if (((int *)auStack_108._4_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,auStack_108._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = *(int *)(uVar6 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,uVar6);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar14 = piStack_10c;
          if ((piStack_10c != (int *)0x0) &&
             (iVar4 = piStack_10c[1], piStack_10c[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_10c);
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar14[2];
            if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
        }
        if ((piStack_94 != (int *)0x0) &&
           (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_94[2];
          if ((iVar4 == 0) || (piStack_94[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_94);
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_9c != (int *)0x0) &&
           (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_9c[2];
          if ((iVar4 == 0) || (piStack_9c[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_9c);
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_a4 != (int *)0x0) &&
           (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_a4[2];
          if ((iVar4 == 0) || (piStack_a4[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_a4);
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
    }
    uStack_124 = 6;
    uStack_128 = 0x1458a9;
    uStack_190 = 0x6001458a9;
    uVar6 = unnamed_function_7014(param2,&uStack_190);
    iVar4 = unnamed_function_5754(uVar6);
    if (iVar4 != 0) {
      uStack_12c = 6;
      uStack_130 = 0x1458a9;
      uStack_198 = 0x6001458a9;
      uVar6 = unnamed_function_7014(param2,&uStack_198);
      aiStack_14[4] = 6;
      aiStack_14[3] = 0x1326c7;
      uStack_1a0 = 0x6001326c7;
      pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_1a0);
      uStack_118._0_4_ = (uint)(uint3)uStack_118;
      uStack_120._0_1_ = 0;
      puVar12 = *(undefined8 **)(pcVar7 + 0x10);
      if (*pcVar7 != '\x03') {
        puVar12 = &uStack_120;
      }
      if (*(char *)((int)puVar12 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppiStack_b8,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
      }
      else {
        uStack_b0 = *(int *)(puVar12 + 1);
        pppiStack_b8 = (int ***)*puVar12;
        iStack_b4 = (int)((ulonglong)*puVar12 >> 0x20);
      }
      bVar1 = false;
      iVar5 = (int)uStack_b0._3_1_;
      iVar4 = iStack_b4;
      if (-1 < iVar5) {
        iVar4 = iVar5;
      }
      if (iVar4 == 4) {
        ppppiVar13 = (int ****)pppiStack_b8;
        if (-1 < iVar5) {
          ppppiVar13 = &pppiStack_b8;
        }
        bVar1 = *ppppiVar13 == (int ***)0x63637573;
      }
      if (iVar5 < 0) {
        unnamed_function_14769(pppiStack_b8);
      }
      if (bVar1) {
        pppiStack_b8 = (int ***)export::_Znwm(0x10);
        *(undefined1 *)((int)pppiStack_b8 + 0xf) = 0;
        *(ulonglong *)pppiStack_b8 = CONCAT17(uRam0013478a,uRam00134783);
        *(ulonglong *)((int)pppiStack_b8 + 7) = CONCAT71(uRam0013478b,uRam0013478a);
        iStack_b4 = 0xf;
        uStack_b0 = -0x7ffffff0;
        unnamed_function_9296(&pppiStack_b8);
        if (uStack_b0 < 0) {
          unnamed_function_14769(pppiStack_b8);
        }
      }
      else {
        aiStack_14[2] = 6;
        aiStack_14[1] = 0x1326c7;
        uStack_1a8 = 0x6001326c7;
        pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_1a8);
        uStack_118._0_4_ = (uint)(uint3)uStack_118;
        uStack_120._0_1_ = 0;
        puVar12 = *(undefined8 **)(pcVar7 + 0x10);
        if (*pcVar7 != '\x03') {
          puVar12 = &uStack_120;
        }
        if (*(char *)((int)puVar12 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppiStack_b8,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
        }
        else {
          uStack_b0 = *(int *)(puVar12 + 1);
          pppiStack_b8 = (int ***)*puVar12;
          iStack_b4 = (int)((ulonglong)*puVar12 >> 0x20);
        }
        bVar1 = false;
        iVar5 = (int)uStack_b0._3_1_;
        iVar4 = iStack_b4;
        if (-1 < iVar5) {
          iVar4 = iVar5;
        }
        if (iVar4 == 4) {
          ppppiVar13 = (int ****)pppiStack_b8;
          if (-1 < iVar5) {
            ppppiVar13 = &pppiStack_b8;
          }
          bVar1 = *ppppiVar13 == (int ***)0x6c696166;
        }
        if (iVar5 < 0) {
          unnamed_function_14769(pppiStack_b8);
        }
        if (bVar1) {
          pppiStack_b8 = (int ***)export::_Znwm(0x10);
          *(undefined1 *)((int ****)pppiStack_b8 + 3) = 0;
          *(undefined8 *)pppiStack_b8 = uRam0013be41;
          ((int ****)pppiStack_b8)[2] = pppiRam0013be49;
          iStack_b4 = 0xc;
          uStack_b0 = -0x7ffffff0;
          unnamed_function_9296(&pppiStack_b8);
          if (uStack_b0 < 0) {
            unnamed_function_14769(pppiStack_b8);
          }
        }
      }
      iVar4 = unnamed_function_9639();
      if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x80), iVar4 != 0)) {
        uStack_18 = 3;
        uStack_1c = 0x13c74e;
        uStack_1b0 = 0x30013c74e;
        aiStack_14[0] = param1_00;
        uVar8 = unnamed_function_7014(uVar6,&uStack_1b0);
        iVar5 = unnamed_function_5754(uVar8);
        if (iVar5 != 0) {
          uStack_20 = 6;
          uStack_24 = 0x13b42b;
          uStack_1b8 = 0x60013b42b;
          uVar9 = unnamed_function_7014(uVar8,&uStack_1b8);
          iVar5 = unnamed_function_5754(uVar9);
          if (iVar5 == 0) {
            uStack_28 = 4;
            uStack_2c = 0x130738;
            uStack_1c0 = 0x400130738;
            uVar9 = unnamed_function_7014(uVar8,&uStack_1c0);
            iVar5 = unnamed_function_5754(uVar9);
            if (iVar5 == 0) {
              uStack_78 = uStack_78 & 0xffffffffffffff00;
              uStack_70 = uStack_70 & 0xffffff;
            }
            else {
              uStack_30 = 4;
              uStack_34 = 0x130738;
              uStack_1c8 = 0x400130738;
              uVar9 = unnamed_function_7014(uVar8,&uStack_1c8);
              unnamed_function_5761(&uStack_78,uVar9);
            }
            uStack_38 = 3;
            uStack_3c = 0x135587;
            uStack_1d0 = 0x300135587;
            uVar9 = unnamed_function_7014(uVar8,&uStack_1d0);
            unnamed_function_9618(&pppiStack_b8,aiStack_14,uVar9);
            uStack_40 = 2;
            uStack_44 = 0x139206;
            uStack_1d8 = 0x200139206;
            uVar8 = unnamed_function_7014(uVar8,&uStack_1d8);
            unnamed_function_9618(&uStack_120,aiStack_14,uVar8);
            unnamed_function_10525(iVar4,&uStack_78,&pppiStack_b8,&uStack_120);
            if (*(uint *)(uStack_118._4_4_ + 4) != 0) {
              uVar2 = CONCAT44(uVar3,CONCAT13(uStack_120._3_1_,
                                              CONCAT21(uStack_120._1_2_,(undefined1)uStack_120)));
              (**(code **)((ulonglong)*(uint *)(uStack_118._4_4_ + 4) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
            if (*(uint *)(iStack_ac + 4) != 0) {
              uVar2 = CONCAT44(uVar3,pppiStack_b8);
              (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
            if ((int)uStack_70 < 0) {
              unnamed_function_14769((int)uStack_78);
            }
          }
          else {
            uStack_28 = 6;
            uStack_2c = 0x13b42b;
            uStack_1e0 = 0x60013b42b;
            uVar3 = unnamed_function_7014(uVar8,&uStack_1e0);
            iVar5 = unnamed_function_5749(uVar3);
            if (iVar5 == 0) {
              dVar10 = unnamed_function_5753(uVar3);
            }
            else {
              lVar11 = unnamed_function_5751(uVar3);
              dVar10 = (double)lVar11;
            }
            uVar9 = unnamed_function_5280(dVar10);
            uStack_30 = 3;
            uStack_34 = 0x135587;
            uStack_1e8 = 0x300135587;
            uVar3 = (undefined4)((ulonglong)dVar10 >> 0x20);
            param3_00 = unnamed_function_7014(uVar8,&uStack_1e8);
            unnamed_function_9618(&pppiStack_b8,aiStack_14,param3_00);
            uStack_38 = 2;
            uStack_3c = 0x139206;
            uStack_1f0 = 0x200139206;
            uVar8 = unnamed_function_7014(uVar8,&uStack_1f0);
            unnamed_function_9618(&uStack_120,aiStack_14,uVar8);
            uStack_70 = 0;
            uStack_78 = 0;
            unnamed_function_10527(iVar4,uVar9,&pppiStack_b8,&uStack_120,&uStack_78,0);
            iVar5 = (int)uStack_78;
            if ((int)uStack_78 != 0) {
              iVar17 = (int)uStack_78;
              if (uStack_78._4_4_ != 0) {
                iVar17 = uStack_78._4_4_ * 0xc;
                do {
                  iVar18 = iVar17 + iVar5;
                  if (*(char *)(iVar18 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar18 + -0xc));
                  }
                  iVar17 = iVar17 + -0xc;
                } while (iVar17 != 0);
                iVar17 = (int)uStack_78;
              }
              uStack_78 = CONCAT44((iVar5 - iVar17) / 0xc,(int)uStack_78);
              unnamed_function_14769(iVar17);
            }
            if (*(uint *)(uStack_118._4_4_ + 4) != 0) {
              uVar2 = CONCAT44(uVar3,CONCAT13(uStack_120._3_1_,
                                              CONCAT21(uStack_120._1_2_,(undefined1)uStack_120)));
              (**(code **)((ulonglong)*(uint *)(uStack_118._4_4_ + 4) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
            if (*(uint *)(iStack_ac + 4) != 0) {
              uVar2 = CONCAT44(uVar3,pppiStack_b8);
              (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
        }
        uStack_48 = 3;
        uStack_4c = 0x12ee8b;
        uStack_1f8 = 0x30012ee8b;
        uVar8 = unnamed_function_7014(uVar6,&uStack_1f8);
        iVar5 = unnamed_function_5754(uVar8);
        if (iVar5 != 0) {
          uStack_50 = 4;
          uStack_54 = 0x13be5d;
          uStack_200 = 0x40013be5d;
          uVar8 = unnamed_function_7014(uVar6,&uStack_200);
          iVar5 = unnamed_function_5754(uVar8);
          if (iVar5 == 0) {
            uStack_64 = 3;
            uStack_68 = 0x12ee8b;
            uStack_208 = 0x30012ee8b;
            uVar6 = unnamed_function_7014(uVar6,&uStack_208);
            unnamed_function_5761(auStack_60,uVar6);
            iStack_6c = 0x1743cc;
            uStack_70 = 0x8a4;
            unnamed_function_10523(iVar4,auStack_60,&uStack_78);
            if (*(uint *)(iStack_6c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(CONCAT44(uVar3,(int)uStack_78))
              ;
            }
            if (cStack_55 < '\0') {
              unnamed_function_14769(auStack_60[0]);
            }
          }
          else {
            uStack_64 = 3;
            uStack_68 = 0x12ee8b;
            uStack_210 = 0x30012ee8b;
            uVar6 = unnamed_function_7014(uVar6,&uStack_210);
            unnamed_function_5761(auStack_60,uVar6);
            iStack_6c = 0x1743cc;
            uStack_70 = 0x8a4;
            unnamed_function_10524(iVar4,auStack_60,&uStack_78);
            if (*(uint *)(iStack_6c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(CONCAT44(uVar3,(int)uStack_78))
              ;
            }
            if (cStack_55 < '\0') {
              unnamed_function_14769(auStack_60[0]);
            }
          }
        }
      }
    }
    *(undefined4 *)(param1_00 + 0x7c) = 0xffffffff;
    iVar4 = unnamed_function_9639();
    if (iVar4 != 0) {
      unnamed_function_9697(iVar4);
    }
    unnamed_function_9606(param1_00);
  }
  return;
}



/* F9611   WASM index 9611  Address 0x809a675c */

void unnamed_function_9611
               (int *param1,undefined4 param2,undefined4 param3,undefined4 param4,undefined4 param5)

{
  unnamed_function_9789(*param1 + 0x80,param2,param3,param4);
  return;
}



/* F9612   WASM index 9612  Address 0x809a6771 */

void unnamed_function_9612(int *param1,undefined4 param2)

{
  int param1_00;
  int iStack_4;
  
  param1_00 = *param1;
  iStack_4 = param1_00 + 0x90;
  unnamed_function_9365(&iStack_4,*(undefined4 *)(param1_00 + 0x94));
  *(int *)(param1_00 + 0x90) = param1_00 + 0x94;
  *(undefined8 *)(param1_00 + 0x94) = 0;
  *(undefined4 *)(param1_00 + 0x7c) = 0xffffffff;
  unnamed_function_9606(param1_00);
  return;
}



/* F9613   WASM index 9613  Address 0x809a67c9 */

int unnamed_function_9613(uint *param1,undefined4 param2,int param3,undefined4 param4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  double dStack_28;
  double dStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint auStack_10 [2];
  uint uStack_8;
  int iStack_4;
  
  bVar1 = false;
  uStack_14 = 6;
  uStack_18 = 0x1336c1;
  uVar5 = *param1;
  uStack_48 = 0x6001336c1;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_48);
  uStack_8 = uStack_8 & 0xffffff;
  auStack_10[0] = auStack_10[0] & 0xffffff00;
  puVar6 = *(uint **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar6 = auStack_10;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*puVar6,puVar6[1]);
  }
  else {
    uStack_30 = puVar6[2];
    uStack_38 = *(undefined8 *)puVar6;
  }
  iVar8 = (int)uStack_30._3_1_;
  iVar2 = uStack_38._4_4_;
  if (-1 < iVar8) {
    iVar2 = iVar8;
  }
  if (iVar2 == 7) {
    piVar7 = (int *)uStack_38;
    if (-1 < iVar8) {
      piVar7 = (int *)&uStack_38;
    }
    bVar1 = *piVar7 == 0x5663706e && *(int *)((int)piVar7 + 3) == 0x77656956;
  }
  if (iVar8 < 0) {
    unnamed_function_14769((int *)uStack_38);
  }
  iVar2 = 0;
  if (bVar1) {
    uStack_3c = 4;
    uStack_40 = 0x13393e;
    uStack_50 = 0x40013393e;
    uVar4 = unnamed_function_7014(param2,&uStack_50);
    unnamed_function_11277(&uStack_38,uVar4);
    uVar4 = export::_Znwm(0xb0);
    iStack_4 = 0x1cad98;
    uStack_8 = 0x2926;
    auStack_10[0] = uVar5;
    iVar2 = unnamed_function_9791(uVar4,param3 + 0xc,dStack_28,dStack_20,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    *(undefined2 *)(iVar2 + 0x98) = 0x101;
  }
  return iVar2;
}



/* F9614   WASM index 9614  Address 0x809a6950 */

void unnamed_function_9614(undefined4 param1,undefined4 param2,undefined4 *param3,undefined4 param4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 param2_00;
  undefined4 param3_00;
  undefined4 param4_00;
  uint uVar6;
  double param1_00;
  double dVar7;
  longlong lVar8;
  int param1_01;
  undefined4 uVar9;
  int iVar10;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 auStack_168 [2];
  undefined1 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [12];
  int *piStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined4 uStack_108;
  undefined1 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [20];
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar10 = 0;
  dVar7 = 0.0;
  if (param3[1] == 0) {
    param1_01 = 0;
  }
  else {
    param1_01 = *(int *)*param3;
  }
  uStack_184 = 9;
  uStack_188 = 0x137d8e;
  uStack_190 = 0x900137d8e;
  uVar2 = unnamed_function_7014(param4,&uStack_190);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar8;
  }
  uVar4 = unnamed_function_5280(param1_00);
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  piVar5 = (int *)unnamed_function_9639();
  if ((param1_01 != 0) && (piVar5 != (int *)0x0)) {
    uVar1 = CONCAT44(uVar2,auStack_28);
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x40) * 4))(uVar1,piVar5,uVar4,0);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if (piVar5[0x21] != 0) {
      iVar10 = unnamed_function_5754(piVar5[0x21] + 8);
    }
    iVar3 = unnamed_function_5754(auStack_28);
    if (iVar3 == 0) {
      uStack_a4 = 1;
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
      puStack_a8 = auStack_168;
      uStack_198 = CONCAT44(1,puStack_a8);
      uStack_150 = 0;
      dStack_158 = 0.7;
      if (iVar10 == 0) {
        dStack_158 = 1.0;
      }
      uStack_160 = 2;
      auStack_168[0] = 0x132c84;
      _auStack_148 = ZEXT816(0);
      unnamed_function_5756(&uStack_78,&uStack_198);
      unnamed_function_11106(param1_01,auStack_50,&uStack_78);
      piVar5 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar10 = piStack_54[1], piStack_54[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar10 = piStack_64[1], piStack_64[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_13c;
      if ((piStack_13c != (int *)0x0) &&
         (iVar10 = piStack_13c[1], piStack_13c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_13c);
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar9 = auStack_148._4_4_;
      if (((int *)auStack_148._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_148._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = uStack_150._4_4_;
      if ((uStack_150._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_150._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_30._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar9 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_40._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
    }
    else {
      uStack_70 = 0;
      uStack_68 = 0;
      piStack_64 = (int *)0x0;
      uStack_60 = 0;
      piStack_5c = (int *)0x0;
      uStack_78 = 5;
      piStack_54 = (int *)export::_Znwm(0x18);
      piStack_54[5] = 0;
      *piStack_54 = 0x174360;
      *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
      piStack_58 = piStack_54 + 3;
      uStack_1c0 = CONCAT71(uStack_77,uStack_78);
      auStack_1b8._8_4_ = uStack_68;
      auStack_1b8._0_8_ = uStack_70;
      auStack_1b8._12_4_ = piStack_64;
      auStack_1a8._4_4_ = piStack_5c;
      auStack_1a8._0_4_ = uStack_60;
      auStack_1a8._8_4_ = piStack_58;
      auStack_1a8._12_4_ = piStack_54;
      unnamed_function_11734(auStack_50,&uStack_1c0,auStack_28);
      uStack_7c = 6;
      uStack_80 = 0x12e3c6;
      puStack_a8 = (undefined4 *)CONCAT31(puStack_a8._1_3_,2);
      auStack_a0 = ZEXT816(0);
      auStack_90 = ZEXT816(0);
      auStack_1e8 = ZEXT816(0);
      auStack_1d8 = ZEXT816(0);
      uStack_1c8 = 0x60012e3c6;
      uStack_1f0 = CONCAT44(uStack_a4,puStack_a8);
      unnamed_function_7016(auStack_50,&uStack_1c8,&uStack_1f0);
      if (iRam001f541c == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(iRam001f541c + 0x26c);
      }
      if (uVar4 == 0x15) {
        uStack_16c = 4;
        uStack_170 = 0x142bfb;
        uStack_1f8 = 0x400142bfb;
        uVar2 = unnamed_function_7014(auStack_28,&uStack_1f8);
        iVar3 = unnamed_function_5749(uVar2);
        if (iVar3 == 0) {
          dVar7 = unnamed_function_5753(uVar2);
        }
        else {
          lVar8 = unnamed_function_5751(uVar2);
          dVar7 = (double)lVar8;
        }
        param2_00 = unnamed_function_5280(dVar7);
        uStack_174 = 2;
        uStack_178 = 0x146670;
        uStack_200 = 0x200146670;
        uVar2 = unnamed_function_7014(auStack_28,&uStack_200);
        iVar3 = unnamed_function_5749(uVar2);
        if (iVar3 == 0) {
          dVar7 = unnamed_function_5753(uVar2);
        }
        else {
          lVar8 = unnamed_function_5751(uVar2);
          dVar7 = (double)lVar8;
        }
        param3_00 = unnamed_function_5280(dVar7);
        uStack_17c = 3;
        uStack_180 = 0x1313df;
        uStack_208 = 0x3001313df;
        uVar2 = unnamed_function_7014(auStack_28,&uStack_208);
        iVar3 = unnamed_function_5749(uVar2);
        if (iVar3 == 0) {
          dVar7 = unnamed_function_5753(uVar2);
        }
        else {
          lVar8 = unnamed_function_5751(uVar2);
          dVar7 = (double)lVar8;
        }
        param4_00 = unnamed_function_5280(dVar7);
        uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
        uVar6 = unnamed_function_8339(uVar9,param2_00,param3_00,param4_00);
        dVar7 = (double)(uVar6 ^ 1);
      }
      uStack_d4 = 3;
      uStack_150 = 0;
      uStack_160 = 1;
      auStack_168[0] = 0x138b95;
      _auStack_148 = ZEXT816(0);
      uStack_120 = 0;
      uStack_130 = 1;
      uStack_138 = 0x131954;
      _auStack_118 = ZEXT816(0);
      uStack_f0 = 0;
      uStack_100 = 2;
      uStack_108 = 0x148500;
      _auStack_e8 = ZEXT816(0);
      uStack_f8 = 0x3fe0000000000000;
      if (iVar10 == 0) {
        uStack_f8 = 0x3ff0000000000000;
      }
      puStack_d8 = auStack_168;
      uStack_210 = CONCAT44(3,puStack_d8);
      uStack_128 = 0x3ff0000000000000;
      if ((uVar4 & 0xfffffffe) != 0x16) {
        uStack_128 = 0;
      }
      dStack_158 = dVar7;
      unnamed_function_5756(auStack_d0,&uStack_210);
      unnamed_function_11106(param1_01,auStack_50,auStack_d0);
      if ((piStack_ac != (int *)0x0) &&
         (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piStack_ac[2];
        if ((iVar10 == 0) || (piStack_ac[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_b4 != (int *)0x0) &&
         (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piStack_b4[2];
        if ((iVar10 == 0) || (piStack_b4[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_bc != (int *)0x0) &&
         (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piStack_bc[2];
        if ((iVar10 == 0) || (piStack_bc[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar10 = piStack_dc[1], piStack_dc[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar9 = auStack_e8._4_4_;
      if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_e8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = uStack_f0._4_4_;
      if ((uStack_f0._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar10 = piStack_10c[1], piStack_10c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar9 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = uStack_120._4_4_;
      if ((uStack_120._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_120._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_13c;
      if ((piStack_13c != (int *)0x0) &&
         (iVar10 = piStack_13c[1], piStack_13c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_13c);
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar9 = auStack_148._4_4_;
      if (((int *)auStack_148._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_148._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = uStack_150._4_4_;
      if ((uStack_150._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_150._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_30._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar9 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_40._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
    }
    if ((piStack_4 != (int *)0x0) &&
       (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar10 = piStack_4[2];
      if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar10 = piStack_c[2];
      if ((iVar10 == 0) || (piStack_c[2] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
      iVar10 = piStack_14[2];
      if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F9615   WASM index 9615  Address 0x809a774e */

void unnamed_function_9615(void)

{
  int *piVar1;
  undefined8 in_i0q;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 param3;
  double dVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar5 = (undefined4)((ulonglong)in_i0q >> 0x20);
  piVar3 = (int *)unnamed_function_9639();
  if (piVar3 == (int *)0x0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uVar2 = CONCAT44(uVar5,auStack_28);
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x40) * 4))(uVar2,piVar3,0x15,0);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    unnamed_function_11889();
    uStack_2c = 3;
    uStack_30 = 0x1313df;
    uStack_180 = 0x3001313df;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_180);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar5);
    }
    else {
      lVar9 = unnamed_function_5751(uVar5);
      dVar8 = (double)lVar9;
    }
    uVar6 = unnamed_function_5280(dVar8);
    uStack_54 = 3;
    uStack_58 = 0x1313df;
    uStack_188 = 0x3001313df;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_188);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar5);
    }
    else {
      lVar9 = unnamed_function_5751(uVar5);
      dVar8 = (double)lVar9;
    }
    iVar4 = unnamed_function_5280(dVar8);
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_80 = 5;
    puStack_5c = (undefined4 *)export::_Znwm(0x18);
    puStack_5c[5] = 0;
    *puStack_5c = 0x174360;
    *(undefined1 (*) [16])(puStack_5c + 1) = ZEXT816(0);
    puStack_60 = puStack_5c + 3;
    uStack_1b0 = CONCAT71(uStack_7f,uStack_80);
    auStack_1a8._8_8_ = uStack_70;
    auStack_1a8._0_8_ = uStack_78;
    auStack_198._8_4_ = puStack_60;
    auStack_198._0_8_ = uStack_68;
    auStack_198._12_4_ = puStack_5c;
    unnamed_function_11734(&uStack_58,&uStack_1b0,auStack_28);
    uStack_84 = 3;
    uStack_88 = 0x1313df;
    uStack_b0 = 2;
    uVar10 = iVar4 + 1U & 0xffff;
    uVar6 = uVar6 & 0xffff0000 | uVar10;
    dStack_1d8 = (double)(int)uVar6;
    uStack_a0 = 0;
    auStack_98 = ZEXT816(0);
    uStack_1d0 = 0;
    auStack_1c8 = ZEXT816(0);
    uStack_1b8 = 0x3001313df;
    uStack_1e0 = CONCAT71(uStack_af,2);
    dStack_a8 = dStack_1d8;
    unnamed_function_7016(&uStack_58,&uStack_1b8,&uStack_1e0);
    uStack_b4 = 7;
    uStack_b8 = 0x132561;
    uStack_e0 = 2;
    dStack_208 = (double)(int)(uVar10 - 1);
    uStack_d0 = 0;
    auStack_c8 = ZEXT816(0);
    uStack_200 = 0;
    auStack_1f8 = ZEXT816(0);
    uStack_1e8 = 0x700132561;
    uStack_210 = CONCAT71(uStack_df,2);
    dStack_d8 = dStack_208;
    unnamed_function_7016(&uStack_58,&uStack_1e8,&uStack_210);
    uStack_114 = 4;
    uStack_118 = 0x142bfb;
    uStack_e4 = 4;
    uStack_e8 = 0x13937c;
    uStack_218 = 0x400142bfb;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_218);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar5);
    }
    else {
      lVar9 = unnamed_function_5751(uVar5);
      dVar8 = (double)lVar9;
    }
    uVar7 = unnamed_function_5280(dVar8);
    uStack_11c = 2;
    uStack_120 = 0x146670;
    uStack_220 = 0x200146670;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_220);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar5);
    }
    else {
      lVar9 = unnamed_function_5751(uVar5);
      dVar8 = (double)lVar9;
    }
    param3 = unnamed_function_5280(dVar8);
    uVar5 = (undefined4)((ulonglong)dVar8 >> 0x20);
    unnamed_function_4652(&uStack_110,uVar7,param3,uVar6);
    uStack_228 = CONCAT44(uStack_e4,uStack_e8);
    uStack_250 = uStack_110;
    auStack_248 = auStack_108;
    auStack_238 = auStack_f8;
    unnamed_function_7016(&uStack_58,&uStack_228,&uStack_250);
    uStack_124 = 0xe;
    uStack_128 = 0x132583;
    uStack_150 = 1;
    uStack_148 = 0x3ff0000000000000;
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_278 = 0x3ff0000000000000;
    uStack_270 = 0;
    auStack_268 = ZEXT816(0);
    uStack_258 = 0xe00132583;
    uStack_280 = CONCAT71(uStack_14f,1);
    unnamed_function_7016(&uStack_58,&uStack_258,&uStack_280);
    if (piVar3[0x25] != 0) {
      uStack_158 = 0;
      _auStack_168 = ZEXT816(0);
      auStack_178 = ZEXT816(0);
      unnamed_function_9910(piVar3[0x25],auStack_178);
      piVar1 = uStack_158._4_4_;
      if ((uStack_158._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar5,uStack_158._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar5,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar4 = piStack_15c[1], piStack_15c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_15c);
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar5,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar7 = auStack_168._4_4_;
      if (((int *)auStack_168._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(uVar5,auStack_168._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(uVar7 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar5,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
          uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      unnamed_function_9911(piVar3[0x25],&uStack_58,0);
    }
    if (piVar3[0x26] != 0) {
      unnamed_function_9907(piVar3[0x26],0);
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_34[2];
      if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_3c[2];
      if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_44[2];
      if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
  }
  piVar3 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar5,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar5,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(uVar5,auStack_18._4_4_));
    iVar4 = *(int *)(uVar7 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  return;
}



/* F9616   WASM index 9616  Address 0x809a7f68 */

void unnamed_function_9616(int param1)

{
  uint7 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 (*pauStack_c) [16];
  uint7 uStack_8;
  undefined1 uStack_1;
  
  unnamed_function_11889();
  if (*(int *)(param1 + 0x30) != 0) {
    uVar1 = (uint7)_uStack_8;
    pauStack_c = (undefined1 (*) [16])0x65726f6d;
    _uStack_8 = CONCAT17(4,uVar1 & 0xffffffffffff00);
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    piStack_20 = (int *)0x0;
    piStack_1c = (int *)0x0;
    uStack_38 = 0;
    uStack_37 = 0;
    uStack_30 = 0;
    unnamed_function_11121(*(int *)(param1 + 0x30),&pauStack_c,&uStack_38);
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (_uStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c[1][0] = 0;
  *pauStack_c = auRam001409f9;
  _uStack_8 = -0x7fffffdffffffff0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_38 = 4;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x1743b8;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  unnamed_function_11890(&pauStack_c,&uStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (_uStack_8 < 0) {
    unnamed_function_14769(pauStack_c);
  }
  return;
}



/* F9617   WASM index 9617  Address 0x809a82d2 */

void unnamed_function_9617(int param1)

{
  char cVar1;
  int param1_00;
  undefined8 uStack_18;
  int iStack_10;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  *(undefined8 *)(param1 + 0x70) = 0;
  cVar1 = *(char *)(param1 + 0x78);
  *(undefined2 *)(param1 + 0x78) = 0;
  if ((cVar1 == '\x01') && (param1_00 = *(int *)(param1 + 0x2c), param1_00 != 0)) {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][0] = 0;
    *pauStack_c = auRam00139b79;
    lStack_8 = -0x7fffffdffffffff0;
    iStack_10 = 0;
    uStack_18 = 0;
    unnamed_function_10158(param1_00,&pauStack_c,&uStack_18);
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  return;
}



/* F9618   WASM index 9618  Address 0x809a8391 */

void unnamed_function_9618(int *param1,int *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  int iStack_5c;
  undefined1 auStack_58 [16];
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = *param2;
  iVar2 = unnamed_function_5754(param3);
  if (iVar2 == 0) {
    param1[3] = 0x1743cc;
    param1[2] = 0x8a4;
  }
  else {
    uStack_10 = 1;
    uStack_14 = 0x148602;
    uStack_78 = 0x100148602;
    uVar3 = unnamed_function_7014(param3,&uStack_78);
    unnamed_function_5761(&uStack_c,uVar3);
    uStack_2c = 1;
    uStack_30 = 0x1305f1;
    uStack_80 = 0x1001305f1;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_80);
    auStack_28 = *pauVar4;
    iStack_48 = *(int *)pauVar4[1];
    piVar7 = *(int **)(pauVar4[1] + 4);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    iVar2 = *(int *)(pauVar4[1] + 8);
    piVar8 = *(int **)(pauVar4[1] + 0xc);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    iVar9 = *(int *)pauVar4[2];
    piVar10 = *(int **)(pauVar4[2] + 4);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    uVar3 = *(undefined4 *)(iVar6 + 0x9c);
    piVar11 = *(int **)(iVar6 + 0xa0);
    if (piVar11 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar11[2] = piVar11[2] + 1;
      piVar11[2] = piVar11[2] + 1;
      piVar5 = piVar11;
    }
    uStack_6c = CONCAT44(piVar5,uVar3);
    iStack_70 = iVar6;
    if (uStack_4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_64,uStack_c,uStack_8);
    }
    else {
      iStack_5c = uStack_4;
      uStack_64 = CONCAT44(uStack_8,uStack_c);
    }
    auStack_58 = auStack_28;
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    param1[3] = 0x1cade8;
    param1[2] = 0x2927;
    piStack_44 = piVar7;
    iStack_40 = iVar2;
    piStack_3c = piVar8;
    iStack_38 = iVar9;
    piStack_34 = piVar10;
    piVar5 = (int *)export::_Znwm(0x40);
    *piVar5 = iStack_70;
    *(undefined8 *)(piVar5 + 1) = uStack_6c;
    uStack_6c = 0;
    if (iStack_5c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piVar5 + 3,(undefined4)uStack_64,uStack_64._4_4_);
    }
    else {
      piVar5[5] = iStack_5c;
      *(undefined8 *)(piVar5 + 3) = uStack_64;
    }
    piVar1 = piStack_34;
    piVar5[10] = iStack_48;
    piVar5[0xb] = (int)piStack_44;
    *(undefined1 (*) [16])(piVar5 + 6) = auStack_58;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    piVar5[0xc] = iStack_40;
    piVar5[0xd] = (int)piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    piVar5[0xe] = iStack_38;
    piVar5[0xf] = (int)piStack_34;
    if (piStack_34 == (int *)0x0) {
      *param1 = (int)piVar5;
    }
    else {
      piStack_34[1] = piStack_34[1] + 1;
      *param1 = (int)piVar5;
      if ((piStack_34 != (int *)0x0) &&
         (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_5c < 0) {
      unnamed_function_14769((undefined4)uStack_64);
    }
    if ((uStack_6c._4_4_ != (int *)0x0) &&
       ((iVar2 = uStack_6c._4_4_[2], iVar2 == 0 || (uStack_6c._4_4_[2] = iVar2 + -1, iVar2 == 0))))
    {
      (**(code **)((ulonglong)*(uint *)(*uStack_6c._4_4_ + 0x10) * 4))(uStack_6c._4_4_);
    }
    if ((piVar11 != (int *)0x0) &&
       ((iVar2 = piVar11[2], iVar2 == 0 || (piVar11[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
    if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar2 = piVar10[2];
      if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar2 = piVar8[2];
      if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (uStack_4._3_1_ < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F9619   WASM index 9619  Address 0x809a8904 */

undefined4 unnamed_function_9619(undefined4 param1)

{
  int iVar1;
  undefined4 param1_00;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  double param1_01;
  undefined4 *puVar5;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(param1);
  if (iVar1 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x142bfb;
    uStack_10 = 0x400142bfb;
    param1_00 = unnamed_function_7014(param1,&uStack_10);
    iVar1 = unnamed_function_5749(param1_00);
    if (iVar1 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar4 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(param1_01);
    iVar2 = unnamed_function_5754(0x1e39b0);
    if (iVar2 != 0) {
      uStack_14 = 7;
      uStack_18 = 0x132561;
      uStack_20 = 0x700132561;
      pcVar3 = (char *)unnamed_function_7014(0x1e39b0,&uStack_20);
      if (*pcVar3 == '\x04') {
        puVar5 = (undefined4 *)0x1c0b78;
        if (*pcVar3 == '\x04') {
          puVar5 = *(undefined4 **)(pcVar3 + 0x18);
        }
        if (puVar5[1] != 0) {
          iVar2 = puVar5[1] * 0x28;
          pcVar3 = (char *)*puVar5;
          do {
            if ((*pcVar3 == '\x02') && (*(double *)(pcVar3 + 8) == (double)iVar1)) {
              return 1;
            }
            pcVar3 = pcVar3 + 0x28;
            iVar2 = iVar2 + -0x28;
          } while (iVar2 != 0);
        }
      }
    }
  }
  return 0;
}



/* F9620   WASM index 9620  Address 0x809a8a19 */

undefined4 unnamed_function_9620(int param1,undefined4 param2)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double dVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int *piVar11;
  int iVar12;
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
  undefined1 auStack_94 [11];
  undefined1 uStack_89;
  undefined8 uStack_88;
  undefined4 uStack_80;
  char acStack_78 [16];
  undefined8 *puStack_68;
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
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
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar5 = 0;
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x142bfb;
    uStack_a0 = 0x400142bfb;
    uVar4 = unnamed_function_7014(param2,&uStack_a0);
    dVar8 = unnamed_function_5753(uVar4);
    uStack_c = 7;
    uStack_10 = 0x152c9e;
    uStack_a8 = 0x700152c9e;
    iVar3 = unnamed_function_8327(dVar8,&uStack_a8);
    if (iVar3 != 0) {
      uStack_14 = 4;
      uStack_18 = 0x147192;
      uStack_b0 = 0x400147192;
      uVar5 = unnamed_function_7014(param1 + 0x48,&uStack_b0);
      uStack_1c = 2;
      uStack_20 = 0x146670;
      uStack_b8 = 0x200146670;
      uVar4 = unnamed_function_7014(param2,&uStack_b8);
      iVar3 = unnamed_function_5749(uVar4);
      if (iVar3 == 0) {
        dVar8 = unnamed_function_5753(uVar4);
      }
      else {
        lVar9 = unnamed_function_5751(uVar4);
        dVar8 = (double)lVar9;
      }
      uVar4 = unnamed_function_5280(dVar8);
      uStack_24 = 3;
      uStack_28 = 0x139870;
      uStack_c0 = 0x300139870;
      uVar6 = unnamed_function_7014(uVar5,&uStack_c0);
      iVar3 = unnamed_function_5749(uVar6);
      if (iVar3 == 0) {
        dVar8 = unnamed_function_5753(uVar6);
      }
      else {
        lVar9 = unnamed_function_5751(uVar6);
        dVar8 = (double)lVar9;
      }
      iVar3 = unnamed_function_5280(dVar8);
      if (iVar3 != 0) {
        uStack_2c = 2;
        uStack_30 = 0x146670;
        uStack_c8 = 0x200146670;
        uVar6 = unnamed_function_7014(param2,&uStack_c8);
        uStack_34 = 3;
        uStack_38 = 0x139870;
        uStack_d0 = 0x300139870;
        uVar7 = unnamed_function_7014(uVar5,&uStack_d0);
        iVar3 = unnamed_function_5759(uVar6,uVar7);
        if (iVar3 != 0) {
          return 0x16;
        }
      }
      uStack_3c = 5;
      uStack_40 = 0x13723c;
      uStack_d8 = 0x50013723c;
      uVar6 = unnamed_function_7014(uVar5,&uStack_d8);
      iVar3 = unnamed_function_5749(uVar6);
      if (iVar3 == 0) {
        dVar8 = unnamed_function_5753(uVar6);
      }
      else {
        lVar9 = unnamed_function_5751(uVar6);
        dVar8 = (double)lVar9;
      }
      iVar3 = unnamed_function_5280(dVar8);
      uVar6 = (undefined4)((ulonglong)dVar8 >> 0x20);
      if (iVar3 != 0) {
        uStack_44 = 2;
        uStack_48 = 0x146670;
        uStack_e0 = 0x200146670;
        uVar7 = unnamed_function_7014(param2,&uStack_e0);
        uStack_4c = 5;
        uStack_50 = 0x13723c;
        uStack_e8 = 0x50013723c;
        uVar5 = unnamed_function_7014(uVar5,&uStack_e8);
        iVar3 = unnamed_function_5759(uVar7,uVar5);
        if (iVar3 != 0) {
          return 0x17;
        }
      }
      unnamed_function_4655(acStack_78,uVar4);
      uStack_89 = 0;
      auStack_94[0] = 0;
      puVar10 = puStack_68;
      if (acStack_78[0] != '\x03') {
        puVar10 = (undefined8 *)auStack_94;
      }
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_88,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        uStack_80 = *(undefined4 *)(puVar10 + 1);
        uStack_88 = *puVar10;
      }
      bVar1 = false;
      iVar12 = (int)uStack_80._3_1_;
      iVar3 = uStack_88._4_4_;
      if (-1 < iVar12) {
        iVar3 = iVar12;
      }
      if (iVar3 == 7) {
        piVar11 = (int *)uStack_88;
        if (-1 < iVar12) {
          piVar11 = (int *)&uStack_88;
        }
        bVar1 = *piVar11 == 0x746f7270 && *(int *)((int)piVar11 + 3) == 0x74636574;
      }
      if (iVar12 < 0) {
        unnamed_function_14769((int *)uStack_88);
      }
      uVar5 = 0x18;
      if (!bVar1) {
        uStack_89 = 0;
        auStack_94[0] = 0;
        if (acStack_78[0] != '\x03') {
          puStack_68 = (undefined8 *)auStack_94;
        }
        if (*(char *)((int)puStack_68 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_88,*(undefined4 *)puStack_68,*(undefined4 *)((int)puStack_68 + 4));
        }
        else {
          uStack_80 = *(undefined4 *)(puStack_68 + 1);
          uStack_88 = *puStack_68;
        }
        uVar5 = 0;
        iVar12 = (int)uStack_80._3_1_;
        iVar3 = uStack_88._4_4_;
        if (-1 < iVar12) {
          iVar3 = iVar12;
        }
        if (iVar3 == 5) {
          uVar5 = 0;
          piVar11 = (int *)uStack_88;
          if (-1 < iVar12) {
            piVar11 = (int *)&uStack_88;
          }
          if (*piVar11 == 0x736f6f62 && (char)piVar11[1] == 't') {
            uVar5 = 0x19;
          }
        }
        if (iVar12 < 0) {
          unnamed_function_14769((int *)uStack_88);
        }
      }
      if ((piStack_54 != (int *)0x0) &&
         (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piStack_54[2];
        if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar6,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_5c != (int *)0x0) &&
         (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piStack_5c[2];
        if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar6,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_64 != (int *)0x0) &&
         (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(CONCAT44(uVar6,piStack_64));
        iVar3 = piStack_64[2];
        if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
        }
      }
    }
  }
  return uVar5;
}



/* F9621   WASM index 9621  Address 0x809a8ede */

void unnamed_function_9621(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [8];
  undefined8 uStack_218;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined1 auStack_208 [16];
  undefined1 uStack_1f8;
  undefined8 uStack_1f0;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined1 auStack_1e0 [16];
  undefined1 uStack_1d0;
  undefined8 uStack_1c8;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined1 auStack_1b8 [16];
  undefined1 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined1 auStack_190 [16];
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [4];
  int *apiStack_164 [3];
  undefined8 uStack_158;
  undefined4 auStack_150 [2];
  undefined1 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  uint auStack_2c [2];
  char cStack_21;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  auStack_10._8_8_ = 0x4034000000000000;
  auStack_10._0_8_ = 0x4034000000000000;
  auStack_20._8_8_ = 0x4045000000000000;
  auStack_20._0_8_ = 0x4045000000000000;
  auStack_2c[0] = auStack_2c[0] & 0xffffff00;
  cStack_21 = '\0';
  uStack_138 = 0;
  uStack_140 = 0x3ff0000000000000;
  uStack_148 = 1;
  auStack_150[0] = 0x132900;
  auStack_130 = ZEXT816(0);
  uStack_108 = 0;
  uStack_110 = 0x3ff0000000000000;
  uStack_118 = 1;
  uStack_120 = 0x134725;
  auStack_100 = ZEXT816(0);
  uStack_218 = 0;
  auStack_220[0] = 3;
  puStack_20c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_20c + 0x17) = 4;
  *puStack_20c = 0x174328;
  *(undefined8 *)(puStack_20c + 1) = 0;
  *(undefined1 *)(puStack_20c + 4) = 0;
  puStack_20c[3] = 0x6e776f64;
  auStack_208 = ZEXT816(0);
  uStack_1f0 = 0;
  uStack_1f8 = 3;
  puStack_210 = puStack_20c + 3;
  puStack_1e4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_1e4 + 0x17) = 2;
  *puStack_1e4 = 0x174328;
  *(undefined8 *)(puStack_1e4 + 1) = 0;
  *(undefined1 *)((int)puStack_1e4 + 0xe) = 0;
  *(undefined2 *)(puStack_1e4 + 3) = 0x7075;
  auStack_1e0 = ZEXT816(0);
  uStack_1c8 = 0;
  uStack_1d0 = 3;
  puStack_1e8 = puStack_1e4 + 3;
  puStack_1bc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_1bc + 0x17) = 5;
  *puStack_1bc = 0x174328;
  *(undefined8 *)(puStack_1bc + 1) = 0;
  *(undefined1 *)((int)puStack_1bc + 0x11) = 0;
  puStack_1bc[3] = uRam00137bfc;
  *(undefined1 *)(puStack_1bc + 4) = uRam00137c00;
  auStack_1b8 = ZEXT816(0);
  uStack_1a0 = 0;
  uStack_1a8 = 3;
  puStack_1c0 = puStack_1bc + 3;
  puStack_194 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_194 + 0x17) = 5;
  *puStack_194 = 0x174328;
  *(undefined8 *)(puStack_194 + 1) = 0;
  *(undefined1 *)((int)puStack_194 + 0x11) = 0;
  *(undefined1 *)(puStack_194 + 4) = uRam001412ed;
  puStack_194[3] = uRam001412e9;
  uStack_17c = 4;
  auStack_190 = ZEXT816(0);
  puStack_198 = puStack_194 + 3;
  puStack_180 = auStack_220;
  uStack_228 = CONCAT44(4,puStack_180);
  unnamed_function_5755(auStack_178,&uStack_228);
  uStack_c8 = uStack_158;
  uStack_f0 = 0x130236;
  uStack_b0 = 0;
  uStack_b8 = 3;
  uStack_c0 = 0x137168;
  auStack_e8 = auStack_178;
  auStack_d8 = _auStack_168;
  uStack_158 = 0;
  _auStack_168 = ZEXT816(0);
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_a4 + 0x17) = 7;
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  *(undefined1 *)((int)puStack_a4 + 0x13) = 0;
  *(uint *)((int)puStack_a4 + 0xf) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
  puStack_a4[3] = uRam00137b79;
  uStack_5c = 5;
  auStack_a0 = ZEXT816(0);
  uStack_88 = 1;
  uStack_90 = 0x14467c;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  puStack_60 = auStack_150;
  uStack_230 = CONCAT44(5,puStack_60);
  unnamed_function_5756(auStack_58,&uStack_230);
  unnamed_function_11741(param1,param2,auStack_20,auStack_2c,auStack_58);
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piStack_34[2];
    if ((iVar2 == 0) || (piStack_34[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar2 = piStack_3c[2];
    if ((iVar2 == 0) || (piStack_3c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar2 = piStack_44[2];
    if ((iVar2 == 0) || (piStack_44[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  iVar2 = 0xf0;
  do {
    piVar1 = *(int **)((int)auStack_150 + iVar2 + -4);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(auStack_168 + iVar2 + 0xc);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(auStack_168 + iVar2 + 4);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar2 = iVar2 + -0x30;
  } while (iVar2 != 0);
  piVar1 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = apiStack_164[2];
  if ((apiStack_164[2] != (int *)0x0) &&
     (iVar2 = apiStack_164[2][1], apiStack_164[2][1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_164[2] + 8) * 4))(apiStack_164[2]);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = apiStack_164[0];
  if ((apiStack_164[0] != (int *)0x0) &&
     (iVar2 = apiStack_164[0][1], apiStack_164[0][1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_164[0] + 8) * 4))(apiStack_164[0]);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = 0xa0;
  do {
    piVar1 = *(int **)(auStack_220 + iVar2 + -4);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)((int)&uStack_230 + iVar2 + 4);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)((int)&iStack_234 + iVar2);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar2 = iVar2 + -0x28;
  } while (iVar2 != 0);
  if (cStack_21 < '\0') {
    unnamed_function_14769(auStack_2c[0]);
  }
  return;
}



/* F9622   WASM index 9622  Address 0x809a9773 */

void unnamed_function_9622(int param1,undefined8 *param2,undefined4 param3)

{
  uint uVar1;
  int iVar2;
  int param1_00;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  int *apiStack_3c [2];
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *apiStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam00137bfc;
  uStack_8 = uRam00137c00;
  iStack_2c = param1;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  iVar2 = iStack_2c;
  param1_00 = param1 + 0x48;
  iStack_10 = 0x1caf78;
  uStack_14 = 0x2932;
  apiStack_1c[0] = (int *)export::_Znwm(0x10);
  *apiStack_1c[0] = iVar2;
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_1c[0] + 1,(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    apiStack_1c[0][3] = iStack_20;
    *(undefined8 *)(apiStack_1c[0] + 1) = uStack_28;
  }
  unnamed_function_12913(param1_00,param2,&uStack_c,apiStack_1c);
  if (*(uint *)(iStack_10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(apiStack_1c[0]);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam001412e9;
  uStack_8 = uRam001412ed;
  iStack_4c = param1;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_40 = *(int *)(param2 + 1);
    uStack_48 = *param2;
  }
  iVar2 = iStack_4c;
  iStack_30 = 0x1caf88;
  uStack_34 = 0x2933;
  apiStack_3c[0] = (int *)export::_Znwm(0x10);
  *apiStack_3c[0] = iVar2;
  if (iStack_40 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_3c[0] + 1,(undefined4)uStack_48,uStack_48._4_4_);
  }
  else {
    apiStack_3c[0][3] = iStack_40;
    *(undefined8 *)(apiStack_3c[0] + 1) = uStack_48;
  }
  unnamed_function_12913(param1_00,param2,&uStack_c,apiStack_3c);
  if (*(uint *)(iStack_30 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))(apiStack_3c[0]);
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  iStack_50 = 0x1caf98;
  uStack_54 = 0x2934;
  uVar1 = (uint)uStack_c >> 0x10;
  uStack_c = CONCAT22((ushort)uVar1 & 0xff00,0x7075);
  cStack_1 = '\x02';
  iStack_5c = param1;
  uStack_58 = param3;
  unnamed_function_12913(param1_00,param2,&uStack_c,&iStack_5c);
  if (*(uint *)(iStack_50 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_50 + 4) * 4))(iStack_5c);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F9623   WASM index 9623  Address 0x809a9a67 */

void unnamed_function_9623(int *param1,undefined4 param2)

{
  unnamed_function_9633(*(undefined4 *)*param1,(undefined4 *)*param1 + 1,1);
  return;
}



/* F9624   WASM index 9624  Address 0x809a9a7e */

void unnamed_function_9624(int *param1,undefined4 param2)

{
  unnamed_function_9633(*(undefined4 *)*param1,(undefined4 *)*param1 + 1,0);
  return;
}



/* F9625   WASM index 9625  Address 0x809a9a96 */

void unnamed_function_9625(undefined4 *param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 param1_00;
  uint uVar5;
  int iVar6;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param2 + 0x18) == 0) {
    puVar4 = (undefined4 *)*param1;
    unnamed_function_11889();
    param1_00 = *puVar4;
    uVar5 = param1[1];
    if ((iRam001f541c != 0) && (iVar6 = *(int *)(iRam001f541c + 0x264), iVar6 != 0)) {
      uStack_4 = 0xc;
      uStack_8 = 0x138bbf;
      uStack_c0 = 0xc00138bbf;
      iVar3 = unnamed_function_5358(iVar6,&uStack_c0);
      if (iVar3 != 0) {
        uStack_34 = 0xc;
        uStack_38 = 0x138bbf;
        uStack_a8 = 0;
        dStack_b0 = (double)(int)uVar5;
        auStack_b8[0] = 2;
        _auStack_a0 = ZEXT816(0);
        dStack_88 = 1.0;
        if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x264) != 0)) {
          dStack_88 = (double)((*(uint *)(*(int *)(iRam001f541c + 0x264) + 0x4c) >> (uVar5 & 0x1f) ^
                               0xffffffff) & 1);
        }
        uStack_64 = 2;
        uStack_80 = 0;
        uStack_90 = 1;
        _auStack_78 = ZEXT816(0);
        puStack_68 = auStack_b8;
        uStack_c8 = CONCAT44(2,puStack_68);
        unnamed_function_5755(&uStack_60,&uStack_c8);
        uStack_d0 = CONCAT44(uStack_34,uStack_38);
        uStack_f8 = uStack_60;
        auStack_f0 = auStack_58;
        auStack_e0 = auStack_48;
        unnamed_function_5359(auStack_30,iVar6,&uStack_d0,&uStack_f8);
        if ((piStack_c != (int *)0x0) &&
           (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar6 = piStack_c[2];
          if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piStack_14[2];
          if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
        if ((piStack_1c != (int *)0x0) &&
           (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar6 = piStack_1c[2];
          if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
          }
        }
        piVar1 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_a0._4_4_;
        if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = uStack_a8._4_4_;
        if ((uStack_a8._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        unnamed_function_9697(param1_00);
      }
    }
  }
  return;
}



/* F9626   WASM index 9626  Address 0x809a9f34 */

/* WARNING: Removing unreachable block (ram,0x809ab446) */
/* WARNING: Removing unreachable block (ram,0x809ab453) */
/* WARNING: Removing unreachable block (ram,0x809ab465) */
/* WARNING: Removing unreachable block (ram,0x809ab463) */
/* WARNING: Removing unreachable block (ram,0x809ab47a) */
/* WARNING: Removing unreachable block (ram,0x809ab487) */
/* WARNING: Removing unreachable block (ram,0x809ab485) */
/* WARNING: Removing unreachable block (ram,0x809ab49c) */
/* WARNING: Removing unreachable block (ram,0x809ab4b0) */
/* WARNING: Removing unreachable block (ram,0x809ab4ad) */

void unnamed_function_9626(int *param1,int param2,uint param3,undefined4 param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 in_register_20000004;
  uint uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  longlong lVar12;
  double param1_00;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined4 *****pppppuVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint param2_00;
  int iVar20;
  uint uVar21;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 ****ppppuStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 ****ppppuStack_2d4;
  int iStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  int *piStack_2bc;
  undefined8 uStack_2b8;
  undefined4 auStack_2b0 [2];
  undefined1 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [12];
  int *piStack_284;
  undefined4 *puStack_280;
  undefined4 uStack_27c;
  double dStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [4];
  int *piStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [8];
  undefined8 uStack_240;
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  undefined4 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [12];
  int *piStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined1 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 *puStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  double dStack_160;
  double dStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_138;
  undefined1 auStack_130 [20];
  int *piStack_11c;
  int *piStack_114;
  int *piStack_10c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 ****ppppuStack_d8;
  uint uStack_d4;
  undefined8 uStack_d0;
  int *piStack_c8;
  int *piStack_c4;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined1 uStack_b0;
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined4 ****ppppuStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  param2_00 = 0;
  *(undefined1 *)(param1 + 0xc) = 0;
  param1[7] = 0;
  param1[5] = 0;
  param1[6] = 0;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x1c) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xe) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x12) = ZEXT816(0);
  *(undefined1 *)(param1 + 0x16) = 0;
  *(undefined1 *)((int)param1 + 0x8b) = 1;
  *(undefined2 *)(param1 + 0x20) = 1;
  uVar8 = unnamed_function_7011(param4);
  *(double *)(param1 + 8) = (double)uVar8 * 66.0;
  export::_ZNSt3__29to_stringEi(&uStack_250,param2);
  puVar9 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_250,0,0x136f05,1);
  uVar16 = *puVar9;
  *puVar9 = 0;
  iVar13 = *(int *)(puVar9 + 1);
  *(undefined4 *)(puVar9 + 1) = 0;
  param1[2] = iVar13;
  *(undefined8 *)param1 = uVar16;
  if (auStack_248[3] < '\0') {
    unnamed_function_14769((undefined4 *****)uStack_250);
  }
  param1[4] = param3;
  param1[3] = param2;
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x1743b8;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar10;
  auStack_10 = (undefined1  [4])(puVar10 + 3);
  iVar13 = unnamed_function_7011(param4);
  if (iVar13 != 0) {
    piVar15 = param1 + 5;
    do {
      piStack_2c4 = (int *)0x0;
      uStack_2c0 = 0;
      ppppuStack_2d4 = (undefined4 *****)0x0;
      iStack_2d0 = 0;
      uStack_2cc = 0;
      uStack_2c8 = 0;
      uVar11 = unnamed_function_7012(param4,param2_00);
      iVar13 = unnamed_function_5749(uVar11);
      if (iVar13 == 0) {
        param1_00 = unnamed_function_5753(uVar11);
      }
      else {
        lVar12 = unnamed_function_5751(uVar11);
        param1_00 = (double)lVar12;
      }
      uStack_2d8 = unnamed_function_5280(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      iVar20 = (int)*(char *)((int)param1 + 0xb);
      iVar13 = param1[1];
      if (-1 < iVar20) {
        iVar13 = iVar20;
      }
      uVar8 = iVar13 + 1;
      if (0x7fffffee < uVar8) {
code_r0x809ac407:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar14 = (int *)*param1;
      if (uVar8 < 0xb) {
        auStack_248[3] = (char)uVar8;
        puVar9 = &uStack_250;
      }
      else {
        puVar9 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        auStack_248._0_4_ = (uVar8 & 0x7ffffff0) + 0x80000010;
        uStack_250 = CONCAT44(uVar8,puVar9);
      }
      if (iVar13 != 0) {
        if (-1 < iVar20) {
          piVar14 = param1;
        }
        memory_copy(0,0,iVar13,piVar14,puVar9);
      }
      *(undefined2 *)((int)puVar9 + iVar13) = 99;
      export::_ZNSt3__29to_stringEm(&ppppuStack_d8,param2_00);
      uVar8 = uStack_d4;
      pppppuVar17 = (undefined4 *****)ppppuStack_d8;
      if (-1 < uStack_d0._3_1_) {
        uVar8 = (int)uStack_d0._3_1_;
        pppppuVar17 = &ppppuStack_d8;
      }
      iVar13 = (auStack_248._0_4_ & 0x7fffffff) - 1;
      bVar1 = -1 < auStack_248[3];
      if (bVar1) {
        iVar13 = 10;
      }
      iVar20 = uStack_250._4_4_;
      if (bVar1) {
        iVar20 = (int)auStack_248[3];
      }
      if ((uint)(iVar13 - iVar20) < uVar8) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_250,iVar13,(uVar8 + iVar20) - iVar13,iVar20,iVar20,0,uVar8,pppppuVar17);
      }
      else if (uVar8 != 0) {
        puVar9 = (undefined8 *)(undefined4 *****)uStack_250;
        if (bVar1) {
          puVar9 = &uStack_250;
        }
        if (uVar8 != 0) {
          memory_copy(0,0,uVar8,pppppuVar17,iVar20 + (int)puVar9);
        }
        iVar20 = uVar8 + iVar20;
        if (auStack_248[3] < '\0') {
          uStack_250 = CONCAT44(iVar20,(undefined4 *****)uStack_250);
        }
        else {
          auStack_248._0_4_ = CONCAT13((char)iVar20,auStack_248._0_3_) & 0x7fffffff;
        }
        *(undefined1 *)(iVar20 + (int)puVar9) = 0;
      }
      iVar13 = uStack_250._4_4_;
      pppppuVar17 = (undefined4 *****)uStack_250;
      uStack_250 = 0;
      uVar11 = auStack_248._0_4_;
      auVar3._12_4_ = 0;
      auVar3._0_12_ = stack0xfffffdbc;
      _auStack_248 = auVar3 << 0x20;
      if (uStack_2cc < 0) {
        unnamed_function_14769(ppppuStack_2d4);
      }
      uStack_2cc = uVar11;
      iStack_2d0 = iVar13;
      ppppuStack_2d4 = pppppuVar17;
      if (uStack_d0._3_1_ < '\0') {
        unnamed_function_14769(ppppuStack_d8);
      }
      if (auStack_248[3] < '\0') {
        unnamed_function_14769((undefined4 *****)uStack_250);
      }
      iVar13 = unnamed_function_4620(uStack_2d8);
      pppppuVar17 = (undefined4 *****)ppppuStack_2d4;
      if (iVar13 == 0) {
        uStack_250 = uStack_250 & 0xffffffffffffff00;
        auStack_248[3] = 0;
      }
      else {
        iVar20 = (int)uStack_2cc._3_1_;
        iVar13 = iStack_2d0;
        if (-1 < iVar20) {
          iVar13 = iVar20;
        }
        uVar8 = iVar13 + 1;
        if (0x7fffffee < uVar8) goto code_r0x809ac407;
        if (uVar8 < 0xb) {
          auStack_248[3] = (char)uVar8;
          puVar9 = &uStack_250;
        }
        else {
          puVar9 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
          auStack_248._0_4_ = (uVar8 & 0x7ffffff0) + 0x80000010;
          uStack_250 = CONCAT44(uVar8,puVar9);
        }
        if (iVar13 != 0) {
          if (-1 < iVar20) {
            pppppuVar17 = &ppppuStack_2d4;
          }
          memory_copy(0,0,iVar13,pppppuVar17,puVar9);
        }
        *(undefined2 *)((int)puVar9 + iVar13) = 0x68;
      }
      if (uStack_2c0 < 0) {
        unnamed_function_14769(uStack_2c8);
      }
      uStack_2c0 = auStack_248._0_4_;
      uStack_2c8 = (undefined4)uStack_250;
      piStack_2c4 = (int *)(uStack_250 >> 0x20);
      uStack_260 = 0x4050000000000000;
      _auStack_268 = 0x4050000000000000;
      uStack_270 = 0;
      dStack_278 = (double)param2_00 * 66.0;
      uStack_d0 = 0;
      ppppuStack_d8 = (undefined4 ****)CONCAT31(ppppuStack_d8._1_3_,3);
      piStack_c4 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_c4 + 0x17) = 5;
      *piStack_c4 = 0x174328;
      piStack_c4[1] = 0;
      piStack_c4[2] = 0;
      *(undefined1 *)((int)piStack_c4 + 0x11) = 0;
      _auStack_c0 = ZEXT816(0);
      piStack_c4[3] = iRam00137bfc;
      *(undefined1 *)(piStack_c4 + 4) = uRam00137c00;
      uStack_a8 = 0;
      uStack_b0 = 3;
      piStack_c8 = piStack_c4 + 3;
      piStack_9c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_9c + 0x17) = 5;
      *piStack_9c = 0x174328;
      piStack_9c[1] = 0;
      piStack_9c[2] = 0;
      *(undefined1 *)((int)piStack_9c + 0x11) = 0;
      _auStack_98 = ZEXT816(0);
      piStack_9c[3] = iRam001412e9;
      *(undefined1 *)(piStack_9c + 4) = uRam001412ed;
      uStack_84 = 2;
      piStack_a0 = piStack_9c + 3;
      ppppuStack_88 = &ppppuStack_d8;
      uStack_2e8 = CONCAT44(2,ppppuStack_88);
      unnamed_function_5755(auStack_80,&uStack_2e8);
      uVar16 = uStack_60;
      _auStack_248 = auStack_80;
      uStack_250 = CONCAT44(uStack_250._4_4_,0x130236);
      uStack_238 = auStack_70._0_4_;
      piStack_234 = auStack_70._4_4_;
      uStack_230 = auStack_70._8_4_;
      piStack_22c = auStack_70._12_4_;
      uStack_60 = 0;
      uStack_228 = (undefined4)uVar16;
      piStack_224 = (int *)((ulonglong)uVar16 >> 0x20);
      piVar14 = piStack_2c4;
      if (-1 < uStack_2c0._3_1_) {
        piVar14 = (int *)(int)uStack_2c0._3_1_;
      }
      _auStack_70 = ZEXT816(0);
      if (piVar14 == (int *)0x0) {
        uStack_e8 = 0;
        piStack_e4 = (int *)0x0;
        uStack_e0 = 0;
        piStack_dc = (int *)0x0;
        uStack_f8 = 0;
        uStack_f0 = 0;
        piStack_ec = (int *)0x0;
        uStack_100 = 4;
        puVar10 = (undefined4 *)export::_Znwm(0x18);
        puVar10[5] = 0;
        *puVar10 = 0x1743b8;
        *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
        auVar2._4_4_ = puVar10;
        auVar2._0_4_ = puVar10 + 3;
        auVar2._8_8_ = 0;
        _auStack_208 = auVar2 << 0x40;
        uStack_e0 = 0;
        piStack_dc = (int *)0x0;
      }
      else {
        unnamed_function_9621(auStack_130,&uStack_2c8);
        uStack_104 = 1;
        uStack_2f0 = CONCAT44(1,auStack_130);
        puStack_108 = auStack_130;
        unnamed_function_5755(&uStack_100,&uStack_2f0);
        auStack_208._4_4_ = piStack_ec;
        auStack_208._0_4_ = uStack_f0;
        auStack_208._8_4_ = uStack_e8;
        piStack_1fc = piStack_e4;
      }
      auStack_218._1_7_ = uStack_ff;
      auStack_218[0] = uStack_100;
      auStack_218._8_8_ = uStack_f8;
      uStack_54 = 2;
      uStack_220 = 0x13a7a7;
      uStack_f0 = 0;
      piStack_ec = (int *)0x0;
      uStack_e8 = 0;
      piStack_e4 = (int *)0x0;
      uStack_1f8 = CONCAT44(piStack_dc,uStack_e0);
      uStack_e0 = 0;
      piStack_dc = (int *)0x0;
      puStack_58 = &uStack_250;
      uStack_2f8 = CONCAT44(2,puStack_58);
      unnamed_function_5756(auStack_2b0,&uStack_2f8);
      unnamed_function_11743(auStack_50,&ppppuStack_2d4,&dStack_278,64.0,auStack_2b0);
      uStack_300 = uStack_30;
      auStack_310 = auStack_40;
      auStack_320 = auStack_50;
      unnamed_function_7013(&uStack_28,auStack_320);
      uVar11 = auStack_290._4_4_;
      if (((int *)auStack_290._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_290._4_4_ + 4), *(int *)(auStack_290._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,auStack_290._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_290._4_4_ + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = *(int *)(uVar11 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar11 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = uStack_298._4_4_;
      if ((uStack_298._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_298._4_4_[1], uStack_298._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,uStack_298._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_298._4_4_ + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = uStack_2a0._4_4_;
      if ((uStack_2a0._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,uStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = uStack_1f8._4_4_;
      if ((uStack_1f8._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_1f8._4_4_[1], uStack_1f8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,uStack_1f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1f8._4_4_ + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar13 = piStack_1fc[1], piStack_1fc[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_1fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar11 = auStack_208._4_4_;
      if (((int *)auStack_208._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,auStack_208._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = *(int *)(uVar11 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar11 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar13 = piStack_224[1], piStack_224[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar13 = piStack_22c[1], piStack_22c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar13 = piStack_234[1], piStack_234[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar13 = piStack_ec[1], piStack_ec[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar4[2];
        if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar4 = piStack_10c;
      if (piVar14 != (int *)0x0) {
        if ((piStack_10c != (int *)0x0) &&
           (iVar13 = piStack_10c[1], piStack_10c[1] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piStack_10c);
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar13 = piVar4[2];
          if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
            uVar16 = CONCAT44(in_register_20000004,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar16);
            in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar14 = piStack_114;
        if ((piStack_114 != (int *)0x0) &&
           (iVar13 = piStack_114[1], piStack_114[1] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piStack_114);
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar13 = piVar14[2];
          if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
            uVar16 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar16);
            in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar14 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar13 = piStack_11c[1], piStack_11c[1] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar13 = piVar14[2];
          if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
            uVar16 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar16);
            in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
      }
      piVar14 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,uStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar14[2];
        if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar14 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar13 = piStack_64[1], piStack_64[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar14[2];
        if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar11 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,auStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = *(int *)(uVar11 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar11 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar14 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar14[2];
        if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar11 = auStack_98._4_4_;
      if (((int *)auStack_98._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,auStack_98._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = *(int *)(uVar11 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar11 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar14 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar13 = piStack_9c[1], piStack_9c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar14[2];
        if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar14 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar13 = piStack_b4[1], piStack_b4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar14[2];
        if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar11 = auStack_c0._4_4_;
      if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,auStack_c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = *(int *)(uVar11 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar11 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar14 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar13 = piStack_c4[1], piStack_c4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar13 = piVar14[2];
        if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
          uVar16 = CONCAT44(in_register_20000004,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar16);
          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      if (param1[6] == param1[7]) {
        iVar13 = param1[6];
        uVar8 = iVar13 + 1;
        if (0x9249249 < uVar8) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar21 = param1[7] << 1;
        if (uVar21 <= uVar8) {
          uVar21 = uVar8;
        }
        uVar8 = 0x9249249;
        if ((uint)param1[7] < 0x4924924) {
          uVar8 = uVar21;
        }
        if (0x9249249 < uVar8) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar20 = export::_Znwm(uVar8 * 0x1c);
        puVar10 = (undefined4 *)(iVar20 + iVar13 * 0x1c);
        *puVar10 = uStack_2d8;
        if (uStack_2cc < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar10 + 1,ppppuStack_2d4,iStack_2d0);
        }
        else {
          puVar10[3] = uStack_2cc;
          *(ulonglong *)(puVar10 + 1) = CONCAT44(iStack_2d0,ppppuStack_2d4);
        }
        piVar14 = param1 + 6;
        if (uStack_2c0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar10 + 4,uStack_2c8,piStack_2c4);
        }
        else {
          puVar10[6] = uStack_2c0;
          *(ulonglong *)(puVar10 + 4) = CONCAT44(piStack_2c4,uStack_2c8);
        }
        iVar13 = *piVar14;
        puVar18 = puVar10 + iVar13 * -7;
        if (iVar13 != 0) {
          puVar19 = (undefined4 *)*piVar15;
          uVar21 = iVar13 * 0x1c - 0x1c;
          puVar6 = puVar18;
          puVar7 = puVar19;
          if ((uVar21 / 0x1c & 1) == 0) {
            *puVar18 = *puVar19;
            puVar18[3] = puVar19[3];
            *(undefined8 *)(puVar18 + 1) = *(undefined8 *)(puVar19 + 1);
            puVar19[3] = 0;
            *(undefined8 *)(puVar19 + 1) = 0;
            puVar18[6] = puVar19[6];
            *(undefined8 *)(puVar18 + 4) = *(undefined8 *)(puVar19 + 4);
            *(undefined8 *)(puVar19 + 4) = 0;
            puVar19[6] = 0;
            puVar6 = puVar18 + 7;
            puVar7 = puVar19 + 7;
          }
          if (0x1b < uVar21) {
            do {
              *puVar6 = *puVar7;
              puVar6[3] = puVar7[3];
              *(undefined8 *)(puVar6 + 1) = *(undefined8 *)(puVar7 + 1);
              *(undefined8 *)(puVar7 + 1) = 0;
              puVar7[3] = 0;
              puVar6[6] = puVar7[6];
              *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(puVar7 + 4);
              puVar7[6] = 0;
              *(undefined8 *)(puVar7 + 4) = 0;
              puVar6[7] = puVar7[7];
              puVar6[10] = puVar7[10];
              *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(puVar7 + 8);
              *(undefined8 *)(puVar7 + 8) = 0;
              puVar7[10] = 0;
              puVar6[0xd] = puVar7[0xd];
              *(undefined8 *)(puVar6 + 0xb) = *(undefined8 *)(puVar7 + 0xb);
              *(undefined8 *)(puVar7 + 0xb) = 0;
              puVar7[0xd] = 0;
              puVar6 = puVar6 + 0xe;
              puVar7 = puVar7 + 0xe;
            } while (puVar7 != puVar19 + iVar13 * 7);
          }
          iVar20 = 0;
          do {
            if (*(char *)((int)puVar19 + iVar20 + 0x1b) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar19 + iVar20 + 0x10));
            }
            if (*(char *)((int)puVar19 + iVar20 + 0xf) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar19 + iVar20 + 4));
            }
            iVar20 = iVar20 + 0x1c;
          } while (iVar13 * 0x1c != iVar20);
        }
        *piVar14 = 0;
        iVar13 = *piVar15;
        *piVar14 = ((int)puVar10 + (0x1c - (int)puVar18)) / 0x1c;
        *piVar15 = (int)puVar18;
        param1[7] = uVar8;
        if (iVar13 != 0) {
          unnamed_function_14769(iVar13);
        }
        puVar10 = puVar10 + 7;
      }
      else {
        puVar10 = (undefined4 *)(param1[5] + param1[6] * 0x1c);
        *puVar10 = uStack_2d8;
        if (uStack_2cc < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar10 + 1,ppppuStack_2d4,iStack_2d0);
        }
        else {
          puVar10[3] = uStack_2cc;
          *(ulonglong *)(puVar10 + 1) = CONCAT44(iStack_2d0,ppppuStack_2d4);
        }
        if (uStack_2c0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar10 + 4,uStack_2c8,piStack_2c4);
          puVar10 = puVar10 + 7;
        }
        else {
          puVar10[6] = uStack_2c0;
          *(ulonglong *)(puVar10 + 4) = CONCAT44(piStack_2c4,uStack_2c8);
          puVar10 = puVar10 + 7;
        }
      }
      param1[6] = ((int)puVar10 - param1[5]) / 0x1c;
      if (uStack_2c0 < 0) {
        unnamed_function_14769(uStack_2c8);
      }
      if (uStack_2cc < 0) {
        unnamed_function_14769(ppppuStack_2d4);
      }
      uVar8 = unnamed_function_7011(param4);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar8);
  }
  iVar13 = unnamed_function_7011(param4);
  param1[10] = iVar13;
  if (param2 == 0) {
    uStack_138 = 0x154390;
    iVar13 = 0x238;
  }
  else {
    uStack_140 = 0x153c88;
    iVar13 = 0x230;
  }
  *(undefined4 *)(auStack_368 + iVar13 + -4) = 4;
  uStack_328 = *(undefined8 *)((int)&uStack_370 + iVar13);
  unnamed_function_4612(&uStack_250,&uStack_328);
  unnamed_function_240(param1 + 0xc,&uStack_250);
  piVar15 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar13 = piStack_22c[1], piStack_22c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_22c);
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_234;
  if ((piStack_234 != (int *)0x0) &&
     (iVar13 = piStack_234[1], piStack_234[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_234);
    (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = uStack_240._4_4_;
  if ((uStack_240._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,uStack_240._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  auStack_188._1_7_ = uStack_27;
  auStack_188[0] = uStack_28;
  auStack_188._8_8_ = uStack_20;
  uStack_178 = uStack_18;
  piStack_174 = piStack_14;
  uStack_148 = 0x4050800000000000;
  dStack_150 = *(double *)(param1 + 8);
  dStack_158 = (double)param3 * 62.0 + 13.0;
  dStack_160 = -dStack_150;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_170 = auStack_10;
  iStack_16c = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_168 = auStack_c._4_4_;
  iStack_164 = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_27c = 1;
  uStack_238 = 0;
  piStack_234 = (int *)0x0;
  uStack_240 = 0x4000000000000000;
  auStack_248[0] = 2;
  uStack_250 = CONCAT44(uStack_250._4_4_,0x12e198);
  uStack_230 = 0;
  piStack_22c = (int *)0x0;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  puStack_280 = auStack_2b0;
  uStack_330 = CONCAT44(1,puStack_280);
  uStack_298 = 0;
  uStack_2a0 = 0x3ff0000000000000;
  uStack_2a8 = 1;
  auStack_2b0[0] = 0x138c4c;
  _auStack_290 = ZEXT816(0);
  unnamed_function_5756(&dStack_278,&uStack_330);
  uStack_1f8 = uStack_258;
  uStack_220 = 0x143d1f;
  uStack_1d8 = 0;
  uStack_1e0 = 0x3ff0000000000000;
  uStack_1e8 = 1;
  uStack_1f0 = 0x132900;
  auStack_1d0 = ZEXT816(0);
  auStack_218._8_8_ = uStack_270;
  auStack_218._0_8_ = dStack_278;
  _auStack_208 = _auStack_268;
  uStack_258 = 0;
  uStack_d0 = 0;
  ppppuStack_d8 = (undefined4 ****)CONCAT31(ppppuStack_d8._1_3_,3);
  _auStack_268 = ZEXT816(0);
  piStack_c4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_c4 + 0x17) = 5;
  *piStack_c4 = 0x174328;
  piStack_c4[1] = 0;
  piStack_c4[2] = 0;
  *(undefined1 *)((int)piStack_c4 + 0x11) = 0;
  piStack_c4[3] = iRam00137bfc;
  *(undefined1 *)(piStack_c4 + 4) = uRam00137c00;
  _auStack_c0 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_b0 = 3;
  piStack_c8 = piStack_c4 + 3;
  piStack_9c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_9c + 0x17) = 5;
  *piStack_9c = 0x174328;
  piStack_9c[1] = 0;
  piStack_9c[2] = 0;
  *(undefined1 *)((int)piStack_9c + 0x11) = 0;
  *(undefined1 *)(piStack_9c + 4) = uRam001412ed;
  piStack_9c[3] = iRam001412e9;
  uStack_2dc = 2;
  _auStack_98 = ZEXT816(0);
  piStack_a0 = piStack_9c + 3;
  ppppuStack_2e0 = &ppppuStack_d8;
  uStack_338 = CONCAT44(2,ppppuStack_2e0);
  unnamed_function_5755(&uStack_2d8,&uStack_338);
  uStack_198 = uStack_2b8;
  uStack_18c = 4;
  uStack_1c0 = 0x130236;
  auStack_1b8._4_4_ = ppppuStack_2d4;
  auStack_1b8._0_4_ = uStack_2d8;
  auStack_1b8._8_4_ = iStack_2d0;
  auStack_1b8._12_4_ = uStack_2cc;
  auStack_1a8._4_4_ = piStack_2c4;
  auStack_1a8._0_4_ = uStack_2c8;
  auStack_1a8._8_4_ = uStack_2c0;
  auStack_1a8._12_4_ = piStack_2bc;
  uStack_2c8 = 0;
  piStack_2c4 = (int *)0x0;
  uStack_2c0 = 0;
  piStack_2bc = (int *)0x0;
  uStack_2b8 = 0;
  puStack_190 = &uStack_250;
  uStack_340 = CONCAT44(4,puStack_190);
  unnamed_function_5756(&uStack_100,&uStack_340);
  uStack_348 = CONCAT44(iStack_164,uStack_168);
  auStack_358._4_4_ = piStack_174;
  auStack_358._0_4_ = uStack_178;
  auStack_358._8_4_ = uStack_170;
  auStack_358._12_4_ = iStack_16c;
  auStack_368 = auStack_188;
  unnamed_function_11735(auStack_80,param1,&dStack_160,auStack_368,&uStack_100);
  uVar16 = CONCAT44(in_register_20000004,param1 + 0x16);
  unnamed_function_240(param1 + 0x16,auStack_80);
  piVar15 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_60._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar16);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
    }
  }
  piVar15 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar13 = piStack_64[1], piStack_64[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar16);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
    }
  }
  uVar11 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar16);
    iVar13 = *(int *)(uVar11 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar11 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar16);
    }
  }
  piVar15 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar16);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
    }
  }
  piVar15 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar16);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
    }
  }
  piVar15 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar13 = piStack_ec[1], piStack_ec[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar16);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
    }
  }
  iVar13 = 0xc0;
  do {
    piVar15 = *(int **)((int)&uStack_258 + iVar13 + 4);
    if ((piVar15 != (int *)0x0) && (iVar20 = piVar15[1], piVar15[1] = iVar20 + -1, iVar20 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar16);
      iVar20 = piVar15[2];
      if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      }
    }
    piVar15 = *(int **)(auStack_268 + iVar13 + 0xc);
    if ((piVar15 != (int *)0x0) && (iVar20 = piVar15[1], piVar15[1] = iVar20 + -1, iVar20 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar16);
      iVar20 = piVar15[2];
      if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      }
    }
    piVar15 = *(int **)(auStack_268 + iVar13 + 4);
    if ((piVar15 != (int *)0x0) && (iVar20 = piVar15[1], piVar15[1] = iVar20 + -1, iVar20 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar16);
      iVar20 = piVar15[2];
      if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      }
    }
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = iVar13 + -0x30;
  } while (iVar13 != 0);
  piVar15 = uStack_2b8._4_4_;
  if ((uStack_2b8._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_2b8._4_4_[1], uStack_2b8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,uStack_2b8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_2b8._4_4_ + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_2bc;
  if ((piStack_2bc != (int *)0x0) &&
     (iVar13 = piStack_2bc[1], piStack_2bc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,piStack_2bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_2c4;
  if ((piStack_2c4 != (int *)0x0) &&
     (iVar13 = piStack_2c4[1], piStack_2c4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,piStack_2c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  uVar5 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,auStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = *(int *)(uVar5 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar13 = piStack_9c[1], piStack_9c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar13 = piStack_b4[1], piStack_b4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  uVar5 = auStack_c0._4_4_;
  if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,auStack_c0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = *(int *)(uVar5 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar13 = piStack_c4[1], piStack_c4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = uStack_258._4_4_;
  if ((uStack_258._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,uStack_258._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = uStack_260._4_4_;
  if ((uStack_260._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,uStack_260._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_264;
  if ((piStack_264 != (int *)0x0) &&
     (iVar13 = piStack_264[1], piStack_264[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,piStack_264);
    (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_284;
  if ((piStack_284 != (int *)0x0) &&
     (iVar13 = piStack_284[1], piStack_284[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,piStack_284);
    (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  uVar5 = auStack_290._4_4_;
  if (((int *)auStack_290._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_290._4_4_ + 4), *(int *)(auStack_290._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,auStack_290._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_290._4_4_ + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = *(int *)(uVar5 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = uStack_298._4_4_;
  if ((uStack_298._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_298._4_4_[1], uStack_298._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,uStack_298._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_298._4_4_ + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  uVar5 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,auStack_c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = *(int *)(uVar5 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  uVar5 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar16 = CONCAT44(uVar11,auStack_c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar16);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar13 = *(int *)(uVar5 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar16 = CONCAT44(uVar11,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar16);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar15 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar11,piStack_14));
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  return;
}



/* F9627   WASM index 9627  Address 0x809ac40e */

undefined4 * unnamed_function_9627(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)((int)param1 + 0x8b) < '\0') {
    unnamed_function_14769(param1[0x20]);
  }
  piVar2 = (int *)param1[0x1f];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x1d];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x1b];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x15];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x13];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x11];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = param1 + 5;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar6 = iVar3;
    iVar1 = iVar3;
    if (param1[6] != 0) {
      iVar4 = param1[6] * 0x1c;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
        }
        if (*(char *)(iVar5 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x18));
        }
        iVar6 = iVar6 + -0x1c;
        iVar1 = iVar1 + 0x1c;
      } while (iVar4 != iVar1);
      iVar6 = *piVar2;
      iVar1 = *piVar2;
    }
    param1[6] = (iVar3 - iVar1) / 0x1c;
    unnamed_function_14769(iVar6);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F9628   WASM index 9628  Address 0x809ac722 */

int unnamed_function_9628(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x4b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
  }
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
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
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F9629   WASM index 9629  Address 0x809ac874 */

void unnamed_function_9629
               (undefined4 *param1,int *param2,double param3,undefined4 param4,undefined4 param5)

{
  undefined4 ****ppppuVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar8 = param2[1];
  if (-1 < iVar5) {
    iVar8 = iVar5;
  }
  uVar3 = iVar8 + 3;
  if (uVar3 < 0x7fffffef) {
    uVar4 = *param1;
    piVar6 = (int *)*param2;
    if (uVar3 < 0xb) {
      uStack_2c = CONCAT13((char)uVar3,(undefined3)uStack_2c);
      ppppuVar1 = &pppuStack_34;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_2c = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_34 = ppppuVar1;
      uStack_30 = uVar3;
    }
    if (iVar8 != 0) {
      if (-1 < iVar5) {
        piVar6 = param2;
      }
      memory_copy(0,0,iVar8,piVar6,ppppuVar1);
    }
    puVar7 = (undefined2 *)((int)ppppuVar1 + iVar8);
    *(undefined1 *)((int)puVar7 + 3) = 0;
    *(undefined1 *)(puVar7 + 1) = uRam0012f14b;
    *puVar7 = uRam0012f149;
    uStack_40 = 0x403e000000000000;
    uStack_48 = 0x4050000000000000;
    uStack_58 = 0;
    uStack_60 = 0;
    _auStack_70 = ZEXT816(0);
    auStack_80 = ZEXT816(0);
    dStack_50 = param3;
    unnamed_function_11741(auStack_28,&pppuStack_34,&uStack_58,0x1f2174,auStack_80);
    uStack_100 = uStack_8;
    auStack_110 = auStack_18;
    auStack_120 = auStack_28;
    unnamed_function_7013(uVar4,auStack_120);
    piVar6 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar8 = piStack_64[1], piStack_64[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar4 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar8 = *(int *)(uVar4 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    if (uStack_2c < 0) {
      unnamed_function_14769(pppuStack_34);
    }
    iVar5 = (int)*(char *)((int)param2 + 0xb);
    iVar8 = param2[1];
    if (-1 < iVar5) {
      iVar8 = iVar5;
    }
    uVar3 = iVar8 + 4;
    if (uVar3 < 0x7fffffef) {
      uVar4 = *param1;
      piVar6 = (int *)*param2;
      if (uVar3 < 0xb) {
        uStack_2c = CONCAT13((char)uVar3,(undefined3)uStack_2c);
        ppppuVar1 = &pppuStack_34;
      }
      else {
        ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_2c = (uVar3 & 0x7ffffff0) + 0x80000010;
        pppuStack_34 = ppppuVar1;
        uStack_30 = uVar3;
      }
      if (iVar8 != 0) {
        if (-1 < iVar5) {
          piVar6 = param2;
        }
        memory_copy(0,0,iVar8,piVar6,ppppuVar1);
      }
      *(undefined1 *)((undefined4 *)((int)ppppuVar1 + iVar8) + 1) = 0;
      *(undefined4 *)((int)ppppuVar1 + iVar8) = 0x6e6f6349;
      uStack_40 = 0x403e000000000000;
      uStack_48 = 0x4040000000000000;
      uStack_58 = 0x4040000000000000;
      uStack_60 = 0;
      _auStack_70 = ZEXT816(0);
      auStack_80 = ZEXT816(0);
      dStack_50 = param3;
      unnamed_function_11741(auStack_a8,&pppuStack_34,&uStack_58,param5,auStack_80);
      uStack_128 = uStack_88;
      auStack_138 = auStack_98;
      auStack_148 = auStack_a8;
      unnamed_function_7013(uVar4,auStack_148);
      piVar6 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar8 = piStack_64[1], piStack_64[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar4 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar8 = *(int *)(uVar4 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      if (uStack_2c < 0) {
        unnamed_function_14769(pppuStack_34);
      }
      iVar5 = (int)*(char *)((int)param2 + 0xb);
      iVar8 = param2[1];
      if (-1 < iVar5) {
        iVar8 = iVar5;
      }
      uVar3 = iVar8 + 4;
      if (uVar3 < 0x7fffffef) {
        uVar4 = *param1;
        piVar6 = (int *)*param2;
        if (uVar3 < 0xb) {
          uStack_2c = CONCAT13((char)uVar3,(undefined3)uStack_2c);
          ppppuVar1 = &pppuStack_34;
        }
        else {
          ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
          uStack_2c = (uVar3 & 0x7ffffff0) + 0x80000010;
          pppuStack_34 = ppppuVar1;
          uStack_30 = uVar3;
        }
        if (iVar8 != 0) {
          if (-1 < iVar5) {
            piVar6 = param2;
          }
          memory_copy(0,0,iVar8,piVar6,ppppuVar1);
        }
        *(undefined1 *)((undefined4 *)((int)ppppuVar1 + iVar8) + 1) = 0;
        *(undefined4 *)((int)ppppuVar1 + iVar8) = 0x656d614e;
        uStack_40 = 0x4033000000000000;
        uStack_48 = 0x404e000000000000;
        dStack_50 = param3 + 2.0;
        uStack_58 = 0;
        uVar2 = unnamed_function_10294();
        uStack_60 = 0;
        _auStack_70 = ZEXT816(0);
        auStack_80 = ZEXT816(0);
        unnamed_function_11737(auStack_d0,&pppuStack_34,&uStack_58,param4,uVar2,auStack_80);
        uStack_150 = uStack_b0;
        auStack_160 = auStack_c0;
        auStack_170 = auStack_d0;
        unnamed_function_7013(uVar4,auStack_170);
        piVar6 = uStack_60._4_4_;
        if ((uStack_60._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar8 = piStack_64[1], piStack_64[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar4 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar8 = *(int *)(uVar4 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        if (uStack_2c < 0) {
          unnamed_function_14769(pppuStack_34);
        }
        uVar2 = *param1;
        uStack_40 = 0x403e000000000000;
        uStack_48 = 0x4050000000000000;
        uStack_58 = 0;
        pppuStack_34 = (undefined4 ***)CONCAT22(pppuStack_34._2_2_,0x30);
        uStack_2c = CONCAT13(1,(undefined3)uStack_2c);
        dStack_50 = param3;
        uVar4 = unnamed_function_10310();
        uStack_60 = 0;
        _auStack_70 = ZEXT816(0);
        auStack_80 = ZEXT816(0);
        unnamed_function_11737(auStack_f8,param2,&uStack_58,&pppuStack_34,uVar4,auStack_80);
        uStack_178 = uStack_d8;
        auStack_188 = auStack_e8;
        auStack_198 = auStack_f8;
        unnamed_function_7013(uVar2,auStack_198);
        piVar6 = uStack_60._4_4_;
        if ((uStack_60._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar8 = piStack_64[1], piStack_64[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar4 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar8 = *(int *)(uVar4 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        if (uStack_2c < 0) {
          unnamed_function_14769(pppuStack_34);
        }
        return;
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F9630   WASM index 9630  Address 0x809ad23b */

void unnamed_function_9630(int param1,undefined4 *param2,undefined4 *param3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *param1_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 *puVar13;
  uint uVar14;
  
  if (param1 != 0) {
    piVar1 = (int *)param2[1];
    puVar2 = (undefined8 *)(*piVar1 + piVar1[1] * 0x90);
    puVar13 = (undefined8 *)*param2;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar13 + 1);
    *puVar2 = *puVar13;
    *(undefined4 *)(puVar13 + 1) = 0;
    *puVar13 = 0;
    *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)((int)puVar13 + 0xc);
    uVar11 = *(undefined8 *)((int)puVar13 + 0x14);
    *(undefined8 *)((int)puVar13 + 0x14) = 0;
    *(undefined8 *)((int)puVar2 + 0x14) = uVar11;
    uVar5 = *(undefined4 *)((int)puVar13 + 0x1c);
    *(undefined4 *)((int)puVar13 + 0x1c) = 0;
    *(undefined4 *)((int)puVar2 + 0x1c) = uVar5;
    *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar13 + 5);
    puVar2[4] = puVar13[4];
    *(undefined1 (*) [16])(puVar2 + 6) = *(undefined1 (*) [16])(puVar13 + 6);
    *(undefined1 (*) [16])(puVar2 + 8) = *(undefined1 (*) [16])(puVar13 + 8);
    *(undefined1 (*) [16])(puVar13 + 8) = ZEXT816(0);
    *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(puVar13 + 10);
    *(undefined4 *)((int)puVar2 + 0x54) = *(undefined4 *)((int)puVar13 + 0x54);
    *(undefined4 *)(puVar13 + 10) = 0;
    *(undefined4 *)((int)puVar13 + 0x54) = 0;
    *(undefined1 (*) [16])(puVar2 + 0xb) = *(undefined1 (*) [16])(puVar13 + 0xb);
    *(undefined1 (*) [16])(puVar2 + 0xd) = *(undefined1 (*) [16])(puVar13 + 0xd);
    *(undefined1 (*) [16])(puVar13 + 0xd) = ZEXT816(0);
    *(undefined4 *)((int)puVar2 + 0x7c) = *(undefined4 *)((int)puVar13 + 0x7c);
    *(undefined4 *)(puVar2 + 0xf) = *(undefined4 *)(puVar13 + 0xf);
    *(undefined4 *)((int)puVar13 + 0x7c) = 0;
    *(undefined4 *)(puVar13 + 0xf) = 0;
    *(undefined4 *)(puVar2 + 0x11) = *(undefined4 *)(puVar13 + 0x11);
    puVar2[0x10] = puVar13[0x10];
    puVar13[0x10] = 0;
    *(undefined4 *)(puVar13 + 0x11) = 0;
    piVar1[1] = ((int)puVar2 + (0x90 - *piVar1)) / 0x90;
    *(int *)param2[2] = *(int *)param2[2] + 0x90;
    return;
  }
  piVar1 = (int *)param3[2];
  puVar2 = (undefined8 *)param3[1];
  iVar10 = 0;
  iVar3 = piVar1[1];
  uVar4 = iVar3 + 1;
  if (uVar4 < 0x1c71c72) {
    uVar14 = piVar1[2] << 1;
    if (uVar14 <= uVar4) {
      uVar14 = uVar4;
    }
    uVar4 = 0x1c71c71;
    if ((uint)piVar1[2] < 0xe38e38) {
      uVar4 = uVar14;
    }
    if (uVar4 != 0) {
      if (0x1c71c71 < uVar4) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar10 = export::_Znwm(uVar4 * 0x90);
    }
    uVar11 = *puVar2;
    *puVar2 = 0;
    uVar5 = *(undefined4 *)(puVar2 + 1);
    *(undefined4 *)(puVar2 + 1) = 0;
    auVar12 = *(undefined1 (*) [16])((int)puVar2 + 0xc);
    *(undefined8 *)((int)puVar2 + 0x14) = 0;
    uVar6 = *(undefined4 *)((int)puVar2 + 0x1c);
    *(undefined4 *)((int)puVar2 + 0x1c) = 0;
    puVar7 = (undefined8 *)(iVar10 + iVar3 * 0x90);
    *puVar7 = uVar11;
    *(undefined4 *)(puVar7 + 1) = uVar5;
    *(undefined1 (*) [16])((int)puVar7 + 0xc) = auVar12;
    *(undefined4 *)((int)puVar7 + 0x1c) = uVar6;
    *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(puVar2 + 5);
    puVar7[4] = puVar2[4];
    *(undefined1 (*) [16])(puVar7 + 6) = *(undefined1 (*) [16])(puVar2 + 6);
    auVar12 = *(undefined1 (*) [16])(puVar2 + 8);
    *(undefined1 (*) [16])(puVar2 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 8) = auVar12;
    *(undefined4 *)(puVar7 + 10) = *(undefined4 *)(puVar2 + 10);
    *(undefined4 *)(puVar2 + 10) = 0;
    uVar5 = *(undefined4 *)((int)puVar2 + 0x54);
    *(undefined4 *)((int)puVar2 + 0x54) = 0;
    *(undefined4 *)((int)puVar7 + 0x54) = uVar5;
    *(undefined1 (*) [16])(puVar7 + 0xb) = *(undefined1 (*) [16])(puVar2 + 0xb);
    auVar12 = *(undefined1 (*) [16])(puVar2 + 0xd);
    *(undefined1 (*) [16])(puVar2 + 0xd) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 0xd) = auVar12;
    *(undefined4 *)(puVar7 + 0xf) = *(undefined4 *)(puVar2 + 0xf);
    *(undefined4 *)(puVar2 + 0xf) = 0;
    uVar5 = *(undefined4 *)((int)puVar2 + 0x7c);
    *(undefined4 *)((int)puVar2 + 0x7c) = 0;
    *(undefined4 *)((int)puVar7 + 0x7c) = uVar5;
    *(undefined4 *)(puVar7 + 0x11) = *(undefined4 *)(puVar2 + 0x11);
    puVar7[0x10] = puVar2[0x10];
    *(undefined4 *)(puVar2 + 0x11) = 0;
    puVar2[0x10] = 0;
    param1_00 = (undefined8 *)*piVar1;
    puVar8 = param1_00 + piVar1[1] * 0x12;
    puVar9 = puVar7 + piVar1[1] * -0x12;
    puVar2 = param1_00;
    puVar13 = puVar9;
    if (param1_00 != puVar8) {
      do {
        *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar2 + 1);
        *puVar13 = *puVar2;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 1) = 0;
        *(undefined8 *)((int)puVar13 + 0xc) = *(undefined8 *)((int)puVar2 + 0xc);
        uVar11 = *(undefined8 *)((int)puVar2 + 0x14);
        *(undefined8 *)((int)puVar2 + 0x14) = 0;
        *(undefined8 *)((int)puVar13 + 0x14) = uVar11;
        uVar5 = *(undefined4 *)((int)puVar2 + 0x1c);
        *(undefined4 *)((int)puVar2 + 0x1c) = 0;
        *(undefined4 *)((int)puVar13 + 0x1c) = uVar5;
        *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(puVar2 + 5);
        puVar13[4] = puVar2[4];
        *(undefined1 (*) [16])(puVar13 + 6) = *(undefined1 (*) [16])(puVar2 + 6);
        *(undefined1 (*) [16])(puVar13 + 8) = *(undefined1 (*) [16])(puVar2 + 8);
        *(undefined1 (*) [16])(puVar2 + 8) = ZEXT816(0);
        *(undefined4 *)((int)puVar13 + 0x54) = *(undefined4 *)((int)puVar2 + 0x54);
        *(undefined4 *)(puVar13 + 10) = *(undefined4 *)(puVar2 + 10);
        *(undefined4 *)((int)puVar2 + 0x54) = 0;
        *(undefined4 *)(puVar2 + 10) = 0;
        *(undefined1 (*) [16])(puVar13 + 0xb) = *(undefined1 (*) [16])(puVar2 + 0xb);
        *(undefined1 (*) [16])(puVar13 + 0xd) = *(undefined1 (*) [16])(puVar2 + 0xd);
        *(undefined1 (*) [16])(puVar2 + 0xd) = ZEXT816(0);
        *(undefined4 *)((int)puVar13 + 0x7c) = *(undefined4 *)((int)puVar2 + 0x7c);
        *(undefined4 *)(puVar13 + 0xf) = *(undefined4 *)(puVar2 + 0xf);
        *(undefined4 *)((int)puVar2 + 0x7c) = 0;
        *(undefined4 *)(puVar2 + 0xf) = 0;
        *(undefined4 *)(puVar13 + 0x11) = *(undefined4 *)(puVar2 + 0x11);
        puVar13[0x10] = puVar2[0x10];
        puVar2[0x10] = 0;
        *(undefined4 *)(puVar2 + 0x11) = 0;
        puVar13 = puVar13 + 0x12;
        puVar2 = puVar2 + 0x12;
      } while (puVar2 != puVar8);
      do {
        iVar10 = unnamed_function_9627(param1_00);
        param1_00 = param1_00 + 0x12;
      } while ((undefined8 *)(iVar10 + 0x90) != puVar8);
    }
    iVar10 = *piVar1;
    *piVar1 = (int)puVar9;
    piVar1[2] = uVar4;
    piVar1[1] = ((int)puVar7 + (0x90 - (int)puVar9)) / 0x90;
    if (iVar10 != 0) {
      unnamed_function_14769(iVar10);
    }
    *(undefined8 **)*param3 = puVar7 + 0x12;
    return;
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F9631   WASM index 9631  Address 0x809ad834 */

void unnamed_function_9631(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_38 = 0;
  auStack_48 = ZEXT816(0);
  auStack_50[0] = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  unnamed_function_8929(param1,auStack_28,auStack_50,64.0,0);
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_48._12_4_;
  if (((int *)auStack_48._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F9632   WASM index 9632  Address 0x809adafd */

void unnamed_function_9632(int param1)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *param1_00;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  double dVar11;
  undefined8 uStack_f8;
  double adStack_f0 [2];
  undefined4 auStack_e0 [2];
  undefined1 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined4 uStack_80;
  undefined1 uStack_78;
  longlong lStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined1 auStack_20 [32];
  
  uVar9 = 0;
  if (*(int *)(param1 + 0x40) != 0) {
    do {
      iVar4 = *(int *)(param1 + 0x3c);
      dVar11 = *(double *)(param1 + 8 + uVar9 * 8);
      adStack_f0[0] = dVar11;
      unnamed_function_14718(auStack_20,0x20,0x140ce3,adStack_f0);
      iVar2 = unnamed_function_14745(auStack_20);
      iVar4 = iVar4 + uVar9 * 0x90;
      iVar5 = (int)*(char *)(iVar4 + 0x8b);
      iVar6 = *(int *)(iVar4 + 0x84);
      piVar7 = (int *)(iVar4 + 0x80);
      dVar3 = unnamed_function_14710(dVar11 * 1.5707963267948966);
      if (-1 < iVar5) {
        iVar6 = iVar5;
      }
      if (iVar6 == iVar2) {
        if (iVar2 == -1) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        param1_00 = (int *)*piVar7;
        if (-1 < iVar5) {
          param1_00 = piVar7;
        }
        iVar6 = unnamed_function_14743(param1_00,auStack_20,iVar2);
        if (iVar6 != 0) goto code_r0x809adbd2;
      }
      else {
code_r0x809adbd2:
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (piVar7,auStack_20);
        if (*(int *)(iVar4 + 0x18) != 0) {
          uStack_4c = 3;
          uVar10 = 0x3ff00000;
          if (dVar11 < 0.99) {
            uVar10 = 0;
          }
          puStack_50 = auStack_e0;
          iVar6 = 0;
          iVar2 = 4;
          uVar8 = 0;
          do {
            iVar5 = *(int *)(iVar4 + 0x14);
            uStack_c8 = 0;
            _auStack_c0 = ZEXT816(0);
            uStack_98 = 0;
            _auStack_90 = ZEXT816(0);
            uStack_68 = 0;
            _auStack_60 = ZEXT816(0);
            uStack_d8 = 2;
            auStack_e0[0] = 0x12f07f;
            uStack_a8 = 2;
            uStack_b0 = 0x12e523;
            lStack_70 = (ulonglong)uVar10 << 0x20;
            uStack_78 = 1;
            uStack_80 = 0x132900;
            uStack_f8 = CONCAT44(uStack_4c,puStack_50);
            dVar11 = *(double *)(iVar4 + 0x20) +
                     (double)(uint)(*(int *)(iVar4 + 0x28) + iVar6) * -8.0;
            dStack_d0 = (double)uVar8 * -66.0 + ((double)uVar8 * 66.0 - dVar11) * dVar3 + dVar11;
            dStack_a0 = dVar3 * 0.5 + 0.5;
            unnamed_function_5756(auStack_48,&uStack_f8);
            unnamed_function_12909(param1 + 0x48,iVar5 + iVar2,auStack_48);
            piVar7 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            piVar7 = piStack_2c;
            if ((piStack_2c != (int *)0x0) &&
               (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            piVar7 = piStack_34;
            if ((piStack_34 != (int *)0x0) &&
               (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            piVar7 = piStack_54;
            if ((piStack_54 != (int *)0x0) &&
               (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            uVar1 = auStack_60._4_4_;
            if (((int *)auStack_60._4_4_ != (int *)0x0) &&
               (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
               iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))
                        (auStack_60._4_4_);
              iVar5 = *(int *)(uVar1 + 8);
              if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
            piVar7 = uStack_68._4_4_;
            if ((uStack_68._4_4_ != (int *)0x0) &&
               (iVar5 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            piVar7 = piStack_84;
            if ((piStack_84 != (int *)0x0) &&
               (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            uVar1 = auStack_90._4_4_;
            if (((int *)auStack_90._4_4_ != (int *)0x0) &&
               (iVar5 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar5 + -1,
               iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))
                        (auStack_90._4_4_);
              iVar5 = *(int *)(uVar1 + 8);
              if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
            piVar7 = uStack_98._4_4_;
            if ((uStack_98._4_4_ != (int *)0x0) &&
               (iVar5 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            piVar7 = piStack_b4;
            if ((piStack_b4 != (int *)0x0) &&
               (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            uVar1 = auStack_c0._4_4_;
            if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
               (iVar5 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar5 + -1,
               iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))
                        (auStack_c0._4_4_);
              iVar5 = *(int *)(uVar1 + 8);
              if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
            piVar7 = uStack_c8._4_4_;
            if ((uStack_c8._4_4_ != (int *)0x0) &&
               (iVar5 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            iVar2 = iVar2 + 0x1c;
            iVar6 = iVar6 + -1;
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar4 + 0x18));
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param1 + 0x40));
  }
  return;
}



/* F9633   WASM index 9633  Address 0x809ae19d */

void unnamed_function_9633(int param1,int *param2,int param3)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_c [8];
  int iStack_4;
  
  if (*(int *)(param1 + 0x40) != 0) {
    piVar3 = *(int **)(param1 + 0x3c);
    piVar4 = piVar3 + *(int *)(param1 + 0x40) * 0x24;
    do {
      iVar5 = piVar3[4];
      iVar6 = *(int *)(param1 + 0x30);
      iVar7 = piVar3[3];
      bVar2 = -1 < *(char *)((int)param2 + 0xb);
      iVar9 = param2[1];
      if (bVar2) {
        iVar9 = (int)*(char *)((int)param2 + 0xb);
      }
      iVar12 = (int)*(char *)((int)piVar3 + 0xb);
      iVar13 = piVar3[1];
      if (-1 < iVar12) {
        iVar13 = iVar12;
      }
      if (iVar9 == iVar13) {
        piVar8 = (int *)*param2;
        if (bVar2) {
          piVar8 = param2;
        }
        piVar11 = (int *)*piVar3;
        if (-1 < iVar12) {
          piVar11 = piVar3;
        }
        iVar13 = unnamed_function_14743(piVar8,piVar11,iVar9);
        if (iVar13 != 0) goto code_r0x809ae235;
        bVar1 = true;
      }
      else {
code_r0x809ae235:
        iVar6 = iVar6 + iVar5 * 0x50;
        iVar13 = (int)*(char *)(iVar6 + 0x33);
        iVar5 = *(int *)(iVar6 + 0x2c);
        if (-1 < iVar13) {
          iVar5 = iVar13;
        }
        if (iVar9 == iVar5) {
          piVar8 = (int *)*param2;
          if (bVar2) {
            piVar8 = param2;
          }
          iVar5 = *(int *)(iVar6 + 0x28);
          if (-1 < iVar13) {
            iVar5 = iVar6 + 0x28;
          }
          iVar5 = unnamed_function_14743(piVar8,iVar5,iVar9);
          if (iVar5 == 0) {
            bVar1 = true;
            goto code_r0x809ae2c0;
          }
        }
        bVar1 = false;
        iVar13 = (int)*(char *)(iVar6 + 0x4b);
        iVar5 = *(int *)(iVar6 + 0x44);
        if (-1 < iVar13) {
          iVar5 = iVar13;
        }
        if ((iVar5 != 0) && (iVar9 == iVar5)) {
          piVar8 = (int *)*param2;
          if (bVar2) {
            piVar8 = param2;
          }
          iVar5 = *(int *)(iVar6 + 0x40);
          if (-1 < iVar13) {
            iVar5 = iVar6 + 0x40;
          }
          iVar5 = unnamed_function_14743(piVar8,iVar5,iVar9);
          bVar1 = iVar5 == 0;
        }
      }
code_r0x809ae2c0:
      iVar5 = piVar3[6];
      if (iVar5 != 0) {
        iVar13 = piVar3[5];
        iVar6 = 0;
        do {
          iVar10 = iVar6 + iVar13;
          iVar14 = (int)*(char *)(iVar10 + 0xf);
          iVar12 = *(int *)(iVar10 + 8);
          if (-1 < iVar14) {
            iVar12 = iVar14;
          }
          if (iVar9 == iVar12) {
            piVar8 = (int *)*(int *)(iVar10 + 4);
            if (-1 < iVar14) {
              piVar8 = (int *)(iVar10 + 4);
            }
            piVar11 = (int *)*param2;
            if (bVar2) {
              piVar11 = param2;
            }
            iVar12 = unnamed_function_14743(piVar8,piVar11,iVar9);
            if (iVar12 != 0) goto code_r0x809ae327;
code_r0x809ae36e:
            bVar1 = true;
          }
          else {
code_r0x809ae327:
            iVar14 = (int)*(char *)(iVar10 + 0x1b);
            iVar12 = *(int *)(iVar10 + 0x14);
            if (-1 < iVar14) {
              iVar12 = iVar14;
            }
            if ((iVar12 != 0) && (iVar9 == iVar12)) {
              piVar8 = (int *)*param2;
              if (bVar2) {
                piVar8 = param2;
              }
              piVar11 = (int *)*(int *)(iVar10 + 0x10);
              if (-1 < iVar14) {
                piVar11 = (int *)(iVar10 + 0x10);
              }
              iVar12 = unnamed_function_14743(piVar8,piVar11,iVar9);
              if (iVar12 == 0) goto code_r0x809ae36e;
            }
          }
          iVar6 = iVar6 + 0x1c;
        } while (iVar5 * 0x1c != iVar6);
      }
      if (bVar1) {
        iVar9 = param1 + 0x18 + iVar7 * 0xc;
        if (param3 == 0) {
          unnamed_function_576(iVar9,param2);
        }
        else {
          iStack_4 = iVar9;
          unnamed_function_575(auStack_c,&iStack_4,param2,param2);
        }
      }
      piVar3 = piVar3 + 0x24;
    } while (piVar3 != piVar4);
  }
  return;
}



/* F9634   WASM index 9634  Address 0x809ae3d2 */

void unnamed_function_9634(int *param1)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double dVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  uint *puStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  uint auStack_a8 [2];
  undefined1 uStack_a0;
  char cStack_9d;
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  uint *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_48;
  ushort uStack_44;
  undefined1 uStack_42;
  char cStack_3d;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  undefined1 *puStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iStack_34 = *param1;
  iVar8 = *(int *)(iStack_34 + 0x84);
  auStack_28 = *(undefined1 (*) [16])(iVar8 + 8);
  uStack_18 = *(undefined4 *)(iVar8 + 0x18);
  piStack_14 = *(int **)(iVar8 + 0x1c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar8 + 0x20);
  piStack_c = *(int **)(iVar8 + 0x24);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar8 + 0x28);
  piStack_4 = *(int **)(iVar8 + 0x2c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iVar8 = param1[0xc];
  puStack_2c = auStack_28;
  piStack_30 = param1;
  if (param1[0xd] != 0) {
    iVar11 = iVar8 + param1[0xd] * 0x50;
    uStack_38 = 4;
    uStack_3c = 0x1314fc;
    do {
      uStack_c8 = CONCAT44(uStack_38,uStack_3c);
      uVar4 = unnamed_function_7014(iVar8,&uStack_c8);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar6 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar6;
      }
      uVar4 = unnamed_function_5280(dVar7);
      in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
      unnamed_function_9635(&iStack_34,iVar8 + 0x28,uVar4,iVar8 + 0x40,iVar8 + 0x34);
      iVar8 = iVar8 + 0x50;
    } while (iVar8 != iVar11);
  }
  if (param1[0x10] != 0) {
    iVar8 = param1[0xf];
    iVar11 = iVar8 + param1[0x10] * 0x90;
    do {
      if (*(int *)(iVar8 + 0x18) != 0) {
        puVar9 = *(undefined4 **)(iVar8 + 0x14);
        puVar10 = puVar9 + *(int *)(iVar8 + 0x18) * 7;
        do {
          auStack_a8[0] = auStack_a8[0] & 0xffffff00;
          cStack_9d = '\0';
          unnamed_function_9635(&iStack_34,puVar9 + 1,*puVar9,puVar9 + 4,auStack_a8);
          if (cStack_9d < '\0') {
            unnamed_function_14769(auStack_a8[0]);
          }
          puVar9 = puVar9 + 7;
        } while (puVar9 != puVar10);
      }
      iVar8 = iVar8 + 0x90;
    } while (iVar8 != iVar11);
  }
  if (iRam001f541c == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(iRam001f541c + 0x26c);
  }
  if ((iVar8 == 0) || (*(char *)(iVar8 + 0x698) == '\0')) {
    cStack_3d = '\x05';
    iVar11 = 0;
    uStack_48 = uRam00130a88;
    uStack_44 = (ushort)bRam00130a8c;
    bVar1 = true;
    dVar7 = 0.0;
  }
  else {
    cStack_3d = '\x05';
    uStack_48 = uRam00130a88;
    uStack_44 = (ushort)bRam00130a8c;
    iVar11 = iVar8 + 0x5c8;
    bVar1 = false;
    iVar8 = iVar8 + 0x638;
    iVar5 = unnamed_function_5749(iVar8);
    if (iVar5 == 0) {
      dVar7 = unnamed_function_5753(iVar8);
    }
    else {
      lVar6 = unnamed_function_5751(iVar8);
      dVar7 = (double)lVar6;
    }
    iVar8 = unnamed_function_5280(dVar7);
    in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
    dVar7 = (double)iVar8;
  }
  unnamed_function_5760(&uStack_b8,dVar7);
  iVar8 = iStack_b0;
  uVar3 = uStack_b8;
  auStack_a8[0] = 0x130738;
  uStack_98 = 0;
  uStack_a0 = 3;
  iStack_b0 = 0;
  uStack_b8 = 0;
  piStack_8c = (int *)export::_Znwm(0x18);
  piStack_8c[5] = iVar8;
  *(undefined8 *)(piStack_8c + 3) = uVar3;
  *piStack_8c = 0x174328;
  piStack_8c[1] = 0;
  piStack_8c[2] = 0;
  uStack_74 = 1;
  _auStack_88 = ZEXT816(0);
  piStack_90 = piStack_8c + 3;
  puStack_78 = auStack_a8;
  uStack_d0 = CONCAT44(1,puStack_78);
  unnamed_function_5756(auStack_70,&uStack_d0);
  unnamed_function_12909(param1 + 0x12,&uStack_48,auStack_70);
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_88._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar8 = piStack_8c[1], piStack_8c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (iStack_b0 < 0) {
    unnamed_function_14769((undefined4)uStack_b8);
  }
  if (cStack_3d < '\0') {
    unnamed_function_14769(uStack_48);
  }
  cStack_3d = '\x06';
  uStack_42 = 0;
  uStack_48 = uRam00139adb;
  uStack_44 = uRam00139adf;
  if (bVar1) {
    dVar7 = 0.0;
  }
  else {
    iVar11 = iVar11 + 0x48;
    iVar8 = unnamed_function_5749(iVar11);
    if (iVar8 == 0) {
      dVar7 = unnamed_function_5753(iVar11);
    }
    else {
      lVar6 = unnamed_function_5751(iVar11);
      dVar7 = (double)lVar6;
    }
    iVar8 = unnamed_function_5280(dVar7);
    in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
    dVar7 = (double)iVar8;
  }
  unnamed_function_5760(&uStack_b8,dVar7);
  iVar8 = iStack_b0;
  uVar3 = uStack_b8;
  auStack_a8[0] = 0x130738;
  uStack_98 = 0;
  uStack_a0 = 3;
  iStack_b0 = 0;
  uStack_b8 = 0;
  piStack_8c = (int *)export::_Znwm(0x18);
  piStack_8c[5] = iVar8;
  *(undefined8 *)(piStack_8c + 3) = uVar3;
  *piStack_8c = 0x174328;
  piStack_8c[1] = 0;
  piStack_8c[2] = 0;
  uStack_bc = 1;
  _auStack_88 = ZEXT816(0);
  piStack_90 = piStack_8c + 3;
  puStack_c0 = auStack_a8;
  uStack_d8 = CONCAT44(1,puStack_c0);
  unnamed_function_5756(auStack_70,&uStack_d8);
  unnamed_function_12909(param1 + 0x12,&uStack_48,auStack_70);
  if ((piStack_4c != (int *)0x0) && (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_4c[2];
    if ((iVar8 == 0) || (piStack_4c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_54[2];
    if ((iVar8 == 0) || (piStack_54[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_5c[2];
    if ((iVar8 == 0) || (piStack_5c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_88._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar8 = piStack_8c[1], piStack_8c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (iStack_b0 < 0) {
    unnamed_function_14769((undefined4)uStack_b8);
  }
  if (cStack_3d < '\0') {
    unnamed_function_14769(uStack_48);
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F9635   WASM index 9635  Address 0x809aedde */

void unnamed_function_9635(undefined4 *param1,undefined4 param2,uint param3,int param4,int param5)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined4 in_register_20000034;
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  double dVar11;
  longlong lVar12;
  int iVar13;
  undefined8 **ppuVar14;
  uint *puVar15;
  int *piVar16;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined4 uStack_270;
  int aiStack_26c [5];
  undefined1 auStack_258 [8];
  undefined8 uStack_250;
  int *piStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  undefined1 uStack_228;
  double dStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined1 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined1 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [20];
  int *piStack_184;
  int *piStack_17c;
  int *piStack_174;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined8 uStack_150;
  undefined4 auStack_148 [2];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined8 uStack_120;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined8 uStack_f0;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 auStack_e0 [2];
  undefined1 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined8 *apuStack_b0 [2];
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  int iStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 *apuStack_38 [2];
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar5 = 0;
  iVar13 = param1[1];
  uVar6 = CONCAT44(in_register_20000004,auStack_28);
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x40) * 4))
            (uVar6,(int *)*param1,0,CONCAT44(in_register_20000034,param3));
  uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar8 = *(int *)(param5 + 4);
  if (-1 < *(char *)(param5 + 0xb)) {
    iVar8 = (int)*(char *)(param5 + 0xb);
  }
  if (iVar8 != 0) {
    uVar10 = unnamed_function_5754(auStack_28);
    aiStack_26c[3] = 0x137288;
    puVar4 = (undefined8 *)0x1f1c50;
    if ((uVar10 & 1) == 0) {
      puVar4 = (undefined8 *)0x1f1c44;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_98,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      iStack_90 = *(int *)(puVar4 + 1);
      uStack_98 = *puVar4;
    }
    uStack_250 = 0;
    auStack_258._1_7_ = auStack_258._1_7_;
    auStack_258[0] = 3;
    piStack_244 = (int *)export::_Znwm(0x18);
    *piStack_244 = 0x174328;
    piStack_244[1] = 0;
    piStack_244[2] = 0;
    piStack_244[5] = iStack_90;
    *(undefined8 *)(piStack_244 + 3) = uStack_98;
    uStack_2c = 1;
    uStack_240 = 0;
    piStack_23c = (int *)0x0;
    uStack_238 = 0;
    piStack_234 = (int *)0x0;
    piStack_248 = piStack_244 + 3;
    piStack_30 = aiStack_26c + 3;
    uStack_278 = CONCAT44(1,piStack_30);
    unnamed_function_5756(&uStack_98,&uStack_278);
    unnamed_function_12909(iVar13 + 0x48,param5,&uStack_98);
    uVar3 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar6 = CONCAT44(uVar9,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar8 = *(int *)(uVar3 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar9,uStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar9,uStack_88._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar8 = piStack_234[1], piStack_234[1] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar9,piStack_234);
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = piStack_23c;
    if ((piStack_23c != (int *)0x0) &&
       (iVar8 = piStack_23c[1], piStack_23c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar9,piStack_23c);
      (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = piStack_244;
    if ((piStack_244 != (int *)0x0) &&
       (iVar8 = piStack_244[1], piStack_244[1] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar9,piStack_244);
      (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
  }
  iVar8 = *(int *)(param4 + 4);
  if (-1 < *(char *)(param4 + 0xb)) {
    iVar8 = (int)*(char *)(param4 + 0xb);
  }
  if (iVar8 != 0) {
    iVar8 = unnamed_function_5754(auStack_28);
    if ((iVar8 == 0) || (*(char *)(iVar13 + 4) != '\0')) {
      puVar4 = (undefined8 *)0x1;
      uStack_d8 = 1;
      auStack_e0[0] = 0x14467c;
      auStack_d0 = ZEXT816(0);
      _auStack_c0 = ZEXT816(0);
      apuStack_b0[0] = (undefined8 *)auStack_e0;
      bVar1 = false;
      ppuVar14 = apuStack_b0;
    }
    else {
      uStack_80 = 0;
      uStack_88 = 0x3ff0000000000000;
      iStack_90 = CONCAT31(iStack_90._1_3_,1);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x14467c);
      _auStack_78 = ZEXT816(0);
      uVar10 = 0;
      if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x264) != 0)) {
        uVar10 = *(uint *)(*(int *)(iRam001f541c + 0x264) + 0x4c) >> (param3 & 0x1f);
      }
      if (cRam001f1ce8 == '\0') {
        uStack_2b4 = 0x45;
        uStack_2b8 = 0x118ec2;
        uStack_2c0 = 0x4500118ec2;
        unnamed_function_7018(0x1f1cc0,&uStack_2c0,0);
        unnamed_function_14685(0x2b61);
        cRam001f1ce8 = '\x01';
      }
      if ((uVar10 & 1) == 0) {
        uStack_a8 = 0x13a1d1;
        uVar3 = 2;
        iVar8 = 0x208;
      }
      else {
        uStack_a0 = 0x140a92;
        uVar3 = 3;
        iVar8 = 0x210;
      }
      *(undefined4 *)((int)&uStack_2b0 + iVar8 + 4) = uVar3;
      uStack_280 = *(undefined8 *)((int)&uStack_2b0 + iVar8);
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(0x1f1cc0,&uStack_280);
      uStack_68 = 0x131357;
      auStack_60 = *pauVar7;
      piStack_4c = *(int **)(pauVar7[1] + 4);
      uStack_50 = *(undefined4 *)pauVar7[1];
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      uStack_48 = *(undefined4 *)(pauVar7[1] + 8);
      piStack_44 = *(int **)(pauVar7[1] + 0xc);
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      uStack_40 = *(undefined4 *)pauVar7[2];
      piStack_3c = *(int **)(pauVar7[2] + 4);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      apuStack_38[0] = &uStack_98;
      bVar1 = true;
      puVar4 = (undefined8 *)0x2;
      ppuVar14 = apuStack_38;
    }
    ppuVar14[1] = puVar4;
    uStack_288 = *(undefined8 *)ppuVar14;
    unnamed_function_5756(aiStack_26c + 3,&uStack_288);
    unnamed_function_12909(iVar13 + 0x48,param4,aiStack_26c + 3);
    piVar16 = piStack_23c;
    if ((piStack_23c != (int *)0x0) &&
       (iVar8 = piStack_23c[1], piStack_23c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar9,piStack_23c);
      (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = piStack_244;
    if ((piStack_244 != (int *)0x0) &&
       (iVar8 = piStack_244[1], piStack_244[1] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar9,piStack_244);
      (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = uStack_250._4_4_;
    if ((uStack_250._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar9,uStack_250._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = piStack_3c;
    if (bVar1) {
      if ((piStack_3c != (int *)0x0) &&
         (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar9,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar16 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar9,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar16 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar9,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar16 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar8 = piStack_6c[1], piStack_6c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar9,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar3 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,auStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = *(int *)(uVar3 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar9,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar16 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,uStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar9,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
    }
    else {
      piVar16 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar8 = piStack_b4[1], piStack_b4[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar9,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar3 = auStack_c0._4_4_;
      if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,auStack_c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = *(int *)(uVar3 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar9,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar3 = auStack_d0._12_4_;
      if (((int *)auStack_d0._12_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_d0._12_4_ + 4), *(int *)(auStack_d0._12_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar6 = CONCAT44(uVar9,auStack_d0._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._12_4_ + 8) * 4))(uVar6);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = *(int *)(uVar3 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar9,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
    }
  }
  iVar13 = iVar13 + 0x48;
  iVar8 = unnamed_function_5754(auStack_28);
  if (iVar8 == 0) {
    unnamed_function_9631(auStack_110);
    uVar5 = uStack_f0;
    uStack_e4 = 1;
    aiStack_26c[3] = 0x147e89;
    _auStack_258 = auStack_110;
    piStack_248 = auStack_100._0_4_;
    piStack_244 = auStack_100._4_4_;
    uStack_240 = auStack_100._8_4_;
    piStack_23c = auStack_100._12_4_;
    uStack_f0 = 0;
    uStack_238 = (undefined4)uVar5;
    piStack_234 = (int *)((ulonglong)uVar5 >> 0x20);
    piStack_e8 = aiStack_26c + 3;
    uStack_290 = CONCAT44(1,piStack_e8);
    _auStack_100 = ZEXT816(0);
    unnamed_function_5756(auStack_148,&uStack_290);
    unnamed_function_12909(iVar13,param2,auStack_148);
    piVar16 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar8 = piStack_124[1], piStack_124[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_124);
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar3 = auStack_130._4_4_;
    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,auStack_130._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = *(int *)(uVar3 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar3 = auStack_140._12_4_;
    if (((int *)auStack_140._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_140._12_4_ + 4), *(int *)(auStack_140._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,auStack_140._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._12_4_ + 8) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = *(int *)(uVar3 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar8 = piStack_234[1], piStack_234[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_234);
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_23c;
    if ((piStack_23c != (int *)0x0) &&
       (iVar8 = piStack_23c[1], piStack_23c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_23c);
      (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_244;
    if ((piStack_244 != (int *)0x0) &&
       (iVar8 = piStack_244[1], piStack_244[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_244);
      (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,uStack_f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar3 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,auStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = *(int *)(uVar3 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
  }
  else {
    bVar1 = false;
    if ((((iRam001f541c != 0) && (iVar8 = *(int *)(iRam001f541c + 0x26c), iVar8 != 0)) &&
        (bVar1 = false, *(char *)(iVar8 + 0x87c) == '\x01')) && (*(int *)(iVar8 + 0x874) != 0)) {
      puVar15 = *(uint **)(iVar8 + 0x870);
      iVar8 = *(int *)(iVar8 + 0x874) << 2;
      do {
        iVar8 = iVar8 + -4;
        bVar1 = *puVar15 == param3;
        if (bVar1) break;
        puVar15 = puVar15 + 1;
      } while (iVar8 != 0);
    }
    piStack_248 = (int *)0x0;
    piStack_244 = (int *)0x0;
    auStack_258[0] = 1;
    aiStack_26c[3] = 0x146fdf;
    uStack_240 = 0;
    piStack_23c = (int *)0x0;
    uStack_238 = 0;
    piStack_234 = (int *)0x0;
    uStack_250 = (double)bVar1;
    bVar1 = false;
    bVar2 = false;
    if (((iRam001f541c != 0) && (iVar8 = *(int *)(iRam001f541c + 0x26c), bVar1 = bVar2, iVar8 != 0))
       && ((*(char *)(iVar8 + 0x88c) == '\x01' && (*(int *)(iVar8 + 0x884) != 0)))) {
      puVar15 = *(uint **)(iVar8 + 0x880);
      iVar8 = *(int *)(iVar8 + 0x884) << 2;
      do {
        iVar8 = iVar8 + -4;
        bVar1 = *puVar15 == param3;
        if (bVar1) break;
        puVar15 = puVar15 + 1;
      } while (iVar8 != 0);
    }
    uStack_218 = 0;
    uStack_228 = 1;
    uStack_230 = 0x145fa2;
    auStack_210 = ZEXT816(0);
    uStack_1f8 = 1;
    uStack_200 = 0x138b95;
    auStack_1f0 = ZEXT816(0);
    auStack_1e0 = ZEXT816(0);
    dStack_220 = (double)bVar1;
    iVar8 = unnamed_function_5754(param1[2]);
    if (iVar8 != 0) {
      aiStack_26c[2] = 9;
      aiStack_26c[1] = 0x137d8e;
      uStack_298 = 0x900137d8e;
      uVar9 = unnamed_function_7014(param1[2],&uStack_298);
      iVar8 = unnamed_function_5749(uVar9);
      if (iVar8 == 0) {
        dVar11 = unnamed_function_5753(uVar9);
      }
      else {
        lVar12 = unnamed_function_5751(uVar9);
        dVar11 = (double)lVar12;
      }
      iVar8 = unnamed_function_5280(dVar11);
      uVar9 = (undefined4)((ulonglong)dVar11 >> 0x20);
      if (iVar8 == 0) {
        aiStack_26c[0] = 4;
        uStack_270 = 0x1314fc;
        uStack_2a0 = 0x4001314fc;
        uVar5 = 0x3ff0000000000000;
        uVar9 = unnamed_function_7014(param1[2],&uStack_2a0);
        iVar8 = unnamed_function_5749(uVar9);
        if (iVar8 == 0) {
          dVar11 = unnamed_function_5753(uVar9);
        }
        else {
          lVar12 = unnamed_function_5751(uVar9);
          dVar11 = (double)lVar12;
        }
        uVar10 = unnamed_function_5280(dVar11);
        uVar9 = (undefined4)((ulonglong)dVar11 >> 0x20);
        if (uVar10 != param3) {
          uVar5 = 0;
        }
      }
    }
    uStack_19c = 4;
    uStack_1b8 = 0;
    uStack_1c8 = 1;
    uStack_1d0 = 0x130b1a;
    auStack_1b0 = ZEXT816(0);
    piStack_1a0 = aiStack_26c + 3;
    uStack_2a8 = CONCAT44(4,piStack_1a0);
    uStack_1c0 = uVar5;
    unnamed_function_5756(auStack_198,&uStack_2a8);
    unnamed_function_8929(auStack_170,auStack_28,auStack_198,64.0,0);
    uStack_120 = uStack_150;
    uStack_114 = 1;
    auStack_148[0] = 0x147e89;
    auStack_140 = auStack_170;
    _auStack_130 = _auStack_160;
    uStack_150 = 0;
    puStack_118 = auStack_148;
    uStack_2b0 = CONCAT44(1,puStack_118);
    _auStack_160 = ZEXT816(0);
    unnamed_function_5756(auStack_110,&uStack_2b0);
    uVar5 = CONCAT44(uVar9,iVar13);
    unnamed_function_12909(iVar13,param2,auStack_110);
    piVar16 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar5);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    uVar9 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar5);
      iVar8 = *(int *)(uVar9 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = uStack_120._4_4_;
    if ((uStack_120._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_120._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar5);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar8 = piStack_124[1], piStack_124[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_124);
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar5);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    uVar9 = auStack_130._4_4_;
    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_130._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar5);
      iVar8 = *(int *)(uVar9 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = uStack_150._4_4_;
    if ((uStack_150._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_150._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar5);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar8 = piStack_154[1], piStack_154[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar5);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    uVar9 = auStack_160._4_4_;
    if (((int *)auStack_160._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_160._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar5);
      iVar8 = *(int *)(uVar9 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
      }
    }
    if ((piStack_174 != (int *)0x0) &&
       (iVar8 = piStack_174[1], piStack_174[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_174);
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar5);
      iVar8 = piStack_174[2];
      if ((iVar8 == 0) || (piStack_174[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_174);
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 0x10) * 4))(uVar5);
      }
    }
    if ((piStack_17c != (int *)0x0) &&
       (iVar8 = piStack_17c[1], piStack_17c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_17c);
      (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar5);
      iVar8 = piStack_17c[2];
      if ((iVar8 == 0) || (piStack_17c[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_17c);
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(uVar5);
      }
    }
    if ((piStack_184 != (int *)0x0) &&
       (iVar8 = piStack_184[1], piStack_184[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_184);
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar5);
      iVar8 = piStack_184[2];
      if ((iVar8 == 0) || (piStack_184[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_184);
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 0x10) * 4))(uVar5);
      }
    }
    iVar8 = 0xc0;
    do {
      piVar16 = *(int **)((int)aiStack_26c + iVar8 + 8);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        }
      }
      piVar16 = *(int **)((int)aiStack_26c + iVar8);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        }
      }
      piVar16 = *(int **)((int)&uStack_278 + iVar8 + 4);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        }
      }
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
  }
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar5 = CONCAT44(uVar9,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar5 = CONCAT44(uVar9,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar8 = piStack_c[2];
    if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar9,piStack_14));
    iVar8 = piStack_14[2];
    if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F9636   WASM index 9636  Address 0x809b0520 */

void unnamed_function_9636(undefined1 *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar4 = unnamed_function_5749(param2);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar6 = unnamed_function_5751(param2);
    param1_00 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_40 = 0;
  auStack_50[0] = 2;
  _auStack_38 = ZEXT816(0);
  dStack_48 = (double)iVar4;
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5011(auStack_28,auStack_50);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar5 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_38._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 == 0) {
    *param1 = 0;
    param1[0xb] = 0;
  }
  else {
    uStack_54 = 4;
    uStack_58 = 0x1439bf;
    uStack_60 = 0x4001439bf;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_60);
    unnamed_function_5016(auStack_50,uVar5);
    unnamed_function_5761(param1,auStack_50);
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_38._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F9637   WASM index 9637  Address 0x809b08de */

undefined4 unnamed_function_9637(undefined4 param1)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  iVar1 = unnamed_function_5754(param1);
  if (iVar1 != 0) {
    uStack_4 = 3;
    uStack_8 = 0x147c10;
    uStack_10 = 0x300147c10;
    uVar2 = unnamed_function_7014(param1,&uStack_10);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      param1_00 = unnamed_function_5753(uVar2);
    }
    else {
      lVar3 = unnamed_function_5751(uVar2);
      param1_00 = (double)lVar3;
    }
    uVar2 = unnamed_function_5280(param1_00);
  }
  return uVar2;
}



/* F9638   WASM index 9638  Address 0x809b093d */

void unnamed_function_9638(undefined1 *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(param2);
  if (iVar1 != 0) {
    uStack_4 = 7;
    uStack_8 = 0x133a1f;
    uStack_18 = 0x700133a1f;
    uVar2 = unnamed_function_7014(param2,&uStack_18);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_c = 7;
      uStack_10 = 0x133a1f;
      uStack_20 = 0x700133a1f;
      uVar2 = unnamed_function_7014(param2,&uStack_20);
      unnamed_function_5761(param1,uVar2);
      return;
    }
  }
  *param1 = 0;
  param1[0xb] = 0;
  return;
}



/* F9639   WASM index 9639  Address 0x809b09c2 */

int unnamed_function_9639(void)

{
  int iVar1;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  iVar1 = iRam001f1218;
  if (iRam001f1218 == 0) {
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam0012e60d;
    uStack_8 = uRam0012e615;
    iVar1 = unnamed_function_12918(&uStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return iVar1;
}



/* F9640   WASM index 9640  Address 0x809b0a30 */

void unnamed_function_9640(int param1)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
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
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined1 *puStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined1 *puStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  undefined1 auStack_140 [8];
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  dVar3 = dRam001de1b8;
  dVar2 = dRam001de1b0;
  auVar10._8_8_ = dRam001de1b8;
  auVar10._0_8_ = dRam001de1b0;
  auVar13._8_8_ = 0x4083f00000000000;
  auVar13._0_8_ = 0x408fe00000000000;
  auVar10 = f64x2_gt(auVar13,auVar10);
  auVar12._0_8_ = (dRam001de1b0 + -1020.0) * 0.5;
  auVar12._8_8_ = (dRam001de1b8 + -638.0) * 0.5;
  auVar13 = f64x2_floor(auVar12);
  auVar10 = auVar10 & auVar13;
  *(undefined1 (*) [16])(param1 + 0x48) = auVar10;
  cStack_5 = '\x05';
  uVar1 = uStack_10 >> 0x28;
  uStack_10._0_5_ = CONCAT14(uRam00145d25,uRam00145d21);
  uStack_10 = CONCAT35((int3)uVar1,(undefined5)uStack_10) & 0xffff00ffffffffff;
  uVar11 = auVar10._8_8_;
  uStack_130 = 0;
  uVar9 = auVar10._0_8_;
  auStack_140[0] = 2;
  auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  uStack_118 = 2;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x408fe00000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 0x4083f00000000000;
  uStack_c8 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_9c = 4;
  puStack_a0 = auStack_140;
  uStack_188 = CONCAT44(4,puStack_a0);
  dStack_138 = (double)uVar9;
  dStack_110 = (double)uVar11;
  unnamed_function_5755(auStack_98,&uStack_188);
  uStack_48 = uStack_78;
  uStack_3c = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_40 = auStack_70;
  uStack_190 = CONCAT44(1,puStack_40);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_190);
  iVar5 = param1 + 100;
  unnamed_function_12909(iVar5,&uStack_10,auStack_38);
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar7 = 0xa0;
  do {
    piVar6 = *(int **)(auStack_140 + iVar7 + -4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_14c + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_154 + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uVar1 = uStack_10 >> 0x20;
  uStack_10 = CONCAT44((uint)uVar1 & 0xffffff00,0x79737562);
  cStack_5 = '\x04';
  uStack_130 = 0;
  auStack_140[0] = 2;
  auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  uStack_118 = 2;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x408fe00000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 0x4083f00000000000;
  uStack_c8 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  iStack_14c = 4;
  puStack_150 = auStack_140;
  uStack_198 = CONCAT44(4,puStack_150);
  dStack_138 = (double)uVar9;
  dStack_110 = (double)uVar11;
  unnamed_function_5755(auStack_98,&uStack_198);
  uStack_48 = uStack_78;
  iStack_144 = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_148 = auStack_70;
  uStack_1a0 = CONCAT44(1,puStack_148);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_1a0);
  unnamed_function_12909(iVar5,&uStack_10,auStack_38);
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar7 = 0xa0;
  do {
    piVar6 = *(int **)(auStack_140 + iVar7 + -4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_14c + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_154 + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  cStack_5 = '\x05';
  uVar1 = uStack_10 >> 0x28;
  uStack_10._0_5_ = CONCAT14(uRam00135e90,uRam00135e8c);
  uStack_10 = CONCAT35((int3)uVar1,(undefined5)uStack_10) & 0xffff00ffffffffff;
  uStack_130 = 0;
  auStack_140[0] = 2;
  auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  uStack_118 = 2;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x408fe00000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 0x4083f00000000000;
  uStack_c8 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_15c = 4;
  puStack_160 = auStack_140;
  uStack_1a8 = CONCAT44(4,puStack_160);
  dStack_138 = (double)uVar9;
  dStack_110 = (double)uVar11;
  unnamed_function_5755(auStack_98,&uStack_1a8);
  uStack_48 = uStack_78;
  iStack_154 = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_158 = auStack_70;
  uStack_1b0 = CONCAT44(1,puStack_158);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_1b0);
  unnamed_function_12909(iVar5,&uStack_10,auStack_38);
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar7 = 0xa0;
  do {
    piVar6 = *(int **)(auStack_140 + iVar7 + -4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_14c + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_154 + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_8 = 0;
  uStack_10 = 0x6c6c69666b636162;
  cStack_5 = '\b';
  uStack_130 = 0;
  dStack_138 = dVar2 * 0.5 + -960.0;
  auStack_140[0] = 2;
  auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  dStack_110 = dVar3 * 0.5 + -720.0;
  uStack_118 = 2;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x409e000000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 0x4096800000000000;
  uStack_c8 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_16c = 4;
  puStack_170 = auStack_140;
  uStack_1b8 = CONCAT44(4,puStack_170);
  unnamed_function_5755(auStack_98,&uStack_1b8);
  uStack_48 = uStack_78;
  uStack_164 = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_168 = auStack_70;
  uStack_1c0 = CONCAT44(1,puStack_168);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_1c0);
  unnamed_function_12909(iVar5,&uStack_10,auStack_38);
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar7 = 0xa0;
  do {
    piVar6 = *(int **)(auStack_140 + iVar7 + -4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_14c + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_154 + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  cStack_5 = '\t';
  uStack_7 = 0;
  uStack_10 = uRam0013cdc7;
  uStack_8 = uRam0013cdcf;
  uStack_130 = 0;
  dStack_138 = dVar2 * 0.5 + -518.0;
  auStack_140[0] = 2;
  auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  dStack_110 = dVar3 * 0.5 + -326.5;
  uStack_118 = 2;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x4082480000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 0x4084680000000000;
  uStack_c8 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_17c = 4;
  puStack_180 = auStack_140;
  uStack_1c8 = CONCAT44(4,puStack_180);
  unnamed_function_5755(auStack_98,&uStack_1c8);
  uStack_48 = uStack_78;
  uStack_174 = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_178 = auStack_70;
  uStack_1d0 = CONCAT44(1,puStack_178);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_1d0);
  unnamed_function_12909(iVar5,&uStack_10,auStack_38);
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
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piStack_24[2];
    if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar6 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar5 = 0xa0;
  do {
    piVar6 = *(int **)(auStack_140 + iVar5 + -4);
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_14c + iVar5);
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_154 + iVar5);
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar5 = iVar5 + -0x28;
  } while (iVar5 != 0);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (*(char *)(param1 + 0x2c) == '\x01') {
    unnamed_function_9914(*(undefined4 *)(param1 + 0x94));
  }
  return;
}



/* F9641   WASM index 9641  Address 0x809b2921 */

void unnamed_function_9641(int *param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *puVar5;
  uint param2_00;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param2_00 = 0;
  iVar1 = unnamed_function_7011(param2);
  if (iVar1 != 0) {
    do {
      piVar4 = (int *)*param1;
      pcVar2 = (char *)unnamed_function_7012(param2,param2_00);
      uStack_21 = 0;
      auStack_2c[0] = 0;
      puVar5 = *(undefined8 **)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        puVar5 = (undefined8 *)auStack_2c;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_18 = *(int *)(puVar5 + 1);
        uStack_20 = *puVar5;
      }
      puStack_14 = (undefined8 *)(*piVar4 + piVar4[1] * 0xc);
      puStack_c = &uStack_20;
      ppuStack_10 = &puStack_14;
      piStack_8 = piVar4;
      if (piVar4[1] == piVar4[2]) {
        unnamed_function_378(&ppuStack_10);
        puVar5 = puStack_14;
      }
      else {
        *(int *)(puStack_14 + 1) = iStack_18;
        *puStack_14 = uStack_20;
        uStack_20 = 0;
        iStack_18 = 0;
        puVar5 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      piVar4[1] = ((int)puVar5 - *piVar4) / 0xc;
      if (iStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      uVar3 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar3);
  }
  return;
}



/* F9642   WASM index 9642  Address 0x809b2a58 */

void unnamed_function_9642(int *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param1;
  iVar2 = *(int *)puVar1[3];
  *(int *)puVar1[3] = iVar2 + -1;
  if (((iVar2 < 2) && (puVar1[2] != 0)) && (*(int *)(puVar1[2] + 4) != -1)) {
    unnamed_function_9644(*puVar1);
  }
  return;
}



/* F9643   WASM index 9643  Address 0x809b2a9c */

void unnamed_function_9643(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param1;
  iVar2 = *(int *)puVar1[3];
  *(int *)puVar1[3] = iVar2 + -1;
  if (((iVar2 < 2) && (puVar1[2] != 0)) && (*(int *)(puVar1[2] + 4) != -1)) {
    unnamed_function_9644(*puVar1);
  }
  return;
}



/* F9645   WASM index 9645  Address 0x809c05e5 */

void unnamed_function_9645(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x2d);
  return;
}



/* F9646   WASM index 9646  Address 0x809c061c */

void unnamed_function_9646(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0x30);
  return;
}



/* F9647   WASM index 9647  Address 0x809c0653 */

void unnamed_function_9647(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  
  iVar4 = *param1;
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar3 = unnamed_function_5751(param2);
    param1_00 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(param1_00);
  *(undefined4 *)(iVar4 + 0x30) = uVar2;
  return;
}



/* F9648   WASM index 9648  Address 0x809c0679 */

void unnamed_function_9648(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x40);
  return;
}



/* F9649   WASM index 9649  Address 0x809c06b0 */

void unnamed_function_9649(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x1c) * 4))((int *)*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9650   WASM index 9650  Address 0x809c06f5 */

void unnamed_function_9650(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x20) * 4))((int *)*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9651   WASM index 9651  Address 0x809c073a */

void unnamed_function_9651(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x24) * 4))((int *)*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9652   WASM index 9652  Address 0x809c077f */

void unnamed_function_9652(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x28) * 4))((int *)*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9653   WASM index 9653  Address 0x809c07c4 */

void unnamed_function_9653(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x2c) * 4))((int *)*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9654   WASM index 9654  Address 0x809c0809 */

void unnamed_function_9654(undefined1 *param1,int *param2,undefined4 param3)

{
  uint uVar1;
  
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar1 = 0x3ff00000;
  if (*(int *)(*param2 + 0x30) != 7) {
    uVar1 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar1 << 0x20;
  return;
}



/* F9655   WASM index 9655  Address 0x809c0855 */

void unnamed_function_9655(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x30) * 4))((int *)*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9656   WASM index 9656  Address 0x809c089a */

void unnamed_function_9656(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x34) * 4))((int *)*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9657   WASM index 9657  Address 0x809c08df */

void unnamed_function_9657(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x38) * 4))((int *)*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9658   WASM index 9658  Address 0x809c0924 */

void unnamed_function_9658(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x3c) * 4))((int *)*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9659   WASM index 9659  Address 0x809c0969 */

void unnamed_function_9659(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  dVar1 = 1.0;
  piVar4 = (int *)*param2;
  iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x30) * 4))(piVar4);
  if (iVar2 == 0) {
    uVar3 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x3c) * 4))(piVar4);
    dVar1 = (double)uVar3;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9660   WASM index 9660  Address 0x809c09cd */

void unnamed_function_9660(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  dVar1 = 1.0;
  piVar4 = (int *)*param2;
  iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x20) * 4))(piVar4);
  if ((((iVar2 == 0) &&
       (iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x30) * 4))(piVar4), iVar2 == 0)) &&
      (iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x34) * 4))(piVar4), iVar2 == 0)) &&
     (((iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x1c) * 4))(piVar4), iVar2 == 0 &&
       (iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x24) * 4))(piVar4), iVar2 == 0)) &&
      (iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x38) * 4))(piVar4), iVar2 == 0)))) {
    uVar3 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x3c) * 4))(piVar4);
    dVar1 = (double)uVar3;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9661   WASM index 9661  Address 0x809c0a7d */

void unnamed_function_9661(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  double param1_00;
  int param1_01;
  
  uVar2 = 0;
  param1_01 = *param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  if (*pcVar1 != '\0') {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      param1_00 = (double)lVar4;
    }
    uVar2 = unnamed_function_5280(param1_00);
  }
  *(undefined1 *)(param1_01 + 0x2d) = 1;
  *(undefined4 *)(param1_01 + 0x30) = uVar2;
  unnamed_function_9726(param1_01,1);
  if (*(char *)(param1_01 + 0x2c) == '\x01') {
    unnamed_function_9698(param1_01);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9662   WASM index 9662  Address 0x809c0b16 */

void unnamed_function_9662(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9727(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9663   WASM index 9663  Address 0x809c0b59 */

void unnamed_function_9663(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  
  param1_00 = *param2;
  if (*(char *)(param1_00 + 0x2d) == '\x01') {
    *(undefined1 *)(param1_00 + 0x2d) = 0;
    unnamed_function_9726(param1_00,0);
    if (*(int *)(param1_00 + 0xa0) != 0) {
      unnamed_function_11381(*(int *)(param1_00 + 0xa0),0);
    }
    if (*(int *)(param1_00 + 0x88) != 0) {
      unnamed_function_9395(*(int *)(param1_00 + 0x88),0);
    }
    if (*(int *)(param1_00 + 0x94) != 0) {
      unnamed_function_9907(*(int *)(param1_00 + 0x94),0);
    }
    *(undefined4 *)(param1_00 + 0x30) = 0;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9664   WASM index 9664  Address 0x809c0bee */

void unnamed_function_9664(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_11906(uVar1);
  if (*(char *)(iVar2 + 0x2c) == '\x01') {
    unnamed_function_9397(*(undefined4 *)(iVar2 + 0x88),uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9665   WASM index 9665  Address 0x809c0c52 */

void unnamed_function_9665(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int param1_00;
  int iVar2;
  int *piVar3;
  int *apiStack_b0 [2];
  undefined4 uStack_a8;
  int iStack_a4;
  int *apiStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  int *apiStack_80 [2];
  undefined4 uStack_78;
  int iStack_74;
  int *apiStack_70 [2];
  undefined4 uStack_68;
  int iStack_64;
  int *apiStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
  int *apiStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  int *apiStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  int *apiStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  int *apiStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 *puStack_10;
  uint uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  iVar1 = *param2;
  if (iRam001f541c == 0) {
    param1_00 = 0;
  }
  else {
    param1_00 = *(int *)(iRam001f541c + 0x264);
  }
  if (param1_00 != 0) {
    iVar2 = *(int *)(iVar1 + 0x100);
    piVar3 = *(int **)(iVar1 + 0x104);
    if (piVar3 == (int *)0x0) {
      puStack_10 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_10 + 0xb) = 0;
      *puStack_10 = CONCAT17((undefined1)uRam0012e61e,uRam0012e617);
      *(undefined4 *)((int)puStack_10 + 7) = uRam0012e61e;
    }
    else {
      piVar3[2] = piVar3[2] + 2;
      puStack_10 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_10 + 0xb) = 0;
      *puStack_10 = CONCAT17((undefined1)uRam0012e61e,uRam0012e617);
      *(undefined4 *)((int)puStack_10 + 7) = uRam0012e61e;
      piVar3[2] = piVar3[2] + 1;
    }
    cStack_5 = -0x80;
    uStack_6 = 0;
    uStack_7 = 0;
    uStack_8 = 0x10;
    uStack_c = 0xb;
    iStack_14 = 0x1cb1d8;
    uStack_18 = 0x2984;
    apiStack_20[0] = (int *)export::_Znwm(0xc);
    apiStack_20[0][2] = (int)piVar3;
    apiStack_20[0][1] = iVar2;
    *apiStack_20[0] = iVar1;
    unnamed_function_13444(param1_00,&puStack_10,apiStack_20,0);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apiStack_20[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    cStack_5 = '\a';
    puStack_10 = puRam00134c16;
    uStack_c = (uint)uRam00134c1a;
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    iStack_24 = 0x1cb1e8;
    uStack_28 = 0x2985;
    apiStack_30[0] = (int *)export::_Znwm(0xc);
    apiStack_30[0][2] = (int)piVar3;
    apiStack_30[0][1] = iVar2;
    *apiStack_30[0] = iVar1;
    unnamed_function_13444(param1_00,&puStack_10,apiStack_30,0);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apiStack_30[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xc) = 0;
    *puStack_10 = uRam0013cc80;
    *(undefined4 *)(puStack_10 + 1) = uRam0013cc88;
    uStack_c = 0xc;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    iStack_34 = 0x1cb1f8;
    uStack_38 = 0x2986;
    apiStack_40[0] = (int *)export::_Znwm(0xc);
    apiStack_40[0][2] = (int)piVar3;
    apiStack_40[0][1] = iVar2;
    *apiStack_40[0] = iVar1;
    unnamed_function_13444(param1_00,&puStack_10,apiStack_40,0);
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apiStack_40[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    cStack_5 = '\t';
    uStack_7 = 0;
    puStack_10 = (undefined8 *)uRam00144604;
    uStack_c = (uint)((ulonglong)uRam00144604 >> 0x20);
    uStack_8 = uRam0014460c;
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    iStack_44 = 0x1cb208;
    uStack_48 = 0x2987;
    apiStack_50[0] = (int *)export::_Znwm(0xc);
    apiStack_50[0][2] = (int)piVar3;
    apiStack_50[0][1] = iVar2;
    *apiStack_50[0] = iVar1;
    unnamed_function_13444(param1_00,&puStack_10,apiStack_50,1);
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apiStack_50[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xd) = 0;
    *puStack_10 = CONCAT35(uRam0013bf9a,uRam0013bf95);
    *(ulonglong *)((int)puStack_10 + 5) = CONCAT53(uRam0013bf9d,uRam0013bf9a);
    uStack_c = 0xd;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    iStack_54 = 0x1cb218;
    uStack_58 = 0x2988;
    apiStack_60[0] = (int *)export::_Znwm(0xc);
    apiStack_60[0][2] = (int)piVar3;
    apiStack_60[0][1] = iVar2;
    *apiStack_60[0] = iVar1;
    unnamed_function_13444(param1_00,&puStack_10,apiStack_60,0);
    if (*(uint *)(iStack_54 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(apiStack_60[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xb) = 0;
    *puStack_10 = CONCAT17((undefined1)uRam0013beab,uRam0013bea4);
    *(undefined4 *)((int)puStack_10 + 7) = uRam0013beab;
    uStack_c = 0xb;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    iStack_64 = 0x1cb228;
    uStack_68 = 0x2989;
    apiStack_70[0] = (int *)export::_Znwm(0xc);
    apiStack_70[0][2] = (int)piVar3;
    apiStack_70[0][1] = iVar2;
    *apiStack_70[0] = iVar1;
    unnamed_function_13444(param1_00,&puStack_10,apiStack_70,0);
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(apiStack_70[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    uStack_8 = 0;
    puStack_10 = (undefined8 *)0x65526e6f;
    uStack_c = 0x64726177;
    cStack_5 = '\b';
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    iStack_74 = 0x1cb238;
    uStack_78 = 0x298a;
    apiStack_80[0] = (int *)export::_Znwm(8);
    apiStack_80[0][1] = (int)piVar3;
    *apiStack_80[0] = iVar2;
    unnamed_function_13444(param1_00,&puStack_10,apiStack_80,0);
    if (*(uint *)(iStack_74 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(apiStack_80[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xf) = 0;
    *puStack_10 = CONCAT17(uRam001343b2,uRam001343ab);
    *(ulonglong *)((int)puStack_10 + 7) = CONCAT71(uRam001343b3,uRam001343b2);
    uStack_c = 0xf;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    iStack_84 = 0x1cb248;
    uStack_88 = 0x298b;
    unnamed_function_13444(param1_00,&puStack_10,auStack_90,0);
    if (*(uint *)(iStack_84 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(auStack_90[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    uStack_6 = 0;
    cStack_5 = '\n';
    puStack_10 = (undefined8 *)uRam0013c9e7;
    uStack_c = (uint)((ulonglong)uRam0013c9e7 >> 0x20);
    uStack_8 = (undefined1)uRam0013c9ef;
    uStack_7 = (undefined1)((ushort)uRam0013c9ef >> 8);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    iStack_94 = 0x1cb258;
    uStack_98 = 0x298c;
    apiStack_a0[0] = (int *)export::_Znwm(0xc);
    apiStack_a0[0][2] = (int)piVar3;
    apiStack_a0[0][1] = iVar2;
    *apiStack_a0[0] = iVar1;
    unnamed_function_13444(param1_00,&puStack_10,apiStack_a0,0);
    if (*(uint *)(iStack_94 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(apiStack_a0[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xd) = 0;
    *puStack_10 = CONCAT35(uRam00139dd9,uRam00139dd4);
    *(ulonglong *)((int)puStack_10 + 5) = CONCAT53(uRam00139ddc,uRam00139dd9);
    uStack_c = 0xd;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    iStack_a4 = 0x1cb268;
    uStack_a8 = 0x298d;
    apiStack_b0[0] = (int *)export::_Znwm(0xc);
    apiStack_b0[0][2] = (int)piVar3;
    apiStack_b0[0][1] = iVar2;
    *apiStack_b0[0] = iVar1;
    unnamed_function_13444(param1_00,&puStack_10,apiStack_b0,0);
    if (*(uint *)(iStack_a4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(apiStack_b0[0]);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    if (piVar3 != (int *)0x0) {
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F9666   WASM index 9666  Address 0x809c14c9 */

void unnamed_function_9666(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  if (*(char *)(*param2 + 0x2d) == '\x01') {
    unnamed_function_9697(*param2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9667   WASM index 9667  Address 0x809c1519 */

void unnamed_function_9667(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint param2_00;
  ulonglong *puVar3;
  int iVar4;
  int iVar5;
  byte *param1_00;
  byte bVar6;
  int iVar7;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 auStack_7c [2];
  char cStack_71;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar4 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5754(uVar2);
  if (*(char *)(iVar4 + 0x2c) == '\x01') {
    iVar4 = *(int *)(iVar4 + 0x88);
    bVar6 = (byte)param2_00;
    *(byte *)(iVar4 + 0xc) = bVar6;
    *(byte *)(*(int *)(iVar4 + 0x58) + 0x79) = (bVar6 ^ 1 | *(byte *)(iVar4 + 4)) & 1;
    uStack_8 = CONCAT13(7,(undefined3)uStack_8);
    uStack_10 = (ulonglong)CONCAT43(CONCAT31(uRam0012ff34,uRam0012ff30._3_1_),(int3)uRam0012ff30);
    uStack_58 = 0;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT816(0);
    dStack_60 = (double)((*(byte *)(iVar4 + 4) ^ 0xff) & 1);
    if (param2_00 == 0) {
      dStack_60 = 0.0;
    }
    uStack_3c = 1;
    puStack_40 = auStack_70;
    uStack_90 = CONCAT44(1,puStack_40);
    unnamed_function_5756(auStack_38,&uStack_90);
    unnamed_function_12909(iVar4 + 0x3c,&uStack_10,auStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    *(byte *)(*(int *)(iVar4 + 0x5c) + 0x8c) = bVar6 ^ 1;
    iVar5 = *(int *)(iVar4 + 0x60);
    *(byte *)(iVar5 + 0x35) = bVar6 ^ 1;
    if ((*(char *)(iVar5 + 0x20) == '\x01') &&
       (((*(int *)(iVar5 + 0x4c) != 0 || (*(int *)(iVar5 + 0x54) != 0)) ||
        ((*(byte *)(iVar5 + 0x21) & 1) != 0)))) {
      unnamed_function_10161(iVar5,param2_00);
    }
    param1_00 = *(byte **)(iVar4 + 100);
    param1_00[0x51] = bVar6 ^ 1;
    unnamed_function_10161(param1_00,param2_00 & *param1_00);
    iVar5 = 0;
    do {
      export::_ZNSt3__29to_stringEi(auStack_7c,iVar5);
      puVar3 = (ulonglong *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_7c,0,0x13b267,2);
      uStack_8 = (int)puVar3[1];
      uStack_10 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      _auStack_50 = ZEXT816(0);
      uStack_58 = 0;
      uStack_80 = 1;
      uStack_68 = 1;
      auStack_70[0] = 0x14467c;
      puStack_84 = auStack_70;
      uStack_98 = CONCAT44(1,puStack_84);
      dStack_60 = (double)param2_00;
      unnamed_function_5756(auStack_38,&uStack_98);
      unnamed_function_12909(iVar4 + 0x3c,&uStack_10,auStack_38);
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (cStack_71 < '\0') {
        unnamed_function_14769(auStack_7c[0]);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 3);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9668   WASM index 9668  Address 0x809c1be8 */

void unnamed_function_9668(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9697(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9669   WASM index 9669  Address 0x809c1c2a */

void unnamed_function_9669(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  unnamed_function_9754(param1_00,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9670   WASM index 9670  Address 0x809c1c77 */

void unnamed_function_9670(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  int *piVar1;
  undefined4 auStack_c [2];
  char cStack_1;
  
  piVar1 = (int *)*param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5761(auStack_c,param2_00);
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x70) * 4))(piVar1,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9671   WASM index 9671  Address 0x809c1d03 */

void unnamed_function_9671(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9743(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9672   WASM index 9672  Address 0x809c1d45 */

void unnamed_function_9672(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9736(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9673   WASM index 9673  Address 0x809c1d87 */

void unnamed_function_9673(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9724(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9674   WASM index 9674  Address 0x809c1dc9 */

void unnamed_function_9674(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_9725(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9675   WASM index 9675  Address 0x809c1e2d */

void unnamed_function_9675(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_9721(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9676   WASM index 9676  Address 0x809c1e91 */

void unnamed_function_9676(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_9722(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9677   WASM index 9677  Address 0x809c1ef5 */

void unnamed_function_9677(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_9723(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9678   WASM index 9678  Address 0x809c1f59 */

void unnamed_function_9678(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_9734(uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9679   WASM index 9679  Address 0x809c1fb8 */

void unnamed_function_9679(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int *piVar4;
  
  piVar4 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x68) * 4))(piVar4,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9680   WASM index 9680  Address 0x809c2027 */

void unnamed_function_9680(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  int iVar6;
  
  iVar6 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(param1_00);
  uVar3 = unnamed_function_7012(param3,1);
  uVar3 = unnamed_function_5754(uVar3);
  uVar4 = unnamed_function_7012(param3,2);
  uVar4 = unnamed_function_5754(uVar4);
  if (*(char *)(iVar6 + 0x2c) == '\x01') {
    unnamed_function_9806(*(undefined4 *)(iVar6 + 0x9c),uVar1,uVar3,uVar4);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9681   WASM index 9681  Address 0x809c20c0 */

void unnamed_function_9681(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  
  piVar6 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x40) * 4))(param1,piVar6,uVar1,uVar3);
  return;
}



/* F9682   WASM index 9682  Address 0x809c211b */

void unnamed_function_9682(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  int *piVar5;
  
  piVar5 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  uVar1 = unnamed_function_5280(param1_00);
  uVar3 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x44) * 4))(piVar5,uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar3;
  return;
}



/* F9683   WASM index 9683  Address 0x809c2182 */

void unnamed_function_9683(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  int *piVar5;
  
  piVar5 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  uVar1 = unnamed_function_5280(param1_00);
  uVar3 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x48) * 4))(piVar5,uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar3;
  return;
}



/* F9684   WASM index 9684  Address 0x809c21e9 */

void unnamed_function_9684(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_9699(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9685   WASM index 9685  Address 0x809c2232 */

void unnamed_function_9685(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9640(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9686   WASM index 9686  Address 0x809c2274 */

void unnamed_function_9686(undefined1 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  double dVar2;
  
  dVar2 = 0.0;
  if ((*(char *)(*param2 + 0x2c) == '\x01') && (iVar1 = *(int *)(*param2 + 0x94), iVar1 != 0)) {
    dVar2 = (double)*(byte *)(*(int *)(iVar1 + 0x1c) + 0x62);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9687   WASM index 9687  Address 0x809c22ce */

void unnamed_function_9687(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  
  if ((*(char *)(*param2 + 0x2c) == '\x01') &&
     (param1_00 = *(int *)(*param2 + 0x94), param1_00 != 0)) {
    uVar1 = unnamed_function_7012(param3,0);
    uVar1 = unnamed_function_5754(uVar1);
    unnamed_function_9907(param1_00,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9688   WASM index 9688  Address 0x809c2335 */

undefined4 * unnamed_function_9688(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  param1[10] = 0x1cb0a8;
  *param1 = 0x1cb010;
  if (param1 == puRam001f1218) {
    puRam001f1218 = (undefined4 *)0x0;
  }
  unnamed_function_12899(param1 + 0x42);
  piVar2 = (int *)param1[0x41];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(uint *)(param1[0x3e] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x3e] + 4) * 4))(param1[0x3b]);
  }
  if (*(char *)((int)param1 + 0xeb) < '\0') {
    unnamed_function_14769(param1[0x38]);
  }
  piVar2 = (int *)param1[0x37];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x35];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x33];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x2b];
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar3;
  }
  iVar3 = param1[0x29];
  param1[0x29] = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  iVar3 = param1[0x28];
  param1[0x28] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9689(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x27];
  param1[0x27] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9804(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x26];
  param1[0x26] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9909(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x25];
  param1[0x25] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9909(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x24];
  param1[0x24] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9317(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x23];
  param1[0x23] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9690(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x22];
  param1[0x22] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9394(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x21];
  param1[0x21] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9490(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x20];
  param1[0x20] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_10517(iVar3);
    unnamed_function_14769(uVar1);
  }
  unnamed_function_12905(param1 + 0x19);
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F9689   WASM index 9689  Address 0x809c26ce */

int unnamed_function_9689(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x10c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x104);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_9782(param1 + 0x20);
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
  return param1;
}



/* F9690   WASM index 9690  Address 0x809c27f8 */

int unnamed_function_9690(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  unnamed_function_12905(param1 + 0x48);
  iVar2 = *(int *)(param1 + 0x3c);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x40) != 0) {
      iVar3 = *(int *)(param1 + 0x40) * 0x90 + iVar2;
      do {
        iVar3 = iVar3 + -0x90;
        iVar1 = unnamed_function_9627(iVar3);
      } while (iVar2 != iVar1);
      iVar3 = *(int *)(param1 + 0x3c);
    }
    *(int *)(param1 + 0x40) = (iVar2 - iVar3) / 0x90;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0x30);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x34) != 0) {
      iVar3 = *(int *)(param1 + 0x34) * 0x50 + iVar2;
      do {
        iVar3 = iVar3 + -0x50;
        iVar1 = unnamed_function_9628(iVar3);
      } while (iVar2 != iVar1);
      iVar3 = *(int *)(param1 + 0x30);
    }
    *(int *)(param1 + 0x34) = (iVar2 - iVar3) / 0x50;
    unnamed_function_14769(iVar3);
  }
  iStack_4 = param1 + 0x24;
  unnamed_function_525(&iStack_4,*(undefined4 *)(param1 + 0x28));
  iStack_4 = param1 + 0x18;
  unnamed_function_525(&iStack_4,*(undefined4 *)(param1 + 0x1c));
  return param1;
}



/* F9691   WASM index 9691  Address 0x809c290a */

undefined4 unnamed_function_9691(int param1)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_9688(param1 + -0x28);
  return uVar1;
}



/* F9692   WASM index 9692  Address 0x809c2915 */

void unnamed_function_9692(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9688(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9693   WASM index 9693  Address 0x809c2920 */

void unnamed_function_9693(int param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9688(param1 + -0x28);
  unnamed_function_14769(param1_00);
  return;
}



/* F9694   WASM index 9694  Address 0x809c292f */

undefined4 unnamed_function_9694(undefined4 param1,int *param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 ***pppuVar3;
  int param4;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 **ppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar1 = export::_Znwm(0x20);
  uVar2 = unnamed_function_14745(param1);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
      pppuVar3 = &ppuStack_c;
    }
    else {
      pppuVar3 = (undefined4 ***)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = pppuVar3;
      uStack_8 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param1,pppuVar3);
    }
    *(undefined1 *)(uVar2 + (int)pppuVar3) = 0;
    uVar2 = unnamed_function_14745(0x135e50);
    if (uVar2 < 0x7fffffef) {
      if (uVar2 < 0xb) {
        uStack_10 = CONCAT13((char)uVar2,(undefined3)uStack_10);
        pppuVar3 = &ppuStack_18;
      }
      else {
        pppuVar3 = (undefined4 ***)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_10 = (uVar2 & 0x7ffffff0) + 0x80000010;
        ppuStack_18 = pppuVar3;
        uStack_14 = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,0x135e50,pppuVar3);
      }
      *(undefined1 *)(uVar2 + (int)pppuVar3) = 0;
      iStack_1c = 0x1743cc;
      uStack_20 = 0x25e4;
      uStack_28 = 0;
      param4 = *param2 + 0x28;
      if (*param2 == 0) {
        param4 = 0;
      }
      uVar1 = unnamed_function_9908(uVar1,&ppuStack_c,&ppuStack_18,param4,&uStack_28);
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))((undefined4)uStack_28);
      }
      if (uStack_10 < 0) {
        unnamed_function_14769(ppuStack_18);
      }
      if (uStack_4 < 0) {
        unnamed_function_14769(ppuStack_c);
      }
      return uVar1;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F9695   WASM index 9695  Address 0x809c2ac7 */

void unnamed_function_9695(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
      (iVar1 = *(int *)*param1, *(char *)(iVar1 + 0x2d) == '\x01')) &&
     (*(char *)(iVar1 + 0x2c) == '\x01')) {
    unnamed_function_9697(iVar1);
  }
  return;
}



/* F9696   WASM index 9696  Address 0x809c2b06 */

void unnamed_function_9696(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_9699(*(undefined4 *)*param1,param2);
  }
  return;
}



/* F9697   WASM index 9697  Address 0x809c2b32 */

void unnamed_function_9697(int *param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  undefined1 auVar4 [4];
  undefined4 in_register_20000004;
  undefined8 uVar5;
  double in_i2q;
  undefined8 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  double dVar12;
  int iVar13;
  undefined1 auVar14 [4];
  byte *pbVar15;
  int *piVar16;
  int iVar17;
  uint param2;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  int *apiStack_274 [2];
  undefined4 uStack_26c;
  int iStack_268;
  uint auStack_264 [2];
  char cStack_259;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  int iStack_248;
  uint auStack_240 [2];
  undefined8 uStack_238;
  int *piStack_230;
  int *piStack_22c;
  undefined1 auStack_228 [12];
  int *piStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  int iStack_200;
  undefined1 auStack_1f8 [4];
  int iStack_1f4;
  undefined8 uStack_1f0;
  int *piStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined8 uStack_1d0;
  int iStack_1c8;
  undefined8 uStack_1c0;
  int iStack_1b8;
  undefined1 auStack_1b0 [16];
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  int **ppiStack_188;
  undefined1 *puStack_184;
  undefined1 auStack_180 [8];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [16];
  int *piStack_154;
  undefined8 *puStack_150;
  undefined8 uStack_14c;
  undefined4 uStack_144;
  undefined1 auStack_138 [20];
  int *piStack_124;
  int *piStack_11c;
  int *piStack_114;
  undefined1 auStack_110 [20];
  int *piStack_fc;
  int *piStack_f4;
  int *piStack_ec;
  undefined1 auStack_e8 [20];
  int *piStack_d4;
  int *piStack_cc;
  int *piStack_c4;
  undefined1 auStack_c0 [20];
  int *piStack_ac;
  int *piStack_a4;
  int *piStack_9c;
  undefined1 auStack_98 [20];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [3];
  char cStack_65;
  undefined1 auStack_64 [12];
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [16];
  undefined4 uStack_44;
  undefined3 uStack_40;
  undefined1 uStack_3d;
  char cStack_39;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_2d;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar13 = 0;
  if ((char)param1[0xb] != '\x01') {
    return;
  }
  uStack_144 = 0;
  uStack_14c = 0;
  puStack_150 = &uStack_14c;
  _auStack_168 = ZEXT816(0);
  auStack_178 = ZEXT816(0);
  auStack_180[0] = 4;
  uVar5 = CONCAT44(in_register_20000004,0x18);
  piStack_154 = param1;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x1743b8;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  auStack_164._0_4_ = puVar7;
  auStack_168 = (undefined1  [4])(puVar7 + 3);
  puStack_184 = auStack_180;
  ppiStack_188 = &piStack_154;
  do {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_1b0);
    in_i2q = (double)CONCAT44((int)((ulonglong)in_i2q >> 0x20),1);
    (**(code **)((ulonglong)*(uint *)(*param1 + 0x40) * 4))(uVar5,param1,in_i2q,iVar13);
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppiStack_188);
    unnamed_function_9708(&ppiStack_188,auStack_1b0);
    piVar16 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar18 = piStack_18c[1], piStack_18c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_18c);
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar18 = piStack_194[1], piStack_194[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar18 = piStack_19c[1], piStack_19c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 0x5a);
  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),param1);
  iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x24) * 4))(uVar5);
  uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((iVar13 != 0) && (piVar16 = (int *)param1[0x18], piVar16 != (int *)0x0)) {
    uVar5 = CONCAT44(uVar20,auStack_1f8);
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x14) * 4))(uVar5,piVar16);
    auVar14 = auStack_1f8;
    if (iStack_1f4 != 0) {
      iVar13 = iStack_1f4 * 0xc;
      do {
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if (*(char *)((int)auVar14 + 0xb) < '\0') {
          in_i2q = (double)CONCAT44((int)((ulonglong)in_i2q >> 0x20),
                                    *(undefined4 *)((int)auVar14 + 4));
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1c0,*(undefined4 *)auVar14,*(undefined4 *)((int)auVar14 + 4));
        }
        else {
          iStack_1b8 = *(int *)((int)auVar14 + 8);
          uStack_1c0 = *(undefined8 *)auVar14;
        }
        auStack_1b0._8_8_ = 0;
        auStack_1b0._1_7_ = SUB87(auStack_1b0._0_8_,1);
        auStack_1b0[0] = 3;
        piStack_19c = (int *)export::_Znwm(0x18);
        *piStack_19c = 0x174328;
        piStack_19c[1] = 0;
        piStack_19c[2] = 0;
        uStack_198 = 0;
        piStack_194 = (int *)0x0;
        uStack_190 = 0;
        piStack_18c = (int *)0x0;
        *(undefined8 *)(piStack_19c + 3) = uStack_1c0;
        piStack_19c[5] = iStack_1b8;
        uStack_1c0 = 0;
        iStack_1b8 = 0;
        piStack_1a0 = piStack_19c + 3;
        uVar5 = CONCAT44(uVar20,&piStack_154);
        unnamed_function_9709(&piStack_154,auStack_1b0);
        piVar16 = piStack_18c;
        if ((piStack_18c != (int *)0x0) &&
           (iVar18 = piStack_18c[1], piStack_18c[1] = iVar18 + -1, iVar18 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_18c);
          (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
          iVar18 = piVar16[2];
          if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          }
        }
        piVar16 = piStack_194;
        if ((piStack_194 != (int *)0x0) &&
           (iVar18 = piStack_194[1], piStack_194[1] = iVar18 + -1, iVar18 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_194);
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
          iVar18 = piVar16[2];
          if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          }
        }
        piVar16 = piStack_19c;
        if ((piStack_19c != (int *)0x0) &&
           (iVar18 = piStack_19c[1], piStack_19c[1] = iVar18 + -1, iVar18 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_19c);
          (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
          iVar18 = piVar16[2];
          if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          }
        }
        if (iStack_1b8 < 0) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),(undefined4)uStack_1c0);
          unnamed_function_14769((undefined4)uStack_1c0);
        }
        auVar14 = (undefined1  [4])((int)auVar14 + 0xc);
        iVar13 = iVar13 + -0xc;
      } while (iVar13 != 0);
      auVar14 = auStack_1f8;
    }
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (auVar14 != (undefined1  [4])0x0) {
      auVar4 = auVar14;
      if (iStack_1f4 != 0) {
        iVar13 = iStack_1f4 * 0xc;
        do {
          if (*(char *)((int)auVar14 + iVar13 + -1) < '\0') {
            uVar20 = *(undefined4 *)((int)auVar14 + iVar13 + -0xc);
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar20);
            unnamed_function_14769(uVar20);
          }
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = iVar13 + -0xc;
        } while (iVar13 != 0);
        auVar4 = auStack_1f8;
      }
      iStack_1f4 = ((int)auVar14 - (int)auVar4) / 0xc;
      unnamed_function_14769(auVar4);
    }
  }
  uVar5 = CONCAT44(uVar20,param1);
  iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x38) * 4))(uVar5);
  if ((iVar13 != 0) && (piVar16 = (int *)param1[0x17], piVar16 != (int *)0x0)) {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_1f8);
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x14) * 4))(uVar5,piVar16);
    auVar14 = auStack_1f8;
    if (iStack_1f4 != 0) {
      iVar13 = iStack_1f4 * 0xc;
      do {
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if (*(char *)((int)auVar14 + 0xb) < '\0') {
          in_i2q = (double)CONCAT44((int)((ulonglong)in_i2q >> 0x20),
                                    *(undefined4 *)((int)auVar14 + 4));
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1d0,*(undefined4 *)auVar14,*(undefined4 *)((int)auVar14 + 4));
        }
        else {
          iStack_1c8 = *(int *)((int)auVar14 + 8);
          uStack_1d0 = *(undefined8 *)auVar14;
        }
        auStack_1b0._8_8_ = 0;
        auStack_1b0._1_7_ = SUB87(auStack_1b0._0_8_,1);
        auStack_1b0[0] = 3;
        piStack_19c = (int *)export::_Znwm(0x18);
        *piStack_19c = 0x174328;
        piStack_19c[1] = 0;
        piStack_19c[2] = 0;
        uStack_198 = 0;
        piStack_194 = (int *)0x0;
        uStack_190 = 0;
        piStack_18c = (int *)0x0;
        *(undefined8 *)(piStack_19c + 3) = uStack_1d0;
        piStack_19c[5] = iStack_1c8;
        uStack_1d0 = 0;
        iStack_1c8 = 0;
        piStack_1a0 = piStack_19c + 3;
        uVar5 = CONCAT44(uVar20,&piStack_154);
        unnamed_function_9709(&piStack_154,auStack_1b0);
        piVar16 = piStack_18c;
        if ((piStack_18c != (int *)0x0) &&
           (iVar18 = piStack_18c[1], piStack_18c[1] = iVar18 + -1, iVar18 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_18c);
          (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
          iVar18 = piVar16[2];
          if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          }
        }
        piVar16 = piStack_194;
        if ((piStack_194 != (int *)0x0) &&
           (iVar18 = piStack_194[1], piStack_194[1] = iVar18 + -1, iVar18 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_194);
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
          iVar18 = piVar16[2];
          if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          }
        }
        piVar16 = piStack_19c;
        if ((piStack_19c != (int *)0x0) &&
           (iVar18 = piStack_19c[1], piStack_19c[1] = iVar18 + -1, iVar18 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_19c);
          (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
          iVar18 = piVar16[2];
          if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          }
        }
        if (iStack_1c8 < 0) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),(undefined4)uStack_1d0);
          unnamed_function_14769((undefined4)uStack_1d0);
        }
        auVar14 = (undefined1  [4])((int)auVar14 + 0xc);
        iVar13 = iVar13 + -0xc;
      } while (iVar13 != 0);
      auVar14 = auStack_1f8;
    }
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (auVar14 != (undefined1  [4])0x0) {
      auVar4 = auVar14;
      if (iStack_1f4 != 0) {
        iVar13 = iStack_1f4 * 0xc;
        do {
          if (*(char *)((int)auVar14 + iVar13 + -1) < '\0') {
            uVar20 = *(undefined4 *)((int)auVar14 + iVar13 + -0xc);
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar20);
            unnamed_function_14769(uVar20);
          }
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = iVar13 + -0xc;
        } while (iVar13 != 0);
        auVar4 = auStack_1f8;
      }
      iStack_1f4 = ((int)auVar14 - (int)auVar4) / 0xc;
      uVar5 = CONCAT44(uVar20,auVar4);
      unnamed_function_14769(auVar4);
    }
  }
  iVar13 = 0;
  do {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_1b0);
    uVar6 = CONCAT44((int)((ulonglong)in_i2q >> 0x20),0xe);
    (**(code **)((ulonglong)*(uint *)(*param1 + 0x40) * 4))(uVar5,param1,uVar6,iVar13);
    uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    unnamed_function_9708(&ppiStack_188,auStack_1b0);
    piVar16 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar18 = piStack_18c[1], piStack_18c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar20,piStack_18c);
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar20,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar18 = piStack_194[1], piStack_194[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar20,piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar20,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar18 = piStack_19c[1], piStack_19c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar20,piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar20,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar5 = CONCAT44(uVar20,auStack_1b0);
    in_i2q = (double)CONCAT44(uVar9,0xf);
    (**(code **)((ulonglong)*(uint *)(*param1 + 0x40) * 4))(uVar5,param1,in_i2q,iVar13);
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppiStack_188);
    unnamed_function_9708(&ppiStack_188,auStack_1b0);
    piVar16 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar18 = piStack_18c[1], piStack_18c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_18c);
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar18 = piStack_194[1], piStack_194[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar18 = piStack_19c[1], piStack_19c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 4);
  iVar13 = 0;
  do {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_1b0);
    uVar6 = CONCAT44((int)((ulonglong)in_i2q >> 0x20),8);
    (**(code **)((ulonglong)*(uint *)(*param1 + 0x40) * 4))(uVar5,param1,uVar6,iVar13);
    uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    unnamed_function_9708(&ppiStack_188,auStack_1b0);
    piVar16 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar18 = piStack_18c[1], piStack_18c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar20,piStack_18c);
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar20,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar18 = piStack_194[1], piStack_194[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar20,piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar20,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar18 = piStack_19c[1], piStack_19c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar20,piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar20,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar5 = CONCAT44(uVar20,auStack_1b0);
    in_i2q = (double)CONCAT44(uVar9,0xd);
    (**(code **)((ulonglong)*(uint *)(*param1 + 0x40) * 4))(uVar5,param1,in_i2q,iVar13);
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppiStack_188);
    unnamed_function_9708(&ppiStack_188,auStack_1b0);
    piVar16 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar18 = piStack_18c[1], piStack_18c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_18c);
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar18 = piStack_194[1], piStack_194[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar18 = piStack_19c[1], piStack_19c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 5);
  iVar13 = 0;
  if (iRam001f541c == 0) {
    iVar18 = 0;
  }
  else {
    iVar18 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar18 != 0) {
    if (*(char *)(iVar18 + 0x3e0) == '\0') {
      iVar13 = 0;
      if (*(char *)(iVar18 + 0x80c) != '\x01') goto code_r0x809c37cb;
      iVar13 = 0x804;
    }
    else {
      iVar13 = 900;
    }
    iVar13 = *(int *)(iVar13 + iVar18);
  }
code_r0x809c37cb:
  if (iVar13 != 0) {
    iVar19 = 0;
    do {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_1b0);
      in_i2q = (double)((ulonglong)in_i2q & 0xffffffff00000000);
      (**(code **)((ulonglong)*(uint *)(*param1 + 0x40) * 4))(uVar5,param1,in_i2q,iVar19);
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppiStack_188);
      unnamed_function_9708(&ppiStack_188,auStack_1b0);
      piVar16 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar17 = piStack_18c[1], piStack_18c[1] = iVar17 + -1, iVar17 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_18c);
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        }
      }
      piVar16 = piStack_194;
      if ((piStack_194 != (int *)0x0) &&
         (iVar17 = piStack_194[1], piStack_194[1] = iVar17 + -1, iVar17 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_194);
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        }
      }
      piVar16 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar17 = piStack_19c[1], piStack_19c[1] = iVar17 + -1, iVar17 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_19c);
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        }
      }
      iVar19 = iVar19 + 1;
    } while (iVar13 != iVar19);
  }
  iVar13 = 0;
  do {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_1b0);
    in_i2q = (double)CONCAT44((int)((ulonglong)in_i2q >> 0x20),0x10);
    (**(code **)((ulonglong)*(uint *)(*param1 + 0x40) * 4))(uVar5,param1,in_i2q,iVar13);
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&ppiStack_188);
    unnamed_function_9708(&ppiStack_188,auStack_1b0);
    piVar16 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar19 = piStack_18c[1], piStack_18c[1] = iVar19 + -1, iVar19 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_18c);
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
      iVar19 = piVar16[2];
      if ((iVar19 == 0) || (piVar16[2] = iVar19 + -1, iVar19 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar19 = piStack_194[1], piStack_194[1] = iVar19 + -1, iVar19 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
      iVar19 = piVar16[2];
      if ((iVar19 == 0) || (piVar16[2] = iVar19 + -1, iVar19 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar19 = piStack_19c[1], piStack_19c[1] = iVar19 + -1, iVar19 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
      iVar19 = piVar16[2];
      if ((iVar19 == 0) || (piVar16[2] = iVar19 + -1, iVar19 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      }
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 8);
  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_180);
  unnamed_function_4680(auStack_180);
  uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
  pbVar15 = (byte *)0x0;
  if (iVar18 == 0) {
    bVar1 = true;
    pbVar15 = (byte *)0x0;
  }
  else {
    bVar1 = true;
    if (*(char *)(iVar18 + 0x698) == '\x01') {
      bVar1 = false;
      pbVar15 = (byte *)(iVar18 + 0x5c8);
      if ((*pbVar15 == 1) && (*(int *)(iVar18 + 0x5d0) != 0)) {
        iVar13 = *(int *)(iVar18 + 0x5d0) * 0x78;
        iVar18 = *(int *)(iVar18 + 0x5cc);
        do {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar18);
          dVar12 = unnamed_function_5753(iVar18);
          if (0.0 < dVar12) {
            uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
            dVar12 = unnamed_function_5753(iVar18 + 0x28);
            if (0.0 < dVar12) {
              unnamed_function_4957(auStack_1b0,iVar18 + 0x28);
            }
            else {
              uStack_190 = 0;
              piStack_18c = (int *)0x0;
              piStack_1a0 = (int *)0x0;
              piStack_19c = (int *)0x0;
              uStack_198 = 0;
              piStack_194 = (int *)0x0;
              auStack_1b0 = ZEXT816(0);
            }
            uVar5 = CONCAT44(uVar20,auStack_1b0);
            iVar19 = unnamed_function_5754(auStack_1b0);
            if (iVar19 != 0) {
              uStack_20c = 4;
              uStack_210 = 0x13a0d4;
              uStack_280 = 0x40013a0d4;
              uVar20 = unnamed_function_7014(auStack_1b0,&uStack_280);
              uVar20 = unnamed_function_7012(uVar20,0);
              iVar19 = unnamed_function_5749(uVar20);
              if (iVar19 == 0) {
                dVar12 = unnamed_function_5753(uVar20);
              }
              else {
                lVar11 = unnamed_function_5751(uVar20);
                dVar12 = (double)lVar11;
              }
              uVar9 = unnamed_function_5280(dVar12);
              uStack_214 = 4;
              uStack_218 = 0x13a0d4;
              uStack_288 = 0x40013a0d4;
              uVar20 = (undefined4)((ulonglong)dVar12 >> 0x20);
              uVar10 = unnamed_function_7014(auStack_1b0,&uStack_288);
              uVar10 = unnamed_function_7012(uVar10,1);
              in_i2q = unnamed_function_5753(uVar10);
              auStack_240[0] = auStack_240[0] & 0xffffff00;
              uStack_238._0_4_ = (uint)(uint3)uStack_238;
              unnamed_function_8287(&uStack_208,uVar9,in_i2q,auStack_240);
              uStack_1f0 = 0;
              auStack_1f8[0] = 3;
              piStack_1e4 = (int *)export::_Znwm(0x18);
              *piStack_1e4 = 0x174328;
              piStack_1e4[1] = 0;
              piStack_1e4[2] = 0;
              uStack_1e0 = 0;
              piStack_1dc = (int *)0x0;
              uStack_1d8 = 0;
              piStack_1d4 = (int *)0x0;
              *(undefined8 *)(piStack_1e4 + 3) = uStack_208;
              piStack_1e4[5] = iStack_200;
              uStack_208 = 0;
              iStack_200 = 0;
              piStack_1e8 = piStack_1e4 + 3;
              uVar5 = CONCAT44(uVar20,&piStack_154);
              unnamed_function_9709(&piStack_154,auStack_1f8);
              piVar16 = piStack_1d4;
              if ((piStack_1d4 != (int *)0x0) &&
                 (iVar19 = piStack_1d4[1], piStack_1d4[1] = iVar19 + -1, iVar19 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_1d4);
                (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar5);
                iVar19 = piVar16[2];
                if ((iVar19 == 0) || (piVar16[2] = iVar19 + -1, iVar19 == 0)) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                }
              }
              piVar16 = piStack_1dc;
              if ((piStack_1dc != (int *)0x0) &&
                 (iVar19 = piStack_1dc[1], piStack_1dc[1] = iVar19 + -1, iVar19 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_1dc);
                (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar5);
                iVar19 = piVar16[2];
                if ((iVar19 == 0) || (piVar16[2] = iVar19 + -1, iVar19 == 0)) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                }
              }
              piVar16 = piStack_1e4;
              if ((piStack_1e4 != (int *)0x0) &&
                 (iVar19 = piStack_1e4[1], piStack_1e4[1] = iVar19 + -1, iVar19 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_1e4);
                (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar5);
                iVar19 = piVar16[2];
                if ((iVar19 == 0) || (piVar16[2] = iVar19 + -1, iVar19 == 0)) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                }
              }
              if (iStack_200 < 0) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),(undefined4)uStack_208);
                unnamed_function_14769((undefined4)uStack_208);
              }
              if (uStack_238._3_1_ < '\0') {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_240[0]);
                unnamed_function_14769(auStack_240[0]);
              }
            }
            piVar16 = piStack_18c;
            if ((piStack_18c != (int *)0x0) &&
               (iVar19 = piStack_18c[1], piStack_18c[1] = iVar19 + -1, iVar19 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_18c);
              (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
              iVar19 = piVar16[2];
              if ((iVar19 == 0) || (piVar16[2] = iVar19 + -1, iVar19 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
              }
            }
            piVar16 = piStack_194;
            if ((piStack_194 != (int *)0x0) &&
               (iVar19 = piStack_194[1], piStack_194[1] = iVar19 + -1, iVar19 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_194);
              (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
              iVar19 = piVar16[2];
              if ((iVar19 == 0) || (piVar16[2] = iVar19 + -1, iVar19 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
              }
            }
            piVar16 = piStack_19c;
            if ((piStack_19c != (int *)0x0) &&
               (iVar19 = piStack_19c[1], piStack_19c[1] = iVar19 + -1, iVar19 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_19c);
              (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
              iVar19 = piVar16[2];
              if ((iVar19 == 0) || (piVar16[2] = iVar19 + -1, iVar19 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
              }
            }
          }
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar18 = iVar18 + 0x78;
          iVar13 = iVar13 + -0x78;
        } while (iVar13 != 0);
        bVar1 = false;
      }
    }
  }
  uStack_1d8 = 0;
  piStack_1d4 = (int *)0x0;
  piStack_1e8 = (int *)0x0;
  piStack_1e4 = (int *)0x0;
  uStack_1e0 = 0;
  piStack_1dc = (int *)0x0;
  _auStack_1f8 = ZEXT816(0);
  unnamed_function_4949(auStack_1b0,auStack_1f8);
  piVar16 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar13 = piStack_1d4[1], piStack_1d4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44(uVar20,piStack_1d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar5);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar13 = piVar16[2];
    if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44(uVar20,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar16 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar13 = piStack_1dc[1], piStack_1dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44(uVar20,piStack_1dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar5);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar13 = piVar16[2];
    if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44(uVar20,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar16 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar13 = piStack_1e4[1], piStack_1e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44(uVar20,piStack_1e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar5);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar13 = piVar16[2];
    if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44(uVar20,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar5 = CONCAT44(uVar20,auStack_1b0);
  iVar13 = unnamed_function_7011(auStack_1b0);
  if (iVar13 != 0) {
    param2 = 0;
    do {
      uVar20 = unnamed_function_7012(auStack_1b0,param2);
      iVar13 = unnamed_function_5749(uVar20);
      if (iVar13 == 0) {
        dVar12 = unnamed_function_5753(uVar20);
      }
      else {
        lVar11 = unnamed_function_5751(uVar20);
        dVar12 = (double)lVar11;
      }
      uVar8 = unnamed_function_5280(dVar12);
      uVar20 = (undefined4)((ulonglong)dVar12 >> 0x20);
      uVar9 = unnamed_function_7012(auStack_1b0,param2);
      unnamed_function_4948(auStack_1f8,uVar9);
      iVar13 = unnamed_function_5754(auStack_1f8);
      if (iVar13 != 0) {
        uVar9 = 5;
        if ((((!bVar1) && (-1 < (int)uVar8)) && (uVar9 = 5, (*pbVar15 & 1) != 0)) &&
           (uVar8 < *(uint *)(pbVar15 + 8))) {
          dVar12 = unnamed_function_5753(*(int *)(pbVar15 + 4) + uVar8 * 0x78);
          uVar9 = 1;
          if (dVar12 <= 0.0) {
            uVar9 = 5;
          }
        }
        uStack_254 = 4;
        uStack_258 = 0x13a0d4;
        uStack_290 = 0x40013a0d4;
        uVar10 = unnamed_function_7014(auStack_1f8,&uStack_290);
        uVar10 = unnamed_function_7012(uVar10,1);
        in_i2q = unnamed_function_5753(uVar10);
        auStack_264[0] = auStack_264[0] & 0xffffff00;
        cStack_259 = '\0';
        unnamed_function_8287(&uStack_250,uVar9,in_i2q,auStack_264);
        uStack_238 = 0;
        auStack_240[0] = CONCAT31(auStack_240[0]._1_3_,3);
        piStack_22c = (int *)export::_Znwm(0x18);
        *piStack_22c = 0x174328;
        piStack_22c[1] = 0;
        piStack_22c[2] = 0;
        _auStack_228 = ZEXT816(0);
        *(undefined8 *)(piStack_22c + 3) = uStack_250;
        piStack_22c[5] = iStack_248;
        uStack_250 = 0;
        iStack_248 = 0;
        piStack_230 = piStack_22c + 3;
        unnamed_function_9709(&piStack_154,auStack_240);
        piVar16 = piStack_21c;
        if ((piStack_21c != (int *)0x0) &&
           (iVar13 = piStack_21c[1], piStack_21c[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_21c);
          (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piVar16[2];
          if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(uVar20,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
            uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar9 = auStack_228._4_4_;
        if (((int *)auStack_228._4_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_228._4_4_ + 4), *(int *)(auStack_228._4_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,auStack_228._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_228._4_4_ + 8) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = *(int *)(uVar9 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar9 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(uVar20,uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
            uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar16 = piStack_22c;
        if ((piStack_22c != (int *)0x0) &&
           (iVar13 = piStack_22c[1], piStack_22c[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_22c);
          (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piVar16[2];
          if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(uVar20,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
            uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (iStack_248 < 0) {
          unnamed_function_14769((undefined4)uStack_250);
        }
        if (cStack_259 < '\0') {
          unnamed_function_14769(auStack_264[0]);
        }
      }
      piVar16 = piStack_1d4;
      if ((piStack_1d4 != (int *)0x0) &&
         (iVar13 = piStack_1d4[1], piStack_1d4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_1d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_1dc;
      if ((piStack_1dc != (int *)0x0) &&
         (iVar13 = piStack_1dc[1], piStack_1dc[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_1dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_1e4;
      if ((piStack_1e4 != (int *)0x0) &&
         (iVar13 = piStack_1e4[1], piStack_1e4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_1e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar5 = CONCAT44(uVar20,auStack_1b0);
      uVar8 = unnamed_function_7011(auStack_1b0);
      param2 = param2 + 1;
    } while (param2 < uVar8);
  }
  uVar20 = (undefined4)((ulonglong)in_i2q >> 0x20);
  if (uStack_14c._4_4_ != 0) {
    iVar13 = param1[0x40];
    piVar16 = (int *)param1[0x41];
    if (piVar16 != (int *)0x0) {
      piVar16[2] = piVar16[2] + 2;
    }
    iStack_268 = 0x1cb198;
    uStack_26c = 0x2980;
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    apiStack_274[0] = (int *)export::_Znwm(0xc);
    apiStack_274[0][2] = (int)piVar16;
    apiStack_274[0][1] = iVar13;
    *apiStack_274[0] = (int)param1;
    uVar5 = CONCAT44(uVar9,&uStack_14c);
    in_i2q = (double)CONCAT44(uVar20,param1);
    unnamed_function_11902(&uStack_14c,apiStack_274,param1);
    if (*(uint *)(iStack_268 + 4) != 0) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),apiStack_274[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_268 + 4) * 4))(uVar5);
    }
    if ((piVar16 != (int *)0x0) &&
       ((iVar13 = piVar16[2], iVar13 == 0 || (piVar16[2] = iVar13 + -1, iVar13 == 0)))) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
    }
  }
  piVar16 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar13 = piStack_18c[1], piStack_18c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar5);
    iVar13 = piVar16[2];
    if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
    }
  }
  piVar16 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar13 = piStack_194[1], piStack_194[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
    iVar13 = piVar16[2];
    if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
    }
  }
  piVar16 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar13 = piStack_19c[1], piStack_19c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_19c);
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar5);
    iVar13 = piVar16[2];
    if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
    }
  }
  uVar20 = auStack_164._8_4_;
  if (((int *)auStack_164._8_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_164._8_4_ + 4), *(int *)(auStack_164._8_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_164._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_164._8_4_ + 8) * 4))(uVar5);
    iVar13 = *(int *)(uVar20 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar5);
    }
  }
  uVar20 = auStack_164._0_4_;
  if (((int *)auStack_164._0_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_164._0_4_ + 4), *(int *)(auStack_164._0_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_164._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_164._0_4_ + 8) * 4))(uVar5);
    iVar13 = *(int *)(uVar20 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar5);
    }
  }
  uVar20 = auStack_178._12_4_;
  if (((int *)auStack_178._12_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_178._12_4_ + 4), *(int *)(auStack_178._12_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_178._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._12_4_ + 8) * 4))(uVar5);
    iVar13 = *(int *)(uVar20 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar5);
    }
  }
  uVar9 = (undefined4)((ulonglong)in_i2q >> 0x20);
  uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar13 = (int)uStack_14c;
  if ((int)uStack_14c != 0) {
    iVar18 = (int)uStack_14c;
    if (uStack_14c._4_4_ != 0) {
      iVar18 = uStack_14c._4_4_ * 0xc;
      do {
        iVar19 = iVar18 + iVar13;
        if (*(char *)(iVar19 + -1) < '\0') {
          uVar20 = *(undefined4 *)(iVar19 + -0xc);
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar20);
          unnamed_function_14769(uVar20);
        }
        uVar9 = (undefined4)((ulonglong)in_i2q >> 0x20);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar18 = iVar18 + -0xc;
      } while (iVar18 != 0);
      iVar18 = (int)uStack_14c;
    }
    uStack_14c = CONCAT44((iVar13 - iVar18) / 0xc,(int)uStack_14c);
    unnamed_function_14769(iVar18);
  }
  unnamed_function_9322(param1[0x24]);
  uVar5 = CONCAT44(uVar20,param1);
  iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x2c) * 4))(uVar5);
  uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (iVar13 == 0) {
    unnamed_function_9634(param1[0x23]);
  }
  uVar5 = CONCAT44(uVar20,param1);
  iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x38) * 4))(uVar5);
  uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (iVar13 == 0) {
    uVar5 = CONCAT44(uVar20,param1);
    iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x20) * 4))(uVar5);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (iVar13 == 0) {
      uVar5 = CONCAT44(uVar20,param1);
      iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x24) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if (iVar13 == 0) {
        uVar5 = CONCAT44(uVar20,param1);
        iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x2c) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((iVar13 == 0) && (param1[0xc] != 7)) {
          uVar5 = CONCAT44(uVar20,param1);
          iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x30) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if (iVar13 == 0) {
            uVar5 = CONCAT44(uVar20,param1);
            iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x34) * 4))(uVar5);
            uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
            if (iVar13 == 0) {
              uVar5 = CONCAT44(uVar20,param1);
              iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x3c) * 4))(uVar5);
              uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
              if (iVar13 == 0) {
                uVar5 = CONCAT44(uVar20,param1);
                iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x1c) * 4))(uVar5);
                uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
                if (iVar13 == 0) {
                  unnamed_function_9399(param1[0x22]);
                }
              }
            }
          }
        }
      }
      else {
        piVar16 = (int *)param1[0x18];
        if (piVar16 != (int *)0x0) {
          uVar5 = CONCAT44(uVar20,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
    }
    else {
      piVar16 = (int *)param1[0x16];
      if (piVar16 != (int *)0x0) {
        uVar5 = CONCAT44(uVar20,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
  }
  else {
    piVar16 = (int *)param1[0x17];
    if (piVar16 != (int *)0x0) {
      uVar5 = CONCAT44(uVar20,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar5 = CONCAT44(uVar20,param1);
  iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x1c) * 4))(uVar5);
  uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (iVar13 != 0) {
    cStack_65 = 5;
    uVar3 = uStack_70 >> 0x28;
    uStack_70._0_5_ = CONCAT14(uRam0014548a,uRam00145486);
    uStack_70 = CONCAT35((int3)uVar3,(undefined5)uStack_70) & 0xffff00ffffffffff;
    uVar5 = CONCAT44(uVar20,param1);
    iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x78) * 4))(uVar5,&uStack_70);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (cStack_65 < '\0') {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if (iVar13 != 0) {
      cStack_2d = '\x05';
      uVar3 = uStack_38 >> 0x28;
      uStack_38._0_5_ = CONCAT14(uRam0014548a,uRam00145486);
      uStack_38 = CONCAT35((int3)uVar3,(undefined5)uStack_38) & 0xffff00ffffffffff;
      cStack_39 = '\a';
      uStack_44 = uRam0013d58c;
      uStack_40 = uRam0013d590;
      uStack_3d = 0;
      _auStack_58 = ZEXT816(0);
      _auStack_68 = ZEXT816(0);
      uStack_70 = CONCAT71(uStack_70._1_7_,4);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_54._0_4_ = puVar7;
      auStack_58 = (undefined1  [4])(puVar7 + 3);
      uVar5 = CONCAT44(uVar20,auStack_28);
      uVar6 = CONCAT44(uVar9,&uStack_38);
      (**(code **)((ulonglong)*(uint *)(*param1 + 0x7c) * 4))
                (uVar5,param1,uVar6,&uStack_44,&uStack_70);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((piStack_4 != (int *)0x0) &&
         (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_4[2];
        if ((iVar13 == 0) || (piStack_4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) &&
         (iVar13 = piStack_c[1], piStack_c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_c[2];
        if ((iVar13 == 0) || (piStack_c[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_14[2];
        if ((iVar13 == 0) || (piStack_14[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._8_4_;
      if (((int *)auStack_54._8_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._0_4_;
      if (((int *)auStack_54._0_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if (cStack_39 < '\0') {
        unnamed_function_14769(uStack_44);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
  }
  uVar5 = CONCAT44(uVar20,param1);
  iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x2c) * 4))(uVar5);
  uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (iVar13 != 0) {
    cStack_65 = 5;
    uVar3 = uStack_70 >> 0x28;
    uStack_70._0_5_ = CONCAT14(uRam0013be22,uRam0013be1e);
    uStack_70 = CONCAT35((int3)uVar3,(undefined5)uStack_70) & 0xffff00ffffffffff;
    uVar5 = CONCAT44(uVar20,param1);
    iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x78) * 4))(uVar5,&uStack_70);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (cStack_65 < '\0') {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if (iVar13 != 0) {
      cStack_2d = '\x05';
      uVar3 = uStack_38 >> 0x28;
      uStack_38._0_5_ = CONCAT14(uRam0013be22,uRam0013be1e);
      uStack_38 = CONCAT35((int3)uVar3,(undefined5)uStack_38) & 0xffff00ffffffffff;
      cStack_39 = '\a';
      uStack_44 = uRam0013d58c;
      uStack_40 = uRam0013d590;
      uStack_3d = 0;
      _auStack_58 = ZEXT816(0);
      _auStack_68 = ZEXT816(0);
      uStack_70 = CONCAT71(uStack_70._1_7_,4);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_54._0_4_ = puVar7;
      auStack_58 = (undefined1  [4])(puVar7 + 3);
      uVar5 = CONCAT44(uVar20,auStack_98);
      uVar6 = CONCAT44(uVar9,&uStack_38);
      (**(code **)((ulonglong)*(uint *)(*param1 + 0x7c) * 4))
                (uVar5,param1,uVar6,&uStack_44,&uStack_70);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((piStack_74 != (int *)0x0) &&
         (iVar13 = piStack_74[1], piStack_74[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_74[2];
        if ((iVar13 == 0) || (piStack_74[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_7c != (int *)0x0) &&
         (iVar13 = piStack_7c[1], piStack_7c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_7c[2];
        if ((iVar13 == 0) || (piStack_7c[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_84 != (int *)0x0) &&
         (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_84[2];
        if ((iVar13 == 0) || (piStack_84[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_84);
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._8_4_;
      if (((int *)auStack_54._8_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._0_4_;
      if (((int *)auStack_54._0_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if (cStack_39 < '\0') {
        unnamed_function_14769(uStack_44);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
  }
  if (param1[0xc] == 7) {
    cStack_65 = 5;
    uVar3 = uStack_70 >> 0x28;
    uStack_70._0_5_ = CONCAT14(uRam0013d125,uRam0013d121);
    uStack_70 = CONCAT35((int3)uVar3,(undefined5)uStack_70) & 0xffff00ffffffffff;
    uVar5 = CONCAT44(uVar20,param1);
    iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x78) * 4))(uVar5,&uStack_70);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (cStack_65 < '\0') {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if (iVar13 != 0) {
      cStack_2d = '\x05';
      uVar3 = uStack_38 >> 0x28;
      uStack_38._0_5_ = CONCAT14(uRam0013d125,uRam0013d121);
      uStack_38 = CONCAT35((int3)uVar3,(undefined5)uStack_38) & 0xffff00ffffffffff;
      cStack_39 = '\a';
      uStack_44 = uRam0013d58c;
      uStack_40 = uRam0013d590;
      uStack_3d = 0;
      _auStack_58 = ZEXT816(0);
      _auStack_68 = ZEXT816(0);
      uStack_70 = CONCAT71(uStack_70._1_7_,4);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_54._0_4_ = puVar7;
      auStack_58 = (undefined1  [4])(puVar7 + 3);
      uVar5 = CONCAT44(uVar20,auStack_c0);
      uVar6 = CONCAT44(uVar9,&uStack_38);
      (**(code **)((ulonglong)*(uint *)(*param1 + 0x7c) * 4))
                (uVar5,param1,uVar6,&uStack_44,&uStack_70);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((piStack_9c != (int *)0x0) &&
         (iVar13 = piStack_9c[1], piStack_9c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_9c[2];
        if ((iVar13 == 0) || (piStack_9c[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_a4 != (int *)0x0) &&
         (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_a4[2];
        if ((iVar13 == 0) || (piStack_a4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_ac != (int *)0x0) &&
         (iVar13 = piStack_ac[1], piStack_ac[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_ac[2];
        if ((iVar13 == 0) || (piStack_ac[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._8_4_;
      if (((int *)auStack_54._8_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._0_4_;
      if (((int *)auStack_54._0_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if (cStack_39 < '\0') {
        unnamed_function_14769(uStack_44);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
  }
  uVar5 = CONCAT44(uVar20,param1);
  iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x30) * 4))(uVar5);
  uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (iVar13 != 0) {
    cStack_65 = 7;
    uStack_70 = (ulonglong)CONCAT43(CONCAT31(uRam00132565,uRam00132561._3_1_),(int3)uRam00132561);
    uVar5 = CONCAT44(uVar20,param1);
    iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x78) * 4))(uVar5,&uStack_70);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (cStack_65 < '\0') {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if (iVar13 != 0) {
      cStack_2d = '\a';
      uStack_38 = (ulonglong)CONCAT43(CONCAT31(uRam00132565,uRam00132561._3_1_),(int3)uRam00132561);
      cStack_39 = '\a';
      uStack_44 = uRam0013d58c;
      uStack_40 = uRam0013d590;
      uStack_3d = 0;
      _auStack_58 = ZEXT816(0);
      _auStack_68 = ZEXT816(0);
      uStack_70 = CONCAT71(uStack_70._1_7_,4);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_54._0_4_ = puVar7;
      auStack_58 = (undefined1  [4])(puVar7 + 3);
      uVar5 = CONCAT44(uVar20,auStack_e8);
      uVar6 = CONCAT44(uVar9,&uStack_38);
      (**(code **)((ulonglong)*(uint *)(*param1 + 0x7c) * 4))
                (uVar5,param1,uVar6,&uStack_44,&uStack_70);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((piStack_c4 != (int *)0x0) &&
         (iVar13 = piStack_c4[1], piStack_c4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_c4[2];
        if ((iVar13 == 0) || (piStack_c4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_cc != (int *)0x0) &&
         (iVar13 = piStack_cc[1], piStack_cc[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_cc[2];
        if ((iVar13 == 0) || (piStack_cc[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_d4 != (int *)0x0) &&
         (iVar13 = piStack_d4[1], piStack_d4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_d4[2];
        if ((iVar13 == 0) || (piStack_d4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._8_4_;
      if (((int *)auStack_54._8_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._0_4_;
      if (((int *)auStack_54._0_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if (cStack_39 < '\0') {
        unnamed_function_14769(uStack_44);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
  }
  uVar5 = CONCAT44(uVar20,param1);
  iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x34) * 4))(uVar5);
  uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (iVar13 != 0) {
    cStack_65 = 9;
    auVar2._14_2_ = 0;
    auVar2._0_14_ = stack0xffffff9a;
    _auStack_68 = auVar2 << 0x10;
    uStack_70 = uRam00143dda;
    auStack_68[0] = uRam00143de2;
    uVar5 = CONCAT44(uVar20,param1);
    iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x78) * 4))(uVar5,&uStack_70);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (cStack_65 < '\0') {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if (iVar13 != 0) {
      cStack_2d = '\t';
      uStack_2f = 0;
      uStack_38 = uRam00143dda;
      uStack_30 = uRam00143de2;
      cStack_39 = '\a';
      uStack_44 = uRam0013d58c;
      uStack_40 = uRam0013d590;
      uStack_3d = 0;
      _auStack_58 = ZEXT816(0);
      _auStack_68 = ZEXT816(0);
      uStack_70 = CONCAT71(uStack_70._1_7_,4);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_54._0_4_ = puVar7;
      auStack_58 = (undefined1  [4])(puVar7 + 3);
      uVar5 = CONCAT44(uVar20,auStack_110);
      uVar6 = CONCAT44(uVar9,&uStack_38);
      (**(code **)((ulonglong)*(uint *)(*param1 + 0x7c) * 4))
                (uVar5,param1,uVar6,&uStack_44,&uStack_70);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((piStack_ec != (int *)0x0) &&
         (iVar13 = piStack_ec[1], piStack_ec[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_ec[2];
        if ((iVar13 == 0) || (piStack_ec[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_f4 != (int *)0x0) &&
         (iVar13 = piStack_f4[1], piStack_f4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_f4[2];
        if ((iVar13 == 0) || (piStack_f4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_fc != (int *)0x0) &&
         (iVar13 = piStack_fc[1], piStack_fc[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_fc[2];
        if ((iVar13 == 0) || (piStack_fc[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._8_4_;
      if (((int *)auStack_54._8_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar10 = auStack_54._0_4_;
      if (((int *)auStack_54._0_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if (cStack_39 < '\0') {
        unnamed_function_14769(uStack_44);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
  }
  uVar5 = CONCAT44(uVar20,param1);
  iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x3c) * 4))(uVar5);
  if (iVar13 != 0) {
    cStack_65 = 5;
    uVar3 = uStack_70 >> 0x28;
    uStack_70._0_5_ = CONCAT14(uRam0013d9a7,uRam0013d9a3);
    uStack_70 = CONCAT35((int3)uVar3,(undefined5)uStack_70) & 0xffff00ffffffffff;
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),param1);
    iVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x78) * 4))(uVar5,&uStack_70);
    uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (cStack_65 < '\0') {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if (iVar13 != 0) {
      cStack_2d = '\x05';
      uVar3 = uStack_38 >> 0x28;
      uStack_38._0_5_ = CONCAT14(uRam0013d9a7,uRam0013d9a3);
      uStack_38 = CONCAT35((int3)uVar3,(undefined5)uStack_38) & 0xffff00ffffffffff;
      cStack_39 = '\a';
      uStack_44 = uRam0013d58c;
      uStack_40 = uRam0013d590;
      uStack_3d = 0;
      _auStack_58 = ZEXT816(0);
      _auStack_68 = ZEXT816(0);
      uStack_70 = CONCAT71(uStack_70._1_7_,4);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_54._0_4_ = puVar7;
      auStack_58 = (undefined1  [4])(puVar7 + 3);
      uVar5 = CONCAT44(uVar20,auStack_138);
      (**(code **)((ulonglong)*(uint *)(*param1 + 0x7c) * 4))
                (uVar5,param1,CONCAT44(uVar9,&uStack_38),&uStack_44,&uStack_70);
      uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((piStack_114 != (int *)0x0) &&
         (iVar13 = piStack_114[1], piStack_114[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_114);
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_114[2];
        if ((iVar13 == 0) || (piStack_114[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_114);
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_11c != (int *)0x0) &&
         (iVar13 = piStack_11c[1], piStack_11c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_11c[2];
        if ((iVar13 == 0) || (piStack_11c[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_124 != (int *)0x0) &&
         (iVar13 = piStack_124[1], piStack_124[1] = iVar13 + -1, iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,piStack_124);
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = piStack_124[2];
        if ((iVar13 == 0) || (piStack_124[2] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,piStack_124);
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar9 = auStack_54._8_4_;
      if (((int *)auStack_54._8_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar9 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar9 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar9 = auStack_54._0_4_;
      if (((int *)auStack_54._0_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar5 = CONCAT44(uVar20,auStack_54._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar5);
        uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar13 = *(int *)(uVar9 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar9 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar20,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
          uVar20 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(CONCAT44(uVar20,piStack_5c));
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      if (cStack_39 < '\0') {
        unnamed_function_14769(uStack_44);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
  }
  unnamed_function_9912(param1[0x25]);
  unnamed_function_9912(param1[0x26]);
  if (*(char *)(*(int *)(param1[0x25] + 0x1c) + 0x62) == '\0') {
    unnamed_function_9907(param1[0x26],0);
  }
  return;
}



/* F9698   WASM index 9698  Address 0x809c5dd9 */

void unnamed_function_9698(int *param1)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *****pppppuVar17;
  undefined4 *****pppppuVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined4 *param1_00;
  int iVar22;
  int param2;
  int iVar23;
  int iVar24;
  undefined1 *param1_01;
  int *piVar25;
  double dVar26;
  undefined8 *puVar27;
  int iVar28;
  int iVar29;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  uint auStack_f0 [2];
  undefined3 uStack_e8;
  undefined1 uStack_e5;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 ****ppppuStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 *puStack_b0;
  undefined4 ****ppppuStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  char cStack_31;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar24 = 0;
  param1[0xe] = 0;
  param1[0xf] = 0;
  uVar7 = 1;
  uVar3 = 1;
  uVar16 = 1;
  iVar8 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x20) * 4))(param1);
  if (iVar8 == 0) {
    uVar16 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x38) * 4))(param1);
  }
  uVar9 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x38) * 4))(param1);
  bVar4 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x28) * 4))(param1);
  uVar10 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x2c) * 4))(param1);
  iVar19 = param1[0xc];
  uVar11 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x30) * 4))(param1);
  uVar12 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x34) * 4))(param1);
  uVar13 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x3c) * 4))(param1);
  iVar8 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x1c) * 4))(param1);
  iVar14 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x24) * 4))(param1);
  puVar20 = (undefined4 *)param1[0x22];
  *(char *)((int)puVar20 + 5) = (char)uVar16;
  uStack_6c = 1;
  uStack_38 = uStack_38 & 0xffffff00;
  uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
  cStack_31 = '\x04';
  uStack_b8 = (byte *)&uStack_a0;
  puStack_b4 = (undefined4 *)0x1;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_90 = (double)(uVar16 ^ 1);
  uStack_98 = 1;
  uStack_a0 = 0x14467c;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  pbStack_70 = uStack_b8;
  unnamed_function_5756(auStack_68,&uStack_b8);
  unnamed_function_12909(puVar20 + 0xf,(int)&uStack_40 + 4,auStack_68);
  if ((piStack_44 != (int *)0x0) &&
     (iVar22 = piStack_44[1], piStack_44[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar22 = piStack_44[2];
    if ((iVar22 == 0) || (piStack_44[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) &&
     (iVar22 = piStack_4c[1], piStack_4c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar22 = piStack_4c[2];
    if ((iVar22 == 0) || (piStack_4c[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  if ((piStack_54 != (int *)0x0) &&
     (iVar22 = piStack_54[1], piStack_54[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar22 = piStack_54[2];
    if ((iVar22 == 0) || (piStack_54[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
    }
  }
  piVar15 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar22 = piStack_74[1], piStack_74[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar22 = piVar15[2];
    if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar22 = piStack_7c[1], piStack_7c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar22 = piVar15[2];
    if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar22 = piStack_84[1], piStack_84[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar22 = piVar15[2];
    if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(uStack_40._4_4_);
  }
  uVar21 = *puVar20;
  puVar27 = (undefined8 *)0x1f2b3c;
  if ((uVar16 & 1) == 0) {
    puVar27 = (undefined8 *)0x1f1bac;
  }
  if (*(char *)((int)puVar27 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&puStack_b0,*(undefined4 *)puVar27,*(undefined4 *)((int)puVar27 + 4));
  }
  else {
    uStack_a8 = CONCAT44(uStack_a8._4_4_,*(undefined4 *)(puVar27 + 1));
    puStack_b0 = (undefined4 *)*puVar27;
    ppppuStack_ac = (undefined4 ****)((ulonglong)*puVar27 >> 0x20);
  }
  uStack_98 = 0;
  uStack_97 = 0;
  uStack_a0 = CONCAT31(uStack_a0._1_3_,3);
  piVar15 = (int *)export::_Znwm(0x18);
  *piVar15 = 0x174328;
  piVar15[1] = 0;
  piVar15[2] = 0;
  *(ulonglong *)(piVar15 + 3) = CONCAT44(ppppuStack_ac,puStack_b0);
  piVar15[5] = (int)uStack_a8;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  puStack_b0 = (undefined4 *)0x0;
  ppppuStack_ac = (undefined4 *****)0x0;
  uStack_a8 = uStack_a8 & 0xffffffff00000000;
  uStack_90._0_4_ = piVar15 + 3;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  auStack_68 = ZEXT816(0);
  uStack_90._4_4_ = piVar15;
  unnamed_function_9753(uVar21,&uStack_a0,auStack_68);
  piVar15 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar22 = piStack_44[1], piStack_44[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar22 = piVar15[2];
    if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar22 = piStack_4c[1], piStack_4c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar22 = piVar15[2];
    if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar22 = piStack_54[1], piStack_54[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar22 = piVar15[2];
    if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar22 = piStack_7c[1], piStack_7c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar22 = piVar15[2];
    if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar22 = piStack_84[1], piStack_84[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar22 = piVar15[2];
    if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar22 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar22 = piVar15[2];
    if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (uStack_a8._3_1_ < '\0') {
    unnamed_function_14769(puStack_b0);
  }
  puVar20 = (undefined4 *)param1[0x22];
  iVar22 = 0;
  *(byte *)(puVar20 + 1) = bVar4 & 1;
  uVar21 = *puVar20;
  puVar27 = (undefined8 *)0x1ef4dc;
  if ((bVar4 & 1) == 0) {
    puVar27 = (undefined8 *)0x1f1bac;
  }
  if (*(char *)((int)puVar27 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)puVar27,*(undefined4 *)((int)puVar27 + 4));
  }
  else {
    uStack_38 = *(uint *)(puVar27 + 1);
    uStack_40 = *puVar27;
  }
  uStack_98 = 0;
  uStack_97 = 0;
  uStack_a0 = CONCAT31(uStack_a0._1_3_,3);
  uStack_90._4_4_ = (int *)export::_Znwm(0x18);
  *uStack_90._4_4_ = 0x174328;
  uStack_90._4_4_[1] = 0;
  uStack_90._4_4_[2] = 0;
  *(undefined8 *)(uStack_90._4_4_ + 3) = uStack_40;
  uStack_90._4_4_[5] = uStack_38;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_90._0_4_ = uStack_90._4_4_ + 3;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  auStack_68 = ZEXT816(0);
  unnamed_function_9753(uVar21,&uStack_a0,auStack_68);
  piVar15 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar23 = piStack_44[1], piStack_44[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar23 = piStack_4c[1], piStack_4c[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar23 = piStack_54[1], piStack_54[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar23 = piStack_7c[1], piStack_7c[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar23 = piStack_84[1], piStack_84[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  param1_00 = puVar20 + 0xf;
  if (*(char *)(puVar20 + 3) == '\0') {
    *(undefined1 *)(puVar20[0x16] + 0x79) = 1;
    dVar26 = 0.0;
  }
  else {
    *(undefined1 *)(puVar20[0x16] + 0x79) = *(undefined1 *)(puVar20 + 1);
    dVar26 = (double)((*(byte *)(puVar20 + 1) ^ 0xff) & 1);
  }
  auStack_f0[1] = (uint)uRam0012ff34;
  _uStack_e8 = CONCAT13(7,uStack_e8);
  uStack_6c = 1;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_90._0_4_ = SUB84(dVar26,0);
  uStack_90._4_4_ = (int *)((ulonglong)dVar26 >> 0x20);
  uStack_98 = 1;
  uStack_a0 = 0x14467c;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  pbStack_70 = (byte *)&uStack_a0;
  uStack_108 = CONCAT44(1,pbStack_70);
  auStack_f0[0] = uRam0012ff30;
  unnamed_function_5756(auStack_68,&uStack_108);
  unnamed_function_12909(param1_00,auStack_f0,auStack_68);
  piVar15 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar23 = piStack_44[1], piStack_44[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar23 = piStack_4c[1], piStack_4c[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar23 = piStack_54[1], piStack_54[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar23 = piStack_74[1], piStack_74[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar23 = piStack_7c[1], piStack_7c[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar23 = piStack_84[1], piStack_84[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar23 = piVar15[2];
    if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (_uStack_e8 < 0) {
    unnamed_function_14769(auStack_f0[0]);
  }
  uStack_e4 = 0x1510aa;
  _uStack_e8 = 0x15206d;
  auStack_f0[1] = 0x1389fb;
  auStack_f0[0] = 0x1445fc;
  do {
    uVar21 = *(undefined4 *)((int)auStack_f0 + iVar22);
    uVar16 = unnamed_function_14745(uVar21);
    if (0x7fffffee < uVar16) goto code_r0x809c7caa;
    if (uVar16 < 0xb) {
      uStack_a8 = CONCAT17((char)uVar16,(undefined7)uStack_a8);
      pppppuVar17 = &ppppuStack_ac;
    }
    else {
      pppppuVar17 = (undefined4 *****)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_a8 = CONCAT44((uVar16 & 0x7ffffff0) + 0x80000010,uVar16);
      ppppuStack_ac = pppppuVar17;
    }
    if (uVar16 != 0) {
      memory_copy(0,0,uVar16,uVar21,pppppuVar17);
    }
    *(undefined1 *)((int)pppppuVar17 + uVar16) = 0;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    puStack_b0 = (undefined4 *)0x1;
    uStack_98 = 1;
    uStack_a0 = 0x14467c;
    puStack_b4 = &uStack_a0;
    uStack_110 = CONCAT44(1,puStack_b4);
    uStack_90 = (double)((bVar4 ^ 0xff) & 1);
    unnamed_function_5756(auStack_68,&uStack_110);
    unnamed_function_12909(param1_00,&ppppuStack_ac,auStack_68);
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar23 = piStack_44[1], piStack_44[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar23 = piStack_4c[1], piStack_4c[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar23 = piStack_54[1], piStack_54[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar23 = piStack_74[1], piStack_74[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar23 = piStack_7c[1], piStack_7c[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar23 = piStack_84[1], piStack_84[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if ((longlong)uStack_a8 < 0) {
      unnamed_function_14769(ppppuStack_ac);
    }
    iVar22 = iVar22 + 4;
  } while (iVar22 != 0x10);
  if ((bVar4 & 1) == 0) {
    iVar22 = 0x1c9840;
    iVar23 = 0x1c97c0;
    param2 = 0x1c9760;
  }
  else {
    *(undefined1 *)((int)puVar20 + 10) = 0;
    iVar22 = 0x1c9ae0;
    iVar23 = 0x1c9b40;
    param2 = 0x1c9ba0;
    if (puVar20[0x1a] != 0) {
      unnamed_function_11131(puVar20[0x1a],0,0);
      iVar22 = 0x1c9ae0;
      iVar23 = 0x1c9b40;
      param2 = 0x1c9ba0;
    }
  }
  do {
    export::_ZNSt3__29to_stringEm(&ppppuStack_ac,iVar24);
    pppppuVar17 = (undefined4 *****)ppppuStack_ac;
    iVar28 = (int)uStack_a8._7_1_;
    iVar29 = (int)uStack_a8;
    if (-1 < iVar28) {
      iVar29 = iVar28;
    }
    uVar16 = iVar29 + 2;
    if (0x7fffffee < uVar16) {
code_r0x809c7caa:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar16 < 0xb) {
      uStack_b8 = (byte *)CONCAT13((char)uVar16,(undefined3)uStack_b8);
      pppppuVar18 = &ppppuStack_c0;
    }
    else {
      pppppuVar18 = (undefined4 *****)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_b8 = _type_ram_80000008.type_0.param_types + (uVar16 & 0x7ffffff0) + 1;
      ppppuStack_c0 = pppppuVar18;
      uStack_bc = uVar16;
    }
    *(undefined2 *)pppppuVar18 = 0x776e;
    if (iVar29 != 0) {
      if (-1 < iVar28) {
        pppppuVar17 = &ppppuStack_ac;
      }
      memory_copy(0,0,iVar29,pppppuVar17,(undefined2 *)((int)pppppuVar18 + 2));
    }
    *(undefined1 *)((int)pppppuVar18 + 2 + iVar29) = 0;
    unnamed_function_7144(auStack_f0,iVar22);
    uVar2 = uStack_d0;
    uStack_98 = (undefined1)auStack_f0[0];
    uStack_97 = (undefined7)(CONCAT44(auStack_f0[1],auStack_f0[0]) >> 8);
    uStack_90._0_4_ = (int *)_uStack_e8;
    uStack_90._4_4_ = (int *)uStack_e4;
    uStack_a0 = 0x13393e;
    uStack_88 = auStack_e0._0_4_;
    piStack_84 = auStack_e0._4_4_;
    uStack_80 = auStack_e0._8_4_;
    piStack_7c = auStack_e0._12_4_;
    uStack_d0 = 0;
    uStack_78 = (undefined4)uVar2;
    piStack_74 = (int *)(uVar2 >> 0x20);
    uStack_c8 = CONCAT44(1,&uStack_a0);
    uStack_118 = uStack_c8;
    _auStack_e0 = ZEXT816(0);
    unnamed_function_5756(auStack_68,&uStack_118);
    unnamed_function_12909(param1_00,&ppppuStack_c0,auStack_68);
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar29 = piStack_44[1], piStack_44[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar29 = piStack_4c[1], piStack_4c[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar29 = piStack_54[1], piStack_54[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar29 = piStack_74[1], piStack_74[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar29 = piStack_7c[1], piStack_7c[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar29 = piStack_84[1], piStack_84[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar29 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar29 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar21 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar29 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar29 + -1,
       iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
      iVar29 = *(int *)(uVar21 + 8);
      if ((iVar29 == 0) || (*(int *)(uVar21 + 8) = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar21);
      }
    }
    if ((int)uStack_b8 < 0) {
      unnamed_function_14769(ppppuStack_c0);
    }
    pppppuVar17 = (undefined4 *****)ppppuStack_ac;
    iVar28 = (int)uStack_a8._7_1_;
    iVar29 = (int)uStack_a8;
    if (-1 < iVar28) {
      iVar29 = iVar28;
    }
    uVar16 = iVar29 + 2;
    if (0x7fffffee < uVar16) goto code_r0x809c7caa;
    if (uVar16 < 0xb) {
      uStack_b8 = (byte *)CONCAT13((char)uVar16,(undefined3)uStack_b8);
      pppppuVar18 = &ppppuStack_c0;
    }
    else {
      pppppuVar18 = (undefined4 *****)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_b8 = _type_ram_80000008.type_0.param_types + (uVar16 & 0x7ffffff0) + 1;
      ppppuStack_c0 = pppppuVar18;
      uStack_bc = uVar16;
    }
    *(undefined2 *)pppppuVar18 = 0x6d6e;
    if (iVar29 != 0) {
      if (-1 < iVar28) {
        pppppuVar17 = &ppppuStack_ac;
      }
      memory_copy(0,0,iVar29,pppppuVar17,(undefined2 *)((int)pppppuVar18 + 2));
    }
    *(undefined1 *)((int)pppppuVar18 + 2 + iVar29) = 0;
    unnamed_function_7144(auStack_f0,iVar23);
    uVar2 = uStack_d0;
    uStack_98 = (undefined1)auStack_f0[0];
    uStack_97 = (undefined7)(CONCAT44(auStack_f0[1],auStack_f0[0]) >> 8);
    uStack_90._0_4_ = (int *)_uStack_e8;
    uStack_90._4_4_ = (int *)uStack_e4;
    uStack_f4 = 1;
    uStack_a0 = 0x13393e;
    uStack_88 = auStack_e0._0_4_;
    piStack_84 = auStack_e0._4_4_;
    uStack_80 = auStack_e0._8_4_;
    piStack_7c = auStack_e0._12_4_;
    uStack_d0 = 0;
    uStack_78 = (undefined4)uVar2;
    piStack_74 = (int *)(uVar2 >> 0x20);
    puStack_f8 = &uStack_a0;
    uStack_120 = CONCAT44(1,puStack_f8);
    _auStack_e0 = ZEXT816(0);
    unnamed_function_5756(auStack_68,&uStack_120);
    unnamed_function_12909(param1_00,&ppppuStack_c0,auStack_68);
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar29 = piStack_44[1], piStack_44[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar29 = piStack_4c[1], piStack_4c[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar29 = piStack_54[1], piStack_54[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar29 = piStack_74[1], piStack_74[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar29 = piStack_7c[1], piStack_7c[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar29 = piStack_84[1], piStack_84[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar29 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar29 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar21 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar29 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar29 + -1,
       iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
      iVar29 = *(int *)(uVar21 + 8);
      if ((iVar29 == 0) || (*(int *)(uVar21 + 8) = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar21);
      }
    }
    if ((int)uStack_b8 < 0) {
      unnamed_function_14769(ppppuStack_c0);
    }
    pppppuVar17 = (undefined4 *****)ppppuStack_ac;
    iVar28 = (int)uStack_a8._7_1_;
    iVar29 = (int)uStack_a8;
    if (-1 < iVar28) {
      iVar29 = iVar28;
    }
    uVar16 = iVar29 + 2;
    if (0x7fffffee < uVar16) goto code_r0x809c7caa;
    if (uVar16 < 0xb) {
      uStack_b8 = (byte *)CONCAT13((char)uVar16,(undefined3)uStack_b8);
      pppppuVar18 = &ppppuStack_c0;
    }
    else {
      pppppuVar18 = (undefined4 *****)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_b8 = _type_ram_80000008.type_0.param_types + (uVar16 & 0x7ffffff0) + 1;
      ppppuStack_c0 = pppppuVar18;
      uStack_bc = uVar16;
    }
    *(undefined2 *)pppppuVar18 = 0x746e;
    if (iVar29 != 0) {
      if (-1 < iVar28) {
        pppppuVar17 = &ppppuStack_ac;
      }
      memory_copy(0,0,iVar29,pppppuVar17,(undefined2 *)((int)pppppuVar18 + 2));
    }
    *(undefined1 *)((int)pppppuVar18 + 2 + iVar29) = 0;
    unnamed_function_7144(auStack_f0,param2);
    uVar2 = uStack_d0;
    uStack_98 = (undefined1)auStack_f0[0];
    uStack_97 = (undefined7)(CONCAT44(auStack_f0[1],auStack_f0[0]) >> 8);
    uStack_90._0_4_ = (int *)_uStack_e8;
    uStack_90._4_4_ = (int *)uStack_e4;
    uStack_fc = 1;
    uStack_a0 = 0x13393e;
    uStack_88 = auStack_e0._0_4_;
    piStack_84 = auStack_e0._4_4_;
    uStack_80 = auStack_e0._8_4_;
    piStack_7c = auStack_e0._12_4_;
    uStack_d0 = 0;
    uStack_78 = (undefined4)uVar2;
    piStack_74 = (int *)(uVar2 >> 0x20);
    puStack_100 = &uStack_a0;
    uStack_128 = CONCAT44(1,puStack_100);
    _auStack_e0 = ZEXT816(0);
    unnamed_function_5756(auStack_68,&uStack_128);
    unnamed_function_12909(param1_00,&ppppuStack_c0,auStack_68);
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar29 = piStack_44[1], piStack_44[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar29 = piStack_4c[1], piStack_4c[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar29 = piStack_54[1], piStack_54[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar29 = piStack_74[1], piStack_74[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar29 = piStack_7c[1], piStack_7c[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar29 = piStack_84[1], piStack_84[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar29 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar29 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar29 = piVar15[2];
      if ((iVar29 == 0) || (piVar15[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar21 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar29 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar29 + -1,
       iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
      iVar29 = *(int *)(uVar21 + 8);
      if ((iVar29 == 0) || (*(int *)(uVar21 + 8) = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar21);
      }
    }
    if ((int)uStack_b8 < 0) {
      unnamed_function_14769(ppppuStack_c0);
    }
    if ((longlong)uStack_a8 < 0) {
      unnamed_function_14769(ppppuStack_ac);
    }
    param2 = param2 + 0x20;
    iVar23 = iVar23 + 0x20;
    iVar22 = iVar22 + 0x20;
    iVar24 = iVar24 + 1;
  } while (iVar24 != 3);
  if ((bVar4 & 1) == 0) {
    unnamed_function_10162(puVar20[0x18],0);
    param1_01 = (undefined1 *)puVar20[0x19];
    *(undefined8 *)(param1_01 + 0x38) = 0xbff0000000000000;
    *param1_01 = 0;
    *(int *)(param1_01 + 0x4c) = *(int *)(param1_01 + 0x4c) + 1;
    if ((char)param1_01[0x4b] < '\0') {
      **(undefined1 **)(param1_01 + 0x40) = 0;
      *(undefined4 *)(param1_01 + 0x44) = 0;
    }
    else {
      param1_01[0x4b] = 0;
      param1_01[0x40] = 0;
    }
    if (*(int *)(param1_01 + 100) != 0) {
      unnamed_function_4173(*(int *)(param1_01 + 100));
    }
    unnamed_function_10161(param1_01,0);
  }
  puVar20 = (undefined4 *)param1[0x22];
  *(char *)((int)puVar20 + 6) = (char)uVar10;
  if (uVar10 == 0) {
    if (*(char *)((int)puVar20 + 5) == '\0') {
      uStack_38 = (uint)uStack_38._1_3_ << 8;
      uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
      cStack_31 = '\x04';
      puStack_b0 = &uStack_a0;
      uStack_a8 = CONCAT44(1,puStack_b0);
      ppppuStack_ac = (undefined4 *****)0x1;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      uStack_90._0_4_ = (int *)0x0;
      uStack_90._4_4_ = (int *)0x3ff00000;
      uStack_98 = 1;
      uStack_a0 = 0x14467c;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      unnamed_function_5756(auStack_68,&puStack_b0);
      unnamed_function_12909(puVar20 + 0xf,(int)&uStack_40 + 4,auStack_68);
      piVar15 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar24 = piStack_74[1], piStack_74[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if (cStack_31 < '\0') {
        unnamed_function_14769(uStack_40._4_4_);
      }
    }
  }
  else {
    uStack_6c = 1;
    uStack_38 = (uint)uStack_38._1_3_ << 8;
    uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
    cStack_31 = '\x04';
    uStack_b8 = (byte *)&uStack_a0;
    puStack_b4 = (undefined4 *)0x1;
    uStack_98 = 1;
    uStack_a0 = 0x14467c;
    uStack_90._0_4_ = (int *)0x0;
    uStack_90._4_4_ = (int *)0x0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    pbStack_70 = uStack_b8;
    unnamed_function_5756(auStack_68,&uStack_b8);
    unnamed_function_12909(puVar20 + 0xf,(int)&uStack_40 + 4,auStack_68);
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar24 = piStack_74[1], piStack_74[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_40._4_4_);
    }
  }
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  uStack_90._0_4_ = (int *)0x0;
  uStack_90._4_4_ = (int *)0x0;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_97 = 0;
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  auStack_68[0] = 1;
  auStack_68._8_8_ = (double)(uVar10 ^ 1);
  unnamed_function_9753(*puVar20,&uStack_a0,auStack_68);
  piVar15 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar24 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  puVar20 = (undefined4 *)param1[0x22];
  uVar13 = uVar13 | uVar12 | uVar11 | iVar19 == 7;
  *(char *)((int)puVar20 + 7) = (char)uVar13;
  if (uVar13 == 0) {
    bVar4 = *(byte *)((int)puVar20 + 6);
    if (*(char *)((int)puVar20 + 5) == '\0' && (bVar4 & 1) == 0) {
      uStack_38 = (uint)uStack_38._1_3_ << 8;
      uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
      cStack_31 = '\x04';
      puStack_b0 = &uStack_a0;
      uStack_a8 = CONCAT44(1,puStack_b0);
      ppppuStack_ac = (undefined4 *****)0x1;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      uStack_90._0_4_ = (int *)0x0;
      uStack_90._4_4_ = (int *)0x3ff00000;
      uStack_98 = 1;
      uStack_a0 = 0x14467c;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      unnamed_function_5756(auStack_68,&puStack_b0);
      unnamed_function_12909(puVar20 + 0xf,(int)&uStack_40 + 4,auStack_68);
      piVar15 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar24 = piStack_74[1], piStack_74[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if (cStack_31 < '\0') {
        unnamed_function_14769(uStack_40._4_4_);
      }
      uVar21 = *puVar20;
      bVar4 = *(byte *)((int)puVar20 + 6);
    }
    else {
      uVar21 = *puVar20;
    }
    auStack_68._8_8_ = (undefined8)((bVar4 ^ 0xff) & 1);
  }
  else {
    uStack_6c = 1;
    uStack_38 = (uint)uStack_38._1_3_ << 8;
    uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
    cStack_31 = '\x04';
    uStack_b8 = (byte *)&uStack_a0;
    puStack_b4 = (undefined4 *)0x1;
    uStack_98 = 1;
    uStack_a0 = 0x14467c;
    uStack_90._0_4_ = (int *)0x0;
    uStack_90._4_4_ = (int *)0x0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    pbStack_70 = uStack_b8;
    unnamed_function_5756(auStack_68,&uStack_b8);
    unnamed_function_12909(puVar20 + 0xf,(int)&uStack_40 + 4,auStack_68);
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar24 = piStack_74[1], piStack_74[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_40._4_4_);
    }
    uVar21 = *puVar20;
    auStack_68._8_8_ = 0.0;
  }
  uStack_90._4_4_ = (int *)0x0;
  uStack_90._0_4_ = (int *)0x0;
  uStack_9c = 0;
  uStack_a0 = 0;
  piStack_7c = (int *)0x0;
  uStack_80 = 0;
  piStack_84 = (int *)0x0;
  uStack_88 = 0;
  uStack_97 = 0;
  uStack_98 = 0;
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  auStack_68[0] = 1;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  unnamed_function_9753(uVar21,&uStack_a0,auStack_68);
  piVar15 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar24 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  puVar20 = (undefined4 *)param1[0x22];
  *(char *)((int)puVar20 + 9) = (char)iVar8;
  if (iVar8 == 0) {
    if (((*(char *)((int)puVar20 + 5) == '\0') && ((*(byte *)((int)puVar20 + 6) & 1) == 0)) &&
       ((*(byte *)((int)puVar20 + 7) & 1) == 0)) {
      uStack_38 = (uint)uStack_38._1_3_ << 8;
      uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
      cStack_31 = '\x04';
      puStack_b0 = &uStack_a0;
      uStack_a8 = CONCAT44(1,puStack_b0);
      ppppuStack_ac = (undefined4 *****)0x1;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      uStack_90._0_4_ = (int *)0x0;
      uStack_90._4_4_ = (int *)0x3ff00000;
      uStack_98 = 1;
      uStack_a0 = 0x14467c;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      unnamed_function_5756(auStack_68,&puStack_b0);
      unnamed_function_12909(puVar20 + 0xf,(int)&uStack_40 + 4,auStack_68);
      piVar15 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar24 = piStack_74[1], piStack_74[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if (cStack_31 < '\0') {
        unnamed_function_14769(uStack_40._4_4_);
      }
      uVar21 = *puVar20;
      if (*(char *)((int)puVar20 + 6) != '\0') {
        auStack_68._8_8_ = 0.0;
        goto code_r0x809c9420;
      }
    }
    else {
      uVar21 = *puVar20;
      if ((*(byte *)((int)puVar20 + 6) & 1) != 0) {
        auStack_68._8_8_ = 0.0;
        goto code_r0x809c9420;
      }
    }
    auStack_68._8_8_ = (undefined8)((*(byte *)((int)puVar20 + 7) ^ 0xff) & 1);
  }
  else {
    uStack_6c = 1;
    uStack_38 = (uint)uStack_38._1_3_ << 8;
    uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
    cStack_31 = '\x04';
    uStack_b8 = (byte *)&uStack_a0;
    puStack_b4 = (undefined4 *)0x1;
    uStack_98 = 1;
    uStack_a0 = 0x14467c;
    uStack_90._0_4_ = (int *)0x0;
    uStack_90._4_4_ = (int *)0x0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    pbStack_70 = uStack_b8;
    unnamed_function_5756(auStack_68,&uStack_b8);
    unnamed_function_12909(puVar20 + 0xf,(int)&uStack_40 + 4,auStack_68);
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar24 = piStack_74[1], piStack_74[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_40._4_4_);
    }
    uVar21 = *puVar20;
    auStack_68._8_8_ = 0.0;
  }
code_r0x809c9420:
  uStack_90._4_4_ = (int *)0x0;
  uStack_90._0_4_ = (int *)0x0;
  uStack_9c = 0;
  uStack_a0 = 0;
  piStack_7c = (int *)0x0;
  uStack_80 = 0;
  piStack_84 = (int *)0x0;
  uStack_88 = 0;
  uStack_97 = 0;
  uStack_98 = 0;
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  auStack_68[0] = 1;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  unnamed_function_9753(uVar21,&uStack_a0,auStack_68);
  piVar15 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar24 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  auVar1 = _auStack_e0;
  puVar20 = (undefined4 *)param1[0x22];
  *(char *)(puVar20 + 2) = (char)iVar14;
  if (iVar14 == 0) {
    if ((((*(char *)((int)puVar20 + 5) == '\0') && ((*(byte *)((int)puVar20 + 6) & 1) == 0)) &&
        ((*(byte *)((int)puVar20 + 7) & 1) == 0)) && ((*(byte *)((int)puVar20 + 9) & 1) == 0)) {
      uStack_38 = (uint)uStack_38._1_3_ << 8;
      uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
      cStack_31 = '\x04';
      uStack_a8 = CONCAT44(1,&uStack_a0);
      uStack_d0 = uStack_a8;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      uStack_90._0_4_ = (int *)0x0;
      uStack_90._4_4_ = (int *)0x3ff00000;
      uStack_98 = 1;
      uStack_a0 = 0x14467c;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      unnamed_function_5756(auStack_68,&uStack_d0);
      unnamed_function_12909(puVar20 + 0xf,(int)&uStack_40 + 4,auStack_68);
      piVar15 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar24 = piStack_74[1], piStack_74[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if (cStack_31 < '\0') {
        unnamed_function_14769(uStack_40._4_4_);
      }
      bVar4 = *(byte *)((int)puVar20 + 6);
    }
    else {
      bVar4 = *(byte *)((int)puVar20 + 6) & 1;
    }
    if (((bVar4 == 0) && (*(char *)((int)puVar20 + 7) == '\0')) &&
       (*(char *)((int)puVar20 + 9) == '\0')) {
      puVar27 = (undefined8 *)0x1ef4dc;
      uVar21 = *puVar20;
      if ((*(char *)(puVar20 + 1) == '\0') &&
         (puVar27 = (undefined8 *)0x1f2b3c, *(char *)((int)puVar20 + 5) == '\0')) {
        puVar27 = (undefined8 *)0x1f1bac;
      }
      if (*(char *)((int)puVar27 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_c8,*(undefined4 *)puVar27,*(undefined4 *)((int)puVar27 + 4));
      }
      else {
        ppppuStack_c0 = *(undefined4 *****)(puVar27 + 1);
        uStack_c8 = *puVar27;
      }
      uStack_98 = 0;
      uStack_97 = 0;
      uStack_a0 = CONCAT31(uStack_a0._1_3_,3);
      uStack_90._4_4_ = (int *)export::_Znwm(0x18);
      *uStack_90._4_4_ = 0x174328;
      uStack_90._4_4_[1] = 0;
      uStack_90._4_4_[2] = 0;
      *(undefined8 *)(uStack_90._4_4_ + 3) = uStack_c8;
      uStack_90._4_4_[5] = (int)ppppuStack_c0;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_c8 = 0;
      ppppuStack_c0 = (undefined4 *****)0x0;
      uStack_90._0_4_ = uStack_90._4_4_ + 3;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      uStack_58 = 0;
      piStack_54 = (int *)0x0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      auStack_68 = ZEXT816(0);
      unnamed_function_9753(uVar21,&uStack_a0,auStack_68);
      piVar15 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = uStack_90._4_4_;
      if ((uStack_90._4_4_ != (int *)0x0) &&
         (iVar24 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
        iVar24 = piVar15[2];
        if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if ((int)ppppuStack_c0 < 0) {
        unnamed_function_14769((undefined4)uStack_c8);
      }
    }
  }
  else {
    uStack_6c = 1;
    uStack_38 = (uint)uStack_38._1_3_ << 8;
    uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
    cStack_31 = '\x04';
    pbStack_70 = (byte *)&uStack_a0;
    uStack_d8._4_4_ = (int *)0x1;
    uStack_d8._0_4_ = pbStack_70;
    auStack_e0 = auVar1._0_8_;
    uStack_98 = 1;
    uStack_a0 = 0x14467c;
    uStack_90._0_4_ = (int *)0x0;
    uStack_90._4_4_ = (int *)0x0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    unnamed_function_5756(auStack_68,auStack_e0 + 8);
    unnamed_function_12909(puVar20 + 0xf,(int)&uStack_40 + 4,auStack_68);
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar24 = piStack_74[1], piStack_74[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_40._4_4_);
    }
    uVar21 = *puVar20;
    if ((int)puRam001ed47c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b8,pbRam001ed474,puRam001ed478);
    }
    else {
      puStack_b0 = puRam001ed47c;
      uStack_b8 = pbRam001ed474;
      puStack_b4 = puRam001ed478;
    }
    uStack_98 = 0;
    uStack_97 = 0;
    uStack_a0 = CONCAT31(uStack_a0._1_3_,3);
    uStack_90._4_4_ = (int *)export::_Znwm(0x18);
    *uStack_90._4_4_ = 0x174328;
    uStack_90._4_4_[1] = 0;
    uStack_90._4_4_[2] = 0;
    *(ulonglong *)(uStack_90._4_4_ + 3) = CONCAT44(puStack_b4,uStack_b8);
    uStack_90._4_4_[5] = (int)puStack_b0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_b8 = (byte *)0x0;
    puStack_b4 = (undefined4 *)0x0;
    puStack_b0 = (undefined4 *)0x0;
    uStack_90._0_4_ = uStack_90._4_4_ + 3;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    auStack_68._8_8_ = 0x3ff0000000000000;
    auStack_68[0] = 1;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    unnamed_function_9753(uVar21,&uStack_a0,auStack_68);
    piVar15 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar24 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar24 = piVar15[2];
      if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if ((int)puStack_b0 < 0) {
      unnamed_function_14769(uStack_b8);
    }
  }
  piVar15 = (int *)param1[0x24];
  piVar15[2] = param1[0xc];
  uVar6 = 1;
  iVar24 = (**(code **)((ulonglong)*(uint *)(*(int *)*piVar15 + 0x20) * 4))((int *)*piVar15);
  if (iVar24 == 0) {
    uVar5 = (**(code **)((ulonglong)*(uint *)(*(int *)*piVar15 + 0x38) * 4))((int *)*piVar15);
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)(piVar15 + 3) = uVar5;
  uVar5 = (**(code **)((ulonglong)*(uint *)(*(int *)*piVar15 + 0x38) * 4))((int *)*piVar15);
  *(undefined1 *)((int)piVar15 + 0xd) = uVar5;
  uVar5 = (**(code **)((ulonglong)*(uint *)(*(int *)*piVar15 + 0x28) * 4))((int *)*piVar15);
  *(undefined1 *)((int)piVar15 + 0xe) = uVar5;
  uVar5 = (**(code **)((ulonglong)*(uint *)(*(int *)*piVar15 + 0x2c) * 4))((int *)*piVar15);
  *(undefined1 *)((int)piVar15 + 0xf) = uVar5;
  piVar25 = (int *)*piVar15;
  if (piVar25[0xc] != 7) {
    iVar24 = (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x30) * 4))(piVar25);
    piVar25 = (int *)*piVar15;
    uVar6 = 1;
    if (iVar24 == 0) {
      iVar24 = (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x34) * 4))(piVar25);
      piVar25 = (int *)*piVar15;
      if (iVar24 == 0) {
        uVar6 = (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x1c) * 4))(piVar25);
        piVar25 = (int *)*piVar15;
      }
    }
  }
  *(undefined1 *)(piVar15 + 4) = uVar6;
  uVar6 = (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x24) * 4))(piVar25);
  *(undefined1 *)((int)piVar15 + 0x11) = uVar6;
  *(undefined1 *)(piVar15 + 8) = 0;
  piVar15[6] = 0;
  *(undefined1 *)((int)piVar15 + 0x12) = 0;
  piVar15[1] = (uint)*(byte *)((int)piVar15 + 0xe);
  uStack_38 = uStack_38 & 0xffffff00;
  uStack_40 = CONCAT44(0x65646f6d,(undefined4)uStack_40);
  cStack_31 = '\x04';
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  auStack_68[0] = 2;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  auStack_68._8_8_ = (double)piVar15[2];
  unnamed_function_11121(piVar15[0x1e],(int)&uStack_40 + 4,auStack_68);
  piVar25 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar24 = piVar25[2];
    if ((iVar24 == 0) || (piVar25[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
  piVar25 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar24 = piVar25[2];
    if ((iVar24 == 0) || (piVar25[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
  piVar25 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar24 = piVar25[2];
    if ((iVar24 == 0) || (piVar25[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(uStack_40._4_4_);
  }
  unnamed_function_11131(piVar15[0x1e],1,0);
  iVar24 = piVar15[0x1e];
  if ((iVar24 != 0) && (*(char *)(iVar24 + 0x182) == '\x01')) {
    unnamed_function_11129(iVar24);
    unnamed_function_9320(piVar15);
    unnamed_function_9321(piVar15);
  }
  iVar8 = param1[0x23];
  iVar24 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x20) * 4))(param1);
  if ((((iVar24 == 0) &&
       (iVar24 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x30) * 4))(param1), uVar7 = uVar3,
       iVar24 == 0)) &&
      (iVar24 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x34) * 4))(param1), iVar24 == 0)) &&
     (((iVar24 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x1c) * 4))(param1), iVar24 == 0 &&
       (iVar24 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x24) * 4))(param1), iVar24 == 0)) &&
      (iVar24 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x38) * 4))(param1), iVar24 == 0)))) {
    uVar7 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x3c) * 4))(param1);
  }
  *(undefined1 *)(iVar8 + 4) = uVar7;
  unnamed_function_9634(iVar8);
  iVar24 = param1[0x23];
  *(char *)(iVar24 + 5) = (char)uVar10;
  uStack_6c = 1;
  uStack_38 = uStack_38 & 0xffffff00;
  uStack_40 = CONCAT44(0x746f6f72,(undefined4)uStack_40);
  cStack_31 = '\x04';
  pbStack_70 = (byte *)&uStack_a0;
  uStack_a8 = CONCAT44(1,pbStack_70);
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_90 = (double)(uVar10 ^ 1);
  uStack_98 = 1;
  uStack_a0 = 0x14467c;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  unnamed_function_5756(auStack_68,&uStack_a8);
  unnamed_function_12909(iVar24 + 0x48,(int)&uStack_40 + 4,auStack_68);
  piVar15 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar24 = piStack_44[1], piStack_44[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar24 = piStack_4c[1], piStack_4c[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar24 = piStack_54[1], piStack_54[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar24 = piStack_74[1], piStack_74[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar24 = piStack_7c[1], piStack_7c[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar24 = piStack_84[1], piStack_84[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(uStack_40._4_4_);
  }
  piVar15 = (int *)param1[0x16];
  if (piVar15 != (int *)0x0) {
    uVar21 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x20) * 4))(param1);
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15,uVar21);
  }
  piVar15 = (int *)param1[0x17];
  if (piVar15 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15,uVar9);
  }
  piVar15 = (int *)param1[0x18];
  if (piVar15 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15,iVar14);
  }
  unnamed_function_9319(param1[0x24]);
  iVar24 = param1[0x24];
  *(undefined4 *)(iVar24 + 0x18) = 0;
  *(undefined1 *)(iVar24 + 0x12) = 0;
  uVar9 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x28) * 4))(param1);
  iVar24 = param1[0x24];
  *(undefined4 *)(iVar24 + 4) = uVar9;
  unnamed_function_9323(iVar24);
  if (param1[0x28] != 0) {
    unnamed_function_11381(param1[0x28],0);
  }
  iVar24 = param1[0x22];
  uVar16 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x28) * 4))(param1);
  unnamed_function_9395(iVar24,uVar16 ^ 1);
  unnamed_function_9922(*(undefined4 *)(param1[0x22] + 0x58));
  unnamed_function_9907(param1[0x25],0);
  unnamed_function_9811(param1[0x27],1);
  dVar26 = import::h::now();
  iVar24 = iRam001ef4a4;
  if (iRam001ef4a8 != 0) {
    dVar26 = dVar26 / 1000.0;
    iVar14 = iRam001ef4a8 * 0x18;
    uVar16 = iVar14 - 0x18;
    uVar10 = uVar16 / 0x18 + 1 & 7;
    iVar8 = iRam001ef4a4;
    if (uVar10 != 0) {
      iVar19 = uVar10 * 0x18;
      do {
        *(double *)(iVar8 + 8) = dVar26;
        iVar8 = iVar8 + 0x18;
        iVar19 = iVar19 + -0x18;
      } while (iVar19 != 0);
    }
    if (0xa7 < uVar16) {
      do {
        *(double *)(iVar8 + 0xb0) = dVar26;
        *(double *)(iVar8 + 0x98) = dVar26;
        *(double *)(iVar8 + 0x80) = dVar26;
        *(double *)(iVar8 + 0x68) = dVar26;
        *(double *)(iVar8 + 0x50) = dVar26;
        *(double *)(iVar8 + 0x38) = dVar26;
        *(double *)(iVar8 + 0x20) = dVar26;
        *(double *)(iVar8 + 8) = dVar26;
        iVar8 = iVar8 + 0xc0;
      } while (iVar8 != iVar14 + iVar24);
    }
  }
  if ((iRam001f541c == 0) || (iVar24 = *(int *)(iRam001f541c + 0x26c), iVar24 == 0)) {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    auStack_28 = *(undefined1 (*) [16])(iVar24 + 0x3f0);
    iVar8 = *(int *)(iVar24 + 0x404);
    auStack_18 = *(undefined1 (*) [8])(iVar24 + 0x400);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(iVar24 + 0x408);
    piStack_c = *(int **)(iVar24 + 0x40c);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    uStack_8 = *(undefined4 *)(iVar24 + 0x410);
    piStack_4 = *(int **)(iVar24 + 0x414);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  unnamed_function_9699(param1,auStack_28);
  piVar15 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar24 = piStack_4[1], piStack_4[1] = iVar24 + -1, iVar24 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar24 = piStack_c[1], piStack_c[1] = iVar24 + -1, iVar24 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar24 = piVar15[2];
    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  uVar9 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar24 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar24 + -1,
     iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar24 = *(int *)(uVar9 + 8);
    if ((iVar24 == 0) || (*(int *)(uVar9 + 8) = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  unnamed_function_9697(param1);
  unnamed_function_9700(param1);
  return;
}



/* F9699   WASM index 9699  Address 0x809cac6c */

void unnamed_function_9699(int param1,undefined4 param2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *param1_00;
  int param3;
  undefined4 *******pppppppuVar4;
  int iVar5;
  undefined8 *param2_00;
  int iVar6;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined4 ******ppppppuStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0x2c) != '\x01') {
    return;
  }
  iVar2 = unnamed_function_5754(param2);
  if (iVar2 == 0) {
    return;
  }
  unnamed_function_7024(&ppppppuStack_c,param2);
  iVar2 = iStack_8;
  param1_00 = (undefined8 *)(param1 + 0xe0);
  cVar1 = uStack_4._3_1_;
  iVar5 = (int)uStack_4._3_1_;
  param3 = iStack_8;
  if (-1 < iVar5) {
    param3 = iVar5;
  }
  iVar6 = (int)*(char *)(param1 + 0xeb);
  iVar3 = *(int *)(param1 + 0xe4);
  if (-1 < iVar6) {
    iVar3 = iVar6;
  }
  if (param3 == iVar3) {
    pppppppuVar4 = (undefined4 *******)ppppppuStack_c;
    if (-1 < iVar5) {
      pppppppuVar4 = &ppppppuStack_c;
    }
    param2_00 = *(undefined8 **)param1_00;
    if (-1 < iVar6) {
      param2_00 = param1_00;
    }
    iVar3 = unnamed_function_14743(pppppppuVar4,param2_00,param3);
    if (iVar3 == 0) goto code_r0x809cadcf;
  }
  if (iVar6 < 0) {
    pppppppuVar4 = (undefined4 *******)ppppppuStack_c;
    if (-1 < iVar5) {
      pppppppuVar4 = &ppppppuStack_c;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (param1_00,pppppppuVar4,param3);
  }
  else if (iVar5 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (param1_00,ppppppuStack_c,iVar2);
  }
  else {
    *(undefined4 *)(param1 + 0xe8) = uStack_4;
    *param1_00 = CONCAT44(iStack_8,ppppppuStack_c);
  }
  unnamed_function_241(param1 + 0xb8,param2);
  unnamed_function_9925(auStack_18,*(undefined4 *)(*(int *)(param1 + 0x88) + 0x58),param2);
  cVar1 = uStack_4._3_1_;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, cVar1 = uStack_4._3_1_, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      cVar1 = uStack_4._3_1_;
    }
  }
code_r0x809cadcf:
  if (cVar1 < '\0') {
    unnamed_function_14769(ppppppuStack_c);
  }
  return;
}


