
/* F6000   WASM index 6000  Address 0x80601a00 */

void unnamed_function_6000(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  double param1_00;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      param1_00 = (double)lVar7;
    }
    iVar4 = unnamed_function_5280(param1_00);
    uStack_a8 = 0;
    uStack_b8 = 2;
    auStack_c0[0] = 0x13b189;
    _auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar4;
    uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
    uVar5 = unnamed_function_7012(param3,1);
    uVar6 = unnamed_function_5754(uVar5);
    uStack_5c = 2;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x131455;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)uVar6;
    puStack_60 = auStack_c0;
    uStack_c8 = CONCAT44(2,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_c8);
    uStack_4 = 0x1e;
    uStack_8 = 0x1511b7;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_d0 = 0x1e001511b7;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x130000b2,&uStack_d0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_a8._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6001   WASM index 6001  Address 0x80601e84 */

void unnamed_function_6001(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  int iStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 auStack_1b0 [2];
  undefined1 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uStack_1a8 = 2;
    auStack_1b0[0] = 0x153f93;
    auStack_1a0 = ZEXT816(0);
    auStack_190 = ZEXT816(0);
    uVar1 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_168 = 0;
    uStack_178 = 2;
    uStack_180 = 0x150296;
    auStack_160 = ZEXT816(0);
    dStack_170 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,1);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_138 = 0;
    uStack_148 = 2;
    uStack_150 = 0x14fec9;
    auStack_130 = ZEXT816(0);
    dStack_140 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,2);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_108 = 0;
    uStack_118 = 2;
    uStack_120 = 0x14fe05;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,3);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x150266;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,4);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x14fe8c;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,5);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_5c = 7;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x14fddb;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar2;
    puStack_60 = auStack_1b0;
    uStack_1b8 = CONCAT44(7,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_1b8);
    uStack_4 = 0x21;
    uStack_8 = 0x15377e;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_1c0 = 0x210015377e;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300001c,&uStack_1c0,&uStack_30);
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    iVar2 = 0x150;
    do {
      piVar5 = *(int **)((int)auStack_1b0 + iVar2 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_1c0 + iVar2 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&iStack_1c4 + iVar2);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6002   WASM index 6002  Address 0x80602410 */

void unnamed_function_6002(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 auStack_120 [2];
  undefined1 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uStack_118 = 2;
    auStack_120[0] = 0x153f93;
    auStack_110 = ZEXT816(0);
    auStack_100 = ZEXT816(0);
    uVar1 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x150266;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,1);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x14fe8c;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,2);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_5c = 4;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x14fddb;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar2;
    puStack_60 = auStack_120;
    uStack_128 = CONCAT44(4,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_128);
    uStack_4 = 0x22;
    uStack_8 = 0x1537be;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_130 = 0x22001537be;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300001f,&uStack_130,&uStack_30);
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    iVar2 = 0xc0;
    do {
      piVar5 = *(int **)((int)auStack_120 + iVar2 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_130 + iVar2 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&iStack_134 + iVar2);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6003   WASM index 6003  Address 0x80602879 */

void unnamed_function_6003(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *param1_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  undefined4 param1_01;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 **ppuStack_138;
  undefined4 *puStack_134;
  undefined8 *puStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined1 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined1 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 ***pppuStack_48;
  undefined4 uStack_44;
  undefined4 *apuStack_40 [5];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param1_00 = (char *)unnamed_function_7012(param3,4);
    iStack_4 = 0;
    uStack_c = 0;
    piVar6 = (int *)0x1c0b78;
    if (*param1_00 == '\x04') {
      piVar6 = *(int **)(param1_00 + 0x18);
    }
    if (piVar6[1] != 0) {
      iVar8 = piVar6[1] * 0x28;
      iVar3 = *piVar6;
      do {
        iVar1 = unnamed_function_5749(iVar3);
        if (iVar1 == 0) {
          dVar4 = unnamed_function_5753(iVar3);
        }
        else {
          lVar5 = unnamed_function_5751(iVar3);
          dVar4 = (double)lVar5;
        }
        uStack_14 = unnamed_function_5280(dVar4);
        apuStack_40[0] = (undefined4 *)((int)uStack_c + uStack_c._4_4_ * 4);
        puStack_130 = &uStack_c;
        puStack_134 = &uStack_14;
        ppuStack_138 = apuStack_40;
        if (uStack_c._4_4_ == iStack_4) {
          unnamed_function_350(&ppuStack_138);
        }
        else {
          *apuStack_40[0] = uStack_14;
          apuStack_40[0] = apuStack_40[0] + 1;
        }
        iVar1 = (int)apuStack_40[0] - (int)uStack_c >> 2;
        uStack_c = CONCAT44(iVar1,(int)uStack_c);
        uStack_14 = 4;
        puStack_130 = &uStack_c;
        puStack_134 = &uStack_14;
        ppuStack_138 = apuStack_40;
        if (iVar1 == iStack_4) {
          unnamed_function_350(&ppuStack_138);
          puVar7 = apuStack_40[0];
        }
        else {
          *apuStack_40[0] = 4;
          puVar7 = apuStack_40[0] + 1;
        }
        uStack_c = CONCAT44((int)puVar7 - (int)uStack_c >> 2,(int)uStack_c);
        iVar3 = iVar3 + 0x28;
        iVar8 = iVar8 + -0x28;
      } while (iVar8 != 0);
    }
    uStack_10 = 0x20;
    uStack_14 = 0x150976;
    param1_01 = *(undefined4 *)(*param2 + 0x150);
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_120 = 0;
    puStack_130 = (undefined8 *)CONCAT31(puStack_130._1_3_,2);
    ppuStack_138 = (undefined4 **)0x153e63;
    auStack_118 = ZEXT816(0);
    dStack_128 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,1);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_f0 = 0;
    uStack_100 = 2;
    uStack_108 = 0x150296;
    auStack_e8 = ZEXT816(0);
    dStack_f8 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,2);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_c0 = 0;
    uStack_d0 = 2;
    uStack_d8 = 0x14fec9;
    auStack_b8 = ZEXT816(0);
    dStack_c8 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,3);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_90 = 0;
    uStack_a0 = 2;
    uStack_a8 = 0x14fe05;
    auStack_88 = ZEXT816(0);
    dStack_98 = (double)iVar3;
    iVar3 = unnamed_function_7011(param1_00);
    uStack_44 = 5;
    uStack_60 = 0;
    uStack_70 = 2;
    uStack_78 = 0x1325d6;
    auStack_58 = ZEXT816(0);
    dStack_68 = (double)iVar3;
    pppuStack_48 = &ppuStack_138;
    uStack_140 = CONCAT44(5,pppuStack_48);
    unnamed_function_5756(apuStack_40,&uStack_140);
    uStack_148 = CONCAT44(uStack_10,uStack_14);
    unnamed_function_5371(param1_01,0x1300001d,&uStack_148,apuStack_40,&uStack_c);
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piStack_2c[2];
      if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    iVar3 = 0xf0;
    do {
      piVar6 = *(int **)((int)&uStack_140 + iVar3 + 4);
      if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&uStack_148 + iVar3 + 4);
      if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&iStack_14c + iVar3);
      if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    iVar3 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      uStack_c = uStack_c & 0xffffffff;
      unnamed_function_14769(iVar3);
    }
  }
  return;
}



/* F6004   WASM index 6004  Address 0x80602ee2 */

void unnamed_function_6004(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uStack_5c = 1;
    auStack_90[0] = 0x154105;
    uStack_88 = 2;
    _auStack_78 = ZEXT816(0);
    uStack_80 = *(undefined8 *)(*param2 + 0x28);
    uStack_68 = 0;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x20;
    uStack_8 = 0x155440;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x2000155440;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000015,&uStack_a0,&uStack_30);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6005   WASM index 6005  Address 0x80603204 */

void unnamed_function_6005(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0xc) * 4))((int *)*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6006   WASM index 6006  Address 0x80603250 */

void unnamed_function_6006(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x10) * 4))((int *)*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6007   WASM index 6007  Address 0x8060329c */

void unnamed_function_6007(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_6036(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6008   WASM index 6008  Address 0x806032de */

void unnamed_function_6008(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int param1_00;
  
  iVar1 = *param2;
  param1_00 = *(int *)(iVar1 + 0x184);
  if (param1_00 != 0) {
    unnamed_function_6985(param1_00);
    *(undefined4 *)(iVar1 + 0x184) = 0;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6009   WASM index 6009  Address 0x80603335 */

void unnamed_function_6009(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x18) * 4))((int *)*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6010   WASM index 6010  Address 0x80603382 */

void unnamed_function_6010(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  longlong lVar8;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar7 = unnamed_function_5753(uVar4);
    }
    else {
      lVar8 = unnamed_function_5751(uVar4);
      dVar7 = (double)lVar8;
    }
    iVar5 = unnamed_function_5280(dVar7);
    uStack_d8 = 0;
    uStack_e8 = 2;
    auStack_f0[0] = 0x142d54;
    _auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar5;
    uVar4 = unnamed_function_7012(param3,2);
    uVar6 = unnamed_function_5754(uVar4);
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x152138;
    _auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)uVar6;
    uVar4 = unnamed_function_7012(param3,1);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar7 = unnamed_function_5753(uVar4);
    }
    else {
      lVar8 = unnamed_function_5751(uVar4);
      dVar7 = (double)lVar8;
    }
    iVar5 = unnamed_function_5280(dVar7);
    uStack_5c = 3;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x12f568;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_f0;
    uStack_f8 = CONCAT44(3,puStack_60);
    uVar4 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_f8);
    uStack_4 = 0x15;
    uStack_8 = 0x151dc5;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_100 = 0x1500151dc5;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000009,&uStack_100,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_d8._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6011   WASM index 6011  Address 0x8060396b */

void unnamed_function_6011(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    auStack_c0[0] = 0x154105;
    uStack_b8 = 2;
    _auStack_a8 = ZEXT816(0);
    uStack_b0 = *(undefined8 *)(*param2 + 0x28);
    uStack_98 = 0;
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_5c = 2;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x140215;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_c0;
    uStack_c8 = CONCAT44(2,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_c8);
    uStack_4 = 0x24;
    uStack_8 = 0x152fef;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_d0 = 0x2400152fef;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300007a,&uStack_d0,&uStack_30);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_98._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))
                (CONCAT44(uVar4,auStack_a8._4_4_));
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6012   WASM index 6012  Address 0x80603ded */

void unnamed_function_6012(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x14528c;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x22;
    uStack_8 = 0x1509dc;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x22001509dc;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000086,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_78._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6013   WASM index 6013  Address 0x8060412a */

void unnamed_function_6013(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  double param1_00;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      param1_00 = (double)lVar7;
    }
    iVar4 = unnamed_function_5280(param1_00);
    uStack_a8 = 0;
    uStack_b8 = 2;
    auStack_c0[0] = 0x15411a;
    _auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar4;
    uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
    uVar5 = unnamed_function_7012(param3,1);
    uVar6 = unnamed_function_5754(uVar5);
    uStack_5c = 2;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x140291;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)uVar6;
    puStack_60 = auStack_c0;
    uStack_c8 = CONCAT44(2,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_c8);
    uStack_4 = 0x1c;
    uStack_8 = 0x151b03;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_d0 = 0x1c00151b03;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000078,&uStack_d0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_a8._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6014   WASM index 6014  Address 0x806045ae */

void unnamed_function_6014(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  int iStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 auStack_180 [2];
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar1 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_168 = 0;
    uStack_178 = 2;
    auStack_180[0] = 0x15411a;
    auStack_160 = ZEXT816(0);
    dStack_170 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,1);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_138 = 0;
    uStack_148 = 2;
    uStack_150 = 0x153eab;
    auStack_130 = ZEXT816(0);
    dStack_140 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,2);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_108 = 0;
    uStack_118 = 2;
    uStack_120 = 0x166c8e;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,3);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x166a2e;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,4);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x166836;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,5);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_5c = 6;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x16658d;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar2;
    puStack_60 = auStack_180;
    uStack_188 = CONCAT44(6,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_188);
    uStack_4 = 0x1c;
    uStack_8 = 0x154530;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_190 = 0x1c00154530;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300004b,&uStack_190,&uStack_30);
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    iVar2 = 0x120;
    do {
      piVar5 = *(int **)((int)auStack_180 + iVar2 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_190 + iVar2 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&iStack_194 + iVar2);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6015   WASM index 6015  Address 0x80604af4 */

void unnamed_function_6015(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_d8 = 0;
    uStack_e8 = 2;
    auStack_f0[0] = 0x1504f4;
    _auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar5;
    uVar4 = unnamed_function_7012(param3,1);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x15411a;
    _auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar5;
    uVar4 = unnamed_function_7012(param3,2);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_5c = 3;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x153ee0;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_f0;
    uStack_f8 = CONCAT44(3,puStack_60);
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_f8);
    uStack_4 = 0x2b;
    uStack_8 = 0x151c0f;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_100 = 0x2b00151c0f;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000068,&uStack_100,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_d8._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6016   WASM index 6016  Address 0x806050f5 */

void unnamed_function_6016(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 auStack_120 [2];
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar1 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_108 = 0;
    uStack_118 = 2;
    auStack_120[0] = 0x15411a;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,1);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x153ec4;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,2);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x152138;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,3);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_5c = 4;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x13ae65;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar2;
    puStack_60 = auStack_120;
    uStack_128 = CONCAT44(4,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_128);
    uStack_4 = 0x27;
    uStack_8 = 0x151b5c;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_130 = 0x2700151b5c;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000069,&uStack_130,&uStack_30);
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    iVar2 = 0xc0;
    do {
      piVar5 = *(int **)((int)auStack_120 + iVar2 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_130 + iVar2 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&iStack_134 + iVar2);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6017   WASM index 6017  Address 0x80605579 */

void unnamed_function_6017(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x1541ed;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x19;
    uStack_8 = 0x151eed;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x1900151eed;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000071,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_78._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6018   WASM index 6018  Address 0x806058b6 */

void unnamed_function_6018(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    if (iVar5 == 0) {
      dStack_80 = *(double *)(*param2 + 0x28);
    }
    else {
      dStack_80 = (double)iVar5;
    }
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x153e88;
    _auStack_70 = ZEXT816(0);
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x1e;
    uStack_8 = 0x150a7c;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x1e00150a7c;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x130000a5,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_78._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6019   WASM index 6019  Address 0x80605c09 */

void unnamed_function_6019(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x1394b4;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x1c;
    uStack_8 = 0x153486;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x1c00153486;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300004c,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_78._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6020   WASM index 6020  Address 0x80605f46 */

void unnamed_function_6020(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  longlong lVar7;
  double param1_00;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_a8 = 0;
    uStack_b8 = 2;
    auStack_c0[0] = 0x153df6;
    _auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    pauVar6 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
    uStack_90 = 0x154131;
    auStack_88 = *pauVar6;
    piStack_74 = *(int **)(pauVar6[1] + 4);
    uStack_78 = *(undefined4 *)pauVar6[1];
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)(pauVar6[1] + 8);
    piStack_6c = *(int **)(pauVar6[1] + 0xc);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_68 = *(undefined4 *)pauVar6[2];
    piStack_64 = *(int **)(pauVar6[2] + 4);
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_5c = 2;
    puStack_60 = auStack_c0;
    uStack_c8 = CONCAT44(2,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_c8);
    uStack_4 = 0x1f;
    uStack_8 = 0x1500cc;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_d0 = 0x1f001500cc;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000035,&uStack_d0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_a8._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6021   WASM index 6021  Address 0x8060641d */

void unnamed_function_6021(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  double param1_00;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    auStack_c0[0] = 0x154131;
    auStack_b8 = *pauVar4;
    uStack_a8 = *(undefined4 *)pauVar4[1];
    piStack_a4 = *(int **)(pauVar4[1] + 4);
    if (piStack_a4 != (int *)0x0) {
      piStack_a4[1] = piStack_a4[1] + 1;
    }
    uStack_a0 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_9c = *(int **)(pauVar4[1] + 0xc);
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    uStack_98 = *(undefined4 *)pauVar4[2];
    piStack_94 = *(int **)(pauVar4[2] + 4);
    if (piStack_94 != (int *)0x0) {
      piStack_94[1] = piStack_94[1] + 1;
    }
    uVar5 = unnamed_function_7012(param3,1);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar7;
    }
    iVar6 = unnamed_function_5280(param1_00);
    uStack_5c = 2;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x131501;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar6;
    puStack_60 = auStack_c0;
    uStack_c8 = CONCAT44(2,puStack_60);
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_c8);
    uStack_4 = 0x1c;
    uStack_8 = 0x152d65;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_d0 = 0x1c00152d65;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300003a,&uStack_d0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar3 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(CONCAT44(uVar5,piStack_a4));
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6022   WASM index 6022  Address 0x806068f4 */

void unnamed_function_6022(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  longlong lVar7;
  double param1_00;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_a8 = 0;
    uStack_b8 = 2;
    auStack_c0[0] = 0x154076;
    _auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    pauVar6 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
    uStack_90 = 0x15416c;
    auStack_88 = *pauVar6;
    piStack_74 = *(int **)(pauVar6[1] + 4);
    uStack_78 = *(undefined4 *)pauVar6[1];
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)(pauVar6[1] + 8);
    piStack_6c = *(int **)(pauVar6[1] + 0xc);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_68 = *(undefined4 *)pauVar6[2];
    piStack_64 = *(int **)(pauVar6[2] + 4);
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_5c = 2;
    puStack_60 = auStack_c0;
    uStack_c8 = CONCAT44(2,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_c8);
    uStack_4 = 0x19;
    uStack_8 = 0x152d82;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_d0 = 0x1900152d82;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000070,&uStack_d0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_a8._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6023   WASM index 6023  Address 0x80606dcb */

void unnamed_function_6023(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  double param1_00;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    auStack_c0[0] = 0x154131;
    auStack_b8 = *pauVar4;
    uStack_a8 = *(undefined4 *)pauVar4[1];
    piStack_a4 = *(int **)(pauVar4[1] + 4);
    if (piStack_a4 != (int *)0x0) {
      piStack_a4[1] = piStack_a4[1] + 1;
    }
    uStack_a0 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_9c = *(int **)(pauVar4[1] + 0xc);
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    uStack_98 = *(undefined4 *)pauVar4[2];
    piStack_94 = *(int **)(pauVar4[2] + 4);
    if (piStack_94 != (int *)0x0) {
      piStack_94[1] = piStack_94[1] + 1;
    }
    uVar5 = unnamed_function_7012(param3,1);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar7;
    }
    iVar6 = unnamed_function_5280(param1_00);
    uStack_5c = 2;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x131501;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar6;
    puStack_60 = auStack_c0;
    uStack_c8 = CONCAT44(2,puStack_60);
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_c8);
    uStack_4 = 0x19;
    uStack_8 = 0x1500b2;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_d0 = 0x19001500b2;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300003b,&uStack_d0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar3 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(CONCAT44(uVar5,piStack_a4));
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6024   WASM index 6024  Address 0x806072a2 */

void unnamed_function_6024(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uStack_5c = 1;
    auStack_90[0] = 0x154105;
    uStack_88 = 2;
    _auStack_78 = ZEXT816(0);
    uStack_80 = *(undefined8 *)(*param2 + 0x28);
    uStack_68 = 0;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x20;
    uStack_8 = 0x1534fc;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x20001534fc;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300008d,&uStack_a0,&uStack_30);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6025   WASM index 6025  Address 0x806075c5 */

void unnamed_function_6025(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  int iVar5;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 auStack_120 [2];
  undefined1 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uStack_118 = 2;
    auStack_120[0] = 0x13b183;
    auStack_110 = ZEXT816(0);
    auStack_100 = ZEXT816(0);
    pauVar3 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    uStack_f0 = 0x13ae23;
    auStack_e8 = *pauVar3;
    iStack_d4 = *(int *)(pauVar3[1] + 4);
    uStack_d8 = *(undefined4 *)pauVar3[1];
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    uStack_d0 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_cc = *(int *)(pauVar3[1] + 0xc);
    if (iStack_cc != 0) {
      *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
    }
    uStack_c8 = *(undefined4 *)pauVar3[2];
    iStack_c4 = *(int *)(pauVar3[2] + 4);
    if (iStack_c4 != 0) {
      *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
    }
    uStack_b8 = 2;
    uStack_c0 = 0x1394a2;
    auStack_b0 = ZEXT816(0);
    auStack_a0 = ZEXT816(0);
    pauVar3 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
    uStack_90 = 0x13ad93;
    auStack_88 = *pauVar3;
    iStack_74 = *(int *)(pauVar3[1] + 4);
    uStack_78 = *(undefined4 *)pauVar3[1];
    if (iStack_74 != 0) {
      *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
    }
    uStack_70 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_6c = *(int *)(pauVar3[1] + 0xc);
    if (iStack_6c != 0) {
      *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
    }
    uStack_68 = *(undefined4 *)pauVar3[2];
    iStack_64 = *(int *)(pauVar3[2] + 4);
    if (iStack_64 != 0) {
      *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
    }
    uStack_5c = 4;
    puStack_60 = auStack_120;
    uStack_128 = CONCAT44(4,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_128);
    uStack_4 = 0x16;
    uStack_8 = 0x15331a;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_130 = 0x160015331a;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300000a,&uStack_130,&uStack_30);
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    iVar2 = 0xc0;
    do {
      piVar4 = *(int **)((int)auStack_120 + iVar2 + -4);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&uStack_130 + iVar2 + 4);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&iStack_134 + iVar2);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6026   WASM index 6026  Address 0x80607a8b */

void unnamed_function_6026(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  int *piVar6;
  int iVar7;
  int param2_00;
  undefined4 uVar8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param2;
  if (*(char *)(*piVar6 + 0x24) == '\x01') {
    iVar7 = piVar6[3];
    param2_00 = piVar6[2];
    pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    auStack_c0[0] = 0x133d2d;
    auStack_b8 = *pauVar2;
    uStack_a8 = *(undefined4 *)pauVar2[1];
    piStack_a4 = *(int **)(pauVar2[1] + 4);
    if (piStack_a4 != (int *)0x0) {
      piStack_a4[1] = piStack_a4[1] + 1;
    }
    uStack_a0 = *(undefined4 *)(pauVar2[1] + 8);
    piStack_9c = *(int **)(pauVar2[1] + 0xc);
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    uStack_98 = *(undefined4 *)pauVar2[2];
    piStack_94 = *(int **)(pauVar2[2] + 4);
    if (piStack_94 != (int *)0x0) {
      piStack_94[1] = piStack_94[1] + 1;
    }
    uVar3 = unnamed_function_7012(param3,1);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      param1_00 = (double)lVar5;
    }
    iVar4 = unnamed_function_5280(param1_00);
    uStack_5c = 2;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x14529f;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar4;
    puStack_60 = auStack_c0;
    uStack_c8 = CONCAT44(2,puStack_60);
    uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_c8);
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uVar8 = *(undefined4 *)(piVar6[1] + 0x150);
    iStack_8 = iVar7;
    uStack_4 = unnamed_function_14745(iVar7);
    uStack_d0 = CONCAT44(uStack_4,iStack_8);
    unnamed_function_5370(uVar8,param2_00,&uStack_d0,&uStack_30);
    piVar6 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0))
    {
      uVar1 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar8 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = *(int *)(uVar8 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar8 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = *(int *)(uVar8 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar8 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = *(int *)(uVar8 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar7 = piStack_94[1], piStack_94[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar7 = piStack_9c[1], piStack_9c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(CONCAT44(uVar3,piStack_a4));
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6027   WASM index 6027  Address 0x80607f71 */

void unnamed_function_6027(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  undefined8 uVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 param1_00;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [4];
  int *apiStack_134 [3];
  undefined8 uStack_128;
  undefined4 auStack_120 [2];
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)*param2;
  if (*(char *)(*piVar7 + 0x24) == '\x01') {
    iVar8 = piVar7[3];
    iVar9 = piVar7[2];
    pauVar1 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    auStack_120[0] = 0x133d2d;
    auStack_118 = *pauVar1;
    uStack_108 = *(undefined4 *)pauVar1[1];
    iStack_104 = *(int *)(pauVar1[1] + 4);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
    uStack_100 = *(undefined4 *)(pauVar1[1] + 8);
    iStack_fc = *(int *)(pauVar1[1] + 0xc);
    if (iStack_fc != 0) {
      *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
    }
    uStack_f8 = *(undefined4 *)pauVar1[2];
    iStack_f4 = *(int *)(pauVar1[2] + 4);
    if (iStack_f4 != 0) {
      *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
    }
    uVar2 = unnamed_function_7012(param3,1);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x14529f;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,2);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar2 = unnamed_function_7012(param3,2);
      uVar5 = unnamed_function_5751(uVar2);
    }
    unnamed_function_5750(auStack_148,uVar5);
    uStack_98 = uStack_128;
    uStack_c0 = 0x154131;
    auStack_b8 = auStack_148;
    auStack_a8 = _auStack_138;
    uStack_128 = 0;
    _auStack_138 = ZEXT816(0);
    uVar2 = unnamed_function_7012(param3,3);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_5c = 4;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x131501;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar3;
    puStack_60 = auStack_120;
    uStack_150 = CONCAT44(4,puStack_60);
    uVar2 = (undefined4)((ulonglong)dVar4 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_150);
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    param1_00 = *(undefined4 *)(piVar7[1] + 0x150);
    iStack_8 = iVar8;
    uStack_4 = unnamed_function_14745(iVar8);
    uStack_158 = CONCAT44(uStack_4,iStack_8);
    uVar5 = CONCAT44(uVar2,param1_00);
    unnamed_function_5370(param1_00,iVar9,&uStack_158,&uStack_30);
    piVar7 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0))
    {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar5);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar5);
      iVar8 = *(int *)(uVar2 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar5);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar5);
      iVar8 = *(int *)(uVar2 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar5);
      }
    }
    iVar8 = 0xc0;
    do {
      piVar7 = *(int **)((int)auStack_120 + iVar8 + -4);
      if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar5);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar5);
        }
      }
      piVar7 = *(int **)(auStack_138 + iVar8 + 0xc);
      if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar5);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar5);
        }
      }
      piVar7 = *(int **)(auStack_138 + iVar8 + 4);
      if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar5);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar5);
        }
      }
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
    piVar7 = uStack_128._4_4_;
    if ((uStack_128._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar2,uStack_128._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uVar5);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar5);
        uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar7 = apiStack_134[2];
    if ((apiStack_134[2] != (int *)0x0) &&
       (iVar8 = apiStack_134[2][1], apiStack_134[2][1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(uVar2,apiStack_134[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_134[2] + 8) * 4))(uVar5);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar5);
        uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar7 = apiStack_134[0];
    if ((apiStack_134[0] != (int *)0x0) &&
       (iVar8 = apiStack_134[0][1], apiStack_134[0][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_134[0] + 8) * 4))(CONCAT44(uVar2,apiStack_134[0]))
      ;
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6028   WASM index 6028  Address 0x80608561 */

void unnamed_function_6028(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    iVar4 = unnamed_function_5280(*(double *)(*param2 + 0x28));
    uStack_a8 = 0;
    uStack_b8 = 2;
    auStack_c0[0] = 0x13b189;
    _auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar4;
    uVar5 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar6 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar6;
    }
    iVar4 = unnamed_function_5280(param1_00);
    uStack_5c = 2;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x14529f;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar4;
    puStack_60 = auStack_c0;
    uStack_c8 = CONCAT44(2,puStack_60);
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_c8);
    uStack_4 = 0x22;
    uStack_8 = 0x150b37;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_d0 = 0x2200150b37;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000050,&uStack_d0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar3 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(CONCAT44(uVar5,uStack_a8._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6029   WASM index 6029  Address 0x806089e4 */

void unnamed_function_6029(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int *piVar5;
  
  piVar5 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,0);
  dVar2 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  dVar3 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,2);
  dVar4 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,3);
  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x14) * 4))(piVar5,dVar2,dVar3,dVar4,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6030   WASM index 6030  Address 0x80608a56 */

undefined4 unnamed_function_6030(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  *param1 = 0x19583c;
  if (param1[0x60] != 0) {
    unnamed_function_6985(param1[0x60]);
  }
  if (param1[0x61] != 0) {
    unnamed_function_6985(param1[0x61]);
  }
  piVar2 = (int *)param1[0x5f];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x5d];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x5b];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x55];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = unnamed_function_5373(param1);
  return uVar1;
}



/* F6031   WASM index 6031  Address 0x80608be2 */

void unnamed_function_6031(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_6030(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F6032   WASM index 6032  Address 0x80608bed */

void unnamed_function_6032(undefined4 param1,double param2)

{
  unnamed_function_5360(param1,param2);
  return;
}



/* F6033   WASM index 6033  Address 0x80608bf8 */

void unnamed_function_6033(int param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 *apuStack_80 [2];
  undefined4 uStack_78;
  int iStack_74;
  undefined4 auStack_70 [2];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0x24) == '\x01') {
    if (*(char *)(param1 + 0x31) == '\0') {
      *(undefined1 *)(param1 + 0x31) = 1;
      uStack_68 = 0;
      auStack_70[0] = CONCAT31(auStack_70[0]._1_3_,3);
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar1 + 0x17) = 8;
      *puVar1 = 0x174328;
      *(undefined8 *)(puVar1 + 1) = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      *(undefined8 *)(puVar1 + 3) = 0x7461626d6f436e69;
      uStack_4 = 1;
      uStack_58 = 0;
      piStack_54 = (int *)0x0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_60 = CONCAT44(puVar1,puVar1 + 3);
      puStack_8 = auStack_70;
      uStack_88 = CONCAT44(1,puStack_8);
      unnamed_function_5351(param1,&uStack_88);
      piVar3 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uStack_c = 0x1c;
      uStack_10 = 0x151d66;
      uStack_3c = 1;
      uVar2 = *(undefined4 *)(param1 + 0x150);
      auStack_70[0] = 0x154105;
      uStack_58 = 0;
      piStack_54 = (int *)0x0;
      uStack_68 = CONCAT71(uStack_68._1_7_,2);
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      puStack_40 = auStack_70;
      uStack_60 = *(undefined8 *)(param1 + 0x28);
      uStack_90 = CONCAT44(1,puStack_40);
      unnamed_function_5756(auStack_38,&uStack_90);
      uStack_98 = CONCAT44(uStack_c,uStack_10);
      unnamed_function_5370(uVar2,0x13000033,&uStack_98,auStack_38);
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar4 = piStack_1c[2];
        if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar4 = piStack_24[2];
        if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      piVar3 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    if (*(int *)(param1 + 0x180) != 0) {
      unnamed_function_6985(*(int *)(param1 + 0x180));
    }
    uVar2 = *(undefined4 *)(param1 + 4);
    piVar3 = *(int **)(param1 + 8);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 2;
    }
    iStack_74 = 0x195a88;
    uStack_78 = 0x1c4d;
    apuStack_80[0] = (undefined4 *)export::_Znwm(8);
    apuStack_80[0][1] = piVar3;
    *apuStack_80[0] = uVar2;
    uVar2 = unnamed_function_6984(apuStack_80,5000.0);
    *(undefined4 *)(param1 + 0x180) = uVar2;
    if (*(uint *)(iStack_74 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(apuStack_80[0]);
    }
    if ((piVar3 != (int *)0x0) &&
       ((iVar4 = piVar3[2], iVar4 == 0 || (piVar3[2] = iVar4 + -1, iVar4 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F6034   WASM index 6034  Address 0x80609110 */

void unnamed_function_6034(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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



/* F6035   WASM index 6035  Address 0x80609191 */

void unnamed_function_6035(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  int iVar3;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param1 + 0x180) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x180));
    *(undefined4 *)(param1 + 0x180) = 0;
  }
  if (*(char *)(param1 + 0x31) == '\x01') {
    *(undefined1 *)(param1 + 0x31) = 0;
    uStack_68 = 0;
    auStack_70[0] = CONCAT31(auStack_70[0]._1_3_,3);
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar2 + 0x17) = 8;
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined8 *)(puVar2 + 3) = 0x7461626d6f436e69;
    uStack_4 = 1;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60 = CONCAT44(puVar2,puVar2 + 3);
    puStack_8 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_8);
    unnamed_function_5351(param1,&uStack_78);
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
    piVar1 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0x24) == '\x01') {
      uStack_c = 0x1a;
      uStack_10 = 0x153d60;
      uStack_3c = 1;
      param1_00 = *(undefined4 *)(param1 + 0x150);
      auStack_70[0] = 0x154105;
      uStack_58 = 0;
      piStack_54 = (int *)0x0;
      uStack_68 = CONCAT71(uStack_68._1_7_,2);
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      puStack_40 = auStack_70;
      uStack_60 = *(undefined8 *)(param1 + 0x28);
      uStack_80 = CONCAT44(1,puStack_40);
      unnamed_function_5756(auStack_38,&uStack_80);
      uStack_88 = CONCAT44(uStack_c,uStack_10);
      unnamed_function_5370(param1_00,0x13000034,&uStack_88,auStack_38);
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
      if ((piStack_24 != (int *)0x0) &&
         (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar3 = piStack_24[2];
        if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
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
    }
  }
  return;
}



/* F6036   WASM index 6036  Address 0x8060960b */

void unnamed_function_6036(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  dVar3 = unnamed_function_7049();
  *(double *)(param1 + 0x40) = FLOOR(dVar3);
  uStack_28 = 0;
  auStack_30[0] = 3;
  piStack_1c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_1c + 0x17) = 9;
  *piStack_1c = 0x174328;
  piStack_1c[1] = 0;
  piStack_1c[2] = 0;
  *(undefined1 *)((int)piStack_1c + 0x15) = 0;
  *(undefined1 *)(piStack_1c + 5) = uRam0013cc21;
  *(undefined8 *)(piStack_1c + 3) = uRam0013cc19;
  uStack_4 = 1;
  _auStack_18 = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  puStack_8 = auStack_30;
  uStack_40 = CONCAT44(1,puStack_8);
  unnamed_function_5351(param1,&uStack_40);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x184) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x184));
    *(undefined4 *)(param1 + 0x184) = 0;
  }
  uStack_38 = *(undefined4 *)(param1 + 4);
  iStack_34 = *(int *)(param1 + 8);
  uStack_48 = *(undefined8 *)(param1 + 4);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 8) = *(int *)(iStack_34 + 8) + 1;
  }
  unnamed_function_6037(&uStack_48);
  return;
}



/* F6037   WASM index 6037  Address 0x80609817 */

void unnamed_function_6037(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int *param1_00;
  int iVar3;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  param1_00 = (int *)param1[1];
  if (param1_00 != (int *)0x0) {
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1_00);
    if (piVar1 != (int *)0x0) {
      iVar3 = *param1;
      if (iVar3 != 0) {
        param1_00[2] = param1_00[2] + 1;
        iStack_4 = 0x195a68;
        uStack_8 = 0x1c4e;
        apiStack_10[0] = (int *)export::_Znwm(8);
        apiStack_10[0][1] = (int)param1_00;
        *apiStack_10[0] = iVar3;
        uVar2 = unnamed_function_6984(apiStack_10,1000.0);
        *(undefined4 *)(iVar3 + 0x184) = uVar2;
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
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
    iVar3 = param1_00[2];
    if ((iVar3 == 0) || (param1_00[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*param1_00 + 0x10) * 4))(param1_00);
    }
  }
  return;
}



/* F6038   WASM index 6038  Address 0x80609925 */

void unnamed_function_6038(int *param1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined8 *puVar5;
  double dVar6;
  int *param1_00;
  int *piVar7;
  int iVar8;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 *puStack_14;
  longlong lStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = (int *)((int *)*param1)[1];
  if (param1_00 != (int *)0x0) {
    piVar7 = *(int **)*param1;
    param1_00[2] = param1_00[2] + 1;
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1_00);
    if (piVar3 != (int *)0x0) {
      if (piVar7 != (int *)0x0) {
        piVar7[0x61] = 0;
        param1_00[2] = param1_00[2] + 1;
        uStack_48 = CONCAT44(param1_00,piVar7);
        piStack_8 = piVar7;
        piStack_4 = param1_00;
        unnamed_function_6037(&uStack_48);
        if (((((char)piVar7[9] == '\x01') && ((char)piVar7[0xc] == '\0')) &&
            ((char)piVar7[0x62] == '\0')) &&
           (dVar6 = unnamed_function_7049(), 15000.0 <= FLOOR(dVar6) - *(double *)(piVar7 + 0x10)))
        {
          unnamed_function_7048(2,0x13cf6c,0);
          *(undefined1 *)(piVar7 + 0x62) = 1;
          puStack_14 = (undefined8 *)export::_Znwm(0x10);
          *(undefined1 *)((int)puStack_14 + 0xf) = 0;
          *puStack_14 = CONCAT17(uRam00144e8c,uRam00144e85);
          *(ulonglong *)((int)puStack_14 + 7) = CONCAT71(uRam00144e8d,uRam00144e8c);
          lStack_10 = -0x7fffffeffffffff1;
          uStack_38 = 0;
          auStack_40[0] = 3;
          piVar4 = (int *)export::_Znwm(0x18);
          *piVar4 = 0x174328;
          piVar4[1] = 0;
          piVar4[2] = 0;
          puVar5 = (undefined8 *)export::_Znwm(0x40);
          auVar1._14_2_ = uRam0016a7da;
          auVar1._0_14_ = auRam0016a7cc;
          *(undefined1 (*) [16])(puVar5 + 5) = auVar1;
          *(ulonglong *)((int)puVar5 + 0x36) = CONCAT62(uRam0016a7dc,uRam0016a7da);
          *(undefined1 (*) [16])(puVar5 + 3) = auRam0016a7bc;
          *(undefined1 (*) [16])(puVar5 + 1) = auRam0016a7ac;
          *puVar5 = uRam0016a7a4;
          piVar4[4] = 0x3e;
          piVar4[5] = -0x7fffffc0;
          piVar4[3] = (int)puVar5;
          *(undefined1 *)((int)puVar5 + 0x3e) = 0;
          _auStack_28 = ZEXT816(0);
          piStack_30 = piVar4 + 3;
          piStack_2c = piVar4;
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x1c) * 4))(piVar7,&puStack_14,auStack_40);
          piVar7 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar2 = auStack_28._4_4_;
          if (((int *)auStack_28._4_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
            iVar8 = *(int *)(uVar2 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
            }
          }
          piVar7 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          if (lStack_10 < 0) {
            unnamed_function_14769(puStack_14);
          }
        }
      }
      iVar8 = piVar3[1];
      piVar3[1] = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar8 = piVar3[2];
        if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    iVar8 = param1_00[2];
    if ((iVar8 == 0) || (param1_00[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*param1_00 + 0x10) * 4))(param1_00);
    }
  }
  return;
}



/* F6039   WASM index 6039  Address 0x80609c80 */

void unnamed_function_6039(int param1,double param2,double param3,double param4,char *param5)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 auStack_100 [2];
  undefined1 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  char cStack_68;
  undefined4 uStack_67;
  undefined3 uStack_63;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined3 uStack_4;
  
  piVar3 = (int *)0x0;
  piVar4 = (int *)0x0;
  piVar1 = (int *)0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_60 = 0;
  cStack_68 = *param5;
  if (cStack_68 == '\0') {
    if (*(char *)(param1 + 0x158) != '\x05') {
      cStack_68 = '\x02';
      goto code_r0x80609dcd;
    }
    uStack_c = 5;
    uStack_10 = 0x144479;
    uStack_108 = 0x500144479;
    pcVar2 = (char *)unnamed_function_7014(param1 + 0x158,&uStack_108);
    uStack_8._0_3_ = (undefined3)*(undefined4 *)(pcVar2 + 1);
    uStack_8._3_1_ = (undefined1)*(undefined4 *)(pcVar2 + 4);
    uStack_4 = (undefined3)((uint)*(undefined4 *)(pcVar2 + 4) >> 8);
    uStack_58 = *(undefined4 *)(pcVar2 + 0x10);
    uStack_60 = *(undefined8 *)(pcVar2 + 8);
    cStack_68 = *pcVar2;
    piVar3 = *(int **)(pcVar2 + 0x14);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    uStack_50 = *(undefined4 *)(pcVar2 + 0x18);
    piVar4 = *(int **)(pcVar2 + 0x1c);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    uStack_48 = *(undefined4 *)(pcVar2 + 0x20);
    piVar5 = *(int **)(pcVar2 + 0x24);
  }
  else {
    uStack_4 = (undefined3)((uint)*(undefined4 *)(param5 + 4) >> 8);
    uStack_8 = *(undefined4 *)(param5 + 1);
    uStack_58 = *(undefined4 *)(param5 + 0x10);
    uStack_60 = *(undefined8 *)(param5 + 8);
    piVar3 = *(int **)(param5 + 0x14);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    uStack_50 = *(undefined4 *)(param5 + 0x18);
    piVar4 = *(int **)(param5 + 0x1c);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    uStack_48 = *(undefined4 *)(param5 + 0x20);
    piVar5 = *(int **)(param5 + 0x24);
  }
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
    piVar1 = piVar5;
  }
code_r0x80609dcd:
  uStack_e8 = 0;
  uStack_f8 = 2;
  auStack_100[0] = 0x12f853;
  auStack_e0 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_c8 = 2;
  uStack_d0 = 0x12f06b;
  auStack_b0 = ZEXT816(0);
  uStack_88 = 0;
  uStack_98 = 2;
  uStack_a0 = 0x12e198;
  auStack_80 = ZEXT816(0);
  uStack_70 = 0x144479;
  uStack_67 = uStack_8;
  uStack_63 = uStack_4;
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  uStack_3c = 4;
  puStack_40 = auStack_100;
  uStack_110 = CONCAT44(4,puStack_40);
  dStack_f0 = param2;
  dStack_c0 = param3;
  dStack_90 = param4;
  piStack_54 = piVar3;
  piStack_4c = piVar4;
  piStack_44 = piVar1;
  unnamed_function_5756(auStack_38,&uStack_110);
  unnamed_function_240(param1 + 0x158,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piStack_1c[2];
    if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piStack_24[2];
    if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  iVar6 = 0xc0;
  do {
    piVar5 = *(int **)((int)auStack_100 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_110 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_114 + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F6040   WASM index 6040  Address 0x8060a261 */

void unnamed_function_6040(undefined4 param1)

{
  unnamed_function_5361(param1);
  return;
}



/* F6041   WASM index 6041  Address 0x8060a26a */

void unnamed_function_6041(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auVar10 [16];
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
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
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
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param1 + 0x184) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x184));
    *(undefined4 *)(param1 + 0x184) = 0;
  }
  *(undefined1 *)(param1 + 0x48) = 1;
  uStack_c0 = 0;
  auStack_c8[0] = CONCAT31(auStack_c8[0]._1_3_,3);
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar2 + 0x17) = 8;
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 *)(puVar2 + 5) = 0;
  *(undefined8 *)(puVar2 + 3) = 0x676e69736f6c635f;
  uStack_4 = 1;
  uStack_b0 = 0;
  piStack_ac = (int *)0x0;
  uStack_a8 = 0;
  piStack_a4 = (int *)0x0;
  uStack_b8 = CONCAT44(puVar2,puVar2 + 3);
  puStack_8 = auStack_c8;
  uStack_d0 = CONCAT44(1,puStack_8);
  unnamed_function_5351(param1,&uStack_d0);
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x24) == '\x01') {
    if (*(int *)(param1 + 0x180) != 0) {
      unnamed_function_6985(*(int *)(param1 + 0x180));
      *(undefined4 *)(param1 + 0x180) = 0;
    }
    *(undefined1 *)(param1 + 0x24) = 0;
    uStack_c0 = 0;
    auStack_c8[0] = CONCAT31(auStack_c8[0]._1_3_,3);
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar2 + 0x17) = 5;
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 *)((int)puVar2 + 0x11) = 0;
    *(undefined1 *)(puVar2 + 4) = uRam00141253;
    puVar2[3] = uRam0014124f;
    uStack_c = 1;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_b8 = CONCAT44(puVar2,puVar2 + 3);
    puStack_10 = auStack_c8;
    uStack_d8 = CONCAT44(1,puStack_10);
    unnamed_function_5351(param1,&uStack_d8);
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((*(int *)(param1 + 0x1c) != 0) && (*(char *)(param1 + 0x158) == '\x05')) {
      uStack_14 = 1;
      uStack_18 = 0x12f853;
      uStack_e0 = 0x10012f853;
      iVar9 = param1 + 0x158;
      uVar8 = unnamed_function_7014(iVar9,&uStack_e0);
      dVar3 = unnamed_function_5753(uVar8);
      uStack_1c = 1;
      uStack_20 = 0x12e198;
      uStack_e8 = 0x10012e198;
      uVar8 = unnamed_function_7014(iVar9,&uStack_e8);
      dVar4 = unnamed_function_5753(uVar8);
      uStack_24 = 1;
      uStack_28 = 0x12f06b;
      uStack_f0 = 0x10012f06b;
      uVar8 = unnamed_function_7014(iVar9,&uStack_f0);
      dVar5 = unnamed_function_5753(uVar8);
      iVar7 = *(int *)(param1 + 0x1c);
      *(undefined1 *)(iVar7 + 0x438) = 0;
      *(undefined1 *)(iVar7 + 0x430) = 0;
      auVar10._0_8_ = dVar3 * 100.0 + 0.5;
      auVar10._8_8_ = dVar4 * 100.0 + 0.5;
      auVar10 = f64x2_floor(auVar10);
      *(undefined1 (*) [16])(iVar7 + 0x418) = auVar10;
      *(double *)(iVar7 + 0x428) = FLOOR(dVar5 * 100.0 + 0.5);
      if (*(char *)(iVar7 + 0x440) == '\0') {
        *(undefined1 *)(iVar7 + 0x440) = 1;
      }
      uStack_2c = 1;
      uStack_30 = 0x12f853;
      uStack_f8 = 0x10012f853;
      uVar8 = unnamed_function_7014(iVar9,&uStack_f8);
      dVar4 = unnamed_function_5753(uVar8);
      uStack_34 = 1;
      uStack_38 = 0x12f06b;
      uStack_100 = 0x10012f06b;
      uVar8 = unnamed_function_7014(iVar9,&uStack_100);
      dVar5 = unnamed_function_5753(uVar8);
      uStack_3c = 1;
      uStack_40 = 0x12e198;
      uStack_108 = 0x10012e198;
      uVar8 = unnamed_function_7014(iVar9,&uStack_108);
      dVar6 = unnamed_function_5753(uVar8);
      uStack_44 = 5;
      uStack_48 = 0x144479;
      uStack_110 = 0x500144479;
      dVar3 = 0.0;
      uVar8 = unnamed_function_7014(iVar9,&uStack_110);
      iVar7 = unnamed_function_5754(uVar8);
      if (iVar7 != 0) {
        uStack_4c = 5;
        uStack_50 = 0x144479;
        uStack_118 = 0x500144479;
        uVar8 = unnamed_function_7014(iVar9,&uStack_118);
        dVar3 = unnamed_function_5753(uVar8);
      }
      iVar9 = *(int *)(param1 + 0x1c);
      *(undefined1 *)(iVar9 + 0x468) = 1;
      *(double *)(iVar9 + 0x460) = dVar3;
      *(double *)(iVar9 + 0x458) = dVar6;
      *(double *)(iVar9 + 0x450) = dVar5;
      *(double *)(iVar9 + 0x448) = dVar4;
      if (*(char *)(iVar9 + 0x470) == '\0') {
        *(undefined1 *)(iVar9 + 0x470) = 1;
      }
      uVar8 = *(undefined4 *)(param1 + 0x1c);
      uStack_c0 = 0;
      auStack_c8[0] = CONCAT31(auStack_c8[0]._1_3_,3);
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar2 + 0x17) = 9;
      *puVar2 = 0x174328;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 *)((int)puVar2 + 0x15) = 0;
      *(undefined1 *)(puVar2 + 5) = uRam00139701;
      *(undefined8 *)(puVar2 + 3) = uRam001396f9;
      uStack_54 = 1;
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      uStack_a8 = 0;
      piStack_a4 = (int *)0x0;
      uStack_b8 = CONCAT44(puVar2,puVar2 + 3);
      puStack_58 = auStack_c8;
      uStack_120 = CONCAT44(1,puStack_58);
      unnamed_function_5491(uVar8,&uStack_120);
      piVar1 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_b8._4_4_;
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar8 = *(undefined4 *)(param1 + 0x1c);
      uStack_c0 = 0;
      auStack_c8[0] = CONCAT31(auStack_c8[0]._1_3_,3);
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar2 + 0x17) = 5;
      *puVar2 = 0x174328;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 *)((int)puVar2 + 0x11) = 0;
      *(undefined1 *)(puVar2 + 4) = uRam001396f7;
      puVar2[3] = uRam001396f3;
      uStack_5c = 1;
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      uStack_a8 = 0;
      piStack_a4 = (int *)0x0;
      uStack_b8 = CONCAT44(puVar2,puVar2 + 3);
      puStack_60 = auStack_c8;
      uStack_128 = CONCAT44(1,puStack_60);
      unnamed_function_5491(uVar8,&uStack_128);
      piVar1 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_b8._4_4_;
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    uStack_64 = 0x14;
    uStack_68 = 0x1508f0;
    uStack_94 = 1;
    uVar8 = *(undefined4 *)(param1 + 0x150);
    auStack_c8[0] = 0x153fd3;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_c0 = CONCAT71(uStack_c0._1_7_,2);
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    puStack_98 = auStack_c8;
    uStack_b8 = *(undefined8 *)(param1 + 0x28);
    uStack_130 = CONCAT44(1,puStack_98);
    unnamed_function_5756(auStack_90,&uStack_130);
    uStack_138 = CONCAT44(uStack_64,uStack_68);
    unnamed_function_5370(uVar8,0x13000002,&uStack_138,auStack_90);
    if ((piStack_6c != (int *)0x0) &&
       (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar9 = piStack_6c[2];
      if ((iVar9 == 0) || (piStack_6c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar9 = piStack_74[2];
      if ((iVar9 == 0) || (piStack_74[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar9 = piStack_7c[2];
      if ((iVar9 == 0) || (piStack_7c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar9 = piStack_9c[1], piStack_9c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x150) + 0x1c) * 4))
              (*(int **)(param1 + 0x150));
  }
  return;
}



/* F6042   WASM index 6042  Address 0x8060ae66 */

void unnamed_function_6042(int *param1,int param2,double param3)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param2 + 0x14) != 0) {
    iVar1 = *(int *)(param2 + 0x14) << 3;
    piVar2 = *(int **)(param2 + 0x10);
    do {
      if (param3 == *(double *)(*piVar2 + 0x28)) {
        *param1 = *piVar2;
        iVar1 = piVar2[1];
        param1[1] = iVar1;
        if (iVar1 == 0) {
          return;
        }
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        return;
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  param1[0] = 0;
  param1[1] = 0;
  return;
}



/* F6043   WASM index 6043  Address 0x8060aeda */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_6043(int param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *******pppppppuVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  int iStack_258;
  int iStack_254;
  int iStack_250;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  int iStack_23c;
  int iStack_238;
  undefined4 *******pppppppuStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_190;
  int aiStack_18c [3];
  undefined1 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  char cStack_120;
  undefined4 uStack_11f;
  undefined3 uStack_11b;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uVar11 = 0;
  uVar12 = 0;
  uVar13 = 0;
  cVar5 = '\0';
  uVar15 = 0;
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar6;
  auStack_10 = (undefined1  [4])(puVar6 + 3);
  for (piVar9 = *(int **)(param1 + 0x138); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    if (*(char *)((int)piVar9 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_60,piVar9[2],piVar9[3]);
    }
    else {
      iStack_58 = piVar9[4];
      uStack_60 = *(undefined8 *)(piVar9 + 2);
    }
    uStack_48 = 0;
    uStack_50 = 3;
    puStack_3c = (undefined4 *)export::_Znwm(0x18);
    *puStack_3c = 0x174328;
    *(undefined8 *)(puStack_3c + 1) = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    puStack_3c[5] = iStack_58;
    *(undefined8 *)(puStack_3c + 3) = uStack_60;
    puStack_40 = puStack_3c + 3;
    uStack_60 = 0;
    iStack_58 = 0;
    uStack_1c0 = 0;
    auStack_1e0._1_7_ = uStack_4f;
    auStack_1e0[0] = uStack_50;
    auStack_1e0._8_8_ = uStack_48;
    auStack_1d0._4_4_ = puStack_3c;
    auStack_1d0._0_4_ = puStack_40;
    auStack_1d0._8_8_ = 0;
    unnamed_function_7013(&uStack_28,auStack_1e0);
    if (iStack_58 < 0) {
      unnamed_function_14769((undefined4)uStack_60);
    }
  }
  uStack_64 = 0xb;
  uStack_68 = 0x12ff06;
  aiStack_18c[1] = 0x146554;
  uStack_170 = 0;
  uStack_180 = 2;
  auStack_168 = ZEXT816(0);
  dStack_178 = (double)*(uint *)(param1 + 0xc);
  uStack_158 = 0x1460d2;
  if (*(char *)(param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_90,*(undefined4 *)(param1 + 0x10),*(undefined4 *)(param1 + 0x14));
  }
  else {
    uStack_88 = *(undefined4 *)(param1 + 0x18);
    uStack_90 = *(undefined8 *)(param1 + 0x10);
  }
  uStack_148 = 0;
  uStack_150 = 3;
  puStack_13c = (undefined4 *)export::_Znwm(0x18);
  *puStack_13c = 0x174328;
  *(undefined8 *)(puStack_13c + 1) = 0;
  *(undefined8 *)(puStack_13c + 3) = uStack_90;
  puStack_13c[5] = uStack_88;
  auStack_138 = ZEXT816(0);
  puStack_140 = puStack_13c + 3;
  iVar10 = *(int *)(param1 + 0x1c);
  if (iVar10 == 0) {
    aiStack_18c[0]._0_3_ = 0;
    uStack_190 = 0;
code_r0x8060b247:
    iStack_10c = 0;
    iStack_104 = 0;
  }
  else {
    cVar5 = *(char *)(iVar10 + 0xde8);
    if (cVar5 == '\0') {
      uVar15 = *(undefined8 *)(iVar10 + 0x28);
      cVar5 = '\x02';
      goto code_r0x8060b247;
    }
    aiStack_18c[0]._0_3_ = (undefined3)((uint)*(undefined4 *)(iVar10 + 0xdec) >> 8);
    uStack_190 = *(undefined4 *)(iVar10 + 0xde9);
    uVar11 = *(undefined4 *)(iVar10 + 0xdf8);
    uVar15 = *(undefined8 *)(iVar10 + 0xdf0);
    iStack_10c = *(int *)(iVar10 + 0xdfc);
    if (iStack_10c != 0) {
      *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
    }
    uVar12 = *(undefined4 *)(iVar10 + 0xe00);
    iStack_104 = *(int *)(iVar10 + 0xe04);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
    uVar13 = *(undefined4 *)(iVar10 + 0xe08);
    iStack_fc = *(int *)(iVar10 + 0xe0c);
    if (iStack_fc != 0) {
      *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
      goto code_r0x8060b255;
    }
  }
  iStack_fc = 0;
code_r0x8060b255:
  uStack_128 = 0x14792a;
  uStack_11f = uStack_190;
  uStack_11b = (undefined3)aiStack_18c[0];
  uStack_1a0 = 0;
  piStack_19c = (int *)0x0;
  uStack_1b0 = 0;
  uStack_1a8 = 0;
  piStack_1a4 = (int *)0x0;
  uStack_1b8 = 5;
  cStack_120 = cVar5;
  uStack_118 = uVar15;
  uStack_110 = uVar11;
  uStack_108 = uVar12;
  uStack_100 = uVar13;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x174360;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_198 = CONCAT44(puVar6,puVar6 + 3);
  iVar10 = -0x44;
code_r0x8060b33f:
  uVar11 = *(undefined4 *)(iVar10 + 0x195a2c);
  piVar9 = *(int **)(param1 + 0xe0);
  uStack_1f4 = uVar11;
  if (piVar9 != (int *)0x0) {
    uVar7 = unnamed_function_14745(uVar11);
    piVar4 = (int *)(param1 + 0xe0);
    do {
      uVar18 = (uint)*(char *)((int)piVar9 + 0x1b);
      piVar16 = (int *)piVar9[4];
      if (-1 < (int)uVar18) {
        piVar16 = piVar9 + 4;
      }
      uVar20 = piVar9[5];
      if (-1 < (int)uVar18) {
        uVar20 = uVar18;
      }
      uVar18 = uVar7;
      if (uVar20 <= uVar7) {
        uVar18 = uVar20;
      }
      iVar17 = unnamed_function_14743(piVar16,uVar11,uVar18);
      piVar16 = piVar9;
      if (iVar17 == 0) {
        if (uVar20 == uVar7) {
          piVar3 = (int *)*piVar9;
          goto joined_r0x8060b3e4;
        }
        if (uVar20 < uVar7) goto code_r0x8060b512;
      }
      else if (iVar17 < 1) {
code_r0x8060b512:
        piVar9 = piVar9 + 1;
        piVar16 = piVar4;
      }
      piVar9 = (int *)*piVar9;
      piVar4 = piVar16;
    } while (piVar9 != (int *)0x0);
  }
  goto code_r0x8060b525;
joined_r0x8060b3e4:
  piVar2 = piVar3;
  if (piVar2 == (int *)0x0) goto code_r0x8060b450;
  uVar18 = (uint)*(char *)((int)piVar2 + 0x1b);
  iVar17 = piVar2[4];
  if (-1 < (int)uVar18) {
    iVar17 = (int)(piVar2 + 4);
  }
  uVar20 = piVar2[5];
  if (-1 < (int)uVar18) {
    uVar20 = uVar18;
  }
  uVar18 = uVar7;
  if (uVar20 <= uVar7) {
    uVar18 = uVar20;
  }
  iVar17 = unnamed_function_14743(iVar17,uVar11,uVar18);
  piVar3 = piVar2;
  if (iVar17 == 0) {
    if (uVar20 < uVar7) goto code_r0x8060b43d;
  }
  else if (iVar17 < 0) {
code_r0x8060b43d:
    piVar3 = piVar2 + 1;
    piVar2 = piVar16;
  }
  piVar3 = (int *)*piVar3;
  piVar16 = piVar2;
  goto joined_r0x8060b3e4;
code_r0x8060b450:
  for (piVar9 = (int *)piVar9[1]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    uVar18 = (uint)*(char *)((int)piVar9 + 0x1b);
    iVar17 = piVar9[4];
    if (-1 < (int)uVar18) {
      iVar17 = (int)(piVar9 + 4);
    }
    uVar20 = piVar9[5];
    if (-1 < (int)uVar18) {
      uVar20 = uVar18;
    }
    uVar18 = uVar7;
    if (uVar20 <= uVar7) {
      uVar18 = uVar20;
    }
    iVar17 = unnamed_function_14743(iVar17,uVar11,uVar18);
    piVar3 = piVar9;
    if (iVar17 == 0) {
      if (uVar20 <= uVar7) goto code_r0x8060b4b0;
    }
    else if (iVar17 < 1) {
code_r0x8060b4b0:
      piVar9 = piVar9 + 1;
      piVar3 = piVar4;
    }
    piVar4 = piVar3;
  }
  if (piVar16 == piVar4) {
code_r0x8060b525:
    iVar17 = 0;
  }
  else {
    iVar17 = 0;
    do {
      piVar9 = (int *)piVar16[1];
      piVar3 = piVar16;
      if ((int *)piVar16[1] == (int *)0x0) {
        do {
          piVar16 = (int *)piVar3[2];
          bVar1 = piVar3 != (int *)*piVar16;
          piVar3 = piVar16;
        } while (bVar1);
      }
      else {
        do {
          piVar16 = piVar9;
          piVar9 = (int *)*piVar16;
        } while ((int *)*piVar16 != (int *)0x0);
      }
      iVar17 = iVar17 + 1;
    } while (piVar16 != piVar4);
  }
  uVar11 = uStack_1f4;
  if (iVar17 == 0) {
    uStack_1fc = uStack_1f4;
    uStack_1f8 = unnamed_function_14745(uStack_1f4);
    uVar7 = unnamed_function_14745(uVar11);
    if (0x7fffffee < uVar7) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar7 < 0xb) {
      uStack_22c = CONCAT13((char)uVar7,(undefined3)uStack_22c);
      pppppppuVar8 = &pppppppuStack_234;
    }
    else {
      pppppppuVar8 = (undefined4 *******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_22c = (uVar7 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_234 = pppppppuVar8;
      uStack_230 = uVar7;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,uVar11,pppppppuVar8);
    }
    *(undefined1 *)(uVar7 + (int)pppppppuVar8) = 0;
    unnamed_function_5346(&uStack_228,param1,&pppppppuStack_234);
    uStack_270 = CONCAT44(uStack_1f8,uStack_1fc);
    uStack_298 = uStack_228;
    auStack_290 = auStack_220;
    auStack_280 = auStack_210;
    unnamed_function_7016(&uStack_1b8,&uStack_270,&uStack_298);
    if (uStack_22c < 0) {
      unnamed_function_14769(pppppppuStack_234);
    }
  }
  iVar10 = iVar10 + 4;
  if (iVar10 == 0) {
    piVar9 = (int *)0x1c0b84;
    if (*(char *)(param1 + 0xe8) == '\x05') {
      piVar9 = *(int **)(param1 + 0x108);
    }
    iVar10 = piVar9[1];
    if (iVar10 != 0) {
      iVar14 = *piVar9;
      iVar17 = 0;
      do {
        piVar9 = (int *)(iVar17 + iVar14);
        uStack_268 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),0);
        uStack_260 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),8);
        iStack_258 = piVar9[8];
        iStack_254 = piVar9[9];
        iVar19 = (int)*(char *)((int)piVar9 + 0xb);
        iStack_238 = piVar9[1];
        if (-1 < iVar19) {
          iStack_238 = iVar19;
        }
        iStack_23c = *piVar9;
        if (-1 < iVar19) {
          iStack_23c = (int)piVar9;
        }
        if (iStack_254 != 0) {
          *(int *)(iStack_254 + 4) = *(int *)(iStack_254 + 4) + 1;
        }
        iStack_250 = piVar9[10];
        iStack_24c = piVar9[0xb];
        uVar15 = *(undefined8 *)(piVar9 + 10);
        if (iStack_24c != 0) {
          *(int *)(iStack_24c + 4) = *(int *)(iStack_24c + 4) + 1;
        }
        iStack_248 = piVar9[0xc];
        iStack_244 = piVar9[0xd];
        if (iStack_244 != 0) {
          *(int *)(iStack_244 + 4) = *(int *)(iStack_244 + 4) + 1;
        }
        uStack_2a0 = CONCAT44(iStack_238,iStack_23c);
        uStack_2c8 = uStack_268;
        auStack_2c0._8_4_ = iStack_258;
        auStack_2c0._0_8_ = uStack_260;
        auStack_2c0._12_4_ = iStack_254;
        auStack_2b0._8_4_ = iStack_248;
        auStack_2b0._0_8_ = uVar15;
        auStack_2b0._12_4_ = iStack_244;
        unnamed_function_7016(&uStack_1b8,&uStack_2a0,&uStack_2c8);
        iVar17 = iVar17 + 0x38;
      } while (iVar10 * 0x38 != iVar17);
    }
    uStack_d0 = uStack_198;
    uStack_f8 = 0x135fc6;
    uStack_c8 = 0x135f27;
    auStack_f0._1_7_ = uStack_1b7;
    auStack_f0[0] = uStack_1b8;
    auStack_f0._8_8_ = uStack_1b0;
    auStack_e0._4_4_ = piStack_1a4;
    auStack_e0._0_4_ = uStack_1a8;
    auStack_e0._8_4_ = uStack_1a0;
    auStack_e0._12_4_ = piStack_19c;
    uStack_1a8 = 0;
    piStack_1a4 = (int *)0x0;
    uStack_1a0 = 0;
    piStack_19c = (int *)0x0;
    uStack_198 = 0;
    auStack_c0._1_7_ = uStack_27;
    auStack_c0[0] = uStack_28;
    auStack_c0._8_8_ = uStack_20;
    uStack_b0 = uStack_18;
    piStack_ac = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_a8 = auStack_10;
    iStack_a4 = auStack_c._0_4_;
    if (auStack_c._0_4_ != 0) {
      *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
    }
    uStack_a0 = auStack_c._4_4_;
    iStack_9c = auStack_c._8_4_;
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
    uStack_94 = 5;
    piStack_98 = aiStack_18c + 1;
    uStack_1e8 = CONCAT44(5,piStack_98);
    unnamed_function_5756(&uStack_90,&uStack_1e8);
    uStack_1f0 = CONCAT44(uStack_64,uStack_68);
    unnamed_function_6993(&uStack_1f0,&uStack_90);
    if ((piStack_6c != (int *)0x0) &&
       (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar10 = piStack_6c[2];
      if ((iVar10 == 0) || (piStack_6c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar10 = piStack_74[1], piStack_74[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar10 = piStack_74[2];
      if ((iVar10 == 0) || (piStack_74[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar10 = piStack_7c[2];
      if ((iVar10 == 0) || (piStack_7c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    iVar10 = 0xf0;
    do {
      piVar9 = *(int **)((int)aiStack_18c + iVar10);
      if ((piVar9 != (int *)0x0) && (iVar17 = piVar9[1], piVar9[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = *(int **)((int)&uStack_198 + iVar10 + 4);
      if ((piVar9 != (int *)0x0) && (iVar17 = piVar9[1], piVar9[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = *(int **)((int)&piStack_19c + iVar10);
      if ((piVar9 != (int *)0x0) && (iVar17 = piVar9[1], piVar9[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar10 = iVar10 + -0x30;
    } while (iVar10 != 0);
    piVar9 = uStack_198._4_4_;
    if ((uStack_198._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uStack_198._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar10 = piStack_19c[1], piStack_19c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar10 = piStack_1a4[1], piStack_1a4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar11 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    uVar11 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar9 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    return;
  }
  goto code_r0x8060b33f;
}



/* F6044   WASM index 6044  Address 0x8060bd02 */

void unnamed_function_6044(undefined4 param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param3_00;
  undefined4 param4;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  param3_00 = 0x1c0b90;
  if (*pcVar1 == '\x03') {
    param3_00 = *(undefined4 *)(pcVar1 + 0x10);
  }
  pcVar1 = (char *)unnamed_function_7012(param3,1);
  param4 = 0x1c0b90;
  if (*pcVar1 == '\x03') {
    param4 = *(undefined4 *)(pcVar1 + 0x10);
  }
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_6045(param1,param2,param3_00,param4,0,auStack_28,0);
  return;
}



/* F6045   WASM index 6045  Address 0x8060bd9b */

void unnamed_function_6045
               (undefined4 *param1,undefined4 param2,undefined8 *param3,undefined8 *param4,
               undefined4 param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined8 uStack_94;
  int iStack_8c;
  undefined1 uStack_88;
  undefined8 uStack_84;
  int iStack_7c;
  undefined1 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 (*pauStack_40) [16];
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined1 (*pauStack_10) [16];
  undefined4 uStack_c;
  int iStack_8;
  
  uVar8 = 0;
  uVar13 = 0;
  if (param7 == 0) {
    uVar11 = (uint)*(char *)((int)param3 + 0xb);
    uVar14 = *(uint *)((int)param3 + 4);
    if (-1 < (int)uVar11) {
      uVar14 = uVar11;
    }
    if (uVar14 != 0) {
      puVar7 = *(undefined8 **)param3;
      if (-1 < (int)uVar11) {
        puVar7 = param3;
      }
      do {
        iVar10 = 1;
        uVar12 = (uint)(char)*(byte *)(uVar8 + (int)puVar7);
        if ((int)uVar12 < 0) {
          if ((uVar12 & 0xe0) == 0xc0) {
            iVar4 = 2;
          }
          else if ((*(byte *)(uVar8 + (int)puVar7) & 0xf0) == 0xe0) {
            iVar4 = 3;
          }
          else {
            iVar10 = 2;
            bVar1 = (uVar12 & 0xf8) != 0xf0;
            if (bVar1) {
              iVar10 = 1;
            }
            iVar4 = 4;
            if (bVar1) {
              iVar4 = 1;
            }
          }
        }
        else {
          iVar4 = 1;
        }
        uVar13 = iVar10 + uVar13;
        uVar8 = iVar4 + uVar8;
      } while (uVar8 < uVar14);
      if (3 < uVar13) {
        uVar8 = 0;
        puVar7 = *(undefined8 **)param3;
        if (-1 < (int)uVar11) {
          puVar7 = param3;
        }
        uVar13 = 0;
        do {
          iVar10 = 1;
          uVar11 = (uint)(char)*(byte *)((int)puVar7 + uVar13);
          if ((int)uVar11 < 0) {
            if ((uVar11 & 0xe0) == 0xc0) {
              iVar4 = 2;
            }
            else if ((*(byte *)((int)puVar7 + uVar13) & 0xf0) == 0xe0) {
              iVar4 = 3;
            }
            else {
              iVar10 = 2;
              bVar1 = (uVar11 & 0xf8) != 0xf0;
              if (bVar1) {
                iVar10 = 1;
              }
              iVar4 = 4;
              if (bVar1) {
                iVar4 = 1;
              }
            }
          }
          else {
            iVar4 = 1;
          }
          uVar8 = iVar10 + uVar8;
          uVar13 = iVar4 + uVar13;
        } while (uVar13 < uVar14);
        if (uVar8 < 0x21) {
          uVar13 = 0;
          uVar14 = (uint)*(char *)((int)param4 + 0xb);
          uVar8 = *(uint *)((int)param4 + 4);
          if (-1 < (int)uVar14) {
            uVar8 = uVar14;
          }
          if (uVar8 == 0) {
code_r0x8060c0ad:
            pauVar6 = (undefined1 (*) [16])export::_Znwm(0x30);
            pauVar6[2][1] = 0;
            pauVar6[2][0] = uRam00168080;
            pauVar6[1] = auRam00168070;
            *pauVar6 = auRam00168060;
            puVar5 = (undefined4 *)export::_Znwm(0x68);
            *puVar5 = 0x17430c;
            *(undefined8 *)(puVar5 + 1) = 0;
            memory_fill(0,0x58,0,puVar5 + 4);
            param1[1] = puVar5;
            *param1 = puVar5 + 4;
            uStack_c = 0x21;
            iStack_8 = -0x7fffffd0;
            pauStack_10 = pauVar6;
            unnamed_function_244(param1,&pauStack_10);
            if (-1 < iStack_8) {
              return;
            }
            unnamed_function_14769(pauStack_10);
            return;
          }
          puVar7 = *(undefined8 **)param4;
          if (-1 < (int)uVar14) {
            puVar7 = param4;
          }
          uVar11 = 0;
          do {
            iVar10 = 1;
            uVar12 = (uint)(char)*(byte *)(uVar11 + (int)puVar7);
            if ((int)uVar12 < 0) {
              if ((uVar12 & 0xe0) == 0xc0) {
                iVar4 = 2;
              }
              else if ((*(byte *)(uVar11 + (int)puVar7) & 0xf0) == 0xe0) {
                iVar4 = 3;
              }
              else {
                iVar10 = 2;
                bVar1 = (uVar12 & 0xf8) != 0xf0;
                if (bVar1) {
                  iVar10 = 1;
                }
                iVar4 = 4;
                if (bVar1) {
                  iVar4 = 1;
                }
              }
            }
            else {
              iVar4 = 1;
            }
            uVar13 = iVar10 + uVar13;
            uVar11 = iVar4 + uVar11;
          } while (uVar11 < uVar8);
          if (uVar13 < 8) goto code_r0x8060c0ad;
          uVar13 = 0;
          puVar7 = *(undefined8 **)param4;
          if (-1 < (int)uVar14) {
            puVar7 = param4;
          }
          uVar14 = 0;
          do {
            iVar10 = 1;
            uVar11 = (uint)(char)*(byte *)((int)puVar7 + uVar14);
            if ((int)uVar11 < 0) {
              if ((uVar11 & 0xe0) == 0xc0) {
                iVar4 = 2;
              }
              else if ((*(byte *)((int)puVar7 + uVar14) & 0xf0) == 0xe0) {
                iVar4 = 3;
              }
              else {
                iVar10 = 2;
                bVar1 = (uVar11 & 0xf8) != 0xf0;
                if (bVar1) {
                  iVar10 = 1;
                }
                iVar4 = 4;
                if (bVar1) {
                  iVar4 = 1;
                }
              }
            }
            else {
              iVar4 = 1;
            }
            uVar13 = iVar10 + uVar13;
            uVar14 = iVar4 + uVar14;
          } while (uVar14 < uVar8);
          if (0x20 < uVar13) goto code_r0x8060c0ad;
          goto code_r0x8060c15a;
        }
      }
    }
    pauVar6 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauVar6[2][1] = 0;
    pauVar6[2][0] = uRam001680a2;
    pauVar6[1] = auRam00168092;
    *pauVar6 = auRam00168082;
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = puVar5;
    *param1 = puVar5 + 4;
    uStack_c = 0x21;
    iStack_8 = -0x7fffffd0;
    pauStack_10 = pauVar6;
    unnamed_function_244(param1,&pauStack_10);
    if (iStack_8 < 0) {
      unnamed_function_14769(pauStack_10);
    }
  }
  else {
code_r0x8060c15a:
    uStack_1c = 1;
    uStack_20 = 0x14045a;
    uStack_c8 = 0x10014045a;
    unnamed_function_5520(&piStack_18,&uStack_c8);
    unnamed_function_4331(&uStack_28);
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = puVar5;
    *param1 = puVar5 + 4;
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(&pcStack_30,piStack_18);
    uStack_b0 = uStack_28;
    piStack_ac = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    piStack_a4 = piStack_18;
    piStack_a0 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_9c = *param1;
    iStack_98 = param1[1];
    if (iStack_98 != 0) {
      *(int *)(iStack_98 + 4) = *(int *)(iStack_98 + 4) + 1;
    }
    uStack_a8 = param2;
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_94,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      iStack_8c = *(int *)(param3 + 1);
      uStack_94 = *param3;
    }
    uStack_88 = (undefined1)param7;
    if (*(char *)((int)param4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_84,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
    }
    else {
      iStack_7c = *(int *)(param4 + 1);
      uStack_84 = *param4;
    }
    auStack_70 = *param6;
    uStack_60 = *(undefined4 *)param6[1];
    iStack_5c = *(int *)(param6[1] + 4);
    if (iStack_5c != 0) {
      *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
    }
    uStack_58 = *(undefined4 *)(param6[1] + 8);
    iStack_54 = *(int *)(param6[1] + 0xc);
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    uStack_50 = *(undefined4 *)param6[2];
    iStack_4c = *(int *)(param6[2] + 4);
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    iStack_34 = 0x195f14;
    uStack_38 = 0x1c4f;
    uStack_78 = (undefined1)param5;
    pauVar6 = (undefined1 (*) [16])export::_Znwm(0x68);
    auVar2._4_4_ = piStack_ac;
    auVar2._0_4_ = uStack_b0;
    auVar2._8_4_ = uStack_a8;
    auVar2._12_4_ = piStack_a4;
    *pauVar6 = auVar2;
    *(int **)pauVar6[1] = piStack_a0;
    *(ulonglong *)(pauVar6[1] + 4) = CONCAT44(iStack_98,uStack_9c);
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    piStack_a4 = (int *)0x0;
    piStack_a0 = (int *)0x0;
    uStack_9c = 0;
    iStack_98 = 0;
    if (iStack_8c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar6[1] + 0xc,(undefined4)uStack_94,uStack_94._4_4_);
    }
    else {
      *(int *)(pauVar6[2] + 4) = iStack_8c;
      *(undefined8 *)(pauVar6[1] + 0xc) = uStack_94;
    }
    pauVar6[2][8] = uStack_88;
    if (iStack_7c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar6[2] + 0xc,(undefined4)uStack_84,uStack_84._4_4_);
    }
    else {
      *(int *)(pauVar6[3] + 4) = iStack_7c;
      *(undefined8 *)(pauVar6[2] + 0xc) = uStack_84;
    }
    pcVar3 = pcStack_30;
    pauVar6[3][8] = uStack_78;
    *(undefined4 *)pauVar6[5] = uStack_60;
    *(int *)(pauVar6[5] + 4) = iStack_5c;
    pauVar6[4] = auStack_70;
    if (iStack_5c != 0) {
      *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
    }
    *(undefined4 *)(pauVar6[5] + 8) = uStack_58;
    *(int *)(pauVar6[5] + 0xc) = iStack_54;
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    *(undefined4 *)pauVar6[6] = uStack_50;
    *(int *)(pauVar6[6] + 4) = iStack_4c;
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    pauStack_40 = pauVar6;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\0') {
        (**(code **)((ulonglong)uStack_38 * 4))(&pauStack_40,pcStack_30 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x14) == *(int *)(pcStack_30 + 0x18)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x10,&pauStack_40);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_30 + 0x10) + *(int *)(pcStack_30 + 0x14) * 0x10);
        *puVar7 = CONCAT44(uStack_3c,pauVar6);
        *(uint *)(puVar7 + 1) = uStack_38;
        *(int *)((int)puVar7 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar3 + 0x14) = (int)puVar7 - *(int *)(pcVar3 + 0x10) >> 4;
    }
    uVar9 = *param1;
    iVar10 = param1[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar4 = 0x195f24;
    iStack_b4 = 0x195f24;
    uStack_b8 = 0x1c50;
    puVar5 = (undefined4 *)export::_Znwm(8);
    puVar5[1] = iVar10;
    *puVar5 = uVar9;
    puStack_c0 = puVar5;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\x01') {
        if (pcStack_30[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pauStack_10,*(undefined4 *)(pcStack_30 + 4),*(undefined4 *)(pcStack_30 + 8));
        }
        else {
          iStack_8 = *(int *)(pcStack_30 + 0xc);
          pauStack_10 = (undefined1 (*) [16])*(undefined8 *)(pcStack_30 + 4);
          uStack_c = (undefined4)((ulonglong)*(undefined8 *)(pcStack_30 + 4) >> 0x20);
        }
        unnamed_function_244(puVar5,&pauStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769(pauStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x20) == *(int *)(pcStack_30 + 0x24)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x1c,&puStack_c0);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_30 + 0x1c) + *(int *)(pcStack_30 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x195f24;
        *puVar7 = CONCAT44(uStack_bc,puVar5);
        *(undefined4 *)(puVar7 + 1) = 0x1c50;
        iStack_b4 = 0x1743cc;
        uStack_b8 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_30 + 0x20) = (int)puVar7 - *(int *)(pcStack_30 + 0x1c) >> 4;
      iVar4 = iStack_b4;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_c0);
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(pauStack_40);
    }
    unnamed_function_6047(&uStack_b0);
    if ((piStack_2c != (int *)0x0) &&
       (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar10 = piStack_2c[2];
      if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar10 = piStack_24[2];
      if ((iVar10 == 0) || (piStack_24[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piStack_14[2];
      if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F6046   WASM index 6046  Address 0x8060c821 */

void unnamed_function_6046(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined4 *param1_00;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined8 uStack_6c;
  int iStack_64;
  undefined1 uStack_60;
  undefined8 uStack_5c;
  int iStack_54;
  undefined1 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 (*pauStack_20) [16];
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar8 = (undefined4 *)*param1;
  uStack_80 = (undefined4)*(undefined8 *)(puVar8 + 2);
  uStack_7c = (undefined4)((ulonglong)*(undefined8 *)(puVar8 + 2) >> 0x20);
  iStack_78 = puVar8[4];
  if (iStack_78 != 0) {
    *(int *)(iStack_78 + 4) = *(int *)(iStack_78 + 4) + 1;
  }
  uStack_74 = puVar8[5];
  iStack_70 = puVar8[6];
  if (iStack_70 != 0) {
    *(int *)(iStack_70 + 4) = *(int *)(iStack_70 + 4) + 1;
  }
  if (*(char *)((int)puVar8 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_6c,puVar8[7],puVar8[8]);
  }
  else {
    iStack_64 = puVar8[9];
    uStack_6c = *(undefined8 *)(puVar8 + 7);
  }
  uStack_60 = *(undefined1 *)(puVar8 + 10);
  if (*(char *)((int)puVar8 + 0x37) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_5c,puVar8[0xb],puVar8[0xc]);
  }
  else {
    iStack_54 = puVar8[0xd];
    uStack_5c = *(undefined8 *)(puVar8 + 0xb);
  }
  uStack_50 = *(undefined1 *)(puVar8 + 0xe);
  auStack_48 = *(undefined1 (*) [16])(puVar8 + 0x10);
  uStack_38 = puVar8[0x14];
  iStack_34 = puVar8[0x15];
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  uStack_30 = puVar8[0x16];
  iStack_2c = puVar8[0x17];
  if (iStack_2c != 0) {
    *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
  }
  uStack_28 = puVar8[0x18];
  iStack_24 = puVar8[0x19];
  if (iStack_24 != 0) {
    *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
  }
  iStack_14 = 0x195ef4;
  uStack_18 = 0x1c51;
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x60);
  auVar1._4_4_ = uStack_7c;
  auVar1._0_4_ = uStack_80;
  auVar1._8_4_ = iStack_78;
  auVar1._12_4_ = uStack_74;
  *pauVar3 = auVar1;
  *(int *)pauVar3[1] = iStack_70;
  uStack_7c = 0;
  iStack_78 = 0;
  uStack_74 = 0;
  iStack_70 = 0;
  if (iStack_64 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauVar3[1] + 4,(undefined4)uStack_6c,uStack_6c._4_4_);
  }
  else {
    *(int *)(pauVar3[1] + 0xc) = iStack_64;
    *(undefined8 *)(pauVar3[1] + 4) = uStack_6c;
  }
  pauVar3[2][0] = uStack_60;
  if (iStack_54 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauVar3[2] + 4,(undefined4)uStack_5c,uStack_5c._4_4_);
  }
  else {
    *(int *)(pauVar3[2] + 0xc) = iStack_54;
    *(undefined8 *)(pauVar3[2] + 4) = uStack_5c;
  }
  pauVar3[3][0] = uStack_50;
  *(undefined4 *)(pauVar3[4] + 8) = uStack_38;
  *(int *)(pauVar3[4] + 0xc) = iStack_34;
  *(undefined1 (*) [16])(pauVar3[3] + 8) = auStack_48;
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  *(undefined4 *)pauVar3[5] = uStack_30;
  *(int *)(pauVar3[5] + 4) = iStack_2c;
  if (iStack_2c != 0) {
    *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
  }
  *(undefined4 *)(pauVar3[5] + 8) = uStack_28;
  *(int *)(pauVar3[5] + 0xc) = iStack_24;
  if (iStack_24 != 0) {
    *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
  }
  pcVar5 = (char *)*puVar8;
  pauStack_20 = pauVar3;
  if (*pcVar5 == '\x01') {
    if (pcVar5[1] == '\0') {
      (**(code **)((ulonglong)uStack_18 * 4))(&pauStack_20,pcVar5 + 2);
    }
  }
  else {
    if (*(int *)(pcVar5 + 0x14) == *(int *)(pcVar5 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar5 + 0x10,&pauStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar5 + 0x10) + *(int *)(pcVar5 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,pauVar3);
      *(uint *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar5 + 0x14) = (int)puVar4 - *(int *)(pcVar5 + 0x10) >> 4;
  }
  uVar6 = puVar8[5];
  iVar7 = puVar8[6];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iVar2 = 0x195f04;
  iStack_84 = 0x195f04;
  uStack_88 = 0x1c52;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar7;
  *param1_00 = uVar6;
  pcVar5 = (char *)*puVar8;
  puStack_90 = param1_00;
  if (*pcVar5 == '\x01') {
    if (pcVar5[1] == '\x01') {
      if (pcVar5[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar5 + 4),*(undefined4 *)(pcVar5 + 8));
      }
      else {
        iStack_8 = *(int *)(pcVar5 + 0xc);
        uStack_10 = *(undefined8 *)(pcVar5 + 4);
      }
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar5 + 0x20) == *(int *)(pcVar5 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar5 + 0x1c,&puStack_90);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar5 + 0x1c) + *(int *)(pcVar5 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x195f04;
      *puVar4 = CONCAT44(uStack_8c,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0x1c52;
      iStack_84 = 0x1743cc;
      uStack_88 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar5 + 0x20) = (int)puVar4 - *(int *)(pcVar5 + 0x1c) >> 4;
    iVar2 = iStack_84;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_90);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(pauStack_20);
  }
  unnamed_function_6079(&uStack_80);
  return;
}



/* F6047   WASM index 6047  Address 0x8060cd37 */

int unnamed_function_6047(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  if (*(char *)(param1 + 0x37) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
  }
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
  piVar1 = *(int **)(param1 + 0x10);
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



/* F6048   WASM index 6048  Address 0x8060cf6e */

void unnamed_function_6048(undefined4 param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param6;
  undefined4 param3_00;
  undefined4 param4;
  
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  param3_00 = 0x1c0b90;
  if (*pcVar1 == '\x03') {
    param3_00 = *(undefined4 *)(pcVar1 + 0x10);
  }
  pcVar1 = (char *)unnamed_function_7012(param3,1);
  param4 = 0x1c0b90;
  if (*pcVar1 == '\x03') {
    param4 = *(undefined4 *)(pcVar1 + 0x10);
  }
  param6 = unnamed_function_7012(param3,2);
  unnamed_function_6045(param1,param2,param3_00,param4,1,param6,0);
  return;
}



/* F6049   WASM index 6049  Address 0x8060cfb8 */

void unnamed_function_6049(undefined4 param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param3_00;
  undefined4 param4;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  param3_00 = 0x1c0b90;
  if (*pcVar1 == '\x03') {
    param3_00 = *(undefined4 *)(pcVar1 + 0x10);
  }
  pcVar1 = (char *)unnamed_function_7012(param3,1);
  param4 = 0x1c0b90;
  if (*pcVar1 == '\x03') {
    param4 = *(undefined4 *)(pcVar1 + 0x10);
  }
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_6045(param1,param2,param3_00,param4,0,auStack_28,1);
  return;
}



/* F6050   WASM index 6050  Address 0x8060d051 */

void unnamed_function_6050(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *apuStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  puVar4 = (undefined4 *)export::_Znwm(0x68);
  *puVar4 = 0x17430c;
  *(undefined8 *)(puVar4 + 1) = 0;
  puVar7 = puVar4 + 4;
  memory_fill(0,0x58,0,puVar7);
  param1[1] = puVar4;
  *param1 = puVar7;
  unnamed_function_4327();
  piStack_4 = (int *)export::_Znwm(0x34);
  *piStack_4 = 0x17439c;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  if (iRam001e34f0 == 2) {
    unnamed_function_192(&piStack_8);
  }
  else {
    if (iRam001e34e8 == iRam001e34ec) {
      puVar5 = (undefined4 *)unnamed_function_711(0x1e34e4,&piStack_8);
    }
    else {
      puVar5 = (undefined4 *)(iRam001e34e4 + iRam001e34e8 * 8);
      puVar5[1] = piStack_4;
      *puVar5 = piStack_8;
      piStack_4[1] = piStack_4[1] + 1;
      puVar5 = puVar5 + 2;
    }
    piVar2 = piStack_4;
    piVar1 = piStack_8;
    iRam001e34e8 = (int)puVar5 - iRam001e34e4 >> 3;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    iStack_24 = 0x191050;
    uStack_28 = 0x15be;
    apuStack_30[0] = (undefined4 *)export::_Znwm(8);
    apuStack_30[0][1] = piVar2;
    *apuStack_30[0] = piVar1;
    unnamed_function_6984(apuStack_30,5000.0);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apuStack_30[0]);
    }
  }
  puVar4[1] = puVar4[1] + 1;
  iVar3 = 0x195f34;
  iStack_c = 0x195f34;
  uStack_10 = 0x1c53;
  puStack_18 = (undefined4 *)export::_Znwm(0xc);
  piVar1 = piStack_8;
  puStack_18[2] = puVar4;
  puStack_18[1] = puVar7;
  *puStack_18 = param2;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\0') {
      unnamed_function_6051(&puStack_18,auStack_20);
    }
  }
  else {
    if (piStack_8[5] == piStack_8[6]) {
      puVar6 = (undefined8 *)unnamed_function_180(piStack_8 + 4,&puStack_18);
    }
    else {
      puVar6 = (undefined8 *)(piStack_8[4] + piStack_8[5] * 0x10);
      *(undefined4 *)((int)puVar6 + 0xc) = 0x195f34;
      *puVar6 = CONCAT44(uStack_14,puStack_18);
      *(undefined4 *)(puVar6 + 1) = 0x1c53;
      iStack_c = 0x1743cc;
      uStack_10 = 0;
      puVar6 = puVar6 + 2;
    }
    piVar1[5] = (int)puVar6 - piVar1[4] >> 4;
    iVar3 = iStack_c;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_18);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6051   WASM index 6051  Address 0x8060d360 */

void unnamed_function_6051(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [19];
  char cStack_29;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar4 = (int *)*param1;
  iVar5 = *piVar4;
  if (*(int *)(iVar5 + 0x14) != 0) {
    iVar7 = *(int *)(iVar5 + 0x14) << 3;
    piVar6 = *(int **)(iVar5 + 0x10);
    do {
      if (*(char *)(*piVar6 + 0x3e0) == '\x01') {
        cStack_29 = '\x01';
        unnamed_function_5449(auStack_28,*piVar6 + 0x1b0);
        unnamed_function_4370(&uStack_58,auStack_28,&cStack_29);
        piVar1 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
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
        if (cStack_29 == '\x01') {
          auStack_28._1_7_ = uStack_57;
          auStack_28[0] = uStack_58;
          auStack_28._8_8_ = uStack_50;
          if (piStack_44 != (int *)0x0) {
            piStack_44[1] = piStack_44[1] + 1;
          }
          if ((int *)auStack_3c._0_4_ != (int *)0x0) {
            *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
          }
          if ((int *)auStack_3c._8_4_ != (int *)0x0) {
            *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
          }
          iVar5 = *piVar6;
          *(undefined1 *)(iVar5 + 1000) = 1;
          piStack_4 = (int *)auStack_3c._8_4_;
          uStack_8 = auStack_3c._4_4_;
          piStack_c = (int *)auStack_3c._0_4_;
          uStack_10 = auStack_40;
          piStack_14 = piStack_44;
          uStack_18 = uStack_48;
          unnamed_function_240(iVar5 + 0x3f0,auStack_28);
          piVar1 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar5 = piVar1[2];
            if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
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
        uVar2 = auStack_3c._8_4_;
        if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
          iVar5 = *(int *)(uVar2 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        uVar2 = auStack_3c._0_4_;
        if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
          iVar5 = *(int *)(uVar2 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
      }
      piVar6 = piVar6 + 2;
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
    iVar5 = *piVar4;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  _auStack_40 = ZEXT816(0);
  uStack_58 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_3c._0_4_ = puVar3;
  auStack_40 = (undefined1  [4])(puVar3 + 3);
  if (*(int *)(iVar5 + 0x14) != 0) {
    iVar7 = *(int *)(iVar5 + 0x14) << 3;
    puVar3 = *(undefined4 **)(iVar5 + 0x10);
    do {
      unnamed_function_5487(auStack_28,*puVar3);
      uStack_70 = CONCAT44(piStack_4,uStack_8);
      auStack_80._4_4_ = piStack_14;
      auStack_80._0_4_ = uStack_18;
      auStack_80._8_4_ = uStack_10;
      auStack_80._12_4_ = piStack_c;
      auStack_90 = auStack_28;
      puVar3 = puVar3 + 2;
      unnamed_function_7013(&uStack_58,auStack_90);
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
  }
  uStack_b8 = CONCAT71(uStack_57,uStack_58);
  auStack_b0._8_4_ = uStack_48;
  auStack_b0._0_8_ = uStack_50;
  auStack_b0._12_4_ = piStack_44;
  auStack_a0 = _auStack_40;
  unnamed_function_178(piVar4 + 1,&uStack_b8);
  return;
}



/* F6052   WASM index 6052  Address 0x8060d8d6 */

void unnamed_function_6052(undefined4 *param1,int param2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  auStack_38 = *(undefined1 (*) [16])(param2 + 0x50);
  uVar4 = *(undefined4 *)(param2 + 0x60);
  iVar5 = *(int *)(param2 + 100);
  uVar1 = *(undefined8 *)(param2 + 0x60);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = *(undefined4 *)(param2 + 0x68);
  iVar7 = *(int *)(param2 + 0x6c);
  uVar2 = *(undefined8 *)(param2 + 0x68);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uVar8 = *(undefined4 *)(param2 + 0x70);
  iVar9 = *(int *)(param2 + 0x74);
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  puVar3 = (undefined4 *)export::_Znwm(0x68);
  *puVar3 = 0x17430c;
  *(undefined8 *)(puVar3 + 1) = 0;
  memory_fill(0,0x58,0,puVar3 + 4);
  param1[1] = puVar3;
  *param1 = puVar3 + 4;
  uStack_28 = auStack_38._0_8_;
  uStack_20 = auStack_38._8_8_;
  uStack_60 = auStack_38._0_8_;
  uStack_58 = auStack_38._8_8_;
  auStack_48._8_4_ = uVar8;
  auStack_48._0_8_ = uVar2;
  auStack_48._12_4_ = iVar9;
  uStack_50 = uVar1;
  uStack_18 = uVar4;
  iStack_14 = iVar5;
  uStack_10 = uVar6;
  iStack_c = iVar7;
  uStack_8 = uVar8;
  iStack_4 = iVar9;
  unnamed_function_178(param1,&uStack_60);
  return;
}



/* F6053   WASM index 6053  Address 0x8060d9f7 */

void unnamed_function_6053(int *param1,int param2,undefined4 param3)

{
  undefined4 in_register_20000014;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  double dVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  undefined8 uStack_108;
  undefined8 uStack_100;
  int *piStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 *apuStack_d8 [2];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined1 (*pauStack_c8) [16];
  undefined4 uStack_c4;
  int iStack_c0;
  undefined1 auStack_bc [12];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 (**ppauStack_68) [16];
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *apuStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  uVar3 = unnamed_function_7012(param3,0);
  dVar9 = unnamed_function_5753(uVar3);
  pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
  auStack_10 = *pauVar4;
  uVar3 = *(undefined4 *)pauVar4[1];
  piVar10 = *(int **)(pauVar4[1] + 4);
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  uVar11 = *(undefined4 *)(pauVar4[1] + 8);
  piVar12 = *(int **)(pauVar4[1] + 0xc);
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  uVar13 = *(undefined4 *)pauVar4[2];
  piVar14 = *(int **)(pauVar4[2] + 4);
  if (piVar14 != (int *)0x0) {
    piVar14[1] = piVar14[1] + 1;
  }
  if (*(int *)(param2 + 0x14) != 0) {
    iVar21 = *(int *)(param2 + 0x14) << 3;
    piVar15 = *(int **)(param2 + 0x10);
    do {
      pauVar4 = (undefined1 (*) [16])*piVar15;
      if (dVar9 == *(double *)(pauVar4[2] + 8)) {
        piVar15 = (int *)piVar15[1];
        if (piVar15 != (int *)0x0) {
          piVar15[1] = piVar15[1] + 1;
        }
        piVar16 = *(int **)(param2 + 0x1c);
        piVar17 = *(int **)(param2 + 0x20);
        if (piVar17 != (int *)0x0) {
          piVar17[1] = piVar17[1] + 1;
        }
        if (piVar16 == (int *)0x0) {
          pauVar4 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauVar4)[0xe] = 0;
          *(ulonglong *)(*pauVar4 + 6) = CONCAT62(uRam0016a101,uRam0016a0ff);
          *(ulonglong *)*pauVar4 = CONCAT26(uRam0016a0ff,uRam0016a0f9);
          puVar5 = (undefined4 *)export::_Znwm(0x68);
          *puVar5 = 0x17430c;
          *(undefined8 *)(puVar5 + 1) = 0;
          memory_fill(0,0x58,0,puVar5 + 4);
          param1[1] = (int)puVar5;
          *param1 = (int)(puVar5 + 4);
          uStack_c4 = 0xe;
          iStack_c0 = -0x7ffffff0;
          pauStack_c8 = pauVar4;
          unnamed_function_244(param1,&pauStack_c8);
          if (iStack_c0 < 0) {
            unnamed_function_14769(pauStack_c8);
          }
        }
        else {
          piVar6 = (int *)export::_Znwm(0x68);
          *piVar6 = 0x17430c;
          piVar6[1] = 0;
          piVar6[2] = 0;
          piVar18 = piVar6 + 4;
          memory_fill(0,0x58,0,piVar18);
          puVar5 = (undefined4 *)export::_Znwm(0x68);
          *puVar5 = 0x17430c;
          *(undefined8 *)(puVar5 + 1) = 0;
          memory_fill(0,0x58,0,puVar5 + 4);
          param1[1] = (int)puVar5;
          *param1 = (int)(puVar5 + 4);
          piVar7 = (int *)export::_Znwm(0x10);
          *(undefined1 *)(piVar7 + 3) = 0;
          *piVar7 = 0x1745a4;
          piVar7[1] = 1;
          piVar7[2] = 0;
          piVar6[1] = piVar6[1] + 1;
          iStack_14 = 0x195f44;
          uStack_18 = 0x1c54;
          apuStack_20[0] = (undefined4 *)export::_Znwm(0x10);
          apuStack_20[0][3] = piVar6;
          apuStack_20[0][2] = piVar18;
          apuStack_20[0][1] = piVar7;
          piVar20 = piVar7 + 3;
          *apuStack_20[0] = piVar20;
          uVar1 = CONCAT44(in_register_20000014,0x2100000d);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0xc) * 4))
                    (piVar16,uVar1,0x154f2c,apuStack_20);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          if (*(uint *)(iStack_14 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apuStack_20[0]);
          }
          piVar7[1] = piVar7[1] + 1;
          piVar6[1] = piVar6[1] + 1;
          iStack_24 = 0x195f54;
          uStack_28 = 0x1c55;
          apuStack_30[0] = (undefined4 *)export::_Znwm(0x10);
          apuStack_30[0][3] = piVar6;
          apuStack_30[0][2] = piVar18;
          apuStack_30[0][1] = piVar7;
          *apuStack_30[0] = piVar20;
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0xc) * 4))
                    (piVar16,CONCAT44(uVar2,0x2100000e),0x1529df,apuStack_30);
          if (*(uint *)(iStack_24 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apuStack_30[0]);
          }
          uStack_34 = 0x18;
          uStack_38 = 0x15351d;
          pauStack_c8 = (undefined1 (*) [16])0x154129;
          iStack_c0 = SUB164(*pauVar4,0);
          auStack_bc = SUB1612(*pauVar4,4);
          uStack_b0 = *(undefined4 *)pauVar4[1];
          piStack_ac = *(int **)(pauVar4[1] + 4);
          if (piStack_ac != (int *)0x0) {
            piStack_ac[1] = piStack_ac[1] + 1;
          }
          uStack_a8 = *(undefined4 *)(pauVar4[1] + 8);
          piStack_a4 = *(int **)(pauVar4[1] + 0xc);
          if (piStack_a4 != (int *)0x0) {
            piStack_a4[1] = piStack_a4[1] + 1;
          }
          uStack_a0 = *(undefined4 *)pauVar4[2];
          piStack_9c = *(int **)(pauVar4[2] + 4);
          if (piStack_9c != (int *)0x0) {
            piStack_9c[1] = piStack_9c[1] + 1;
          }
          uStack_98 = 0x13b051;
          auStack_90 = auStack_10;
          if (piVar10 != (int *)0x0) {
            piVar10[1] = piVar10[1] + 1;
          }
          if (piVar12 != (int *)0x0) {
            piVar12[1] = piVar12[1] + 1;
          }
          if (piVar14 != (int *)0x0) {
            piVar14[1] = piVar14[1] + 1;
          }
          uStack_64 = 2;
          ppauStack_68 = &pauStack_c8;
          uStack_100 = CONCAT44(2,ppauStack_68);
          uStack_80 = uVar3;
          piStack_7c = piVar10;
          uStack_78 = uVar11;
          piStack_74 = piVar12;
          uStack_70 = uVar13;
          piStack_6c = piVar14;
          unnamed_function_5756(auStack_60,&uStack_100);
          uStack_108 = CONCAT44(uStack_34,uStack_38);
          unnamed_function_5370(piVar16,0x12000006,&uStack_108,auStack_60);
          if ((piStack_3c != (int *)0x0) &&
             (iVar21 = piStack_3c[1], piStack_3c[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
            iVar21 = piStack_3c[2];
            if ((iVar21 == 0) || (piStack_3c[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
            }
          }
          if ((piStack_44 != (int *)0x0) &&
             (iVar21 = piStack_44[1], piStack_44[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar21 = piStack_44[2];
            if ((iVar21 == 0) || (piStack_44[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
            }
          }
          if ((piStack_4c != (int *)0x0) &&
             (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
            iVar21 = piStack_4c[2];
            if ((iVar21 == 0) || (piStack_4c[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
            }
          }
          piVar16 = piStack_6c;
          if ((piStack_6c != (int *)0x0) &&
             (iVar21 = piStack_6c[1], piStack_6c[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
            iVar21 = piVar16[2];
            if ((iVar21 == 0) || (piVar16[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          piVar16 = piStack_74;
          if ((piStack_74 != (int *)0x0) &&
             (iVar21 = piStack_74[1], piStack_74[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar21 = piVar16[2];
            if ((iVar21 == 0) || (piVar16[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          piVar16 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar21 = piStack_7c[1], piStack_7c[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar21 = piVar16[2];
            if ((iVar21 == 0) || (piVar16[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          piVar16 = piStack_9c;
          if ((piStack_9c != (int *)0x0) &&
             (iVar21 = piStack_9c[1], piStack_9c[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
            iVar21 = piVar16[2];
            if ((iVar21 == 0) || (piVar16[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          piVar16 = piStack_a4;
          if ((piStack_a4 != (int *)0x0) &&
             (iVar21 = piStack_a4[1], piStack_a4[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
            iVar21 = piVar16[2];
            if ((iVar21 == 0) || (piVar16[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          piVar16 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar21 = piStack_ac[1], piStack_ac[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
            iVar21 = piVar16[2];
            if ((iVar21 == 0) || (piVar16[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          piVar7[1] = piVar7[1] + 1;
          piVar6[1] = piVar6[1] + 1;
          iStack_cc = 0x195f64;
          uStack_d0 = 0x1c56;
          apuStack_d8[0] = (undefined4 *)export::_Znwm(0x10);
          apuStack_d8[0][3] = piVar6;
          apuStack_d8[0][2] = piVar18;
          apuStack_d8[0][1] = piVar7;
          *apuStack_d8[0] = piVar20;
          unnamed_function_6984(apuStack_d8,10000.0);
          if (*(uint *)(iStack_cc + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(apuStack_d8[0]);
          }
          iVar21 = *param1;
          iVar19 = param1[1];
          if (iVar19 != 0) {
            *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
          }
          iStack_dc = 0x195f74;
          uStack_e0 = 0x1c57;
          piStack_e8 = (int *)export::_Znwm(0x18);
          piStack_e8[5] = iVar19;
          piStack_e8[4] = iVar21;
          *(double *)(piStack_e8 + 2) = dVar9;
          *piStack_e8 = param2;
          if ((char)*piVar18 == '\x01') {
            if (*(char *)((int)piVar6 + 0x11) == '\0') {
              unnamed_function_6057(&piStack_e8,piVar6 + 6);
            }
          }
          else {
            if (piVar6[0x14] == piVar6[0x15]) {
              puVar8 = (undefined8 *)unnamed_function_180(piVar6 + 0x13,&piStack_e8);
            }
            else {
              puVar8 = (undefined8 *)(piVar6[0x13] + piVar6[0x14] * 0x10);
              *puVar8 = CONCAT44(uStack_e4,piStack_e8);
              *(undefined4 *)(puVar8 + 1) = uStack_e0;
              *(int *)((int)puVar8 + 0xc) = iStack_dc;
              if (*(int *)(iStack_dc + 4) != 0) {
                uStack_e0 = 0;
                iStack_dc = 0x1743cc;
              }
              puVar8 = puVar8 + 2;
            }
            piVar6[0x14] = (int)puVar8 - piVar6[0x13] >> 4;
          }
          iVar21 = *param1;
          iVar19 = param1[1];
          if (iVar19 != 0) {
            *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
          }
          iStack_ec = 0x195f84;
          uStack_f0 = 0x1c58;
          piVar16 = (int *)export::_Znwm(8);
          piVar16[1] = iVar19;
          *piVar16 = iVar21;
          piStack_f8 = piVar16;
          if ((char)*piVar18 == '\x01') {
            if (*(char *)((int)piVar6 + 0x11) == '\x01') {
              if (*(char *)((int)piVar6 + 0x4b) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pauStack_c8,piVar6[0x10],piVar6[0x11]);
              }
              else {
                iStack_c0 = piVar6[0x12];
                pauStack_c8 = (undefined1 (*) [16])*(undefined8 *)(piVar6 + 0x10);
                uStack_c4 = (undefined4)((ulonglong)*(undefined8 *)(piVar6 + 0x10) >> 0x20);
              }
              unnamed_function_244(piVar16,&pauStack_c8);
              if (iStack_c0 < 0) {
                unnamed_function_14769(pauStack_c8);
              }
            }
          }
          else {
            if (piVar6[0x17] == piVar6[0x18]) {
              puVar8 = (undefined8 *)unnamed_function_180(piVar6 + 0x16,&piStack_f8);
            }
            else {
              puVar8 = (undefined8 *)(piVar6[0x16] + piVar6[0x17] * 0x10);
              *puVar8 = CONCAT44(uStack_f4,piVar16);
              *(undefined4 *)(puVar8 + 1) = uStack_f0;
              *(int *)((int)puVar8 + 0xc) = iStack_ec;
              if (*(int *)(iStack_ec + 4) != 0) {
                uStack_f0 = 0;
                iStack_ec = 0x1743cc;
              }
              puVar8 = puVar8 + 2;
            }
            piVar6[0x17] = (int)puVar8 - piVar6[0x16] >> 4;
          }
          if (*(uint *)(iStack_ec + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(piStack_f8);
          }
          if (*(uint *)(iStack_dc + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_dc + 4) * 4))(piStack_e8);
          }
          iVar21 = piVar7[1];
          piVar7[1] = iVar21 + -1;
          if (iVar21 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar21 = piVar7[2];
            if ((iVar21 == 0) || (piVar7[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          iVar21 = piVar6[1];
          piVar6[1] = iVar21 + -1;
          if (iVar21 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar21 = piVar6[2];
            if ((iVar21 == 0) || (piVar6[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
        }
        if ((piVar17 != (int *)0x0) && (iVar21 = piVar17[1], piVar17[1] = iVar21 + -1, iVar21 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar21 = piVar17[2];
          if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        if ((piVar15 != (int *)0x0) && (iVar21 = piVar15[1], piVar15[1] = iVar21 + -1, iVar21 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
          iVar21 = piVar15[2];
          if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        goto code_r0x8060e636;
      }
      piVar15 = piVar15 + 2;
      iVar21 = iVar21 + -8;
    } while (iVar21 != 0);
  }
  pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar4[1][1] = 0;
  pauVar4[1][0] = uRam00137c60;
  *pauVar4 = auRam00137c50;
  puVar5 = (undefined4 *)export::_Znwm(0x68);
  *puVar5 = 0x17430c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0x58,0,puVar5 + 4);
  param1[1] = (int)puVar5;
  *param1 = (int)(puVar5 + 4);
  uStack_c4 = 0x11;
  iStack_c0 = -0x7fffffe0;
  pauStack_c8 = pauVar4;
  unnamed_function_244(param1,&pauStack_c8);
  if (iStack_c0 < 0) {
    unnamed_function_14769(pauStack_c8);
  }
code_r0x8060e636:
  if ((piVar14 != (int *)0x0) && (iVar21 = piVar14[1], piVar14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar21 = piVar14[2];
    if ((iVar21 == 0) || (piVar14[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if ((piVar12 != (int *)0x0) && (iVar21 = piVar12[1], piVar12[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar21 = piVar12[2];
    if ((iVar21 == 0) || (piVar12[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar21 = piVar10[1], piVar10[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar21 = piVar10[2];
    if ((iVar21 == 0) || (piVar10[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F6054   WASM index 6054  Address 0x8060e72f */

void unnamed_function_6054(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = (undefined4 *)*param1;
  pcVar4 = (char *)*puVar3;
  if (*pcVar4 == '\0') {
    *pcVar4 = '\x01';
    uStack_30 = 0x13ae65;
    uStack_2c = 8;
    uStack_38 = 0x80013ae65;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_38);
    auStack_60 = *pauVar2;
    uStack_18 = *(undefined4 *)pauVar2[1];
    iStack_14 = *(int *)(pauVar2[1] + 4);
    uVar1 = *(undefined8 *)pauVar2[1];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_c = *(int *)(pauVar2[1] + 0xc);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_8 = *(undefined4 *)pauVar2[2];
    iStack_4 = *(int *)(pauVar2[2] + 4);
    uStack_40 = *(undefined8 *)pauVar2[2];
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    auStack_50._8_4_ = uStack_10;
    auStack_50._0_8_ = uVar1;
    auStack_50._12_4_ = iStack_c;
    auStack_28 = auStack_60;
    unnamed_function_178(puVar3 + 2,auStack_60);
  }
  return;
}



/* F6055   WASM index 6055  Address 0x8060e836 */

void unnamed_function_6055(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined8 *puStack_18;
  longlong lStack_14;
  undefined4 auStack_c [2];
  char cStack_1;
  
  puVar4 = (undefined4 *)*param1;
  pcVar5 = (char *)*puVar4;
  if (*pcVar5 == '\0') {
    *pcVar5 = '\x01';
    puStack_18 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_18 + 0x1f) = 0;
    *(ulonglong *)((int)puStack_18 + 0x17) = CONCAT71(uRam0016a168,uRam0016a167);
    auVar1[0xf] = uRam0016a167;
    auVar1._0_15_ = auRam0016a158;
    *(undefined1 (*) [16])(puStack_18 + 1) = auVar1;
    *puStack_18 = uRam0016a150;
    uStack_54 = 10;
    uStack_58 = 0x145259;
    lStack_14 = -0x7fffffdfffffffe1;
    uStack_60 = 0xa00145259;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_60);
    auStack_50[0] = 0x135f9a;
    auStack_48 = *pauVar3;
    uStack_38 = *(undefined4 *)pauVar3[1];
    piStack_34 = *(int **)(pauVar3[1] + 4);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    uStack_30 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_2c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    uStack_28 = *(undefined4 *)pauVar3[2];
    piStack_24 = *(int **)(pauVar3[2] + 4);
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    uStack_1c = 1;
    puStack_20 = auStack_50;
    uStack_68 = CONCAT44(1,puStack_20);
    unnamed_function_5369(auStack_c,&puStack_18,&uStack_68);
    unnamed_function_244(puVar4 + 2,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    piVar2 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (lStack_14 < 0) {
      unnamed_function_14769(puStack_18);
    }
  }
  return;
}



/* F6056   WASM index 6056  Address 0x8060ead5 */

void unnamed_function_6056(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  char *pcVar3;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puVar2 = (undefined4 *)*param1;
  pcVar3 = (char *)*puVar2;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    puStack_c = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_c + 0x1d) = 0;
    *puStack_c = uRam001676e1;
    auVar1._13_3_ = uRam001676f6;
    auVar1._0_13_ = auRam001676e9;
    *(undefined1 (*) [16])(puStack_c + 1) = auVar1;
    *(ulonglong *)((int)puStack_c + 0x15) = CONCAT53(uRam001676f9,uRam001676f6);
    lStack_8 = -0x7fffffdfffffffe3;
    unnamed_function_244(puVar2 + 2,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F6057   WASM index 6057  Address 0x8060eb77 */

void unnamed_function_6057(undefined4 *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  int **ppiStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  int *piStack_40;
  undefined4 uStack_3c;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  iVar7 = 0;
  piVar1 = (int *)*param1;
  iStack_4 = 0;
  uStack_c = 0;
  iVar2 = *piVar1;
  if (*(int *)(iVar2 + 0x14) == 0) {
    iVar6 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x14) << 3;
    piVar4 = *(int **)(iVar2 + 0x10);
    iVar6 = 0;
    do {
      if (*(double *)(*piVar4 + 0x28) != *(double *)(piVar1 + 2)) {
        piStack_40 = (int *)(iVar6 + iVar7 * 8);
        auStack_98._0_4_ = &uStack_c;
        ppiStack_a0 = &piStack_40;
        piStack_9c = piVar4;
        if (iVar7 == iStack_4) {
          unnamed_function_509(&ppiStack_a0);
          piVar5 = piStack_40;
        }
        else {
          *piStack_40 = *piVar4;
          iVar2 = piVar4[1];
          piStack_40[1] = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          piVar5 = piStack_40 + 2;
        }
        iVar7 = (int)piVar5 - (int)uStack_c >> 3;
        uStack_c = CONCAT44(iVar7,(int)uStack_c);
        iVar6 = (int)uStack_c;
      }
      piVar4 = piVar4 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
    iVar2 = *piVar1;
  }
  if ((undefined8 *)(iVar2 + 0x10) != &uStack_c) {
    unnamed_function_594((undefined8 *)(iVar2 + 0x10),iVar6,iVar6 + iVar7 * 8,iVar7);
    iVar2 = *piVar1;
  }
  piStack_40 = (int *)CONCAT31(piStack_40._1_3_,2);
  uStack_10 = 9;
  uStack_14 = 0x13192c;
  auStack_b8 = ZEXT816(0);
  uStack_c0 = 0;
  auStack_28 = ZEXT816(0);
  uStack_30 = 0;
  dStack_c8 = (double)*(int *)(iVar2 + 0x14);
  uStack_d0 = CONCAT44(uStack_3c,piStack_40);
  uStack_a8 = 0x90013192c;
  dStack_38 = dStack_c8;
  unnamed_function_7016(iVar2 + 0x50,&uStack_a8,&uStack_d0);
  ppiStack_a0 = (int **)0x1314fc;
  auStack_98 = *param2;
  uStack_88 = *(undefined4 *)param2[1];
  piStack_84 = *(int **)(param2[1] + 4);
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_80 = *(undefined4 *)(param2[1] + 8);
  piStack_7c = *(int **)(param2[1] + 0xc);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)param2[2];
  piStack_74 = *(int **)(param2[2] + 4);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_6c = 1;
  pppiStack_70 = &ppiStack_a0;
  uStack_d8 = CONCAT44(1,pppiStack_70);
  unnamed_function_5756(auStack_68,&uStack_d8);
  uStack_e0 = uStack_48;
  auStack_f0 = auStack_58;
  auStack_100 = auStack_68;
  unnamed_function_178(piVar1 + 4,auStack_100);
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar2 = piStack_7c[1], piStack_7c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar2 = piStack_84[1], piStack_84[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    iVar7 = (int)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar6 = (int)uStack_c + -4;
      iVar7 = uStack_c._4_4_ << 3;
      do {
        piVar1 = *(int **)(iVar7 + iVar6);
        if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
      iVar7 = (int)uStack_c;
    }
    uStack_c = CONCAT44(iVar2 - iVar7 >> 3,(int)uStack_c);
    unnamed_function_14769(iVar7);
  }
  return;
}



/* F6058   WASM index 6058  Address 0x8060eff3 */

void unnamed_function_6058(int *param1,int param2,undefined4 param3)

{
  int iVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 in_register_20000014;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  double dVar12;
  longlong lVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined1 auStack_1d8 [16];
  int *piStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  int iStack_1bc;
  undefined4 *apuStack_1b8 [2];
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int aiStack_194 [5];
  undefined8 *puStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined2 uStack_177;
  char cStack_175;
  undefined4 uStack_174;
  double dStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 **ppuStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [20];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *apuStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *apuStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined1 auStack_10 [16];
  
  pauVar5 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
  auStack_10 = *pauVar5;
  iVar14 = *(int *)pauVar5[1];
  piVar15 = *(int **)(pauVar5[1] + 4);
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  iVar16 = *(int *)(pauVar5[1] + 8);
  piVar17 = *(int **)(pauVar5[1] + 0xc);
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  iVar18 = *(int *)pauVar5[2];
  piVar19 = *(int **)(pauVar5[2] + 4);
  if (piVar19 != (int *)0x0) {
    piVar19[1] = piVar19[1] + 1;
  }
  pauVar5 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
  auStack_38 = *pauVar5;
  iStack_28 = *(int *)pauVar5[1];
  piStack_24 = *(int **)(pauVar5[1] + 4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  iStack_20 = *(int *)(pauVar5[1] + 8);
  piStack_1c = *(int **)(pauVar5[1] + 0xc);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  iStack_18 = *(int *)pauVar5[2];
  piStack_14 = *(int **)(pauVar5[2] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  piVar20 = *(int **)(param2 + 0x1c);
  piVar21 = *(int **)(param2 + 0x20);
  if (piVar21 != (int *)0x0) {
    piVar21[1] = piVar21[1] + 1;
  }
  if (piVar20 == (int *)0x0) {
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar11 + 0xe) = 0;
    *(ulonglong *)((int)puVar11 + 6) = CONCAT62(uRam0016a101,uRam0016a0ff);
    *puVar11 = CONCAT26(uRam0016a0ff,uRam0016a0f9);
    puVar7 = (undefined4 *)export::_Znwm(0x68);
    *puVar7 = 0x17430c;
    *(undefined8 *)(puVar7 + 1) = 0;
    memory_fill(0,0x58,0,puVar7 + 4);
    param1[1] = (int)puVar7;
    *param1 = (int)(puVar7 + 4);
    uStack_17c = 0xe;
    uStack_178 = 0x10;
    uStack_177 = 0;
    cStack_175 = -0x80;
    puStack_180 = puVar11;
    unnamed_function_244(param1,&puStack_180);
    if (cStack_175 < '\0') {
      unnamed_function_14769(puStack_180);
    }
  }
  else {
    piVar6 = (int *)export::_Znwm(0x68);
    *piVar6 = 0x17430c;
    piVar6[1] = 0;
    piVar6[2] = 0;
    piVar22 = piVar6 + 4;
    memory_fill(0,0x58,0,piVar22);
    puVar7 = (undefined4 *)export::_Znwm(0x68);
    *puVar7 = 0x17430c;
    *(undefined8 *)(puVar7 + 1) = 0;
    memory_fill(0,0x58,0,puVar7 + 4);
    param1[1] = (int)puVar7;
    *param1 = (int)(puVar7 + 4);
    piVar8 = (int *)export::_Znwm(0x10);
    *(undefined1 *)(piVar8 + 3) = 0;
    *piVar8 = 0x1745a4;
    piVar8[1] = 1;
    piVar8[2] = 0;
    piVar6[1] = piVar6[1] + 1;
    iStack_3c = 0x195f94;
    uStack_40 = 0x1c59;
    apuStack_48[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_48[0][3] = piVar6;
    apuStack_48[0][2] = piVar22;
    apuStack_48[0][1] = piVar8;
    piVar26 = piVar8 + 3;
    *apuStack_48[0] = piVar26;
    uVar2 = CONCAT44(in_register_20000004,piVar20);
    uVar3 = CONCAT44(in_register_20000014,0x21000006);
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0xc) * 4))(uVar2,uVar3,0x152a9b,apuStack_48);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if (*(uint *)(iStack_3c + 4) != 0) {
      uVar2 = CONCAT44(uVar9,apuStack_48[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(uVar2);
      uVar9 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
    piVar8[1] = piVar8[1] + 1;
    piVar6[1] = piVar6[1] + 1;
    iStack_4c = 0x195fa4;
    uStack_50 = 0x1c5a;
    apuStack_58[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_58[0][3] = piVar6;
    apuStack_58[0][2] = piVar22;
    apuStack_58[0][1] = piVar8;
    *apuStack_58[0] = piVar26;
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0xc) * 4))
              (CONCAT44(uVar9,piVar20),CONCAT44(uVar4,0x21000005),0x1550b8,apuStack_58);
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(apuStack_58[0]);
    }
    aiStack_194[4] = 6;
    aiStack_194[3] = 0x145272;
    uStack_5c = 0x1c;
    uStack_60 = 0x153985;
    uStack_1f0 = 0x600145272;
    uVar9 = unnamed_function_7014(auStack_38,&uStack_1f0);
    iVar10 = unnamed_function_5749(uVar9);
    if (iVar10 == 0) {
      dVar12 = unnamed_function_5753(uVar9);
    }
    else {
      lVar13 = unnamed_function_5751(uVar9);
      dVar12 = (double)lVar13;
    }
    iVar10 = unnamed_function_5280(dVar12);
    aiStack_194[2] = 6;
    aiStack_194[1] = 0x14526b;
    uStack_168 = 0;
    uStack_178 = 2;
    puStack_180 = (undefined8 *)0x1452ba;
    uStack_160 = 0;
    uStack_158 = 0;
    dStack_170 = (double)iVar10;
    uStack_1f8 = 0x60014526b;
    uVar9 = unnamed_function_7014(auStack_38,&uStack_1f8);
    iVar10 = unnamed_function_5749(uVar9);
    if (iVar10 == 0) {
      dVar12 = unnamed_function_5753(uVar9);
    }
    else {
      lVar13 = unnamed_function_5751(uVar9);
      dVar12 = (double)lVar13;
    }
    iVar10 = unnamed_function_5280(dVar12);
    aiStack_194[0] = 6;
    uStack_198 = 0x145264;
    auStack_150[8] = 2;
    auStack_150._0_4_ = 0x1452b2;
    auStack_130 = ZEXT816(0);
    auStack_140._8_8_ = 0;
    auStack_140._0_8_ = (double)iVar10;
    uStack_200 = 0x600145264;
    uVar9 = unnamed_function_7014(auStack_38,&uStack_200);
    iVar10 = unnamed_function_5749(uVar9);
    if (iVar10 == 0) {
      dVar12 = unnamed_function_5753(uVar9);
    }
    else {
      lVar13 = unnamed_function_5751(uVar9);
      dVar12 = (double)lVar13;
    }
    iVar10 = unnamed_function_5280(dVar12);
    uStack_19c = 9;
    uStack_1a0 = 0x143a47;
    uStack_108 = 0;
    uStack_118 = 2;
    uStack_120 = 0x1452aa;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar10;
    uStack_208 = 0x900143a47;
    uVar9 = (undefined4)((ulonglong)dVar12 >> 0x20);
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_208);
    uStack_f0 = 0x143a51;
    auStack_e8 = *pauVar5;
    iStack_d4 = *(int *)(pauVar5[1] + 4);
    uStack_d8 = *(undefined4 *)pauVar5[1];
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    uStack_d0 = *(undefined4 *)(pauVar5[1] + 8);
    iStack_cc = *(int *)(pauVar5[1] + 0xc);
    if (iStack_cc != 0) {
      *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
    }
    uStack_c8 = *(undefined4 *)pauVar5[2];
    iStack_c4 = *(int *)(pauVar5[2] + 4);
    if (iStack_c4 != 0) {
      *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
    }
    uStack_1a4 = 8;
    uStack_1a8 = 0x143a66;
    uStack_210 = 0x800143a66;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_210);
    uStack_c0 = 0x143a6f;
    auStack_b8 = *pauVar5;
    iStack_a4 = *(int *)(pauVar5[1] + 4);
    uStack_a8 = *(undefined4 *)pauVar5[1];
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_a0 = *(undefined4 *)(pauVar5[1] + 8);
    iStack_9c = *(int *)(pauVar5[1] + 0xc);
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    uStack_98 = *(undefined4 *)pauVar5[2];
    iStack_94 = *(int *)(pauVar5[2] + 4);
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    uStack_8c = 5;
    ppuStack_90 = &puStack_180;
    uStack_218 = CONCAT44(5,ppuStack_90);
    unnamed_function_5756(auStack_88,&uStack_218);
    uStack_220 = CONCAT44(uStack_5c,uStack_60);
    uVar2 = CONCAT44(uVar9,piVar20);
    unnamed_function_5370(piVar20,0x12000002,&uStack_220,auStack_88);
    if ((piStack_64 != (int *)0x0) &&
       (iVar10 = piStack_64[1], piStack_64[1] = iVar10 + -1, iVar10 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
      iVar10 = piStack_64[2];
      if ((iVar10 == 0) || (piStack_64[2] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar2);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
      iVar10 = piStack_6c[2];
      if ((iVar10 == 0) || (piStack_6c[2] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar2);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar10 = piStack_74[1], piStack_74[1] = iVar10 + -1, iVar10 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
      iVar10 = piStack_74[2];
      if ((iVar10 == 0) || (piStack_74[2] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar2);
      }
    }
    iVar10 = 0xf0;
    do {
      piVar23 = *(int **)((int)aiStack_194 + iVar10 + 0x10);
      if ((piVar23 != (int *)0x0) && (iVar27 = piVar23[1], piVar23[1] = iVar27 + -1, iVar27 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar2);
        iVar27 = piVar23[2];
        if ((iVar27 == 0) || (piVar23[2] = iVar27 + -1, iVar27 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar2);
        }
      }
      piVar23 = *(int **)((int)aiStack_194 + iVar10 + 8);
      if ((piVar23 != (int *)0x0) && (iVar27 = piVar23[1], piVar23[1] = iVar27 + -1, iVar27 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar2);
        iVar27 = piVar23[2];
        if ((iVar27 == 0) || (piVar23[2] = iVar27 + -1, iVar27 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar2);
        }
      }
      piVar23 = *(int **)((int)aiStack_194 + iVar10);
      if ((piVar23 != (int *)0x0) && (iVar27 = piVar23[1], piVar23[1] = iVar27 + -1, iVar27 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar2);
        iVar27 = piVar23[2];
        if ((iVar27 == 0) || (piVar23[2] = iVar27 + -1, iVar27 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar2);
        }
      }
      iVar10 = iVar10 + -0x30;
    } while (iVar10 != 0);
    piVar8[1] = piVar8[1] + 1;
    piVar6[1] = piVar6[1] + 1;
    iStack_1ac = 0x195fb4;
    uStack_1b0 = 0x1c5b;
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    apuStack_1b8[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_1b8[0][3] = piVar6;
    apuStack_1b8[0][2] = piVar22;
    apuStack_1b8[0][1] = piVar8;
    *apuStack_1b8[0] = piVar26;
    uVar9 = 0x40c38800;
    unnamed_function_6984(apuStack_1b8,10000.0);
    if (*(uint *)(iStack_1ac + 4) != 0) {
      uVar2 = CONCAT44(in_register_20000004,apuStack_1b8[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_1ac + 4) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
    iVar10 = piVar8[1];
    piVar8[1] = iVar10 + -1;
    if (iVar10 == 0) {
      uVar2 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar23 = piStack_14;
    iVar1 = iStack_18;
    piVar26 = piStack_1c;
    iVar27 = iStack_20;
    piVar8 = piStack_24;
    iVar10 = iStack_28;
    if (piVar21 != (int *)0x0) {
      piVar21[1] = piVar21[1] + 1;
    }
    if (piVar15 != (int *)0x0) {
      piVar15[1] = piVar15[1] + 1;
    }
    if (piVar17 != (int *)0x0) {
      piVar17[1] = piVar17[1] + 1;
    }
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    auStack_1d8 = auStack_38;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar24 = *param1;
    iVar25 = param1[1];
    if (iVar25 != 0) {
      *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
    }
    uStack_178 = auStack_10[0];
    uStack_177 = auStack_10._1_2_;
    cStack_175 = auStack_10[3];
    uStack_174 = auStack_10._4_4_;
    dStack_170 = auStack_10._8_8_;
    auStack_150 = auStack_38;
    iStack_1bc = 0x196014;
    uStack_1c0 = 0x1c5c;
    piStack_1c8 = (int *)export::_Znwm(0x60);
    piStack_1c8[1] = (int)piVar21;
    *piStack_1c8 = (int)piVar20;
    piStack_1c8[9] = (int)piVar17;
    piStack_1c8[8] = iVar16;
    piStack_1c8[7] = (int)piVar15;
    piStack_1c8[6] = iVar14;
    piStack_1c8[0xb] = (int)piVar19;
    piStack_1c8[10] = iVar18;
    piStack_1c8[0x10] = iVar10;
    piStack_1c8[0x11] = (int)piVar8;
    piStack_1c8[0x12] = iVar27;
    piStack_1c8[0x13] = (int)piVar26;
    *(undefined1 (*) [16])(piStack_1c8 + 2) = auStack_10;
    *(undefined1 (*) [16])(piStack_1c8 + 0xc) = auStack_1d8;
    puStack_180 = (undefined8 *)0x0;
    uStack_17c = 0;
    uStack_168 = 0;
    uStack_160 = 0;
    uStack_158 = 0;
    piStack_1c8[0x14] = iVar1;
    piStack_1c8[0x15] = (int)piVar23;
    piStack_1c8[0x16] = iVar24;
    piStack_1c8[0x17] = iVar25;
    auStack_140 = ZEXT816(0);
    auStack_130 = ZEXT816(0);
    unnamed_function_1876(&puStack_180);
    if ((char)*piVar22 == '\x01') {
      if (*(char *)((int)piVar6 + 0x11) == '\0') {
        uVar2 = CONCAT44(in_register_20000004,&piStack_1c8);
        (**(code **)((ulonglong)uStack_1c0 * 4))(uVar2,CONCAT44(uVar9,piVar6 + 6));
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    else {
      if (piVar6[0x14] == piVar6[0x15]) {
        puVar11 = (undefined8 *)unnamed_function_180(piVar6 + 0x13,&piStack_1c8);
      }
      else {
        puVar11 = (undefined8 *)(piVar6[0x13] + piVar6[0x14] * 0x10);
        *puVar11 = CONCAT44(uStack_1c4,piStack_1c8);
        *(uint *)(puVar11 + 1) = uStack_1c0;
        *(int *)((int)puVar11 + 0xc) = iStack_1bc;
        if (*(int *)(iStack_1bc + 4) != 0) {
          uStack_1c0 = 0;
          iStack_1bc = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      piVar6[0x14] = (int)puVar11 - piVar6[0x13] >> 4;
    }
    if (iVar25 != 0) {
      *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
    }
    iStack_1dc = 0x196024;
    uStack_1e0 = 0x1c5d;
    piVar20 = (int *)export::_Znwm(8);
    piVar20[1] = iVar25;
    *piVar20 = iVar24;
    piStack_1e8 = piVar20;
    if ((char)*piVar22 == '\x01') {
      if (*(char *)((int)piVar6 + 0x11) == '\x01') {
        if (*(char *)((int)piVar6 + 0x4b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&puStack_180,piVar6[0x10],piVar6[0x11]);
        }
        else {
          iVar14 = piVar6[0x12];
          uStack_178 = (undefined1)iVar14;
          uStack_177 = (undefined2)((uint)iVar14 >> 8);
          cStack_175 = (char)((uint)iVar14 >> 0x18);
          puStack_180 = (undefined8 *)*(undefined8 *)(piVar6 + 0x10);
          uStack_17c = (undefined4)((ulonglong)*(undefined8 *)(piVar6 + 0x10) >> 0x20);
        }
        unnamed_function_244(piVar20,&puStack_180);
        if (cStack_175 < '\0') {
          unnamed_function_14769(puStack_180);
        }
      }
    }
    else {
      if (piVar6[0x17] == piVar6[0x18]) {
        puVar11 = (undefined8 *)unnamed_function_180(piVar6 + 0x16,&piStack_1e8);
      }
      else {
        puVar11 = (undefined8 *)(piVar6[0x16] + piVar6[0x17] * 0x10);
        *puVar11 = CONCAT44(uStack_1e4,piVar20);
        *(undefined4 *)(puVar11 + 1) = uStack_1e0;
        *(int *)((int)puVar11 + 0xc) = iStack_1dc;
        if (*(int *)(iStack_1dc + 4) != 0) {
          uStack_1e0 = 0;
          iStack_1dc = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      piVar6[0x17] = (int)puVar11 - piVar6[0x16] >> 4;
    }
    if (*(uint *)(iStack_1dc + 4) != 0) {
      uVar2 = CONCAT44(in_register_20000004,piStack_1e8);
      (**(code **)((ulonglong)*(uint *)(iStack_1dc + 4) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
    if (*(uint *)(iStack_1bc + 4) != 0) {
      uVar2 = CONCAT44(in_register_20000004,piStack_1c8);
      (**(code **)((ulonglong)*(uint *)(iStack_1bc + 4) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
    iVar14 = piVar6[1];
    piVar6[1] = iVar14 + -1;
    if (iVar14 == 0) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar14 = piVar6[2];
      if ((iVar14 == 0) || (piVar6[2] = iVar14 + -1, iVar14 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
  }
  if ((piVar21 != (int *)0x0) && (iVar14 = piVar21[1], piVar21[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piVar21);
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar21[2];
    if ((iVar14 == 0) || (piVar21[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar20 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar20[2];
    if ((iVar14 == 0) || (piVar20[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar20 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar20[2];
    if ((iVar14 == 0) || (piVar20[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar20 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar14 = piStack_24[1], piStack_24[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar20[2];
    if ((iVar14 == 0) || (piVar20[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piVar19 != (int *)0x0) && (iVar14 = piVar19[1], piVar19[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piVar19);
    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar19[2];
    if ((iVar14 == 0) || (piVar19[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piVar17 != (int *)0x0) && (iVar14 = piVar17[1], piVar17[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piVar17);
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar17[2];
    if ((iVar14 == 0) || (piVar17[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piVar15 != (int *)0x0) && (iVar14 = piVar15[1], piVar15[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(CONCAT44(in_register_20000004,piVar15));
    iVar14 = piVar15[2];
    if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  return;
}



/* F6059   WASM index 6059  Address 0x80610045 */

void unnamed_function_6059(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 *puVar4;
  char *pcVar5;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  puVar4 = (undefined4 *)*param1;
  pcVar5 = (char *)*puVar4;
  if (*pcVar5 == '\0') {
    *pcVar5 = '\x01';
    uStack_10 = 10;
    uStack_14 = 0x145259;
    uStack_20 = 0xa00145259;
    uVar1 = unnamed_function_7014(param2,&uStack_20);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar3;
    }
    uVar1 = unnamed_function_5280(param1_00);
    unnamed_function_6101(auStack_c,uVar1);
    unnamed_function_244(puVar4 + 2,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  return;
}



/* F6060   WASM index 6060  Address 0x806100df */

void unnamed_function_6060(undefined4 *param1,undefined1 (*param2) [16],undefined4 param3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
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
  
  puVar2 = (undefined4 *)*param1;
  pcVar3 = (char *)*puVar2;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    uStack_18 = *(undefined4 *)param2[1];
    iStack_14 = *(int *)(param2[1] + 4);
    uVar1 = *(undefined8 *)param2[1];
    auStack_50 = *param2;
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
    unnamed_function_178(puVar2 + 2,auStack_50);
  }
  return;
}



/* F6061   WASM index 6061  Address 0x806101c1 */

void unnamed_function_6061(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  puVar2 = (undefined4 *)*param1;
  pcVar3 = (char *)*puVar2;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][5] = 0;
    auVar1._13_3_ = uRam0016772a;
    auVar1._0_13_ = auRam0016771d;
    *pauStack_c = auVar1;
    *(ulonglong *)(*pauStack_c + 0xd) = CONCAT53(uRam0016772d,uRam0016772a);
    lStack_8 = -0x7fffffdfffffffeb;
    unnamed_function_244(puVar2 + 2,&pauStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  return;
}



/* F6062   WASM index 6062  Address 0x80610256 */

void unnamed_function_6062(int *param1,undefined4 param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 in_register_20000014;
  undefined8 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 *param1_00;
  int iVar17;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int aiStack_1dc [5];
  undefined4 *apuStack_1c8 [2];
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined1 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined1 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined1 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined1 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 **ppuStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *apuStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar8 = (undefined4 *)*param1;
  piVar3 = (int *)export::_Znwm(0x10);
  piVar3[1] = 1;
  piVar3[2] = 0;
  *(undefined1 *)(piVar3 + 3) = 0;
  *piVar3 = 0x1745a4;
  piVar9 = piVar3 + 3;
  piVar10 = piVar3 + 1;
  uVar11 = puVar8[0x16];
  piVar12 = (int *)puVar8[0x17];
  if (piVar12 == (int *)0x0) {
    piVar13 = (int *)*puVar8;
    piVar14 = piVar10;
  }
  else {
    piVar12[1] = piVar12[1] + 1;
    piVar13 = (int *)*puVar8;
    *piVar10 = *piVar10 + 1;
    piVar14 = piVar12 + 1;
  }
  *piVar14 = *piVar14 + 1;
  iStack_4 = 0x195fc4;
  uStack_8 = 0x1c5e;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_10[0][3] = piVar12;
  apuStack_10[0][2] = uVar11;
  apuStack_10[0][1] = piVar3;
  *apuStack_10[0] = piVar9;
  uVar1 = CONCAT44(in_register_20000004,piVar13);
  uVar2 = CONCAT44(in_register_20000014,0x21000006);
  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0xc) * 4))(uVar1,uVar2,0x152a9b,apuStack_10);
  uVar15 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  if (*(uint *)(iStack_4 + 4) != 0) {
    uVar1 = CONCAT44(uVar4,apuStack_10[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uVar1);
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  piVar14 = (int *)*puVar8;
  *piVar10 = *piVar10 + 1;
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  iStack_14 = 0x195fd4;
  uStack_18 = 0x1c5f;
  apuStack_20[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_20[0][3] = piVar12;
  apuStack_20[0][2] = uVar11;
  apuStack_20[0][1] = piVar3;
  *apuStack_20[0] = piVar9;
  uVar1 = CONCAT44(uVar4,piVar14);
  uVar2 = CONCAT44(uVar15,0x21000008);
  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0xc) * 4))(uVar1,uVar2,0x152abd,apuStack_20);
  uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar11 = (undefined4)((ulonglong)uVar1 >> 0x20);
  if (*(uint *)(iStack_14 + 4) != 0) {
    uVar1 = CONCAT44(uVar11,apuStack_20[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(uVar1);
    uVar11 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  piVar14 = (int *)*puVar8;
  *piVar10 = *piVar10 + 1;
  uVar15 = puVar8[0x16];
  iVar16 = puVar8[0x17];
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  iStack_24 = 0x195fe4;
  uStack_28 = 0x1c60;
  apuStack_30[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_30[0][3] = iVar16;
  apuStack_30[0][2] = uVar15;
  apuStack_30[0][1] = piVar3;
  *apuStack_30[0] = piVar9;
  uVar1 = CONCAT44(uVar11,piVar14);
  uVar2 = CONCAT44(uVar4,0x21000010);
  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0xc) * 4))(uVar1,uVar2,0x1524e8,apuStack_30);
  uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar11 = (undefined4)((ulonglong)uVar1 >> 0x20);
  if (*(uint *)(iStack_24 + 4) != 0) {
    uVar1 = CONCAT44(uVar11,apuStack_30[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(uVar1);
    uVar11 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  piVar14 = (int *)*puVar8;
  *piVar10 = *piVar10 + 1;
  uVar15 = puVar8[0x16];
  iVar16 = puVar8[0x17];
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  iStack_34 = 0x195ff4;
  uStack_38 = 0x1c61;
  apuStack_40[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_40[0][3] = iVar16;
  apuStack_40[0][2] = uVar15;
  apuStack_40[0][1] = piVar3;
  *apuStack_40[0] = piVar9;
  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0xc) * 4))
            (CONCAT44(uVar11,piVar14),CONCAT44(uVar4,0x21000007),0x1550da,apuStack_40);
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
  }
  uStack_44 = 0x1b;
  uStack_48 = 0x1539a2;
  uVar11 = *puVar8;
  apuStack_1c8[0] = (undefined4 *)0x13ae65;
  auStack_1c0 = *(undefined1 (*) [16])(puVar8 + 2);
  uStack_1b0 = puVar8[6];
  iStack_1ac = puVar8[7];
  if (iStack_1ac != 0) {
    *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
  }
  uStack_1a8 = puVar8[8];
  iStack_1a4 = puVar8[9];
  if (iStack_1a4 != 0) {
    *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
  }
  uStack_1a0 = puVar8[10];
  iStack_19c = puVar8[0xb];
  if (iStack_19c != 0) {
    *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
  }
  aiStack_1dc[4] = 6;
  aiStack_1dc[3] = 0x145272;
  uStack_180 = 0;
  uStack_188 = 0x3ff0000000000000;
  uStack_190 = 2;
  uStack_198 = 0x137fac;
  auStack_178 = ZEXT816(0);
  uStack_1f8 = 0x600145272;
  param1_00 = puVar8 + 0xc;
  uVar4 = unnamed_function_7014(param1_00,&uStack_1f8);
  iVar16 = unnamed_function_5749(uVar4);
  if (iVar16 == 0) {
    dVar6 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    dVar6 = (double)lVar7;
  }
  iVar16 = unnamed_function_5280(dVar6);
  aiStack_1dc[2] = 6;
  aiStack_1dc[1] = 0x14526b;
  uStack_150 = 0;
  uStack_160 = 2;
  uStack_168 = 0x1452ba;
  auStack_148 = ZEXT816(0);
  dStack_158 = (double)iVar16;
  uStack_200 = 0x60014526b;
  uVar4 = unnamed_function_7014(param1_00,&uStack_200);
  iVar16 = unnamed_function_5749(uVar4);
  if (iVar16 == 0) {
    dVar6 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    dVar6 = (double)lVar7;
  }
  iVar16 = unnamed_function_5280(dVar6);
  aiStack_1dc[0] = 6;
  uStack_1e0 = 0x145264;
  uStack_120 = 0;
  uStack_130 = 2;
  uStack_138 = 0x1452b2;
  auStack_118 = ZEXT816(0);
  dStack_128 = (double)iVar16;
  uStack_208 = 0x600145264;
  uVar4 = unnamed_function_7014(param1_00,&uStack_208);
  iVar16 = unnamed_function_5749(uVar4);
  if (iVar16 == 0) {
    dVar6 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    dVar6 = (double)lVar7;
  }
  iVar16 = unnamed_function_5280(dVar6);
  uStack_1e4 = 0xb;
  uStack_1e8 = 0x143a51;
  uStack_f0 = 0;
  uStack_100 = 2;
  uStack_108 = 0x1452aa;
  auStack_e8 = ZEXT816(0);
  dStack_f8 = (double)iVar16;
  uStack_210 = 0xb00143a51;
  uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
  pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_210);
  uStack_d8 = 0x143a51;
  auStack_d0 = *pauVar5;
  iStack_bc = *(int *)(pauVar5[1] + 4);
  uStack_c0 = *(undefined4 *)pauVar5[1];
  if (iStack_bc != 0) {
    *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
  }
  uStack_b8 = *(undefined4 *)(pauVar5[1] + 8);
  iStack_b4 = *(int *)(pauVar5[1] + 0xc);
  if (iStack_b4 != 0) {
    *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
  }
  uStack_b0 = *(undefined4 *)pauVar5[2];
  iStack_ac = *(int *)(pauVar5[2] + 4);
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_1ec = 10;
  uStack_1f0 = 0x143a6f;
  uStack_218 = 0xa00143a6f;
  pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_218);
  uStack_a8 = 0x143a6f;
  auStack_a0 = *pauVar5;
  iStack_8c = *(int *)(pauVar5[1] + 4);
  uStack_90 = *(undefined4 *)pauVar5[1];
  if (iStack_8c != 0) {
    *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
  }
  uStack_88 = *(undefined4 *)(pauVar5[1] + 8);
  iStack_84 = *(int *)(pauVar5[1] + 0xc);
  if (iStack_84 != 0) {
    *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
  }
  uStack_80 = *(undefined4 *)pauVar5[2];
  iStack_7c = *(int *)(pauVar5[2] + 4);
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_74 = 7;
  ppuStack_78 = apuStack_1c8;
  uStack_220 = CONCAT44(7,ppuStack_78);
  unnamed_function_5756(auStack_70,&uStack_220);
  uStack_228 = CONCAT44(uStack_44,uStack_48);
  uVar1 = CONCAT44(uVar4,uVar11);
  unnamed_function_5370(uVar11,0x12000003,&uStack_228,auStack_70);
  if ((piStack_4c != (int *)0x0) &&
     (iVar16 = piStack_4c[1], piStack_4c[1] = iVar16 + -1, iVar16 == 0)) {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
    iVar16 = piStack_4c[2];
    if ((iVar16 == 0) || (piStack_4c[2] = iVar16 + -1, iVar16 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar1);
    }
  }
  if ((piStack_54 != (int *)0x0) &&
     (iVar16 = piStack_54[1], piStack_54[1] = iVar16 + -1, iVar16 == 0)) {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
    iVar16 = piStack_54[2];
    if ((iVar16 == 0) || (piStack_54[2] = iVar16 + -1, iVar16 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar1);
    }
  }
  if ((piStack_5c != (int *)0x0) &&
     (iVar16 = piStack_5c[1], piStack_5c[1] = iVar16 + -1, iVar16 == 0)) {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
    iVar16 = piStack_5c[2];
    if ((iVar16 == 0) || (piStack_5c[2] = iVar16 + -1, iVar16 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar1);
    }
  }
  iVar16 = 0x150;
  do {
    piVar14 = *(int **)((int)apuStack_1c8 + iVar16 + -4);
    if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
      iVar17 = piVar14[2];
      if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
      }
    }
    piVar14 = *(int **)((int)aiStack_1dc + iVar16 + 8);
    if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
      iVar17 = piVar14[2];
      if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
      }
    }
    piVar14 = *(int **)((int)aiStack_1dc + iVar16);
    if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
      iVar17 = piVar14[2];
      if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
      }
    }
    iVar16 = iVar16 + -0x30;
  } while (iVar16 != 0);
  *piVar10 = *piVar10 + 1;
  uVar11 = puVar8[0x16];
  iVar16 = puVar8[0x17];
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  auStack_1c0._0_8_ = 0x19600400000000;
  auStack_1c0._0_4_ = 0x1c62;
  uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  apuStack_1c8[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_1c8[0][3] = iVar16;
  apuStack_1c8[0][2] = uVar11;
  apuStack_1c8[0][1] = piVar3;
  *apuStack_1c8[0] = piVar9;
  unnamed_function_6984(apuStack_1c8,10000.0);
  if (*(uint *)(auStack_1c0._4_4_ + 4) != 0) {
    uVar1 = CONCAT44(uVar4,apuStack_1c8[0]);
    (**(code **)((ulonglong)*(uint *)(auStack_1c0._4_4_ + 4) * 4))(uVar1);
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if ((piVar12 != (int *)0x0) && (iVar16 = piVar12[1], piVar12[1] = iVar16 + -1, iVar16 == 0)) {
    uVar1 = CONCAT44(uVar4,piVar12);
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar1);
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar16 = piVar12[2];
    if ((iVar16 == 0) || (piVar12[2] = iVar16 + -1, iVar16 == 0)) {
      uVar1 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar16 = *piVar10;
  *piVar10 = iVar16 + -1;
  if (iVar16 == 0) {
    uVar1 = CONCAT44(uVar4,piVar3);
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar1);
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar16 = piVar3[2];
    if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
      uVar1 = CONCAT44(uVar4,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar16 = *piVar10;
  *piVar10 = iVar16 + -1;
  if (iVar16 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(CONCAT44(uVar4,piVar3));
    iVar16 = piVar3[2];
    if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F6063   WASM index 6063  Address 0x80610d20 */

void unnamed_function_6063(int *param1,int param2,undefined4 param3)

{
  undefined4 in_register_20000014;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 uVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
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
  int *piStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  int iStack_46c;
  int *piStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  int iStack_45c;
  undefined4 *apuStack_458 [2];
  undefined4 uStack_450;
  int iStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  int aiStack_434 [7];
  undefined1 auStack_418 [16];
  undefined4 uStack_408;
  int iStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  undefined4 uStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined4 uStack_3d8;
  int iStack_3d4;
  undefined4 uStack_3d0;
  int iStack_3cc;
  undefined4 uStack_3c8;
  int iStack_3c4;
  undefined4 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined4 uStack_3a8;
  int iStack_3a4;
  undefined4 uStack_3a0;
  int iStack_39c;
  undefined4 uStack_398;
  int iStack_394;
  undefined4 uStack_390;
  undefined1 auStack_388 [16];
  undefined4 uStack_378;
  int iStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  undefined4 uStack_368;
  int iStack_364;
  undefined4 uStack_360;
  undefined1 auStack_358 [16];
  undefined4 uStack_348;
  int iStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  undefined4 uStack_338;
  int iStack_334;
  int *piStack_330;
  undefined4 uStack_32c;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [12];
  int *piStack_30c;
  undefined8 uStack_308;
  undefined4 uStack_300;
  int aiStack_2fc [5];
  undefined8 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined1 uStack_2e0;
  undefined2 uStack_2df;
  char cStack_2dd;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  undefined1 auStack_280 [16];
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined4 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  undefined1 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined1 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  undefined1 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 **ppuStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [12];
  int *piStack_174;
  undefined8 uStack_170;
  undefined4 auStack_168 [2];
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [20];
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *apuStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined4 *apuStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *apuStack_80 [2];
  undefined4 uStack_78;
  int iStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  pauVar3 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
  auStack_10 = *pauVar3;
  iVar8 = *(int *)pauVar3[1];
  piVar9 = *(int **)(pauVar3[1] + 4);
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  iVar10 = *(int *)(pauVar3[1] + 8);
  piVar11 = *(int **)(pauVar3[1] + 0xc);
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  iVar12 = *(int *)pauVar3[2];
  piVar13 = *(int **)(pauVar3[2] + 4);
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  pauVar3 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
  auStack_20 = *pauVar3;
  uVar14 = *(undefined4 *)pauVar3[1];
  piVar15 = *(int **)(pauVar3[1] + 4);
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  uVar16 = *(undefined4 *)(pauVar3[1] + 8);
  piVar17 = *(int **)(pauVar3[1] + 0xc);
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  uVar18 = *(undefined4 *)pauVar3[2];
  piVar19 = *(int **)(pauVar3[2] + 4);
  if (piVar19 != (int *)0x0) {
    piVar19[1] = piVar19[1] + 1;
  }
  pauVar3 = (undefined1 (*) [16])unnamed_function_7012(param3,2);
  auStack_48 = *pauVar3;
  uStack_38 = *(undefined4 *)pauVar3[1];
  piStack_34 = *(int **)(pauVar3[1] + 4);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_30 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_2c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_28 = *(undefined4 *)pauVar3[2];
  piStack_24 = *(int **)(pauVar3[2] + 4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  pauVar3 = (undefined1 (*) [16])unnamed_function_7012(param3,3);
  auStack_70 = *pauVar3;
  uStack_60 = *(undefined4 *)pauVar3[1];
  piStack_5c = *(int **)(pauVar3[1] + 4);
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_58 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_54 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)pauVar3[2];
  piStack_4c = *(int **)(pauVar3[2] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  piVar20 = *(int **)(param2 + 0x1c);
  piVar21 = *(int **)(param2 + 0x20);
  if (piVar21 != (int *)0x0) {
    piVar21[1] = piVar21[1] + 1;
  }
  if (piVar20 == (int *)0x0) {
    puVar7 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar7 + 0xe) = 0;
    *(ulonglong *)((int)puVar7 + 6) = CONCAT62(uRam0016a101,uRam0016a0ff);
    *puVar7 = CONCAT26(uRam0016a0ff,uRam0016a0f9);
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = (int)puVar5;
    *param1 = (int)(puVar5 + 4);
    uStack_2e4 = 0xe;
    uStack_2e0 = 0x10;
    uStack_2df = 0;
    cStack_2dd = -0x80;
    puStack_2e8 = puVar7;
    unnamed_function_244(param1,&puStack_2e8);
    if (cStack_2dd < '\0') {
      unnamed_function_14769(puStack_2e8);
    }
  }
  else {
    piVar4 = (int *)export::_Znwm(0x68);
    *piVar4 = 0x17430c;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar22 = piVar4 + 4;
    memory_fill(0,0x58,0,piVar22);
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = (int)puVar5;
    *param1 = (int)(puVar5 + 4);
    piVar6 = (int *)export::_Znwm(0x10);
    *(undefined1 *)(piVar6 + 3) = 0;
    *piVar6 = 0x1745a4;
    piVar6[1] = 1;
    piVar6[2] = 0;
    piVar4[1] = piVar4[1] + 1;
    iStack_74 = 0x196034;
    uStack_78 = 0x1c63;
    apuStack_80[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_80[0][3] = piVar4;
    apuStack_80[0][2] = piVar22;
    apuStack_80[0][1] = piVar6;
    piVar25 = piVar6 + 3;
    *apuStack_80[0] = piVar25;
    uVar1 = CONCAT44(in_register_20000014,0x2100000a);
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0xc) * 4))(piVar20,uVar1,0x1529fd,apuStack_80);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if (*(uint *)(iStack_74 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(apuStack_80[0]);
    }
    piVar6[1] = piVar6[1] + 1;
    piVar4[1] = piVar4[1] + 1;
    iStack_84 = 0x196044;
    uStack_88 = 0x1c64;
    apuStack_90[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_90[0][3] = piVar4;
    apuStack_90[0][2] = piVar22;
    apuStack_90[0][1] = piVar6;
    *apuStack_90[0] = piVar25;
    uVar1 = CONCAT44(uVar2,0x21000010);
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0xc) * 4))(piVar20,uVar1,0x1524e8,apuStack_90);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if (*(uint *)(iStack_84 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(apuStack_90[0]);
    }
    piVar6[1] = piVar6[1] + 1;
    piVar4[1] = piVar4[1] + 1;
    iStack_94 = 0x196054;
    uStack_98 = 0x1c65;
    apuStack_a0[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_a0[0][3] = piVar4;
    apuStack_a0[0][2] = piVar22;
    apuStack_a0[0][1] = piVar6;
    *apuStack_a0[0] = piVar25;
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0xc) * 4))
              (piVar20,CONCAT44(uVar2,0x21000009),0x154f8d,apuStack_a0);
    if (*(uint *)(iStack_94 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(apuStack_a0[0]);
    }
    uStack_a4 = 0x18;
    uStack_a8 = 0x153601;
    auStack_168[0] = 0x143d99;
    auStack_160 = auStack_20;
    if (piVar15 != (int *)0x0) {
      piVar15[1] = piVar15[1] + 1;
    }
    if (piVar17 != (int *)0x0) {
      piVar17[1] = piVar17[1] + 1;
    }
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    aiStack_2fc[4] = 5;
    aiStack_2fc[3] = 0x130fc8;
    uStack_2e0 = 2;
    puStack_2e8 = (undefined8 *)0x15402d;
    auStack_2d8 = ZEXT816(0);
    auStack_2c8 = ZEXT816(0);
    uStack_480 = 0x500130fc8;
    uStack_150 = uVar14;
    piStack_14c = piVar15;
    uStack_148 = uVar16;
    piStack_144 = piVar17;
    uStack_140 = uVar18;
    piStack_13c = piVar19;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_48,&uStack_480);
    uStack_2b8 = 0x15421c;
    auStack_2b0 = *pauVar3;
    iStack_29c = *(int *)(pauVar3[1] + 4);
    uStack_2a0 = *(undefined4 *)pauVar3[1];
    if (iStack_29c != 0) {
      *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
    }
    uStack_298 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_294 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_294 != 0) {
      *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
    }
    uStack_290 = *(undefined4 *)pauVar3[2];
    iStack_28c = *(int *)(pauVar3[2] + 4);
    if (iStack_28c != 0) {
      *(int *)(iStack_28c + 4) = *(int *)(iStack_28c + 4) + 1;
    }
    aiStack_2fc[2] = 5;
    aiStack_2fc[1] = 0x134440;
    uStack_488 = 0x500134440;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_48,&uStack_488);
    uStack_288 = 0x154227;
    auStack_280 = *pauVar3;
    iStack_26c = *(int *)(pauVar3[1] + 4);
    uStack_270 = *(undefined4 *)pauVar3[1];
    if (iStack_26c != 0) {
      *(int *)(iStack_26c + 4) = *(int *)(iStack_26c + 4) + 1;
    }
    uStack_268 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_264 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_264 != 0) {
      *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
    }
    uStack_260 = *(undefined4 *)pauVar3[2];
    iStack_25c = *(int *)(pauVar3[2] + 4);
    if (iStack_25c != 0) {
      *(int *)(iStack_25c + 4) = *(int *)(iStack_25c + 4) + 1;
    }
    aiStack_2fc[0] = 5;
    uStack_300 = 0x1358ab;
    uStack_490 = 0x5001358ab;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_48,&uStack_490);
    uStack_258 = 0x153e4a;
    auStack_250 = *pauVar3;
    iStack_23c = *(int *)(pauVar3[1] + 4);
    uStack_240 = *(undefined4 *)pauVar3[1];
    if (iStack_23c != 0) {
      *(int *)(iStack_23c + 4) = *(int *)(iStack_23c + 4) + 1;
    }
    uStack_238 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_234 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_234 != 0) {
      *(int *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 1;
    }
    uStack_230 = *(undefined4 *)pauVar3[2];
    iStack_22c = *(int *)(pauVar3[2] + 4);
    if (iStack_22c != 0) {
      *(int *)(iStack_22c + 4) = *(int *)(iStack_22c + 4) + 1;
    }
    uStack_194 = 7;
    uStack_220 = 2;
    uStack_228 = 0x15403a;
    auStack_218 = ZEXT816(0);
    auStack_208 = ZEXT816(0);
    uStack_1f0 = 2;
    uStack_1f8 = 0x154016;
    auStack_1e8 = ZEXT816(0);
    auStack_1d8 = ZEXT816(0);
    uStack_1c0 = 2;
    uStack_1c8 = 0x153fc6;
    auStack_1b8 = ZEXT816(0);
    auStack_1a8 = ZEXT816(0);
    ppuStack_198 = &puStack_2e8;
    uStack_498 = CONCAT44(7,ppuStack_198);
    unnamed_function_5756(auStack_190,&uStack_498);
    uStack_110 = uStack_170;
    aiStack_434[4] = 5;
    aiStack_434[3] = 0x130fc8;
    uStack_138 = 0x13b72d;
    auStack_130 = auStack_190;
    _auStack_120 = _auStack_180;
    uStack_170 = 0;
    uStack_4a0 = 0x500130fc8;
    _auStack_180 = ZEXT816(0);
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_70,&uStack_4a0);
    aiStack_434[5] = 0x12f4f9;
    auStack_418 = *pauVar3;
    uStack_408 = *(undefined4 *)pauVar3[1];
    iStack_404 = *(int *)(pauVar3[1] + 4);
    if (iStack_404 != 0) {
      *(int *)(iStack_404 + 4) = *(int *)(iStack_404 + 4) + 1;
    }
    uStack_400 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_3fc = *(int *)(pauVar3[1] + 0xc);
    if (iStack_3fc != 0) {
      *(int *)(iStack_3fc + 4) = *(int *)(iStack_3fc + 4) + 1;
    }
    uStack_3f8 = *(undefined4 *)pauVar3[2];
    iStack_3f4 = *(int *)(pauVar3[2] + 4);
    if (iStack_3f4 != 0) {
      *(int *)(iStack_3f4 + 4) = *(int *)(iStack_3f4 + 4) + 1;
    }
    aiStack_434[2] = 5;
    aiStack_434[1] = 0x134440;
    uStack_4a8 = 0x500134440;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_70,&uStack_4a8);
    uStack_3f0 = 0x12f50a;
    auStack_3e8 = *pauVar3;
    iStack_3d4 = *(int *)(pauVar3[1] + 4);
    uStack_3d8 = *(undefined4 *)pauVar3[1];
    if (iStack_3d4 != 0) {
      *(int *)(iStack_3d4 + 4) = *(int *)(iStack_3d4 + 4) + 1;
    }
    uStack_3d0 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_3cc = *(int *)(pauVar3[1] + 0xc);
    if (iStack_3cc != 0) {
      *(int *)(iStack_3cc + 4) = *(int *)(iStack_3cc + 4) + 1;
    }
    uStack_3c8 = *(undefined4 *)pauVar3[2];
    iStack_3c4 = *(int *)(pauVar3[2] + 4);
    if (iStack_3c4 != 0) {
      *(int *)(iStack_3c4 + 4) = *(int *)(iStack_3c4 + 4) + 1;
    }
    aiStack_434[0] = 5;
    uStack_438 = 0x1358ab;
    uStack_4b0 = 0x5001358ab;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_70,&uStack_4b0);
    uStack_3c0 = 0x12f4e6;
    auStack_3b8 = *pauVar3;
    iStack_3a4 = *(int *)(pauVar3[1] + 4);
    uStack_3a8 = *(undefined4 *)pauVar3[1];
    if (iStack_3a4 != 0) {
      *(int *)(iStack_3a4 + 4) = *(int *)(iStack_3a4 + 4) + 1;
    }
    uStack_3a0 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_39c = *(int *)(pauVar3[1] + 0xc);
    if (iStack_39c != 0) {
      *(int *)(iStack_39c + 4) = *(int *)(iStack_39c + 4) + 1;
    }
    uStack_398 = *(undefined4 *)pauVar3[2];
    iStack_394 = *(int *)(pauVar3[2] + 4);
    if (iStack_394 != 0) {
      *(int *)(iStack_394 + 4) = *(int *)(iStack_394 + 4) + 1;
    }
    uStack_43c = 4;
    uStack_440 = 0x145b43;
    uStack_4b8 = 0x400145b43;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_70,&uStack_4b8);
    uStack_390 = 0x143d84;
    auStack_388 = *pauVar3;
    iStack_374 = *(int *)(pauVar3[1] + 4);
    uStack_378 = *(undefined4 *)pauVar3[1];
    if (iStack_374 != 0) {
      *(int *)(iStack_374 + 4) = *(int *)(iStack_374 + 4) + 1;
    }
    uStack_370 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_36c = *(int *)(pauVar3[1] + 0xc);
    if (iStack_36c != 0) {
      *(int *)(iStack_36c + 4) = *(int *)(iStack_36c + 4) + 1;
    }
    uStack_368 = *(undefined4 *)pauVar3[2];
    iStack_364 = *(int *)(pauVar3[2] + 4);
    if (iStack_364 != 0) {
      *(int *)(iStack_364 + 4) = *(int *)(iStack_364 + 4) + 1;
    }
    uStack_444 = 4;
    uStack_448 = 0x137723;
    uStack_4c0 = 0x400137723;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_70,&uStack_4c0);
    uStack_360 = 0x143d39;
    auStack_358 = *pauVar3;
    iStack_344 = *(int *)(pauVar3[1] + 4);
    uStack_348 = *(undefined4 *)pauVar3[1];
    if (iStack_344 != 0) {
      *(int *)(iStack_344 + 4) = *(int *)(iStack_344 + 4) + 1;
    }
    uStack_340 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_33c = *(int *)(pauVar3[1] + 0xc);
    if (iStack_33c != 0) {
      *(int *)(iStack_33c + 4) = *(int *)(iStack_33c + 4) + 1;
    }
    uStack_338 = *(undefined4 *)pauVar3[2];
    iStack_334 = *(int *)(pauVar3[2] + 4);
    if (iStack_334 != 0) {
      *(int *)(iStack_334 + 4) = *(int *)(iStack_334 + 4) + 1;
    }
    uStack_32c = 5;
    piStack_330 = aiStack_434 + 5;
    uStack_4c8 = CONCAT44(5,piStack_330);
    unnamed_function_5756(auStack_328,&uStack_4c8);
    uStack_e0 = uStack_308;
    uStack_d4 = 3;
    uStack_108 = 0x12f59a;
    auStack_100 = auStack_328;
    _auStack_f0 = _auStack_318;
    uStack_308 = 0;
    puStack_d8 = auStack_168;
    uStack_4d0 = CONCAT44(3,puStack_d8);
    _auStack_318 = ZEXT816(0);
    unnamed_function_5756(auStack_d0,&uStack_4d0);
    uStack_4d8 = CONCAT44(uStack_a4,uStack_a8);
    unnamed_function_5370(piVar20,0x12000004,&uStack_4d8,auStack_d0);
    if ((piStack_ac != (int *)0x0) &&
       (iVar23 = piStack_ac[1], piStack_ac[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar23 = piStack_ac[2];
      if ((iVar23 == 0) || (piStack_ac[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
      }
    }
    if ((piStack_b4 != (int *)0x0) &&
       (iVar23 = piStack_b4[1], piStack_b4[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar23 = piStack_b4[2];
      if ((iVar23 == 0) || (piStack_b4[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
      }
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar23 = piStack_bc[1], piStack_bc[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar23 = piStack_bc[2];
      if ((iVar23 == 0) || (piStack_bc[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    piVar20 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar23 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar20 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar23 = piStack_e4[1], piStack_e4[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    uVar14 = auStack_f0._4_4_;
    if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
       (iVar23 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar23 + -1,
       iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
      iVar23 = *(int *)(uVar14 + 8);
      if ((iVar23 == 0) || (*(int *)(uVar14 + 8) = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
      }
    }
    piVar20 = uStack_110._4_4_;
    if ((uStack_110._4_4_ != (int *)0x0) &&
       (iVar23 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar20 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar23 = piStack_114[1], piStack_114[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    uVar14 = auStack_120._4_4_;
    if (((int *)auStack_120._4_4_ != (int *)0x0) &&
       (iVar23 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar23 + -1,
       iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
      iVar23 = *(int *)(uVar14 + 8);
      if ((iVar23 == 0) || (*(int *)(uVar14 + 8) = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
      }
    }
    piVar20 = piStack_13c;
    if ((piStack_13c != (int *)0x0) &&
       (iVar23 = piStack_13c[1], piStack_13c[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar20 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar23 = piStack_144[1], piStack_144[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar20 = piStack_14c;
    if ((piStack_14c != (int *)0x0) &&
       (iVar23 = piStack_14c[1], piStack_14c[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar20 = uStack_308._4_4_;
    if ((uStack_308._4_4_ != (int *)0x0) &&
       (iVar23 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar20 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar23 = piStack_30c[1], piStack_30c[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(piStack_30c);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    uVar14 = auStack_318._4_4_;
    if (((int *)auStack_318._4_4_ != (int *)0x0) &&
       (iVar23 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar23 + -1,
       iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(auStack_318._4_4_);
      iVar23 = *(int *)(uVar14 + 8);
      if ((iVar23 == 0) || (*(int *)(uVar14 + 8) = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
      }
    }
    iVar23 = 0xf0;
    do {
      piVar20 = *(int **)((int)aiStack_434 + iVar23 + 0x10);
      if ((piVar20 != (int *)0x0) && (iVar24 = piVar20[1], piVar20[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar24 = piVar20[2];
        if ((iVar24 == 0) || (piVar20[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = *(int **)((int)aiStack_434 + iVar23 + 8);
      if ((piVar20 != (int *)0x0) && (iVar24 = piVar20[1], piVar20[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar24 = piVar20[2];
        if ((iVar24 == 0) || (piVar20[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = *(int **)((int)aiStack_434 + iVar23);
      if ((piVar20 != (int *)0x0) && (iVar24 = piVar20[1], piVar20[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar24 = piVar20[2];
        if ((iVar24 == 0) || (piVar20[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      iVar23 = iVar23 + -0x30;
    } while (iVar23 != 0);
    piVar20 = uStack_170._4_4_;
    if ((uStack_170._4_4_ != (int *)0x0) &&
       (iVar23 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uStack_170._4_4_);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar20 = piStack_174;
    if ((piStack_174 != (int *)0x0) &&
       (iVar23 = piStack_174[1], piStack_174[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
      iVar23 = piVar20[2];
      if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    uVar14 = auStack_180._4_4_;
    if (((int *)auStack_180._4_4_ != (int *)0x0) &&
       (iVar23 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar23 + -1,
       iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(auStack_180._4_4_);
      iVar23 = *(int *)(uVar14 + 8);
      if ((iVar23 == 0) || (*(int *)(uVar14 + 8) = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
      }
    }
    iVar23 = 0x150;
    do {
      piVar20 = *(int **)((int)aiStack_2fc + iVar23 + 0x10);
      if ((piVar20 != (int *)0x0) && (iVar24 = piVar20[1], piVar20[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar24 = piVar20[2];
        if ((iVar24 == 0) || (piVar20[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = *(int **)((int)aiStack_2fc + iVar23 + 8);
      if ((piVar20 != (int *)0x0) && (iVar24 = piVar20[1], piVar20[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar24 = piVar20[2];
        if ((iVar24 == 0) || (piVar20[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = *(int **)((int)aiStack_2fc + iVar23);
      if ((piVar20 != (int *)0x0) && (iVar24 = piVar20[1], piVar20[1] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar24 = piVar20[2];
        if ((iVar24 == 0) || (piVar20[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      iVar23 = iVar23 + -0x30;
    } while (iVar23 != 0);
    piVar6[1] = piVar6[1] + 1;
    piVar4[1] = piVar4[1] + 1;
    iStack_44c = 0x196064;
    uStack_450 = 0x1c66;
    apuStack_458[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_458[0][3] = piVar4;
    apuStack_458[0][2] = piVar22;
    apuStack_458[0][1] = piVar6;
    *apuStack_458[0] = piVar25;
    unnamed_function_6984(apuStack_458,10000.0);
    if (*(uint *)(iStack_44c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44c + 4) * 4))(apuStack_458[0]);
    }
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    if (piVar13 != (int *)0x0) {
      piVar13[1] = piVar13[1] + 1;
    }
    iVar23 = *param1;
    iVar24 = param1[1];
    if (iVar24 != 0) {
      *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
    }
    iStack_45c = 0x196074;
    uStack_460 = 0x1c67;
    piStack_468 = (int *)export::_Znwm(0x38);
    *piStack_468 = param2;
    piStack_468[0xd] = iVar24;
    piStack_468[0xc] = iVar23;
    piStack_468[0xb] = (int)piVar13;
    piStack_468[10] = iVar12;
    piStack_468[9] = (int)piVar11;
    piStack_468[8] = iVar10;
    piStack_468[7] = (int)piVar9;
    piStack_468[6] = iVar8;
    *(undefined1 (*) [16])(piStack_468 + 2) = auStack_10;
    if ((char)*piVar22 == '\x01') {
      if (*(char *)((int)piVar4 + 0x11) == '\0') {
        unnamed_function_6067(&piStack_468,piVar4 + 6);
      }
    }
    else {
      if (piVar4[0x14] == piVar4[0x15]) {
        puVar7 = (undefined8 *)unnamed_function_180(piVar4 + 0x13,&piStack_468);
      }
      else {
        puVar7 = (undefined8 *)(piVar4[0x13] + piVar4[0x14] * 0x10);
        *puVar7 = CONCAT44(uStack_464,piStack_468);
        *(undefined4 *)(puVar7 + 1) = uStack_460;
        *(int *)((int)puVar7 + 0xc) = iStack_45c;
        if (*(int *)(iStack_45c + 4) != 0) {
          uStack_460 = 0;
          iStack_45c = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      piVar4[0x14] = (int)puVar7 - piVar4[0x13] >> 4;
    }
    iVar8 = *param1;
    iVar10 = param1[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iStack_46c = 0x196084;
    uStack_470 = 0x1c68;
    piVar20 = (int *)export::_Znwm(8);
    piVar20[1] = iVar10;
    *piVar20 = iVar8;
    piStack_478 = piVar20;
    if ((char)*piVar22 == '\x01') {
      if (*(char *)((int)piVar4 + 0x11) == '\x01') {
        if (*(char *)((int)piVar4 + 0x4b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&puStack_2e8,piVar4[0x10],piVar4[0x11]);
        }
        else {
          iVar8 = piVar4[0x12];
          uStack_2e0 = (undefined1)iVar8;
          uStack_2df = (undefined2)((uint)iVar8 >> 8);
          cStack_2dd = (char)((uint)iVar8 >> 0x18);
          puStack_2e8 = (undefined8 *)*(undefined8 *)(piVar4 + 0x10);
          uStack_2e4 = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0x10) >> 0x20);
        }
        unnamed_function_244(piVar20,&puStack_2e8);
        if (cStack_2dd < '\0') {
          unnamed_function_14769(puStack_2e8);
        }
      }
    }
    else {
      if (piVar4[0x17] == piVar4[0x18]) {
        puVar7 = (undefined8 *)unnamed_function_180(piVar4 + 0x16,&piStack_478);
      }
      else {
        puVar7 = (undefined8 *)(piVar4[0x16] + piVar4[0x17] * 0x10);
        *puVar7 = CONCAT44(uStack_474,piVar20);
        *(undefined4 *)(puVar7 + 1) = uStack_470;
        *(int *)((int)puVar7 + 0xc) = iStack_46c;
        if (*(int *)(iStack_46c + 4) != 0) {
          uStack_470 = 0;
          iStack_46c = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      piVar4[0x17] = (int)puVar7 - piVar4[0x16] >> 4;
    }
    if (*(uint *)(iStack_46c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_46c + 4) * 4))(piStack_478);
    }
    if (*(uint *)(iStack_45c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_45c + 4) * 4))(piStack_468);
    }
    iVar8 = piVar6[1];
    piVar6[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar8 = piVar4[1];
    piVar4[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  if ((piVar21 != (int *)0x0) && (iVar8 = piVar21[1], piVar21[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
    iVar8 = piVar21[2];
    if ((iVar8 == 0) || (piVar21[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  piVar20 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar8 = piVar20[2];
    if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar8 = piVar20[2];
    if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar8 = piVar20[2];
    if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar8 = piVar20[2];
    if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar8 = piVar20[2];
    if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar8 = piVar20[2];
    if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if ((piVar19 != (int *)0x0) && (iVar8 = piVar19[1], piVar19[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
    iVar8 = piVar19[2];
    if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
    }
  }
  if ((piVar17 != (int *)0x0) && (iVar8 = piVar17[1], piVar17[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar8 = piVar17[2];
    if ((iVar8 == 0) || (piVar17[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  if ((piVar15 != (int *)0x0) && (iVar8 = piVar15[1], piVar15[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar8 = piVar15[2];
    if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if ((piVar13 != (int *)0x0) && (iVar8 = piVar13[1], piVar13[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar8 = piVar13[2];
    if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if ((piVar11 != (int *)0x0) && (iVar8 = piVar11[1], piVar11[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar8 = piVar11[2];
    if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar8 = piVar9[2];
    if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F6064   WASM index 6064  Address 0x80612bae */

/* WARNING: Removing unreachable block (ram,0x80612cbf) */

void unnamed_function_6064(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 param2_00;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint param1_00;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  puVar4 = (undefined4 *)*param1;
  pcVar5 = (char *)*puVar4;
  if (*pcVar5 == '\0') {
    *pcVar5 = '\x01';
    uStack_34 = 0x145259;
    uStack_30 = 10;
    uStack_40 = 0xa00145259;
    param2_00 = unnamed_function_7014(param2,&uStack_40);
    unnamed_function_5761(auStack_2c,param2_00);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_2c,0,0x16d4ee,0x1b);
    uVar9 = *puVar2;
    *puVar2 = 0;
    uVar6 = *(uint *)(puVar2 + 1);
    *(undefined4 *)(puVar2 + 1) = 0;
    uVar7 = (uVar6 & 0x7fffffff) - 1;
    uStack_18._3_1_ = (char)(uVar6 >> 0x18);
    iVar11 = (int)uStack_18._3_1_;
    bVar1 = -1 < iVar11;
    if (bVar1) {
      uVar7 = 10;
    }
    uStack_20._4_4_ = (int)((ulonglong)uVar9 >> 0x20);
    iVar8 = uStack_20._4_4_;
    if (bVar1) {
      iVar8 = iVar11;
    }
    uStack_20 = uVar9;
    uStack_18 = uVar6;
    if (uVar7 - iVar8 < 2) {
      uVar6 = iVar8 + 2;
      if (0x7fffffee < uVar6) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar10 = uVar6;
      if (uVar6 <= uVar7 << 1) {
        uVar10 = uVar7 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar7 < 0x3fffffe8) {
        param1_00 = (uVar10 & 0x7ffffff0) + 0x10;
      }
      iVar3 = export::_Znwm(param1_00);
      if (iVar8 != 0) {
        puVar2 = (undefined8 *)uStack_20;
        if (-1 < iVar11) {
          puVar2 = &uStack_20;
        }
        memory_copy(0,0,iVar8,puVar2,iVar3);
      }
      *(undefined1 *)(uVar6 + iVar3) = 0;
      *(undefined2 *)(iVar8 + iVar3) = 0x2e29;
      if (iVar11 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      uStack_20 = CONCAT44(uVar6,iVar3);
      uStack_18 = param1_00 | 0x80000000;
    }
    else {
      uStack_20._0_4_ = (undefined8 *)uVar9;
      puVar2 = (undefined8 *)uStack_20;
      if (bVar1) {
        puVar2 = &uStack_20;
      }
      *(undefined2 *)((int)puVar2 + iVar8) = 0x2e29;
      iVar8 = iVar8 + 2;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar8,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar8,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar2) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    unnamed_function_244(puVar4 + 2,&uStack_10);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (cStack_21 < '\0') {
      unnamed_function_14769(auStack_2c[0]);
    }
  }
  return;
}



/* F6065   WASM index 6065  Address 0x80612dc9 */

void unnamed_function_6065(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  puVar1 = (undefined4 *)*param1;
  pcVar2 = (char *)*puVar1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x30);
    pauStack_c[2][2] = 0;
    *pauStack_c = auRam001685ec;
    pauStack_c[1] = auRam001685fc;
    *(undefined2 *)pauStack_c[2] = uRam0016860c;
    lStack_8 = -0x7fffffcfffffffde;
    unnamed_function_244(puVar1 + 2,&pauStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  return;
}



/* F6066   WASM index 6066  Address 0x80612e6b */

void unnamed_function_6066(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  char *pcVar3;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puVar2 = (undefined4 *)*param1;
  pcVar3 = (char *)*puVar2;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    puStack_c = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_c + 0x1d) = 0;
    *puStack_c = uRam001676ff;
    auVar1._13_3_ = uRam00167714;
    auVar1._0_13_ = auRam00167707;
    *(undefined1 (*) [16])(puStack_c + 1) = auVar1;
    *(ulonglong *)((int)puStack_c + 0x15) = CONCAT53(uRam00167717,uRam00167714);
    lStack_8 = -0x7fffffdfffffffe3;
    unnamed_function_244(puVar2 + 2,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F6067   WASM index 6067  Address 0x80612f0d */

void unnamed_function_6067(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  int iVar10;
  int iVar11;
  undefined1 auStack_11f8 [16];
  undefined1 auStack_11e8 [16];
  undefined8 uStack_11d8;
  undefined8 uStack_11d0;
  undefined8 uStack_11c8;
  undefined8 uStack_11c0;
  double dStack_11b8;
  undefined8 uStack_11b0;
  undefined1 auStack_11a8 [16];
  undefined8 uStack_1198;
  undefined8 uStack_1190;
  undefined1 auStack_1188 [16];
  undefined1 auStack_1178 [16];
  undefined8 uStack_1168;
  undefined8 uStack_1160;
  undefined1 auStack_1158 [16];
  undefined1 auStack_1148 [16];
  undefined8 uStack_1138;
  undefined8 uStack_1130;
  undefined8 uStack_1128;
  undefined8 uStack_1120;
  undefined8 uStack_1118;
  undefined8 uStack_1110;
  undefined8 uStack_1108;
  undefined8 uStack_1100;
  undefined8 uStack_10f8;
  undefined8 uStack_10f0;
  undefined1 auStack_10e8 [16];
  undefined1 auStack_10d8 [16];
  undefined8 uStack_10c8;
  undefined1 auStack_10c0 [16];
  undefined1 auStack_10b0 [16];
  undefined8 uStack_10a0;
  undefined8 uStack_1098;
  undefined8 uStack_1090;
  undefined8 uStack_1088;
  undefined8 uStack_1080;
  undefined8 uStack_1078;
  undefined4 uStack_1070;
  undefined4 uStack_106c;
  undefined1 auStack_1068 [16];
  undefined1 auStack_1058 [12];
  int *piStack_104c;
  undefined8 uStack_1048;
  undefined1 (**ppauStack_1040) [16];
  undefined4 uStack_103c;
  undefined1 auStack_1038 [16];
  undefined1 auStack_1028 [16];
  undefined8 uStack_1018;
  int *apiStack_1010 [2];
  double dStack_1008;
  undefined8 uStack_1000;
  undefined1 auStack_ff8 [16];
  undefined4 uStack_fe8;
  int iStack_fe4;
  undefined1 (*pauStack_fe0) [16];
  int *piStack_fdc;
  undefined1 uStack_fd8;
  undefined2 uStack_fd7;
  char cStack_fd5;
  undefined4 uStack_fd4;
  undefined8 uStack_fd0;
  int iStack_fc8;
  int *piStack_fc4;
  int iStack_fc0;
  int *piStack_fbc;
  int iStack_fb8;
  int *piStack_fb4;
  undefined4 uStack_fb0;
  undefined1 uStack_fa8;
  undefined7 uStack_fa7;
  undefined8 uStack_fa0;
  undefined4 uStack_f98;
  int *piStack_f94;
  undefined1 auStack_f90 [8];
  undefined4 uStack_f88;
  int *piStack_f84;
  undefined4 uStack_f80;
  undefined1 uStack_f78;
  undefined7 uStack_f77;
  undefined8 uStack_f70;
  undefined4 uStack_f68;
  int *piStack_f64;
  undefined1 auStack_f60 [8];
  undefined4 uStack_f58;
  int *piStack_f54;
  undefined4 uStack_f50;
  undefined1 auStack_f48 [16];
  undefined4 uStack_f38;
  int iStack_f34;
  undefined4 uStack_f30;
  int iStack_f2c;
  undefined4 uStack_f28;
  int iStack_f24;
  undefined4 uStack_f20;
  undefined1 uStack_f18;
  undefined1 auStack_f10 [16];
  undefined1 auStack_f00 [16];
  undefined4 uStack_ef0;
  undefined1 uStack_ee8;
  undefined1 auStack_ee0 [16];
  undefined1 auStack_ed0 [16];
  undefined4 uStack_ec0;
  undefined1 uStack_eb8;
  undefined1 auStack_eb0 [16];
  undefined1 auStack_ea0 [16];
  int iStack_1c8;
  int *piStack_1c4;
  char acStack_1c0 [20];
  int *piStack_1ac;
  int *piStack_1a4;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 (**ppauStack_150) [16];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 (**ppauStack_138) [16];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 (**ppauStack_120) [16];
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 (**ppauStack_c8) [16];
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [12];
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 (**ppauStack_30) [16];
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  pauStack_fe0 = (undefined1 (*) [16])0x13168a;
  auVar9 = *(undefined1 (*) [16])(piVar5 + 2);
  iStack_fc8 = piVar5[6];
  piStack_fc4 = (int *)piVar5[7];
  uStack_fd8 = auVar9[0];
  uStack_fd7 = auVar9._1_2_;
  cStack_fd5 = auVar9[3];
  uStack_fd4 = auVar9._4_4_;
  uStack_fd0 = auVar9._8_8_;
  if (piStack_fc4 != (int *)0x0) {
    *(int *)((int)piStack_fc4 + 4) = *(int *)((int)piStack_fc4 + 4) + 1;
  }
  iStack_fc0 = piVar5[8];
  piStack_fbc = (int *)piVar5[9];
  if (piStack_fbc != (int *)0x0) {
    *(int *)((int)piStack_fbc + 4) = *(int *)((int)piStack_fbc + 4) + 1;
  }
  iStack_fb8 = piVar5[10];
  piStack_fb4 = (int *)piVar5[0xb];
  if (piStack_fb4 != (int *)0x0) {
    *(int *)((int)piStack_fb4 + 4) = *(int *)((int)piStack_fb4 + 4) + 1;
  }
  uStack_34 = 6;
  uStack_38 = 0x13c0dd;
  uStack_1078 = 0x60013c0dd;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1078);
  uStack_fb0 = 0x13c0dd;
  auVar9 = *pauVar2;
  uStack_fa8 = auVar9[0];
  uStack_fa7 = auVar9._1_7_;
  uStack_fa0 = auVar9._8_8_;
  piStack_f94 = *(int **)(pauVar2[1] + 4);
  uStack_f98 = *(undefined4 *)pauVar2[1];
  if (piStack_f94 != (int *)0x0) {
    *(int *)((int)piStack_f94 + 4) = *(int *)((int)piStack_f94 + 4) + 1;
  }
  iVar10 = *(int *)(pauVar2[1] + 0xc);
  auStack_f90 = *(undefined1 (*) [8])(pauVar2[1] + 8);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uStack_f88 = *(undefined4 *)pauVar2[2];
  piStack_f84 = *(int **)(pauVar2[2] + 4);
  if (piStack_f84 != (int *)0x0) {
    *(int *)((int)piStack_f84 + 4) = *(int *)((int)piStack_f84 + 4) + 1;
  }
  uStack_3c = 9;
  uStack_40 = 0x143d8f;
  uStack_1080 = 0x900143d8f;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1080);
  uStack_f80 = 0x143d8f;
  auVar9 = *pauVar2;
  uStack_f78 = auVar9[0];
  uStack_f77 = auVar9._1_7_;
  uStack_f70 = auVar9._8_8_;
  piStack_f64 = *(int **)(pauVar2[1] + 4);
  uStack_f68 = *(undefined4 *)pauVar2[1];
  if (piStack_f64 != (int *)0x0) {
    *(int *)((int)piStack_f64 + 4) = *(int *)((int)piStack_f64 + 4) + 1;
  }
  iVar10 = *(int *)(pauVar2[1] + 0xc);
  auStack_f60 = *(undefined1 (*) [8])(pauVar2[1] + 8);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uStack_f58 = *(undefined4 *)pauVar2[2];
  piStack_f54 = *(int **)(pauVar2[2] + 4);
  if (piStack_f54 != (int *)0x0) {
    *(int *)((int)piStack_f54 + 4) = *(int *)((int)piStack_f54 + 4) + 1;
  }
  uStack_44 = 10;
  uStack_48 = 0x16677d;
  uStack_1088 = 0xa0016677d;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1088);
  uStack_f50 = 0x16677d;
  auStack_f48 = *pauVar2;
  iStack_f34 = *(int *)(pauVar2[1] + 4);
  uStack_f38 = *(undefined4 *)pauVar2[1];
  if (iStack_f34 != 0) {
    *(int *)(iStack_f34 + 4) = *(int *)(iStack_f34 + 4) + 1;
  }
  uStack_f30 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_f2c = *(int *)(pauVar2[1] + 0xc);
  if (iStack_f2c != 0) {
    *(int *)(iStack_f2c + 4) = *(int *)(iStack_f2c + 4) + 1;
  }
  uStack_f28 = *(undefined4 *)pauVar2[2];
  iStack_f24 = *(int *)(pauVar2[2] + 4);
  if (iStack_f24 != 0) {
    *(int *)(iStack_f24 + 4) = *(int *)(iStack_f24 + 4) + 1;
  }
  uStack_2c = 7;
  uStack_f18 = 2;
  uStack_f20 = 0x150296;
  auStack_f10 = ZEXT816(0);
  auStack_f00 = ZEXT816(0);
  uStack_ee8 = 2;
  uStack_ef0 = 0x14fec9;
  auStack_ee0 = ZEXT816(0);
  auStack_ed0 = ZEXT816(0);
  uStack_eb8 = 2;
  uStack_ec0 = 0x14fe05;
  auStack_eb0 = ZEXT816(0);
  auStack_ea0 = ZEXT816(0);
  ppauStack_30 = &pauStack_fe0;
  uStack_1090 = CONCAT44(7,ppauStack_30);
  unnamed_function_5756(auStack_28,&uStack_1090);
  iVar10 = 0x150;
  do {
    piVar6 = *(int **)((int)&iStack_fe4 + iVar10);
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(auStack_ff8 + iVar10 + 0xc);
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(auStack_ff8 + iVar10 + 4);
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar10 = iVar10 + -0x30;
  } while (iVar10 != 0);
  _auStack_58 = ZEXT816(0);
  uStack_68 = 0;
  uStack_60 = 0;
  piStack_5c = (int *)0x0;
  uStack_70 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_54._0_4_ = puVar3;
  iVar10 = 0xc;
  auStack_58 = (undefined1  [4])(puVar3 + 3);
  _auStack_80 = ZEXT816(0);
  uStack_90 = 0;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_98 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_7c._0_4_ = puVar3;
  uStack_c4 = 3;
  auStack_80 = (undefined1  [4])(puVar3 + 3);
  ppauStack_c8 = &pauStack_fe0;
  do {
    uStack_fd0 = 0;
    iStack_fc8 = 0;
    piStack_fc4 = (int *)0x0;
    iStack_fc0 = 0;
    piStack_fbc = (int *)0x0;
    iStack_fb8 = 0;
    piStack_fb4 = (int *)0x0;
    uStack_fa0 = 0;
    uStack_f98 = 0;
    piStack_f94 = (int *)0x0;
    _auStack_f90 = ZEXT816(0);
    uStack_f70 = 0;
    uStack_f68 = 0;
    piStack_f64 = (int *)0x0;
    _auStack_f60 = ZEXT816(0);
    uStack_fd8 = 2;
    pauStack_fe0 = (undefined1 (*) [16])0x142dcc;
    uStack_fa8 = 2;
    uStack_fb0 = 0x153fd3;
    uStack_f78 = 2;
    uStack_f80 = 0x131467;
    uStack_1098 = CONCAT44(uStack_c4,ppauStack_c8);
    unnamed_function_5756(auStack_c0,&uStack_1098);
    uStack_10a0 = uStack_a0;
    auStack_10b0 = auStack_b0;
    auStack_10c0 = auStack_c0;
    unnamed_function_7013(&uStack_70,auStack_10c0);
    piVar6 = piStack_f54;
    if ((piStack_f54 != (int *)0x0) &&
       (iVar7 = piStack_f54[1], piStack_f54[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f54 + 8) * 4))(piStack_f54);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar4 = auStack_f60._4_4_;
    if (((int *)auStack_f60._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_f60._4_4_ + 4), *(int *)(auStack_f60._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f60._4_4_ + 8) * 4))(auStack_f60._4_4_);
      iVar7 = *(int *)(uVar4 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar6 = piStack_f64;
    if ((piStack_f64 != (int *)0x0) &&
       (iVar7 = piStack_f64[1], piStack_f64[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f64 + 8) * 4))(piStack_f64);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_f84;
    if ((piStack_f84 != (int *)0x0) &&
       (iVar7 = piStack_f84[1], piStack_f84[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f84 + 8) * 4))(piStack_f84);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar4 = auStack_f90._4_4_;
    if (((int *)auStack_f90._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_f90._4_4_ + 4), *(int *)(auStack_f90._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f90._4_4_ + 8) * 4))(auStack_f90._4_4_);
      iVar7 = *(int *)(uVar4 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar6 = piStack_f94;
    if ((piStack_f94 != (int *)0x0) &&
       (iVar7 = piStack_f94[1], piStack_f94[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f94 + 8) * 4))(piStack_f94);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_fb4;
    if ((piStack_fb4 != (int *)0x0) &&
       (iVar7 = piStack_fb4[1], piStack_fb4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fb4 + 8) * 4))(piStack_fb4);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_fbc;
    if ((piStack_fbc != (int *)0x0) &&
       (iVar7 = piStack_fbc[1], piStack_fbc[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fbc + 8) * 4))(piStack_fbc);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_fc4;
    if ((piStack_fc4 != (int *)0x0) &&
       (iVar7 = piStack_fc4[1], piStack_fc4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc4 + 8) * 4))(piStack_fc4);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    uStack_d0 = 0;
    uStack_f0 = 2;
    uStack_10c8 = 0;
    auStack_10e8._1_7_ = uStack_ef;
    auStack_10e8[0] = 2;
    auStack_10e8._8_8_ = 0;
    auStack_10d8 = ZEXT816(0);
    unnamed_function_7013(&uStack_98,auStack_10e8);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  uStack_124 = 8;
  uStack_128 = 0x13b72d;
  iStack_fc8 = 0;
  piStack_fc4 = (int *)0x0;
  uStack_fd0 = 0x3ff0000000000000;
  uStack_fd8 = 2;
  pauStack_fe0 = (undefined1 (*) [16])0x142dcc;
  iStack_fc0 = 0;
  piStack_fbc = (int *)0x0;
  iStack_fb8 = 0;
  piStack_fb4 = (int *)0x0;
  uStack_10f0 = 0x80013b72d;
  uVar4 = unnamed_function_7014(param2,&uStack_10f0);
  uStack_12c = 10;
  uStack_130 = 0x15421c;
  uStack_10f8 = 0xa0015421c;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_10f8);
  uStack_fb0 = 0x153fd3;
  auVar9 = *pauVar2;
  uStack_fa8 = auVar9[0];
  uStack_fa7 = auVar9._1_7_;
  uStack_fa0 = auVar9._8_8_;
  piStack_f94 = *(int **)(pauVar2[1] + 4);
  uStack_f98 = *(undefined4 *)pauVar2[1];
  if (piStack_f94 != (int *)0x0) {
    piStack_f94[1] = piStack_f94[1] + 1;
  }
  iVar10 = *(int *)(pauVar2[1] + 0xc);
  auStack_f90 = *(undefined1 (*) [8])(pauVar2[1] + 8);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uStack_f88 = *(undefined4 *)pauVar2[2];
  piStack_f84 = *(int **)(pauVar2[2] + 4);
  if (piStack_f84 != (int *)0x0) {
    *(int *)((int)piStack_f84 + 4) = *(int *)((int)piStack_f84 + 4) + 1;
  }
  uStack_11c = 3;
  uStack_f78 = 2;
  uStack_f80 = 0x131467;
  uStack_f70 = 0;
  uStack_f68 = 0;
  piStack_f64 = (int *)0x0;
  _auStack_f60 = ZEXT816(0);
  ppauStack_120 = &pauStack_fe0;
  uStack_1100 = CONCAT44(3,ppauStack_120);
  unnamed_function_5756(&uStack_118,&uStack_1100);
  unnamed_function_240(*(int *)auStack_58 + 0x28,&uStack_118);
  piVar6 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar10 = piStack_fc[1], piStack_fc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_f54;
  if ((piStack_f54 != (int *)0x0) &&
     (iVar10 = piStack_f54[1], piStack_f54[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f54 + 8) * 4))(piStack_f54);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_f60._4_4_;
  if (((int *)auStack_f60._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_f60._4_4_ + 4), *(int *)(auStack_f60._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f60._4_4_ + 8) * 4))(auStack_f60._4_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = piStack_f64;
  if ((piStack_f64 != (int *)0x0) &&
     (iVar10 = piStack_f64[1], piStack_f64[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f64 + 8) * 4))(piStack_f64);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_f84;
  if ((piStack_f84 != (int *)0x0) &&
     (iVar10 = piStack_f84[1], piStack_f84[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f84 + 8) * 4))(piStack_f84);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_f90._4_4_;
  if (((int *)auStack_f90._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_f90._4_4_ + 4), *(int *)(auStack_f90._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f90._4_4_ + 8) * 4))(auStack_f90._4_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = piStack_f94;
  if ((piStack_f94 != (int *)0x0) &&
     (iVar10 = piStack_f94[1], piStack_f94[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f94 + 8) * 4))(piStack_f94);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fb4;
  if ((piStack_fb4 != (int *)0x0) &&
     (iVar10 = piStack_fb4[1], piStack_fb4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fb4 + 8) * 4))(piStack_fb4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fbc;
  if ((piStack_fbc != (int *)0x0) &&
     (iVar10 = piStack_fbc[1], piStack_fbc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fbc + 8) * 4))(piStack_fbc);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fc4;
  if ((piStack_fc4 != (int *)0x0) &&
     (iVar10 = piStack_fc4[1], piStack_fc4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc4 + 8) * 4))(piStack_fc4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uStack_13c = 8;
  uStack_140 = 0x13b72d;
  uStack_1108 = 0x80013b72d;
  iStack_fc8 = 0;
  piStack_fc4 = (int *)0x0;
  uStack_fd0 = 0x4000000000000000;
  uStack_fd8 = 2;
  pauStack_fe0 = (undefined1 (*) [16])0x142dcc;
  iStack_fc0 = 0;
  piStack_fbc = (int *)0x0;
  iStack_fb8 = 0;
  piStack_fb4 = (int *)0x0;
  uVar4 = unnamed_function_7014(param2,&uStack_1108);
  uStack_144 = 10;
  uStack_148 = 0x154227;
  uStack_1110 = 0xa00154227;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_1110);
  uStack_fb0 = 0x153fd3;
  auVar9 = *pauVar2;
  uStack_fa8 = auVar9[0];
  uStack_fa7 = auVar9._1_7_;
  uStack_fa0 = auVar9._8_8_;
  piStack_f94 = *(int **)(pauVar2[1] + 4);
  uStack_f98 = *(undefined4 *)pauVar2[1];
  if (piStack_f94 != (int *)0x0) {
    piStack_f94[1] = piStack_f94[1] + 1;
  }
  iVar10 = *(int *)(pauVar2[1] + 0xc);
  auStack_f90 = *(undefined1 (*) [8])(pauVar2[1] + 8);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uStack_f88 = *(undefined4 *)pauVar2[2];
  piStack_f84 = *(int **)(pauVar2[2] + 4);
  if (piStack_f84 != (int *)0x0) {
    *(int *)((int)piStack_f84 + 4) = *(int *)((int)piStack_f84 + 4) + 1;
  }
  uStack_134 = 3;
  uStack_f78 = 2;
  uStack_f80 = 0x131467;
  uStack_f70 = 0;
  uStack_f68 = 0;
  piStack_f64 = (int *)0x0;
  _auStack_f60 = ZEXT816(0);
  ppauStack_138 = &pauStack_fe0;
  uStack_1118 = CONCAT44(3,ppauStack_138);
  unnamed_function_5756(&uStack_118,&uStack_1118);
  unnamed_function_240(*(int *)auStack_58 + 0x50,&uStack_118);
  piVar6 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar10 = piStack_fc[1], piStack_fc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_f54;
  if ((piStack_f54 != (int *)0x0) &&
     (iVar10 = piStack_f54[1], piStack_f54[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f54 + 8) * 4))(piStack_f54);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_f60._4_4_;
  if (((int *)auStack_f60._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_f60._4_4_ + 4), *(int *)(auStack_f60._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f60._4_4_ + 8) * 4))(auStack_f60._4_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = piStack_f64;
  if ((piStack_f64 != (int *)0x0) &&
     (iVar10 = piStack_f64[1], piStack_f64[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f64 + 8) * 4))(piStack_f64);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_f84;
  if ((piStack_f84 != (int *)0x0) &&
     (iVar10 = piStack_f84[1], piStack_f84[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f84 + 8) * 4))(piStack_f84);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_f90._4_4_;
  if (((int *)auStack_f90._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_f90._4_4_ + 4), *(int *)(auStack_f90._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f90._4_4_ + 8) * 4))(auStack_f90._4_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = piStack_f94;
  if ((piStack_f94 != (int *)0x0) &&
     (iVar10 = piStack_f94[1], piStack_f94[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f94 + 8) * 4))(piStack_f94);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fb4;
  if ((piStack_fb4 != (int *)0x0) &&
     (iVar10 = piStack_fb4[1], piStack_fb4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fb4 + 8) * 4))(piStack_fb4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fbc;
  if ((piStack_fbc != (int *)0x0) &&
     (iVar10 = piStack_fbc[1], piStack_fbc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fbc + 8) * 4))(piStack_fbc);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fc4;
  if ((piStack_fc4 != (int *)0x0) &&
     (iVar10 = piStack_fc4[1], piStack_fc4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc4 + 8) * 4))(piStack_fc4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uStack_154 = 8;
  uStack_158 = 0x13b72d;
  uStack_1120 = 0x80013b72d;
  iStack_fc8 = 0;
  piStack_fc4 = (int *)0x0;
  uStack_fd0 = 0x4008000000000000;
  uStack_fd8 = 2;
  pauStack_fe0 = (undefined1 (*) [16])0x142dcc;
  iStack_fc0 = 0;
  piStack_fbc = (int *)0x0;
  iStack_fb8 = 0;
  piStack_fb4 = (int *)0x0;
  uVar4 = unnamed_function_7014(param2,&uStack_1120);
  uStack_15c = 0xc;
  uStack_160 = 0x153e4a;
  uStack_1128 = 0xc00153e4a;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_1128);
  uStack_fb0 = 0x153fd3;
  auVar9 = *pauVar2;
  uStack_fa8 = auVar9[0];
  uStack_fa7 = auVar9._1_7_;
  uStack_fa0 = auVar9._8_8_;
  piStack_f94 = *(int **)(pauVar2[1] + 4);
  uStack_f98 = *(undefined4 *)pauVar2[1];
  if (piStack_f94 != (int *)0x0) {
    piStack_f94[1] = piStack_f94[1] + 1;
  }
  iVar10 = *(int *)(pauVar2[1] + 0xc);
  auStack_f90 = *(undefined1 (*) [8])(pauVar2[1] + 8);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uStack_f88 = *(undefined4 *)pauVar2[2];
  piStack_f84 = *(int **)(pauVar2[2] + 4);
  if (piStack_f84 != (int *)0x0) {
    *(int *)((int)piStack_f84 + 4) = *(int *)((int)piStack_f84 + 4) + 1;
  }
  uStack_14c = 3;
  uStack_f78 = 2;
  uStack_f80 = 0x131467;
  uStack_f70 = 0;
  uStack_f68 = 0;
  piStack_f64 = (int *)0x0;
  _auStack_f60 = ZEXT816(0);
  ppauStack_150 = &pauStack_fe0;
  uStack_1130 = CONCAT44(3,ppauStack_150);
  unnamed_function_5756(&uStack_118,&uStack_1130);
  unnamed_function_240(*(int *)auStack_58 + 0x78,&uStack_118);
  if ((piStack_f4 != (int *)0x0) &&
     (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar10 = piStack_f4[2];
    if ((iVar10 == 0) || (piStack_f4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
    }
  }
  if ((piStack_fc != (int *)0x0) &&
     (iVar10 = piStack_fc[1], piStack_fc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar10 = piStack_fc[2];
    if ((iVar10 == 0) || (piStack_fc[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
    }
  }
  if ((piStack_104 != (int *)0x0) &&
     (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar10 = piStack_104[2];
    if ((iVar10 == 0) || (piStack_104[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
    }
  }
  piVar6 = piStack_f54;
  if ((piStack_f54 != (int *)0x0) &&
     (iVar10 = piStack_f54[1], piStack_f54[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f54 + 8) * 4))(piStack_f54);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_f60._4_4_;
  if (((int *)auStack_f60._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_f60._4_4_ + 4), *(int *)(auStack_f60._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f60._4_4_ + 8) * 4))(auStack_f60._4_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = piStack_f64;
  if ((piStack_f64 != (int *)0x0) &&
     (iVar10 = piStack_f64[1], piStack_f64[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f64 + 8) * 4))(piStack_f64);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_f84;
  if ((piStack_f84 != (int *)0x0) &&
     (iVar10 = piStack_f84[1], piStack_f84[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f84 + 8) * 4))(piStack_f84);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_f90._4_4_;
  if (((int *)auStack_f90._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_f90._4_4_ + 4), *(int *)(auStack_f90._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f90._4_4_ + 8) * 4))(auStack_f90._4_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = piStack_f94;
  if ((piStack_f94 != (int *)0x0) &&
     (iVar10 = piStack_f94[1], piStack_f94[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f94 + 8) * 4))(piStack_f94);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fb4;
  if ((piStack_fb4 != (int *)0x0) &&
     (iVar10 = piStack_fb4[1], piStack_fb4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fb4 + 8) * 4))(piStack_fb4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fbc;
  if ((piStack_fbc != (int *)0x0) &&
     (iVar10 = piStack_fbc[1], piStack_fbc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fbc + 8) * 4))(piStack_fbc);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_fc4;
  if ((piStack_fc4 != (int *)0x0) &&
     (iVar10 = piStack_fc4[1], piStack_fc4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc4 + 8) * 4))(piStack_fc4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uStack_164 = 6;
  uStack_168 = 0x138bfa;
  uStack_1160 = CONCAT71(uStack_6f,uStack_70);
  uStack_188 = uStack_68;
  uStack_180 = uStack_60;
  piStack_17c = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_178 = auStack_58;
  iStack_174 = auStack_54._0_4_;
  if (auStack_54._0_4_ != 0) {
    *(int *)(auStack_54._0_4_ + 4) = *(int *)(auStack_54._0_4_ + 4) + 1;
  }
  uStack_170 = auStack_54._4_4_;
  iStack_16c = auStack_54._8_4_;
  if (auStack_54._8_4_ != 0) {
    *(int *)(auStack_54._8_4_ + 4) = *(int *)(auStack_54._8_4_ + 4) + 1;
  }
  uStack_1138 = 0x600138bfa;
  auStack_1158._8_4_ = uStack_60;
  auStack_1158._0_8_ = uStack_68;
  auStack_1158._12_4_ = piStack_5c;
  auStack_1148 = _auStack_58;
  uStack_190 = uStack_1160;
  unnamed_function_7016(auStack_28,&uStack_1138,&uStack_1160);
  uStack_194 = 0xb;
  uStack_198 = 0x134854;
  uStack_1190 = CONCAT71(uStack_97,uStack_98);
  uStack_110 = uStack_90;
  uStack_108 = uStack_88;
  piStack_104 = piStack_84;
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_100 = auStack_80;
  piStack_fc = (int *)auStack_7c._0_4_;
  if (auStack_7c._0_4_ != 0) {
    *(int *)(auStack_7c._0_4_ + 4) = *(int *)(auStack_7c._0_4_ + 4) + 1;
  }
  uStack_f8 = auStack_7c._4_4_;
  piStack_f4 = (int *)auStack_7c._8_4_;
  if (auStack_7c._8_4_ != 0) {
    *(int *)(auStack_7c._8_4_ + 4) = *(int *)(auStack_7c._8_4_ + 4) + 1;
  }
  uStack_1168 = 0xb00134854;
  auStack_1188._8_4_ = uStack_88;
  auStack_1188._0_8_ = uStack_90;
  auStack_1188._12_4_ = piStack_84;
  auStack_1178 = _auStack_80;
  uStack_118 = uStack_1190;
  unnamed_function_7016(auStack_28,&uStack_1168,&uStack_1190);
  unnamed_function_5973(acStack_1c0,auStack_28);
  if (acStack_1c0[0] == '\x05') {
    unnamed_function_5488(&pauStack_fe0,acStack_1c0);
    piVar6 = (int *)export::_Znwm(0xe28);
    *piVar6 = 0x194fb0;
    piVar6[1] = 0;
    piVar6[2] = 0;
    iStack_1c8 = unnamed_function_5816(piVar6 + 4,&pauStack_fe0);
    piStack_1c4 = piVar6;
    unnamed_function_5817(&pauStack_fe0);
    iVar10 = *piVar5;
    iVar7 = *(int *)(iVar10 + 0x14);
    if (iVar7 != 0) {
      iVar11 = iVar7 << 3;
      piVar6 = *(int **)(iVar10 + 0x10);
      do {
        if (*(double *)(iStack_1c8 + 0x28) == *(double *)(*piVar6 + 0x28)) {
          if (piStack_1c4 != (int *)0x0) {
            piStack_1c4[1] = piStack_1c4[1] + 1;
          }
          *piVar6 = iStack_1c8;
          piVar8 = (int *)piVar6[1];
          piVar6[1] = (int)piStack_1c4;
          if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar10 = piVar8[2];
            if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          goto code_r0x80614f47;
        }
        piVar6 = piVar6 + 2;
        iVar11 = iVar11 + -8;
      } while (iVar11 != 0);
    }
    apiStack_1010[0] = *(int **)(iVar10 + 0x10) + iVar7 * 2;
    iVar11 = iVar10 + 0x10;
    uStack_fd8 = (undefined1)iVar11;
    uStack_fd7 = (undefined2)((uint)iVar11 >> 8);
    cStack_fd5 = (char)((uint)iVar11 >> 0x18);
    piStack_fdc = &iStack_1c8;
    pauStack_fe0 = (undefined1 (*) [16])apiStack_1010;
    if (*(int *)(iVar10 + 0x18) == iVar7) {
      unnamed_function_509(&pauStack_fe0);
      piVar6 = apiStack_1010[0];
    }
    else {
      *apiStack_1010[0] = iStack_1c8;
      apiStack_1010[0][1] = (int)piStack_1c4;
      if (piStack_1c4 != (int *)0x0) {
        piStack_1c4[1] = piStack_1c4[1] + 1;
      }
      piVar6 = apiStack_1010[0] + 2;
    }
    *(int *)(iVar10 + 0x14) = (int)piVar6 - *(int *)(iVar10 + 0x10) >> 3;
code_r0x80614f47:
    apiStack_1010[0] = (int *)CONCAT31(apiStack_1010[0]._1_3_,2);
    iStack_fe4 = 9;
    uStack_fe8 = 0x13192c;
    uStack_1000 = 0;
    auStack_ff8 = ZEXT816(0);
    auStack_11a8 = ZEXT816(0);
    uStack_11b0 = 0;
    uStack_11c0 = CONCAT44(apiStack_1010[1],apiStack_1010[0]);
    uStack_1198 = 0x90013192c;
    dStack_11b8 = (double)*(int *)(*piVar5 + 0x14);
    dStack_1008 = dStack_11b8;
    unnamed_function_7016(*piVar5 + 0x50,&uStack_1198,&uStack_11c0);
    unnamed_function_5487(auStack_1068,iStack_1c8);
    uVar1 = uStack_1048;
    uStack_106c = 6;
    uStack_1070 = 0x13c0dd;
    pauStack_fe0 = (undefined1 (*) [16])0x137c6d;
    uStack_fd8 = auStack_1068[0];
    uStack_fd7 = auStack_1068._1_2_;
    cStack_fd5 = auStack_1068[3];
    uStack_fd4 = auStack_1068._4_4_;
    uStack_fd0 = auStack_1068._8_8_;
    iStack_fc8 = auStack_1058._0_4_;
    piStack_fc4 = auStack_1058._4_4_;
    iStack_fc0 = auStack_1058._8_4_;
    piStack_fbc = auStack_1058._12_4_;
    uStack_1048 = 0;
    iStack_fb8 = (int)uVar1;
    piStack_fb4 = (int *)((ulonglong)uVar1 >> 0x20);
    uStack_11c8 = 0x60013c0dd;
    _auStack_1058 = ZEXT816(0);
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_11c8);
    uStack_fb0 = 0x13bfeb;
    auVar9 = *pauVar2;
    uStack_fa8 = auVar9[0];
    uStack_fa7 = auVar9._1_7_;
    uStack_fa0 = auVar9._8_8_;
    piStack_f94 = *(int **)(pauVar2[1] + 4);
    uStack_f98 = *(undefined4 *)pauVar2[1];
    if (piStack_f94 != (int *)0x0) {
      piStack_f94[1] = piStack_f94[1] + 1;
    }
    iVar10 = *(int *)(pauVar2[1] + 0xc);
    auStack_f90 = *(undefined1 (*) [8])(pauVar2[1] + 8);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    uStack_f88 = *(undefined4 *)pauVar2[2];
    piStack_f84 = *(int **)(pauVar2[2] + 4);
    if (piStack_f84 != (int *)0x0) {
      *(int *)((int)piStack_f84 + 4) = *(int *)((int)piStack_f84 + 4) + 1;
    }
    uStack_103c = 2;
    ppauStack_1040 = &pauStack_fe0;
    uStack_11d0 = CONCAT44(2,ppauStack_1040);
    unnamed_function_5756(auStack_1038,&uStack_11d0);
    uStack_11d8 = uStack_1018;
    auStack_11e8 = auStack_1028;
    auStack_11f8 = auStack_1038;
    unnamed_function_178(piVar5 + 0xc,auStack_11f8);
    piVar5 = piStack_f84;
    if ((piStack_f84 != (int *)0x0) &&
       (iVar10 = piStack_f84[1], piStack_f84[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f84 + 8) * 4))(piStack_f84);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar4 = auStack_f90._4_4_;
    if (((int *)auStack_f90._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_f90._4_4_ + 4), *(int *)(auStack_f90._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f90._4_4_ + 8) * 4))(auStack_f90._4_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar5 = piStack_f94;
    if ((piStack_f94 != (int *)0x0) &&
       (iVar10 = piStack_f94[1], piStack_f94[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f94 + 8) * 4))(piStack_f94);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_fb4;
    if ((piStack_fb4 != (int *)0x0) &&
       (iVar10 = piStack_fb4[1], piStack_fb4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fb4 + 8) * 4))(piStack_fb4);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_fbc;
    if ((piStack_fbc != (int *)0x0) &&
       (iVar10 = piStack_fbc[1], piStack_fbc[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fbc + 8) * 4))(piStack_fbc);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_fc4;
    if ((piStack_fc4 != (int *)0x0) &&
       (iVar10 = piStack_fc4[1], piStack_fc4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc4 + 8) * 4))(piStack_fc4);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_1048._4_4_;
    if ((uStack_1048._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_1048._4_4_[1], uStack_1048._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1048._4_4_ + 8) * 4))(uStack_1048._4_4_);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_104c;
    if ((piStack_104c != (int *)0x0) &&
       (iVar10 = piStack_104c[1], piStack_104c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104c + 8) * 4))(piStack_104c);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar4 = auStack_1058._4_4_;
    if (((int *)auStack_1058._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_1058._4_4_ + 4), *(int *)(auStack_1058._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1058._4_4_ + 8) * 4))(auStack_1058._4_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar5 = piStack_1c4;
    if ((piStack_1c4 != (int *)0x0) &&
       (iVar10 = piStack_1c4[1], piStack_1c4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  else {
    pauStack_fe0 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_fe0[1][5] = 0;
    auVar9._13_3_ = uRam001472d6;
    auVar9._0_13_ = auRam001472c9;
    *pauStack_fe0 = auVar9;
    *(ulonglong *)(*pauStack_fe0 + 0xd) = CONCAT53(uRam001472d9,uRam001472d6);
    piStack_fdc = (int *)0x15;
    uStack_fd8 = 0x20;
    uStack_fd7 = 0;
    cStack_fd5 = -0x80;
    unnamed_function_244(piVar5 + 0xc,&pauStack_fe0);
    if (cStack_fd5 < '\0') {
      unnamed_function_14769(pauStack_fe0);
    }
  }
  if ((piStack_19c != (int *)0x0) &&
     (iVar10 = piStack_19c[1], piStack_19c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar10 = piStack_19c[2];
    if ((iVar10 == 0) || (piStack_19c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 0x10) * 4))(piStack_19c);
    }
  }
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar10 = piStack_1a4[1], piStack_1a4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar10 = piStack_1a4[2];
    if ((iVar10 == 0) || (piStack_1a4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 0x10) * 4))(piStack_1a4);
    }
  }
  if ((piStack_1ac != (int *)0x0) &&
     (iVar10 = piStack_1ac[1], piStack_1ac[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
    iVar10 = piStack_1ac[2];
    if ((iVar10 == 0) || (piStack_1ac[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 0x10) * 4))(piStack_1ac);
    }
  }
  uVar4 = auStack_7c._8_4_;
  if (((int *)auStack_7c._8_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_7c._8_4_ + 4), *(int *)(auStack_7c._8_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._8_4_ + 8) * 4))(auStack_7c._8_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_7c._0_4_;
  if (((int *)auStack_7c._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_7c._0_4_ + 4), *(int *)(auStack_7c._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._0_4_ + 8) * 4))(auStack_7c._0_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar5 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar4 = auStack_54._8_4_;
  if (((int *)auStack_54._8_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(auStack_54._8_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_54._0_4_;
  if (((int *)auStack_54._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(auStack_54._0_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar5 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piStack_4[2];
    if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar10 = piStack_c[2];
    if ((iVar10 == 0) || (piStack_c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piStack_14[2];
    if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6068   WASM index 6068  Address 0x806158e2 */

void unnamed_function_6068(int param1,undefined4 param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 (*param2_00) [16];
  int iVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  undefined4 *******param1_00;
  int iVar9;
  int iVar10;
  undefined4 *******param2_01;
  undefined1 auVar11 [16];
  int iVar12;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 ******ppppppuStack_a0;
  undefined4 uStack_9c;
  undefined4 ******ppppppuStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 ******ppppppuStack_38;
  undefined4 uStack_34;
  undefined4 ******ppppppuStack_30;
  int iStack_2c;
  char cStack_25;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = (undefined1 (*) [16])unnamed_function_7012(param2,0);
  iVar7 = *(int *)(param1 + 0x1c);
  if (iVar7 != 0) {
    uStack_4 = 0x1c;
    uStack_8 = 0x1510c6;
    ppppppuStack_98 = (undefined4 *******)0x154129;
    auVar11 = *param2_00;
    uStack_90 = auVar11._0_4_;
    uStack_8c = auVar11._4_4_;
    piStack_88 = auVar11._8_4_;
    piStack_84 = auVar11._12_4_;
    uStack_80 = *(undefined4 *)param2_00[1];
    piStack_7c = *(int **)(param2_00[1] + 4);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)(param2_00[1] + 8);
    piStack_74 = *(int **)(param2_00[1] + 0xc);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)param2_00[2];
    piStack_6c = *(int **)(param2_00[2] + 4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_34 = 2;
    uStack_50 = 0;
    uStack_58 = 0x3ff0000000000000;
    uStack_60 = 2;
    uStack_68 = 0x1401e4;
    _auStack_48 = ZEXT816(0);
    ppppppuStack_38 = &ppppppuStack_98;
    uStack_a8 = CONCAT44(2,ppppppuStack_38);
    unnamed_function_5756(&ppppppuStack_30,&uStack_a8);
    uStack_b0 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar7,0x1200000a,&uStack_b0,&ppppppuStack_30);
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
    piVar8 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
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
    piVar8 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (*(int *)(param1 + 0x14) != 0) {
      iVar7 = *(int *)(param1 + 0x14) << 3;
      piVar8 = *(int **)(param1 + 0x10);
      do {
        unnamed_function_5761(&ppppppuStack_98,*piVar8);
        unnamed_function_5761(&ppppppuStack_30,param2_00);
        bVar1 = false;
        cVar6 = uStack_90._3_1_;
        iVar9 = (int)uStack_90._3_1_;
        iVar4 = iStack_94;
        if (-1 < iVar9) {
          iVar4 = iVar9;
        }
        iVar12 = (int)cStack_25;
        iVar10 = iStack_2c;
        if (-1 < iVar12) {
          iVar10 = iVar12;
        }
        if (iVar4 == iVar10) {
          param1_00 = (undefined4 *******)ppppppuStack_98;
          if (-1 < iVar9) {
            param1_00 = &ppppppuStack_98;
          }
          param2_01 = (undefined4 *******)ppppppuStack_30;
          if (-1 < iVar12) {
            param2_01 = &ppppppuStack_30;
          }
          iVar4 = unnamed_function_14743(param1_00,param2_01,iVar4);
          bVar1 = iVar4 == 0;
        }
        if (iVar12 < 0) {
          unnamed_function_14769(ppppppuStack_30);
          cVar6 = uStack_90._3_1_;
        }
        if (cVar6 < '\0') {
          unnamed_function_14769(ppppppuStack_98);
        }
        if (bVar1) {
          uStack_78 = 0;
          piStack_74 = (int *)0x0;
          piStack_88 = (int *)0x0;
          piStack_84 = (int *)0x0;
          uStack_80 = 0;
          piStack_7c = (int *)0x0;
          iVar7 = *piVar8;
          *(undefined1 *)(iVar7 + 0x150) = 1;
          uStack_90 = 0;
          uStack_8c = 0x3ff00000;
          ppppppuStack_98 = (undefined4 ******)CONCAT31(ppppppuStack_98._1_3_,2);
          unnamed_function_240(iVar7 + 0x158,&ppppppuStack_98);
          piVar2 = piStack_74;
          if ((piStack_74 != (int *)0x0) &&
             (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar7 = piVar2[2];
            if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar7 = piVar2[2];
            if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
            iVar7 = piVar2[2];
            if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          iVar7 = *piVar8;
          uStack_90 = 0;
          uStack_8c = 0;
          ppppppuStack_98 = (undefined4 ******)CONCAT31(ppppppuStack_98._1_3_,3);
          piVar8 = (int *)export::_Znwm(0x18);
          *piVar8 = 0x174328;
          piVar8[1] = 0;
          piVar8[2] = 0;
          puVar5 = (undefined8 *)export::_Znwm(0x10);
          piVar8[4] = 0xc;
          piVar8[5] = -0x7ffffff0;
          piVar8[3] = (int)puVar5;
          *(undefined1 *)((int)puVar5 + 0xc) = 0;
          *(undefined4 *)(puVar5 + 1) = uRam001401df;
          *puVar5 = uRam001401d7;
          uStack_9c = 1;
          piStack_88 = piVar8 + 3;
          uStack_80 = 0;
          piStack_7c = (int *)0x0;
          uStack_78 = 0;
          piStack_74 = (int *)0x0;
          ppppppuStack_a0 = &ppppppuStack_98;
          uStack_b8 = CONCAT44(1,ppppppuStack_a0);
          piStack_84 = piVar8;
          unnamed_function_5491(iVar7,&uStack_b8);
          piVar8 = piStack_74;
          if ((piStack_74 != (int *)0x0) &&
             (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar7 = piVar8[2];
            if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar7 = piVar8[2];
            if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = piStack_84;
          if (piStack_84 == (int *)0x0) {
            return;
          }
          iVar7 = piStack_84[1];
          piStack_84[1] = iVar7 + -1;
          if (iVar7 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar7 = piVar8[2];
          if ((iVar7 != 0) && (piVar8[2] = iVar7 + -1, iVar7 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          return;
        }
        piVar8 = piVar8 + 2;
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
    }
  }
  return;
}



/* F6069   WASM index 6069  Address 0x8061610f */

void unnamed_function_6069(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar2 = *(int **)(param1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x1c) * 4))(piVar2);
    piVar2 = *(int **)(param1 + 0x20);
    *(undefined8 *)(param1 + 0x1c) = 0;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_240(param1 + 0x28,auStack_28);
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  iVar3 = *(int *)(param1 + 0x10);
  iVar4 = iVar3;
  if (*(int *)(param1 + 0x14) != 0) {
    iVar4 = *(int *)(param1 + 0x14) << 3;
    do {
      piVar2 = *(int **)(iVar4 + iVar3 + -4);
      if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
    iVar4 = *(int *)(param1 + 0x10);
  }
  *(int *)(param1 + 0x14) = iVar3 - iVar4 >> 3;
  return;
}



/* F6070   WASM index 6070  Address 0x80616371 */

void unnamed_function_6070(int *param1,int param2,undefined4 param3)

{
  int iVar1;
  undefined4 in_register_20000014;
  undefined8 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  undefined8 *puVar8;
  double dVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 *apuStack_b8 [2];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined1 (*pauStack_a8) [16];
  undefined4 uStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [12];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined1 (**ppauStack_78) [16];
  undefined4 uStack_74;
  undefined1 auStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *apuStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  uVar3 = unnamed_function_7012(param3,0);
  dVar9 = unnamed_function_5753(uVar3);
  if (*(int *)(param2 + 0x14) != 0) {
    iVar10 = *(int *)(param2 + 0x14) << 3;
    piVar11 = *(int **)(param2 + 0x10);
    do {
      pauVar6 = (undefined1 (*) [16])*piVar11;
      if (dVar9 == *(double *)(pauVar6[2] + 8)) {
        piVar11 = (int *)piVar11[1];
        if (piVar11 != (int *)0x0) {
          piVar11[1] = piVar11[1] + 1;
        }
        piVar12 = *(int **)(param2 + 0x1c);
        piVar13 = *(int **)(param2 + 0x20);
        if (piVar13 != (int *)0x0) {
          piVar13[1] = piVar13[1] + 1;
        }
        puVar7 = (undefined4 *)export::_Znwm(0x68);
        *puVar7 = 0x17430c;
        *(undefined8 *)(puVar7 + 1) = 0;
        memory_fill(0,0x58,0,puVar7 + 4);
        param1[1] = (int)puVar7;
        *param1 = (int)(puVar7 + 4);
        piVar4 = (int *)export::_Znwm(0x68);
        *piVar4 = 0x17430c;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar14 = piVar4 + 4;
        memory_fill(0,0x58,0,piVar14);
        piVar5 = (int *)export::_Znwm(0x10);
        *(undefined1 *)(piVar5 + 3) = 0;
        *piVar5 = 0x1745a4;
        piVar5[1] = 1;
        piVar5[2] = 0;
        piVar4[1] = piVar4[1] + 1;
        if (piVar13 == (int *)0x0) {
          uVar3 = *(undefined4 *)(param2 + 0x78);
        }
        else {
          iVar10 = piVar13[2];
          piVar13[2] = iVar10 + 1;
          uVar3 = *(undefined4 *)(param2 + 0x78);
          piVar13[2] = iVar10 + 2;
        }
        iStack_4 = 0x196094;
        uStack_8 = 0x1c69;
        apuStack_10[0] = (undefined4 *)export::_Znwm(0xc);
        apuStack_10[0][2] = uVar3;
        apuStack_10[0][1] = piVar13;
        *apuStack_10[0] = piVar12;
        uVar2 = CONCAT44(in_register_20000014,0x2100000b);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0xc) * 4))(piVar12,uVar2,0,apuStack_10);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
        }
        piVar5[1] = piVar5[1] + 1;
        piVar4[1] = piVar4[1] + 1;
        iStack_14 = 0x1960a4;
        uStack_18 = 0x1c6a;
        apuStack_20[0] = (undefined4 *)export::_Znwm(0x10);
        apuStack_20[0][3] = piVar4;
        apuStack_20[0][2] = piVar14;
        apuStack_20[0][1] = piVar5;
        piVar16 = piVar5 + 3;
        *apuStack_20[0] = piVar16;
        uVar2 = CONCAT44(uVar3,0x2100000c);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0xc) * 4))(piVar12,uVar2,0x1524ca,apuStack_20);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        if (*(uint *)(iStack_14 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apuStack_20[0]);
        }
        piVar5[1] = piVar5[1] + 1;
        piVar4[1] = piVar4[1] + 1;
        iStack_24 = 0x1960c0;
        uStack_28 = 0x1c6b;
        apuStack_30[0] = (undefined4 *)export::_Znwm(0x10);
        apuStack_30[0][3] = piVar4;
        apuStack_30[0][2] = piVar14;
        apuStack_30[0][1] = piVar5;
        *apuStack_30[0] = piVar16;
        uVar2 = CONCAT44(uVar3,0x21000010);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0xc) * 4))(piVar12,uVar2,0x1524e8,apuStack_30);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        if (*(uint *)(iStack_24 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apuStack_30[0]);
        }
        piVar5[1] = piVar5[1] + 1;
        piVar4[1] = piVar4[1] + 1;
        iStack_34 = 0x1960d0;
        uStack_38 = 0x1c6c;
        apuStack_40[0] = (undefined4 *)export::_Znwm(0x10);
        apuStack_40[0][3] = piVar4;
        apuStack_40[0][2] = piVar14;
        apuStack_40[0][1] = piVar5;
        *apuStack_40[0] = piVar16;
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0xc) * 4))
                  (piVar12,CONCAT44(uVar3,0x2100000f),0x154834,apuStack_40);
        if (*(uint *)(iStack_34 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
        }
        uStack_44 = 0x18;
        uStack_48 = 0x150adb;
        pauStack_a8 = (undefined1 (*) [16])0x154129;
        iStack_a0 = SUB164(*pauVar6,0);
        auStack_9c = SUB1612(*pauVar6,4);
        uStack_90 = *(undefined4 *)pauVar6[1];
        piStack_8c = *(int **)(pauVar6[1] + 4);
        if (piStack_8c != (int *)0x0) {
          piStack_8c[1] = piStack_8c[1] + 1;
        }
        uStack_88 = *(undefined4 *)(pauVar6[1] + 8);
        piStack_84 = *(int **)(pauVar6[1] + 0xc);
        if (piStack_84 != (int *)0x0) {
          piStack_84[1] = piStack_84[1] + 1;
        }
        uStack_80 = *(undefined4 *)pauVar6[2];
        piStack_7c = *(int **)(pauVar6[2] + 4);
        if (piStack_7c != (int *)0x0) {
          piStack_7c[1] = piStack_7c[1] + 1;
        }
        uStack_74 = 1;
        ppauStack_78 = &pauStack_a8;
        uStack_e0 = CONCAT44(1,ppauStack_78);
        unnamed_function_5756(auStack_70,&uStack_e0);
        uStack_e8 = CONCAT44(uStack_44,uStack_48);
        unnamed_function_5370(piVar12,0x12000005,&uStack_e8,auStack_70);
        if ((piStack_4c != (int *)0x0) &&
           (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar10 = piStack_4c[2];
          if ((iVar10 == 0) || (piStack_4c[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
          }
        }
        if ((piStack_54 != (int *)0x0) &&
           (iVar10 = piStack_54[1], piStack_54[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar10 = piStack_54[2];
          if ((iVar10 == 0) || (piStack_54[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
          }
        }
        if ((piStack_5c != (int *)0x0) &&
           (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar10 = piStack_5c[2];
          if ((iVar10 == 0) || (piStack_5c[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
          }
        }
        piVar12 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar10 = piVar12[2];
          if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar10 = piVar12[2];
          if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar10 = piStack_8c[1], piStack_8c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar10 = piVar12[2];
          if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar5[1] = piVar5[1] + 1;
        piVar4[1] = piVar4[1] + 1;
        iStack_ac = 0x1960e0;
        uStack_b0 = 0x1c6d;
        apuStack_b8[0] = (undefined4 *)export::_Znwm(0x10);
        apuStack_b8[0][3] = piVar4;
        apuStack_b8[0][2] = piVar14;
        apuStack_b8[0][1] = piVar5;
        *apuStack_b8[0] = piVar16;
        unnamed_function_6984(apuStack_b8,10000.0);
        if (*(uint *)(iStack_ac + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(apuStack_b8[0]);
        }
        if ((piVar13 != (int *)0x0) &&
           ((iVar10 = piVar13[2], iVar10 == 0 || (piVar13[2] = iVar10 + -1, iVar10 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
        iVar10 = piVar4[1];
        piVar4[1] = iVar10 + -1;
        if (iVar10 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar10 = piVar4[2];
          if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
        iVar10 = piVar5[1];
        piVar5[1] = iVar10 + -1;
        if (iVar10 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar10 = piVar5[2];
          if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        if (piVar11 != (int *)0x0) {
          piVar11[1] = piVar11[1] + 1;
        }
        iVar10 = *param1;
        iVar15 = param1[1];
        if (iVar15 != 0) {
          *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        }
        iStack_bc = 0x196948;
        uStack_c0 = 0x1c6e;
        piStack_c8 = (int *)export::_Znwm(0x14);
        piStack_c8[4] = iVar15;
        piStack_c8[3] = iVar10;
        piStack_c8[2] = (int)piVar11;
        piStack_c8[1] = (int)pauVar6;
        *piStack_c8 = param2;
        if ((char)*piVar14 == '\x01') {
          if (*(char *)((int)piVar4 + 0x11) == '\0') {
            unnamed_function_6075(&piStack_c8,piVar4 + 6);
          }
        }
        else {
          if (piVar4[0x14] == piVar4[0x15]) {
            puVar8 = (undefined8 *)unnamed_function_180(piVar4 + 0x13,&piStack_c8);
          }
          else {
            puVar8 = (undefined8 *)(piVar4[0x13] + piVar4[0x14] * 0x10);
            *puVar8 = CONCAT44(uStack_c4,piStack_c8);
            *(undefined4 *)(puVar8 + 1) = uStack_c0;
            *(int *)((int)puVar8 + 0xc) = iStack_bc;
            if (*(int *)(iStack_bc + 4) != 0) {
              uStack_c0 = 0;
              iStack_bc = 0x1743cc;
            }
            puVar8 = puVar8 + 2;
          }
          piVar4[0x14] = (int)puVar8 - piVar4[0x13] >> 4;
        }
        if (iVar15 != 0) {
          *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        }
        iVar1 = 0x196958;
        iStack_cc = 0x196958;
        uStack_d0 = 0x1c6f;
        piVar12 = (int *)export::_Znwm(8);
        piVar12[1] = iVar15;
        *piVar12 = iVar10;
        piStack_d8 = piVar12;
        if ((char)*piVar14 == '\x01') {
          if (*(char *)((int)piVar4 + 0x11) == '\x01') {
            if (*(char *)((int)piVar4 + 0x4b) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&pauStack_a8,piVar4[0x10],piVar4[0x11]);
            }
            else {
              iStack_a0 = piVar4[0x12];
              pauStack_a8 = (undefined1 (*) [16])*(undefined8 *)(piVar4 + 0x10);
              uStack_a4 = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0x10) >> 0x20);
            }
            unnamed_function_244(piVar12,&pauStack_a8);
            if (iStack_a0 < 0) {
              unnamed_function_14769(pauStack_a8);
            }
          }
        }
        else {
          if (piVar4[0x17] == piVar4[0x18]) {
            puVar8 = (undefined8 *)unnamed_function_180(piVar4 + 0x16,&piStack_d8);
          }
          else {
            puVar8 = (undefined8 *)(piVar4[0x16] + piVar4[0x17] * 0x10);
            *(undefined4 *)((int)puVar8 + 0xc) = 0x196958;
            *puVar8 = CONCAT44(uStack_d4,piVar12);
            *(undefined4 *)(puVar8 + 1) = 0x1c6f;
            iStack_cc = 0x1743cc;
            uStack_d0 = 0;
            puVar8 = puVar8 + 2;
          }
          piVar4[0x17] = (int)puVar8 - piVar4[0x16] >> 4;
          iVar1 = iStack_cc;
        }
        if (*(uint *)(iVar1 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_d8);
        }
        if (*(uint *)(iStack_bc + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(piStack_c8);
        }
        iVar10 = piVar4[1];
        piVar4[1] = iVar10 + -1;
        if (iVar10 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar10 = piVar4[2];
          if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        if ((piVar13 != (int *)0x0) && (iVar10 = piVar13[1], piVar13[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar10 = piVar13[2];
          if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        if (piVar11 == (int *)0x0) {
          return;
        }
        iVar10 = piVar11[1];
        piVar11[1] = iVar10 + -1;
        if (iVar10 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar10 = piVar11[2];
        if ((iVar10 != 0) && (piVar11[2] = iVar10 + -1, iVar10 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        return;
      }
      piVar11 = piVar11 + 2;
      iVar10 = iVar10 + -8;
    } while (iVar10 != 0);
  }
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][1] = 0;
  pauVar6[1][0] = uRam00137c60;
  *pauVar6 = auRam00137c50;
  puVar7 = (undefined4 *)export::_Znwm(0x68);
  *puVar7 = 0x17430c;
  *(undefined8 *)(puVar7 + 1) = 0;
  memory_fill(0,0x58,0,puVar7 + 4);
  param1[1] = (int)puVar7;
  *param1 = (int)(puVar7 + 4);
  uStack_a4 = 0x11;
  iStack_a0 = -0x7fffffe0;
  pauStack_a8 = pauVar6;
  unnamed_function_244(param1,&pauStack_a8);
  if (iStack_a0 < 0) {
    unnamed_function_14769(pauStack_a8);
  }
  return;
}



/* F6071   WASM index 6071  Address 0x80616f46 */

void unnamed_function_6071(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  double dStack_58;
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
  
  piVar3 = (int *)*param1;
  if ((piVar3[1] != 0) &&
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar3[1]), piVar2 != (int *)0x0
     )) {
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      uStack_4 = 0x19;
      uStack_8 = 0x150af4;
      uStack_34 = 1;
      auStack_68[0] = 0x13aee4;
      uStack_60 = 2;
      puStack_38 = auStack_68;
      uStack_70 = CONCAT44(1,puStack_38);
      _auStack_48 = ZEXT816(0);
      uStack_50 = 0;
      dStack_58 = (double)piVar3[2];
      unnamed_function_5756(auStack_30,&uStack_70);
      uStack_78 = CONCAT44(uStack_4,uStack_8);
      unnamed_function_5370(iVar4,0x12000007,&uStack_78,auStack_30);
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar4 = piStack_c[2];
        if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar4 = piStack_1c[2];
        if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      piVar3 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar1 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar3 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F6072   WASM index 6072  Address 0x80617261 */

/* WARNING: Removing unreachable block (ram,0x80617362) */

void unnamed_function_6072(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 param2_00;
  undefined8 *puVar2;
  int param2_01;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  char cStack_19;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  uint uStack_8;
  uint uStack_4;
  
  puVar3 = (undefined4 *)*param1;
  uStack_2c = 0x145259;
  uStack_28 = 10;
  uStack_38 = 0xa00145259;
  param2_00 = unnamed_function_7014(param2,&uStack_38);
  unnamed_function_5761(auStack_24,param2_00);
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_24,0,0x16d4be,0x19);
  uVar9 = *puVar2;
  *puVar2 = 0;
  uVar4 = *(uint *)(puVar2 + 1);
  *(undefined4 *)(puVar2 + 1) = 0;
  uVar5 = (uVar4 & 0x7fffffff) - 1;
  uStack_10._3_1_ = (char)(uVar4 >> 0x18);
  iVar11 = (int)uStack_10._3_1_;
  bVar1 = -1 < iVar11;
  if (bVar1) {
    uVar5 = 10;
  }
  uStack_18._4_4_ = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = uStack_18._4_4_;
  if (bVar1) {
    iVar7 = iVar11;
  }
  uStack_18 = uVar9;
  uStack_10 = uVar4;
  if (uVar5 - iVar7 < 2) {
    uVar4 = iVar7 + 2;
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar10 = uVar4;
    if (uVar4 <= uVar5 << 1) {
      uVar10 = uVar5 << 1;
    }
    uVar6 = 0x7ffffff0;
    if (uVar5 < 0x3fffffe8) {
      uVar6 = (uVar10 & 0x7ffffff0) + 0x10;
    }
    param2_01 = export::_Znwm(uVar6);
    if (iVar7 != 0) {
      puVar2 = (undefined8 *)uStack_18;
      if (-1 < iVar11) {
        puVar2 = &uStack_18;
      }
      memory_copy(0,0,iVar7,puVar2,param2_01);
    }
    *(undefined1 *)(param2_01 + uVar4) = 0;
    *(undefined2 *)(iVar7 + param2_01) = 0x2e29;
    if (iVar11 < 0) {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
    uVar6 = uVar6 | 0x80000000;
  }
  else {
    uStack_18._0_4_ = (undefined8 *)uVar9;
    puVar2 = (undefined8 *)uStack_18;
    if (bVar1) {
      puVar2 = &uStack_18;
    }
    *(undefined2 *)((int)puVar2 + iVar7) = 0x2e29;
    iVar7 = iVar7 + 2;
    if ((int)uStack_10 < 0) {
      uStack_18 = CONCAT44(iVar7,(undefined8 *)uStack_18);
    }
    else {
      uStack_10 = CONCAT13((char)iVar7,(undefined3)uStack_10) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar2) = 0;
    param2_01 = (int)(undefined8 *)uStack_18;
    uVar4 = uStack_18._4_4_;
    uVar6 = uStack_10;
  }
  pcVar8 = (char *)*puVar3;
  if (*pcVar8 == '\0') {
    *pcVar8 = '\x01';
    iVar11 = param2_01;
    uVar5 = uVar6;
    if ((int)uVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&iStack_c,param2_01,uVar4);
      iVar11 = iStack_c;
      uVar4 = uStack_8;
      uVar5 = uStack_4;
    }
    uStack_4 = uVar5;
    uStack_8 = uVar4;
    iStack_c = iVar11;
    unnamed_function_244(puVar3 + 2,&iStack_c);
    if ((int)uStack_4 < 0) {
      unnamed_function_14769(iStack_c);
    }
  }
  if ((int)uVar6 < 0) {
    unnamed_function_14769(param2_01);
  }
  if (cStack_19 < '\0') {
    unnamed_function_14769(auStack_24[0]);
  }
  return;
}



/* F6073   WASM index 6073  Address 0x806174aa */

/* WARNING: Removing unreachable block (ram,0x80617866) */

void unnamed_function_6073(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *param2_00;
  undefined4 ****ppppuVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  double dVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  undefined1 uVar16;
  char cVar17;
  undefined1 uVar18;
  short sVar19;
  undefined2 uVar20;
  uint uVar21;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  uint uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 *puStack_34;
  undefined4 uStack_30;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar10 = (undefined4 *)*param1;
  if (*(char *)*puVar10 == '\0') {
    *(char *)*puVar10 = '\x01';
    uStack_4 = 10;
    uStack_8 = 0x145259;
    uStack_70 = 0xa00145259;
    uVar3 = unnamed_function_7014(param2,&uStack_70);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar9 = unnamed_function_5753(uVar3);
    }
    else {
      lVar8 = unnamed_function_5751(uVar3);
      dVar9 = (double)lVar8;
    }
    iVar4 = unnamed_function_5280(dVar9);
    uStack_c = 10;
    uStack_10 = 0x145259;
    uStack_78 = 0xa00145259;
    uVar3 = (undefined4)((ulonglong)dVar9 >> 0x20);
    param2_00 = (char *)unnamed_function_7014(param2,&uStack_78);
    if ((((*param2_00 != '\x02') || (dVar9 = *(double *)(param2_00 + 8), dVar9 != (double)iVar4)) ||
        (dVar9 < 0.0)) || (2.0 < dVar9)) {
      unnamed_function_5761(&pppuStack_2c,param2_00);
      puVar6 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&pppuStack_2c,0,0x16d4d8,0x15);
      uStack_20 = *puVar6;
      *puVar6 = 0;
      uVar12 = *(uint *)(puVar6 + 1);
      *(undefined4 *)(puVar6 + 1) = 0;
      uVar13 = (uVar12 & 0x7fffffff) - 1;
      uStack_18._3_1_ = (char)(uVar12 >> 0x18);
      sVar19 = (short)((ulonglong)uStack_20 >> 0x30);
      cVar17 = (char)((ulonglong)uStack_20 >> 0x28);
      cVar15 = (char)((ulonglong)uStack_20 >> 0x20);
      if (-1 < (int)uVar12) {
        uVar13 = 10;
        cVar17 = uStack_18._3_1_ >> 7;
        sVar19 = (short)(uStack_18._3_1_ >> 7);
        cVar15 = uStack_18._3_1_;
      }
      iVar4 = CONCAT22(sVar19,CONCAT11(cVar17,cVar15));
      uStack_18 = uVar12;
      if (uVar13 - CONCAT22(sVar19,CONCAT11(cVar17,cVar15)) < 2) {
        uVar14 = iVar4 + 2;
        if (0x7fffffee < uVar14) goto code_r0x8061796c;
        uVar16 = (undefined1)uVar14;
        uVar18 = (undefined1)(uVar14 >> 8);
        uVar20 = (undefined2)(uVar14 >> 0x10);
        uVar21 = uVar13 << 1;
        if (uVar14 <= uVar21) {
          uVar16 = (undefined1)uVar21;
          uVar18 = (undefined1)(uVar21 >> 8);
          uVar20 = (undefined2)(uVar21 >> 0x10);
        }
        uVar21 = 0x7ffffff0;
        if (uVar13 < 0x3fffffe8) {
          uVar21 = (CONCAT22(uVar20,CONCAT11(uVar18,uVar16)) & 0x7ffffff0) + 0x10;
        }
        iVar7 = export::_Znwm(uVar21);
        if (iVar4 != 0) {
          uVar16 = (undefined1)uStack_20;
          uVar18 = (undefined1)((ulonglong)uStack_20 >> 8);
          uVar20 = (undefined2)((ulonglong)uStack_20 >> 0x10);
          if (-1 < (int)uVar12) {
            uVar16 = SUB41(&uStack_20,0);
            uVar18 = (undefined1)((uint)&uStack_20 >> 8);
            uVar20 = (undefined2)((uint)&uStack_20 >> 0x10);
          }
          memory_copy(0,0,iVar4,CONCAT22(uVar20,CONCAT11(uVar18,uVar16)),iVar7);
        }
        *(undefined1 *)(uVar14 + iVar7) = 0;
        *(undefined2 *)(iVar4 + iVar7) = 0x2e29;
        if ((int)uVar12 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
        }
        uStack_20 = CONCAT44(uVar14,iVar7);
        uStack_18 = uVar21 | 0x80000000;
      }
      else {
        puVar6 = (undefined8 *)uStack_20;
        if (-1 < (int)uVar12) {
          puVar6 = &uStack_20;
        }
        *(undefined2 *)((int)puVar6 + CONCAT22(sVar19,CONCAT11(cVar17,cVar15))) = 0x2e29;
        iVar4 = iVar4 + 2;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar4,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar4,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar4 + (int)puVar6) = 0;
      }
      uStack_60 = uStack_18;
      uStack_68 = uStack_20;
      unnamed_function_244(puVar10 + 2,&uStack_68);
      if ((int)uStack_60 < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
      if (uStack_24._3_1_ < '\0') {
        unnamed_function_14769(pppuStack_2c);
      }
    }
    else {
      uVar11 = *(undefined4 *)(iVar4 * 4 + 0x1960b4);
      uVar13 = unnamed_function_14745(uVar11);
      if (0x7fffffee < uVar13) {
code_r0x8061796c:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar13 < 0xb) {
        uStack_24 = CONCAT13((char)uVar13,(undefined3)uStack_24);
        ppppuVar5 = &pppuStack_2c;
      }
      else {
        ppppuVar5 = (undefined4 ****)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        uStack_24 = (uVar13 & 0x7ffffff0) + 0x80000010;
        pppuStack_2c = ppppuVar5;
        uStack_28 = uVar13;
      }
      if (uVar13 != 0) {
        memory_copy(0,0,uVar13,uVar11,ppppuVar5);
      }
      *(undefined1 *)(uVar13 + (int)ppppuVar5) = 0;
      uStack_30 = 1;
      uStack_50 = 0;
      dStack_58 = (double)(iVar4 + 0xc1);
      uStack_60 = CONCAT31(uStack_60._1_3_,2);
      uStack_68 = CONCAT44(uStack_68._4_4_,0x147995);
      _auStack_48 = ZEXT216(0);
      puStack_34 = &uStack_68;
      uStack_80 = CONCAT44(1,puStack_34);
      unnamed_function_5369(&uStack_20,&pppuStack_2c,&uStack_80);
      unnamed_function_244(puVar10 + 2,&uStack_20);
      if (uStack_18._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      piVar1 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar11 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(uVar11 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar11 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))
                  (CONCAT44(uVar3,uStack_50._4_4_));
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (uStack_24 < 0) {
        unnamed_function_14769(pppuStack_2c);
      }
    }
  }
  return;
}



/* F6074   WASM index 6074  Address 0x80617973 */

void unnamed_function_6074(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  puVar2 = (undefined4 *)*param1;
  pcVar3 = (char *)*puVar2;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][7] = 0;
    auVar1[0xf] = uRam001676d8;
    auVar1._0_15_ = auRam001676c9;
    *pauStack_c = auVar1;
    *(ulonglong *)(*pauStack_c + 0xf) = CONCAT71(uRam001676d9,uRam001676d8);
    lStack_8 = -0x7fffffdfffffffe9;
    unnamed_function_244(puVar2 + 2,&pauStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  return;
}



/* F6075   WASM index 6075  Address 0x80617a08 */

void unnamed_function_6075(int *param1,undefined1 (*param2) [16])

{
  undefined1 auVar1 [16];
  char *pcVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined8 uStack_a0;
  undefined4 uStack_94;
  undefined1 auStack_90 [12];
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  char *pcStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar5 = (undefined4 *)*param1;
  uStack_64 = 1;
  uStack_68 = 0x13daef;
  uStack_a0 = 0x10013daef;
  unnamed_function_5520(&piStack_60,&uStack_a0);
  (**(code **)((ulonglong)*(uint *)(*piStack_60 + 8) * 4))(&pcStack_70,piStack_60);
  piVar3 = piStack_5c;
  uVar6 = puVar5[1];
  puVar7 = (undefined4 *)*puVar5;
  iVar8 = puVar5[2];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uVar9 = puVar5[3];
  iVar10 = puVar5[4];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  auStack_90 = SUB1612(*param2,0);
  uStack_84 = SUB164(*param2,0xc);
  uVar11 = *(undefined4 *)param2[1];
  iVar12 = *(int *)(param2[1] + 4);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  uVar13 = *(undefined4 *)(param2[1] + 8);
  iVar14 = *(int *)(param2[1] + 0xc);
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  uVar15 = *(undefined4 *)param2[2];
  iVar16 = *(int *)(param2[2] + 4);
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  auStack_44._4_12_ = auStack_90;
  auStack_44._0_4_ = uStack_94;
  uStack_34 = uStack_84;
  iStack_74 = 0x196928;
  uStack_78 = 0x1c70;
  puStack_58 = puVar7;
  uStack_30 = uVar11;
  iStack_2c = iVar12;
  uStack_28 = uVar13;
  iStack_24 = iVar14;
  uStack_20 = uVar15;
  iStack_1c = iVar16;
  puStack_80 = (undefined4 *)export::_Znwm(0x48);
  puStack_80[4] = iVar10;
  puStack_80[3] = uVar9;
  puStack_80[2] = iVar8;
  puStack_80[1] = uVar6;
  *puStack_80 = puVar7;
  puStack_80[0xb] = iVar12;
  puStack_80[10] = uVar11;
  auVar1._12_4_ = uStack_84;
  auVar1._0_12_ = auStack_90;
  *(undefined1 (*) [16])(puStack_80 + 6) = auVar1;
  uStack_54 = 0;
  uStack_50 = 0;
  iStack_4c = 0;
  uStack_48 = 0;
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  puStack_80[0xd] = iVar14;
  puStack_80[0xc] = uVar13;
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  puStack_80[0xf] = iVar16;
  puStack_80[0xe] = uVar15;
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  puStack_80[0x11] = piVar3;
  puStack_80[0x10] = piStack_60;
  uStack_18 = 0;
  unnamed_function_6109(&puStack_58);
  pcVar2 = pcStack_70;
  if (*pcStack_70 == '\x01') {
    if (pcStack_70[1] == '\0') {
      (**(code **)((ulonglong)uStack_78 * 4))(&puStack_80,pcStack_70 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_70 + 0x14) == *(int *)(pcStack_70 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_70 + 0x10,&puStack_80);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_70 + 0x10) + *(int *)(pcStack_70 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_7c,puStack_80);
      *(uint *)(puVar4 + 1) = uStack_78;
      *(int *)((int)puVar4 + 0xc) = iStack_74;
      if (*(int *)(iStack_74 + 4) != 0) {
        uStack_78 = 0;
        iStack_74 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar2 + 0x14) = (int)puVar4 - *(int *)(pcVar2 + 0x10) >> 4;
  }
  uVar6 = puVar5[3];
  iVar8 = puVar5[4];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar10 = 0x196938;
  iStack_4c = 0x196938;
  uStack_50 = 0x1c71;
  puVar5 = (undefined4 *)export::_Znwm(8);
  puVar5[1] = iVar8;
  *puVar5 = uVar6;
  puStack_58 = puVar5;
  if (*pcStack_70 == '\x01') {
    if (pcStack_70[1] == '\x01') {
      if (pcStack_70[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_70 + 4),*(undefined4 *)(pcStack_70 + 8));
      }
      else {
        iStack_8 = *(int *)(pcStack_70 + 0xc);
        uStack_10 = *(undefined8 *)(pcStack_70 + 4);
      }
      unnamed_function_244(puVar5,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_70 + 0x20) == *(int *)(pcStack_70 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_70 + 0x1c,&puStack_58);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_70 + 0x1c) + *(int *)(pcStack_70 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x196938;
      *puVar4 = CONCAT44(uStack_54,puVar5);
      *(undefined4 *)(puVar4 + 1) = 0x1c71;
      iStack_4c = 0x1743cc;
      uStack_50 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_70 + 0x20) = (int)puVar4 - *(int *)(pcStack_70 + 0x1c) >> 4;
    iVar10 = iStack_4c;
  }
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_58);
  }
  if (*(uint *)(iStack_74 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
  }
  if ((piStack_6c != (int *)0x0) && (iVar8 = piStack_6c[1], piStack_6c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar8 = piStack_6c[2];
    if ((iVar8 == 0) || (piStack_6c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar8 = piStack_5c[2];
    if ((iVar8 == 0) || (piStack_5c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  return;
}



/* F6076   WASM index 6076  Address 0x80617f3b */

undefined4 unnamed_function_6076(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  *param1 = 0x195a34;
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
  piVar2 = (int *)param1[0x19];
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
  piVar2 = (int *)param1[0xf];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[8];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = unnamed_function_5895(param1);
  return uVar1;
}



/* F6077   WASM index 6077  Address 0x806181a2 */

void unnamed_function_6077(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_6076(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F6078   WASM index 6078  Address 0x806181ae */

void unnamed_function_6078(int *param1,undefined4 param2)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int *piVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  undefined4 uVar26;
  uint uVar27;
  byte *pbVar28;
  byte *pbVar29;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined1 auStack_558 [16];
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined1 auStack_508 [16];
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  double dStack_4d8;
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [16];
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined8 uStack_488;
  double dStack_480;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_430;
  double dStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 uStack_2e0;
  undefined7 uStack_2df;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [8];
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 uStack_278;
  undefined7 uStack_277;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [8];
  undefined8 uStack_258;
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
  undefined1 auStack_1e0 [16];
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
  undefined8 uStack_188;
  int iStack_180;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  int iStack_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int iStack_98;
  int *piStack_94;
  int *piStack_90;
  int *piStack_8c;
  int *apiStack_88 [2];
  undefined4 uStack_80;
  int iStack_7c;
  int *apiStack_78 [2];
  undefined4 uStack_70;
  int iStack_6c;
  int *apiStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *apuStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *apuStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  piVar7 = (int *)0x0;
  bVar2 = false;
  piVar10 = (int *)*param1;
  iVar11 = piVar10[1];
  iVar12 = *piVar10;
  iVar13 = piVar10[2];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  *(int *)(iVar12 + 0x1c) = iVar11;
  piVar14 = *(int **)(iVar12 + 0x20);
  *(int *)(iVar12 + 0x20) = iVar13;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  iVar12 = *piVar10;
  iVar13 = *(int *)(iVar12 + 0x10);
  iVar11 = iVar13;
  if (*(int *)(iVar12 + 0x14) != 0) {
    iVar11 = *(int *)(iVar12 + 0x14) << 3;
    do {
      piVar14 = *(int **)(iVar11 + iVar13 + -4);
      if ((piVar14 != (int *)0x0) && (iVar19 = piVar14[1], piVar14[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar19 = piVar14[2];
        if ((iVar19 == 0) || (piVar14[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      iVar11 = iVar11 + -8;
    } while (iVar11 != 0);
    iVar11 = *(int *)(iVar12 + 0x10);
  }
  *(int *)(iVar12 + 0x14) = iVar13 - iVar11 >> 3;
  piVar14 = (int *)export::_Znwm(0x18);
  *(undefined1 (*) [16])(piVar14 + 1) = ZEXT816(0xffffffff00000000) << 0x40;
  iVar11 = *piVar10;
  piVar14[1] = piVar14[1] + 1;
  *piVar14 = 0x195e30;
  piVar14[5] = 0;
  piVar15 = piVar14 + 3;
  piVar16 = piVar14 + 1;
  iVar12 = piVar10[3];
  piVar17 = (int *)piVar10[4];
  if (piVar17 == (int *)0x0) {
    *piVar16 = *piVar16 + 3;
    iVar13 = iVar11;
    iVar19 = iVar12;
  }
  else {
    piVar17[1] = piVar17[1] + 1;
    iVar13 = *piVar10;
    *piVar16 = *piVar16 + 2;
    piVar17[1] = piVar17[1] + 1;
    piVar18 = (int *)piVar10[4];
    iVar19 = piVar10[3];
    *piVar16 = *piVar16 + 1;
    if (piVar18 != (int *)0x0) {
      piVar18[1] = piVar18[1] + 1;
      piVar20 = (int *)piVar10[1];
      *piVar16 = *piVar16 + 1;
      piVar21 = piVar18 + 1;
      goto code_r0x806183ef;
    }
  }
  piVar20 = (int *)piVar10[1];
  piVar18 = (int *)0x0;
  bVar2 = true;
  piVar21 = piVar16;
code_r0x806183ef:
  *piVar21 = *piVar21 + 1;
  iStack_2c = 0x195e44;
  uStack_30 = 0x1c72;
  apuStack_38[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_38[0][3] = piVar18;
  apuStack_38[0][2] = iVar19;
  apuStack_38[0][1] = piVar14;
  *apuStack_38[0] = piVar15;
  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0xc) * 4))(piVar20,0x21000002,0x1526df,apuStack_38);
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apuStack_38[0]);
  }
  piVar21 = (int *)piVar10[1];
  *piVar16 = *piVar16 + 1;
  if (!bVar2) {
    piVar18[1] = piVar18[1] + 1;
  }
  iStack_3c = 0x195e54;
  uStack_40 = 0x1c73;
  apuStack_48[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_48[0][3] = piVar18;
  apuStack_48[0][2] = iVar19;
  apuStack_48[0][1] = piVar14;
  *apuStack_48[0] = piVar15;
  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0xc) * 4))(piVar21,0x310000c8,0x153c45,apuStack_48);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(apuStack_48[0]);
  }
  iStack_4c = 0x195e64;
  uStack_50 = 0x1c74;
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar10[1] + 0xc) * 4))
            ((int *)piVar10[1],0x3100016f,0x150a2e,auStack_58);
  if (*(uint *)(iStack_4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(auStack_58[0]);
  }
  iVar22 = *piVar10;
  piVar21 = (int *)piVar10[1];
  *piVar16 = *piVar16 + 2;
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  iStack_5c = 0x195e74;
  uStack_60 = 0x1c75;
  apiStack_68[0] = (int *)export::_Znwm(0x24);
  apiStack_68[0][8] = (int)piVar17;
  apiStack_68[0][7] = iVar12;
  apiStack_68[0][6] = (int)piVar14;
  apiStack_68[0][5] = (int)piVar15;
  apiStack_68[0][4] = iVar11;
  apiStack_68[0][3] = (int)piVar14;
  apiStack_68[0][2] = (int)piVar15;
  apiStack_68[0][1] = iVar13;
  *apiStack_68[0] = iVar22;
  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0xc) * 4))(piVar21,0x21000003,0x1518ed,apiStack_68);
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(apiStack_68[0]);
  }
  piVar21 = (int *)piVar10[1];
  piVar20 = (int *)piVar10[2];
  if (piVar20 == (int *)0x0) {
    bVar1 = true;
    piVar25 = piVar21;
    piVar23 = piVar21;
  }
  else {
    bVar1 = true;
    piVar20[1] = piVar20[1] + 1;
    piVar23 = (int *)piVar10[1];
    piVar24 = (int *)piVar10[2];
    piVar25 = piVar23;
    if (piVar24 != (int *)0x0) {
      iVar22 = piVar24[2];
      piVar24[2] = iVar22 + 1;
      piVar25 = (int *)piVar10[1];
      piVar24[2] = iVar22 + 2;
      bVar1 = false;
      piVar7 = piVar24;
    }
  }
  iStack_6c = 0x195e84;
  uStack_70 = 0x1c76;
  apiStack_78[0] = (int *)export::_Znwm(8);
  apiStack_78[0][1] = (int)piVar7;
  *apiStack_78[0] = (int)piVar23;
  (**(code **)((ulonglong)*(uint *)(*piVar25 + 0xc) * 4))(piVar25,0x21000016,0x152def,apiStack_78);
  if (*(uint *)(iStack_6c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(apiStack_78[0]);
  }
  iStack_dc = *piVar10;
  pbVar29 = (byte *)(piVar10 + 5);
  piVar25 = (int *)piVar10[1];
  if (*(char *)((int)piVar10 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,piVar10[5],piVar10[6]);
  }
  else {
    iStack_d0 = piVar10[7];
    uStack_d8 = *(undefined8 *)pbVar29;
  }
  piVar14[1] = piVar14[1] + 2;
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  piVar14[1] = piVar14[1] + 2;
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  if (!bVar1) {
    piVar7[2] = piVar7[2] + 1;
  }
  iStack_7c = 0x195ed4;
  uStack_80 = 0x1c77;
  piStack_cc = piVar15;
  piStack_c8 = piVar14;
  iStack_c4 = iVar11;
  piStack_c0 = piVar15;
  piStack_bc = piVar14;
  iStack_b8 = iVar12;
  piStack_b4 = piVar17;
  iStack_b0 = iVar13;
  piStack_ac = piVar15;
  piStack_a8 = piVar14;
  iStack_a4 = iVar11;
  piStack_a0 = piVar15;
  piStack_9c = piVar14;
  iStack_98 = iVar12;
  piStack_94 = piVar17;
  piStack_90 = piVar23;
  piStack_8c = piVar7;
  apiStack_88[0] = (int *)export::_Znwm(0x54);
  *apiStack_88[0] = iStack_dc;
  if (iStack_d0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_88[0] + 1,(undefined4)uStack_d8,uStack_d8._4_4_);
  }
  else {
    apiStack_88[0][3] = iStack_d0;
    *(undefined8 *)(apiStack_88[0] + 1) = uStack_d8;
  }
  auVar3._4_4_ = piStack_c8;
  auVar3._0_4_ = piStack_cc;
  auVar3._8_4_ = iStack_c4;
  auVar3._12_4_ = piStack_c0;
  *(undefined1 (*) [16])(apiStack_88[0] + 4) = auVar3;
  auVar4._4_4_ = iStack_b8;
  auVar4._0_4_ = piStack_bc;
  auVar4._8_4_ = piStack_b4;
  auVar4._12_4_ = iStack_b0;
  *(undefined1 (*) [16])(apiStack_88[0] + 8) = auVar4;
  auVar5._4_4_ = piStack_a8;
  auVar5._0_4_ = piStack_ac;
  auVar5._8_4_ = iStack_a4;
  auVar5._12_4_ = piStack_a0;
  *(undefined1 (*) [16])(apiStack_88[0] + 0xc) = auVar5;
  auVar6._4_4_ = iStack_98;
  auVar6._0_4_ = piStack_9c;
  auVar6._8_4_ = piStack_94;
  auVar6._12_4_ = piStack_90;
  *(undefined1 (*) [16])(apiStack_88[0] + 0x10) = auVar6;
  apiStack_88[0][0x14] = (int)piStack_8c;
  piStack_cc = (int *)0x0;
  piStack_c8 = (int *)0x0;
  piStack_ac = (int *)0x0;
  piStack_a8 = (int *)0x0;
  piStack_90 = (int *)0x0;
  piStack_8c = (int *)0x0;
  piStack_c0 = (int *)0x0;
  piStack_bc = (int *)0x0;
  iStack_b8 = 0;
  piStack_b4 = (int *)0x0;
  piStack_a0 = (int *)0x0;
  piStack_9c = (int *)0x0;
  iStack_98 = 0;
  piStack_94 = (int *)0x0;
  (**(code **)((ulonglong)*(uint *)(*piVar25 + 0xc) * 4))(piVar25,0x21000001,0x154b25,apiStack_88);
  if (*(uint *)(iStack_7c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(apiStack_88[0]);
  }
  unnamed_function_6086(&iStack_dc);
  *piVar16 = *piVar16 + 1;
  if (!bVar2) {
    piVar18[1] = piVar18[1] + 1;
  }
  iVar11 = piVar10[1];
  puVar8 = (undefined4 *)export::_Znwm(0x10);
  puVar8[3] = piVar18;
  puVar8[2] = iVar19;
  puVar8[1] = piVar14;
  *puVar8 = piVar15;
  *(undefined4 *)(iVar11 + 0x1c) = 0x1c78;
  uVar26 = *(undefined4 *)(iVar11 + 0x14);
  *(undefined4 **)(iVar11 + 0x14) = puVar8;
  iVar12 = *(int *)(iVar11 + 0x20);
  *(undefined4 *)(iVar11 + 0x20) = 0x195ee4;
  uVar27 = *(uint *)(iVar12 + 4);
  if (uVar27 != 0) {
    (**(code **)((ulonglong)uVar27 * 4))(uVar26);
  }
  uStack_f0 = 0;
  auStack_100 = ZEXT816(0);
  auStack_108[0] = 5;
  piStack_e4 = (int *)export::_Znwm(0x18);
  piStack_e4[5] = 0;
  *piStack_e4 = 0x174360;
  *(undefined1 (*) [16])(piStack_e4 + 1) = ZEXT816(0);
  uStack_10c = 4;
  uStack_110 = 0x153de6;
  piStack_e8 = piStack_e4 + 3;
  if ((char)piVar10[8] == '\x01') {
    iStack_140 = 0;
    uStack_148 = 0;
  }
  else if (*(char *)((int)piVar10 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_148,piVar10[5],piVar10[6]);
  }
  else {
    iStack_140 = piVar10[7];
    uStack_148 = *(undefined8 *)pbVar29;
  }
  uStack_130 = 0;
  uStack_138 = 3;
  puStack_124 = (undefined4 *)export::_Znwm(0x18);
  *puStack_124 = 0x174328;
  *(undefined8 *)(puStack_124 + 1) = 0;
  puStack_124[5] = iStack_140;
  *(undefined8 *)(puStack_124 + 3) = uStack_148;
  auStack_300 = ZEXT816(0);
  puStack_128 = puStack_124 + 3;
  uStack_148 = 0;
  iStack_140 = 0;
  auStack_318._1_7_ = uStack_137;
  auStack_318[0] = uStack_138;
  auStack_318._8_8_ = uStack_130;
  uStack_2f0 = CONCAT44(uStack_10c,uStack_110);
  uStack_308 = CONCAT44(puStack_124,puStack_128);
  auStack_120 = auStack_300;
  unnamed_function_7016(auStack_108,&uStack_2f0,auStack_318);
  if (iStack_140 < 0) {
    unnamed_function_14769((undefined4)uStack_148);
  }
  uStack_14c = 10;
  uStack_150 = 0x145c4b;
  if ((char)piVar10[8] == '\x01') {
    iStack_180 = 0;
    uStack_188 = 0;
  }
  else if (*(char *)((int)piVar10 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_188,piVar10[9],piVar10[10]);
  }
  else {
    iStack_180 = piVar10[0xb];
    uStack_188 = *(undefined8 *)(piVar10 + 9);
  }
  uStack_170 = 0;
  uStack_178 = 3;
  puStack_164 = (undefined4 *)export::_Znwm(0x18);
  *puStack_164 = 0x174328;
  *(undefined8 *)(puStack_164 + 1) = 0;
  puStack_164[5] = iStack_180;
  *(undefined8 *)(puStack_164 + 3) = uStack_188;
  auStack_330 = ZEXT816(0);
  puStack_168 = puStack_164 + 3;
  uStack_188 = 0;
  iStack_180 = 0;
  auStack_348._1_7_ = uStack_177;
  auStack_348[0] = uStack_178;
  auStack_348._8_8_ = uStack_170;
  uStack_320 = CONCAT44(uStack_14c,uStack_150);
  uStack_338 = CONCAT44(puStack_164,puStack_168);
  auStack_160 = auStack_330;
  unnamed_function_7016(auStack_108,&uStack_320,auStack_348);
  if (iStack_180 < 0) {
    unnamed_function_14769((undefined4)uStack_188);
  }
  uStack_18c = 0xb;
  uStack_190 = 0x1553b4;
  uStack_1b8 = 2;
  uStack_1a8 = 0;
  uStack_1b0 = 0x41d5d1508c400000;
  auStack_1a0 = ZEXT816(0);
  uStack_370 = 0x41d5d1508c400000;
  uStack_368 = 0;
  auStack_360 = ZEXT816(0);
  uStack_350 = 0xb001553b4;
  uStack_378 = CONCAT71(uStack_1b7,2);
  unnamed_function_7016(auStack_108,&uStack_350,&uStack_378);
  uStack_1bc = 0xb;
  uStack_1c0 = 0x1552c6;
  uStack_1e8 = 2;
  auStack_1e0 = ZEXT816(0);
  auStack_1d0 = ZEXT816(0);
  auStack_3a0 = ZEXT816(0);
  auStack_390 = ZEXT816(0);
  uStack_380 = 0xb001552c6;
  uStack_3a8 = CONCAT71(uStack_1e7,2);
  unnamed_function_7016(auStack_108,&uStack_380,&uStack_3a8);
  uStack_1ec = 0xb;
  uStack_1f0 = 0x154422;
  uStack_218 = 2;
  uStack_210 = 0x3ff0000000000000;
  uStack_208 = 0;
  auStack_200 = ZEXT816(0);
  uStack_3d0 = 0x3ff0000000000000;
  uStack_3c8 = 0;
  auStack_3c0 = ZEXT816(0);
  uStack_3b0 = 0xb00154422;
  uStack_3d8 = CONCAT71(uStack_217,2);
  unnamed_function_7016(auStack_108,&uStack_3b0,&uStack_3d8);
  uStack_21c = 10;
  uStack_220 = 0x142d49;
  uStack_400 = 0x4008000000000000;
  if (((char)piVar10[0xc] == '\0') && (uStack_400 = 0x4000000000000000, (char)piVar10[8] == '\0')) {
    uStack_400 = 0x3ff0000000000000;
  }
  uStack_248 = 2;
  uStack_238 = 0;
  auStack_230 = ZEXT816(0);
  uStack_3e0 = 0xa00142d49;
  uStack_3f8 = 0;
  auStack_3f0 = ZEXT816(0);
  uStack_408 = CONCAT71(uStack_247,2);
  uStack_240 = uStack_400;
  unnamed_function_7016(auStack_108,&uStack_3e0,&uStack_408);
  uStack_24c = 0xe;
  uStack_250 = 0x146660;
  if ((char)piVar10[0xc] == '\x01') {
    iVar11 = unnamed_function_5754(piVar10 + 0xe);
    if (iVar11 == 0) {
      iVar12 = (int)*(char *)((int)piVar10 + 0x1f);
      iVar11 = piVar10[6];
      if (-1 < iVar12) {
        iVar11 = iVar12;
      }
      uVar27 = iVar11 + 10;
      if (0x7fffffee < uVar27) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      pbVar28 = (byte *)piVar10[5];
      if (uVar27 < 0xb) {
        auStack_2a0[3] = (char)uVar27;
        puVar9 = &uStack_2a8;
      }
      else {
        puVar9 = (undefined8 *)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
        auStack_2a0._0_4_ = (uVar27 & 0x7ffffff0) + 0x80000010;
        uStack_2a8 = CONCAT44(uVar27,puVar9);
      }
      if (iVar11 != 0) {
        if (-1 < iVar12) {
          pbVar28 = pbVar29;
        }
        memory_copy(0,0,iVar11,pbVar28,puVar9);
      }
      puVar9 = (undefined8 *)(iVar11 + (int)puVar9);
      *(undefined1 *)((int)puVar9 + 10) = 0;
      *(undefined2 *)(puVar9 + 1) = uRam0013c611;
      *puVar9 = uRam0013c609;
    }
    else {
      puVar9 = (undefined8 *)0x1c0b90;
      if ((char)piVar10[0xe] == '\x03') {
        puVar9 = (undefined8 *)piVar10[0x12];
      }
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2a8,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
      }
      else {
        auStack_2a0._0_4_ = *(undefined4 *)(puVar9 + 1);
        uStack_2a8 = *puVar9;
      }
    }
    auStack_270 = ZEXT816(0);
    _auStack_260 = ZEXT816(0);
    uStack_278 = 4;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x1743b8;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    auStack_260._4_4_ = puVar8;
    auStack_260._0_4_ = puVar8 + 3;
    iVar12 = (int)auStack_2a0[3];
    iVar11 = uStack_2a8._4_4_;
    if (-1 < iVar12) {
      iVar11 = iVar12;
    }
    if (iVar11 != 0) {
      pbVar29 = (byte *)uStack_2a8;
      if (-1 < iVar12) {
        pbVar29 = (byte *)&uStack_2a8;
      }
      uStack_18 = 0;
      uStack_28 = 2;
      auStack_10 = ZEXT816(0);
      do {
        uStack_488 = CONCAT71(uStack_27,uStack_28);
        uStack_478 = uStack_18;
        auStack_470 = auStack_10;
        dStack_480 = (double)*pbVar29;
        pbVar29 = pbVar29 + 1;
        dStack_20 = dStack_480;
        unnamed_function_7013(&uStack_278,&uStack_488);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    uStack_490 = CONCAT44(uStack_24c,uStack_250);
    uStack_4b8 = CONCAT71(uStack_277,uStack_278);
    auStack_4b0 = auStack_270;
    auStack_4a0 = _auStack_260;
    unnamed_function_7016(auStack_108,&uStack_490,&uStack_4b8);
    if (auStack_2a0[3] < '\0') {
      unnamed_function_14769((byte *)uStack_2a8);
    }
  }
  else {
    if ((char)piVar10[8] == '\x01') {
      auStack_270 = ZEXT816(0);
      _auStack_260 = ZEXT816(0);
      uStack_278 = 4;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      auStack_260._4_4_ = puVar8;
      auStack_260._0_4_ = puVar8 + 3;
      iVar12 = (int)*(char *)((int)piVar10 + 0x1f);
      iVar11 = piVar10[6];
      if (-1 < iVar12) {
        iVar11 = iVar12;
      }
      if (iVar11 != 0) {
        pbVar28 = (byte *)piVar10[5];
        if (-1 < iVar12) {
          pbVar28 = pbVar29;
        }
        uStack_18 = 0;
        uStack_28 = 2;
        auStack_10 = ZEXT816(0);
        do {
          uStack_430 = CONCAT71(uStack_27,uStack_28);
          uStack_420 = uStack_18;
          auStack_418 = auStack_10;
          dStack_428 = (double)*pbVar28;
          pbVar28 = pbVar28 + 1;
          dStack_20 = dStack_428;
          unnamed_function_7013(&uStack_278,&uStack_430);
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    else {
      _auStack_260 = ZEXT816(0);
      auStack_270 = ZEXT816(0);
      uStack_278 = 4;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      auStack_260._4_4_ = puVar8;
      auStack_260._0_4_ = puVar8 + 3;
    }
    uStack_438 = CONCAT44(uStack_24c,uStack_250);
    uStack_460 = CONCAT71(uStack_277,uStack_278);
    auStack_458 = auStack_270;
    auStack_448 = _auStack_260;
    unnamed_function_7016(auStack_108,&uStack_438,&uStack_460);
  }
  uStack_27c = 0xf;
  uStack_280 = 0x146589;
  if ((char)piVar10[8] == '\x01') {
    auStack_2a0 = ZEXT816(0);
    _auStack_290 = ZEXT816(0);
    uStack_2a8 = CONCAT71(uStack_2a8._1_7_,4);
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x1743b8;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    auStack_290._4_4_ = puVar8;
    auStack_290._0_4_ = puVar8 + 3;
    iVar12 = (int)*(char *)((int)piVar10 + 0x2f);
    iVar11 = piVar10[10];
    if (-1 < iVar12) {
      iVar11 = iVar12;
    }
    if (iVar11 != 0) {
      pbVar29 = (byte *)piVar10[9];
      if (-1 < iVar12) {
        pbVar29 = (byte *)(piVar10 + 9);
      }
      uStack_18 = 0;
      uStack_28 = 2;
      auStack_10 = ZEXT816(0);
      do {
        uStack_4e0 = CONCAT71(uStack_27,uStack_28);
        uStack_4d0 = uStack_18;
        auStack_4c8 = auStack_10;
        dStack_4d8 = (double)*pbVar29;
        pbVar29 = pbVar29 + 1;
        dStack_20 = dStack_4d8;
        unnamed_function_7013(&uStack_2a8,&uStack_4e0);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  else {
    _auStack_290 = ZEXT816(0);
    auStack_2a0 = ZEXT816(0);
    uStack_2a8 = CONCAT71(uStack_2a8._1_7_,4);
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x1743b8;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    auStack_290._4_4_ = puVar8;
    auStack_290._0_4_ = puVar8 + 3;
  }
  uStack_4e8 = CONCAT44(uStack_27c,uStack_280);
  uStack_510 = uStack_2a8;
  auStack_508 = auStack_2a0;
  auStack_4f8 = _auStack_290;
  unnamed_function_7016(auStack_108,&uStack_4e8,&uStack_510);
  uStack_2ac = 10;
  uStack_2b0 = 0x138160;
  uStack_28 = 2;
  dStack_20 = 4.0;
  uStack_18 = 0;
  auStack_10 = ZEXT816(0);
  uStack_538 = 0x4010000000000000;
  uStack_530 = 0;
  auStack_528 = ZEXT816(0);
  uStack_518 = 0xa00138160;
  uStack_540 = CONCAT71(uStack_27,2);
  unnamed_function_7016(auStack_108,&uStack_518,&uStack_540);
  uStack_2b4 = 10;
  uStack_2b8 = 0x13816b;
  uStack_2e0 = 2;
  uStack_2d8 = 0x4018000000000000;
  uStack_2d0 = 0;
  auStack_2c8 = ZEXT816(0);
  uStack_568 = 0x4018000000000000;
  uStack_560 = 0;
  auStack_558 = ZEXT816(0);
  uStack_548 = 0xa0013816b;
  uStack_570 = CONCAT71(uStack_2df,2);
  unnamed_function_7016(auStack_108,&uStack_548,&uStack_570);
  uStack_2e4 = 0x12;
  uStack_2e8 = 0x151d3c;
  uStack_578 = 0x1200151d3c;
  unnamed_function_5370(piVar21,0x12000001,&uStack_578,auStack_108);
  piVar10 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar11 = piStack_e4[1], piStack_e4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar26 = auStack_100._12_4_;
  if (((int *)auStack_100._12_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_100._12_4_ + 4), *(int *)(auStack_100._12_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._12_4_ + 8) * 4))(auStack_100._12_4_);
    iVar11 = *(int *)(uVar26 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar26 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar26 + 0x10) * 4))(uVar26);
    }
  }
  if ((!bVar1) && ((iVar11 = piVar7[2], iVar11 == 0 || (piVar7[2] = iVar11 + -1, iVar11 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
  }
  if ((piVar20 != (int *)0x0) && (iVar11 = piVar20[1], piVar20[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
    iVar11 = piVar20[2];
    if ((iVar11 == 0) || (piVar20[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if ((!bVar2) && (iVar11 = piVar18[1], piVar18[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
    iVar11 = piVar18[2];
    if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  iVar11 = *piVar16;
  *piVar16 = iVar11 + -1;
  if (iVar11 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if ((piVar17 != (int *)0x0) && (iVar11 = piVar17[1], piVar17[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar11 = piVar17[2];
    if ((iVar11 == 0) || (piVar17[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  iVar11 = *piVar16;
  *piVar16 = iVar11 + -1;
  if (iVar11 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  iVar11 = *piVar16;
  *piVar16 = iVar11 + -1;
  if (iVar11 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if ((piVar17 != (int *)0x0) && (iVar11 = piVar17[1], piVar17[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar11 = piVar17[2];
    if ((iVar11 == 0) || (piVar17[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  iVar11 = *piVar16;
  *piVar16 = iVar11 + -1;
  if (iVar11 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  iVar11 = *piVar16;
  *piVar16 = iVar11 + -1;
  if (iVar11 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  return;
}



/* F6079   WASM index 6079  Address 0x80619be5 */

int unnamed_function_6079(int param1)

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
  if (*(char *)(param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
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
  return param1;
}



/* F6080   WASM index 6080  Address 0x80619dc8 */

/* WARNING: Removing unreachable block (ram,0x80619f9a) */

void unnamed_function_6080(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  double param1_00;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint param1_01;
  int iVar12;
  char *pcVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [2];
  char cStack_39;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  
  puVar9 = (undefined4 *)*param1;
  uStack_14 = 10;
  uStack_18 = 0x145259;
  uStack_58 = 0xa00145259;
  uVar3 = unnamed_function_7014(param2,&uStack_58);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar8 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar8;
  }
  uVar5 = unnamed_function_5280(param1_00);
  uVar10 = (uint)(uVar5 < 0x12) & 0x3a45fU >> (uVar5 & 0x1f);
  if (uVar10 == 0) {
    uStack_4c = 0x145259;
    uStack_48 = 10;
    uStack_60 = 0xa00145259;
    uVar3 = unnamed_function_7014(param2,&uStack_60);
    unnamed_function_5761(auStack_44,uVar3);
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_44,0,0x16d50a,0xe);
    uVar14 = *puVar6;
    *puVar6 = 0;
    uVar5 = *(uint *)(puVar6 + 1);
    *(undefined4 *)(puVar6 + 1) = 0;
    uVar11 = (uVar5 & 0x7fffffff) - 1;
    uStack_30._3_1_ = (char)(uVar5 >> 0x18);
    iVar4 = (int)uStack_30._3_1_;
    bVar1 = -1 < iVar4;
    if (bVar1) {
      uVar11 = 10;
    }
    uStack_38._4_4_ = (int)((ulonglong)uVar14 >> 0x20);
    iVar12 = uStack_38._4_4_;
    if (bVar1) {
      iVar12 = iVar4;
    }
    uStack_38 = uVar14;
    uStack_30 = uVar5;
    if (uVar11 - iVar12 < 2) {
      uVar5 = iVar12 + 2;
      if (0x7fffffee < uVar5) goto code_r0x8061a120;
      uVar15 = uVar5;
      if (uVar5 <= uVar11 << 1) {
        uVar15 = uVar11 << 1;
      }
      param1_01 = 0x7ffffff0;
      if (uVar11 < 0x3fffffe8) {
        param1_01 = (uVar15 & 0x7ffffff0) + 0x10;
      }
      iVar7 = export::_Znwm(param1_01);
      if (iVar12 != 0) {
        puVar6 = (undefined8 *)uStack_38;
        if (-1 < iVar4) {
          puVar6 = &uStack_38;
        }
        memory_copy(0,0,iVar12,puVar6,iVar7);
      }
      *(undefined1 *)(uVar5 + iVar7) = 0;
      *(undefined2 *)(iVar12 + iVar7) = 0x2e29;
      if (iVar4 < 0) {
        unnamed_function_14769((undefined8 *)uStack_38);
      }
      uStack_38 = CONCAT44(uVar5,iVar7);
      uStack_30 = param1_01 | 0x80000000;
    }
    else {
      uStack_38._0_4_ = (undefined8 *)uVar14;
      puVar6 = (undefined8 *)uStack_38;
      if (bVar1) {
        puVar6 = &uStack_38;
      }
      *(undefined2 *)((int)puVar6 + iVar12) = 0x2e29;
      iVar12 = iVar12 + 2;
      if ((int)uStack_30 < 0) {
        uStack_38 = CONCAT44(iVar12,(undefined8 *)uStack_38);
      }
      else {
        uStack_30 = CONCAT13((char)iVar12,(undefined3)uStack_30) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar6) = 0;
    }
    uStack_20 = uStack_30;
    uStack_28 = uStack_38;
  }
  else {
    uVar3 = *(undefined4 *)(uVar5 * 4 + 0x196968);
    uVar5 = unnamed_function_14745(uVar3);
    if (0x7fffffee < uVar5) {
code_r0x8061a120:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar5 < 0xb) {
      uStack_20 = CONCAT13((char)uVar5,(undefined3)uStack_20);
      puVar6 = &uStack_28;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_20 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_28 = CONCAT44(uVar5,puVar6);
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,uVar3,puVar6);
    }
    *(undefined1 *)((int)puVar6 + uVar5) = 0;
  }
  pcVar13 = (char *)*puVar9;
  if (*pcVar13 == '\x01') {
    cVar2 = uStack_20._3_1_;
  }
  else {
    *pcVar13 = '\x01';
    unnamed_function_6985(*(undefined4 *)(pcVar13 + 8));
    cVar2 = uStack_20._3_1_;
    if ((int)uStack_20 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(undefined4)uStack_28,uStack_28._4_4_);
    }
    else {
      uStack_8 = uStack_20;
      uStack_10 = uStack_28;
    }
    unnamed_function_244(puVar9 + 2,&uStack_10);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  if (cVar2 < '\0') {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if ((uVar10 == 0) && (cStack_39 < '\0')) {
    unnamed_function_14769(auStack_44[0]);
  }
  return;
}



/* F6081   WASM index 6081  Address 0x8061a127 */

void unnamed_function_6081(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)*param1;
  uStack_24 = 0xd;
  uStack_28 = 0x13db34;
  uStack_48 = 0xd0013db34;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_48);
  if (*pcVar1 == '\x03') {
    uStack_2c = 0xd;
    uStack_30 = 0x13db34;
    uStack_50 = 0xd0013db34;
    pcVar1 = (char *)unnamed_function_7014(param2,&uStack_50);
    puVar3 = (undefined8 *)0x1c0b90;
    if (*pcVar1 == '\x03') {
      puVar3 = *(undefined8 **)(pcVar1 + 0x10);
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      uStack_18 = *(int *)(puVar3 + 1);
      uStack_20 = *puVar3;
    }
  }
  else {
    uStack_18 = 0;
    uStack_20 = 0;
  }
  iVar5 = (int)uStack_18._3_1_;
  iVar4 = uStack_20._4_4_;
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  if (iVar4 == 0) {
    puStack_40 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_40 + 0x1c) = 0;
    *puStack_40 = uRam001684ce;
    *(undefined1 (*) [16])(puStack_40 + 1) = auRam001684d6;
    *(undefined4 *)(puStack_40 + 3) = uRam001684e6;
    iStack_3c = 0x1c;
    iStack_38 = -0x7fffffe0;
  }
  else if (-1 < iVar5) {
    iStack_38 = uStack_18;
    puStack_40 = (undefined8 *)uStack_20;
    iStack_3c = uStack_20._4_4_;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&puStack_40,(undefined8 *)uStack_20,uStack_20._4_4_);
  }
  pcVar1 = (char *)*puVar2;
  if (*pcVar1 == '\0') {
    *pcVar1 = '\x01';
    unnamed_function_6985(*(undefined4 *)(pcVar1 + 8));
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,puStack_40,iStack_3c);
    }
    else {
      iStack_8 = iStack_38;
      uStack_10 = CONCAT44(iStack_3c,puStack_40);
    }
    unnamed_function_244(puVar2 + 2,&uStack_10);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  if (iStack_38 < 0) {
    unnamed_function_14769(puStack_40);
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  return;
}



/* F6082   WASM index 6082  Address 0x8061a330 */

void unnamed_function_6082(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [22];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 7;
  uStack_8 = 0x1374be;
  uStack_70 = 0x7001374be;
  uVar2 = unnamed_function_7014(param2,&uStack_70);
  iVar7 = 0;
  puVar1 = auStack_60;
  do {
    uVar3 = unnamed_function_7012(uVar2,iVar7);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar6 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar6;
    }
    uVar3 = unnamed_function_5280(dVar5);
    *puVar1 = uVar3;
    puVar1 = puVar1 + 1;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x13);
  uStack_64 = 6;
  uStack_68 = 0x153e77;
  uStack_78 = 0x600153e77;
  uVar2 = unnamed_function_7014(param2,&uStack_78);
  iVar7 = unnamed_function_5749(uVar2);
  if (iVar7 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  uVar2 = unnamed_function_5280(dVar5);
  unnamed_function_4361(uVar2,auStack_60);
  return;
}



/* F6083   WASM index 6083  Address 0x8061a400 */

void unnamed_function_6083(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_e60 [3608];
  undefined4 uStack_48;
  int *piStack_44;
  char acStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  piVar2 = (int *)*param1;
  unnamed_function_5973(acStack_40,param2);
  if (acStack_40[0] == '\x05') {
    iVar4 = *piVar2;
    unnamed_function_5488(auStack_e60,acStack_40);
    piVar1 = (int *)export::_Znwm(0xe28);
    *piVar1 = 0x194fb0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    uStack_48 = unnamed_function_5816(piVar1 + 4,auStack_e60);
    puStack_14 = (undefined4 *)(*(int *)(iVar4 + 0x10) + *(int *)(iVar4 + 0x14) * 8);
    iStack_8 = iVar4 + 0x10;
    puStack_c = &uStack_48;
    ppuStack_10 = &puStack_14;
    if (*(int *)(iVar4 + 0x14) == *(int *)(iVar4 + 0x18)) {
      piStack_44 = piVar1;
      unnamed_function_379(&ppuStack_10);
      puVar3 = puStack_14;
    }
    else {
      puStack_14[1] = piVar1;
      *puStack_14 = uStack_48;
      piStack_44 = (int *)0x0;
      uStack_48 = 0;
      puVar3 = puStack_14 + 2;
    }
    piVar1 = piStack_44;
    *(int *)(iVar4 + 0x14) = (int)puVar3 - *(int *)(iVar4 + 0x10) >> 3;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_5817(auStack_e60);
  }
  else {
    unnamed_function_7048(2,0x1472aa,0);
  }
  if ((-1 < *(int *)(piVar2[2] + 4)) && (*(int *)(piVar2[2] + 4) <= *(int *)(piVar2[1] + 0x14))) {
    unnamed_function_6088(piVar2 + 4);
  }
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piStack_24[2];
    if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piStack_2c[2];
    if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F6084   WASM index 6084  Address 0x8061a69d */

void unnamed_function_6084(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)*param1;
  iVar4 = piVar3[1];
  if ((iVar4 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar4), piVar1 != (int *)0x0)) {
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      uStack_6c = 10;
      uStack_70 = 0x1414ae;
      uStack_4 = 0x17;
      uStack_8 = 0x152e1f;
      uStack_78 = 0xa001414ae;
      pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_78);
      auStack_68[0] = 0x1414ae;
      auStack_60 = *pauVar2;
      uStack_50 = *(undefined4 *)pauVar2[1];
      piStack_4c = *(int **)(pauVar2[1] + 4);
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      uStack_48 = *(undefined4 *)(pauVar2[1] + 8);
      piStack_44 = *(int **)(pauVar2[1] + 0xc);
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      uStack_40 = *(undefined4 *)pauVar2[2];
      piStack_3c = *(int **)(pauVar2[2] + 4);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_34 = 1;
      puStack_38 = auStack_68;
      uStack_80 = CONCAT44(1,puStack_38);
      unnamed_function_5756(auStack_30,&uStack_80);
      uStack_88 = CONCAT44(uStack_4,uStack_8);
      unnamed_function_5370(iVar4,0x1200000c,&uStack_88,auStack_30);
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar4 = piStack_c[2];
        if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar4 = piStack_1c[2];
        if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      piVar3 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    iVar4 = piVar1[1];
    piVar1[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6085   WASM index 6085  Address 0x8061aa32 */

void unnamed_function_6085(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 in_register_20000014;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  double param1_00;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int aiStack_12c [5];
  int *apiStack_118 [2];
  undefined4 uStack_110;
  int iStack_10c;
  undefined8 uStack_108;
  int *piStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar11 = (int *)*param1;
  apiStack_118[0] = (int *)0x14392d;
  if (*(char *)((int)piVar11 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,piVar11[1],piVar11[2]);
  }
  else {
    iStack_38 = piVar11[3];
    uStack_40 = *(undefined8 *)(piVar11 + 1);
  }
  uStack_108 = 0;
  uStack_110 = CONCAT31(uStack_110._1_3_,3);
  piStack_fc = (int *)export::_Znwm(0x18);
  *piStack_fc = 0x174328;
  piStack_fc[1] = 0;
  piStack_fc[2] = 0;
  piStack_fc[5] = iStack_38;
  *(undefined8 *)(piStack_fc + 3) = uStack_40;
  uStack_4c = 1;
  _auStack_f8 = ZEXT816(0);
  piStack_100 = piStack_fc + 3;
  ppiStack_50 = apiStack_118;
  uStack_140 = CONCAT44(1,ppiStack_50);
  unnamed_function_5756(&uStack_40,&uStack_140);
  unnamed_function_240(*piVar11 + 0x28,&uStack_40);
  piVar12 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar19 = piStack_1c[1], piStack_1c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar12 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar19 = piStack_24[1], piStack_24[1] = iVar19 + -1, iVar19 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar12 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar19 = piStack_2c[1], piStack_2c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar12 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar19 = piStack_ec[1], piStack_ec[1] = iVar19 + -1, iVar19 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar8 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar19 = *(int *)(uVar8 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar8 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar12 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar19 = piStack_fc[1], piStack_fc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  aiStack_12c[4] = 10;
  aiStack_12c[3] = 0x131936;
  uStack_148 = 0xa00131936;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_148);
  apiStack_118[0] = (int *)0x13192c;
  auVar20 = *pauVar3;
  uStack_110 = auVar20._0_4_;
  iStack_10c = auVar20._4_4_;
  uStack_108 = auVar20._8_8_;
  piStack_100 = *(int **)pauVar3[1];
  piStack_fc = *(int **)(pauVar3[1] + 4);
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  iVar19 = *(int *)(pauVar3[1] + 0xc);
  auStack_f8 = *(undefined1 (*) [8])(pauVar3[1] + 8);
  if (iVar19 != 0) {
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
  }
  uStack_f0 = *(undefined4 *)pauVar3[2];
  piStack_ec = *(int **)(pauVar3[2] + 4);
  if (piStack_ec != (int *)0x0) {
    *(int *)((int)piStack_ec + 4) = *(int *)((int)piStack_ec + 4) + 1;
  }
  aiStack_12c[2] = 8;
  aiStack_12c[1] = 0x13ae65;
  uStack_150 = 0x80013ae65;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_150);
  uStack_e8 = 0x131760;
  auStack_e0 = *pauVar3;
  iStack_cc = *(int *)(pauVar3[1] + 4);
  uStack_d0 = *(undefined4 *)pauVar3[1];
  if (iStack_cc != 0) {
    *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
  }
  uStack_c8 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_c4 = *(int *)(pauVar3[1] + 0xc);
  if (iStack_c4 != 0) {
    *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
  }
  uStack_c0 = *(undefined4 *)pauVar3[2];
  iStack_bc = *(int *)(pauVar3[2] + 4);
  if (iStack_bc != 0) {
    *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
  }
  aiStack_12c[0] = 0xc;
  uStack_130 = 0x140144;
  uStack_158 = 0xc00140144;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_158);
  uStack_b8 = 0x140138;
  auStack_b0 = *pauVar3;
  iStack_9c = *(int *)(pauVar3[1] + 4);
  uStack_a0 = *(undefined4 *)pauVar3[1];
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  uStack_98 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_94 = *(int *)(pauVar3[1] + 0xc);
  if (iStack_94 != 0) {
    *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
  }
  uStack_90 = *(undefined4 *)pauVar3[2];
  iStack_8c = *(int *)(pauVar3[2] + 4);
  if (iStack_8c != 0) {
    *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
  }
  uStack_134 = 0xd;
  uStack_138 = 0x1402ad;
  uStack_160 = 0xd001402ad;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_160);
  uStack_88 = 0x1402a0;
  auStack_80 = *pauVar3;
  iStack_6c = *(int *)(pauVar3[1] + 4);
  uStack_70 = *(undefined4 *)pauVar3[1];
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_68 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_64 = *(int *)(pauVar3[1] + 0xc);
  if (iStack_64 != 0) {
    *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
  }
  uStack_60 = *(undefined4 *)pauVar3[2];
  iStack_5c = *(int *)(pauVar3[2] + 4);
  if (iStack_5c != 0) {
    *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
  }
  uStack_54 = 4;
  ppiStack_58 = apiStack_118;
  uStack_168 = CONCAT44(4,ppiStack_58);
  unnamed_function_5756(&uStack_40,&uStack_168);
  uVar1 = CONCAT44(in_register_20000004,*piVar11 + 0x50);
  uVar2 = CONCAT44(in_register_20000014,&uStack_40);
  unnamed_function_240(*piVar11 + 0x50,&uStack_40);
  piVar12 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar19 = piStack_1c[1], piStack_1c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
    }
  }
  piVar12 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar19 = piStack_24[1], piStack_24[1] = iVar19 + -1, iVar19 == 0)) {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
    }
  }
  piVar12 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar19 = piStack_2c[1], piStack_2c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar1);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
    }
  }
  iVar19 = 0xc0;
  do {
    piVar12 = *(int **)((int)apiStack_118 + iVar19 + -4);
    if ((piVar12 != (int *)0x0) && (iVar15 = piVar12[1], piVar12[1] = iVar15 + -1, iVar15 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar1);
      iVar15 = piVar12[2];
      if ((iVar15 == 0) || (piVar12[2] = iVar15 + -1, iVar15 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      }
    }
    piVar12 = *(int **)((int)aiStack_12c + iVar19 + 8);
    if ((piVar12 != (int *)0x0) && (iVar15 = piVar12[1], piVar12[1] = iVar15 + -1, iVar15 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar1);
      iVar15 = piVar12[2];
      if ((iVar15 == 0) || (piVar12[2] = iVar15 + -1, iVar15 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      }
    }
    piVar12 = *(int **)((int)aiStack_12c + iVar19);
    if ((piVar12 != (int *)0x0) && (iVar15 = piVar12[1], piVar12[1] = iVar15 + -1, iVar15 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar1);
      iVar15 = piVar12[2];
      if ((iVar15 == 0) || (piVar12[2] = iVar15 + -1, iVar15 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      }
    }
    uVar8 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar19 = iVar19 + -0x30;
  } while (iVar19 != 0);
  piVar12 = (int *)0x0;
  if (piVar11[0x14] != 0) {
    uVar9 = (undefined4)((ulonglong)uVar1 >> 0x20);
    piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar11[0x14]);
    piVar12 = (int *)0x0;
    if ((piVar4 != (int *)0x0) &&
       (piVar13 = (int *)piVar11[0x13], piVar12 = piVar4, piVar13 != (int *)0x0)) {
      piVar4[1] = piVar4[1] + 1;
      piVar5 = (int *)export::_Znwm(0x68);
      *piVar5 = 0x17430c;
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar14 = piVar5 + 4;
      memory_fill(0,0x58,0,piVar14);
      piVar6 = (int *)export::_Znwm(0x10);
      *(undefined1 *)(piVar6 + 3) = 0;
      *piVar6 = 0x1745a4;
      piVar6[1] = 2;
      piVar6[2] = 0;
      piVar5[1] = piVar5[1] + 2;
      iStack_4 = 0x195e94;
      uStack_8 = 0x1c79;
      puStack_10 = (undefined4 *)export::_Znwm(0x10);
      puStack_10[3] = piVar6;
      puStack_10[2] = piVar6 + 3;
      puStack_10[1] = piVar5;
      *puStack_10 = piVar14;
      uVar1 = CONCAT44(uVar9,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0xc) * 4))
                (uVar1,CONCAT44(uVar8,0x210000a8),0x153a2b,&puStack_10);
      uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
      if (*(uint *)(iStack_4 + 4) != 0) {
        uVar1 = CONCAT44(uVar8,puStack_10);
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      uStack_44 = 1;
      uStack_14 = 0x1c;
      uStack_18 = 0x153a0e;
      ppiStack_48 = apiStack_118;
      uStack_170 = CONCAT44(1,ppiStack_48);
      uStack_110 = CONCAT31(uStack_110._1_3_,2);
      apiStack_118[0] = (int *)0x1466dd;
      uStack_108 = 0;
      piStack_100 = (int *)0x0;
      piStack_fc = (int *)0x0;
      _auStack_f8 = ZEXT816(0);
      unnamed_function_5756(&uStack_40,&uStack_170);
      uStack_178 = CONCAT44(uStack_14,uStack_18);
      unnamed_function_5370(piVar13,0x120000a8,&uStack_178,&uStack_40);
      if ((piStack_1c != (int *)0x0) &&
         (iVar19 = piStack_1c[1], piStack_1c[1] = iVar19 + -1, iVar19 == 0)) {
        uVar1 = CONCAT44(uVar8,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = piStack_1c[2];
        if ((iVar19 == 0) || (piStack_1c[2] = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar19 = piStack_24[1], piStack_24[1] = iVar19 + -1, iVar19 == 0)) {
        uVar1 = CONCAT44(uVar8,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = piStack_24[2];
        if ((iVar19 == 0) || (piStack_24[2] = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar19 = piStack_2c[1], piStack_2c[1] = iVar19 + -1, iVar19 == 0)) {
        uVar1 = CONCAT44(uVar8,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = piStack_2c[2];
        if ((iVar19 == 0) || (piStack_2c[2] = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar13 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar19 = piStack_ec[1], piStack_ec[1] = iVar19 + -1, iVar19 == 0)) {
        uVar1 = CONCAT44(uVar8,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = piVar13[2];
        if ((iVar19 == 0) || (piVar13[2] = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar9 = auStack_f8._4_4_;
      if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        uVar1 = CONCAT44(uVar8,auStack_f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = *(int *)(uVar9 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar9 + 8) = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar13 = piStack_fc;
      if ((piStack_fc != (int *)0x0) &&
         (iVar19 = piStack_fc[1], piStack_fc[1] = iVar19 + -1, iVar19 == 0)) {
        uVar1 = CONCAT44(uVar8,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = piVar13[2];
        if ((iVar19 == 0) || (piVar13[2] = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5[1] = piVar5[1] + 1;
      piVar6[1] = piVar6[1] + 1;
      iStack_10c = 0x195ea4;
      uStack_110 = 0x1c7a;
      apiStack_118[0] = (int *)export::_Znwm(0x10);
      apiStack_118[0][3] = (int)piVar6;
      apiStack_118[0][2] = (int)(piVar6 + 3);
      apiStack_118[0][1] = (int)piVar5;
      *apiStack_118[0] = (int)piVar14;
      unnamed_function_6984(apiStack_118,8000.0);
      if (*(uint *)(iStack_10c + 4) != 0) {
        uVar1 = CONCAT44(uVar8,apiStack_118[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      iVar19 = piVar6[1];
      piVar6[1] = iVar19 + -1;
      if (iVar19 == 0) {
        uVar1 = CONCAT44(uVar8,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = piVar6[2];
        if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      iVar19 = piVar5[1];
      piVar5[1] = iVar19 + -1;
      if (iVar19 == 0) {
        uVar1 = CONCAT44(uVar8,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = piVar5[2];
        if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      iVar19 = piVar6[1];
      piVar6[1] = iVar19 + -1;
      if (iVar19 == 0) {
        uVar1 = CONCAT44(uVar8,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = piVar6[2];
        if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      iVar19 = piVar4[1];
      piVar4[1] = iVar19 + -1;
      if (iVar19 == 0) {
        uVar1 = CONCAT44(uVar8,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar19 = piVar4[2];
        if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
          uVar1 = CONCAT44(uVar8,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
          uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      iVar19 = 0x195eb4;
      iStack_34 = 0x195eb4;
      iStack_38 = 0x1c7b;
      if ((char)*piVar14 == '\x01') {
        if (*(char *)((int)piVar5 + 0x11) == '\0') {
          unnamed_function_6093(&uStack_180,piVar5 + 6);
        }
      }
      else {
        if (piVar5[0x14] == piVar5[0x15]) {
          puVar7 = (undefined8 *)unnamed_function_180(piVar5 + 0x13,&uStack_40);
        }
        else {
          puVar7 = (undefined8 *)(piVar5[0x13] + piVar5[0x14] * 0x10);
          *(undefined4 *)((int)puVar7 + 0xc) = 0x195eb4;
          *(undefined4 *)(puVar7 + 1) = 0x1c7b;
          *puVar7 = uStack_40;
          puVar7 = puVar7 + 2;
        }
        piVar5[0x14] = (int)puVar7 - piVar5[0x13] >> 4;
        iVar19 = iStack_34;
      }
      if (*(uint *)(iVar19 + 4) != 0) {
        uVar1 = CONCAT44(uVar8,(undefined4)uStack_40);
        (**(code **)((ulonglong)*(uint *)(iVar19 + 4) * 4))(uVar1);
        uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      iVar19 = piVar5[1];
      piVar5[1] = iVar19 + -1;
      if (iVar19 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(CONCAT44(uVar8,piVar5));
        iVar19 = piVar5[2];
        if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
  }
  uStack_c = 10;
  puStack_10 = (undefined4 *)0x131936;
  uStack_180 = 0xa00131936;
  uVar8 = unnamed_function_7014(param2,&uStack_180);
  iVar19 = unnamed_function_5749(uVar8);
  if (iVar19 == 0) {
    param1_00 = unnamed_function_5753(uVar8);
  }
  else {
    lVar10 = unnamed_function_5751(uVar8);
    param1_00 = (double)lVar10;
  }
  uVar8 = unnamed_function_5280(param1_00);
  *(undefined4 *)(piVar11[4] + 4) = uVar8;
  iVar19 = piVar11[7];
  iVar15 = piVar11[6];
  iVar16 = piVar11[8];
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  iVar17 = piVar11[9];
  iVar18 = piVar11[10];
  if (iVar18 != 0) {
    *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
  }
  iStack_10c = 0x195ec4;
  uStack_110 = 0x1c7c;
  uVar8 = (undefined4)((ulonglong)param1_00 >> 0x20);
  apiStack_118[0] = (int *)export::_Znwm(0x14);
  apiStack_118[0][4] = iVar18;
  apiStack_118[0][3] = iVar17;
  apiStack_118[0][2] = iVar16;
  apiStack_118[0][1] = iVar19;
  *apiStack_118[0] = iVar15;
  uVar9 = unnamed_function_6984(apiStack_118,2000.0);
  *(undefined4 *)(piVar11[4] + 8) = uVar9;
  if (*(uint *)(iStack_10c + 4) != 0) {
    uVar1 = CONCAT44(uVar8,apiStack_118[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(uVar1);
    uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if ((-1 < *(int *)(piVar11[0xc] + 4)) &&
     (*(int *)(piVar11[0xc] + 4) <= *(int *)(piVar11[0xb] + 0x14))) {
    unnamed_function_6088(piVar11 + 0xe);
  }
  if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(CONCAT44(uVar8,piVar12));
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  return;
}



/* F6086   WASM index 6086  Address 0x8061ba65 */

int unnamed_function_6086(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x50);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  piVar1 = *(int **)(param1 + 0x48);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x40);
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
  piVar1 = *(int **)(param1 + 0x28);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x20);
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
  if (*(char *)(param1 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 4));
  }
  return param1;
}



/* F6087   WASM index 6087  Address 0x8061bcb6 */

void unnamed_function_6087(undefined4 *param1)

{
  undefined1 (*param2) [16];
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 auStack_c [2];
  char cStack_1;
  
  puVar1 = (undefined4 *)*param1;
  param2 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2[1][0xb] = 0;
  *(undefined4 *)(param2[1] + 7) = uRam00168502;
  *(ulonglong *)param2[1] = CONCAT17((undefined1)uRam00168502,uRam001684fb);
  *param2 = auRam001684eb;
  pcVar2 = (char *)*puVar1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    unnamed_function_6985(*(undefined4 *)(pcVar2 + 8));
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (auStack_c,param2,0x1b);
    unnamed_function_244(puVar1 + 2,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  unnamed_function_14769(param2);
  return;
}



/* F6088   WASM index 6088  Address 0x8061bd5b */

void unnamed_function_6088(int *param1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  pcVar2 = (char *)param1[1];
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    unnamed_function_6985(*(undefined4 *)(pcVar2 + 8));
    auStack_60[0] = 0x13186e;
    iVar3 = *param1;
    auStack_58 = *(undefined1 (*) [16])(iVar3 + 0x28);
    uStack_48 = *(undefined4 *)(iVar3 + 0x38);
    piStack_44 = *(int **)(iVar3 + 0x3c);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_40 = *(undefined4 *)(iVar3 + 0x40);
    piStack_3c = *(int **)(iVar3 + 0x44);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_38 = *(undefined4 *)(iVar3 + 0x48);
    piStack_34 = *(int **)(iVar3 + 0x4c);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    uStack_2c = 1;
    puStack_30 = auStack_60;
    uStack_68 = CONCAT44(1,puStack_30);
    unnamed_function_5756(auStack_28,&uStack_68);
    uStack_70 = uStack_8;
    auStack_80 = auStack_18;
    auStack_90 = auStack_28;
    unnamed_function_178(param1 + 3,auStack_90);
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6089   WASM index 6089  Address 0x8061bf75 */

undefined1 (*) [16] unnamed_function_6089(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x24);
  *pauVar1 = *param1;
  iVar2 = *(int *)(*param1 + 0xc);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)pauVar1[1] = *(undefined8 *)param1[1];
  iVar2 = *(int *)(param1[1] + 8);
  *(int *)(pauVar1[1] + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 0xc) = *(undefined4 *)(param1[1] + 0xc);
  iVar2 = *(int *)param1[2];
  *(int *)pauVar1[2] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F6090   WASM index 6090  Address 0x8061bff5 */

void unnamed_function_6090(int param1)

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
    piVar1 = *(int **)(param1 + 0x18);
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F6091   WASM index 6091  Address 0x8061c104 */

void unnamed_function_6091(int *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param2_00;
  undefined8 *puVar4;
  longlong lVar5;
  double param1_00;
  int param1_01;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 *apuStack_90 [4];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [2];
  char cStack_51;
  undefined8 uStack_50;
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar7 = (int *)0x0;
  piVar9 = (int *)0x0;
  cVar1 = '\0';
  uVar6 = 0;
  uVar8 = 0;
  uVar10 = 0;
  uVar13 = 0;
  param1_01 = *param1;
  uStack_34 = 10;
  uStack_38 = 0x145259;
  uStack_70 = 0xa00145259;
  uVar2 = unnamed_function_7014(param2,&uStack_70);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar5 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar5;
  }
  iVar3 = unnamed_function_5280(param1_00);
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  if (iVar3 == 0) {
    uStack_3c = 8;
    uStack_40 = 0x1440b4;
    uStack_78 = 0x8001440b4;
    pcVar12 = (char *)unnamed_function_7014(param2,&uStack_78);
    uStack_30._0_3_ = (undefined3)*(undefined4 *)(pcVar12 + 1);
    uStack_30._3_1_ = (undefined1)*(undefined4 *)(pcVar12 + 4);
    uStack_2c = (undefined3)((uint)*(undefined4 *)(pcVar12 + 4) >> 8);
    uVar6 = *(undefined4 *)(pcVar12 + 0x10);
    uVar13 = *(undefined8 *)(pcVar12 + 8);
    cVar1 = *pcVar12;
    piVar7 = *(int **)(pcVar12 + 0x14);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    uVar8 = *(undefined4 *)(pcVar12 + 0x18);
    piVar9 = *(int **)(pcVar12 + 0x1c);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    uVar10 = *(undefined4 *)(pcVar12 + 0x20);
    piVar11 = *(int **)(pcVar12 + 0x24);
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
      goto code_r0x8061c225;
    }
  }
  else {
    uStack_2c = 0;
    uStack_30 = 0;
  }
  piVar11 = (int *)0x0;
code_r0x8061c225:
  uStack_60 = 10;
  uStack_64 = 0x145259;
  uStack_80 = 0xa00145259;
  param2_00 = unnamed_function_7014(param2,&uStack_80);
  unnamed_function_5761(auStack_5c,param2_00);
  puVar4 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_5c,0,0x16deff,0x15);
  iStack_48 = *(int *)(puVar4 + 1);
  uStack_50 = *puVar4;
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  pcVar12 = *(char **)(param1_01 + 8);
  if (*pcVar12 == '\0') {
    *pcVar12 = '\x01';
    if (cVar1 == '\0') {
      apuStack_90[0] = (undefined8 *)uStack_50;
      if (-1 < iStack_48) {
        apuStack_90[0] = &uStack_50;
      }
      unnamed_function_7048(2,0x146c40,apuStack_90);
    }
    uStack_28 = CONCAT31((int3)uStack_30,cVar1);
    uStack_24 = CONCAT31(uStack_2c,uStack_30._3_1_);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    uStack_98 = CONCAT44(piVar11,uVar10);
    auStack_a8._4_4_ = piVar7;
    auStack_a8._0_4_ = uVar6;
    auStack_a8._8_4_ = uVar8;
    auStack_a8._12_4_ = piVar9;
    auStack_b8._4_4_ = uStack_24;
    auStack_b8._0_4_ = uStack_28;
    auStack_b8._8_8_ = uVar13;
    uStack_20 = uVar13;
    uStack_18 = uVar6;
    piStack_14 = piVar7;
    uStack_10 = uVar8;
    piStack_c = piVar9;
    uStack_8 = uVar10;
    piStack_4 = piVar11;
    unnamed_function_178(param1_01,auStack_b8);
  }
  if (iStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  if (cStack_51 < '\0') {
    unnamed_function_14769(auStack_5c[0]);
  }
  if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)) {
    uVar13 = CONCAT44(uVar2,piVar11);
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar13);
    uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      uVar13 = CONCAT44(uVar2,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
      uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
    uVar13 = CONCAT44(uVar2,piVar9);
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar13);
    uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar13 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar13);
      uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(CONCAT44(uVar2,piVar7));
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F6092   WASM index 6092  Address 0x8061c4b2 */

void unnamed_function_6092(int *param1)

{
  undefined1 (*param1_00) [16];
  int param1_01;
  char *pcVar1;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 (*apauStack_30 [2]) [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_01 = *param1;
  param1_00 = (undefined1 (*) [16])export::_Znwm(0x40);
  param1_00[3][0xb] = 0;
  *(undefined4 *)(param1_00[3] + 7) = uRam0016b5ea;
  *(ulonglong *)param1_00[3] = CONCAT17((undefined1)uRam0016b5ea,uRam0016b5e3);
  param1_00[2] = auRam0016b5d3;
  param1_00[1] = auRam0016b5c3;
  *param1_00 = auRam0016b5b3;
  pcVar1 = *(char **)(param1_01 + 8);
  if (*pcVar1 == '\0') {
    *pcVar1 = '\x01';
    apauStack_30[0] = param1_00;
    unnamed_function_7048(2,0x146c40,apauStack_30);
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    uStack_58 = 0;
    auStack_50 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
    unnamed_function_178(param1_01,&uStack_58);
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F6093   WASM index 6093  Address 0x8061c5cd */

void unnamed_function_6093(undefined4 param1,undefined1 (*param2) [16])

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xf;
  uStack_8 = 0x144087;
  auStack_68[0] = 0x1440a2;
  auStack_60 = *param2;
  uStack_50 = *(undefined4 *)param2[1];
  piStack_4c = *(int **)(param2[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(param2[1] + 8);
  piStack_44 = *(int **)(param2[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)param2[2];
  piStack_3c = *(int **)(param2[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_34 = 1;
  puStack_38 = auStack_68;
  uStack_70 = CONCAT44(1,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_78,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6094   WASM index 6094  Address 0x8061c8c0 */

void unnamed_function_6094(undefined4 *param1)

{
  unnamed_function_6088(*param1);
  return;
}



/* F6095   WASM index 6095  Address 0x8061c8cc */

undefined4 * unnamed_function_6095(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x54);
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
  puVar1[4] = param1[4];
  iVar2 = param1[5];
  puVar1[5] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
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
  *(undefined8 *)(puVar1 + 0xb) = *(undefined8 *)(param1 + 0xb);
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(param1 + 0xe);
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
  puVar1[0x13] = param1[0x13];
  iVar2 = param1[0x14];
  puVar1[0x14] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  return puVar1;
}



/* F6096   WASM index 6096  Address 0x8061ca3a */

void unnamed_function_6096(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_6086(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6097   WASM index 6097  Address 0x8061ca4b */

undefined8 * unnamed_function_6097(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x60);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x14),*(undefined4 *)((int)param1 + 0x14),
               *(undefined4 *)(param1 + 3));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
    *(undefined8 *)((int)puVar1 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
  }
  *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param1 + 4);
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x24),*(undefined4 *)((int)param1 + 0x24),
               *(undefined4 *)(param1 + 5));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
    *(undefined8 *)((int)puVar1 + 0x24) = *(undefined8 *)((int)param1 + 0x24);
  }
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param1 + 6);
  *(undefined1 (*) [16])(puVar1 + 7) = *(undefined1 (*) [16])(param1 + 7);
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  iVar2 = *(int *)((int)param1 + 0x4c);
  *(int *)((int)puVar1 + 0x4c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param1 + 10);
  iVar2 = *(int *)((int)param1 + 0x54);
  *(int *)((int)puVar1 + 0x54) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xb) = *(undefined4 *)(param1 + 0xb);
  iVar2 = *(int *)((int)param1 + 0x5c);
  *(int *)((int)puVar1 + 0x5c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F6098   WASM index 6098  Address 0x8061cbbe */

void unnamed_function_6098(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_6079(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6099   WASM index 6099  Address 0x8061cbcf */

undefined4 * unnamed_function_6099(undefined4 *param1)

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
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[5] = param1[5];
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 7,param1[7],param1[8]);
  }
  else {
    puVar1[9] = param1[9];
    *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param1 + 7);
  }
  *(undefined1 *)(puVar1 + 10) = *(undefined1 *)(param1 + 10);
  if (*(char *)((int)param1 + 0x37) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xb,param1[0xb],param1[0xc]);
  }
  else {
    puVar1[0xd] = param1[0xd];
    *(undefined8 *)(puVar1 + 0xb) = *(undefined8 *)(param1 + 0xb);
  }
  *(undefined1 *)(puVar1 + 0xe) = *(undefined1 *)(param1 + 0xe);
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
  return puVar1;
}


