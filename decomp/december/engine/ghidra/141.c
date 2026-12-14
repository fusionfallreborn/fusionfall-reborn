
/* F14100   WASM index 14100  Address 0x81059c83 */

void unnamed_function_14100(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *param3;
  longlong lVar5;
  double param1_00;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int param1_01;
  undefined8 uStack_60;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param1;
  if (((*(char *)piVar6[1] == '\x01') &&
      (param1_01 = *piVar6, piVar6[3] == *(int *)(param1_01 + 0x3f0))) &&
     (iVar3 = unnamed_function_7010(param2), iVar3 != 0)) {
    iVar7 = *(int *)(param1_01 + 0x3c0);
    unnamed_function_241(param1_01 + 0x3c8,param2);
    uStack_4 = 4;
    uStack_8 = 0x1460d2;
    uStack_60 = 0x4001460d2;
    uVar4 = unnamed_function_7014(param2,&uStack_60);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar5 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar5;
    }
    uVar4 = unnamed_function_5280(param1_00);
    *(undefined4 *)(param1_01 + 0x3c0) = uVar4;
    if (iVar7 < 1) {
      uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
      unnamed_function_14082(auStack_30,param1_01 + 0x170);
      unnamed_function_240(param1_01 + 0x3f8,auStack_30);
      piVar1 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar4,uStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar8 = auStack_20._4_4_;
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(uVar4,auStack_20._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar8 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar8 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((*(char *)(param1_01 + 0x164) == '\x01') &&
         (iVar3 = unnamed_function_7010(param1_01 + 0x3f8), iVar3 != 0)) {
        uVar8 = *(undefined4 *)(param1_01 + 0x68);
        param3 = (undefined4 *)unnamed_function_547(auStack_44,0x1399d6);
        uStack_10 = 0;
        _auStack_20 = ZEXT816(0);
        auStack_30 = ZEXT816(0);
        iStack_4c = 0x1743cc;
        uStack_50 = 0x12a;
        unnamed_function_700(auStack_38,uVar8,param3,auStack_30,&iStack_58);
        unnamed_function_523(auStack_38);
        if (*(uint *)(iStack_4c + 4) != 0) {
          uVar2 = CONCAT44(uVar4,iStack_58);
          (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
        unnamed_function_517(auStack_30);
        if (*(char *)((int)param3 + 0xb) < '\0') {
          unnamed_function_14769(*param3);
        }
      }
      if (*(char *)(param1_01 + 0x164) == '\x01') {
        unnamed_function_14101(param1_01);
      }
      unnamed_function_14083(param1_01);
      if ((*(int *)(param1_01 + 0x3c0) == 4) && (*(char *)(param1_01 + 0x164) == '\x01')) {
        iStack_58 = *(int *)(param1_01 + 0x68);
        iStack_54 = *(int *)(param1_01 + 0x6c);
        if (iStack_54 != 0) {
          *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
        }
        unnamed_function_14351(auStack_44,&iStack_58);
        iVar7 = iStack_54;
        iVar3 = iStack_58;
        iVar9 = piVar6[1];
        iVar10 = piVar6[2];
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        iVar11 = piVar6[3];
        if (iStack_54 != 0) {
          *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
        }
        auStack_30._8_4_ = 0x386c;
        auStack_30._12_4_ = 0x1d70d0;
        piVar6 = (int *)export::_Znwm(0x18);
        piVar6[5] = iVar7;
        piVar6[4] = iVar3;
        piVar6[3] = iVar11;
        piVar6[2] = iVar10;
        piVar6[1] = iVar9;
        *piVar6 = param1_01;
        auStack_30._0_4_ = piVar6;
        unnamed_function_3654(auStack_44,auStack_30);
        if (*(uint *)(auStack_30._12_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(auStack_30._12_4_ + 4) * 4))
                    (CONCAT44(uVar4,auStack_30._0_4_));
        }
        unnamed_function_523(auStack_44);
        unnamed_function_523(&iStack_58);
      }
    }
  }
  return;
}



/* F14101   WASM index 14101  Address 0x8105a02b */

void unnamed_function_14101(int param1)

{
  char cVar1;
  undefined4 param4;
  int iVar2;
  undefined4 param1_00;
  char *pcVar3;
  double dVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)0x0;
  piVar5 = (int *)0x0;
  iVar2 = unnamed_function_7010(param1 + 0x3c8);
  if (iVar2 != 0) {
    param4 = 1;
    iVar2 = unnamed_function_7010(param1 + 0x170);
    if (iVar2 == 0) {
      piVar6 = (int *)0x0;
      param4 = 1;
    }
    else {
      uStack_4 = 6;
      uStack_8 = 0x1377d7;
      uStack_20 = 0x6001377d7;
      param1_00 = unnamed_function_7014(param1 + 0x170,&uStack_20);
      uStack_c = 6;
      uStack_10 = 0x137fa5;
      uStack_28 = 0x600137fa5;
      pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_28);
      dVar4 = *(double *)(pcVar3 + 8);
      cVar1 = *pcVar3;
      piVar5 = *(int **)(pcVar3 + 0x14);
      if (piVar5 != (int *)0x0) {
        piVar5[1] = piVar5[1] + 1;
      }
      piVar6 = *(int **)(pcVar3 + 0x1c);
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      piVar7 = *(int **)(pcVar3 + 0x24);
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      if ((cVar1 == '\x02') && (param4 = 2, dVar4 != 2.0)) {
        param4 = 1;
      }
    }
    unnamed_function_14333(auStack_18,*(undefined4 *)(param1 + 0x448),param1 + 0x3c8,param4);
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F14102   WASM index 14102  Address 0x8105a275 */

void unnamed_function_14102(int param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 auStack_4c [2];
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 uStack_36;
  char cStack_31;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  *(undefined1 *)(param1 + 0x308) = 1;
  unnamed_function_14082(auStack_28,param1 + 0x170);
  unnamed_function_240(param1 + 0x310,auStack_28);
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
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar3 = unnamed_function_7010(param1 + 0x310);
  if (iVar3 != 0) {
    cStack_31 = '\x06';
    uStack_36 = 0;
    uStack_3c = uRam001399d6;
    uStack_38 = uRam001399da;
    uStack_8 = 0;
    _auStack_18 = ZEXT216(0);
    auStack_28 = ZEXT216(0);
    iStack_40 = 0x1743cc;
    uStack_44 = 0x12a;
    unnamed_function_700(auStack_30,*(undefined4 *)(param1 + 0x68),&uStack_3c,auStack_28,auStack_4c)
    ;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piStack_2c[2];
      if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if (*(uint *)(iStack_40 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_40 + 4) * 4))(auStack_4c[0]);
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
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar4 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_3c);
    }
  }
  uVar4 = *(undefined4 *)(param1 + 0x68);
  unnamed_function_13021(auStack_28);
  unnamed_function_14076(uVar4,0x13b1ad,auStack_28);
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
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  auStack_28[0xb] = 6;
  auVar1 = auStack_28;
  auStack_28._4_2_ = uRam00166a4c;
  auStack_28._0_4_ = uRam00166a48;
  auStack_28._7_9_ = auVar1._7_9_;
  auStack_28[6] = 0;
  unnamed_function_732(*(undefined4 *)(param1 + 0x68),auStack_28,0);
  if (auStack_28[0xb] < '\0') {
    unnamed_function_14769(auStack_28._0_4_);
  }
  return;
}



/* F14103   WASM index 14103  Address 0x8105a738 */

void unnamed_function_14103(int param1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar1 = *(int *)(*(int *)(param1 + 0x28) + 0x16c);
  if (((iVar1 != 0) && (pcVar2 = (char *)(param1 + 0x450), pcVar2 != (char *)0x0)) &&
     (*pcVar2 == '\x01')) {
    *pcVar2 = '\0';
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
  }
  *(int *)(param1 + 0x168) = *(int *)(param1 + 0x168) + 1;
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_240(param1 + 0x1b8,auStack_28);
  piVar3 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar1 = *(int *)(uVar4 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar4 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  *(int *)(param1 + 0x1e0) = *(int *)(param1 + 0x1e0) + 1;
  if (*(int *)(param1 + 0x1e4) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x1e4));
    *(undefined4 *)(param1 + 0x1e4) = 0;
  }
  unnamed_function_13750(param1 + 0x7c);
  piVar3 = *(int **)(param1 + 0x80);
  *(undefined8 *)(param1 + 0x7c) = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  unnamed_function_13141(*(undefined4 *)(param1 + 0x70));
  unnamed_function_14343(*(undefined4 *)(param1 + 0x448));
  *(undefined4 *)(param1 + 0x3c0) = 0;
  unnamed_function_529(*(undefined4 *)(param1 + 0x68));
  uVar4 = *(undefined4 *)(*(int *)(param1 + 0x28) + 0xf0);
  iVar1 = *(int *)(param1 + 0x44);
  auStack_28._0_8_ = *(undefined8 *)(param1 + 0x40);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  unnamed_function_6808(uVar4,auStack_28);
  uVar4 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar1 = *(int *)(uVar4 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar4 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F14104   WASM index 14104  Address 0x8105aa20 */

void unnamed_function_14104(int param1)

{
  int iVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 param1_00;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_14126(param1);
  if (*(int *)(param1 + 0x24) != 0) {
    iVar1 = -0x40;
    do {
      iVar4 = *(int *)(param1 + 0x24);
      param1_00 = *(undefined4 *)(iVar1 + 0x1d6d40);
      uVar2 = unnamed_function_14745(param1_00);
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
        memory_copy(0,0,uVar2,param1_00,ppppuVar3);
      }
      *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
      unnamed_function_8733(iVar4 + 0x11c,&pppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0);
    *(undefined4 *)(param1 + 0x24) = 0;
  }
  return;
}



/* F14105   WASM index 14105  Address 0x8105ab09 */

void unnamed_function_14105(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param3;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  param3 = unnamed_function_7012(param2,1);
  unnamed_function_14125(param1_01,uVar1,param3);
  return;
}



/* F14106   WASM index 14106  Address 0x8105ab3e */

void unnamed_function_14106(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar6 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  uVar7 = *(uint *)(iVar6 + 0x14);
  if ((uVar7 != 0) && (*(int *)(iVar6 + 0x1c) != 0)) {
    uVar9 = uVar7 - 1 & uVar3;
    uVar11 = popcnt(uVar7);
    if ((1 < uVar11) && (uVar9 = uVar3, uVar7 <= uVar3)) {
      uVar9 = uVar3 % uVar7;
    }
    piVar8 = *(int **)(*(int *)(iVar6 + 0x10) + uVar9 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar10 = piVar8[1];
        if (uVar3 == uVar10) {
          if (piVar8[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar6 + 4) + piVar8[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            uVar1 = unnamed_function_7012(param2,1);
            dVar4 = unnamed_function_5753(uVar1);
            if (dVar4 <= 0.0) {
              return;
            }
            uVar1 = unnamed_function_7012(param2,1);
            iVar6 = unnamed_function_5749(uVar1);
            if (iVar6 == 0) {
              dVar4 = unnamed_function_5753(uVar1);
            }
            else {
              lVar5 = unnamed_function_5751(uVar1);
              dVar4 = (double)lVar5;
            }
            uVar1 = unnamed_function_5280(dVar4);
            *(undefined4 *)(iVar2 + 0xc4) = uVar1;
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar7 - 1;
          }
          else if (uVar7 <= uVar10) {
            uVar10 = uVar10 % uVar7;
          }
          if (uVar10 != uVar9) {
            return;
          }
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  return;
}



/* F14107   WASM index 14107  Address 0x8105ac7d */

void unnamed_function_14107(int *param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int param1_02;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_4;
  
  param1_02 = 0;
  piVar3 = (int *)*param1;
  param1_00 = unnamed_function_7012(param2,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar2 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar2;
  }
  uStack_4 = unnamed_function_5280(param1_01);
  uVar4 = piVar3[5];
  if ((uVar4 != 0) && (piVar3[7] != 0)) {
    uVar6 = uVar4 - 1 & uStack_4;
    uVar8 = popcnt(uVar4);
    if ((1 < uVar8) && (uVar6 = uStack_4, uVar4 <= uStack_4)) {
      uVar6 = uStack_4 % uVar4;
    }
    piVar5 = *(int **)(piVar3[4] + uVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar7 = piVar5[1];
        if (uStack_4 == uVar7) {
          if (piVar5[2] == uStack_4) {
            param1_02 = *(int *)(piVar3[1] + piVar5[3] * 8 + 4);
            break;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uVar4 - 1;
          }
          else if (uVar4 <= uVar7) {
            uVar7 = uVar7 % uVar4;
          }
          if (uVar7 != uVar6) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  if (*(int *)(*piVar3 + 0x224) != 0) {
    unnamed_function_13037(*(int *)(*piVar3 + 0x224),1,uStack_4);
  }
  if (param1_02 != 0) {
    unnamed_function_14103(param1_02);
    unnamed_function_13878(piVar3 + 1,&uStack_4);
  }
  return;
}



/* F14108   WASM index 14108  Address 0x8105adc3 */

void unnamed_function_14108(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *param4;
  longlong lVar5;
  double param1_00;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(param1_00);
  uVar7 = *(uint *)(iVar6 + 0x14);
  if ((uVar7 != 0) && (*(int *)(iVar6 + 0x1c) != 0)) {
    uVar9 = uVar7 - 1 & uVar3;
    uVar11 = popcnt(uVar7);
    if ((1 < uVar11) && (uVar9 = uVar3, uVar7 <= uVar3)) {
      uVar9 = uVar3 % uVar7;
    }
    piVar8 = *(int **)(*(int *)(iVar6 + 0x10) + uVar9 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar10 = piVar8[1];
        if (uVar3 == uVar10) {
          if (piVar8[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar6 + 4) + piVar8[3] * 8 + 4);
            uVar1 = unnamed_function_7012(param2,1);
            if (iVar2 == 0) {
              return;
            }
            uStack_4 = 6;
            uStack_8 = 0x1381c8;
            uStack_20 = 0x6001381c8;
            uVar4 = unnamed_function_7014(uVar1,&uStack_20);
            iVar6 = unnamed_function_7010(uVar4);
            if (iVar6 == 0) {
              return;
            }
            param4 = (char *)unnamed_function_7012(param2,2);
            uStack_c = 6;
            uStack_10 = 0x1381c8;
            uStack_28 = 0x6001381c8;
            uVar4 = unnamed_function_7014(uVar1,&uStack_28);
            uStack_18 = 0x135559;
            uStack_14 = 4;
            uStack_30 = 0x400135559;
            uVar1 = unnamed_function_7014(uVar1,&uStack_30);
            if (*param4 != '\x04') {
              param4 = (char *)0x0;
            }
            unnamed_function_14077(iVar2,uVar4,uVar1,param4);
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar7 - 1;
          }
          else if (uVar7 <= uVar10) {
            uVar10 = uVar10 % uVar7;
          }
          if (uVar10 != uVar9) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  unnamed_function_7012(param2,1);
  return;
}



/* F14109   WASM index 14109  Address 0x8105af7a */

void unnamed_function_14109(int *param1,undefined4 param2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  double param1_00;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar11 = *param1;
  uVar7 = unnamed_function_7012(param2,0);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    param1_00 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    param1_00 = (double)lVar10;
  }
  uVar9 = unnamed_function_5280(param1_00);
  uVar7 = (undefined4)((ulonglong)param1_00 >> 0x20);
  if (cRam001e4978 == '\x01') {
    dRam001e4c68 = dRam001e4c68 + 1.0;
  }
  iVar8 = *(int *)(param1[1] + 0xd4);
  if (iVar8 != 0) {
    iVar12 = iVar8 * 0x30;
    piVar15 = (int *)(param1[1] + 0xd0);
    puVar13 = (uint *)*piVar15;
    puVar5 = puVar13;
    do {
      iVar12 = iVar12 + -0x30;
      puVar2 = puVar13;
      puVar3 = puVar5;
      if (uVar9 == *puVar13) goto joined_r0x8105b017;
      puVar13 = puVar13 + 0xc;
      puVar5 = puVar5 + 0xc;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
code_r0x8105b340:
  uVar14 = *(uint *)(iVar11 + 0x14);
  if ((uVar14 != 0) && (*(int *)(iVar11 + 0x1c) != 0)) {
    uVar16 = uVar14 - 1 & uVar9;
    uVar1 = popcnt(uVar14);
    if ((1 < uVar1) && (uVar16 = uVar9, uVar14 <= uVar9)) {
      uVar16 = uVar9 % uVar14;
    }
    piVar15 = *(int **)(*(int *)(iVar11 + 0x10) + uVar16 * 4);
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      do {
        uVar17 = piVar15[1];
        if (uVar9 == uVar17) {
          if (piVar15[2] == uVar9) {
            iVar8 = *(int *)(*(int *)(iVar11 + 4) + piVar15[3] * 8 + 4);
            if (iVar8 == 0) {
              return;
            }
            uVar7 = unnamed_function_7012(param2,1);
            unnamed_function_14098(iVar8,uVar7);
            return;
          }
        }
        else {
          if (uVar1 < 2) {
            uVar17 = uVar17 & uVar14 - 1;
          }
          else if (uVar14 <= uVar17) {
            uVar17 = uVar17 % uVar14;
          }
          if (uVar17 != uVar16) {
            return;
          }
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
  }
  return;
joined_r0x8105b017:
  for (; iVar12 != 0; iVar12 = iVar12 + -0x30) {
    *puVar2 = puVar2[0xc];
    param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),puVar2 + 2);
    unnamed_function_240(puVar2 + 2,puVar2 + 0xe);
    uVar7 = (undefined4)((ulonglong)param1_00 >> 0x20);
    puVar2 = puVar2 + 0xc;
    puVar3 = puVar3 + 0xc;
  }
  unnamed_function_5087(piVar15,(int)puVar13 + ((int)puVar3 - (int)puVar5));
  iVar8 = param1[1];
  uStack_50 = 0;
  auStack_58[0] = 3;
  piStack_44 = (int *)export::_Znwm(0x18);
  *(undefined2 *)((int)piStack_44 + 0x16) = 0xa00;
  *piStack_44 = 0x174328;
  piStack_44[1] = 0;
  piStack_44[2] = 0;
  *(undefined2 *)(piStack_44 + 5) = uRam001357bd;
  *(undefined8 *)(piStack_44 + 3) = uRam001357b5;
  uStack_4 = 2;
  _auStack_40 = ZEXT216(0);
  uStack_20 = 0;
  dStack_28 = (double)(int)uVar9;
  uStack_30 = 2;
  _auStack_18 = ZEXT216(0);
  piStack_48 = piStack_44 + 3;
  puStack_8 = auStack_58;
  uStack_60 = CONCAT44(2,puStack_8);
  unnamed_function_5352(iVar8,&uStack_60);
  piVar15 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = piVar15[2];
    if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,auStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar15 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,uStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = piVar15[2];
    if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar15 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar6 = CONCAT44(uVar7,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = piVar15[2];
    if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar4 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar15 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(CONCAT44(uVar7,piStack_44));
    iVar8 = piVar15[2];
    if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  goto code_r0x8105b340;
}



/* F14110   WASM index 14110  Address 0x8105b424 */

void unnamed_function_14110(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  undefined1 auStack_28 [32];
  char cStack_8;
  
  iVar10 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar6);
  uVar11 = *(uint *)(iVar10 + 0x14);
  if ((uVar11 != 0) && (*(int *)(iVar10 + 0x1c) != 0)) {
    uVar13 = uVar11 - 1 & uVar3;
    uVar16 = popcnt(uVar11);
    if ((1 < uVar16) && (uVar13 = uVar3, uVar11 <= uVar3)) {
      uVar13 = uVar3 % uVar11;
    }
    piVar12 = *(int **)(*(int *)(iVar10 + 0x10) + uVar13 * 4);
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      do {
        uVar14 = piVar12[1];
        if (uVar3 == uVar14) {
          if (piVar12[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar10 + 4) + piVar12[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            uVar1 = unnamed_function_7012(param2,1);
            if ((0.0 < *(double *)(iVar2 + 0x290)) &&
               (*(double *)(iVar2 + 0x288) < *(double *)(iVar2 + 0x290))) {
              return;
            }
            if (*(char *)(iVar2 + 0x278) == '\x01') {
              *(undefined1 *)(iVar2 + 0x278) = 0;
            }
            *(undefined8 *)(iVar2 + 0x280) = 0;
            unnamed_function_14075(iVar2,0);
            uStack_44 = 2;
            uStack_48 = 0x150296;
            uStack_60 = 0x200150296;
            uVar4 = unnamed_function_7014(uVar1,&uStack_60);
            dVar7 = unnamed_function_5753(uVar4);
            uStack_4c = 2;
            uStack_50 = 0x14fec9;
            uStack_68 = 0x20014fec9;
            uVar4 = unnamed_function_7014(uVar1,&uStack_68);
            dVar8 = unnamed_function_5753(uVar4);
            uStack_54 = 2;
            uStack_58 = 0x14fe05;
            uStack_70 = 0x20014fe05;
            uVar1 = unnamed_function_7014(uVar1,&uStack_70);
            dVar6 = unnamed_function_5753(uVar1);
            dVar6 = dVar6 / 100.0;
            *(double *)(iVar2 + 0x488) = dVar6;
            *(byte *)(iVar2 + 0x490) = *(byte *)(iVar2 + 0x2c) ^ 1;
            dVar8 = dVar8 / 100.0;
            dVar7 = dVar7 / -100.0;
            if (*(byte *)(iVar2 + 0x2c) == 1) {
              dVar6 = *(double *)(*(int *)(iVar2 + 0x40) + 0x38);
            }
            dStack_40 = dVar7;
            dStack_38 = dVar6;
            dStack_30 = dVar8;
            if ((*(char *)(iVar2 + 0x2b0) != '\x01') ||
               (dVar9 = unnamed_function_1577
                                  (dVar7 - *(double *)(*(int *)(iVar2 + 0x40) + 0x30),
                                   dVar8 - *(double *)(*(int *)(iVar2 + 0x40) + 0x40)), 4.0 < dVar9)
               ) {
code_r0x8105b738:
              unnamed_function_14096(iVar2,&dStack_40);
            }
            else {
              if ((*(char *)(iVar2 + 0x2c) == '\0') &&
                 (((*(byte *)(iVar2 + 0x2b0) & 1) != 0 &&
                  (iVar10 = *(int *)(*(int *)(iVar2 + 0x28) + 0x114), iVar10 != 0)))) {
                iVar15 = *(int *)(iVar2 + 0x40);
                if ((0.05 <= ABS(dVar7 - *(double *)(iVar15 + 0x30)) +
                             ABS(dVar8 - *(double *)(iVar15 + 0x40))) &&
                   (unnamed_function_3712
                              (auStack_28,iVar10,-*(double *)(iVar15 + 0x30),
                               *(double *)(iVar15 + 0x38) + 0.65,*(double *)(iVar15 + 0x40),-dVar7,
                               dVar6 + 0.65,dVar8,0,1), cStack_8 != '\0')) goto code_r0x8105b738;
              }
              *(undefined8 *)(iVar2 + 0x250) = 0;
              *(undefined1 (*) [16])(iVar2 + 0x240) = ZEXT816(0);
            }
            *(undefined4 *)(iVar2 + 0x22c) = 0;
            *(undefined1 (*) [16])(iVar2 + 0x21c) = ZEXT816(0);
            *(undefined1 (*) [16])(iVar2 + 0x20c) = ZEXT816(0);
            if (*(char *)(iVar2 + 0x238) != '\0') {
              return;
            }
            unnamed_function_14083(iVar2);
            return;
          }
        }
        else {
          if (uVar16 < 2) {
            uVar14 = uVar14 & uVar11 - 1;
          }
          else if (uVar11 <= uVar14) {
            uVar14 = uVar14 % uVar11;
          }
          if (uVar14 != uVar13) {
            return;
          }
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  return;
}



/* F14111   WASM index 14111  Address 0x8105b797 */

void unnamed_function_14111(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 (*param1_00) [16];
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar8 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar6);
  uVar9 = *(uint *)(iVar8 + 0x14);
  if ((uVar9 != 0) && (*(int *)(iVar8 + 0x1c) != 0)) {
    uVar11 = uVar9 - 1 & uVar3;
    uVar13 = popcnt(uVar9);
    if ((1 < uVar13) && (uVar11 = uVar3, uVar9 <= uVar3)) {
      uVar11 = uVar3 % uVar9;
    }
    piVar10 = *(int **)(*(int *)(iVar8 + 0x10) + uVar11 * 4);
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      do {
        uVar12 = piVar10[1];
        if (uVar3 == uVar12) {
          if (piVar10[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar8 + 4) + piVar10[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            uVar1 = unnamed_function_7012(param2,1);
            param1_00 = *(undefined1 (**) [16])(iVar2 + 0x304);
            if (param1_00 == (undefined1 (*) [16])0x0) {
              param1_00 = (undefined1 (*) [16])export::_Znwm(0x38);
              *(undefined8 *)param1_00[3] = 0;
              *(undefined8 *)param1_00[2] = 0;
              param1_00[1] = ZEXT816(0);
              *param1_00 = ZEXT816(0);
              *(undefined8 *)(param1_00[2] + 8) = 0x3ff0000000000000;
              *(undefined1 (**) [16])(iVar2 + 0x304) = param1_00;
            }
            if (*(char *)(iVar2 + 0x301) == '\0') {
              *(undefined8 *)(iVar2 + 0x20c) = 0;
              *(undefined1 *)(iVar2 + 0x301) = 1;
              *(undefined1 (*) [16])(iVar2 + 0x214) = ZEXT816(0);
              *(undefined1 (*) [16])(iVar2 + 0x224) = ZEXT816(0);
              *(undefined8 *)(iVar2 + 0x232) = 0;
              *(undefined8 *)(iVar2 + 0x240) = 0;
              *(undefined1 (*) [16])(iVar2 + 0x248) = ZEXT816(0);
              if (*(char *)(iVar2 + 0x164) == '\x01') {
                unnamed_function_14102(iVar2);
                param1_00 = *(undefined1 (**) [16])(iVar2 + 0x304);
              }
            }
            uStack_1c = 1;
            uStack_20 = 0x12f853;
            iVar2 = *(int *)(iVar2 + 0x40);
            uStack_38 = 0x10012f853;
            uVar4 = unnamed_function_7014(uVar1,&uStack_38);
            dVar6 = unnamed_function_5753(uVar4);
            uStack_24 = 1;
            uStack_28 = 0x12f06b;
            uStack_40 = 0x10012f06b;
            uVar4 = unnamed_function_7014(uVar1,&uStack_40);
            dVar7 = unnamed_function_5753(uVar4);
            uStack_2c = 1;
            uStack_30 = 0x12e198;
            uStack_48 = 0x10012e198;
            uVar1 = unnamed_function_7014(uVar1,&uStack_48);
            dStack_8 = unnamed_function_5753(uVar1);
            dStack_18 = -dVar6;
            dStack_10 = dVar7;
            unnamed_function_13022(param1_00,iVar2 + 0x30,&dStack_18);
            return;
          }
        }
        else {
          if (uVar13 < 2) {
            uVar12 = uVar12 & uVar9 - 1;
          }
          else if (uVar9 <= uVar12) {
            uVar12 = uVar12 % uVar9;
          }
          if (uVar12 != uVar11) {
            return;
          }
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
  }
  return;
}



/* F14112   WASM index 14112  Address 0x8105ba4e */

void unnamed_function_14112(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  double param1_00;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int param1_01;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_9;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  iVar7 = *param1;
  uVar2 = unnamed_function_7012(param2,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar6;
  }
  uVar4 = unnamed_function_5280(param1_00);
  uVar8 = *(uint *)(iVar7 + 0x14);
  if ((uVar8 != 0) && (*(int *)(iVar7 + 0x1c) != 0)) {
    uVar10 = uVar8 - 1 & uVar4;
    uVar12 = popcnt(uVar8);
    if ((1 < uVar12) && (uVar10 = uVar4, uVar8 <= uVar4)) {
      uVar10 = uVar4 % uVar8;
    }
    piVar9 = *(int **)(*(int *)(iVar7 + 0x10) + uVar10 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      do {
        uVar11 = piVar9[1];
        if (uVar4 == uVar11) {
          if (piVar9[2] == uVar4) {
            iVar3 = *(int *)(*(int *)(iVar7 + 4) + piVar9[3] * 8 + 4);
            if (iVar3 == 0) {
              return;
            }
            uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
            uVar5 = unnamed_function_7012(param2,1);
            iVar7 = unnamed_function_5754(uVar5);
            if (iVar7 != 0) {
              return;
            }
            if (*(char *)(iVar3 + 0x301) != '\x01') {
              return;
            }
            *(undefined1 *)(iVar3 + 0x301) = 0;
            if (*(int *)(iVar3 + 0x304) != 0) {
              unnamed_function_13023(*(int *)(iVar3 + 0x304),*(int *)(iVar3 + 0x40) + 0x30);
            }
            if (*(char *)(iVar3 + 0x308) != '\x01') {
              return;
            }
            *(undefined1 *)(iVar3 + 0x308) = 0;
            if (*(char *)(iVar3 + 0x164) != '\x01') {
              return;
            }
            cStack_9 = '\x05';
            uStack_f = 0;
            uStack_14 = uRam0013b1ad;
            uStack_10 = uRam0013b1b1;
            uStack_20 = 0;
            _auStack_30 = ZEXT816(0);
            auStack_40 = ZEXT816(0);
            iStack_44 = 0x1743cc;
            uStack_48 = 0x12a;
            unnamed_function_700
                      (auStack_8,*(undefined4 *)(iVar3 + 0x68),&uStack_14,auStack_40,&uStack_50);
            if ((piStack_4 != (int *)0x0) &&
               (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_4);
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piStack_4[2];
              if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_4);
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if (*(uint *)(iStack_44 + 4) != 0) {
              uVar1 = CONCAT44(uVar2,uStack_50);
              (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
            piVar9 = uStack_20._4_4_;
            if ((uStack_20._4_4_ != (int *)0x0) &&
               (iVar7 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,uStack_20._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piVar9[2];
              if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piVar9);
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar9 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_24);
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = piVar9[2];
              if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piVar9);
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            uVar5 = auStack_30._4_4_;
            if (((int *)auStack_30._4_4_ != (int *)0x0) &&
               (iVar7 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar7 + -1,
               iVar7 == 0)) {
              uVar1 = CONCAT44(uVar2,auStack_30._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar7 = *(int *)(uVar5 + 8);
              if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if (cStack_9 < '\0') {
              unnamed_function_14769(uStack_14);
            }
            param1_01 = iVar3 + 0x310;
            iVar7 = unnamed_function_7010(param1_01);
            if (iVar7 != 0) {
              unnamed_function_14076(*(undefined4 *)(iVar3 + 0x68),0x1399d6,param1_01);
              uStack_20 = 0;
              _auStack_30 = ZEXT816(0);
              auStack_40 = ZEXT816(0);
              unnamed_function_240(param1_01,auStack_40);
              piVar9 = uStack_20._4_4_;
              if ((uStack_20._4_4_ != (int *)0x0) &&
                 (iVar7 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,uStack_20._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar7 = piVar9[2];
                if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar1 = CONCAT44(uVar2,piVar9);
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              piVar9 = piStack_24;
              if ((piStack_24 != (int *)0x0) &&
                 (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_24);
                (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                iVar7 = piVar9[2];
                if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar1 = CONCAT44(uVar2,piVar9);
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
                  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                }
              }
              uVar5 = auStack_30._4_4_;
              if (((int *)auStack_30._4_4_ != (int *)0x0) &&
                 (iVar7 = *(int *)(auStack_30._4_4_ + 4),
                 *(int *)(auStack_30._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))
                          (CONCAT44(uVar2,auStack_30._4_4_));
                iVar7 = *(int *)(uVar5 + 8);
                if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                }
              }
            }
            uVar2 = *(undefined4 *)(iVar3 + 0x68);
            uStack_48 = CONCAT13(6,(undefined3)uStack_48);
            uStack_50 = uRam00166bd4;
            uStack_4c = uRam00166bd8;
            uStack_4a = 0;
            unnamed_function_14067(auStack_40,iVar3,&uStack_50);
            unnamed_function_732(uVar2,auStack_40,0);
            if (auStack_40[0xb] < '\0') {
              unnamed_function_14769(auStack_40._0_4_);
            }
            if (-1 < uStack_48) {
              return;
            }
            unnamed_function_14769(uStack_50);
            return;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar11 = uVar11 & uVar8 - 1;
          }
          else if (uVar8 <= uVar11) {
            uVar11 = uVar11 % uVar8;
          }
          if (uVar11 != uVar10) {
            return;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  return;
}



/* F14113   WASM index 14113  Address 0x8105bf9b */

void unnamed_function_14113(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar6 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  uVar7 = *(uint *)(iVar6 + 0x14);
  if ((uVar7 != 0) && (*(int *)(iVar6 + 0x1c) != 0)) {
    uVar9 = uVar7 - 1 & uVar3;
    uVar11 = popcnt(uVar7);
    if ((1 < uVar11) && (uVar9 = uVar3, uVar7 <= uVar3)) {
      uVar9 = uVar3 % uVar7;
    }
    piVar8 = *(int **)(*(int *)(iVar6 + 0x10) + uVar9 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar10 = piVar8[1];
        if (uVar3 == uVar10) {
          if (piVar8[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar6 + 4) + piVar8[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            uVar7 = 2;
            uVar1 = unnamed_function_7012(param2,1);
            dVar4 = unnamed_function_5753(uVar1);
            uVar3 = unnamed_function_5280(dVar4);
            if (uVar3 != 7) {
              uVar7 = (uint)(uVar3 == 6);
            }
            *(uint *)(iVar2 + 0xcc) = uVar7;
            if (uVar3 == 8) {
              unnamed_function_14078(iVar2);
            }
            else if (uVar3 < 4) {
              unnamed_function_14079(iVar2);
            }
            uVar1 = unnamed_function_7012(param2,1);
            iVar6 = unnamed_function_5749(uVar1);
            if (iVar6 == 0) {
              dVar4 = unnamed_function_5753(uVar1);
            }
            else {
              lVar5 = unnamed_function_5751(uVar1);
              dVar4 = (double)lVar5;
            }
            iVar6 = unnamed_function_5280(dVar4);
            unnamed_function_14080(iVar2,(uint)(iVar6 == 6));
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar7 - 1;
          }
          else if (uVar7 <= uVar10) {
            uVar10 = uVar10 % uVar7;
          }
          if (uVar10 != uVar9) {
            return;
          }
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  return;
}



/* F14114   WASM index 14114  Address 0x8105c103 */

void unnamed_function_14114(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar6 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  uVar7 = *(uint *)(iVar6 + 0x14);
  if ((uVar7 != 0) && (*(int *)(iVar6 + 0x1c) != 0)) {
    uVar9 = uVar7 - 1 & uVar3;
    uVar11 = popcnt(uVar7);
    if ((1 < uVar11) && (uVar9 = uVar3, uVar7 <= uVar3)) {
      uVar9 = uVar3 % uVar7;
    }
    piVar8 = *(int **)(*(int *)(iVar6 + 0x10) + uVar9 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar10 = piVar8[1];
        if (uVar3 == uVar10) {
          if (piVar8[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar6 + 4) + piVar8[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            uVar1 = unnamed_function_7012(param2,1);
            iVar6 = unnamed_function_5749(uVar1);
            if (iVar6 == 0) {
              dVar4 = unnamed_function_5753(uVar1);
            }
            else {
              lVar5 = unnamed_function_5751(uVar1);
              dVar4 = (double)lVar5;
            }
            uVar3 = unnamed_function_5280(dVar4);
            unnamed_function_14080(iVar2,(uVar3 & 0x10) >> 4);
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar7 - 1;
          }
          else if (uVar7 <= uVar10) {
            uVar10 = uVar10 % uVar7;
          }
          if (uVar10 != uVar9) {
            return;
          }
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  return;
}



/* F14115   WASM index 14115  Address 0x8105c230 */

void unnamed_function_14115(int *param1,undefined4 param2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  undefined1 uVar17;
  undefined1 uVar18;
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
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  char cStack_a5;
  int iStack_a4;
  uint uStack_a0;
  int iStack_9c;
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
  double dStack_50;
  double dStack_48;
  double dStack_40;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar11 = *param1;
  uVar3 = unnamed_function_7012(param2,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar8 = (double)lVar7;
  }
  uVar5 = unnamed_function_5280(dVar8);
  uVar12 = *(uint *)(iVar11 + 0x14);
  if ((uVar12 != 0) && (*(int *)(iVar11 + 0x1c) != 0)) {
    uVar14 = uVar12 - 1 & uVar5;
    uVar2 = popcnt(uVar12);
    if ((1 < uVar2) && (uVar14 = uVar5, uVar12 <= uVar5)) {
      uVar14 = uVar5 % uVar12;
    }
    piVar13 = *(int **)(*(int *)(iVar11 + 0x10) + uVar14 * 4);
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      do {
        uVar15 = piVar13[1];
        if (uVar5 == uVar15) {
          if (piVar13[2] == uVar5) {
            iVar4 = *(int *)(*(int *)(iVar11 + 4) + piVar13[3] * 8 + 4);
            if (iVar4 == 0) {
              return;
            }
            uVar3 = unnamed_function_7012(param2,1);
            if (*(char *)(iVar4 + 0x278) == '\x01') {
              *(undefined1 *)(iVar4 + 0x278) = 0;
            }
            *(undefined8 *)(iVar4 + 0x280) = 0;
            unnamed_function_14075(iVar4,0);
            uStack_54 = 2;
            uStack_58 = 0x150296;
            uStack_b8 = 0x200150296;
            uVar6 = unnamed_function_7014(uVar3,&uStack_b8);
            dVar8 = unnamed_function_5753(uVar6);
            uStack_5c = 2;
            uStack_60 = 0x14fec9;
            uStack_c0 = 0x20014fec9;
            uVar6 = unnamed_function_7014(uVar3,&uStack_c0);
            dVar9 = unnamed_function_5753(uVar6);
            uStack_64 = 2;
            uStack_68 = 0x14fe05;
            uStack_c8 = 0x20014fe05;
            uVar6 = unnamed_function_7014(uVar3,&uStack_c8);
            dStack_48 = unnamed_function_5753(uVar6);
            dStack_48 = dStack_48 / 100.0;
            *(double *)(iVar4 + 0x488) = dStack_48;
            *(byte *)(iVar4 + 0x490) = *(byte *)(iVar4 + 0x2c) ^ 1;
            dStack_40 = dVar9 / 100.0;
            dStack_50 = dVar8 / -100.0;
            if (*(byte *)(iVar4 + 0x2c) == 1) {
              dStack_48 = *(double *)(*(int *)(iVar4 + 0x40) + 0x38);
            }
            unnamed_function_14096(iVar4,&dStack_50);
            uStack_6c = 6;
            uStack_70 = 0x147141;
            uStack_d0 = 0x600147141;
            uVar6 = unnamed_function_7014(uVar3,&uStack_d0);
            dVar8 = unnamed_function_5753(uVar6);
            *(double *)(iVar4 + 0x210) = dVar8 / 100.0;
            uStack_74 = 3;
            uStack_78 = 0x1502cb;
            uStack_d8 = 0x3001502cb;
            uVar6 = unnamed_function_7014(uVar3,&uStack_d8);
            dVar8 = unnamed_function_5753(uVar6);
            uStack_7c = 3;
            uStack_80 = 0x14ff0c;
            uStack_e0 = 0x30014ff0c;
            uVar6 = unnamed_function_7014(uVar3,&uStack_e0);
            dVar9 = unnamed_function_5753(uVar6);
            uStack_84 = 3;
            uStack_88 = 0x14fe3d;
            uStack_e8 = 0x30014fe3d;
            uVar6 = unnamed_function_7014(uVar3,&uStack_e8);
            dVar10 = unnamed_function_5753(uVar6);
            *(double *)(iVar4 + 0x230) = dVar10 / 100.0;
            uStack_8c = 6;
            uStack_90 = 0x1444c4;
            uStack_f0 = 0x6001444c4;
            uVar6 = unnamed_function_7014(uVar3,&uStack_f0);
            dVar10 = unnamed_function_5753(uVar6);
            dVar10 = (dVar10 + 180.0) * -0.017453292519943295;
            *(double *)(iVar4 + 0x2b8) = dVar10;
            if (*(char *)(iVar4 + 0x2c0) == '\0') {
              *(double *)(iVar4 + 0x50) = dVar10;
              unnamed_function_4133
                        (*(int *)(iVar4 + 0x40) + 0x48,*(double *)(iVar4 + 0x48),dVar10,
                         *(double *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x60));
              *(undefined1 *)(iVar4 + 0x2c0) = 1;
            }
            dVar9 = dVar9 / 100.0;
            *(double *)(iVar4 + 0x228) = dVar9;
            *(undefined8 *)(iVar4 + 0x220) = 0;
            dVar8 = dVar8 / -100.0;
            *(double *)(iVar4 + 0x218) = dVar8;
            dVar10 = dVar9 * dVar9 + dVar8 * dVar8 + 0.0;
            if (0.0 < dVar10) {
              dVar10 = 1.0 / SQRT(dVar10);
              *(double *)(iVar4 + 0x228) = dVar9 * dVar10;
              *(double *)(iVar4 + 0x220) = dVar10 * 0.0;
              *(double *)(iVar4 + 0x218) = dVar8 * dVar10;
            }
            iVar11 = 0;
            *(undefined1 *)(iVar4 + 0x2d0) = 0;
            *(undefined8 *)(iVar4 + 0x2c8) = 0;
            uStack_94 = 9;
            uStack_98 = 0x141485;
            uStack_f8 = 0x900141485;
            uVar3 = unnamed_function_7014(uVar3,&uStack_f8);
            dVar8 = unnamed_function_5753(uVar3);
            if (50.0 <= dVar8) {
              iVar11 = (int)FLOOR(dVar8 / 50.0);
              dVar8 = dVar8 - (double)(iVar11 * 0x32);
            }
            uVar3 = unnamed_function_5280(dVar8);
            *(undefined2 *)(iVar4 + 0x238) = 1;
            *(undefined4 *)(iVar4 + 0x20c) = uVar3;
            if (*(char *)(iVar4 + 0x164) != '\x01') {
              return;
            }
            uVar3 = *(undefined4 *)(iVar4 + 0x68);
            if (iVar11 == 0) {
              cStack_a5 = '\t';
              uStack_a7 = 0;
              uStack_b0 = uRam001310f6;
              uStack_a8 = uRam001310fe;
              unnamed_function_14067(&iStack_a4,iVar4,&uStack_b0);
            }
            else {
              iStack_a4 = export::_Znwm(0x10);
              iStack_9c = -0x7ffffff0;
              bVar16 = 0xe;
              if (iVar11 != 1) {
                bVar16 = 0xf;
              }
              uVar1 = (ushort)bVar16;
              uStack_a0 = (uint)bVar16;
              if (uVar1 != 0) {
                uVar17 = 0x30;
                uVar18 = 0x32;
                if (iVar11 != 1) {
                  uVar17 = 0x4d;
                  uVar18 = 0x2c;
                }
                memory_copy(0,0,(uint)uVar1,CONCAT22(0x13,CONCAT11(uVar18,uVar17)),iStack_a4);
              }
              *(undefined1 *)(iStack_a4 + (uint)uVar1) = 0;
            }
            uStack_18 = 0;
            uStack_30 = 0;
            auStack_38[0] = 0;
            auStack_10 = ZEXT216(0);
            uStack_20 = 0;
            uStack_28 = 1;
            unnamed_function_732(uVar3,&iStack_a4,auStack_38);
            if (iStack_9c < 0) {
              unnamed_function_14769(iStack_a4);
            }
            if (iVar11 != 0) {
              return;
            }
            if (-1 < cStack_a5) {
              return;
            }
            unnamed_function_14769((undefined4)uStack_b0);
            return;
          }
        }
        else {
          if (uVar2 < 2) {
            uVar15 = uVar15 & uVar12 - 1;
          }
          else if (uVar12 <= uVar15) {
            uVar15 = uVar15 % uVar12;
          }
          if (uVar15 != uVar14) {
            return;
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
  }
  return;
}



/* F14116   WASM index 14116  Address 0x8105c7dc */

void unnamed_function_14116(int *param1,undefined4 param2)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  longlong lVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  double dVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined2 uVar23;
  double dVar24;
  double dVar25;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 **ppuStack_f0;
  undefined4 *puStack_ec;
  int iStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined1 uStack_97;
  char cStack_95;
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
  double dStack_50;
  double dStack_48;
  double dStack_40;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar14 = *param1;
  uVar3 = unnamed_function_7012(param2,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(uVar3);
  }
  else {
    lVar13 = unnamed_function_5751(uVar3);
    dVar7 = (double)lVar13;
  }
  uVar5 = unnamed_function_5280(dVar7);
  uVar15 = *(uint *)(iVar14 + 0x14);
  if (uVar15 == 0) {
    return;
  }
  if (*(int *)(iVar14 + 0x1c) == 0) {
    return;
  }
  uVar17 = uVar15 - 1 & uVar5;
  uVar1 = popcnt(uVar15);
  if ((1 < uVar1) && (uVar17 = uVar5, uVar15 <= uVar5)) {
    uVar17 = uVar5 % uVar15;
  }
  piVar16 = *(int **)(*(int *)(iVar14 + 0x10) + uVar17 * 4);
  if (piVar16 == (int *)0x0) {
    return;
  }
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
    return;
  }
  do {
    uVar18 = piVar16[1];
    if (uVar5 == uVar18) {
      if (piVar16[2] == uVar5) {
        iVar4 = *(int *)(*(int *)(iVar14 + 4) + piVar16[3] * 8 + 4);
        if (iVar4 == 0) {
          return;
        }
        uVar3 = unnamed_function_7012(param2,1);
        if (*(char *)(iVar4 + 0x278) == '\x01') {
          *(undefined1 *)(iVar4 + 0x278) = 0;
        }
        *(undefined8 *)(iVar4 + 0x280) = 0;
        unnamed_function_14075(iVar4,0);
        uStack_54 = 2;
        uStack_58 = 0x150296;
        uStack_a8 = 0x200150296;
        uVar6 = unnamed_function_7014(uVar3,&uStack_a8);
        dVar8 = unnamed_function_5753(uVar6);
        uStack_5c = 2;
        uStack_60 = 0x14fec9;
        uStack_b0 = 0x20014fec9;
        uVar6 = unnamed_function_7014(uVar3,&uStack_b0);
        dVar9 = unnamed_function_5753(uVar6);
        uStack_64 = 2;
        uStack_68 = 0x14fe05;
        uStack_b8 = 0x20014fe05;
        uVar6 = unnamed_function_7014(uVar3,&uStack_b8);
        dVar7 = unnamed_function_5753(uVar6);
        dVar7 = dVar7 / 100.0;
        *(double *)(iVar4 + 0x488) = dVar7;
        *(byte *)(iVar4 + 0x490) = *(byte *)(iVar4 + 0x2c) ^ 1;
        if (*(byte *)(iVar4 + 0x2c) == 1) {
          dVar7 = *(double *)(*(int *)(iVar4 + 0x40) + 0x38);
        }
        dStack_50 = dVar8 / -100.0;
        dStack_48 = dVar7;
        dStack_40 = dVar9 / 100.0;
        unnamed_function_14096(iVar4,&dStack_50);
        uStack_6c = 3;
        uStack_70 = 0x1502cb;
        uStack_c0 = 0x3001502cb;
        uVar6 = unnamed_function_7014(uVar3,&uStack_c0);
        dVar10 = unnamed_function_5753(uVar6);
        uStack_74 = 3;
        uStack_78 = 0x14ff0c;
        uStack_c8 = 0x30014ff0c;
        uVar6 = unnamed_function_7014(uVar3,&uStack_c8);
        dVar11 = unnamed_function_5753(uVar6);
        uStack_7c = 3;
        uStack_80 = 0x14fe3d;
        uStack_d0 = 0x30014fe3d;
        uVar6 = unnamed_function_7014(uVar3,&uStack_d0);
        dVar12 = unnamed_function_5753(uVar6);
        *(double *)(iVar4 + 0x230) = dVar12 / 100.0;
        dVar10 = dVar10 / -100.0;
        dVar11 = dVar11 / 100.0;
        dVar12 = unnamed_function_1577(dVar10,dVar11);
        *(double *)(iVar4 + 0x210) = dVar12;
        uStack_84 = 6;
        uStack_88 = 0x1444c4;
        uStack_d8 = 0x6001444c4;
        uVar6 = unnamed_function_7014(uVar3,&uStack_d8);
        dVar12 = unnamed_function_5753(uVar6);
        dVar12 = (dVar12 + 180.0) * -0.017453292519943295;
        *(double *)(iVar4 + 0x2b8) = dVar12;
        if (*(char *)(iVar4 + 0x2c0) == '\0') {
          *(double *)(iVar4 + 0x50) = dVar12;
          unnamed_function_4133
                    (*(int *)(iVar4 + 0x40) + 0x48,*(double *)(iVar4 + 0x48),dVar12,
                     *(double *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x60));
          *(undefined1 *)(iVar4 + 0x2c0) = 1;
        }
        *(double *)(iVar4 + 0x228) = dVar11;
        *(undefined8 *)(iVar4 + 0x220) = 0;
        *(double *)(iVar4 + 0x218) = dVar10;
        dVar12 = dVar11 * dVar11 + dVar10 * dVar10 + 0.0;
        if (0.0 < dVar12) {
          dVar12 = 1.0 / SQRT(dVar12);
          *(double *)(iVar4 + 0x228) = dVar11 * dVar12;
          *(double *)(iVar4 + 0x220) = dVar12 * 0.0;
          *(double *)(iVar4 + 0x218) = dVar10 * dVar12;
        }
        *(undefined1 *)(iVar4 + 0x2d0) = 0;
        *(undefined8 *)(iVar4 + 0x2c8) = 0;
        uStack_8c = 9;
        uStack_90 = 0x141485;
        uStack_e0 = 0x900141485;
        uVar3 = unnamed_function_7014(uVar3,&uStack_e0);
        iVar14 = unnamed_function_5749(uVar3);
        if (iVar14 == 0) {
          dVar11 = unnamed_function_5753(uVar3);
        }
        else {
          lVar13 = unnamed_function_5751(uVar3);
          dVar11 = (double)lVar13;
        }
        uVar3 = unnamed_function_5280(dVar11);
        *(undefined2 *)(iVar4 + 0x238) = 1;
        *(undefined4 *)(iVar4 + 0x20c) = uVar3;
        if (*(char *)(iVar4 + 0x164) == '\x01') {
          cStack_95 = '\t';
          uStack_a0 = uRam001310f6;
          uStack_98 = uRam001310fe;
          uStack_97 = 0;
          uStack_18 = 0;
          uStack_30 = 0;
          auStack_38[0] = 0;
          auStack_10 = ZEXT216(0);
          uStack_20 = 0;
          uStack_28 = 1;
          unnamed_function_732(*(undefined4 *)(iVar4 + 0x68),&uStack_a0,auStack_38);
          if (cStack_95 < '\0') {
            unnamed_function_14769((undefined4)uStack_a0);
          }
        }
        iVar4 = *(int *)(*(int *)(iVar4 + 0x28) + 0x114);
        if (iVar4 == 0) {
          return;
        }
        if (*(int *)(iVar4 + 0xa8) == 0) {
          return;
        }
        dVar11 = dVar7 + 0.65;
        iVar14 = *(int *)(iVar4 + 0xa8) << 2;
        piVar16 = *(int **)(iVar4 + 0xa4);
        do {
          iVar19 = *piVar16;
          dVar10 = -(dVar8 / -100.0) - *(double *)(iVar19 + 0x10);
          dVar10 = dVar10 * dVar10;
          dVar12 = dVar9 / 100.0 - *(double *)(iVar19 + 0x20);
          dVar12 = dVar12 * dVar12;
          dVar20 = *(double *)(iVar19 + 0x28) + 0.35;
          dVar20 = dVar20 * dVar20;
          if (dVar10 + dVar12 <= dVar20) {
            uVar21 = SUB81(dVar11,0);
            uVar22 = (undefined1)((ulonglong)dVar11 >> 8);
            uVar23 = (undefined2)((ulonglong)dVar11 >> 0x10);
            uVar3 = (undefined4)((ulonglong)dVar11 >> 0x20);
            dVar25 = *(double *)(iVar19 + 0x18);
            dVar24 = dVar7 + 1.3;
            if (dVar25 <= dVar7 + 1.3) {
              dVar24 = dVar25;
            }
            if (dVar11 <= dVar25) {
              uVar21 = SUB81(dVar24,0);
              uVar22 = (undefined1)((ulonglong)dVar24 >> 8);
              uVar23 = (undefined2)((ulonglong)dVar24 >> 0x10);
              uVar3 = (undefined4)((ulonglong)dVar24 >> 0x20);
            }
            dVar25 = (double)CONCAT44(uVar3,CONCAT22(uVar23,CONCAT11(uVar22,uVar21))) - dVar25;
            if (dVar12 + dVar10 + dVar25 * dVar25 <= dVar20) {
              iVar14 = *(int *)(iVar19 + 0x38);
              if (iVar14 == 0) {
                return;
              }
              bVar2 = false;
              if ((*(int *)(iVar14 + 0x1c) != 0) &&
                 (*(undefined8 *)(iVar14 + 0x28) = 0, bVar2 = false,
                 *(char *)(iVar14 + 0x24) == '\0')) {
                *(undefined1 *)(iVar14 + 0x24) = 1;
                bVar2 = true;
              }
              if (!bVar2) {
                return;
              }
              uStack_f8 = *(undefined4 *)(iVar19 + 0x38);
              puStack_f4 = (undefined4 *)(*(int *)(iVar4 + 0xb0) + *(int *)(iVar4 + 0xb4) * 4);
              iStack_e8 = iVar4 + 0xb0;
              puStack_ec = &uStack_f8;
              ppuStack_f0 = &puStack_f4;
              if (*(int *)(iVar4 + 0xb4) == *(int *)(iVar4 + 0xb8)) {
                unnamed_function_350(&ppuStack_f0);
              }
              else {
                *puStack_f4 = uStack_f8;
                puStack_f4 = puStack_f4 + 1;
              }
              *(int *)(iVar4 + 0xb4) = (int)puStack_f4 - *(int *)(iVar4 + 0xb0) >> 2;
              return;
            }
          }
          piVar16 = piVar16 + 1;
          iVar14 = iVar14 + -4;
          if (iVar14 == 0) {
            return;
          }
        } while( true );
      }
    }
    else {
      if (uVar1 < 2) {
        uVar18 = uVar18 & uVar15 - 1;
      }
      else if (uVar15 <= uVar18) {
        uVar18 = uVar18 % uVar15;
      }
      if (uVar18 != uVar17) {
        return;
      }
    }
    piVar16 = (int *)*piVar16;
    if (piVar16 == (int *)0x0) {
      return;
    }
  } while( true );
}



/* F14117   WASM index 14117  Address 0x8105ce47 */

void unnamed_function_14117(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)*param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar7 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar7;
  }
  uVar3 = unnamed_function_5280(dVar6);
  uVar9 = piVar8[5];
  if (uVar9 == 0) {
    return;
  }
  if (piVar8[7] == 0) {
    return;
  }
  uVar13 = uVar9 - 1 & uVar3;
  uVar15 = popcnt(uVar9);
  if ((1 < uVar15) && (uVar13 = uVar3, uVar9 <= uVar3)) {
    uVar13 = uVar3 % uVar9;
  }
  piVar10 = *(int **)(piVar8[4] + uVar13 * 4);
  if (piVar10 == (int *)0x0) {
    return;
  }
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
    return;
  }
  do {
    uVar14 = piVar10[1];
    if (uVar3 == uVar14) {
      if (piVar10[2] == uVar3) {
        iVar2 = *(int *)(piVar8[1] + piVar10[3] * 8 + 4);
        if (iVar2 == 0) {
          return;
        }
        iVar4 = 0;
        iVar11 = *(int *)(*piVar8 + 0x114);
        if (iVar11 == 0) goto code_r0x8105cff3;
        uVar1 = unnamed_function_7012(param2,1);
        uStack_4 = 0xb;
        uStack_8 = 0x153f2c;
        uStack_10 = 0xb00153f2c;
        uVar1 = unnamed_function_7014(uVar1,&uStack_10);
        iVar4 = unnamed_function_5749(uVar1);
        if (iVar4 == 0) {
          dVar6 = unnamed_function_5753(uVar1);
        }
        else {
          lVar7 = unnamed_function_5751(uVar1);
          dVar6 = (double)lVar7;
        }
        iVar5 = unnamed_function_5280(dVar6);
        if (*(int *)(iVar11 + 0xc0) == 0) {
          iVar4 = 0;
          goto code_r0x8105cff3;
        }
        iVar12 = *(int *)(iVar11 + 0xc0) << 2;
        piVar8 = *(int **)(iVar11 + 0xbc);
        break;
      }
    }
    else {
      if (uVar15 < 2) {
        uVar14 = uVar14 & uVar9 - 1;
      }
      else if (uVar9 <= uVar14) {
        uVar14 = uVar14 % uVar9;
      }
      if (uVar14 != uVar13) {
        return;
      }
    }
    piVar10 = (int *)*piVar10;
    if (piVar10 == (int *)0x0) {
      return;
    }
  } while( true );
  while( true ) {
    piVar8 = piVar8 + 1;
    iVar12 = iVar12 + -4;
    if (iVar12 == 0) break;
    iVar4 = *piVar8;
    if (*(int *)(iVar4 + 0x18) == iVar5) goto code_r0x8105cff3;
  }
  iVar4 = 0;
code_r0x8105cff3:
  uVar1 = unnamed_function_7012(param2,1);
  iVar11 = iVar4 + 0x260;
  if (iVar4 == 0) {
    iVar11 = 0;
  }
  unnamed_function_14097(iVar2,uVar1,iVar11);
  return;
}



/* F14118   WASM index 14118  Address 0x8105d015 */

void unnamed_function_14118(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)*param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar8 = piVar7[5];
  if ((uVar8 != 0) && (piVar7[7] != 0)) {
    uVar11 = uVar8 - 1 & uVar3;
    uVar13 = popcnt(uVar8);
    if ((1 < uVar13) && (uVar11 = uVar3, uVar8 <= uVar3)) {
      uVar11 = uVar3 % uVar8;
    }
    piVar9 = *(int **)(piVar7[4] + uVar11 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      do {
        uVar12 = piVar9[1];
        if (uVar3 == uVar12) {
          if (piVar9[2] == uVar3) {
            iVar2 = *(int *)(piVar7[1] + piVar9[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            iVar4 = 0;
            iVar10 = *(int *)(*piVar7 + 0x18c);
            if (iVar10 != 0) {
              uVar1 = unnamed_function_7012(param2,1);
              uStack_4 = 5;
              uStack_8 = 0x154080;
              uStack_10 = 0x500154080;
              uVar1 = unnamed_function_7014(uVar1,&uStack_10);
              iVar4 = unnamed_function_5749(uVar1);
              if (iVar4 == 0) {
                dVar5 = unnamed_function_5753(uVar1);
              }
              else {
                lVar6 = unnamed_function_5751(uVar1);
                dVar5 = (double)lVar6;
              }
              uVar1 = unnamed_function_5280(dVar5);
              iVar4 = unnamed_function_13128(iVar10,uVar1);
            }
            uVar1 = unnamed_function_7012(param2,1);
            iVar10 = iVar4 + 0x68;
            if (iVar4 == 0) {
              iVar10 = 0;
            }
            unnamed_function_14097(iVar2,uVar1,iVar10);
            return;
          }
        }
        else {
          if (uVar13 < 2) {
            uVar12 = uVar12 & uVar8 - 1;
          }
          else if (uVar8 <= uVar12) {
            uVar12 = uVar12 % uVar8;
          }
          if (uVar12 != uVar11) {
            return;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  return;
}



/* F14119   WASM index 14119  Address 0x8105d19b */

void unnamed_function_14119(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double dVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar6 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar4;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar7 = *(uint *)(iVar6 + 0x14);
  if ((uVar7 != 0) && (*(int *)(iVar6 + 0x1c) != 0)) {
    uVar9 = uVar7 - 1 & uVar3;
    uVar11 = popcnt(uVar7);
    if ((1 < uVar11) && (uVar9 = uVar3, uVar7 <= uVar3)) {
      uVar9 = uVar3 % uVar7;
    }
    piVar8 = *(int **)(*(int *)(iVar6 + 0x10) + uVar9 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar10 = piVar8[1];
        if (uVar3 == uVar10) {
          if (piVar8[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar6 + 4) + piVar8[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            uVar1 = unnamed_function_7012(param2,1);
            unnamed_function_14098(iVar2,uVar1);
            dVar5 = import::h::now();
            *(double *)(iVar2 + 0x280) = dVar5 + 700.0;
            unnamed_function_14083(iVar2);
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar7 - 1;
          }
          else if (uVar7 <= uVar10) {
            uVar10 = uVar10 % uVar7;
          }
          if (uVar10 != uVar9) {
            return;
          }
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  return;
}



/* F14120   WASM index 14120  Address 0x8105d2bf */

void unnamed_function_14120(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  uint uVar16;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined3 uStack_64;
  undefined1 uStack_61;
  char cStack_5d;
  undefined4 auStack_5c [2];
  char cStack_51;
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
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar9 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar6);
  uVar10 = *(uint *)(iVar9 + 0x14);
  if ((uVar10 != 0) && (*(int *)(iVar9 + 0x1c) != 0)) {
    uVar12 = uVar10 - 1 & uVar3;
    uVar16 = popcnt(uVar10);
    if ((1 < uVar16) && (uVar12 = uVar3, uVar10 <= uVar3)) {
      uVar12 = uVar3 % uVar10;
    }
    piVar11 = *(int **)(*(int *)(iVar9 + 0x10) + uVar12 * 4);
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      do {
        uVar13 = piVar11[1];
        if (uVar3 == uVar13) {
          if (piVar11[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar9 + 4) + piVar11[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            uVar1 = unnamed_function_7012(param2,1);
            if (*(char *)(iVar2 + 0x278) == '\x01') {
              *(undefined1 *)(iVar2 + 0x278) = 0;
            }
            *(undefined8 *)(iVar2 + 0x280) = 0;
            unnamed_function_14075(iVar2,0);
            uStack_1c = 2;
            uStack_20 = 0x150296;
            uStack_70 = 0x200150296;
            uVar4 = unnamed_function_7014(uVar1,&uStack_70);
            dVar6 = unnamed_function_5753(uVar4);
            uStack_24 = 2;
            uStack_28 = 0x14fec9;
            uStack_78 = 0x20014fec9;
            uVar4 = unnamed_function_7014(uVar1,&uStack_78);
            dVar7 = unnamed_function_5753(uVar4);
            uStack_2c = 2;
            uStack_30 = 0x14fe05;
            uStack_80 = 0x20014fe05;
            uVar4 = unnamed_function_7014(uVar1,&uStack_80);
            dStack_10 = unnamed_function_5753(uVar4);
            dStack_10 = dStack_10 / 100.0;
            *(double *)(iVar2 + 0x488) = dStack_10;
            *(byte *)(iVar2 + 0x490) = *(byte *)(iVar2 + 0x2c) ^ 1;
            dStack_8 = dVar7 / 100.0;
            dStack_18 = dVar6 / -100.0;
            unnamed_function_14096(iVar2,&dStack_18);
            uStack_34 = 3;
            uStack_38 = 0x1502cb;
            uStack_88 = 0x3001502cb;
            uVar4 = unnamed_function_7014(uVar1,&uStack_88);
            dVar6 = unnamed_function_5753(uVar4);
            uStack_3c = 3;
            uStack_40 = 0x14ff0c;
            uStack_90 = 0x30014ff0c;
            uVar4 = unnamed_function_7014(uVar1,&uStack_90);
            dVar7 = unnamed_function_5753(uVar4);
            uStack_44 = 3;
            uStack_48 = 0x14fe3d;
            uStack_98 = 0x30014fe3d;
            uVar4 = unnamed_function_7014(uVar1,&uStack_98);
            dVar8 = unnamed_function_5753(uVar4);
            dVar7 = dVar7 / 100.0;
            *(double *)(iVar2 + 0x228) = dVar7;
            *(undefined8 *)(iVar2 + 0x220) = 0;
            dVar6 = dVar6 / -100.0;
            *(double *)(iVar2 + 0x218) = dVar6;
            dVar14 = dVar7 * dVar7 + dVar6 * dVar6 + 0.0;
            dVar15 = SQRT(dVar14);
            *(double *)(iVar2 + 0x210) = dVar15;
            *(double *)(iVar2 + 0x230) = dVar8 / 100.0;
            if (0.0 < dVar14) {
              dVar15 = 1.0 / dVar15;
              *(double *)(iVar2 + 0x228) = dVar7 * dVar15;
              *(double *)(iVar2 + 0x220) = dVar15 * 0.0;
              *(double *)(iVar2 + 0x218) = dVar6 * dVar15;
            }
            *(undefined1 *)(iVar2 + 0x2d0) = 0;
            *(undefined8 *)(iVar2 + 0x2c8) = 0;
            *(undefined4 *)(iVar2 + 0x20c) = 0;
            *(undefined1 *)(iVar2 + 0x238) = 1;
            uStack_4c = 6;
            uStack_50 = 0x1444c4;
            uStack_a0 = 0x6001444c4;
            uVar1 = unnamed_function_7014(uVar1,&uStack_a0);
            dVar6 = unnamed_function_5753(uVar1);
            dVar6 = (dVar6 + 180.0) * -0.017453292519943295;
            *(double *)(iVar2 + 0x2b8) = dVar6;
            if (*(char *)(iVar2 + 0x2c0) == '\0') {
              *(double *)(iVar2 + 0x50) = dVar6;
              unnamed_function_4133
                        (*(int *)(iVar2 + 0x40) + 0x48,*(double *)(iVar2 + 0x48),dVar6,
                         *(double *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x60));
              *(undefined1 *)(iVar2 + 0x2c0) = 1;
            }
            if (*(char *)(iVar2 + 0x164) != '\x01') {
              return;
            }
            uVar1 = *(undefined4 *)(iVar2 + 0x68);
            cStack_5d = '\a';
            uStack_68 = uRam00137e70;
            uStack_64 = uRam00137e74;
            uStack_61 = 0;
            unnamed_function_14067(auStack_5c,iVar2,&uStack_68);
            unnamed_function_732(uVar1,auStack_5c,0);
            if (cStack_51 < '\0') {
              unnamed_function_14769(auStack_5c[0]);
            }
            if (-1 < cStack_5d) {
              return;
            }
            unnamed_function_14769(uStack_68);
            return;
          }
        }
        else {
          if (uVar16 < 2) {
            uVar13 = uVar13 & uVar10 - 1;
          }
          else if (uVar10 <= uVar13) {
            uVar13 = uVar13 % uVar10;
          }
          if (uVar13 != uVar12) {
            return;
          }
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
  }
  return;
}



/* F14121   WASM index 14121  Address 0x8105d715 */

void unnamed_function_14121(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  double dVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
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
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar11 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar8 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar8;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar12 = *(uint *)(iVar11 + 0x14);
  if ((uVar12 != 0) && (*(int *)(iVar11 + 0x1c) != 0)) {
    uVar15 = uVar12 - 1 & uVar3;
    uVar17 = popcnt(uVar12);
    if ((1 < uVar17) && (uVar15 = uVar3, uVar12 <= uVar3)) {
      uVar15 = uVar3 % uVar12;
    }
    piVar13 = *(int **)(*(int *)(iVar11 + 0x10) + uVar15 * 4);
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      do {
        uVar16 = piVar13[1];
        if (uVar3 == uVar16) {
          if (piVar13[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar11 + 4) + piVar13[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            uVar1 = unnamed_function_7012(param2,1);
            if (*(char *)(iVar2 + 0x278) == '\x01') {
              *(undefined1 *)(iVar2 + 0x278) = 0;
            }
            *(undefined1 (*) [16])(iVar2 + 0x2a0) = ZEXT816(0);
            *(undefined1 (*) [16])(iVar2 + 0x290) = ZEXT816(0);
            *(undefined1 (*) [16])(iVar2 + 0x280) = ZEXT816(0);
            uStack_4 = 2;
            uStack_8 = 0x150296;
            uStack_60 = 0x200150296;
            uVar4 = unnamed_function_7014(uVar1,&uStack_60);
            dVar5 = unnamed_function_5753(uVar4);
            uStack_c = 2;
            uStack_10 = 0x14fec9;
            uStack_68 = 0x20014fec9;
            uVar4 = unnamed_function_7014(uVar1,&uStack_68);
            dVar6 = unnamed_function_5753(uVar4);
            uStack_14 = 2;
            uStack_18 = 0x14fe05;
            uStack_70 = 0x20014fe05;
            uVar4 = unnamed_function_7014(uVar1,&uStack_70);
            dVar7 = unnamed_function_5753(uVar4);
            iVar11 = *(int *)(iVar2 + 0x40);
            *(double *)(iVar11 + 0x40) = dVar6 / 100.0;
            *(double *)(iVar11 + 0x38) = dVar7 / 100.0;
            *(double *)(iVar11 + 0x30) = dVar5 / -100.0;
            *(double *)(iVar2 + 0x488) = dVar7 / 100.0;
            *(undefined8 *)(iVar2 + 0x250) = 0;
            *(undefined1 (*) [16])(iVar2 + 0x240) = ZEXT816(0);
            *(byte *)(iVar2 + 0x490) = *(byte *)(iVar2 + 0x2c) ^ 1;
            uStack_1c = 0xc;
            uStack_20 = 0x145763;
            uStack_78 = 0xc00145763;
            uVar4 = unnamed_function_7014(uVar1,&uStack_78);
            dVar5 = unnamed_function_5753(uVar4);
            uStack_24 = 0xc;
            uStack_28 = 0x145739;
            uStack_80 = 0xc00145739;
            uVar4 = unnamed_function_7014(uVar1,&uStack_80);
            dVar6 = unnamed_function_5753(uVar4);
            uStack_2c = 5;
            uStack_30 = 0x13967f;
            uStack_88 = 0x50013967f;
            uVar4 = unnamed_function_7014(uVar1,&uStack_88);
            iVar11 = unnamed_function_5749(uVar4);
            if (iVar11 == 0) {
              dVar7 = unnamed_function_5753(uVar4);
            }
            else {
              lVar8 = unnamed_function_5751(uVar4);
              dVar7 = (double)lVar8;
            }
            iVar11 = unnamed_function_5280(dVar7);
            if (iVar11 != 1 && dVar5 < dVar6) {
              uStack_34 = 3;
              uStack_38 = 0x1502cf;
              uStack_90 = 0x3001502cf;
              uVar4 = unnamed_function_7014(uVar1,&uStack_90);
              dVar7 = unnamed_function_5753(uVar4);
              uStack_3c = 3;
              uStack_40 = 0x14fe41;
              uStack_98 = 0x30014fe41;
              uVar4 = unnamed_function_7014(uVar1,&uStack_98);
              dVar9 = unnamed_function_5753(uVar4);
              uStack_44 = 3;
              uStack_48 = 0x14ff10;
              uStack_a0 = 0x30014ff10;
              uVar4 = unnamed_function_7014(uVar1,&uStack_a0);
              dVar10 = unnamed_function_5753(uVar4);
              *(double *)(iVar2 + 0x350) = dVar10;
              *(double *)(iVar2 + 0x348) = dVar9;
              *(double *)(iVar2 + 0x340) = -dVar7;
              dVar14 = dVar10 * dVar10 + dVar7 * dVar7 + dVar9 * dVar9;
              if (0.0 < dVar14) {
                dVar14 = 1.0 / SQRT(dVar14);
                *(double *)(iVar2 + 0x350) = dVar10 * dVar14;
                *(double *)(iVar2 + 0x348) = dVar9 * dVar14;
                *(double *)(iVar2 + 0x340) = dVar14 * -dVar7;
              }
              uStack_4c = 6;
              uStack_50 = 0x147141;
              uStack_a8 = 0x600147141;
              uVar4 = unnamed_function_7014(uVar1,&uStack_a8);
              dVar7 = unnamed_function_5753(uVar4);
              dVar7 = dVar7 / 100.0;
              if (dVar7 <= 0.0) {
                dVar7 = 0.0;
              }
              *(double *)(iVar2 + 0x358) = dVar7;
              dVar7 = import::h::now();
              if (0.0 < *(double *)(iVar2 + 0x358)) {
                dVar5 = ((dVar6 - dVar5) / *(double *)(iVar2 + 0x358)) * 1000.0;
              }
              else {
                dVar5 = 0.0;
              }
              *(double *)(iVar2 + 0x360) = dVar7 + dVar5 + 1500.0;
              uStack_54 = 6;
              uStack_58 = 0x1444c4;
              uStack_b0 = 0x6001444c4;
              uVar1 = unnamed_function_7014(uVar1,&uStack_b0);
              dVar5 = unnamed_function_5753(uVar1);
              dVar5 = (dVar5 + 180.0) * -0.017453292519943295;
              *(double *)(iVar2 + 0x2b8) = dVar5;
              if (*(char *)(iVar2 + 0x2c0) == '\0') {
                *(double *)(iVar2 + 0x50) = dVar5;
                unnamed_function_4133
                          (*(int *)(iVar2 + 0x40) + 0x48,*(double *)(iVar2 + 0x48),dVar5,
                           *(double *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x60));
                *(undefined1 *)(iVar2 + 0x2c0) = 1;
              }
              if (*(char *)(iVar2 + 0x338) != '\0') {
                return;
              }
              *(undefined8 *)(iVar2 + 0x20c) = 0;
              *(undefined1 *)(iVar2 + 0x338) = 1;
              *(undefined1 (*) [16])(iVar2 + 0x214) = ZEXT816(0);
              *(undefined1 (*) [16])(iVar2 + 0x224) = ZEXT816(0);
              *(undefined8 *)(iVar2 + 0x232) = 0;
              if (*(char *)(iVar2 + 0x164) != '\x01') {
                return;
              }
              unnamed_function_14099(iVar2);
              return;
            }
            unnamed_function_14075(iVar2,1);
            return;
          }
        }
        else {
          if (uVar17 < 2) {
            uVar16 = uVar16 & uVar12 - 1;
          }
          else if (uVar12 <= uVar16) {
            uVar16 = uVar16 % uVar12;
          }
          if (uVar16 != uVar15) {
            return;
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
  }
  return;
}



/* F14122   WASM index 14122  Address 0x8105dc95 */

void unnamed_function_14122(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar5 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  uVar3 = unnamed_function_5280(param1_00);
  uVar6 = *(uint *)(iVar5 + 0x14);
  if ((uVar6 != 0) && (*(int *)(iVar5 + 0x1c) != 0)) {
    uVar8 = uVar6 - 1 & uVar3;
    uVar10 = popcnt(uVar6);
    if ((1 < uVar10) && (uVar8 = uVar3, uVar6 <= uVar3)) {
      uVar8 = uVar3 % uVar6;
    }
    piVar7 = *(int **)(*(int *)(iVar5 + 0x10) + uVar8 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar9 = piVar7[1];
        if (uVar3 == uVar9) {
          if (piVar7[2] == uVar3) {
            iVar2 = *(int *)(*(int *)(iVar5 + 4) + piVar7[3] * 8 + 4);
            if (iVar2 == 0) {
              return;
            }
            uVar1 = unnamed_function_7012(param2,1);
            unnamed_function_14073(iVar2,uVar1);
            return;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar9 = uVar9 & uVar6 - 1;
          }
          else if (uVar6 <= uVar9) {
            uVar9 = uVar9 % uVar6;
          }
          if (uVar9 != uVar8) {
            return;
          }
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  return;
}



/* F14123   WASM index 14123  Address 0x8105dda1 */

void unnamed_function_14123(int *param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_01;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar4 = *param1;
  param1_00 = unnamed_function_7012(param2,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(param1_01);
  uVar5 = *(uint *)(iVar4 + 0x14);
  if ((uVar5 != 0) && (*(int *)(iVar4 + 0x1c) != 0)) {
    uVar7 = uVar5 - 1 & uVar2;
    uVar9 = popcnt(uVar5);
    if ((1 < uVar9) && (uVar7 = uVar2, uVar5 <= uVar2)) {
      uVar7 = uVar2 % uVar5;
    }
    piVar6 = *(int **)(*(int *)(iVar4 + 0x10) + uVar7 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      do {
        uVar8 = piVar6[1];
        if (uVar2 == uVar8) {
          if (piVar6[2] == uVar2) {
            iVar1 = *(int *)(*(int *)(iVar4 + 4) + piVar6[3] * 8 + 4);
            if (iVar1 == 0) {
              return;
            }
            unnamed_function_14074(iVar1);
            return;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uVar5 - 1;
          }
          else if (uVar5 <= uVar8) {
            uVar8 = uVar8 % uVar5;
          }
          if (uVar8 != uVar7) {
            return;
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  return;
}



/* F14124   WASM index 14124  Address 0x8105dea6 */

void unnamed_function_14124(int *param1,undefined4 param2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  double dVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  char cStack_6d;
  undefined4 auStack_6c [2];
  char cStack_61;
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
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar10 = *param1;
  uVar2 = unnamed_function_7012(param2,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar6 = unnamed_function_5753(uVar2);
  }
  else {
    lVar7 = unnamed_function_5751(uVar2);
    dVar6 = (double)lVar7;
  }
  uVar4 = unnamed_function_5280(dVar6);
  uVar11 = *(uint *)(iVar10 + 0x14);
  if ((uVar11 != 0) && (*(int *)(iVar10 + 0x1c) != 0)) {
    uVar13 = uVar11 - 1 & uVar4;
    uVar1 = popcnt(uVar11);
    if ((1 < uVar1) && (uVar13 = uVar4, uVar11 <= uVar4)) {
      uVar13 = uVar4 % uVar11;
    }
    piVar12 = *(int **)(*(int *)(iVar10 + 0x10) + uVar13 * 4);
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      do {
        uVar14 = piVar12[1];
        if (uVar4 == uVar14) {
          if (piVar12[2] == uVar4) {
            iVar3 = *(int *)(*(int *)(iVar10 + 4) + piVar12[3] * 8 + 4);
            if (iVar3 == 0) {
              return;
            }
            uVar2 = unnamed_function_7012(param2,1);
            *(undefined1 (*) [16])(iVar3 + 0x2a0) = ZEXT816(0);
            *(undefined1 (*) [16])(iVar3 + 0x290) = ZEXT816(0);
            *(undefined8 *)(iVar3 + 0x288) = 0;
            *(undefined1 *)(iVar3 + 0x2d1) = 0;
            uStack_3c = 3;
            uStack_40 = 0x1516b8;
            uStack_80 = 0x3001516b8;
            uVar5 = unnamed_function_7014(uVar2,&uStack_80);
            iVar10 = unnamed_function_5749(uVar5);
            if (iVar10 == 0) {
              dVar6 = unnamed_function_5753(uVar5);
            }
            else {
              lVar7 = unnamed_function_5751(uVar5);
              dVar6 = (double)lVar7;
            }
            uVar5 = unnamed_function_5280(dVar6);
            *(undefined4 *)(iVar3 + 0xc0) = uVar5;
            uStack_44 = 0xd;
            uStack_48 = 0x141998;
            uStack_88 = 0xd00141998;
            uVar5 = unnamed_function_7014(uVar2,&uStack_88);
            iVar10 = unnamed_function_5749(uVar5);
            if (iVar10 == 0) {
              dVar6 = unnamed_function_5753(uVar5);
            }
            else {
              lVar7 = unnamed_function_5751(uVar5);
              dVar6 = (double)lVar7;
            }
            uVar5 = unnamed_function_5280(dVar6);
            *(undefined4 *)(iVar3 + 200) = uVar5;
            uStack_4c = 2;
            uStack_50 = 0x150296;
            uStack_90 = 0x200150296;
            uVar5 = unnamed_function_7014(uVar2,&uStack_90);
            dVar6 = unnamed_function_5753(uVar5);
            uStack_54 = 2;
            uStack_58 = 0x14fec9;
            uStack_98 = 0x20014fec9;
            uVar5 = unnamed_function_7014(uVar2,&uStack_98);
            dVar8 = unnamed_function_5753(uVar5);
            uStack_5c = 2;
            uStack_60 = 0x14fe05;
            uStack_a0 = 0x20014fe05;
            uVar2 = unnamed_function_7014(uVar2,&uStack_a0);
            dVar9 = unnamed_function_5753(uVar2);
            iVar10 = *(int *)(iVar3 + 0x40);
            *(double *)(iVar10 + 0x40) = dVar8 / 100.0;
            *(double *)(iVar10 + 0x38) = dVar9 / 100.0;
            *(double *)(iVar10 + 0x30) = dVar6 / -100.0;
            *(undefined1 *)(iVar3 + 0x2b0) = 1;
            *(double *)(iVar3 + 0x488) = dVar9 / 100.0;
            *(undefined1 (*) [16])(iVar3 + 0x248) = ZEXT816(0);
            *(undefined8 *)(iVar3 + 0x240) = 0;
            *(byte *)(iVar3 + 0x490) = *(byte *)(iVar3 + 0x2c) ^ 1;
            unnamed_function_14068(&uStack_38,iVar3,0.0);
            if (((char)uStack_30 == '\x01') && (*(char *)(iVar3 + 0x238) == '\0')) {
              *(ulonglong *)(*(int *)(iVar3 + 0x40) + 0x38) = CONCAT71(uStack_37,uStack_38);
            }
            *(undefined8 *)(iVar3 + 0x232) = 0;
            *(undefined8 *)(iVar3 + 0x22c) = 0;
            *(undefined1 (*) [16])(iVar3 + 0x21c) = ZEXT816(0);
            *(undefined1 (*) [16])(iVar3 + 0x20c) = ZEXT816(0);
            if (*(char *)(iVar3 + 500) == '\x01') {
              if (*(char *)(iVar3 + 499) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar3 + 0x1e8));
              }
              *(undefined1 *)(iVar3 + 500) = 0;
            }
            if (*(char *)(iVar3 + 0x204) == '\x01') {
              if (*(char *)(iVar3 + 0x203) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar3 + 0x1f8));
              }
              *(undefined1 *)(iVar3 + 0x204) = 0;
            }
            *(undefined1 *)(iVar3 + 0x208) = 0;
            if (*(char *)(iVar3 + 0x164) != '\x01') {
              return;
            }
            uVar2 = *(undefined4 *)(iVar3 + 0x68);
            cStack_6d = '\t';
            uStack_78 = uRam001310f6;
            uStack_70 = uRam001310fe;
            uStack_6f = 0;
            unnamed_function_14067(auStack_6c,iVar3,&uStack_78);
            uStack_18 = 0;
            uStack_30 = 0;
            uStack_38 = 0;
            auStack_10 = ZEXT216(0);
            uStack_20 = 0;
            uStack_28 = 1;
            unnamed_function_732(uVar2,auStack_6c,&uStack_38);
            if (cStack_61 < '\0') {
              unnamed_function_14769(auStack_6c[0]);
            }
            if (cStack_6d < '\0') {
              unnamed_function_14769((undefined4)uStack_78);
            }
            *(undefined1 *)(iVar3 + 0x239) = 1;
            return;
          }
        }
        else {
          if (uVar1 < 2) {
            uVar14 = uVar14 & uVar11 - 1;
          }
          else if (uVar11 <= uVar14) {
            uVar14 = uVar14 % uVar11;
          }
          if (uVar14 != uVar13) {
            return;
          }
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  return;
}



/* F14125   WASM index 14125  Address 0x8105e332 */

void unnamed_function_14125(int *param1,uint param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 *param3_00;
  undefined4 *puVar2;
  undefined4 param1_00;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int *piVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined2 uVar21;
  double dVar22;
  undefined8 uStack_158;
  undefined4 uStack_150;
  uint *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_140;
  uint *puStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  uint *puStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  uint *puStack_11c;
  undefined1 uStack_118;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  uint *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_e8;
  uint *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  uint uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined8 *puStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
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
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];
  uint uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  uint uStack_4;
  
  uVar7 = param1[5];
  uStack_4 = param2;
  if ((uVar7 != 0) && (param1[7] != 0)) {
    uVar10 = uVar7 - 1 & param2;
    uVar12 = popcnt(uVar7);
    if ((1 < uVar12) && (uVar10 = param2, uVar7 <= param2)) {
      uVar10 = param2 % uVar7;
    }
    piVar13 = *(int **)(param1[4] + uVar10 * 4);
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      do {
        uVar11 = piVar13[1];
        if (param2 == uVar11) {
          if (piVar13[2] == param2) {
            iVar8 = *(int *)(param1[1] + piVar13[3] * 8 + 4);
            if (iVar8 != 0) {
              unnamed_function_14103(iVar8);
            }
            break;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar11 = uVar11 & uVar7 - 1;
          }
          else if (uVar7 <= uVar11) {
            uVar11 = uVar11 % uVar7;
          }
          if (uVar11 != uVar10) break;
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
  }
  iVar8 = *param1;
  param3_00 = (undefined4 *)export::_Znwm(0x4a8);
  *(undefined8 *)((int)param3_00 + 0x1d) = 0;
  *(undefined1 (*) [16])(param3_00 + 4) = ZEXT216(0);
  param3_00[10] = iVar8;
  *param3_00 = 0x1d6c58;
  *(undefined1 (*) [16])(param3_00 + 0xc) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0x10) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0x14) = ZEXT216(0);
  param3_00[0x18] = 0;
  *(undefined8 *)(param3_00 + 0x1a) = 0;
  *(undefined1 (*) [16])(param3_00 + 0x1c) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0x20) = ZEXT216(0);
  *(undefined1 *)(param3_00 + 0x24) = 2;
  *(undefined1 (*) [16])(param3_00 + 0x2a) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0x26) = ZEXT216(0);
  *(undefined8 *)(param3_00 + 0x2e) = 0;
  param3_00[0x30] = 1;
  *(undefined8 *)(param3_00 + 0x40) = 0;
  *(undefined8 *)((int)param3_00 + 0xc9) = 0;
  *(undefined8 *)(param3_00 + 0x31) = 0;
  *(undefined8 *)(param3_00 + 0x39) = 0;
  *(undefined1 (*) [16])(param3_00 + 0x35) = ZEXT216(0);
  *(undefined1 *)(param3_00 + 0x3b) = 0;
  *(undefined8 *)(param3_00 + 0x3c) = 0;
  *(undefined8 *)((int)param3_00 + 0xf5) = 0;
  param3_00[0x5a] = 0;
  *(undefined2 *)(param3_00 + 0xb4) = 0;
  *(undefined8 *)(param3_00 + 0xb2) = 0;
  *(undefined1 *)(param3_00 + 0xb0) = 0;
  *(undefined8 *)(param3_00 + 0xae) = 0;
  *(undefined1 *)(param3_00 + 0x9e) = 0;
  *(undefined1 *)(param3_00 + 0x82) = 0;
  *(undefined1 *)(param3_00 + 0x81) = 0;
  *(undefined1 *)(param3_00 + 0x7e) = 0;
  *(undefined1 *)(param3_00 + 0x7d) = 0;
  *(undefined1 *)(param3_00 + 0x6e) = 0;
  *(undefined1 *)(param3_00 + 0x68) = 0;
  *(undefined1 *)(param3_00 + 0x5c) = 0;
  *(undefined1 *)(param3_00 + 0x46) = 0;
  *(undefined1 *)(param3_00 + 0x44) = 1;
  *(undefined8 *)(param3_00 + 0x42) = 0x3ffb333333333333;
  memory_fill(0,0x45,0,param3_00 + 0x48);
  *(undefined1 *)(param3_00 + 0x66) = 0;
  *(undefined1 (*) [16])(param3_00 + 0x62) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0x5e) = ZEXT216(0);
  *(undefined8 *)(param3_00 + 0x69) = 0;
  *(undefined8 *)((int)param3_00 + 0x1a9) = 0;
  *(undefined8 *)(param3_00 + 0x70) = 0;
  *(undefined1 (*) [16])(param3_00 + 0x72) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0x76) = ZEXT216(0);
  *(undefined1 *)(param3_00 + 0x7a) = 0;
  *(undefined8 *)(param3_00 + 0x83) = 0;
  *(undefined1 (*) [16])(param3_00 + 0x85) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0x89) = ZEXT216(0);
  *(undefined8 *)((int)param3_00 + 0x232) = 0;
  *(undefined1 (*) [16])(param3_00 + 0x90) = ZEXT216(0);
  *(undefined1 *)(param3_00 + 0x96) = 0;
  *(undefined8 *)(param3_00 + 0x94) = 0;
  *(undefined1 *)(param3_00 + 0xac) = 0;
  *(undefined1 (*) [16])(param3_00 + 0xa0) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0xa4) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0xa8) = ZEXT216(0);
  *(undefined1 *)(param3_00 + 0xfe) = 0;
  *(undefined1 *)(param3_00 + 0xf2) = 0;
  *(undefined1 *)(param3_00 + 0xe6) = 0;
  *(undefined1 *)(param3_00 + 0xc4) = 0;
  *(undefined1 *)(param3_00 + 0xc2) = 0;
  param3_00[0xc1] = 0;
  *(undefined2 *)(param3_00 + 0xc0) = 0;
  *(undefined8 *)(param3_00 + 0xbe) = 0;
  param3_00[0xbc] = 0;
  *(undefined8 *)(param3_00 + 0xba) = 0xc1cdcd6500000000;
  *(undefined8 *)(param3_00 + 0xb8) = 0xc1cdcd6500000000;
  *(undefined8 *)(param3_00 + 0xb5) = 0x100000001;
  *(undefined1 (*) [16])(param3_00 + 0xc6) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0xca) = ZEXT216(0);
  *(undefined2 *)(param3_00 + 0xce) = 0;
  *(undefined1 (*) [16])(param3_00 + 0xd0) = ZEXT216(0);
  *(undefined1 *)(param3_00 + 0xda) = 0;
  *(undefined8 *)(param3_00 + 0xd8) = 0;
  *(undefined1 (*) [16])(param3_00 + 0xd4) = ZEXT216(0);
  *(undefined2 *)(param3_00 + 0xe4) = 0;
  *(undefined1 (*) [16])(param3_00 + 0xe0) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0xdc) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0xe8) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0xec) = ZEXT216(0);
  param3_00[0xf0] = 0;
  *(undefined1 (*) [16])(param3_00 + 0xf4) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0xf8) = ZEXT216(0);
  param3_00[0xfc] = 0;
  *(undefined1 (*) [16])(param3_00 + 0x100) = ZEXT216(0);
  *(undefined1 (*) [16])(param3_00 + 0x104) = ZEXT216(0);
  *(undefined1 *)(param3_00 + 0x108) = 0;
  *(undefined1 (*) [16])(param3_00 + 0x10a) = ZEXT216(0);
  param3_00[0x112] = 0;
  *(undefined1 (*) [16])(param3_00 + 0x10e) = ZEXT216(0);
  *(undefined8 *)(param3_00 + 0x116) = 0;
  *(undefined8 *)(param3_00 + 0x11c) = 0;
  *(undefined8 *)(param3_00 + 0x11e) = 0xbff0000000000000;
  *(undefined1 *)(param3_00 + 0x118) = 0;
  param3_00[0x115] = 0;
  *(undefined1 *)(param3_00 + 0x114) = 0;
  *(undefined2 *)(param3_00 + 0x113) = 0x101;
  *(undefined8 *)(param3_00 + 0x119) = 0;
  *(undefined4 *)((int)param3_00 + 0x48f) = 0;
  *(undefined1 (*) [16])(param3_00 + 0x120) = ZEXT216(0);
  param3_00[0x125] = 0;
  *(undefined4 *)((int)param3_00 + 0x497) = 0;
  puVar2 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar2 + 3) = 1;
  *puVar2 = 0x1745a4;
  *(undefined8 *)(puVar2 + 1) = 0;
  param3_00[0x128] = puVar2;
  *(bool *)(param3_00 + 0xb) = 0x6fffffff < (int)param2;
  *(undefined1 *)(param3_00 + 2) = 1;
  param3_00[1] = param2;
  param3_00[0x127] = puVar2 + 3;
  unnamed_function_539(&uStack_100);
  piVar13 = (int *)param3_00[0x11];
  *(ulonglong *)(param3_00 + 0x10) = uStack_100;
  uStack_100 = 0;
  if (piVar13 != (int *)0x0) {
    iVar8 = piVar13[1];
    piVar13[1] = iVar8 + -1;
    if (iVar8 == 0) {
      uVar1 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar13 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  iStack_a4 = param3_00[0x10];
  param3_00[4] = iStack_a4;
  uStack_f8._3_1_ = '\a';
  uStack_100 = (ulonglong)CONCAT43(CONCAT31(uRam0013713c,uRam00137138._3_1_),(int3)uRam00137138);
  puStack_a8 = &uStack_100;
  iStack_a4 = iStack_a4 + 0x204;
  unnamed_function_605(&puStack_a0,&iStack_a4,puStack_a8,&puStack_a8);
  *(undefined8 *)(puStack_a0 + 6) = 0x3ff0000000000000;
  if (uStack_f8._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_100);
  }
  uVar14 = *(undefined4 *)(param3_00[10] + 0xf0);
  iVar8 = param3_00[0x11];
  uStack_100 = *(ulonglong *)(param3_00 + 0x10);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  unnamed_function_6805(uVar14,&uStack_100);
  piVar13 = uStack_100._4_4_;
  if ((uStack_100._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_100._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar13[2];
    if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  unnamed_function_483(&uStack_100,param3_00 + 0x10);
  piVar13 = (int *)param3_00[0x1b];
  *(ulonglong *)(param3_00 + 0x1a) = uStack_100;
  uStack_100 = 0;
  if (piVar13 != (int *)0x0) {
    iVar8 = piVar13[1];
    piVar13[1] = iVar8 + -1;
    if (iVar8 == 0) {
      uVar1 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar13 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  iVar8 = param3_00[0x1a];
  *(undefined2 *)(iVar8 + 0x2a0) = 0x101;
  uVar14 = param3_00[0x10];
  uVar15 = param3_00[10];
  piVar13 = (int *)param3_00[0x11];
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 2;
    iVar8 = param3_00[0x1a];
  }
  puVar2 = (undefined4 *)export::_Znwm(0xc);
  puVar2[2] = piVar13;
  puVar2[1] = uVar14;
  *puVar2 = uVar15;
  *(undefined4 *)(iVar8 + 0x39c) = 0x3844;
  uVar16 = *(undefined4 *)(iVar8 + 0x394);
  *(undefined4 **)(iVar8 + 0x394) = puVar2;
  iVar17 = *(int *)(iVar8 + 0x3a0);
  *(undefined4 *)(iVar8 + 0x3a0) = 0x1d6db0;
  uVar7 = *(uint *)(iVar17 + 4);
  if (uVar7 != 0) {
    uVar1 = CONCAT44(in_register_20000004,uVar16);
    (**(code **)((ulonglong)uVar7 * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  uVar16 = param3_00[10];
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  param1_00 = export::_Znwm(0x34);
  puStack_f4 = (uint *)0x1d6dc0;
  uStack_f8 = 0x3845;
  puVar2 = (undefined4 *)export::_Znwm(0xc);
  puVar2[2] = piVar13;
  puVar2[1] = uVar14;
  *puVar2 = param3_00;
  uStack_100 = CONCAT44(uStack_100._4_4_,puVar2);
  iStack_94 = 0x1d6dd0;
  uStack_98 = 0x3846;
  puStack_a0 = param3_00;
  uVar14 = unnamed_function_13136(param1_00,uVar16,&uStack_100,&puStack_a0,0);
  if (*(uint *)(iStack_94 + 4) != 0) {
    uVar1 = CONCAT44(in_register_20000004,puStack_a0);
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if (*(uint *)((int)puStack_f4 + 4) != 0) {
    uVar1 = CONCAT44(in_register_20000004,(undefined4)uStack_100);
    (**(code **)((ulonglong)*(uint *)((int)puStack_f4 + 4) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  iVar8 = param3_00[0x1c];
  param3_00[0x1c] = uVar14;
  if (iVar8 != 0) {
    piVar18 = *(int **)(iVar8 + 0x28);
    if ((piVar18 != (int *)0x0) && (iVar17 = piVar18[1], piVar18[1] = iVar17 + -1, iVar17 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar17 = piVar18[2];
      if ((iVar17 == 0) || (piVar18[2] = iVar17 + -1, iVar17 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar7 = *(uint *)(*(int *)(iVar8 + 0x20) + 4);
    if (uVar7 != 0) {
      uVar1 = CONCAT44(in_register_20000004,*(undefined4 *)(iVar8 + 0x14));
      (**(code **)((ulonglong)uVar7 * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    uVar7 = *(uint *)(*(int *)(iVar8 + 0x10) + 4);
    if (uVar7 != 0) {
      uVar1 = CONCAT44(in_register_20000004,*(undefined4 *)(iVar8 + 4));
      (**(code **)((ulonglong)uVar7 * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    unnamed_function_14769(iVar8);
  }
  iStack_b0 = 0x1d6de0;
  uStack_b4 = 0x3847;
  puStack_bc = param3_00;
  unnamed_function_756(param3_00[0x1a],&puStack_bc);
  if (*(uint *)(iStack_b0 + 4) != 0) {
    uVar1 = CONCAT44(in_register_20000004,puStack_bc);
    (**(code **)((ulonglong)*(uint *)(iStack_b0 + 4) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  uVar14 = export::_Znwm(0x30);
  puStack_a0 = (undefined4 *)param3_00[0x1a];
  iStack_9c = param3_00[0x1b];
  uStack_108 = *(undefined8 *)(param3_00 + 0x1a);
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  puStack_f4 = (uint *)0x1d6df0;
  uStack_f8 = 0x3848;
  uStack_100 = CONCAT44(uStack_100._4_4_,param3_00);
  iVar8 = unnamed_function_14289(uVar14,&uStack_108,&uStack_100);
  if (*(uint *)((int)puStack_f4 + 4) != 0) {
    uVar1 = CONCAT44(in_register_20000004,(undefined4)uStack_100);
    (**(code **)((ulonglong)*(uint *)((int)puStack_f4 + 4) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  iVar17 = param3_00[0x1d];
  param3_00[0x1d] = iVar8;
  if (iVar17 != 0) {
    unnamed_function_9798(iVar17);
  }
  puVar3 = (undefined8 *)export::_Znwm(0x110);
  puStack_f4 = (uint *)0x1d6e00;
  uStack_f8 = 0x3849;
  uStack_100 = CONCAT44(uStack_100._4_4_,param3_00);
  *puVar3 = uStack_100;
  *(undefined4 *)(puVar3 + 1) = 0x3849;
  *(undefined4 *)((int)puVar3 + 0xc) = 0x1d6e00;
  if (iRam001d6e04 != 0) {
    uStack_f8 = 0;
    puStack_f4 = (uint *)0x1743cc;
  }
  *(undefined8 *)((int)puVar3 + 0x24) = 0;
  *(undefined1 (*) [16])(puVar3 + 2) = ZEXT216(0);
  *(undefined1 *)(puVar3 + 4) = 0;
  memory_fill(0,0x60,0,puVar3 + 6);
  puVar3[0x13] = 0;
  puVar3[0x12] = 0x3ff0000000000000;
  *(undefined1 (*) [16])(puVar3 + 0x14) = ZEXT216(0);
  puVar3[0x17] = 0;
  puVar3[0x16] = 0x3ff0000000000000;
  *(undefined1 (*) [16])(puVar3 + 0x18) = ZEXT216(0);
  puVar3[0x1b] = 0;
  puVar3[0x1a] = 0x3ff0000000000000;
  *(undefined1 (*) [16])(puVar3 + 0x1c) = ZEXT216(0);
  puVar3[0x1f] = 0;
  puVar3[0x1e] = 0x3ff0000000000000;
  *(undefined1 (*) [16])(puVar3 + 0x20) = ZEXT216(0);
  if (*(uint *)((int)puStack_f4 + 4) != 0) {
    uVar1 = CONCAT44(in_register_20000004,param3_00);
    (**(code **)((ulonglong)*(uint *)((int)puStack_f4 + 4) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  iVar8 = param3_00[0x1e];
  param3_00[0x1e] = puVar3;
  if (iVar8 != 0) {
    unnamed_function_14046(iVar8);
  }
  puStack_f4 = (uint *)0x1d6e10;
  uStack_f8 = 0x384a;
  uStack_c0 = uStack_c0 & 0xffffff00;
  puStack_e4 = (uint *)0x1d6e20;
  uStack_e8 = 0x384b;
  uStack_100 = CONCAT44(uStack_100._4_4_,param3_00);
  uStack_d8 = 0x1d6e300000384c;
  uStack_c8 = 0x1d6e400000384d;
  uStack_e0 = CONCAT44(uStack_e0._4_4_,uVar15);
  uStack_d0 = CONCAT44(uStack_d0._4_4_,param3_00);
  uStack_f0 = uVar15;
  uVar14 = export::_Znwm(200);
  uStack_158 = uStack_100;
  uStack_150 = uStack_f8;
  puStack_14c = puStack_f4;
  if (*puStack_f4 != 0) {
    uVar1 = CONCAT44(in_register_20000004,(int)uStack_100);
    uVar15 = (**(code **)((ulonglong)*puStack_f4 * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStack_158 = CONCAT44(uStack_158._4_4_,uVar15);
  }
  uStack_148 = uStack_f0;
  uStack_140 = uStack_e8;
  puStack_13c = puStack_e4;
  if (*puStack_e4 != 0) {
    uVar1 = CONCAT44(in_register_20000004,uStack_f0);
    uStack_148 = (**(code **)((ulonglong)*puStack_e4 * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  uStack_138 = uStack_e0;
  uStack_130 = (undefined4)uStack_d8;
  puStack_12c = uStack_d8._4_4_;
  if (*uStack_d8._4_4_ != 0) {
    uVar1 = CONCAT44(in_register_20000004,(int)uStack_e0);
    uVar15 = (**(code **)((ulonglong)*uStack_d8._4_4_ * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStack_138 = CONCAT44(uStack_138._4_4_,uVar15);
  }
  uStack_128 = uStack_d0;
  uStack_120 = (undefined4)uStack_c8;
  puStack_11c = uStack_c8._4_4_;
  if (*uStack_c8._4_4_ != 0) {
    uVar1 = CONCAT44(in_register_20000004,(int)uStack_d0);
    uVar15 = (**(code **)((ulonglong)*uStack_c8._4_4_ * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStack_128 = CONCAT44(uStack_128._4_4_,uVar15);
  }
  uStack_118 = (undefined1)uStack_c0;
  uVar14 = unnamed_function_14332(uVar14,&uStack_158);
  if (puStack_11c[1] != 0) {
    uVar1 = CONCAT44(in_register_20000004,(undefined4)uStack_128);
    (**(code **)((ulonglong)puStack_11c[1] * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if (puStack_12c[1] != 0) {
    uVar1 = CONCAT44(in_register_20000004,(undefined4)uStack_138);
    (**(code **)((ulonglong)puStack_12c[1] * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if (puStack_13c[1] != 0) {
    uVar1 = CONCAT44(in_register_20000004,uStack_148);
    (**(code **)((ulonglong)puStack_13c[1] * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if (puStack_14c[1] != 0) {
    uVar1 = CONCAT44(in_register_20000004,(undefined4)uStack_158);
    (**(code **)((ulonglong)puStack_14c[1] * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  iVar8 = param3_00[0x112];
  param3_00[0x112] = uVar14;
  if (iVar8 != 0) {
    uVar14 = unnamed_function_14049(iVar8);
    unnamed_function_14769(uVar14);
  }
  dVar4 = (double)(int)param3_00[1] * 0.6180339887;
  if (0.0 <= dVar4) {
    dVar22 = FLOOR(dVar4);
  }
  else {
    dVar22 = CEIL(dVar4);
  }
  *(ulonglong *)(param3_00 + 0x11c) =
       CONCAT44((uint)((ulonglong)ABS(dVar4 - dVar22) >> 0x20) |
                (uint)((ulonglong)dVar4 >> 0x20) & 0x80000000,SUB84(ABS(dVar4 - dVar22),0));
  if (*(uint *)((int)uStack_c8._4_4_ + 4) != 0) {
    uVar1 = CONCAT44(in_register_20000004,(undefined4)uStack_d0);
    (**(code **)((ulonglong)*(uint *)((int)uStack_c8._4_4_ + 4) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if (*(uint *)((int)uStack_d8._4_4_ + 4) != 0) {
    uVar1 = CONCAT44(in_register_20000004,(undefined4)uStack_e0);
    (**(code **)((ulonglong)*(uint *)((int)uStack_d8._4_4_ + 4) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if (puStack_e4[1] != 0) {
    uVar1 = CONCAT44(in_register_20000004,uStack_f0);
    (**(code **)((ulonglong)puStack_e4[1] * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if (puStack_f4[1] != 0) {
    uVar1 = CONCAT44(in_register_20000004,(undefined4)uStack_100);
    (**(code **)((ulonglong)puStack_f4[1] * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if ((piVar13 != (int *)0x0) && (iVar8 = piVar13[1], piVar13[1] = iVar8 + -1, iVar8 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar13[2];
    if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  unnamed_function_13879(param1 + 1,&uStack_4,param3_00);
  iVar8 = param1[9];
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xb0) != 0) {
      iVar17 = 0;
      do {
        puVar9 = (uint *)(iVar17 + *(int *)(iVar8 + 0xac));
        if (uStack_4 == *puVar9) {
          iVar8 = unnamed_function_7010((undefined1 (*) [16])(puVar9 + 2));
          if (iVar8 != 0) {
            auStack_30 = *(undefined1 (*) [16])(puVar9 + 2);
            uVar7 = puVar9[7];
            auStack_20 = *(undefined1 (*) [8])(puVar9 + 6);
            if (uVar7 != 0) {
              *(int *)(uVar7 + 4) = *(int *)(uVar7 + 4) + 1;
            }
            uStack_18 = puVar9[8];
            piStack_14 = (int *)puVar9[9];
            if (piStack_14 != (int *)0x0) {
              *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
            }
            uVar7 = puVar9[0xb];
            uStack_10 = *(undefined8 *)(puVar9 + 10);
            if (uVar7 != 0) {
              *(int *)(uVar7 + 4) = *(int *)(uVar7 + 4) + 1;
            }
            goto code_r0x8105f549;
          }
          break;
        }
        iVar17 = iVar17 + 0x30;
      } while (*(int *)(iVar8 + 0xb0) * 0x30 != iVar17);
    }
    uStack_10 = 0;
    _auStack_20 = ZEXT816(0);
    auStack_30 = ZEXT816(0);
code_r0x8105f549:
    unnamed_function_241(param3_00 + 0x46,auStack_30);
    piVar13 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar13 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar14 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,auStack_20._4_4_));
      iVar8 = *(int *)(uVar14 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
      }
    }
  }
  uStack_34 = 6;
  uStack_38 = 0x1381c8;
  uStack_68 = 0x6001381c8;
  uVar14 = unnamed_function_7014(param3,&uStack_68);
  unnamed_function_14072(param3_00,uVar14,1);
  uStack_3c = 6;
  uStack_40 = 0x1381c8;
  uStack_70 = 0x6001381c8;
  uVar14 = unnamed_function_7014(param3,&uStack_70);
  iStack_a4 = 2;
  puStack_a8 = (undefined8 *)0x150296;
  uStack_c8 = 0x200150296;
  uVar15 = unnamed_function_7014(uVar14,&uStack_c8);
  dVar4 = unnamed_function_5753(uVar15);
  uStack_ac = 2;
  iStack_b0 = 0x14fec9;
  uStack_d0 = 0x20014fec9;
  uVar15 = unnamed_function_7014(uVar14,&uStack_d0);
  dVar22 = unnamed_function_5753(uVar15);
  uStack_b4 = 2;
  uStack_b8 = 0x14fe05;
  uStack_d8 = 0x20014fe05;
  uVar15 = unnamed_function_7014(uVar14,&uStack_d8);
  dVar5 = unnamed_function_5753(uVar15);
  iVar8 = param3_00[0x10];
  *(double *)(iVar8 + 0x40) = dVar22 / 100.0;
  *(double *)(iVar8 + 0x38) = dVar5 / 100.0;
  *(double *)(iVar8 + 0x30) = dVar4 / -100.0;
  *(double *)(param3_00 + 0x122) = dVar5 / 100.0;
  *(byte *)(param3_00 + 0x124) = *(byte *)(param3_00 + 0xb) ^ 1;
  unnamed_function_14068(&puStack_a0,param3_00,0.0);
  if (((char)uStack_98 == '\x01') && (*(char *)(param3_00 + 0x8e) == '\0')) {
    *(ulonglong *)(param3_00[0x10] + 0x38) = CONCAT44(iStack_9c,puStack_a0);
  }
  puStack_bc = (undefined4 *)0x6;
  uStack_c0 = 0x1444c4;
  uStack_e0 = 0x6001444c4;
  uVar14 = unnamed_function_7014(uVar14,&uStack_e0);
  dVar4 = unnamed_function_5753(uVar14);
  dVar4 = (dVar4 + 180.0) * -0.017453292519943295;
  *(double *)(param3_00 + 0x14) = dVar4;
  *(double *)(param3_00 + 0xae) = dVar4;
  unnamed_function_4133
            (param3_00[0x10] + 0x48,*(double *)(param3_00 + 0x12),dVar4,
             *(double *)(param3_00 + 0x16),param3_00[0x18]);
  *(undefined1 *)(param3_00 + 0xac) = 1;
  *(undefined1 *)(param3_00 + 0xb0) = 1;
  uStack_44 = 6;
  uStack_48 = 0x1381c8;
  uStack_78 = 0x6001381c8;
  uVar14 = unnamed_function_7014(param3,&uStack_78);
  uStack_4c = 4;
  uStack_50 = 0x135559;
  uStack_80 = 0x400135559;
  uVar15 = unnamed_function_7014(param3,&uStack_80);
  unnamed_function_14077(param3_00,uVar14,uVar15,0);
  uVar7 = uStack_4;
  iVar8 = *(int *)(*param1 + 0x224);
  if (iVar8 != 0) {
    uStack_54 = 6;
    uStack_58 = 0x1381c8;
    uStack_88 = 0x6001381c8;
    uVar14 = unnamed_function_7014(param3,&uStack_88);
    uStack_5c = 0x11;
    uStack_60 = 0x140162;
    uStack_90 = 0x1100140162;
    uVar14 = unnamed_function_7014(uVar14,&uStack_90);
    iVar17 = unnamed_function_5749(uVar14);
    if (iVar17 == 0) {
      dVar4 = unnamed_function_5753(uVar14);
      uVar19 = SUB81(dVar4,0);
      uVar20 = (undefined1)((ulonglong)dVar4 >> 8);
      uVar21 = (undefined2)((ulonglong)dVar4 >> 0x10);
      uVar14 = (undefined4)((ulonglong)dVar4 >> 0x20);
    }
    else {
      lVar6 = unnamed_function_5751(uVar14);
      dVar4 = (double)lVar6;
      uVar19 = SUB81(dVar4,0);
      uVar20 = (undefined1)((ulonglong)dVar4 >> 8);
      uVar21 = (undefined2)((ulonglong)dVar4 >> 0x10);
      uVar14 = (undefined4)((ulonglong)dVar4 >> 0x20);
    }
    uVar14 = unnamed_function_5280
                       ((double)CONCAT44(uVar14,CONCAT22(uVar21,CONCAT11(uVar20,uVar19))));
    unnamed_function_13028(iVar8,1,uVar7,uVar14);
  }
  iVar8 = param1[9];
  if ((iVar8 != 0) && (*(int *)(iVar8 + 0xd4) != 0)) {
    iVar17 = *(int *)(iVar8 + 0xd4) * 0x30;
    puVar9 = *(uint **)(iVar8 + 0xd0);
    do {
      if (uStack_4 == *puVar9) {
        iVar8 = unnamed_function_7010(puVar9 + 2);
        if (iVar8 == 0) {
          return;
        }
        uVar7 = 0x1c0b90;
        if ((char)puVar9[2] == '\x03') {
          uVar7 = puVar9[6];
        }
        unnamed_function_14069(param3_00,uVar7);
        return;
      }
      puVar9 = puVar9 + 0xc;
      iVar17 = iVar17 + -0x30;
    } while (iVar17 != 0);
  }
  return;
}



/* F14126   WASM index 14126  Address 0x8105f98b */

void unnamed_function_14126(int param1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = *(int **)(param1 + 4);
  piVar1 = piVar2;
  if (*(int *)(param1 + 8) != 0) {
    iVar5 = *(int *)(param1 + 8) << 3;
    piVar2 = piVar2 + 1;
    do {
      unnamed_function_14103(*piVar2);
      piVar2 = piVar2 + 2;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
    piVar2 = *(int **)(param1 + 4);
    iVar5 = *(int *)(param1 + 8);
    piVar1 = piVar2;
    if (iVar5 != 0) {
      piVar1 = piVar2 + iVar5 * 2;
      uVar3 = iVar5 * 8 - 8;
      if ((uVar3 & 8) == 0) {
        piVar4 = (int *)piVar1[-1];
        piVar1[-1] = 0;
        piVar1 = piVar1 + -2;
        if (piVar4 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
        }
      }
      if (uVar3 != 0) {
        piVar1 = piVar1 + -3;
        do {
          piVar4 = (int *)piVar1[2];
          piVar1[2] = 0;
          if (piVar4 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
          }
          piVar4 = (int *)*piVar1;
          *piVar1 = 0;
          if (piVar4 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
          }
          piVar4 = piVar1 + -1;
          piVar1 = piVar1 + -4;
        } while (piVar4 != piVar2);
      }
      piVar1 = *(int **)(param1 + 4);
    }
  }
  *(int *)(param1 + 8) = (int)piVar2 - (int)piVar1 >> 3;
  if (*(int *)(param1 + 0x1c) != 0) {
    piVar1 = (int *)*(int *)(param1 + 0x18);
    while (piVar1 != (int *)0x0) {
      iVar5 = *piVar1;
      unnamed_function_14769(piVar1);
      piVar1 = (int *)iVar5;
    }
    *(undefined4 *)(param1 + 0x18) = 0;
    if ((*(int *)(param1 + 0x14) != 0) && (iVar5 = *(int *)(param1 + 0x14) << 2, iVar5 != 0)) {
      memory_fill(0,iVar5,0,*(undefined4 *)(param1 + 0x10));
    }
    *(undefined4 *)(param1 + 0x1c) = 0;
  }
  return;
}



/* F14127   WASM index 14127  Address 0x8105faf5 */

void unnamed_function_14127(int param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int param1_00;
  int param3;
  int iStack_8;
  int *piStack_4;
  
  if (*(int *)(param1 + 8) != 0) {
    puVar4 = *(undefined4 **)(param1 + 4);
    puVar5 = puVar4 + *(int *)(param1 + 8) * 2;
    do {
      param1_00 = *param2;
      param3 = param2[1];
      iVar3 = unnamed_function_14748(param1_00,*puVar4,param3);
      if (iVar3 == 0) {
        iVar3 = param1_00 + param3 * 4;
      }
      bVar1 = *param2 + param2[1] * 4 != iVar3;
      iVar3 = puVar4[1];
      if (bVar1 != (bool)*(char *)(iVar3 + 0xd0)) {
        *(bool *)(iVar3 + 0xd0) = bVar1;
        iStack_8 = *(int *)(iVar3 + 0x7c);
        piStack_4 = *(int **)(iVar3 + 0x80);
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        if (iStack_8 != 0) {
          iVar3 = 8;
          if (!bVar1) {
            iVar3 = 4;
          }
          unnamed_function_13743(&iStack_8,*(undefined4 *)(iVar3 + 0x1d6070));
        }
        piVar2 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      puVar4 = puVar4 + 2;
    } while (puVar4 != puVar5);
  }
  return;
}



/* F14128   WASM index 14128  Address 0x8105fc1d */

void unnamed_function_14128(int param1,uint param2,double param3,double param4,double param5)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = *(uint *)(param1 + 0x14);
  if ((uVar2 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    uVar5 = uVar2 - 1 & param2;
    uVar7 = popcnt(uVar2);
    if ((1 < uVar7) && (uVar5 = param2, uVar2 <= param2)) {
      uVar5 = param2 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(param1 + 0x10) + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (param2 == uVar6) {
          if (piVar3[2] == param2) {
            iVar4 = *(int *)(*(int *)(param1 + 4) + piVar3[3] * 8 + 4);
            if (iVar4 == 0) {
              return;
            }
            uVar1 = unnamed_function_5280(param3);
            *(undefined4 *)(iVar4 + 0xc0) = uVar1;
            if (0.0 < param4) {
              uVar1 = unnamed_function_5280(param4);
              *(undefined4 *)(iVar4 + 0xc4) = uVar1;
            }
            uVar1 = unnamed_function_5280(param5);
            *(undefined4 *)(iVar4 + 0xbc) = uVar1;
            return;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uVar2 - 1;
          }
          else if (uVar2 <= uVar6) {
            uVar6 = uVar6 % uVar2;
          }
          if (uVar6 != uVar5) {
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F14129   WASM index 14129  Address 0x8105fd22 */

void unnamed_function_14129(int param1,uint param2,undefined4 param3,int *param4)

{
  uint uVar1;
  int *piVar2;
  int param1_00;
  undefined8 *param1_01;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int param3_00;
  
  uVar1 = *(uint *)(param1 + 0x14);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    uVar4 = uVar1 - 1 & param2;
    uVar6 = popcnt(uVar1);
    if ((1 < uVar6) && (uVar4 = param2, uVar1 <= param2)) {
      uVar4 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 0x10) + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (param2 == uVar5) {
          if (piVar2[2] == param2) {
            param1_00 = *(int *)(*(int *)(param1 + 4) + piVar2[3] * 8 + 4);
            if (param1_00 == 0) {
              return;
            }
            param1_01 = (undefined8 *)(param1_00 + 0xe0);
            if ((int *)param1_01 != param4) {
              iVar3 = (int)*(char *)((int)param4 + 0xb);
              if (*(char *)(param1_00 + 0xeb) < '\0') {
                piVar2 = (int *)*param4;
                if (-1 < iVar3) {
                  piVar2 = param4;
                }
                param3_00 = param4[1];
                if (-1 < iVar3) {
                  param3_00 = iVar3;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (param1_01,piVar2,param3_00);
              }
              else if (iVar3 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (param1_01,*param4,param4[1]);
              }
              else {
                *(int *)(param1_00 + 0xe8) = param4[2];
                *param1_01 = *(undefined8 *)param4;
              }
            }
            unnamed_function_14069(param1_00,param3);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F14130   WASM index 14130  Address 0x8105fe70 */

void unnamed_function_14130(int param1,uint param2)

{
  uint uVar1;
  int *piVar2;
  int param1_00;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param1 + 0x14);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    uVar4 = uVar1 - 1 & param2;
    uVar6 = popcnt(uVar1);
    if ((1 < uVar6) && (uVar4 = param2, uVar1 <= param2)) {
      uVar4 = param2 % uVar1;
    }
    piVar2 = *(int **)(*(int *)(param1 + 0x10) + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (param2 == uVar5) {
          if (piVar2[2] == param2) {
            param1_00 = *(int *)(*(int *)(param1 + 4) + piVar2[3] * 8 + 4);
            if (param1_00 == 0) {
              return;
            }
            if (*(char *)(param1_00 + 0xfb) < '\0') {
              **(undefined1 **)(param1_00 + 0xf0) = 0;
              *(undefined4 *)(param1_00 + 0xf4) = 0;
            }
            else {
              *(undefined1 *)(param1_00 + 0xfb) = 0;
              *(undefined1 *)(param1_00 + 0xf0) = 0;
            }
            iVar3 = *(int *)(param1_00 + 0xd8);
            if (-1 < *(char *)(param1_00 + 0xdf)) {
              iVar3 = (int)*(char *)(param1_00 + 0xdf);
            }
            if (iVar3 == 0) {
              return;
            }
            unnamed_function_14071(param1_00);
            unnamed_function_14083(param1_00);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F14131   WASM index 14131  Address 0x8105ff9a */

void unnamed_function_14131(int *param1,double param2)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 ****ppppuVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined1 (*pauVar17) [16];
  undefined4 uVar18;
  int param2_00;
  int iVar19;
  int *piVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  double dVar29;
  double *pdVar30;
  undefined4 param2_01;
  undefined4 ****param1_00;
  int iVar31;
  uint uVar32;
  uint uVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined1 unaff_s2o [16];
  undefined1 auVar46 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined2 uStack_f8;
  undefined8 uStack_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [4];
  char cStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char cStack_b0;
  char cStack_ad;
  char cStack_98;
  undefined1 auStack_80 [12];
  undefined4 uStack_74;
  undefined1 uStack_70;
  char cStack_69;
  undefined4 ***pppuStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  int **ppiStack_28;
  int *piStack_24;
  undefined8 *puStack_20;
  int iStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  int *piStack_4;
  
  uVar25 = 0;
  iVar28 = 0;
  iVar13 = *param1;
  iVar14 = *(int *)(iVar13 + 0x138);
  uVar15 = *(undefined4 *)(iVar13 + 0xf8);
  iVar13 = *(int *)(iVar13 + 0x16c);
  if (iVar13 != 0) {
    uStack_8 = 0;
    uStack_10 = 0;
    auVar42._0_4_ = param1[2];
    if (auVar42._0_4_ != 0) {
      if (0x3fffffff < auVar42._0_4_) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar19 = export::_Znwm(auVar42._0_4_ << 2);
      uStack_10 = CONCAT44(uStack_10._4_4_,iVar19);
      iVar21 = auVar42._0_4_ << 3;
      piVar20 = (int *)(param1[1] + 4);
      uStack_8 = auVar42._0_4_;
      do {
        iStack_14 = *piVar20 + 0x10;
        if (*piVar20 == 0) {
          iStack_14 = 0;
        }
        piStack_4 = (int *)(iVar19 + uVar25 * 4);
        puStack_20 = &uStack_10;
        piStack_24 = &iStack_14;
        ppiStack_28 = &piStack_4;
        if (uVar25 == uStack_8) {
          unnamed_function_350(&ppiStack_28);
          piVar16 = piStack_4;
        }
        else {
          *piStack_4 = iStack_14;
          piVar16 = piStack_4 + 1;
        }
        unaff_s2o._0_4_ = 2;
        uVar25 = (int)piVar16 - (int)(undefined4 *)uStack_10 >> 2;
        uStack_10 = CONCAT44(uVar25,(undefined4 *)uStack_10);
        piVar20 = piVar20 + 2;
        iVar21 = iVar21 + -8;
        iVar19 = (int)(undefined4 *)uStack_10;
      } while (iVar21 != 0);
    }
    uVar22 = unnamed_function_7032(&ppiStack_28,5);
    bVar7 = 0;
    auVar44._8_8_ = unaff_s2o._8_8_;
    dVar36 = param2 + *(double *)(iVar13 + 0x10);
    *(double *)(iVar13 + 0x10) = dVar36;
    if (0.15 <= dVar36) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = auVar44._8_8_;
      *(undefined8 *)(iVar13 + 0x10) = 0;
      iVar19 = *(int *)(iVar13 + 8);
      iVar21 = *(int *)(iVar19 + 0x138);
      if (iVar21 != 0) {
        if (*(int *)(iVar19 + 0x210) != 0) {
          bVar7 = *(byte *)(*(int *)(iVar19 + 0x210) + 4);
        }
        uVar18 = *(undefined4 *)(iVar19 + 0xf8);
        auVar46 = SUB1612(auVar2 << 0x40,4);
        *(undefined4 *)(iVar13 + 0x1c) = 0;
        dVar36 = 600.0;
        iVar19 = *(int *)(iVar19 + 0x114);
        if (iVar19 != 0) {
          dVar49 = *(double *)(iVar19 + 0x268);
          dVar51 = *(double *)(*(int *)(iVar19 + 0x24c) + 8);
          dVar36 = dVar49;
          if ((0.0 < dVar51) && (dVar36 = 2.2 / dVar51, dVar49 <= dVar36)) {
            dVar36 = dVar49;
          }
          auVar44._0_8_ = 0x4038000000000000;
          auVar46 = auVar44._4_12_;
          dVar36 = dVar36 + 24.0;
        }
        if (uStack_10._4_4_ != 0) {
          iVar19 = uStack_10._4_4_ << 2;
          auVar39._8_8_ = auVar46._4_8_;
          if (600.0 <= dVar36) {
            dVar36 = 600.0;
          }
          auVar39._0_8_ = dVar36;
          puVar11 = (undefined4 *)uStack_10;
          do {
            auVar46 = auVar39._4_12_;
            piVar20 = (int *)*puVar11;
            uStack_48._0_4_ = (int)piVar20;
            if (*(char *)(iVar13 + 0xc) == '\0') {
              *(undefined1 *)(piVar20 + 5) = 0;
              piVar20[4] = 0;
              piVar20[1] = 0;
            }
            else {
              iVar31 = *piVar20;
              auVar37._8_8_ = auVar39._8_8_;
              dVar49 = *(double *)(iVar31 + 0x40) - *(double *)(iVar21 + 0x40);
              dVar51 = *(double *)(iVar31 + 0x30) - *(double *)(iVar21 + 0x30);
              dVar34 = *(double *)(iVar31 + 0x38) - *(double *)(iVar21 + 0x38);
              dVar49 = dVar49 * dVar49 + dVar51 * dVar51 + dVar34 * dVar34;
              auVar37._0_8_ = dVar36 * dVar36;
              auVar46 = auVar37._4_12_;
              if (((dVar36 * dVar36 < dVar49 ^ 0xffU | bVar7) & 1) == 0) {
                *(undefined1 *)(piVar20 + 5) = 0;
                piVar20[4] = 0x32;
                piVar20[1] = 3;
              }
              else {
                iVar23 = unnamed_function_13454(uVar18,iVar31 + 0x30,-1.0);
                iVar31 = (int)uStack_48;
                if (iVar23 == 0) {
                  *(undefined1 *)((int)uStack_48 + 0x14) = 1;
                  *(undefined4 *)((int)uStack_48 + 4) = 2;
                }
                else {
                  auVar38._8_8_ = auVar37._8_8_;
                  auVar38._0_8_ = dVar49;
                  *(double *)((int)uStack_48 + 8) = dVar49;
                  auVar46 = auVar38._4_12_;
                  *(undefined1 *)((int)uStack_48 + 0x14) = 0;
                  piVar20 = (int *)(*(int *)(iVar13 + 0x18) + *(int *)(iVar13 + 0x1c) * 4);
                  uStack_48._4_4_ = piVar20;
                  uStack_38._0_4_ = (int *)(iVar13 + 0x18);
                  auStack_40._4_4_ = auStack_50 + 8;
                  auStack_40._0_4_ = auStack_50 + 0xc;
                  if (*(int *)(iVar13 + 0x1c) == *(int *)(iVar13 + 0x20)) {
                    unnamed_function_350(auStack_40);
                    piVar20 = uStack_48._4_4_;
                  }
                  else {
                    *piVar20 = iVar31;
                    piVar20 = piVar20 + 1;
                  }
                  *(int *)(iVar13 + 0x1c) = (int)piVar20 - *(int *)(iVar13 + 0x18) >> 2;
                }
              }
            }
            puVar11 = puVar11 + 1;
            auVar39._4_12_ = auVar46;
            auVar39._0_4_ = 4;
            iVar19 = iVar19 + -4;
          } while (iVar19 != 0);
        }
        iVar19 = *(int *)(iVar13 + 0x18);
        auVar42._0_4_ = *(uint *)(iVar13 + 0x1c);
        iVar21 = iVar19 + auVar42._0_4_ * 4;
        uVar25 = auVar42._0_4_;
        if (0x80 < (int)auVar42._0_4_) {
          do {
            iVar31 = export::_ZnwmRKSt9nothrow_t(uVar25 << 2,0x1d7f6e);
            if (iVar31 != 0) {
              unnamed_function_13450(iVar19,iVar21,auVar42._0_4_,iVar31,uVar25);
              unnamed_function_14769(iVar31);
              goto code_r0x8106037a;
            }
            uVar25 = uVar25 >> 1;
          } while (uVar25 != 0);
        }
        unnamed_function_13450(iVar19,iVar21,auVar42._0_4_,0,0);
code_r0x8106037a:
        auVar40._4_12_ = auVar46;
        auVar40._0_4_ = iVar21;
        uVar25 = *(uint *)(iVar13 + 0x1c);
        if (uVar25 != 0) {
          piVar20 = *(int **)(iVar13 + 0x18);
          auVar42._0_4_ = 0;
          do {
            iVar19 = *piVar20;
            auVar41._4_12_ = auVar40._4_12_;
            *(uint *)(iVar19 + 0x10) = auVar42._0_4_;
            uVar18 = 0;
            auVar41._0_4_ = 6;
            if (5 < (int)auVar42._0_4_) {
              uVar18 = 1;
              auVar41._0_4_ = 0x12;
              if ((0x11 < auVar42._0_4_) &&
                 (auVar41._8_8_ = auVar40._8_8_, auVar41._0_8_ = 0x408c200000000000, uVar18 = 1,
                 900.0 < *(double *)(iVar19 + 8))) {
                auVar41._0_4_ = 2;
                if ((bVar7 & 1) == 0) {
                  auVar41._0_4_ = 3;
                }
                uVar18 = 2;
                if (0x31 < auVar42._0_4_) {
                  uVar18 = auVar41._0_4_;
                }
              }
            }
            auVar42._4_12_ = auVar41._4_12_;
            *(undefined4 *)(iVar19 + 4) = uVar18;
            piVar20 = piVar20 + 1;
            auVar42._0_4_ = auVar42._0_4_ + 1;
            auVar40 = auVar42;
          } while (uVar25 != auVar42._0_4_);
        }
      }
    }
    unnamed_function_7033(uVar22);
    iVar19 = (int)(undefined4 *)uStack_10;
    if ((undefined4 *)uStack_10 != (undefined4 *)0x0) {
      uStack_10 = uStack_10 & 0xffffffff;
      unnamed_function_14769(iVar19);
    }
  }
  if (param1[2] != 0) {
    iVar19 = param1[2] << 3;
    piVar20 = (int *)(param1[1] + 4);
    do {
      iVar21 = *piVar20;
      if (iVar13 == 0) {
        iVar31 = 0;
      }
      else if (*(char *)(iVar13 + 0xc) == '\x01') {
        iVar31 = *(int *)(iVar21 + 0x14);
      }
      else {
        iVar31 = 0;
      }
      if (iVar14 == 0) {
        dVar36 = 0.0;
code_r0x8106054a:
        bVar6 = false;
        if (*(char *)(iVar21 + 0x492) == '\0') {
          bVar6 = true;
          if ((iVar13 != 0) && (bVar6 = true, (*(byte *)(iVar21 + 0x44c) & 1) == 0)) {
            iVar23 = *(int *)(iVar13 + 0x54);
            if (0 < iVar23) {
              *(int *)(iVar13 + 0x54) = iVar23 + -1;
            }
            bVar6 = 0 < iVar23;
          }
        }
      }
      else {
        iVar23 = *(int *)(iVar21 + 0x40);
        dVar36 = *(double *)(iVar23 + 0x40) - *(double *)(iVar14 + 0x40);
        dVar49 = *(double *)(iVar23 + 0x30) - *(double *)(iVar14 + 0x30);
        dVar51 = *(double *)(iVar23 + 0x38) - *(double *)(iVar14 + 0x38);
        dVar36 = dVar36 * dVar36 + dVar49 * dVar49 + dVar51 * dVar51;
        if (iVar13 == 0) goto code_r0x8106054a;
        bVar6 = false;
        if (*(char *)(iVar13 + 0x50) == '\0') {
          if (*(char *)(iVar13 + 0xc) == '\x01') {
            if (iVar31 < 3) {
              uVar25 = unnamed_function_13454(uVar15,iVar23 + 0x30,-1.0);
            }
            else {
              uVar25 = 0;
            }
          }
          else {
            uVar25 = 1;
          }
        }
        else {
          uVar25 = 0;
        }
        uVar22 = unnamed_function_7032(&ppiStack_28,6);
        auVar42._0_4_ =
             unnamed_function_13453
                       (iVar13 + 0x28,iVar21 + 0x450,*(int *)(iVar21 + 0x40) + 0x30,1.7,dVar36,
                        uVar25,225.0,param2);
        unnamed_function_7033(uVar22);
        iVar28 = iVar28 + (auVar42._0_4_ | uVar25 ^ 1);
        if ((uVar25 != 0) && (auVar42._0_4_ == 0)) goto code_r0x8106054a;
      }
      if ((bool)*(char *)(iVar21 + 0x44c) != bVar6) {
        *(bool *)(iVar21 + 0x110) = bVar6;
        *(bool *)(iVar21 + 0x44c) = bVar6;
        iVar23 = *(int *)(iVar21 + 0x40);
        *(bool *)(iVar23 + 0x1f0) = bVar6;
        uVar22 = *(undefined4 *)(*(int *)(iVar21 + 0x28) + 0xf0);
        if (bVar6 == false) {
          uStack_38._0_4_ = iVar23;
          uStack_38._4_4_ = *(int **)(iVar21 + 0x44);
          if (uStack_38._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
          }
          unnamed_function_6808(uVar22,&uStack_38);
          piVar16 = uStack_38._4_4_;
          if ((uStack_38._4_4_ != (int *)0x0) &&
             (iVar23 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uStack_38._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar23 = piVar16[2];
            if ((iVar23 == 0) || (piVar16[2] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,piVar16);
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
        }
        else {
          uStack_38._0_4_ = iVar23;
          uStack_38._4_4_ = *(int **)(iVar21 + 0x44);
          if (uStack_38._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
          }
          unnamed_function_6805(uVar22,&uStack_38);
          piVar16 = uStack_38._4_4_;
          if ((uStack_38._4_4_ != (int *)0x0) &&
             (iVar23 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uStack_38._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar23 = piVar16[2];
            if ((iVar23 == 0) || (piVar16[2] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,piVar16);
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
          *(undefined1 *)(iVar21 + 0x44d) = 1;
        }
      }
      if ((iVar14 != 0) && ((*(byte *)(iVar21 + 0x44d) & 1) != 0)) {
        *(undefined1 *)(iVar21 + 0x44d) = 0;
        unnamed_function_14132(iVar21,dVar36,iVar13);
      }
      uVar22 = unnamed_function_7032(&ppiStack_28,7);
      if (*(int *)(iVar21 + 0x20c) != 0) {
        dVar36 = param2 + *(double *)(iVar21 + 0x2c8);
        *(double *)(iVar21 + 0x2c8) = dVar36;
        dVar49 = 0.7;
        if (*(char *)(*(int *)(iVar21 + 0x28) + 0xa8) == '\0') {
          dVar49 = 0.35;
        }
        if ((dVar49 < dVar36) && (*(char *)(iVar21 + 0x2d0) == '\0')) {
          *(undefined8 *)(iVar21 + 0x218) = 0;
          *(undefined4 *)(iVar21 + 0x20c) = 0;
          *(undefined1 *)(iVar21 + 0x2d0) = 1;
          *(undefined1 (*) [16])(iVar21 + 0x220) = ZEXT816(0);
          if (*(char *)(iVar21 + 0x238) == '\0') {
            unnamed_function_14083(iVar21);
          }
        }
      }
      dVar36 = *(double *)(iVar21 + 0x290);
      if ((dVar36 <= 0.0) || (dVar49 = *(double *)(iVar21 + 0x288), dVar36 <= dVar49)) {
        if (*(char *)(iVar21 + 0x301) == '\x01') {
          unnamed_function_13024
                    (*(undefined4 *)(iVar21 + 0x304),*(int *)(iVar21 + 0x40) + 0x30,param2);
          if (0.0001 < *(double *)(*(int *)(iVar21 + 0x304) + 0x18)) {
            dVar36 = *(double *)(iVar21 + 0x50);
            dVar49 = unnamed_function_13025(*(int *)(iVar21 + 0x304));
            dVar49 = unnamed_function_13026(dVar36,dVar49,param2);
            *(double *)(iVar21 + 0x50) = dVar49;
            in_register_20000004 = (undefined4)((ulonglong)dVar36 >> 0x20);
            unnamed_function_4133
                      (*(int *)(iVar21 + 0x40) + 0x48,*(double *)(iVar21 + 0x48),dVar49,
                       *(double *)(iVar21 + 0x58),*(undefined4 *)(iVar21 + 0x60));
          }
          if ((*(char *)(iVar21 + 0x164) == '\x01') && (*(char *)(iVar21 + 0x308) == '\0')) {
            unnamed_function_14102(iVar21);
          }
        }
        else if (*(char *)(iVar21 + 0x338) == '\x01') {
          iVar23 = *(int *)(iVar21 + 0x40);
          dVar36 = *(double *)(iVar21 + 0x358);
          auVar43._0_8_ =
               SUB168(*(undefined1 (*) [16])(iVar21 + 0x340),0) * dVar36 * param2 +
               SUB168(*(undefined1 (*) [16])(iVar23 + 0x30),0);
          auVar43._8_8_ =
               dVar36 * SUB168(*(undefined1 (*) [16])(iVar21 + 0x340),8) * param2 +
               SUB168(*(undefined1 (*) [16])(iVar23 + 0x30),8);
          *(undefined1 (*) [16])(iVar23 + 0x30) = auVar43;
          *(double *)(iVar23 + 0x40) =
               dVar36 * *(double *)(iVar21 + 0x350) * param2 + *(double *)(iVar23 + 0x40);
          if (*(char *)(iVar21 + 0x2c0) == '\x01') {
            dVar51 = *(double *)(iVar21 + 0x50);
            dVar49 = *(double *)(iVar21 + 0x2b8) - dVar51;
            dVar36 = unnamed_function_14710(dVar49);
            dVar49 = unnamed_function_14698(dVar49);
            dVar49 = unnamed_function_14693(dVar36,dVar49);
            dVar34 = param2 * 12.0;
            if (1.0 <= dVar34) {
              dVar34 = 1.0;
            }
            dVar51 = dVar51 + dVar49 * dVar34;
            *(double *)(iVar21 + 0x50) = dVar51;
            in_register_20000004 = (undefined4)((ulonglong)dVar36 >> 0x20);
            unnamed_function_4133
                      (iVar23 + 0x48,*(double *)(iVar21 + 0x48),dVar51,*(double *)(iVar21 + 0x58),
                       *(undefined4 *)(iVar21 + 0x60));
          }
          if ((*(char *)(iVar21 + 0x164) == '\x01') && (*(char *)(iVar21 + 0x339) == '\0')) {
            unnamed_function_14099(iVar21);
          }
          dVar36 = import::h::now();
          if (*(double *)(iVar21 + 0x360) < dVar36) {
            unnamed_function_14075(iVar21,1);
          }
        }
        else if (*(char *)(iVar21 + 0x278) == '\x01') {
          iVar23 = *(int *)(iVar21 + 0x40);
          pdVar30 = *(double **)(iVar21 + 600);
          *(double *)(iVar23 + 0x30) = -(*pdVar30 + *(double *)(iVar21 + 0x260));
          auVar44 = *(undefined1 (*) [16])(pdVar30 + 1);
          auVar45._0_8_ = auVar44._0_8_ + SUB168(*(undefined1 (*) [16])(iVar21 + 0x268),0);
          auVar45._8_8_ = auVar44._8_8_ + SUB168(*(undefined1 (*) [16])(iVar21 + 0x268),8);
          *(undefined1 (*) [16])(iVar23 + 0x38) = auVar45;
          *(undefined1 (*) [16])(iVar21 + 0x240) = ZEXT816(0);
          *(undefined8 *)(iVar21 + 0x250) = 0;
          if (*(char *)(iVar21 + 0x2c0) == '\x01') {
            dVar51 = *(double *)(iVar21 + 0x50);
            dVar49 = *(double *)(iVar21 + 0x2b8) - dVar51;
            dVar36 = unnamed_function_14710(dVar49);
            dVar49 = unnamed_function_14698(dVar49);
            dVar49 = unnamed_function_14693(dVar36,dVar49);
            dVar34 = param2 * 12.0;
            if (1.0 <= dVar34) {
              dVar34 = 1.0;
            }
            dVar51 = dVar51 + dVar49 * dVar34;
            *(double *)(iVar21 + 0x50) = dVar51;
            in_register_20000004 = (undefined4)((ulonglong)dVar36 >> 0x20);
            unnamed_function_4133
                      (*(int *)(iVar21 + 0x40) + 0x48,*(double *)(iVar21 + 0x48),dVar51,
                       *(double *)(iVar21 + 0x58),*(undefined4 *)(iVar21 + 0x60));
          }
        }
        else {
          if (*(char *)(iVar21 + 0x2c0) == '\x01') {
            dVar51 = *(double *)(iVar21 + 0x50);
            dVar49 = *(double *)(iVar21 + 0x2b8) - dVar51;
            dVar36 = unnamed_function_14710(dVar49);
            dVar49 = unnamed_function_14698(dVar49);
            dVar49 = unnamed_function_14693(dVar36,dVar49);
            dVar34 = param2 * 12.0;
            if (1.0 <= dVar34) {
              dVar34 = 1.0;
            }
            dVar51 = dVar51 + dVar49 * dVar34;
            *(double *)(iVar21 + 0x50) = dVar51;
            in_register_20000004 = (undefined4)((ulonglong)dVar36 >> 0x20);
            unnamed_function_4133
                      (*(int *)(iVar21 + 0x40) + 0x48,*(double *)(iVar21 + 0x48),dVar51,
                       *(double *)(iVar21 + 0x58),*(undefined4 *)(iVar21 + 0x60));
          }
          iVar23 = *(int *)(iVar21 + 0x20c);
          pauVar17 = (undefined1 (*) [16])0x1f5318;
          dVar36 = *(double *)(iVar21 + 0x250);
          dVar51 = *(double *)(iVar21 + 0x240);
          dVar49 = *(double *)(iVar21 + 0x248);
          if (dVar36 * dVar36 + dVar51 * dVar51 + dVar49 * dVar49 == 0.0) {
code_r0x81060cc3:
            *(undefined8 *)pauVar17[1] = 0;
            *pauVar17 = ZEXT816(0);
            dVar34 = dRam001f5318;
            dVar47 = dRam001f5328;
          }
          else {
            dRam001f5318 = 1.0;
            if (param2 * 6.0 <= 1.0) {
              dRam001f5318 = param2 * 6.0;
            }
            dRam001f5328 = dRam001f5318 * dVar36;
            dRam001f5320 = dRam001f5318 * dVar49;
            dRam001f5318 = dRam001f5318 * dVar51;
            dVar34 = dRam001f5328 * dRam001f5328 +
                     dRam001f5318 * dRam001f5318 + dRam001f5320 * dRam001f5320;
            if (0.0 < dVar34) {
              dVar34 = SQRT(dVar34);
              dVar50 = *(double *)(iVar21 + 0x210) * 0.5;
              if (iVar23 == 0) {
                dVar50 = 2.5;
              }
              if (param2 * dVar50 < dVar34) {
                dVar34 = (param2 * dVar50) / dVar34;
                dRam001f5328 = dRam001f5328 * dVar34;
                dRam001f5320 = dRam001f5320 * dVar34;
                dRam001f5318 = dRam001f5318 * dVar34;
              }
            }
            dVar47 = dRam001f5328;
            dVar50 = dRam001f5320;
            dVar34 = dRam001f5318;
            dVar36 = dVar36 - dRam001f5328;
            *(double *)(iVar21 + 0x250) = dVar36;
            dVar49 = dVar49 - dVar50;
            *(double *)(iVar21 + 0x248) = dVar49;
            dVar51 = dVar51 - dVar34;
            *(double *)(iVar21 + 0x240) = dVar51;
            if (dVar36 * dVar36 + dVar51 * dVar51 + dVar49 * dVar49 < 1e-06) {
              pauVar17 = (undefined1 (*) [16])(iVar21 + 0x240);
              goto code_r0x81060cc3;
            }
          }
          if (iVar23 != 0) {
            dVar47 = *(double *)(iVar21 + 0x210) * *(double *)(iVar21 + 0x228) * param2 + dVar47;
            dVar34 = *(double *)(iVar21 + 0x218) * *(double *)(iVar21 + 0x210) * param2 + dVar34;
          }
          bVar7 = bVar6 ^ 1U | 1 < iVar31;
          if (((*(int *)(*(int *)(iVar21 + 0x28) + 0x114) == 0) ||
              (bVar7 != 0 || (*(byte *)(iVar21 + 0x2c) & 1) != 0)) ||
             ((dVar34 == 0.0 && ((dVar47 == 0.0 && (*(char *)(iVar21 + 0x238) != '\x01')))))) {
            iVar23 = *(int *)(iVar21 + 0x40);
            *(double *)(iVar23 + 0x30) = dVar34 + *(double *)(iVar23 + 0x30);
            *(double *)(iVar23 + 0x40) = dVar47 + *(double *)(iVar23 + 0x40);
          }
          else {
            iVar24 = *(int *)(iVar21 + 0x40);
            uVar18 = *(undefined4 *)(*(int *)(iVar21 + 0x28) + 0x114);
            iVar23 = unnamed_function_1567();
            dVar36 = dVar34;
            dVar49 = unnamed_function_1577(dVar34,dVar47);
            uVar25 = 1;
            if (1 < (int)CEIL(dVar49 * 4.0)) {
              uVar25 = (int)CEIL(dVar49 * 4.0);
            }
            uVar1 = (ulonglong)uVar25;
            do {
              dVar50 = *(double *)(iVar24 + 0x40);
              dVar49 = dVar47 / (double)uVar1 + dVar50;
              *(double *)(iVar24 + 0x40) = dVar49;
              dVar29 = *(double *)(iVar24 + 0x30);
              dVar51 = dVar34 / (double)uVar1 + dVar29;
              *(double *)(iVar24 + 0x30) = dVar51;
              dVar51 = -dVar51;
              dVar35 = *(double *)(iVar24 + 0x38);
              dVar36 = (double)CONCAT44((int)((ulonglong)dVar36 >> 0x20),&uStack_e8);
              unnamed_function_3703
                        (&uStack_e8,uVar18,dVar51,dVar49,dVar35,(uint)*(byte *)(iVar21 + 0x238),0);
              uVar9 = (undefined4)((ulonglong)dVar36 >> 0x20);
              if (auStack_e0[8] == '\x01') {
                if (*(char *)(iVar21 + 0x238) == '\x01') {
                  param2_01 = *(undefined4 *)(*(int *)(iVar21 + 0x28) + 0x114);
                  dVar48 = *(double *)(*(int *)(iVar21 + 0x40) + 0x38);
                  iVar26 = unnamed_function_1567();
                  dVar36 = (double)CONCAT44(uVar9,&uStack_b8);
                  unnamed_function_3711
                            (&uStack_b8,param2_01,dVar51,dVar49,dVar48,*(double *)(iVar26 + 0xc0),0,
                             -1.0);
                  if ((cStack_98 == '\x01') && (dVar48 < (double)CONCAT44(uStack_b4,uStack_b8))) {
                    dVar36 = (double)CONCAT44((int)((ulonglong)dVar36 >> 0x20),auStack_d0);
                    unnamed_function_3703
                              (auStack_d0,param2_01,dVar51,dVar49,
                               (double)CONCAT44(uStack_b4,uStack_b8),1,0);
                    if (cStack_c0 != '\x01') {
                      *(ulonglong *)(*(int *)(iVar21 + 0x40) + 0x38) = CONCAT44(uStack_b4,uStack_b8)
                      ;
                      goto code_r0x81060eb4;
                    }
                  }
                }
                *(undefined8 *)(iVar24 + 0x40) = auStack_e0._0_8_;
                *(double *)(iVar24 + 0x30) = -(double)CONCAT71(uStack_e7,uStack_e8);
              }
code_r0x81060eb4:
              uVar9 = (undefined4)((ulonglong)dVar36 >> 0x20);
              dVar49 = *(double *)(iVar24 + 0x30);
              dVar51 = *(double *)(iVar24 + 0x40);
              if (dVar29 != dVar49 || dVar51 != dVar50) {
                dVar48 = *(double *)(iVar24 + 0x38);
                iVar26 = unnamed_function_1567();
                dVar36 = (double)CONCAT44(uVar9,&uStack_b8);
                unnamed_function_3709
                          (&uStack_b8,*(undefined4 *)(*(int *)(iVar21 + 0x28) + 0x114),-dVar49,
                           dVar51,dVar48 + *(double *)(iVar26 + 0xd0),
                           dVar48 + *(double *)(iVar26 + 200),*(double *)(iVar26 + 0xd8));
                uVar9 = (undefined4)((ulonglong)dVar36 >> 0x20);
                if (cStack_b0 == '\x01') {
                  iVar26 = unnamed_function_1567();
                  dVar36 = (double)CONCAT44(uVar9,&uStack_b8);
                  unnamed_function_3709
                            (&uStack_b8,*(undefined4 *)(*(int *)(iVar21 + 0x28) + 0x114),-dVar29,
                             dVar50,dVar35 + *(double *)(iVar26 + 0xd0),
                             dVar35 + *(double *)(iVar26 + 200),*(double *)(iVar26 + 0xd8));
                  if (cStack_b0 == '\0') {
                    *(double *)(iVar24 + 0x40) = dVar50;
                    *(double *)(iVar24 + 0x30) = dVar29;
                    *(double *)(iVar24 + 0x38) = dVar35;
                  }
                }
              }
              in_register_20000004 = (undefined4)((ulonglong)dVar36 >> 0x20);
              uVar25 = uVar25 - 1;
            } while (uVar25 != 0);
            if (((*(char *)(iVar21 + 0x238) != '\0') && (0.0 < *(double *)(iVar21 + 0x230))) &&
               (dVar36 = *(double *)(iVar24 + 0x38) + *(double *)(iVar23 + 200),
               unnamed_function_3709
                         (&uStack_b8,uVar18,-*(double *)(iVar24 + 0x30),*(double *)(iVar24 + 0x40),
                          dVar36,dVar36 + *(double *)(iVar21 + 0x230) * param2,
                          *(double *)(iVar23 + 0xe0)), cStack_b0 == '\x01')) {
              dVar49 = *(double *)(iVar24 + 0x38);
              *(undefined8 *)(iVar21 + 0x230) = 0;
              dVar36 = ((double)CONCAT44(uStack_b4,uStack_b8) - *(double *)(iVar23 + 200)) + -0.01;
              if (dVar36 <= dVar49) {
                dVar36 = dVar49;
              }
              *(double *)(iVar24 + 0x38) = dVar36;
            }
          }
          if ((bVar7 & (*(byte *)(iVar21 + 0x238) ^ 1)) == 0) {
code_r0x81061064:
            unnamed_function_14068(&pppuStack_68,iVar21,param2);
            dVar36 = (double)CONCAT44(iStack_64,pppuStack_68);
            bVar5 = (byte)uStack_60;
            if (*(char *)(iVar21 + 0x238) == '\0') {
              if (((ulonglong)uStack_60 & 1) == 0) {
                if (*(char *)(iVar21 + 0x2c) == '\0') {
                  *(double *)(*(int *)(iVar21 + 0x40) + 0x38) =
                       dRam001f5320 + *(double *)(*(int *)(iVar21 + 0x40) + 0x38);
                }
              }
              else if ((bVar7 != 0) ||
                      ((*(double *)(*(int *)(iVar21 + 0x40) + 0x38) + -0.4) -
                       *(double *)(iVar21 + 0x210) * param2 <= dVar36)) {
                *(double *)(*(int *)(iVar21 + 0x40) + 0x38) = dVar36;
              }
              else {
                *(undefined8 *)(iVar21 + 0x230) = 0;
                *(undefined2 *)(iVar21 + 0x238) = 1;
              }
            }
            else {
code_r0x810610e5:
              dVar51 = param2 * -10.0 + *(double *)(iVar21 + 0x230);
              dVar49 = -10.0;
              if (-10.0 <= dVar51) {
                dVar49 = dVar51;
              }
              *(double *)(iVar21 + 0x230) = dVar49;
              iVar23 = *(int *)(iVar21 + 0x40);
              dVar51 = dVar49 * param2 + *(double *)(iVar23 + 0x38);
              *(double *)(iVar23 + 0x38) = dVar51;
              if (dVar49 < 0.0) {
                if ((bVar5 & 1) == 0) {
                  dVar36 = -1000000000.0;
                }
                if (dVar51 <= dVar36) {
                  *(undefined2 *)(iVar21 + 0x238) = 0x100;
                  *(double *)(iVar23 + 0x38) = dVar36;
                  if (*(char *)(iVar21 + 0x164) == '\x01') {
                    uStack_48._0_1_ = 0;
                    _auStack_40 = ZEXT816(0);
                    auVar3._8_8_ = 0;
                    auVar3._0_8_ = uStack_48;
                    _auStack_50 = auVar3 << 0x40;
                    uStack_58 = CONCAT62(uStack_58._2_6_,1);
                    pppuStack_68 = (undefined4 ***)CONCAT31(pppuStack_68._1_3_,1);
                    uStack_60 = 0.1;
                    if (*(int *)(iVar21 + 0x20c) == 0) {
                      uStack_60 = 0.1875;
                    }
                    uVar18 = *(undefined4 *)(iVar21 + 0x68);
                    uVar9 = 0x139746;
                    if (*(int *)(iVar21 + 0x20c) == 0) {
                      uVar9 = 0x1461e5;
                    }
                    puVar11 = (undefined4 *)unnamed_function_547(auStack_80,uVar9);
                    unnamed_function_14067(&uStack_74,iVar21,puVar11);
                    unnamed_function_732(uVar18,&uStack_74,&pppuStack_68);
                    if (cStack_69 < '\0') {
                      unnamed_function_14769(uStack_74);
                    }
                    if (*(char *)((int)puVar11 + 0xb) < '\0') {
                      unnamed_function_14769(*puVar11);
                    }
                  }
                }
              }
            }
          }
          else {
            dVar36 = param2 + *(double *)(iVar21 + 0x480);
            *(double *)(iVar21 + 0x480) = dVar36;
            if (0.25 <= dVar36) {
              *(undefined8 *)(iVar21 + 0x480) = 0;
              goto code_r0x81061064;
            }
            if (*(char *)(iVar21 + 0x238) == '\x01') {
              dVar36 = 0.0;
              bVar5 = 0;
              goto code_r0x810610e5;
            }
          }
          if ((bVar6 != false) && ((*(byte *)(iVar21 + 0x2c) & 1) != 0)) {
            dVar36 = import::h::now();
            dVar36 = dVar36 / 1000.0;
            if (((*(char *)(iVar21 + 0x2c) == '\x01') &&
                (((((*(byte *)(iVar21 + 0x164) & 1) != 0 && ((*(byte *)(iVar21 + 0x2d1) & 1) == 0))
                  && (*(char *)(iVar21 + 0x238) == '\0')) &&
                 ((*(int *)(iVar21 + 0x20c) != 0 && (*(double *)(iVar21 + 0x30) <= dVar36)))))) &&
               (*(double *)(iVar21 + 0x38) <= dVar36)) {
              *(double *)(iVar21 + 0x38) = dVar36 + 0.15;
              iVar23 = *(int *)(*(int *)(iVar21 + 0x28) + 0x114);
              if (iVar23 != 0) {
                dVar49 = *(double *)(iVar21 + 0x218);
                dVar51 = *(double *)(iVar21 + 0x228);
                if (0.0001 <= dVar49 * dVar49 + dVar51 * dVar51) {
                  iVar24 = *(int *)(*(int *)(iVar21 + 0x28) + 0xf8);
                  if (iVar24 == 0) {
                    iVar24 = *(int *)(iVar21 + 0x40);
                    dVar50 = *(double *)(iVar24 + 0x38);
                    dVar34 = *(double *)(iVar24 + 0x40);
                    dVar47 = *(double *)(iVar24 + 0x30);
                  }
                  else {
                    iVar26 = *(int *)(iVar21 + 0x40);
                    dVar34 = *(double *)(iVar26 + 0x40);
                    dVar29 = *(double *)(iVar24 + 0x40) - dVar34;
                    dVar47 = *(double *)(iVar26 + 0x30);
                    dVar35 = *(double *)(iVar24 + 0x30) - dVar47;
                    dVar50 = *(double *)(iVar26 + 0x38);
                    dVar48 = *(double *)(iVar24 + 0x38) - dVar50;
                    if (3600.0 < dVar29 * dVar29 + dVar35 * dVar35 + dVar48 * dVar48)
                    goto code_r0x810614d3;
                  }
                  dVar49 = dVar49 * -1.05 - dVar47;
                  dVar51 = dVar51 * 1.05 + dVar34;
                  unnamed_function_3712
                            (&uStack_b8,iVar23,-dVar47,dVar50 + 0.3,dVar34,dVar49,dVar50 + 0.3,
                             dVar51,0,1);
                  if ((cStack_98 == '\x01') &&
                     (unnamed_function_3712
                                (&uStack_b8,iVar23,-dVar47,dVar50 + 1.53,dVar34,dVar49,dVar50 + 1.53
                                 ,dVar51,0,1), cStack_98 == '\0')) {
                    *(undefined2 *)(iVar21 + 0x238) = 1;
                    *(undefined8 *)(iVar21 + 0x230) = 0x4018000000000000;
                    *(double *)(iVar21 + 0x30) = dVar36 + 1.2;
                    uVar18 = *(undefined4 *)(iVar21 + 0x68);
                    puVar11 = (undefined4 *)unnamed_function_547(auStack_c4,0x1310f6);
                    unnamed_function_14067(&uStack_b8,iVar21,puVar11);
                    uStack_e8 = 0;
                    uStack_100 = 0;
                    auStack_108[0] = 0;
                    auStack_e0 = ZEXT816(0);
                    uStack_f0 = 0;
                    uStack_f8 = 1;
                    unnamed_function_732(uVar18,&uStack_b8,auStack_108);
                    if (cStack_ad < '\0') {
                      unnamed_function_14769(uStack_b8);
                    }
                    if (*(char *)((int)puVar11 + 0xb) < '\0') {
                      unnamed_function_14769(*puVar11);
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        *(double *)(iVar21 + 0x288) = param2 + dVar49;
        iVar23 = *(int *)(iVar21 + 0x40);
        dVar49 = 1.0 - dVar49 / dVar36;
        dVar36 = param2 * ((dVar49 + dVar49) / dVar36) * *(double *)(iVar21 + 0x298);
        *(double *)(iVar23 + 0x30) =
             *(double *)(iVar21 + 0x2a0) * dVar36 + *(double *)(iVar23 + 0x30);
        *(double *)(iVar23 + 0x40) =
             *(double *)(iVar21 + 0x2a8) * dVar36 + *(double *)(iVar23 + 0x40);
        unnamed_function_14068(&pppuStack_68,iVar21,0.0);
        if ((byte)uStack_60 == '\x01') {
          *(ulonglong *)(iVar23 + 0x38) = CONCAT44(iStack_64,pppuStack_68);
        }
        if (*(double *)(iVar21 + 0x290) <= *(double *)(iVar21 + 0x288)) {
          *(undefined8 *)(iVar21 + 0x2a8) = 0;
          *(undefined1 (*) [16])(iVar21 + 0x298) = ZEXT816(0);
          *(undefined1 (*) [16])(iVar21 + 0x288) = ZEXT816(0);
        }
      }
code_r0x810614d3:
      if (*(char *)(iVar21 + 0x164) == '\x01') {
        if (bVar6 == false) {
          if (*(int **)(iVar21 + 0x7c) != (int *)0x0) {
            *(undefined1 *)(**(int **)(iVar21 + 0x7c) + 0x1f0) = 0;
          }
        }
        else {
          iVar23 = *(int *)(*(int *)(iVar21 + 0x28) + 0x210);
          if (iVar23 == 0) {
            bVar7 = 0;
          }
          else {
            bVar7 = *(byte *)(iVar23 + 4);
          }
          uStack_58 = 0;
          pppuStack_68 = (undefined4 ***)CONCAT31(pppuStack_68._1_3_,2);
          _auStack_50 = ZEXT816(0);
          uStack_60 = (double)*(int *)(iVar21 + 4);
          iVar23 = unnamed_function_6303(&pppuStack_68);
          piVar16 = uStack_48._4_4_;
          if ((uStack_48._4_4_ != (int *)0x0) &&
             (iVar24 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uStack_48._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar24 = piVar16[2];
            if ((iVar24 == 0) || (piVar16[2] = iVar24 + -1, iVar24 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,piVar16);
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
          uVar18 = auStack_50._4_4_;
          if (((int *)auStack_50._4_4_ != (int *)0x0) &&
             (iVar24 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar24 + -1,
             iVar24 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,auStack_50._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar24 = *(int *)(uVar18 + 8);
            if ((iVar24 == 0) || (*(int *)(uVar18 + 8) = iVar24 + -1, iVar24 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,uVar18);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
          piVar16 = uStack_58._4_4_;
          if ((uStack_58._4_4_ != (int *)0x0) &&
             (iVar24 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar24 + -1, iVar24 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uStack_58._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar24 = piVar16[2];
            if ((iVar24 == 0) || (piVar16[2] = iVar24 + -1, iVar24 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,piVar16);
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
          dVar36 = 0.1;
          if (param2 <= 0.1) {
            dVar36 = param2;
          }
          if ((bVar7 & 1) == 0 && iVar23 == 0) {
            dVar49 = 15.0;
            if (iVar31 < 1) {
              dVar49 = 30.0;
            }
            if (*(char *)(*(int *)(iVar21 + 0x28) + 0xa8) != '\x01') {
              if (iVar31 < 2) {
                if (iVar31 != 1) goto code_r0x81061729;
                dVar49 = 12.0;
              }
              else {
                dVar49 = 8.0;
              }
            }
            dVar51 = *(double *)(iVar21 + 0x478);
            if (dVar51 < 0.0) {
              dVar51 = *(double *)(iVar21 + 0x470) / dVar49;
            }
            dVar36 = dVar36 + dVar51;
            *(double *)(iVar21 + 0x478) = dVar36;
            if (dVar36 < 1.0 / dVar49) {
              unnamed_function_13748
                        (iVar21 + 0x7c,*(int *)(iVar21 + 0x28),*(undefined4 *)(iVar21 + 0x40),param2
                        );
              goto code_r0x81061961;
            }
            *(undefined8 *)(iVar21 + 0x478) = 0;
          }
          else {
code_r0x81061729:
            *(undefined8 *)(iVar21 + 0x478) = 0xbff0000000000000;
          }
          if (*(char *)(iVar21 + 0x2d1) == '\0') {
            if (*(char *)(iVar21 + 0x238) == '\x01') {
              dVar49 = unnamed_function_741(*(undefined4 *)(iVar21 + 0x68));
              if (dVar49 <= 0.15) {
                uVar18 = *(undefined4 *)(iVar21 + 0x68);
                uStack_70 = 0;
                uStack_74 = 0x706d756a;
                cStack_69 = '\x04';
                unnamed_function_14067(&pppuStack_68,iVar21,&uStack_74);
                unnamed_function_732(uVar18,&pppuStack_68,0);
                if (uStack_60._3_1_ < '\0') {
                  unnamed_function_14769(pppuStack_68);
                }
                if (cStack_69 < '\0') {
                  unnamed_function_14769(uStack_74);
                }
              }
            }
            else {
              if (*(char *)(iVar21 + 0x239) == '\x01') {
                unnamed_function_742(&pppuStack_68,*(undefined4 *)(iVar21 + 0x68));
                dVar49 = unnamed_function_741(*(undefined4 *)(iVar21 + 0x68));
                if ((dVar49 <= 0.15) || (dVar49 == INFINITY)) {
code_r0x810618ba:
                  *(undefined1 *)(iVar21 + 0x239) = 0;
                }
                else if (*(int *)(iVar21 + 0x20c) != 0) {
                  iVar31 = unnamed_function_14745(0x1461e5);
                  if (iVar31 == 0) {
                    bVar6 = true;
                  }
                  else {
                    iVar23 = iStack_64;
                    ppppuVar4 = (undefined4 ****)pppuStack_68;
                    if (-1 < uStack_60._3_1_) {
                      iVar23 = (int)uStack_60._3_1_;
                      ppppuVar4 = &pppuStack_68;
                    }
                    iVar26 = (int)ppppuVar4 + iVar23;
                    iVar24 = iVar26;
                    if (iVar31 <= iVar23) {
                      param2_00 = (int)cRam001461e5;
                      param1_00 = ppppuVar4;
                      do {
                        iVar23 = unnamed_function_14742(param1_00,param2_00,iVar23 + (1 - iVar31));
                        iVar24 = iVar26;
                        if ((iVar23 == 0) ||
                           (iVar10 = unnamed_function_14743(iVar23,0x1461e5,iVar31), iVar24 = iVar23
                           , iVar10 == 0)) break;
                        param1_00 = (undefined4 ****)(iVar23 + 1);
                        iVar23 = iVar26 - (int)param1_00;
                        iVar24 = iVar26;
                      } while (iVar31 <= iVar23);
                    }
                    bVar6 = iVar24 != iVar26 && iVar24 - (int)ppppuVar4 != -1;
                  }
                  if (bVar6) goto code_r0x810618ba;
                }
                if (uStack_60._3_1_ < '\0') {
                  unnamed_function_14769(pppuStack_68);
                }
                if (*(char *)(iVar21 + 0x239) != '\0') goto code_r0x810618eb;
              }
              unnamed_function_14083(iVar21);
            }
          }
code_r0x810618eb:
          unnamed_function_758(*(undefined4 *)(iVar21 + 0x68),dVar36);
          if ((0 < *(int *)(iVar21 + 0x3c0)) || (*(int *)(*(int *)(iVar21 + 0x448) + 0xb8) != 0)) {
            unnamed_function_14342
                      (*(int *)(iVar21 + 0x448),dVar36,(uint)(*(int *)(iVar21 + 0x20c) != 0));
          }
          unnamed_function_14031(*(undefined4 *)(iVar21 + 0x78),dVar36);
          iVar31 = iVar21 + 0x7c;
          unnamed_function_13749
                    (iVar31,*(undefined4 *)(*(int *)(iVar21 + 0x68) + 0x18),param2,
                     *(undefined4 *)(iVar21 + 0x3c0));
          unnamed_function_13745(iVar31);
          unnamed_function_13748
                    (iVar31,*(undefined4 *)(iVar21 + 0x28),*(undefined4 *)(iVar21 + 0x40),param2);
        }
      }
code_r0x81061961:
      unnamed_function_7033(uVar22);
      piVar20 = piVar20 + 2;
      iVar19 = iVar19 + -8;
    } while (iVar19 != 0);
  }
  if (iVar13 != 0) {
    *(int *)(iVar13 + 0x40) = iVar28;
  }
  dVar36 = *(double *)(param1 + 10);
  *(double *)(param1 + 10) = param2 + dVar36;
  if ((0.15 <= param2 + dVar36) && (iVar14 != 0)) {
    uVar15 = unnamed_function_7032(&ppiStack_28,8);
    param1[10] = 0;
    param1[0xb] = 0;
    if (param1[2] == 0) {
      iVar28 = 0;
    }
    else {
      iVar19 = param1[2] << 3;
      piVar20 = (int *)(param1[1] + 4);
      iVar28 = 0;
      do {
        iVar21 = *piVar20;
        *(undefined1 *)(iVar21 + 0x44d) = 0;
        iVar31 = *(int *)(iVar21 + 0x40);
        dVar36 = *(double *)(iVar31 + 0x40) - *(double *)(iVar14 + 0x40);
        dVar49 = *(double *)(iVar31 + 0x30) - *(double *)(iVar14 + 0x30);
        dVar51 = *(double *)(iVar31 + 0x38) - *(double *)(iVar14 + 0x38);
        unnamed_function_14132(iVar21,dVar36 * dVar36 + dVar49 * dVar49 + dVar51 * dVar51,iVar13);
        if (*(char *)(iVar21 + 0x44c) == '\x01') {
          uVar22 = *(undefined4 *)(iVar21 + 0x40);
          iVar31 = 0;
          puVar11 = (undefined4 *)export::_Znwm(4);
          *puVar11 = uVar22;
          uVar25 = 1;
          iVar21 = 1;
          do {
            iVar23 = iVar21 * 4 + -4 >> 2;
            iVar21 = puVar11[iVar21 + -1];
            if ((*(char *)(iVar21 + 0x1f0) == '\x01') &&
               (iVar31 = iVar31 + (uint)((byte)(*(char *)(iVar21 + 0x10) - 3U) < 3),
               *(int *)(iVar21 + 0x28) != 0)) {
              iVar24 = iVar23 << 2;
              auVar42._0_4_ = iVar23 << 1;
              iVar26 = 0;
              uVar27 = 0;
              do {
                uVar22 = *(undefined4 *)(*(int *)(iVar21 + 0x24) + iVar26);
                uVar32 = iVar23 + uVar27;
                if (uVar25 == uVar32) {
                  uVar25 = uVar32 + 1;
                  if (0x3fffffff < uVar25) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar33 = auVar42._0_4_;
                  if (auVar42._0_4_ <= uVar25) {
                    uVar33 = uVar25;
                  }
                  uVar25 = 0x3fffffff;
                  if (uVar32 < 0x1fffffff) {
                    uVar25 = uVar33;
                  }
                  if (uVar25 == 0) {
                    puVar12 = (undefined4 *)0x0;
                  }
                  else {
                    if (0x3fffffff < uVar25) {
                      unnamed_function_197();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    puVar12 = (undefined4 *)export::_Znwm(uVar25 << 2);
                  }
                  *(undefined4 *)((int)puVar12 + iVar24) = uVar22;
                  if (iVar24 != 0) {
                    memory_copy(0,0,iVar24,puVar11,puVar12);
                  }
                  unnamed_function_14769(puVar11);
                  puVar11 = puVar12;
                }
                else {
                  *(undefined4 *)((int)puVar11 + iVar24) = uVar22;
                }
                iVar24 = iVar24 + 4;
                auVar42._0_4_ = auVar42._0_4_ + 2;
                iVar26 = iVar26 + 8;
                uVar27 = uVar27 + 1;
              } while (uVar27 < *(uint *)(iVar21 + 0x28));
              iVar23 = iVar23 + uVar27;
            }
            iVar21 = iVar23;
          } while (iVar23 != 0);
          if (puVar11 != (undefined4 *)0x0) {
            unnamed_function_14769(puVar11);
          }
          iVar28 = iVar31 + iVar28;
        }
        else if ((iVar13 != 0) && (*(char *)(iVar13 + 0x51) == '\x01')) {
          unnamed_function_755(*(undefined4 *)(iVar21 + 0x68));
        }
        piVar20 = piVar20 + 2;
        iVar19 = iVar19 + -8;
      } while (iVar19 != 0);
    }
    if (iVar13 != 0) {
      *(int *)(iVar13 + 0x48) = iVar28;
    }
    unnamed_function_7033(uVar15);
  }
  return;
}



/* F14132   WASM index 14132  Address 0x81061be8 */

void unnamed_function_14132(int param1,double param2,int param3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param3 == 0) {
    uVar3 = 1;
  }
  else if (*(char *)(param3 + 0xc) == '\x01') {
    uVar3 = (uint)*(byte *)(param1 + 0x24);
  }
  else {
    uVar3 = 1;
  }
  if (*(char *)(param1 + 0x498) == '\x01') {
    if (param2 < 784.0) {
      *(undefined1 *)(param1 + 0x498) = 0;
      goto code_r0x81061c53;
    }
    uVar4 = 1;
  }
  else if (1024.0 < param2) {
    *(undefined1 *)(param1 + 0x498) = 1;
    uVar4 = 1;
  }
  else {
code_r0x81061c53:
    if ((uVar3 & 1) == 0) {
      uVar4 = (uint)(0x17 < *(int *)(param1 + 0x20));
    }
    else {
      uVar4 = 0;
    }
  }
  unnamed_function_7479(*(undefined4 *)(param1 + 0x40),0);
  unnamed_function_753(*(undefined4 *)(param1 + 0x68),uVar4);
  uVar2 = 1;
  bVar1 = *(byte *)(param1 + 0x499);
  if (bVar1 == 1) {
    uVar5 = 1;
    uVar2 = 0;
    if (param2 < 100.0) goto code_r0x81061cba;
  }
  else if (144.0 < param2) {
code_r0x81061cba:
    *(undefined1 *)(param1 + 0x499) = uVar2;
    uVar5 = bVar1 ^ 1;
  }
  uVar4 = 0;
  if (((param3 != 0) && (uVar4 = 0, *(char *)(param3 + 0x51) == '\x01')) &&
     (uVar4 = uVar5, ((uVar5 | uVar3) & 1) == 0)) {
    uVar4 = (uint)(0 < *(int *)(param1 + 0x14));
  }
  unnamed_function_754(*(undefined4 *)(param1 + 0x68),uVar4);
  uVar2 = 1;
  bVar1 = *(byte *)(param1 + 0x49a);
  if (bVar1 == 1) {
    uVar2 = 0;
    if (225.0 <= param2) {
      uVar5 = 1;
      goto code_r0x81061d4d;
    }
  }
  else if (param2 <= 400.0) {
    uVar5 = 0;
    goto code_r0x81061d4d;
  }
  *(undefined1 *)(param1 + 0x49a) = uVar2;
  uVar5 = bVar1 ^ 1;
code_r0x81061d4d:
  unnamed_function_7503(*(undefined4 *)(param1 + 0x40),uVar5);
  return;
}



/* F14133   WASM index 14133  Address 0x81061d5b */

undefined4 unnamed_function_14133(int param1)

{
  return *(undefined4 *)(param1 + 0x40);
}



/* F14134   WASM index 14134  Address 0x81061d63 */

void unnamed_function_14134(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  int aiStack_10 [4];
  
  param1_00 = *param1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136c62,aiStack_10);
  unnamed_function_192(param1_00);
  return;
}



/* F14135   WASM index 14135  Address 0x81061da2 */

int * unnamed_function_14135(int *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param1[8];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[9] != 0) {
      iVar2 = param1[9] << 3;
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
      iVar2 = param1[8];
    }
    param1[9] = iVar1 - iVar2 >> 3;
    unnamed_function_14769(iVar2);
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
  return param1;
}



/* F14136   WASM index 14136  Address 0x81061ef4 */

int unnamed_function_14136(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x20);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x24) != 0) {
      iVar3 = *(int *)(param1 + 0x24) << 3;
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
      iVar3 = *(int *)(param1 + 0x20);
    }
    *(int *)(param1 + 0x24) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar1 = *(int *)(param1 + 0x14);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar3 = *(int *)(param1 + 0x18) << 3;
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
      iVar3 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F14137   WASM index 14137  Address 0x8106209b */

int unnamed_function_14137(int param1)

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
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x1c);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x20) != 0) {
      iVar3 = *(int *)(param1 + 0x20) << 3;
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
      iVar3 = *(int *)(param1 + 0x1c);
    }
    *(int *)(param1 + 0x20) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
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
      iVar3 = *(int *)(param1 + 0xc) << 3;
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
      iVar3 = *(int *)(param1 + 8);
    }
    *(int *)(param1 + 0xc) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  return param1;
}



/* F14138   WASM index 14138  Address 0x810622ec */

void unnamed_function_14138(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = *(int *)(*piVar2 + 0x114);
  if (iVar3 != 0) {
    iStack_8 = piVar2[1];
    piStack_4 = (int *)piVar2[2];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    unnamed_function_3672(iVar3,&iStack_8);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  unnamed_function_192(piVar2 + 3);
  return;
}



/* F14139   WASM index 14139  Address 0x810623a4 */

undefined8 * unnamed_function_14139(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x20);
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
  if (-1 < *(char *)((int)param1 + 0x1f)) {
    *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
    *(undefined8 *)((int)puVar1 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((undefined8 *)((int)puVar1 + 0x14),*(undefined4 *)((int)param1 + 0x14),
             *(undefined4 *)(param1 + 3));
  return puVar1;
}



/* F14140   WASM index 14140  Address 0x8106243e */

void unnamed_function_14140(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F14141   WASM index 14141  Address 0x81062511 */

void unnamed_function_14141(int *param1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 **param1_00;
  undefined4 *puVar6;
  uint uVar7;
  double dVar8;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param1;
  if ((*(int *)(iVar3 + 0x10) != 0) &&
     (iVar4 = *(int *)(*(int *)(iVar3 + 0x10) + 0x114), iVar4 != 0)) {
    unnamed_function_3675(apuStack_28,iVar4);
    iVar4 = unnamed_function_7010(apuStack_28);
    if (iVar4 == 0) {
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piStack_4[2];
        if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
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
    }
    else {
      uStack_2c = 5;
      uStack_30 = 0x13c3f0;
      uStack_38 = 0x50013c3f0;
      pcVar2 = (char *)unnamed_function_7014(apuStack_28,&uStack_38);
      dVar8 = *(double *)(pcVar2 + 8);
      cVar1 = *pcVar2;
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piStack_4[2];
        if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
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
      if (((byte)(cVar1 - 1U) < 2 && dVar8 != 0.0) &&
         (dVar8 = import::h::now(), dVar8 - *(double *)(iVar3 + 8) <= 15000.0)) {
        uVar5 = *(undefined4 *)(iVar3 + 0x14);
        iVar3 = *(int *)(iVar3 + 0x18);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iStack_1c = 0x1d6f10;
        uStack_20 = 0x3881;
        apuStack_28[0] = (undefined4 *)export::_Znwm(8);
        apuStack_28[0][1] = iVar3;
        *apuStack_28[0] = uVar5;
        param1_00 = apuStack_28;
        unnamed_function_6984(param1_00,500.0);
        uVar7 = *(uint *)(iStack_1c + 4);
        goto joined_r0x8106271e;
      }
    }
  }
  unnamed_function_192(iVar3);
  param1_00 = *(undefined4 ***)(iVar3 + 0x14);
  param1_00[2] = (undefined4 *)0x0;
  puVar6 = param1_00[3];
  param1_00[3] = (undefined4 *)0x1743cc;
  uVar7 = puVar6[1];
joined_r0x8106271e:
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*param1_00);
  }
  return;
}



/* F14142   WASM index 14142  Address 0x8106285d */

undefined4 * unnamed_function_14142(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F14143   WASM index 14143  Address 0x810628bc */

void unnamed_function_14143(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x18);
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



/* F14144   WASM index 14144  Address 0x81062976 */

/* WARNING: Removing unreachable block (ram,0x81064b9c) */
/* WARNING: Removing unreachable block (ram,0x81064ba5) */
/* WARNING: Removing unreachable block (ram,0x81064bc5) */
/* WARNING: Removing unreachable block (ram,0x81064bc3) */
/* WARNING: Removing unreachable block (ram,0x81064bd3) */
/* WARNING: Removing unreachable block (ram,0x81064bf9) */
/* WARNING: Removing unreachable block (ram,0x81064bf7) */
/* WARNING: Removing unreachable block (ram,0x81064c07) */
/* WARNING: Removing unreachable block (ram,0x81064c18) */
/* WARNING: Removing unreachable block (ram,0x81064b5e) */
/* WARNING: Removing unreachable block (ram,0x81064b28) */
/* WARNING: Removing unreachable block (ram,0x81064c35) */
/* WARNING: Removing unreachable block (ram,0x81064b1d) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_14144(uint *param1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 ******ppppppuVar11;
  char cVar12;
  undefined1 auVar13 [4];
  byte bVar14;
  undefined1 uVar15;
  undefined4 in_register_20000004;
  undefined8 uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  double dVar23;
  longlong lVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
  uint uVar29;
  int *piVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int *piVar41;
  int *piVar42;
  int *piVar43;
  undefined1 (*param2) [16];
  int iVar44;
  undefined1 param2_00 [4];
  int iVar45;
  int iVar46;
  undefined4 *puVar47;
  undefined4 *puVar48;
  undefined8 *******param2_01;
  int iVar49;
  undefined4 *puVar50;
  int iVar51;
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
  uint *apuStack_2e8 [2];
  undefined4 uStack_2e0;
  int iStack_2dc;
  uint uStack_2d8;
  uint uStack_2d4;
  uint uStack_2d0;
  uint uStack_2cc;
  undefined1 uStack_2c8;
  undefined1 auStack_2c0 [16];
  uint uStack_2b0;
  int *piStack_2ac;
  uint uStack_2a8;
  int *piStack_2a4;
  uint uStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  uint uStack_290;
  uint uStack_28c;
  undefined2 uStack_288;
  undefined1 uStack_286;
  undefined1 auStack_284 [16];
  undefined8 uStack_274;
  undefined1 (*apauStack_268 [2]) [16];
  undefined4 uStack_260;
  int iStack_25c;
  undefined1 *puStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  int *piStack_24c;
  int iStack_248;
  int iStack_244;
  undefined4 uStack_240;
  undefined8 ******ppppppuStack_23c;
  int *piStack_238;
  undefined4 *apuStack_234 [2];
  undefined4 uStack_22c;
  int iStack_228;
  undefined4 *apuStack_224 [2];
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 *apuStack_214 [2];
  undefined4 uStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 ******ppppppuStack_1e4;
  undefined4 *puStack_1e0;
  char cStack_1d9;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [8];
  int iStack_1c0;
  int *piStack_1bc;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [4];
  undefined1 auStack_1ac [12];
  undefined1 auStack_1a0 [8];
  int iStack_198;
  int *piStack_194;
  undefined8 uStack_190;
  undefined8 uStack_184;
  int iStack_17c;
  undefined8 uStack_178;
  int iStack_170;
  undefined8 uStack_16c;
  int iStack_164;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  uint *puStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  int iStack_11c;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  uint uStack_c8;
  int *piStack_c4;
  uint uStack_c0;
  int *piStack_bc;
  uint uStack_b8;
  int *piStack_b4;
  undefined8 uStack_ac;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [2];
  undefined1 uStack_76;
  undefined1 auStack_75 [5];
  int *piStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  uint uStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  byte bStack_18;
  undefined1 auStack_14 [8];
  undefined8 uStack_c;
  byte bStack_4;
  
  uVar20 = 0;
  iVar45 = 0;
  if (*(char *)param1[1] == '\0') {
    unnamed_function_192(param1 + 0xf);
    return;
  }
  uVar25 = *param1;
  if (*(uint *)(uVar25 + 0x1e0) != param1[0xe]) {
code_r0x810629c2:
    unnamed_function_192(param1 + 0xf);
    return;
  }
  iVar17 = unnamed_function_7010(uVar25 + 0x1b8);
  if (iVar17 == 0) goto code_r0x810629c2;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = auStack_64._4_8_;
  _auStack_68 = auVar8 << 0x40;
  _auStack_78 = ZEXT816(0);
  _auStack_88 = ZEXT816(0);
  unnamed_function_240(uVar25 + 0x1b8,auStack_88);
  uVar18 = auStack_64._0_4_;
  if (((int *)auStack_64._0_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,auStack_64._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar17 = *(int *)(uVar18 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar18 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,uVar18);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar28 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar17 = piStack_6c[1], piStack_6c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar17 = piVar28[2];
    if ((iVar17 == 0) || (piVar28[2] = iVar17 + -1, iVar17 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar28);
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  uVar18 = auStack_75._1_4_;
  if (((int *)auStack_75._1_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_75._1_4_ + 4), *(int *)(auStack_75._1_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,auStack_75._1_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_75._1_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar17 = *(int *)(uVar18 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar18 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,uVar18);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  param2 = (undefined1 (*) [16])(param1 + 4);
  unnamed_function_241(uVar25 + 0x420,param2);
  bVar1 = *(byte *)(uVar25 + 0x1b0);
  uStack_a4 = 0;
  uStack_ac = 0;
  uVar26 = *(uint *)(uVar25 + 0x1a8);
  if (uVar26 != 0) {
    if (0x3fffffff < uVar26) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar19 = *(undefined4 *)(uVar25 + 0x1a4);
    iVar17 = uVar26 << 2;
    uVar18 = export::_Znwm(iVar17);
    if (iVar17 != 0) {
      memory_copy(0,0,iVar17,uVar19,uVar18);
    }
    uStack_ac = CONCAT44(uVar26,uVar18);
    uStack_a4 = uVar26;
  }
  *(undefined1 *)(uVar25 + 0x1b0) = 0;
  *(undefined4 *)(uVar25 + 0x1a8) = 0;
  uVar26 = *(int *)(uVar25 + 0x168) + 1;
  *(uint *)(uVar25 + 0x168) = uVar26;
  unnamed_function_4370(auStack_d8,param2,0);
  uStack_dc = 5;
  uStack_e0 = 0x138b82;
  uStack_2f0 = 0x500138b82;
  uVar18 = unnamed_function_7014(param2,&uStack_2f0);
  iVar17 = unnamed_function_7010(uVar18);
  if (iVar17 != 0) {
    uVar19 = unnamed_function_7012(uVar18,0);
    iVar17 = unnamed_function_7010(uVar19);
    if (iVar17 != 0) {
      uVar19 = unnamed_function_7012(uVar18,0);
      uStack_e4 = 2;
      uStack_e8 = 0x146670;
      uStack_2f8 = 0x200146670;
      uVar19 = unnamed_function_7014(uVar19,&uStack_2f8);
      dVar23 = unnamed_function_5753(uVar19);
      if (0.0 < dVar23) {
        uVar20 = unnamed_function_7012(uVar18,0);
        uStack_ec = 2;
        uStack_f0 = 0x146670;
        uStack_300 = 0x200146670;
        uVar20 = unnamed_function_7014(uVar20,&uStack_300);
        uVar20 = unnamed_function_4610(uVar20);
      }
    }
  }
  *(undefined4 *)(uVar25 + 0x2f0) = uVar20;
  auStack_118 = *(undefined1 (*) [16])(uVar25 + 0x170);
  uStack_108 = *(undefined4 *)(uVar25 + 0x180);
  piStack_104 = *(int **)(uVar25 + 0x184);
  if (piStack_104 != (int *)0x0) {
    piStack_104[1] = piStack_104[1] + 1;
  }
  uStack_100 = *(undefined4 *)(uVar25 + 0x188);
  piStack_fc = *(int **)(uVar25 + 0x18c);
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  uStack_f8 = *(undefined4 *)(uVar25 + 400);
  piStack_f4 = *(int **)(uVar25 + 0x194);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  unnamed_function_241(uVar25 + 0x170,auStack_d8);
  if (*(char *)(uVar25 + 0x164) == '\x01') {
    iVar17 = unnamed_function_7010(auStack_118);
    if ((iVar17 != 0) && (iVar17 = unnamed_function_7010(auStack_d8), iVar17 != 0)) {
      auStack_1d8._0_8_ = 0x600000000;
      auStack_1d8._0_4_ = 0x1377d7;
      uStack_308 = auStack_1d8._0_8_;
      uVar20 = unnamed_function_7014(auStack_118,&uStack_308);
      uStack_154 = 0x600137fa5;
      uStack_310 = 0x600137fa5;
      uVar20 = unnamed_function_7014(uVar20,&uStack_310);
      uStack_160 = 0x6001377d7;
      uStack_318 = 0x6001377d7;
      uVar18 = unnamed_function_7014(auStack_d8,&uStack_318);
      uStack_16c = 0x600137fa5;
      uStack_320 = 0x600137fa5;
      uVar18 = unnamed_function_7014(uVar18,&uStack_320);
      iVar17 = unnamed_function_5759(uVar20,uVar18);
      if (iVar17 != 0) {
        uStack_178 = 0x600132d10;
        uStack_328 = 0x600132d10;
        uVar20 = unnamed_function_7014(auStack_118,&uStack_328);
        uStack_184 = 0x600132d10;
        uStack_330 = 0x600132d10;
        uVar18 = unnamed_function_7014(auStack_d8,&uStack_330);
        iVar17 = unnamed_function_5759(uVar20,uVar18);
        if (iVar17 != 0) {
          puStack_1e0 = (undefined4 *)0x5;
          ppppppuStack_1e4 = (undefined8 ******)0x142f94;
          uStack_338 = 0x500142f94;
          uVar20 = unnamed_function_7014(auStack_118,&uStack_338);
          uStack_90 = 0x500142f94;
          uStack_340 = 0x500142f94;
          uVar18 = unnamed_function_7014(auStack_d8,&uStack_340);
          iVar17 = unnamed_function_5759(uVar20,uVar18);
          if (iVar17 != 0) {
            uStack_94 = 6;
            uStack_98 = 0x134822;
            uStack_348 = 0x600134822;
            uVar20 = unnamed_function_7014(auStack_118,&uStack_348);
            unnamed_function_7024(auStack_88,uVar20);
            uStack_9c = 6;
            uStack_a0 = 0x134822;
            uStack_350 = 0x600134822;
            uVar20 = unnamed_function_7014(auStack_d8,&uStack_350);
            unnamed_function_7024(auStack_1b0,uVar20);
            bVar2 = false;
            cVar12 = auStack_84[7];
            iVar44 = (int)auStack_84[7];
            iVar17 = auStack_84._0_4_;
            if (-1 < iVar44) {
              iVar17 = iVar44;
            }
            iVar49 = (int)auStack_1ac[7];
            iVar51 = auStack_1ac._0_4_;
            if (-1 < iVar49) {
              iVar51 = iVar49;
            }
            if (iVar17 == iVar51) {
              auVar13 = auStack_88;
              if (-1 < iVar44) {
                auVar13 = (undefined1  [4])auStack_88;
              }
              param2_00 = auStack_1b0;
              if (-1 < iVar49) {
                param2_00 = (undefined1  [4])auStack_1b0;
              }
              iVar17 = unnamed_function_14743(auVar13,param2_00,iVar17);
              bVar2 = iVar17 == 0;
            }
            if (iVar49 < 0) {
              unnamed_function_14769(auStack_1b0);
              cVar12 = auStack_84[7];
            }
            if (cVar12 < '\0') {
              unnamed_function_14769(auStack_88);
            }
            if (bVar2) {
              uStack_14c = 0;
              uStack_154 = 0;
              uStack_158 = 0;
              uStack_160 = 0;
              unnamed_function_14148(auStack_118,&uStack_154);
              unnamed_function_14148(auStack_d8,&uStack_160);
              iStack_164 = 0;
              uStack_16c = 0;
              if (uStack_154._4_4_ == 0) {
                piVar30 = (int *)0x0;
              }
              else {
                piVar41 = (int *)uStack_154 + uStack_154._4_4_ * 0xe;
                piVar30 = (int *)0x0;
                piVar28 = (int *)uStack_154;
                do {
                  if (iVar45 != 0) {
                    iVar17 = 0;
                    iVar44 = (int)*(char *)((int)piVar28 + 0xb);
                    piVar43 = (int *)*piVar28;
                    if (-1 < iVar44) {
                      piVar43 = piVar28;
                    }
                    iVar51 = piVar28[1];
                    if (-1 < iVar44) {
                      iVar51 = iVar44;
                    }
                    do {
                      puVar21 = (undefined4 *)(iVar17 + (int)piVar30);
                      iVar49 = (int)*(char *)((int)puVar21 + 0xb);
                      iVar44 = puVar21[1];
                      if (-1 < iVar49) {
                        iVar44 = iVar49;
                      }
                      if (iVar51 == iVar44) {
                        puVar47 = (undefined4 *)*puVar21;
                        if (-1 < iVar49) {
                          puVar47 = puVar21;
                        }
                        iVar44 = unnamed_function_14743(puVar47,piVar43,iVar51);
                        if (iVar44 == 0) goto code_r0x81063849;
                      }
                      iVar17 = iVar17 + 0xc;
                    } while (iVar45 * 0xc != iVar17);
                  }
                  auVar13 = (undefined1  [4])(piVar30 + iVar45 * 3);
                  auStack_1b0 = auVar13;
                  auStack_84._4_4_ = &uStack_16c;
                  auStack_84._0_4_ = piVar28;
                  auStack_88 = (undefined1  [4])auStack_1b0;
                  if (iStack_164 == iVar45) {
                    unnamed_function_174(auStack_88);
                  }
                  else {
                    if (*(char *)((int)piVar28 + 0xb) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (auVar13,*piVar28,piVar28[1]);
                      auVar13 = auStack_1b0;
                    }
                    else {
                      *(int *)((int)auVar13 + 8) = piVar28[2];
                      *(undefined8 *)auVar13 = *(undefined8 *)piVar28;
                    }
                    auStack_1b0 = (undefined1  [4])((int)auVar13 + 0xc);
                  }
                  iVar45 = ((int)auStack_1b0 - (int)(int *)uStack_16c) / 0xc;
                  uStack_16c = CONCAT44(iVar45,(int *)uStack_16c);
                  piVar30 = (int *)uStack_16c;
code_r0x81063849:
                  piVar28 = piVar28 + 0xe;
                } while (piVar41 != piVar28);
              }
              if (uStack_160._4_4_ != 0) {
                piVar41 = (int *)uStack_160 + uStack_160._4_4_ * 0xe;
                piVar28 = (int *)uStack_160;
                do {
                  if (iVar45 != 0) {
                    iVar17 = 0;
                    iVar44 = (int)*(char *)((int)piVar28 + 0xb);
                    piVar43 = (int *)*piVar28;
                    if (-1 < iVar44) {
                      piVar43 = piVar28;
                    }
                    iVar51 = piVar28[1];
                    if (-1 < iVar44) {
                      iVar51 = iVar44;
                    }
                    do {
                      puVar21 = (undefined4 *)(iVar17 + (int)piVar30);
                      iVar49 = (int)*(char *)((int)puVar21 + 0xb);
                      iVar44 = puVar21[1];
                      if (-1 < iVar49) {
                        iVar44 = iVar49;
                      }
                      if (iVar51 == iVar44) {
                        puVar47 = (undefined4 *)*puVar21;
                        if (-1 < iVar49) {
                          puVar47 = puVar21;
                        }
                        iVar44 = unnamed_function_14743(puVar47,piVar43,iVar51);
                        if (iVar44 == 0) goto code_r0x810639a2;
                      }
                      iVar17 = iVar17 + 0xc;
                    } while (iVar45 * 0xc != iVar17);
                  }
                  auVar13 = (undefined1  [4])(piVar30 + iVar45 * 3);
                  auStack_1b0 = auVar13;
                  auStack_84._4_4_ = &uStack_16c;
                  auStack_84._0_4_ = piVar28;
                  auStack_88 = (undefined1  [4])auStack_1b0;
                  if (iStack_164 == iVar45) {
                    unnamed_function_174(auStack_88);
                  }
                  else {
                    if (*(char *)((int)piVar28 + 0xb) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (auVar13,*piVar28,piVar28[1]);
                      auVar13 = auStack_1b0;
                    }
                    else {
                      *(int *)((int)auVar13 + 8) = piVar28[2];
                      *(undefined8 *)auVar13 = *(undefined8 *)piVar28;
                    }
                    auStack_1b0 = (undefined1  [4])((int)auVar13 + 0xc);
                  }
                  iVar45 = ((int)auStack_1b0 - (int)(int *)uStack_16c) / 0xc;
                  uStack_16c = CONCAT44(iVar45,(int *)uStack_16c);
                  piVar30 = (int *)uStack_16c;
code_r0x810639a2:
                  piVar28 = piVar28 + 0xe;
                } while (piVar28 != piVar41);
              }
              uVar15 = 0;
              iStack_170 = 0;
              uStack_178 = 0;
              iStack_17c = 0;
              uStack_184 = 0;
              if (iVar45 != 0) {
                piVar28 = piVar30 + iVar45 * 3;
                do {
                  if (uStack_154._4_4_ != 0) {
                    iVar44 = uStack_154._4_4_ * 0x38;
                    iVar45 = (int)(int *)uStack_154;
                    iVar17 = 0;
                    iVar51 = (int)*(char *)((int)piVar30 + 0xb);
                    piVar41 = (int *)*piVar30;
                    if (-1 < iVar51) {
                      piVar41 = piVar30;
                    }
                    iVar49 = piVar30[1];
                    if (-1 < iVar51) {
                      iVar49 = iVar51;
                    }
                    do {
                      piVar43 = (int *)(iVar17 + iVar45);
                      iVar46 = (int)*(char *)((int)piVar43 + 0xb);
                      iVar51 = piVar43[1];
                      if (-1 < iVar46) {
                        iVar51 = iVar46;
                      }
                      if (iVar51 == iVar49) {
                        piVar42 = (int *)*piVar43;
                        if (-1 < iVar46) {
                          piVar42 = piVar43;
                        }
                        iVar51 = unnamed_function_14743(piVar42,piVar41,iVar49);
                        if (iVar51 == 0) {
                          _auStack_1b0 = *(undefined1 (*) [16])(piVar43 + 4);
                          iVar45 = piVar43[9];
                          auStack_1a0 = *(undefined1 (*) [8])(piVar43 + 8);
                          if (iVar45 != 0) {
                            *(int *)(iVar45 + 4) = *(int *)(iVar45 + 4) + 1;
                          }
                          iStack_198 = piVar43[10];
                          piStack_194 = (int *)piVar43[0xb];
                          if (piStack_194 != (int *)0x0) {
                            *(int *)((int)piStack_194 + 4) = *(int *)((int)piStack_194 + 4) + 1;
                          }
                          iVar45 = piVar43[0xd];
                          uStack_190 = *(undefined8 *)(piVar43 + 0xc);
                          if (iVar45 != 0) {
                            *(int *)(iVar45 + 4) = *(int *)(iVar45 + 4) + 1;
                          }
                          goto code_r0x81063b7a;
                        }
                      }
                      iVar17 = iVar17 + 0x38;
                    } while (iVar44 != iVar17);
                  }
                  uStack_190 = 0;
                  _auStack_1a0 = ZEXT816(0);
                  _auStack_1b0 = ZEXT816(0);
code_r0x81063b7a:
                  if (uStack_160._4_4_ != 0) {
                    iVar44 = uStack_160._4_4_ * 0x38;
                    iVar45 = (int)(int *)uStack_160;
                    iVar17 = 0;
                    iVar51 = (int)*(char *)((int)piVar30 + 0xb);
                    piVar41 = (int *)*piVar30;
                    if (-1 < iVar51) {
                      piVar41 = piVar30;
                    }
                    iVar49 = piVar30[1];
                    if (-1 < iVar51) {
                      iVar49 = iVar51;
                    }
                    do {
                      piVar43 = (int *)(iVar17 + iVar45);
                      iVar46 = (int)*(char *)((int)piVar43 + 0xb);
                      iVar51 = piVar43[1];
                      if (-1 < iVar46) {
                        iVar51 = iVar46;
                      }
                      if (iVar51 == iVar49) {
                        piVar42 = (int *)*piVar43;
                        if (-1 < iVar46) {
                          piVar42 = piVar43;
                        }
                        iVar51 = unnamed_function_14743(piVar42,piVar41,iVar49);
                        if (iVar51 == 0) {
                          auStack_1d8 = *(undefined1 (*) [16])(piVar43 + 4);
                          iVar45 = piVar43[9];
                          auStack_1c8 = *(undefined1 (*) [8])(piVar43 + 8);
                          if (iVar45 != 0) {
                            *(int *)(iVar45 + 4) = *(int *)(iVar45 + 4) + 1;
                          }
                          iStack_1c0 = piVar43[10];
                          piStack_1bc = (int *)piVar43[0xb];
                          if (piStack_1bc != (int *)0x0) {
                            *(int *)((int)piStack_1bc + 4) = *(int *)((int)piStack_1bc + 4) + 1;
                          }
                          iVar45 = piVar43[0xd];
                          uStack_1b8 = *(undefined8 *)(piVar43 + 0xc);
                          if (iVar45 != 0) {
                            *(int *)(iVar45 + 4) = *(int *)(iVar45 + 4) + 1;
                          }
                          goto code_r0x81063ce0;
                        }
                      }
                      iVar17 = iVar17 + 0x38;
                    } while (iVar44 != iVar17);
                  }
                  uStack_1b8 = 0;
                  _auStack_1c8 = ZEXT816(0);
                  auStack_1d8 = ZEXT816(0);
code_r0x81063ce0:
                  unnamed_function_7024(auStack_88,auStack_1b0);
                  unnamed_function_7024(&ppppppuStack_1e4,auStack_1d8);
                  bVar2 = false;
                  cVar12 = auStack_84[7];
                  puVar47 = (undefined4 *)(int)auStack_84[7];
                  puVar21 = (undefined4 *)auStack_84._0_4_;
                  if (-1 < (int)puVar47) {
                    puVar21 = puVar47;
                  }
                  puVar50 = (undefined4 *)(int)cStack_1d9;
                  puVar48 = puStack_1e0;
                  if (-1 < (int)puVar50) {
                    puVar48 = puVar50;
                  }
                  if (puVar21 == puVar48) {
                    auVar13 = auStack_88;
                    if (-1 < (int)puVar47) {
                      auVar13 = (undefined1  [4])auStack_88;
                    }
                    param2_01 = (undefined8 *******)ppppppuStack_1e4;
                    if (-1 < (int)puVar50) {
                      param2_01 = &ppppppuStack_1e4;
                    }
                    iVar45 = unnamed_function_14743(auVar13,param2_01,puVar21);
                    bVar2 = iVar45 == 0;
                  }
                  if ((int)puVar50 < 0) {
                    unnamed_function_14769(ppppppuStack_1e4);
                    cVar12 = auStack_84[7];
                  }
                  if (cVar12 < '\0') {
                    unnamed_function_14769(auStack_88);
                  }
                  if (bVar2) goto code_r0x810641bc;
                  ppppppuStack_1e4 =
                       (undefined8 ******)((int)(int *)uStack_184 + uStack_184._4_4_ * 0xc);
                  auStack_84._4_4_ = &uStack_184;
                  auStack_84._0_4_ = piVar30;
                  auStack_88 = (undefined1  [4])&ppppppuStack_1e4;
                  if (uStack_184._4_4_ == iStack_17c) {
                    unnamed_function_174(auStack_88);
                  }
                  else {
                    if (*(char *)((int)piVar30 + 0xb) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (ppppppuStack_1e4,*piVar30,piVar30[1]);
                    }
                    else {
                      ((undefined8 *******)ppppppuStack_1e4)[2] = (undefined8 ******)piVar30[2];
                      *(undefined8 *)ppppppuStack_1e4 = *(undefined8 *)piVar30;
                    }
                    ppppppuStack_1e4 = ppppppuStack_1e4 + 3;
                  }
                  uStack_184 = CONCAT44(((int)ppppppuStack_1e4 - (int)(int *)uStack_184) / 0xc,
                                        (int *)uStack_184);
                  cVar12 = *(char *)((int)piVar30 + 0xb);
                  iVar17 = (int)cVar12;
                  iVar45 = piVar30[1];
                  if (-1 < iVar17) {
                    iVar45 = iVar17;
                  }
                  if (iVar45 == 6) {
                    piVar41 = (int *)*piVar30;
                    if (-1 < iVar17) {
                      piVar41 = piVar30;
                    }
                    if (*piVar41 != 0x70616577 || (short)piVar41[1] != 0x6e6f)
                    goto code_r0x81063ee6;
                    cVar12 = *(char *)(uVar25 + 0x308);
                    if (cVar12 == '\x01') {
                      unnamed_function_241(uVar25 + 0x310,auStack_1d8);
                    }
                    if (0 < *(int *)(uVar25 + 0x3c0)) {
                      unnamed_function_241(uVar25 + 0x3f8,auStack_1d8);
                      cVar12 = '\x01';
                    }
                    if (*(char *)(uVar25 + 0x390) == '\0') {
                      if (*(char *)(uVar25 + 0x339) != '\0') goto code_r0x81063f21;
                      if (cVar12 == '\0') {
                        cVar12 = *(char *)((int)piVar30 + 0xb);
                        goto code_r0x81063ee6;
                      }
                      uVar15 = 1;
                    }
                    else {
                      unnamed_function_241(uVar25 + 0x398,auStack_1d8);
                      if (*(char *)(uVar25 + 0x339) == '\x01') {
code_r0x81063f21:
                        unnamed_function_241(uVar25 + 0x368,auStack_1d8);
                        uVar15 = 1;
                      }
                      else {
                        uVar15 = 1;
                      }
                    }
                  }
                  else {
code_r0x81063ee6:
                    if (cVar12 < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (auStack_88,*piVar30,piVar30[1]);
                    }
                    else {
                      auStack_84._4_4_ = piVar30[2];
                      _auStack_88 = *(undefined8 *)piVar30;
                    }
                    _auStack_78 = auStack_1d8;
                    if (auStack_1c8._4_4_ != 0) {
                      *(int *)(auStack_1c8._4_4_ + 4) = *(int *)(auStack_1c8._4_4_ + 4) + 1;
                    }
                    _auStack_68 = _auStack_1c8;
                    if (piStack_1bc != (int *)0x0) {
                      *(int *)((int)piStack_1bc + 4) = *(int *)((int)piStack_1bc + 4) + 1;
                    }
                    uStack_58 = (uint)uStack_1b8;
                    piStack_54 = uStack_1b8._4_4_;
                    if (uStack_1b8._4_4_ != (int *)0x0) {
                      uStack_1b8._4_4_[1] = uStack_1b8._4_4_[1] + 1;
                    }
                    if (uStack_178._4_4_ == iStack_170) {
                      puVar22 = (undefined8 *)unnamed_function_9165(&uStack_178,auStack_88);
                    }
                    else {
                      puVar22 = (undefined8 *)((int)(int *)uStack_178 + uStack_178._4_4_ * 0x38);
                      *(undefined4 *)(puVar22 + 1) = auStack_84._4_4_;
                      *puVar22 = _auStack_88;
                      _auStack_88 = ZEXT812(0);
                      *(undefined1 (*) [16])(puVar22 + 2) = auStack_1d8;
                      *(undefined1 (*) [16])(puVar22 + 4) = _auStack_1c8;
                      _auStack_68 = ZEXT816(0);
                      *(int **)((int)puVar22 + 0x34) = uStack_1b8._4_4_;
                      *(uint *)(puVar22 + 6) = (uint)uStack_1b8;
                      piStack_54 = (int *)0x0;
                      uStack_58 = 0;
                      puVar22 = puVar22 + 7;
                    }
                    piVar41 = piStack_54;
                    uStack_178 = CONCAT44(((int)puVar22 - (int)(int *)uStack_178) / 0x38,
                                          (int *)uStack_178);
                    if ((piStack_54 != (int *)0x0) &&
                       (iVar45 = piStack_54[1], piStack_54[1] = iVar45 + -1, iVar45 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
                      iVar45 = piVar41[2];
                      if ((iVar45 == 0) || (piVar41[2] = iVar45 + -1, iVar45 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(piVar41);
                      }
                    }
                    uVar20 = auStack_64._8_4_;
                    if (((int *)auStack_64._8_4_ != (int *)0x0) &&
                       (iVar45 = *(int *)(auStack_64._8_4_ + 4),
                       *(int *)(auStack_64._8_4_ + 4) = iVar45 + -1, iVar45 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))
                                (auStack_64._8_4_);
                      iVar45 = *(int *)(uVar20 + 8);
                      if ((iVar45 == 0) || (*(int *)(uVar20 + 8) = iVar45 + -1, iVar45 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar20);
                      }
                    }
                    uVar20 = auStack_64._0_4_;
                    if (((int *)auStack_64._0_4_ != (int *)0x0) &&
                       (iVar45 = *(int *)(auStack_64._0_4_ + 4),
                       *(int *)(auStack_64._0_4_ + 4) = iVar45 + -1, iVar45 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))
                                (auStack_64._0_4_);
                      iVar45 = *(int *)(uVar20 + 8);
                      if ((iVar45 == 0) || (*(int *)(uVar20 + 8) = iVar45 + -1, iVar45 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar20);
                      }
                    }
                    if (auStack_84[7] < '\0') {
                      unnamed_function_14769(auStack_88);
                    }
                  }
code_r0x810641bc:
                  piVar41 = uStack_1b8._4_4_;
                  if ((uStack_1b8._4_4_ != (int *)0x0) &&
                     (iVar45 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar45 + -1, iVar45 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_)
                    ;
                    iVar45 = piVar41[2];
                    if ((iVar45 == 0) || (piVar41[2] = iVar45 + -1, iVar45 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(piVar41);
                    }
                  }
                  piVar41 = piStack_1bc;
                  if ((piStack_1bc != (int *)0x0) &&
                     (iVar45 = piStack_1bc[1], piStack_1bc[1] = iVar45 + -1, iVar45 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
                    iVar45 = piVar41[2];
                    if ((iVar45 == 0) || (piVar41[2] = iVar45 + -1, iVar45 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(piVar41);
                    }
                  }
                  uVar20 = auStack_1c8._4_4_;
                  if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
                     (iVar45 = *(int *)(auStack_1c8._4_4_ + 4),
                     *(int *)(auStack_1c8._4_4_ + 4) = iVar45 + -1, iVar45 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))
                              (auStack_1c8._4_4_);
                    iVar45 = *(int *)(uVar20 + 8);
                    if ((iVar45 == 0) || (*(int *)(uVar20 + 8) = iVar45 + -1, iVar45 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar20);
                    }
                  }
                  piVar41 = uStack_190._4_4_;
                  if ((uStack_190._4_4_ != (int *)0x0) &&
                     (iVar45 = uStack_190._4_4_[1], uStack_190._4_4_[1] = iVar45 + -1, iVar45 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*uStack_190._4_4_ + 8) * 4))(uStack_190._4_4_)
                    ;
                    iVar45 = piVar41[2];
                    if ((iVar45 == 0) || (piVar41[2] = iVar45 + -1, iVar45 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(piVar41);
                    }
                  }
                  piVar41 = piStack_194;
                  if ((piStack_194 != (int *)0x0) &&
                     (iVar45 = piStack_194[1], piStack_194[1] = iVar45 + -1, iVar45 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
                    iVar45 = piVar41[2];
                    if ((iVar45 == 0) || (piVar41[2] = iVar45 + -1, iVar45 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(piVar41);
                    }
                  }
                  uVar20 = auStack_1a0._4_4_;
                  if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
                     (iVar45 = *(int *)(auStack_1a0._4_4_ + 4),
                     *(int *)(auStack_1a0._4_4_ + 4) = iVar45 + -1, iVar45 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))
                              (auStack_1a0._4_4_);
                    iVar45 = *(int *)(uVar20 + 8);
                    if ((iVar45 == 0) || (*(int *)(uVar20 + 8) = iVar45 + -1, iVar45 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar20);
                    }
                  }
                  piVar30 = piVar30 + 3;
                } while (piVar30 != piVar28);
              }
              uStack_1e8 = 8;
              uStack_1ec = 0x143d4d;
              uStack_358 = 0x800143d4d;
              uVar20 = unnamed_function_7014(auStack_118,&uStack_358);
              iVar45 = unnamed_function_5749(uVar20);
              if (iVar45 == 0) {
                dVar23 = unnamed_function_5753(uVar20);
              }
              else {
                lVar24 = unnamed_function_5751(uVar20);
                dVar23 = (double)lVar24;
              }
              iVar45 = unnamed_function_5280(dVar23);
              uStack_1f0 = 8;
              uStack_1f4 = 0x143d4d;
              uStack_360 = 0x800143d4d;
              bVar2 = true;
              uVar20 = unnamed_function_7014(auStack_d8,&uStack_360);
              iVar17 = unnamed_function_5749(uVar20);
              if (iVar17 == 0) {
                dVar23 = unnamed_function_5753(uVar20);
              }
              else {
                lVar24 = unnamed_function_5751(uVar20);
                dVar23 = (double)lVar24;
              }
              iVar17 = unnamed_function_5280(dVar23);
              in_register_20000004 = (undefined4)((ulonglong)dVar23 >> 0x20);
              if (iVar17 == iVar45) {
                uStack_1f8 = 8;
                uStack_1fc = 0x143d44;
                uStack_368 = 0x800143d44;
                uVar20 = unnamed_function_7014(auStack_118,&uStack_368);
                iVar45 = unnamed_function_4610(uVar20);
                uStack_200 = 8;
                uStack_204 = 0x143d44;
                uStack_370 = 0x800143d44;
                uVar20 = unnamed_function_7014(auStack_d8,&uStack_370);
                iVar17 = unnamed_function_4610(uVar20);
                bVar2 = iVar17 != iVar45;
                if ((bVar2) || (uStack_178._4_4_ != 0)) goto code_r0x810644e7;
                unnamed_function_192(param1 + 0xf);
              }
              else {
code_r0x810644e7:
                uVar20 = *(undefined4 *)(uVar25 + 0x68);
                iVar45 = *(int *)(uVar25 + 0x6c);
                auStack_1d8._0_8_ = *(undefined8 *)(uVar25 + 0x68);
                if (iVar45 != 0) {
                  *(int *)(iVar45 + 4) = *(int *)(iVar45 + 4) + 1;
                }
                uVar16 = CONCAT44(in_register_20000004,0x34);
                puStack_1e0 = (undefined4 *)export::_Znwm(0x34);
                *puStack_1e0 = 0x17439c;
                *(undefined1 (*) [16])(puStack_1e0 + 1) = ZEXT816(0);
                *(undefined1 (*) [16])(puStack_1e0 + 5) = ZEXT816(0);
                *(undefined1 (*) [16])(puStack_1e0 + 9) = ZEXT816(0);
                ppppppuStack_1e4 = (undefined8 ******)(puStack_1e0 + 3);
                in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                if (uStack_178._4_4_ == 0) {
                  unnamed_function_192(&ppppppuStack_1e4);
                }
                else {
                  iVar45 = uStack_178._4_4_ * 0x38;
                  piVar30 = (int *)uStack_178 + uStack_178._4_4_ * 0xe;
                  piVar28 = (int *)uStack_178;
                  bVar4 = true;
                  do {
                    bVar3 = false;
                    iVar44 = (int)*(char *)((int)piVar28 + 0xb);
                    iVar17 = piVar28[1];
                    if (-1 < iVar44) {
                      iVar17 = iVar44;
                    }
                    if (iVar17 == 6) {
                      piVar41 = (int *)*piVar28;
                      if (-1 < iVar44) {
                        piVar41 = piVar28;
                      }
                      bVar3 = (bool)(bVar4 & (*piVar41 == 0x70616577 && (short)piVar41[1] == 0x6e6f)
                                    );
                    }
                    piVar28 = piVar28 + 0xe;
                    iVar45 = iVar45 + -0x38;
                    bVar4 = bVar3;
                  } while (iVar45 != 0);
                  if (bVar3) {
                    auStack_1ac._4_4_ = 0;
                    auVar9._8_8_ = 0;
                    auVar9._0_8_ = auStack_1ac._4_8_;
                    _auStack_1b0 = auVar9 << 0x40;
                    piVar28 = (int *)uStack_178;
                    do {
                      auStack_84._4_4_ = 0x12a;
                      auStack_84._8_4_ = 0x1743cc;
                      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),&uStack_90);
                      unnamed_function_700
                                (&uStack_90,auStack_1d8._0_4_,piVar28,piVar28 + 4,auStack_88);
                      if (auStack_1ac._0_4_ == auStack_1ac._4_4_) {
                        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_1b0);
                        puVar22 = (undefined8 *)unnamed_function_346(auStack_1b0,&uStack_90);
                      }
                      else {
                        puVar22 = (undefined8 *)((int)auStack_1b0 + auStack_1ac._0_4_ * 8);
                        *puVar22 = uStack_90;
                        uStack_90 = 0;
                        puVar22 = puVar22 + 1;
                      }
                      auStack_1ac._0_4_ = (int)puVar22 - (int)auStack_1b0 >> 3;
                      piVar41 = uStack_90._4_4_;
                      if ((uStack_90._4_4_ != (int *)0x0) &&
                         (iVar45 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar45 + -1, iVar45 == 0
                         )) {
                        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_90._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uVar16);
                        iVar45 = piVar41[2];
                        if ((iVar45 == 0) || (piVar41[2] = iVar45 + -1, iVar45 == 0)) {
                          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar41);
                          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar16);
                        }
                      }
                      if (*(uint *)(auStack_84._8_4_ + 4) != 0) {
                        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_88);
                        (**(code **)((ulonglong)*(uint *)(auStack_84._8_4_ + 4) * 4))(uVar16);
                      }
                      piVar28 = piVar28 + 0xe;
                    } while (piVar30 != piVar28);
                    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                    unnamed_function_6982(auStack_88,auStack_1b0);
                    puVar21 = puStack_1e0;
                    ppppppuVar11 = ppppppuStack_1e4;
                    if (puStack_1e0 != (undefined4 *)0x0) {
                      puStack_1e0[1] = puStack_1e0[1] + 1;
                    }
                    iStack_208 = 0x1d7000;
                    uStack_20c = 0x3884;
                    apuStack_214[0] = (undefined4 *)export::_Znwm(8);
                    apuStack_214[0][1] = puVar21;
                    *apuStack_214[0] = ppppppuVar11;
                    uVar20 = unnamed_function_3654(auStack_88,apuStack_214);
                    puVar21 = puStack_1e0;
                    ppppppuVar11 = ppppppuStack_1e4;
                    if (puStack_1e0 != (undefined4 *)0x0) {
                      puStack_1e0[1] = puStack_1e0[1] + 1;
                    }
                    iStack_218 = 0x1d7010;
                    uStack_21c = 0x3885;
                    apuStack_224[0] = (undefined4 *)export::_Znwm(8);
                    apuStack_224[0][1] = puVar21;
                    *apuStack_224[0] = ppppppuVar11;
                    unnamed_function_3660(uVar20,apuStack_224);
                    if (*(uint *)(iStack_218 + 4) != 0) {
                      uVar16 = CONCAT44(in_register_20000004,apuStack_224[0]);
                      (**(code **)((ulonglong)*(uint *)(iStack_218 + 4) * 4))(uVar16);
                      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                    }
                    if (*(uint *)(iStack_208 + 4) != 0) {
                      uVar16 = CONCAT44(in_register_20000004,apuStack_214[0]);
                      (**(code **)((ulonglong)*(uint *)(iStack_208 + 4) * 4))(uVar16);
                      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                    }
                    unnamed_function_523(auStack_88);
                    unnamed_function_14150(auStack_1b0);
                  }
                  else {
                    unnamed_function_710(auStack_88,uVar20,1.0,0.08);
                    uStack_250 = auStack_1d8._0_4_;
                    piStack_24c = (int *)auStack_1d8._4_4_;
                    if (auStack_1d8._4_4_ != 0) {
                      *(int *)(auStack_1d8._4_4_ + 4) = *(int *)(auStack_1d8._4_4_ + 4) + 1;
                    }
                    uStack_240 = 0;
                    iStack_248 = 0;
                    iStack_244 = 0;
                    unnamed_function_9166
                              (&iStack_248,(int *)uStack_178,
                               (int)(int *)uStack_178 + uStack_178._4_4_ * 0x38,uStack_178._4_4_);
                    ppppppuVar11 = ppppppuStack_1e4;
                    ppppppuStack_23c = ppppppuStack_1e4;
                    piStack_238 = puStack_1e0;
                    puVar21 = (undefined4 *)0x0;
                    if (puStack_1e0 != (undefined4 *)0x0) {
                      puStack_1e0[1] = puStack_1e0[1] + 1;
                      puVar21 = puStack_1e0;
                    }
                    iStack_228 = 0x1d7040;
                    uStack_22c = 0x3883;
                    apuStack_234[0] = (undefined4 *)export::_Znwm(0x1c);
                    apuStack_234[0][6] = puVar21;
                    apuStack_234[0][5] = ppppppuVar11;
                    *apuStack_234[0] = uStack_250;
                    auVar7._4_4_ = iStack_248;
                    auVar7._0_4_ = piStack_24c;
                    auVar7._8_4_ = iStack_244;
                    auVar7._12_4_ = uStack_240;
                    *(undefined1 (*) [16])(apuStack_234[0] + 1) = auVar7;
                    uStack_250 = 0;
                    piStack_24c = (int *)0x0;
                    iStack_248 = 0;
                    iStack_244 = 0;
                    uStack_240 = 0;
                    ppppppuStack_23c = (undefined8 ******)0x0;
                    piStack_238 = (int *)0x0;
                    uVar16 = CONCAT44(in_register_20000004,auStack_88);
                    unnamed_function_3654(auStack_88,apuStack_234);
                    if (*(uint *)(iStack_228 + 4) != 0) {
                      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),apuStack_234[0]);
                      (**(code **)((ulonglong)*(uint *)(iStack_228 + 4) * 4))(uVar16);
                    }
                    piVar28 = piStack_238;
                    if ((piStack_238 != (int *)0x0) &&
                       (iVar45 = piStack_238[1], piStack_238[1] = iVar45 + -1, iVar45 == 0)) {
                      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_238);
                      (**(code **)((ulonglong)*(uint *)(*piStack_238 + 8) * 4))(uVar16);
                      iVar45 = piVar28[2];
                      if ((iVar45 == 0) || (piVar28[2] = iVar45 + -1, iVar45 == 0)) {
                        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar28);
                        (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
                      }
                    }
                    iVar45 = iStack_248;
                    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                    if (iStack_248 != 0) {
                      if (iStack_244 != 0) {
                        iVar44 = iStack_248 + -0x38;
                        iVar17 = iStack_244 * 0x38;
                        do {
                          iVar51 = iVar17 + iVar44;
                          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),iVar51);
                          unnamed_function_205(iVar51);
                          in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                          iVar17 = iVar17 + -0x38;
                        } while (iVar17 != 0);
                      }
                      iStack_244 = (iVar45 - iStack_248) / 0x38;
                      unnamed_function_14769(iStack_248);
                    }
                    piVar28 = piStack_24c;
                    if ((piStack_24c != (int *)0x0) &&
                       (iVar45 = piStack_24c[1], piStack_24c[1] = iVar45 + -1, iVar45 == 0)) {
                      uVar16 = CONCAT44(in_register_20000004,piStack_24c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar16);
                      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                      iVar45 = piVar28[2];
                      if ((iVar45 == 0) || (piVar28[2] = iVar45 + -1, iVar45 == 0)) {
                        uVar16 = CONCAT44(in_register_20000004,piVar28);
                        (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
                        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                      }
                    }
                    unnamed_function_523(auStack_88);
                  }
                }
                auStack_84._0_4_ = puStack_1e0;
                auStack_88 = (undefined1  [4])ppppppuStack_1e4;
                if (puStack_1e0 != (undefined4 *)0x0) {
                  puStack_1e0[1] = puStack_1e0[1] + 1;
                }
                uStack_254 = 1;
                puStack_258 = auStack_88;
                auStack_1ac._4_4_ = 0;
                auVar10._8_8_ = 0;
                auVar10._0_8_ = auStack_1ac._4_8_;
                _auStack_1b0 = auVar10 << 0x40;
                puVar21 = (undefined4 *)export::_Znwm(8);
                auStack_1ac._4_4_ = 1;
                *puVar21 = auStack_88;
                uVar20 = auStack_84._0_4_;
                puVar21[1] = auStack_84._0_4_;
                if ((int *)auStack_84._0_4_ != (int *)0x0) {
                  *(int *)(auStack_84._0_4_ + 4) = *(int *)(auStack_84._0_4_ + 4) + 1;
                }
                auStack_1ac._0_4_ = 1;
                auStack_1b0 = (undefined1  [4])puVar21;
                if (((int *)auStack_84._0_4_ != (int *)0x0) &&
                   (iVar45 = *(int *)(auStack_84._0_4_ + 4),
                   *(int *)(auStack_84._0_4_ + 4) = iVar45 + -1, iVar45 == 0)) {
                  uVar16 = CONCAT44(in_register_20000004,auStack_84._0_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._0_4_ + 8) * 4))(uVar16);
                  in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                  iVar45 = *(int *)(uVar20 + 8);
                  if ((iVar45 == 0) || (*(int *)(uVar20 + 8) = iVar45 + -1, iVar45 == 0)) {
                    uVar16 = CONCAT44(in_register_20000004,uVar20);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
                    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                  }
                }
                if (uStack_184._4_4_ == 0) {
                  bVar14 = 0;
                }
                else {
                  iVar45 = uStack_184._4_4_ * 0xc;
                  bVar14 = 0;
                  piVar28 = (int *)uStack_184;
                  do {
                    iVar44 = (int)*(char *)((int)piVar28 + 0xb);
                    iVar17 = piVar28[1];
                    if (-1 < iVar44) {
                      iVar17 = iVar44;
                    }
                    if (iVar17 == 6) {
                      piVar30 = (int *)*piVar28;
                      if (-1 < iVar44) {
                        piVar30 = piVar28;
                      }
                      bVar14 = bVar14 | (*piVar30 == 0x70616577 && (short)piVar30[1] == 0x6e6f);
                    }
                    piVar28 = piVar28 + 3;
                    iVar45 = iVar45 + -0xc;
                  } while (iVar45 != 0);
                }
                _auStack_88 = ZEXT416(uVar25);
                uVar27 = uStack_ac._4_4_;
                if (uStack_ac._4_4_ != 0) {
                  if (0x3fffffff < uStack_ac._4_4_) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar20 = (int)uStack_ac;
                  iVar45 = uStack_ac._4_4_ << 2;
                  uVar18 = export::_Znwm(iVar45);
                  auStack_84._0_4_ = uVar18;
                  if (iVar45 != 0) {
                    memory_copy(0,0,iVar45,uVar20,uVar18);
                  }
                  auStack_84._4_4_ = uVar27;
                  auStack_84._8_4_ = uVar27;
                }
                auVar8 = _auStack_78;
                uStack_76 = uVar15;
                auStack_78[1] = bVar14;
                auStack_78[0] = bVar1 ^ 1;
                auStack_75._1_4_ = param1[0xf];
                piStack_70 = (int *)param1[0x10];
                piStack_6c = auVar8._12_4_;
                if (piStack_70 != (int *)0x0) {
                  *(int *)((int)piStack_70 + 4) = *(int *)((int)piStack_70 + 4) + 1;
                }
                unnamed_function_6982(&uStack_90,auStack_1b0);
                uStack_2d4 = param1[1];
                uStack_2d0 = param1[2];
                if (uStack_2d0 != 0) {
                  *(int *)(uStack_2d0 + 4) = *(int *)(uStack_2d0 + 4) + 1;
                }
                auStack_2c0 = auStack_d8;
                uStack_2b0 = uStack_c8;
                piStack_2ac = piStack_c4;
                if (piStack_c4 != (int *)0x0) {
                  piStack_c4[1] = piStack_c4[1] + 1;
                }
                uStack_2a8 = uStack_c0;
                piStack_2a4 = piStack_bc;
                if (piStack_bc != (int *)0x0) {
                  piStack_bc[1] = piStack_bc[1] + 1;
                }
                uStack_2a0 = uStack_b8;
                piStack_29c = piStack_b4;
                if (piStack_b4 != (int *)0x0) {
                  piStack_b4[1] = piStack_b4[1] + 1;
                }
                uStack_290 = 0;
                uStack_28c = 0;
                uStack_294 = 0;
                uStack_298 = auStack_88;
                uVar20 = auStack_84._4_4_;
                uStack_2d8 = uVar25;
                uStack_2cc = uVar26;
                uStack_2c8 = bVar2;
                if (auStack_84._4_4_ != 0) {
                  if (0x3fffffff < (uint)auStack_84._4_4_) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar18 = auStack_84._0_4_;
                  iVar45 = auStack_84._4_4_ << 2;
                  uStack_294 = export::_Znwm(iVar45);
                  uStack_28c = uVar20;
                  if (iVar45 != 0) {
                    memory_copy(0,0,iVar45,uVar18,uStack_294);
                  }
                }
                uStack_286 = uStack_76;
                uStack_288 = auStack_78;
                auStack_284._0_8_ = auStack_78._4_8_;
                if (piStack_70 != (int *)0x0) {
                  *(int *)((int)piStack_70 + 4) = *(int *)((int)piStack_70 + 4) + 1;
                }
                auStack_284._8_4_ = param1[0xf];
                auStack_284._12_4_ = param1[0x10];
                if (auStack_284._12_4_ != 0) {
                  *(int *)(auStack_284._12_4_ + 4) = *(int *)(auStack_284._12_4_ + 4) + 1;
                }
                uVar25 = param1[0x12];
                uStack_274 = *(undefined8 *)(param1 + 0x11);
                if (uVar25 != 0) {
                  *(int *)(uVar25 + 4) = *(int *)(uVar25 + 4) + 1;
                }
                iStack_25c = 0x1d7060;
                uStack_260 = 0x388a;
                uStack_290 = uStack_28c;
                apauStack_268[0] = (undefined1 (*) [16])export::_Znwm(0x70);
                uVar16 = uStack_274;
                auVar5._4_4_ = uStack_2d4;
                auVar5._0_4_ = uStack_2d8;
                auVar5._8_4_ = uStack_2d0;
                auVar5._12_4_ = uStack_2cc;
                uStack_2d4 = 0;
                uStack_2d0 = 0;
                *apauStack_268[0] = auVar5;
                apauStack_268[0][1][0] = uStack_2c8;
                *(undefined1 (*) [16])(apauStack_268[0][1] + 8) = auStack_2c0;
                *(uint *)(apauStack_268[0][2] + 8) = uStack_2b0;
                *(int **)(apauStack_268[0][2] + 0xc) = piStack_2ac;
                if (piStack_2ac != (int *)0x0) {
                  piStack_2ac[1] = piStack_2ac[1] + 1;
                }
                *(uint *)apauStack_268[0][3] = uStack_2a8;
                *(int **)(apauStack_268[0][3] + 4) = piStack_2a4;
                if (piStack_2a4 != (int *)0x0) {
                  piStack_2a4[1] = piStack_2a4[1] + 1;
                }
                *(uint *)(apauStack_268[0][3] + 8) = uStack_2a0;
                *(int **)(apauStack_268[0][3] + 0xc) = piStack_29c;
                if (piStack_29c != (int *)0x0) {
                  piStack_29c[1] = piStack_29c[1] + 1;
                }
                auVar6._4_4_ = uStack_294;
                auVar6._0_4_ = uStack_298;
                auVar6._8_4_ = uStack_290;
                auVar6._12_4_ = uStack_28c;
                uStack_294 = 0;
                uStack_290 = 0;
                uStack_28c = 0;
                uStack_274 = 0;
                apauStack_268[0][4] = auVar6;
                *(undefined2 *)apauStack_268[0][5] = uStack_288;
                apauStack_268[0][5][2] = uStack_286;
                *(undefined1 (*) [16])(apauStack_268[0][5] + 4) = auStack_284;
                *(undefined8 *)(apauStack_268[0][6] + 4) = uVar16;
                auStack_284 = ZEXT816(0);
                uVar20 = unnamed_function_3654(&uStack_90,apauStack_268);
                uVar25 = param1[0x11];
                uVar26 = param1[0x12];
                if (uVar26 != 0) {
                  *(int *)(uVar26 + 4) = *(int *)(uVar26 + 4) + 1;
                }
                iStack_2dc = 0x1d6f50;
                uStack_2e0 = 0x3867;
                apuStack_2e8[0] = (uint *)export::_Znwm(8);
                apuStack_2e8[0][1] = uVar26;
                *apuStack_2e8[0] = uVar25;
                unnamed_function_3660(uVar20,apuStack_2e8);
                if (*(uint *)(iStack_2dc + 4) != 0) {
                  uVar16 = CONCAT44(in_register_20000004,apuStack_2e8[0]);
                  (**(code **)((ulonglong)*(uint *)(iStack_2dc + 4) * 4))(uVar16);
                  in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                }
                if (*(uint *)(iStack_25c + 4) != 0) {
                  uVar16 = CONCAT44(in_register_20000004,apauStack_268[0]);
                  (**(code **)((ulonglong)*(uint *)(iStack_25c + 4) * 4))(uVar16);
                  in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                }
                unnamed_function_14151(&uStack_2d8);
                unnamed_function_523(&uStack_90);
                piVar28 = piStack_70;
                if ((piStack_70 != (int *)0x0) &&
                   (iVar45 = piStack_70[1], piStack_70[1] = iVar45 + -1, iVar45 == 0)) {
                  uVar16 = CONCAT44(in_register_20000004,piStack_70);
                  (**(code **)((ulonglong)*(uint *)(*piStack_70 + 8) * 4))(uVar16);
                  in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                  iVar45 = piVar28[2];
                  if ((iVar45 == 0) || (piVar28[2] = iVar45 + -1, iVar45 == 0)) {
                    uVar16 = CONCAT44(in_register_20000004,piVar28);
                    (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
                    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
                  }
                }
                uVar20 = auStack_84._0_4_;
                if (auStack_84._0_4_ != 0) {
                  auStack_84._4_4_ = 0;
                  unnamed_function_14769(uVar20);
                }
                unnamed_function_14150(auStack_1b0);
                unnamed_function_523(&ppppppuStack_1e4);
                unnamed_function_523(auStack_1d8);
              }
              iVar45 = (int)(int *)uStack_184;
              if ((int *)uStack_184 != (int *)0x0) {
                iVar17 = (int)(int *)uStack_184;
                if (uStack_184._4_4_ != 0) {
                  iVar17 = uStack_184._4_4_ * 0xc;
                  do {
                    iVar44 = iVar17 + iVar45;
                    if (*(char *)(iVar44 + -1) < '\0') {
                      unnamed_function_14769(*(undefined4 *)(iVar44 + -0xc));
                    }
                    iVar17 = iVar17 + -0xc;
                  } while (iVar17 != 0);
                  iVar17 = (int)(int *)uStack_184;
                }
                uStack_184 = CONCAT44((iVar45 - iVar17) / 0xc,(int *)uStack_184);
                unnamed_function_14769(iVar17);
              }
              iVar45 = (int)(int *)uStack_178;
              if ((int *)uStack_178 != (int *)0x0) {
                iVar17 = (int)(int *)uStack_178;
                if (uStack_178._4_4_ != 0) {
                  iVar44 = (int)(int *)uStack_178 + -0x38;
                  iVar17 = uStack_178._4_4_ * 0x38;
                  do {
                    unnamed_function_205(iVar17 + iVar44);
                    iVar17 = iVar17 + -0x38;
                  } while (iVar17 != 0);
                  iVar17 = (int)(int *)uStack_178;
                }
                uStack_178 = CONCAT44((iVar45 - iVar17) / 0x38,(int *)uStack_178);
                unnamed_function_14769(iVar17);
              }
              iVar45 = (int)(int *)uStack_16c;
              if ((int *)uStack_16c != (int *)0x0) {
                iVar17 = (int)(int *)uStack_16c;
                if (uStack_16c._4_4_ != 0) {
                  iVar17 = uStack_16c._4_4_ * 0xc;
                  do {
                    iVar44 = iVar17 + iVar45;
                    if (*(char *)(iVar44 + -1) < '\0') {
                      unnamed_function_14769(*(undefined4 *)(iVar44 + -0xc));
                    }
                    iVar17 = iVar17 + -0xc;
                  } while (iVar17 != 0);
                  iVar17 = (int)(int *)uStack_16c;
                }
                uStack_16c = CONCAT44((iVar45 - iVar17) / 0xc,(int *)uStack_16c);
                unnamed_function_14769(iVar17);
              }
              iVar45 = (int)(int *)uStack_160;
              if ((int *)uStack_160 != (int *)0x0) {
                iVar17 = (int)(int *)uStack_160;
                if (uStack_160._4_4_ != 0) {
                  iVar44 = (int)(int *)uStack_160 + -0x38;
                  iVar17 = uStack_160._4_4_ * 0x38;
                  do {
                    unnamed_function_205(iVar17 + iVar44);
                    iVar17 = iVar17 + -0x38;
                  } while (iVar17 != 0);
                  iVar17 = (int)(int *)uStack_160;
                }
                uStack_160 = CONCAT44((iVar45 - iVar17) / 0x38,(int *)uStack_160);
                unnamed_function_14769(iVar17);
              }
              iVar45 = (int)(int *)uStack_154;
              if ((int *)uStack_154 != (int *)0x0) {
                iVar17 = (int)(int *)uStack_154;
                if (uStack_154._4_4_ != 0) {
                  iVar44 = (int)(int *)uStack_154 + -0x38;
                  iVar17 = uStack_154._4_4_ * 0x38;
                  do {
                    unnamed_function_205(iVar17 + iVar44);
                    iVar17 = iVar17 + -0x38;
                  } while (iVar17 != 0);
                  iVar17 = (int)(int *)uStack_154;
                }
                uStack_154 = CONCAT44((iVar45 - iVar17) / 0x38,(int *)uStack_154);
                unnamed_function_14769(iVar17);
              }
              goto code_r0x81065455;
            }
          }
        }
      }
    }
  }
  uVar27 = *(uint *)(uVar25 + 0x68);
  piVar28 = *(int **)(uVar25 + 0x6c);
  uVar16 = *(undefined8 *)(uVar25 + 0x68);
  if (piVar28 == (int *)0x0) {
    bVar1 = *(byte *)(uVar25 + 0x164);
  }
  else {
    iVar45 = piVar28[1];
    piVar28[1] = iVar45 + 1;
    bVar1 = *(byte *)(uVar25 + 0x164);
    piVar28[1] = iVar45 + 2;
  }
  uVar29 = param1[0x11];
  piVar30 = (int *)param1[0x12];
  if (piVar30 != (int *)0x0) {
    piVar30[1] = piVar30[1] + 1;
  }
  if (piVar28 != (int *)0x0) {
    piVar28[1] = piVar28[1] + 1;
  }
  if ((bVar1 & 1) == 0) {
    puVar21 = (undefined4 *)export::_Znwm(0x34);
    *puVar21 = 0x17439c;
    *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 9) = ZEXT816(0);
    auStack_1ac._0_4_ = puVar21;
    auStack_1b0 = (undefined1  [4])(puVar21 + 3);
    unnamed_function_192(auStack_1b0);
  }
  else {
    unnamed_function_710(auStack_1b0,uVar27,1.0,0.08);
  }
  piVar42 = piStack_b4;
  piVar43 = piStack_bc;
  piVar41 = piStack_c4;
  uVar31 = param1[1];
  uVar32 = param1[2];
  if (uVar32 != 0) {
    *(int *)(uVar32 + 4) = *(int *)(uVar32 + 4) + 1;
  }
  auStack_138 = auStack_d8;
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  auStack_148 = *param2;
  uVar33 = param1[8];
  uVar34 = param1[9];
  if (uVar34 != 0) {
    *(int *)(uVar34 + 4) = *(int *)(uVar34 + 4) + 1;
  }
  uVar35 = param1[10];
  uVar36 = param1[0xb];
  if (uVar36 != 0) {
    *(int *)(uVar36 + 4) = *(int *)(uVar36 + 4) + 1;
  }
  uVar37 = param1[0xc];
  uVar38 = param1[0xd];
  if (uVar38 != 0) {
    *(int *)(uVar38 + 4) = *(int *)(uVar38 + 4) + 1;
  }
  uVar39 = param1[0xf];
  uVar40 = param1[0x10];
  if (uVar40 != 0) {
    *(int *)(uVar40 + 4) = *(int *)(uVar40 + 4) + 1;
  }
  if (piVar28 != (int *)0x0) {
    piVar28[1] = piVar28[1] + 1;
  }
  if (piVar30 != (int *)0x0) {
    piVar30[1] = piVar30[1] + 1;
  }
  if (piVar28 != (int *)0x0) {
    piVar28[1] = piVar28[1] + 1;
  }
  auStack_84._8_4_ = uVar26;
  auStack_88 = (undefined1  [4])uVar25;
  _auStack_78 = auStack_d8;
  piStack_54 = piStack_b4;
  uStack_58 = uStack_b8;
  auStack_64._4_4_ = uStack_c0;
  auStack_64._8_4_ = piStack_bc;
  auStack_64._0_4_ = piStack_c4;
  auStack_68 = (undefined1  [4])uStack_c8;
  uStack_c._0_4_ = uVar27;
  uStack_c._4_4_ = piVar28;
  auStack_14._4_4_ = piVar30;
  auStack_14._0_4_ = uVar29;
  uStack_28._0_4_ = uVar39;
  uStack_28._4_4_ = uVar40;
  auStack_30._4_4_ = uVar38;
  auStack_30._0_4_ = uVar37;
  uStack_38._0_4_ = uVar35;
  uStack_38._4_4_ = uVar36;
  auStack_40._4_4_ = uVar34;
  auStack_40._0_4_ = uVar33;
  iStack_11c = 0x1d6ff0;
  uStack_120 = 0x3882;
  auStack_50 = auStack_148;
  uStack_20 = uVar16;
  bStack_18 = bVar1;
  bStack_4 = bVar1;
  puStack_128 = (uint *)export::_Znwm(0x88);
  puStack_128[2] = uVar32;
  puStack_128[1] = uVar31;
  *puStack_128 = uVar25;
  puStack_128[3] = uVar26;
  puStack_128[9] = (uint)piVar41;
  puStack_128[8] = uStack_c8;
  *(undefined1 (*) [16])(puStack_128 + 4) = auStack_138;
  auStack_84._0_8_ = 0;
  if (piVar41 != (int *)0x0) {
    piVar41[1] = piVar41[1] + 1;
  }
  puStack_128[0xb] = (uint)piVar43;
  puStack_128[10] = uStack_c0;
  if (piVar43 != (int *)0x0) {
    piVar43[1] = piVar43[1] + 1;
  }
  puStack_128[0xd] = (uint)piVar42;
  puStack_128[0xc] = uStack_b8;
  if (piVar42 != (int *)0x0) {
    piVar42[1] = piVar42[1] + 1;
  }
  *(undefined1 (*) [16])(puStack_128 + 0xe) = auStack_148;
  puStack_128[0x15] = uVar36;
  puStack_128[0x14] = uVar35;
  puStack_128[0x13] = uVar34;
  puStack_128[0x12] = uVar33;
  puStack_128[0x19] = uVar40;
  puStack_128[0x18] = uVar39;
  puStack_128[0x17] = uVar38;
  puStack_128[0x16] = uVar37;
  puStack_128[0x1b] = (uint)piVar28;
  puStack_128[0x1a] = uVar27;
  puStack_128[0x20] = (uint)piVar28;
  puStack_128[0x1f] = uVar27;
  puStack_128[0x1e] = (uint)piVar30;
  puStack_128[0x1d] = uVar29;
  *(byte *)(puStack_128 + 0x1c) = bVar1;
  _auStack_40 = ZEXT816(0);
  _auStack_30 = ZEXT816(0);
  uStack_20 = 0;
  *(byte *)(puStack_128 + 0x21) = bVar1;
  _auStack_14 = ZEXT816(0);
  unnamed_function_14147(auStack_88);
  auVar13 = auStack_1b0;
  if (*(char *)auStack_1b0 == '\x01') {
    if (*(char *)((int)auStack_1b0 + 1) == '\0') {
      uVar16 = CONCAT44(in_register_20000004,&puStack_128);
      (**(code **)((ulonglong)uStack_120 * 4))(uVar16,(char *)((int)auStack_1b0 + 2));
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  else {
    if (*(int *)((int)auStack_1b0 + 0x14) == *(int *)((int)auStack_1b0 + 0x18)) {
      puVar22 = (undefined8 *)unnamed_function_180((char *)((int)auStack_1b0 + 0x10),&puStack_128);
    }
    else {
      puVar22 = (undefined8 *)
                (*(int *)((int)auStack_1b0 + 0x10) + *(int *)((int)auStack_1b0 + 0x14) * 0x10);
      *puVar22 = CONCAT44(uStack_124,puStack_128);
      *(uint *)(puVar22 + 1) = uStack_120;
      *(int *)((int)puVar22 + 0xc) = iStack_11c;
      if (*(int *)(iStack_11c + 4) != 0) {
        uStack_120 = 0;
        iStack_11c = 0x1743cc;
      }
      puVar22 = puVar22 + 2;
    }
    *(int *)((int)auVar13 + 0x14) = (int)puVar22 - *(int *)((int)auVar13 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_11c + 4) != 0) {
    uVar16 = CONCAT44(in_register_20000004,puStack_128);
    (**(code **)((ulonglong)*(uint *)(iStack_11c + 4) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
  }
  uVar20 = auStack_1ac._0_4_;
  if (((int *)auStack_1ac._0_4_ != (int *)0x0) &&
     (iVar45 = *(int *)(auStack_1ac._0_4_ + 4), *(int *)(auStack_1ac._0_4_ + 4) = iVar45 + -1,
     iVar45 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,auStack_1ac._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1ac._0_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar45 = *(int *)(uVar20 + 8);
    if ((iVar45 == 0) || (*(int *)(uVar20 + 8) = iVar45 + -1, iVar45 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  if ((piVar28 != (int *)0x0) && (iVar45 = piVar28[1], piVar28[1] = iVar45 + -1, iVar45 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piVar28);
    (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar45 = piVar28[2];
    if ((iVar45 == 0) || (piVar28[2] = iVar45 + -1, iVar45 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar28);
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  if ((piVar30 != (int *)0x0) && (iVar45 = piVar30[1], piVar30[1] = iVar45 + -1, iVar45 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar45 = piVar30[2];
    if ((iVar45 == 0) || (piVar30[2] = iVar45 + -1, iVar45 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  if (piVar28 != (int *)0x0) {
    iVar45 = piVar28[1];
    piVar28[1] = iVar45 + -1;
    if (iVar45 == 0) {
      uVar16 = CONCAT44(in_register_20000004,piVar28);
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar45 = piVar28[2];
      if ((iVar45 == 0) || (piVar28[2] = iVar45 + -1, iVar45 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piVar28);
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
      }
    }
    iVar45 = piVar28[1];
    piVar28[1] = iVar45 + -1;
    if (iVar45 == 0) {
      uVar16 = CONCAT44(in_register_20000004,piVar28);
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar45 = piVar28[2];
      if ((iVar45 == 0) || (piVar28[2] = iVar45 + -1, iVar45 == 0)) {
        uVar16 = CONCAT44(in_register_20000004,piVar28);
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
        in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
      }
    }
  }
code_r0x81065455:
  piVar28 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar45 = piStack_f4[1], piStack_f4[1] = iVar45 + -1, iVar45 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar45 = piVar28[2];
    if ((iVar45 == 0) || (piVar28[2] = iVar45 + -1, iVar45 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar28);
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar28 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar45 = piStack_fc[1], piStack_fc[1] = iVar45 + -1, iVar45 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar45 = piVar28[2];
    if ((iVar45 == 0) || (piVar28[2] = iVar45 + -1, iVar45 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar28);
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar28 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar45 = piStack_104[1], piStack_104[1] = iVar45 + -1, iVar45 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar45 = piVar28[2];
    if ((iVar45 == 0) || (piVar28[2] = iVar45 + -1, iVar45 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar28);
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  if ((piStack_b4 != (int *)0x0) &&
     (iVar45 = piStack_b4[1], piStack_b4[1] = iVar45 + -1, iVar45 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar45 = piStack_b4[2];
    if ((iVar45 == 0) || (piStack_b4[2] = iVar45 + -1, iVar45 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  if ((piStack_bc != (int *)0x0) &&
     (iVar45 = piStack_bc[1], piStack_bc[1] = iVar45 + -1, iVar45 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar45 = piStack_bc[2];
    if ((iVar45 == 0) || (piStack_bc[2] = iVar45 + -1, iVar45 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  if ((piStack_c4 != (int *)0x0) &&
     (iVar45 = piStack_c4[1], piStack_c4[1] = iVar45 + -1, iVar45 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_c4));
    iVar45 = piStack_c4[2];
    if ((iVar45 == 0) || (piStack_c4[2] = iVar45 + -1, iVar45 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
    }
  }
  iVar45 = (int)uStack_ac;
  if ((int)uStack_ac == 0) {
    return;
  }
  uStack_ac = uStack_ac & 0xffffffff;
  unnamed_function_14769(iVar45);
  return;
}



/* F14145   WASM index 14145  Address 0x81065681 */

void unnamed_function_14145(undefined4 *param1,undefined4 param2)

{
  unnamed_function_14144(*param1);
  return;
}



/* F14146   WASM index 14146  Address 0x8106568d */

void unnamed_function_14146(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int *piStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  char *pcStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 auStack_78 [16];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_14 [8];
  undefined8 uStack_c;
  undefined1 uStack_4;
  
  piVar5 = (int *)*param1;
  if ((*(char *)piVar5[1] == '\x01') && (piVar29 = (int *)*piVar5, piVar5[3] == piVar29[0x5a])) {
    *(undefined1 *)(piVar29 + 0x59) = 0;
    if ((char)piVar29[0x7d] == '\x01') {
      if (*(char *)((int)piVar29 + 499) < '\0') {
        unnamed_function_14769(piVar29[0x7a]);
      }
      *(undefined1 *)(piVar29 + 0x7d) = 0;
    }
    if ((char)piVar29[0x81] == '\x01') {
      if (*(char *)((int)piVar29 + 0x203) < '\0') {
        unnamed_function_14769(piVar29[0x7e]);
      }
      *(undefined1 *)(piVar29 + 0x81) = 0;
    }
    *(undefined1 *)(piVar29 + 0x82) = 0;
    iStack_94 = 0x1743cc;
    uStack_98 = 0x12a;
    unnamed_function_538(&pcStack_90,piVar29[0x1a],(undefined1 (*) [16])(piVar5 + 4),auStack_a0);
    iVar6 = piVar5[1];
    iVar7 = piVar5[2];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    auVar30 = *(undefined1 (*) [16])(piVar5 + 4);
    iVar8 = piVar5[8];
    iVar9 = piVar5[3];
    iVar10 = piVar5[9];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar11 = piVar5[10];
    iVar12 = piVar5[0xb];
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    iVar13 = piVar5[0xc];
    iVar14 = piVar5[0xd];
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    auVar31 = *(undefined1 (*) [16])(piVar5 + 0xe);
    iVar15 = piVar5[0x12];
    iVar16 = piVar5[0x13];
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    iVar17 = piVar5[0x14];
    iVar18 = piVar5[0x15];
    if (iVar18 != 0) {
      *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
    }
    iVar19 = piVar5[0x16];
    iVar20 = piVar5[0x17];
    if (iVar20 != 0) {
      *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
    }
    iVar21 = piVar5[0x18];
    iVar22 = piVar5[0x19];
    if (iVar22 != 0) {
      *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
    }
    iVar23 = piVar5[0x1a];
    iVar24 = piVar5[0x1b];
    uStack_20 = *(undefined8 *)(piVar5 + 0x1a);
    if (iVar24 != 0) {
      *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
    }
    iVar25 = piVar5[0x1d];
    iVar1 = piVar5[0x1c];
    iVar26 = piVar5[0x1e];
    if (iVar26 != 0) {
      *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
    }
    iVar27 = piVar5[0x1f];
    iVar28 = piVar5[0x20];
    if (iVar28 != 0) {
      *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
    }
    iVar2 = piVar5[0x21];
    uStack_c._0_4_ = iVar27;
    uStack_c._4_4_ = iVar28;
    auStack_14._4_4_ = iVar26;
    auStack_14._0_4_ = iVar25;
    uStack_28._0_4_ = iVar21;
    uStack_28._4_4_ = iVar22;
    auStack_30._4_4_ = iVar20;
    auStack_30._0_4_ = iVar19;
    uStack_38._0_4_ = iVar17;
    uStack_38._4_4_ = iVar18;
    auStack_40._4_4_ = iVar16;
    auStack_40._0_4_ = iVar15;
    iStack_a4 = 0x1d6fd0;
    uStack_a8 = 0x3886;
    piStack_88 = piVar29;
    iStack_7c = iVar9;
    auStack_78 = auVar30;
    iStack_68 = iVar8;
    iStack_64 = iVar10;
    iStack_60 = iVar11;
    iStack_5c = iVar12;
    iStack_58 = iVar13;
    iStack_54 = iVar14;
    auStack_50 = auVar31;
    uStack_18 = (char)iVar1;
    uStack_4 = (char)iVar2;
    piStack_b0 = (int *)export::_Znwm(0x88);
    piStack_b0[2] = iVar7;
    piStack_b0[1] = iVar6;
    *piStack_b0 = (int)piVar29;
    piStack_b0[3] = iVar9;
    piStack_b0[9] = iVar10;
    piStack_b0[8] = iVar8;
    *(undefined1 (*) [16])(piStack_b0 + 4) = auVar30;
    uStack_84 = 0;
    uStack_80 = 0;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    piStack_b0[0xb] = iVar12;
    piStack_b0[10] = iVar11;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    piStack_b0[0xd] = iVar14;
    piStack_b0[0xc] = iVar13;
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    *(undefined1 (*) [16])(piStack_b0 + 0xe) = auVar31;
    piStack_b0[0x15] = iVar18;
    piStack_b0[0x14] = iVar17;
    piStack_b0[0x13] = iVar16;
    piStack_b0[0x12] = iVar15;
    piStack_b0[0x19] = iVar22;
    piStack_b0[0x18] = iVar21;
    piStack_b0[0x17] = iVar20;
    piStack_b0[0x16] = iVar19;
    piStack_b0[0x1b] = iVar24;
    piStack_b0[0x1a] = iVar23;
    *(char *)(piStack_b0 + 0x1c) = (char)iVar1;
    piStack_b0[0x20] = iVar28;
    piStack_b0[0x1f] = iVar27;
    piStack_b0[0x1e] = iVar26;
    piStack_b0[0x1d] = iVar25;
    _auStack_40 = ZEXT816(0);
    _auStack_30 = ZEXT816(0);
    uStack_20 = 0;
    *(char *)(piStack_b0 + 0x21) = (char)iVar2;
    _auStack_14 = ZEXT816(0);
    unnamed_function_14147(&piStack_88);
    pcVar3 = pcStack_90;
    if (*pcStack_90 == '\x01') {
      if (pcStack_90[1] == '\0') {
        (**(code **)((ulonglong)uStack_a8 * 4))(&piStack_b0,pcStack_90 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_90 + 0x14) == *(int *)(pcStack_90 + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_90 + 0x10,&piStack_b0);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_90 + 0x10) + *(int *)(pcStack_90 + 0x14) * 0x10);
        *puVar4 = CONCAT44(uStack_ac,piStack_b0);
        *(uint *)(puVar4 + 1) = uStack_a8;
        *(int *)((int)puVar4 + 0xc) = iStack_a4;
        if (*(int *)(iStack_a4 + 4) != 0) {
          uStack_a8 = 0;
          iStack_a4 = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar3 + 0x14) = (int)puVar4 - *(int *)(pcVar3 + 0x10) >> 4;
    }
    iVar6 = piVar5[0x1d];
    iVar7 = piVar5[0x1e];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iVar8 = piVar5[0x1f];
    iVar9 = piVar5[0x20];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    iVar11 = 0x1d6fe0;
    iStack_7c = 0x1d6fe0;
    uStack_80 = 0x3887;
    iVar10 = piVar5[0x21];
    piStack_88 = (int *)export::_Znwm(0x14);
    *(char *)(piStack_88 + 4) = (char)iVar10;
    piStack_88[3] = iVar9;
    piStack_88[2] = iVar8;
    piStack_88[1] = iVar7;
    *piStack_88 = iVar6;
    if (*pcStack_90 == '\x01') {
      if (pcStack_90[1] == '\x01') {
        unnamed_function_9192(&piStack_88,pcStack_90 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_90 + 0x20) == *(int *)(pcStack_90 + 0x24)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_90 + 0x1c,&piStack_88);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_90 + 0x1c) + *(int *)(pcStack_90 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x1d6fe0;
        *puVar4 = CONCAT44(uStack_84,piStack_88);
        *(undefined4 *)(puVar4 + 1) = 0x3887;
        iStack_7c = 0x1743cc;
        uStack_80 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_90 + 0x20) = (int)puVar4 - *(int *)(pcStack_90 + 0x1c) >> 4;
      iVar11 = iStack_7c;
    }
    if (*(uint *)(iVar11 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(piStack_88);
    }
    if (*(uint *)(iStack_a4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(piStack_b0);
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar6 = piStack_8c[2];
      if ((iVar6 == 0) || (piStack_8c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
    if (*(uint *)(iStack_94 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(auStack_a0[0]);
    }
  }
  else {
    unnamed_function_192(piVar5 + 0x18);
  }
  return;
}



/* F14147   WASM index 14147  Address 0x81065dc8 */

int unnamed_function_14147(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x80);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x78);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x6c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F14148   WASM index 14148  Address 0x81066178 */

void unnamed_function_14148(undefined4 param1,int *param2)

{
  bool bVar1;
  uint param2_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 ****param2_01;
  int *param1_00;
  int iVar10;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 ***pppuStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar2 = unnamed_function_7010(param1);
  if (iVar2 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 5;
    uStack_30 = 0x1341df;
    uStack_88 = 0x5001341df;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_88);
    auStack_28 = *pauVar5;
    iVar2 = *(int *)(pauVar5[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar5[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_c = *(int **)(pauVar5[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar2 = *(int *)(pauVar5[2] + 4);
    uStack_8 = *(undefined8 *)pauVar5[2];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  iVar2 = unnamed_function_7011(auStack_28);
  if (iVar2 != 0) {
    param2_00 = 0;
    do {
      uVar3 = unnamed_function_7012(auStack_28,param2_00);
      uStack_40 = 5;
      uStack_44 = 0x13c24a;
      uStack_90 = 0x50013c24a;
      uVar3 = unnamed_function_7014(uVar3,&uStack_90);
      unnamed_function_5761(&pppuStack_3c,uVar3);
      if (param2[1] != 0) {
        piVar8 = (int *)*param2;
        piVar9 = piVar8 + param2[1] * 0xe;
        bVar1 = false;
code_r0x810662ea:
        iVar2 = iStack_38;
        param2_01 = (undefined4 ****)pppuStack_3c;
        if (-1 < uStack_34._3_1_) {
          iVar2 = (int)uStack_34._3_1_;
          param2_01 = &pppuStack_3c;
        }
        do {
          iVar10 = (int)*(char *)((int)piVar8 + 0xb);
          iVar4 = piVar8[1];
          if (-1 < iVar10) {
            iVar4 = iVar10;
          }
          if (iVar2 == iVar4) {
            param1_00 = (int *)*piVar8;
            if (-1 < iVar10) {
              param1_00 = piVar8;
            }
            iVar4 = unnamed_function_14743(param1_00,param2_01,iVar4);
            if (iVar4 == 0) goto code_r0x8106635e;
          }
          piVar8 = piVar8 + 0xe;
          if (piVar8 == piVar9) {
            if (bVar1) goto code_r0x81066615;
            break;
          }
        } while( true );
      }
      pauVar5 = (undefined1 (*) [16])unnamed_function_7012(auStack_28,param2_00);
      if (uStack_34 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_80,pppuStack_3c,iStack_38);
      }
      else {
        iStack_78 = uStack_34;
        uStack_80 = CONCAT44(iStack_38,pppuStack_3c);
      }
      auStack_70 = *pauVar5;
      iVar2 = *(int *)(pauVar5[1] + 4);
      auStack_60 = *(undefined1 (*) [8])pauVar5[1];
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      uStack_58 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_54 = *(int **)(pauVar5[1] + 0xc);
      if (piStack_54 != (int *)0x0) {
        *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
      }
      uStack_50 = *(undefined4 *)pauVar5[2];
      piStack_4c = *(int **)(pauVar5[2] + 4);
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      if (param2[1] == param2[2]) {
        puVar6 = (undefined8 *)unnamed_function_9165(param2,&uStack_80);
      }
      else {
        puVar6 = (undefined8 *)(*param2 + param2[1] * 0x38);
        *(int *)(puVar6 + 1) = iStack_78;
        *puVar6 = uStack_80;
        uStack_80 = 0;
        iStack_78 = 0;
        *(undefined1 (*) [16])(puVar6 + 2) = auStack_70;
        *(undefined1 (*) [16])(puVar6 + 4) = _auStack_60;
        _auStack_60 = ZEXT816(0);
        *(int **)((int)puVar6 + 0x34) = piStack_4c;
        *(undefined4 *)(puVar6 + 6) = uStack_50;
        piStack_4c = (int *)0x0;
        uStack_50 = 0;
        puVar6 = puVar6 + 7;
      }
      piVar8 = piStack_4c;
      param2[1] = ((int)puVar6 - *param2) / 0x38;
      if ((piStack_4c != (int *)0x0) &&
         (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar2 = piVar8[2];
        if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar2 = piVar8[2];
        if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uVar3 = auStack_60._4_4_;
      if (((int *)auStack_60._4_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
        iVar2 = *(int *)(uVar3 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (iStack_78 < 0) {
        unnamed_function_14769((undefined4)uStack_80);
      }
code_r0x81066615:
      if (uStack_34 < 0) {
        unnamed_function_14769(pppuStack_3c);
      }
      uVar7 = unnamed_function_7011(auStack_28);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar7);
  }
  piVar8 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar2 = piVar8[2];
    if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar8[2];
    if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar2 = *(int *)(uVar3 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
code_r0x8106635e:
  uVar3 = unnamed_function_7012(auStack_28,param2_00);
  unnamed_function_241(piVar8 + 4,uVar3);
  bVar1 = true;
  piVar8 = piVar8 + 0xe;
  if (piVar8 == piVar9) goto code_r0x81066615;
  goto code_r0x810662ea;
}



/* F14149   WASM index 14149  Address 0x8106674f */

void unnamed_function_14149(int *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *param1_00;
  int *piVar9;
  int iVar10;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_c;
  int iStack_4;
  
  puVar4 = (undefined4 *)*param1;
  iStack_4 = 0;
  uStack_c = 0;
  if (puVar4[3] != 0) {
    iVar6 = puVar4[2];
    iVar8 = iVar6 + puVar4[3] * 0x38;
    do {
      iStack_14 = 0x1743cc;
      uStack_18 = 0x12a;
      unnamed_function_700(&uStack_38,*puVar4,iVar6,iVar6 + 0x10,&puStack_20);
      if (uStack_c._4_4_ == iStack_4) {
        puVar3 = (undefined8 *)unnamed_function_346(&uStack_c,&uStack_38);
      }
      else {
        puVar3 = (undefined8 *)((int)uStack_c + uStack_c._4_4_ * 8);
        *puVar3 = uStack_38;
        uStack_38 = 0;
        puVar3 = puVar3 + 1;
      }
      uStack_c = CONCAT44((int)puVar3 - (int)uStack_c >> 3,(int)uStack_c);
      piVar9 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
        iVar2 = piVar9[2];
        if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
      }
      iVar6 = iVar6 + 0x38;
    } while (iVar6 != iVar8);
  }
  unnamed_function_6982(&pcStack_28,&uStack_c);
  uVar5 = *puVar4;
  iVar6 = puVar4[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  uVar7 = puVar4[5];
  iVar8 = puVar4[6];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iStack_14 = 0x1d7020;
  uStack_18 = 0x3888;
  puStack_20 = (undefined4 *)export::_Znwm(0x10);
  pcVar1 = pcStack_28;
  puStack_20[3] = iVar8;
  puStack_20[2] = uVar7;
  puStack_20[1] = iVar6;
  *puStack_20 = uVar5;
  if (*pcStack_28 == '\x01') {
    if (pcStack_28[1] == '\0') {
      param1_00 = puStack_20 + 2;
      unnamed_function_710(&uStack_38,uVar5,0.0,0.12);
      piVar9 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
        iVar6 = piVar9[2];
        if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      unnamed_function_192(param1_00);
    }
  }
  else {
    if (*(int *)(pcStack_28 + 0x14) == *(int *)(pcStack_28 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x10,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_28 + 0x10) + *(int *)(pcStack_28 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar3 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  uVar5 = *puVar4;
  iVar6 = puVar4[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  uVar7 = puVar4[5];
  iVar8 = puVar4[6];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar2 = 0x1d7030;
  iStack_2c = 0x1d7030;
  uStack_30 = 0x3889;
  puVar4 = (undefined4 *)export::_Znwm(0x10);
  puVar4[3] = iVar8;
  puVar4[2] = uVar7;
  puVar4[1] = iVar6;
  *puVar4 = uVar5;
  uStack_38 = CONCAT44(uStack_38._4_4_,puVar4);
  if (*pcStack_28 == '\x01') {
    if (pcStack_28[1] == '\x01') {
      unnamed_function_9186(&uStack_38,pcStack_28 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_28 + 0x20) == *(int *)(pcStack_28 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x1c,&uStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_28 + 0x1c) + *(int *)(pcStack_28 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1d7030;
      *puVar3 = uStack_38;
      *(undefined4 *)(puVar3 + 1) = 0x3889;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_28 + 0x20) = (int)puVar3 - *(int *)(pcStack_28 + 0x1c) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))((undefined4)uStack_38);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piStack_24[2];
    if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  iVar6 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    iVar8 = (int)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar2 = (int)uStack_c + -4;
      iVar8 = uStack_c._4_4_ << 3;
      do {
        piVar9 = *(int **)(iVar8 + iVar2);
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        iVar8 = iVar8 + -8;
      } while (iVar8 != 0);
      iVar8 = (int)uStack_c;
    }
    uStack_c = CONCAT44(iVar6 - iVar8 >> 3,(int)uStack_c);
    unnamed_function_14769(iVar8);
  }
  return;
}



/* F14150   WASM index 14150  Address 0x81066c70 */

void unnamed_function_14150(int *param1)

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
  }
  return;
}



/* F14151   WASM index 14151  Address 0x81066d1b */

int unnamed_function_14151(int param1)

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
  piVar1 = *(int **)(param1 + 0x60);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x58);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x44) != 0) {
    *(undefined4 *)(param1 + 0x48) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x44));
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



/* F14152   WASM index 14152  Address 0x81066f92 */

void unnamed_function_14152(int *param1,undefined4 param2)

{
  undefined4 param3;
  undefined4 param4;
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  int *piStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar10 = 0;
  piVar2 = (int *)*param1;
  if ((*(char *)piVar2[1] != '\x01') || (iVar12 = *piVar2, piVar2[3] != *(int *)(iVar12 + 0x168))) {
    unnamed_function_192(piVar2 + 0x17);
    return;
  }
  if ((char)piVar2[4] == '\x01') {
    uStack_1c = 8;
    uStack_20 = 0x143d4d;
    uStack_58 = 0x800143d4d;
    param3 = unnamed_function_7014(piVar2 + 6,&uStack_58);
    uStack_24 = 8;
    uStack_28 = 0x143d44;
    uStack_60 = 0x800143d44;
    param4 = unnamed_function_7014(piVar2 + 6,&uStack_60);
    unnamed_function_14093(&pcStack_18,iVar12,param3,param4);
    iVar11 = piVar2[1];
    iVar13 = piVar2[2];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iVar3 = piVar2[0x10];
    iVar4 = piVar2[3];
    uVar5 = piVar2[0x12];
    if (uVar5 != 0) {
      if (0x3fffffff < uVar5) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar6 = piVar2[0x11];
      iVar7 = uVar5 << 2;
      iVar10 = export::_Znwm(iVar7);
      if (iVar7 != 0) {
        memory_copy(0,0,iVar7,iVar6,iVar10);
      }
    }
    uStack_3a = *(undefined1 *)((int)piVar2 + 0x52);
    uStack_3c = (undefined2)piVar2[0x14];
    iVar6 = piVar2[0x15];
    iVar7 = piVar2[0x16];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iVar8 = piVar2[0x17];
    iVar9 = piVar2[0x18];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    iStack_2c = 0x1d7050;
    uStack_30 = 0x388b;
    piStack_38 = (int *)export::_Znwm(0x34);
    *(undefined2 *)(piStack_38 + 8) = uStack_3c;
    piStack_38[7] = uVar5;
    piStack_38[6] = uVar5;
    piStack_38[5] = iVar10;
    piStack_38[4] = iVar3;
    piStack_38[3] = iVar4;
    piStack_38[2] = iVar13;
    piStack_38[1] = iVar11;
    *piStack_38 = iVar12;
    piStack_38[0xc] = iVar9;
    piStack_38[0xb] = iVar8;
    piStack_38[10] = iVar7;
    piStack_38[9] = iVar6;
    *(undefined1 *)((int)piStack_38 + 0x22) = uStack_3a;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        unnamed_function_14165(&piStack_38,&uStack_60);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
        puVar1 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&piStack_38);
      }
      else {
        puVar1 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
        *puVar1 = CONCAT17(uStack_31,CONCAT16(uStack_32,CONCAT24(uStack_34,piStack_38)));
        *(int *)(puVar1 + 1) = uStack_30;
        *(int *)((int)puVar1 + 0xc) = iStack_2c;
        if (*(int *)(iStack_2c + 4) != 0) {
          uStack_30 = 0;
          iStack_2c = 0x1743cc;
        }
        puVar1 = puVar1 + 2;
      }
      *(int *)(pcStack_18 + 0x14) = (int)puVar1 - *(int *)(pcStack_18 + 0x10) >> 4;
    }
    iVar10 = piVar2[0x19];
    iVar12 = piVar2[0x1a];
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    iVar11 = 0x1d6f50;
    iStack_44 = 0x1d6f50;
    uStack_48 = 0x3867;
    piVar2 = (int *)export::_Znwm(8);
    piVar2[1] = iVar12;
    *piVar2 = iVar10;
    piStack_50 = piVar2;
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
        unnamed_function_193(piVar2,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
        puVar1 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&piStack_50);
      }
      else {
        puVar1 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar1 + 0xc) = 0x1d6f50;
        *puVar1 = CONCAT44(uStack_4c,piVar2);
        *(undefined4 *)(puVar1 + 1) = 0x3867;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar1 = puVar1 + 2;
      }
      *(int *)(pcStack_18 + 0x20) = (int)puVar1 - *(int *)(pcStack_18 + 0x1c) >> 4;
      iVar11 = iStack_44;
    }
    if (*(uint *)(iVar11 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(piStack_50);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(piStack_38);
    }
    if (piStack_14 == (int *)0x0) {
      return;
    }
    iVar10 = piStack_14[1];
    piStack_14[1] = iVar10 + -1;
    if (iVar10 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piStack_14[2];
    if ((iVar10 != 0) && (piStack_14[2] = iVar10 + -1, iVar10 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    return;
  }
  iVar10 = piVar2[0x10];
  if ((char)piVar2[0x14] == '\x01') {
    iVar11 = piVar2[0x11];
    iVar13 = piVar2[0x12];
    iVar12 = unnamed_function_14748(iVar11,0,iVar13);
    if (iVar12 == 0) {
      iVar12 = iVar11 + iVar13 * 4;
    }
    if (iVar12 == piVar2[0x11] + piVar2[0x12] * 4) goto code_r0x81067496;
  }
  else if (*(char *)((int)piVar2 + 0x51) != '\x01') goto code_r0x81067496;
  if ((*(char *)(iVar10 + 0x164) == '\x01') && (*(char *)((int)piVar2 + 0x52) == '\0')) {
    uStack_30 = CONCAT13(6,(undefined3)uStack_30);
    uStack_32 = 0;
    piStack_38 = piRam0013d45d;
    uStack_34 = uRam0013d461;
    unnamed_function_744(*(undefined4 *)(iVar10 + 0x68),&piStack_38);
    if (uStack_30 < 0) {
      unnamed_function_14769(piStack_38);
    }
  }
code_r0x81067496:
  unnamed_function_192(piVar2 + 0x15);
  return;
}



/* F14153   WASM index 14153  Address 0x810674b1 */

void unnamed_function_14153(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 param3;
  undefined4 param4;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *param2_00;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  int *piStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char *pcStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined1 uStack_8;
  
  piVar3 = (int *)*param1;
  if ((*(char *)piVar3[1] == '\x01') && (param2_00 = (int *)*piVar3, piVar3[3] == param2_00[0x5a]))
  {
    uStack_5c = 8;
    uStack_60 = 0x143d4d;
    uStack_90 = 0x800143d4d;
    param3 = unnamed_function_7014(piVar3 + 4,&uStack_90);
    uStack_64 = 8;
    uStack_68 = 0x143d44;
    uStack_98 = 0x800143d44;
    param4 = unnamed_function_7014(piVar3 + 4,&uStack_98);
    unnamed_function_14093(&pcStack_58,param2_00,param3,param4);
    iVar4 = piVar3[1];
    iVar5 = piVar3[2];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    auStack_88 = *(undefined1 (*) [16])(piVar3 + 0xe);
    iVar6 = piVar3[0x12];
    iVar7 = piVar3[3];
    iVar8 = piVar3[0x13];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar9 = piVar3[0x14];
    iVar10 = piVar3[0x15];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar11 = piVar3[0x16];
    iVar12 = piVar3[0x17];
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    iVar13 = piVar3[0x18];
    iVar14 = piVar3[0x19];
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    iVar15 = piVar3[0x1a];
    iVar16 = piVar3[0x1b];
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    iStack_6c = 0x1d6fc0;
    uStack_70 = 0x388c;
    iVar1 = piVar3[0x1c];
    piStack_50 = param2_00;
    iStack_44 = iVar7;
    auStack_40 = auStack_88;
    uStack_8 = (char)iVar1;
    piStack_78 = (int *)export::_Znwm(0x50);
    piStack_78[2] = iVar5;
    piStack_78[1] = iVar4;
    *piStack_78 = (int)param2_00;
    piStack_78[3] = iVar7;
    piStack_78[0xb] = iVar10;
    piStack_78[10] = iVar9;
    piStack_78[9] = iVar8;
    piStack_78[8] = iVar6;
    piStack_78[0xf] = iVar14;
    piStack_78[0xe] = iVar13;
    piStack_78[0xd] = iVar12;
    piStack_78[0xc] = iVar11;
    piStack_78[0x11] = iVar16;
    piStack_78[0x10] = iVar15;
    *(undefined1 (*) [16])(piStack_78 + 4) = auStack_88;
    uStack_4c = 0;
    uStack_48 = 0;
    auStack_30 = ZEXT816(0);
    auStack_20 = ZEXT816(0);
    *(char *)(piStack_78 + 0x12) = (char)iVar1;
    uStack_10 = 0;
    unnamed_function_14155(&piStack_50);
    if (*pcStack_58 == '\x01') {
      if (pcStack_58[1] == '\0') {
        (**(code **)((ulonglong)uStack_70 * 4))(&piStack_78,pcStack_58 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_58 + 0x14) == *(int *)(pcStack_58 + 0x18)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x10,&piStack_78);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_58 + 0x10) + *(int *)(pcStack_58 + 0x14) * 0x10);
        *puVar2 = CONCAT44(uStack_74,piStack_78);
        *(uint *)(puVar2 + 1) = uStack_70;
        *(int *)((int)puVar2 + 0xc) = iStack_6c;
        if (*(int *)(iStack_6c + 4) != 0) {
          uStack_70 = 0;
          iStack_6c = 0x1743cc;
        }
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_58 + 0x14) = (int)puVar2 - *(int *)(pcStack_58 + 0x10) >> 4;
    }
    iVar4 = piVar3[0x1d];
    iVar5 = piVar3[0x1e];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar6 = piVar3[0x1f];
    iVar7 = piVar3[0x20];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iVar9 = 0x1d6fe0;
    iStack_44 = 0x1d6fe0;
    uStack_48 = 0x3887;
    iVar8 = piVar3[0x21];
    piStack_50 = (int *)export::_Znwm(0x14);
    *(char *)(piStack_50 + 4) = (char)iVar8;
    piStack_50[3] = iVar7;
    piStack_50[2] = iVar6;
    piStack_50[1] = iVar5;
    *piStack_50 = iVar4;
    if (*pcStack_58 == '\x01') {
      if (pcStack_58[1] == '\x01') {
        unnamed_function_9192(&piStack_50,pcStack_58 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_58 + 0x20) == *(int *)(pcStack_58 + 0x24)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x1c,&piStack_50);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_58 + 0x1c) + *(int *)(pcStack_58 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar2 + 0xc) = 0x1d6fe0;
        *puVar2 = CONCAT44(uStack_4c,piStack_50);
        *(undefined4 *)(puVar2 + 1) = 0x3887;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_58 + 0x20) = (int)puVar2 - *(int *)(pcStack_58 + 0x1c) >> 4;
      iVar9 = iStack_44;
    }
    if (*(uint *)(iVar9 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(piStack_50);
    }
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(piStack_78);
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar4 = piStack_54[2];
      if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
  }
  else {
    unnamed_function_192(piVar3 + 0x18);
  }
  return;
}



/* F14154   WASM index 14154  Address 0x81067987 */

void unnamed_function_14154(int *param1,undefined4 param2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined1 uStack_77;
  char cStack_75;
  undefined1 auStack_70 [16];
  undefined4 *apuStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined1 uStack_8;
  
  puVar2 = (undefined4 *)*param1;
  uVar3 = puVar2[1];
  uVar4 = *puVar2;
  iVar5 = puVar2[2];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  auStack_70 = *(undefined1 (*) [16])(puVar2 + 4);
  uVar6 = puVar2[8];
  uVar7 = puVar2[3];
  iVar8 = puVar2[9];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uVar9 = puVar2[10];
  iVar10 = puVar2[0xb];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uVar11 = puVar2[0xc];
  iVar12 = puVar2[0xd];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  uVar13 = puVar2[0xe];
  iVar14 = puVar2[0xf];
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  uVar15 = puVar2[0x10];
  iVar16 = puVar2[0x11];
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  iStack_54 = 0x1d6fb0;
  uStack_58 = 0x388d;
  uVar1 = *(undefined1 *)(puVar2 + 0x12);
  uStack_50 = uVar4;
  uStack_44 = uVar7;
  auStack_40 = auStack_70;
  uStack_8 = uVar1;
  apuStack_60[0] = (undefined4 *)export::_Znwm(0x50);
  apuStack_60[0][2] = iVar5;
  apuStack_60[0][1] = uVar3;
  *apuStack_60[0] = uVar4;
  apuStack_60[0][3] = uVar7;
  apuStack_60[0][0xb] = iVar10;
  apuStack_60[0][10] = uVar9;
  apuStack_60[0][9] = iVar8;
  apuStack_60[0][8] = uVar6;
  apuStack_60[0][0xf] = iVar14;
  apuStack_60[0][0xe] = uVar13;
  apuStack_60[0][0xd] = iVar12;
  apuStack_60[0][0xc] = uVar11;
  apuStack_60[0][0x11] = iVar16;
  apuStack_60[0][0x10] = uVar15;
  *(undefined1 (*) [16])(apuStack_60[0] + 4) = auStack_70;
  uStack_4c = 0;
  auStack_30 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  *(undefined1 *)(apuStack_60[0] + 0x12) = uVar1;
  uStack_10 = 0;
  unnamed_function_14155(&uStack_50);
  cStack_75 = '\t';
  uStack_77 = 0;
  uStack_80 = uRam0012fadb;
  uStack_78 = uRam0012fae3;
  unnamed_function_1480(apuStack_60,&uStack_80);
  if (cStack_75 < '\0') {
    unnamed_function_14769((undefined4)uStack_80);
  }
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(apuStack_60[0]);
  }
  return;
}



/* F14155   WASM index 14155  Address 0x81067bd8 */

int unnamed_function_14155(int param1)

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
  piVar1 = *(int **)(param1 + 0x24);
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



/* F14156   WASM index 14156  Address 0x81067dde */

/* WARNING: Removing unreachable block (ram,0x81068129) */
/* WARNING: Removing unreachable block (ram,0x81068164) */
/* WARNING: Removing unreachable block (ram,0x81068166) */

void unnamed_function_14156(undefined4 *param1)

{
  int param1_00;
  int *piVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int *piVar6;
  undefined1 auVar7 [4];
  int *piVar8;
  int *piVar9;
  double dVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  undefined4 uVar17;
  int iVar18;
  byte bVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined2 uVar22;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  uint uStack_7c;
  int *piStack_78;
  char cStack_71;
  undefined1 auStack_70 [4];
  int *piStack_6c;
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
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  piVar11 = (int *)*param1;
  if ((*(char *)piVar11[1] == '\x01') &&
     (param1_00 = *piVar11, piVar11[3] == *(int *)(param1_00 + 0x168))) {
    if ((char)piVar11[0x12] == '\x01') {
      unnamed_function_710(auStack_38,piVar11[0x10],0.0,0.12);
      piVar8 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar12 = piStack_34[1], piStack_34[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar12 = piVar8[2];
        if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
    if (*(int *)(param1_00 + 0x7c) == 0) {
      uStack_3c = 4;
      uStack_40 = 0x1439bf;
      uStack_c0 = 0x4001439bf;
      uVar17 = unnamed_function_7014(piVar11 + 4,&uStack_c0);
      iVar12 = unnamed_function_7010(uVar17);
      if (iVar12 != 0) {
        _auStack_28 = ZEXT813(0) << 0x28;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uStack_20;
        _auStack_28 = auVar3 << 0x40;
        uStack_48 = 0x1439bf;
        uStack_30._0_1_ = 0;
        auVar4[0xf] = 0;
        auVar4._0_15_ = stack0xffffffc9;
        _auStack_38 = auVar4 << 8;
        uStack_18 = CONCAT71(uStack_18._1_7_,1);
        auStack_24._0_2_ = uRam001377db;
        auStack_28 = (undefined1  [4])uRam001377d7;
        uStack_20._3_1_ = 6;
        uStack_44 = 4;
        bVar19 = 8;
        if (*(char *)(param1_00 + 0xd0) == '\0') {
          bVar19 = 4;
        }
        uStack_20._4_4_ = (int *)*(undefined4 *)(bVar19 + 0x1d6070);
        uStack_c8 = 0x4001439bf;
        uVar20 = 0x90;
        uVar21 = 0xb;
        pcVar16 = (char *)unnamed_function_7014(piVar11 + 4,&uStack_c8);
        uVar17 = *(undefined4 *)(pcVar16 + 0x10);
        uVar22 = 0x1c;
        if (*pcVar16 == '\x03') {
          uVar20 = (undefined1)uVar17;
          uVar21 = (undefined1)((uint)uVar17 >> 8);
          uVar22 = (short)((uint)uVar17 >> 0x10);
        }
        unnamed_function_13742(auStack_a8,CONCAT22(uVar22,CONCAT11(uVar21,uVar20)),auStack_38);
        piVar8 = *(int **)(param1_00 + 0x80);
        *(undefined1 (*) [8])(param1_00 + 0x7c) = auStack_a8;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uStack_a0;
        _auStack_a8 = auVar5 << 0x40;
        if ((piVar8 != (int *)0x0) && (iVar12 = piVar8[1], piVar8[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        uVar17 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
          iVar12 = *(int *)(uVar17 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar17 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        uVar17 = *(undefined4 *)(param1_00 + 0x40);
        iVar12 = *(int *)((int)*(undefined8 **)(param1_00 + 0x7c) + 4);
        auStack_a8 = (undefined1  [8])**(undefined8 **)(param1_00 + 0x7c);
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        unnamed_function_6805(uVar17,auStack_a8);
        uVar17 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
          iVar12 = *(int *)(uVar17 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar17 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        unnamed_function_13744(param1_00 + 0x7c,param1_00 + 0x118);
        if (uStack_20._3_1_ < '\0') {
          unnamed_function_14769(auStack_28);
        }
      }
    }
    *(undefined1 *)(param1_00 + 0x164) = 1;
    if (CONCAT22(*(char *)(param1_00 + 0xfb) >> 7,(short)*(char *)(param1_00 + 0xfb)) != 0) {
      uStack_30 = *(undefined4 *)(param1_00 + 0xf8);
      _auStack_38 = *(undefined8 *)(param1_00 + 0xf0);
      *(undefined1 *)(param1_00 + 0xfb) = 0;
      *(undefined1 *)(param1_00 + 0xf0) = 0;
      unnamed_function_14069(param1_00,auStack_38);
      if (uStack_30._3_1_ < '\0') {
        unnamed_function_14769(auStack_38);
      }
    }
    iVar12 = *(int *)(*(int *)(param1_00 + 0x28) + 0x114);
    if (iVar12 != 0) {
      iVar18 = *(int *)(param1_00 + 0x44);
      auStack_a8 = (undefined1  [8])*(undefined8 *)(param1_00 + 0x40);
      if (iVar18 != 0) {
        *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
      }
      unnamed_function_3657(auStack_38,iVar12,auStack_a8,0);
      uVar17 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
        iVar12 = *(int *)(uVar17 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar17 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      if ((auStack_38 != (undefined1  [4])0x0) && (*(char *)auStack_38 == '\x01')) {
        *(undefined1 *)(param1_00 + 0x492) = 1;
        *(int *)(param1_00 + 0x494) = piVar11[3];
        dVar10 = import::h::now();
        piVar8 = (int *)export::_Znwm(0x1c);
        piVar8[6] = 0x1743cc;
        *piVar8 = 0x1745dc;
        piVar8[1] = 0;
        piVar8[2] = 0;
        iVar12 = piVar11[1];
        iVar18 = *(int *)(param1_00 + 0x28);
        iVar13 = piVar11[2];
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        iVar14 = piVar11[3];
        auVar7 = auStack_38;
        piVar6 = piStack_34;
        if (piStack_34 != (int *)0x0) {
          *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
        }
        piVar8[1] = piVar8[1] + 1;
        piVar9 = (int *)export::_Znwm(0x30);
        piVar8[5] = 0x388e;
        iVar15 = piVar8[3];
        piVar8[3] = (int)piVar9;
        piVar9[10] = iVar18;
        piVar9[9] = (int)piVar8;
        piVar1 = piVar8 + 3;
        piVar9[8] = (int)piVar1;
        *(double *)(piVar9 + 6) = dVar10;
        piVar9[5] = (int)piVar6;
        piVar9[4] = (int)auVar7;
        piVar9[3] = iVar14;
        piVar9[2] = iVar13;
        piVar9[1] = iVar12;
        *piVar9 = param1_00;
        iVar12 = piVar8[6];
        piVar8[6] = 0x1d6f80;
        if (*(uint *)(iVar12 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(iVar15);
          auVar7 = auStack_38;
        }
        piVar8[1] = piVar8[1] + 1;
        iStack_4c = 0x1d6f90;
        uStack_50 = 0x388f;
        puStack_58 = (undefined4 *)export::_Znwm(8);
        puStack_58[1] = piVar8;
        *puStack_58 = piVar1;
        pcVar16 = *(char **)((int)auVar7 + 4);
        if (*pcVar16 == '\x01') {
          if ((pcVar16[1] == '\0') && (*(char *)(piVar8[6] + 8) == '\0')) {
            (**(code **)((ulonglong)(uint)piVar8[5] * 4))(piVar1);
          }
        }
        else {
          if (*(int *)(pcVar16 + 0x14) == *(int *)(pcVar16 + 0x18)) {
            uVar17 = unnamed_function_180(pcVar16 + 0x10,&puStack_58);
            uVar20 = (undefined1)uVar17;
            uVar21 = (undefined1)((uint)uVar17 >> 8);
            uVar22 = (undefined2)((uint)uVar17 >> 0x10);
          }
          else {
            puVar2 = (undefined8 *)(*(int *)(pcVar16 + 0x10) + *(int *)(pcVar16 + 0x14) * 0x10);
            *puVar2 = CONCAT44(uStack_54,puStack_58);
            *(undefined4 *)(puVar2 + 1) = uStack_50;
            *(int *)((int)puVar2 + 0xc) = iStack_4c;
            if (*(int *)(iStack_4c + 4) != 0) {
              uStack_50 = 0;
              iStack_4c = 0x1743cc;
            }
            puVar2 = puVar2 + 2;
            uVar20 = SUB41(puVar2,0);
            uVar21 = (undefined1)((uint)puVar2 >> 8);
            uVar22 = (undefined2)((uint)puVar2 >> 0x10);
          }
          *(int *)(pcVar16 + 0x14) =
               CONCAT22(uVar22,CONCAT11(uVar21,uVar20)) - *(int *)(pcVar16 + 0x10) >> 4;
        }
        if (*(uint *)(iStack_4c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(puStack_58);
        }
        piVar8[1] = piVar8[1] + 1;
        iStack_5c = 0x1d6fa0;
        uStack_60 = 0x3890;
        auVar7 = auStack_38;
        puStack_68 = (undefined4 *)export::_Znwm(8);
        puStack_68[1] = piVar8;
        *puStack_68 = piVar1;
        pcVar16 = *(char **)((int)auVar7 + 4);
        if (*pcVar16 == '\x01') {
          if ((pcVar16[1] == '\x01') && (*(char *)(piVar8[6] + 8) == '\0')) {
            (**(code **)((ulonglong)(uint)piVar8[5] * 4))(piVar1);
          }
        }
        else {
          if (*(int *)(pcVar16 + 0x20) == *(int *)(pcVar16 + 0x24)) {
            uVar17 = unnamed_function_180(pcVar16 + 0x1c,&puStack_68);
            uVar20 = (undefined1)uVar17;
            uVar21 = (undefined1)((uint)uVar17 >> 8);
            uVar22 = (undefined2)((uint)uVar17 >> 0x10);
          }
          else {
            puVar2 = (undefined8 *)(*(int *)(pcVar16 + 0x1c) + *(int *)(pcVar16 + 0x20) * 0x10);
            *puVar2 = CONCAT44(uStack_64,puStack_68);
            *(undefined4 *)(puVar2 + 1) = uStack_60;
            *(int *)((int)puVar2 + 0xc) = iStack_5c;
            if (*(int *)(iStack_5c + 4) != 0) {
              uStack_60 = 0;
              iStack_5c = 0x1743cc;
            }
            puVar2 = puVar2 + 2;
            uVar20 = SUB41(puVar2,0);
            uVar21 = (undefined1)((uint)puVar2 >> 8);
            uVar22 = (undefined2)((uint)puVar2 >> 0x10);
          }
          *(int *)(pcVar16 + 0x20) =
               CONCAT22(uVar22,CONCAT11(uVar21,uVar20)) - *(int *)(pcVar16 + 0x1c) >> 4;
        }
        if (*(uint *)(iStack_5c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(puStack_68);
        }
        iVar12 = piVar8[1];
        piVar8[1] = iVar12 + -1;
        if (iVar12 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
      piVar8 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar12 = piStack_34[1], piStack_34[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar12 = piVar8[2];
        if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
    iVar12 = *(int *)(param1_00 + 0x74);
    if (*(char *)(iVar12 + 0x23) < '\0') {
      **(undefined1 **)(iVar12 + 0x18) = 0;
      *(undefined4 *)(iVar12 + 0x1c) = 0;
    }
    else {
      *(undefined1 *)(iVar12 + 0x23) = 0;
      *(undefined1 *)(iVar12 + 0x18) = 0;
    }
    if (0 < *(int *)(param1_00 + 0x3c0)) {
      unnamed_function_14082(auStack_38,param1_00 + 0x170);
      iVar12 = unnamed_function_7010(auStack_38);
      if (iVar12 != 0) {
        unnamed_function_241(param1_00 + 0x3f8,auStack_38);
      }
      iVar12 = unnamed_function_7010(param1_00 + 0x3f8);
      if (iVar12 != 0) {
        cStack_71 = '\x06';
        uStack_7c = uRam001399d6;
        piStack_78 = (int *)(CONCAT22((short)((uint)piStack_78 >> 0x10),uRam001399da) & 0xff00ffff);
        uStack_88 = 0;
        _auStack_98 = ZEXT216(0);
        _auStack_a8 = ZEXT216(0);
        iStack_ac = 0x1743cc;
        uStack_b0 = 0x12a;
        unnamed_function_700
                  (auStack_70,*(undefined4 *)(param1_00 + 0x68),&uStack_7c,auStack_a8,&uStack_b8);
        if ((piStack_6c != (int *)0x0) &&
           (iVar12 = piStack_6c[1], piStack_6c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar12 = piStack_6c[2];
          if ((iVar12 == 0) || (piStack_6c[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
          }
        }
        if (*(uint *)(iStack_ac + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(uStack_b8);
        }
        piVar8 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar12 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar12 = piStack_8c[1], piStack_8c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        uVar17 = auStack_98._4_4_;
        if (((int *)auStack_98._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
          iVar12 = *(int *)(uVar17 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar17 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        if (cStack_71 < '\0') {
          unnamed_function_14769(uStack_7c);
        }
      }
      unnamed_function_14101(param1_00);
      piVar8 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar12 = piVar8[2];
        if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar12 = piVar8[2];
        if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      auVar7 = auStack_24;
      if ((auStack_24 != (undefined1  [4])0x0) &&
         (iVar12 = *(int *)((int)auStack_24 + 4), *(int *)((int)auStack_24 + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24 + 8) * 4))(auStack_24);
        iVar12 = *(int *)((int)auVar7 + 8);
        if ((iVar12 == 0) || (*(int *)((int)auVar7 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auVar7 + 0x10) * 4))(auVar7);
        }
      }
    }
    if (*(char *)(param1_00 + 0x2d1) == '\x01') {
      uVar17 = *(undefined4 *)(param1_00 + 0x68);
      uStack_b0 = CONCAT13(3,(undefined3)uStack_b0);
      uStack_b8 = (uint)CONCAT12(uRam00144cc7,uRam00144cc5);
      unnamed_function_14067(auStack_a8,param1_00,&uStack_b8);
      uStack_18 = uStack_18 & 0xffffffffffffff00;
      _auStack_38 = ZEXT716(auStack_38._1_7_) << 8;
      auStack_10 = ZEXT216(0);
      uStack_20 = 0;
      auStack_28._0_2_ = 1;
      unnamed_function_732(uVar17,auStack_a8,auStack_38);
      if (uStack_a0._3_1_ < '\0') {
        unnamed_function_14769(auStack_a8._0_4_);
      }
      if (uStack_b0 < 0) {
        unnamed_function_14769(uStack_b8);
      }
    }
    else {
      if (*(char *)(param1_00 + 0x390) == '\x01') {
        iVar18 = param1_00 + 0x398;
        iVar12 = unnamed_function_7010(iVar18);
        if (iVar12 == 0) {
          unnamed_function_14082(auStack_38,param1_00 + 0x170);
          unnamed_function_240(iVar18,auStack_38);
          piVar8 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = uStack_20._4_4_;
          if ((uStack_20._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          auVar7 = auStack_24;
          if ((auStack_24 != (undefined1  [4])0x0) &&
             (iVar12 = *(int *)((int)auStack_24 + 4), *(int *)((int)auStack_24 + 4) = iVar12 + -1,
             iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24 + 8) * 4))(auStack_24);
            iVar12 = *(int *)((int)auVar7 + 8);
            if ((iVar12 == 0) || (*(int *)((int)auVar7 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auVar7 + 0x10) * 4))(auVar7);
            }
          }
        }
        iVar12 = unnamed_function_7010(iVar18);
        if (iVar12 != 0) {
          uStack_b0 = CONCAT13(6,(undefined3)uStack_b0);
          uStack_b2 = 0;
          uStack_b8 = uRam001399d6;
          uStack_b4 = uRam001399da;
          uStack_18 = 0;
          _auStack_28 = ZEXT216(0);
          _auStack_38 = ZEXT216(0);
          uStack_a0._0_4_ = 0x12a;
          uStack_a0._4_4_ = 0x1743cc;
          unnamed_function_700
                    (&uStack_7c,*(undefined4 *)(param1_00 + 0x68),&uStack_b8,auStack_38,auStack_a8);
          piVar8 = piStack_78;
          if ((piStack_78 != (int *)0x0) &&
             (iVar12 = piStack_78[1], piStack_78[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_78 + 8) * 4))(piStack_78);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          if (*(uint *)(uStack_a0._4_4_ + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(uStack_a0._4_4_ + 4) * 4))(auStack_a8._0_4_);
          }
          piVar8 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = uStack_20._4_4_;
          if ((uStack_20._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          auVar7 = auStack_24;
          if ((auStack_24 != (undefined1  [4])0x0) &&
             (iVar12 = *(int *)((int)auStack_24 + 4), *(int *)((int)auStack_24 + 4) = iVar12 + -1,
             iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24 + 8) * 4))(auStack_24);
            iVar12 = *(int *)((int)auVar7 + 8);
            if ((iVar12 == 0) || (*(int *)((int)auVar7 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auVar7 + 0x10) * 4))(auVar7);
            }
          }
          if (uStack_b0 < 0) {
            unnamed_function_14769(uStack_b8);
          }
        }
      }
      unnamed_function_14083(param1_00);
    }
  }
  unnamed_function_192(piVar11 + 0xe);
  return;
}



/* F14157   WASM index 14157  Address 0x81068dfc */

void unnamed_function_14157(int *param1)

{
  bool bVar1;
  double dVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar3 = (int *)*param1;
  if ((*(char *)piVar3[1] == '\x01') && (iVar5 = *piVar3, *(int *)(iVar5 + 0x494) == piVar3[3])) {
    iVar6 = *(int *)(piVar3[4] + 0x10);
    if (iVar6 != 0) {
      iVar6 = iVar6 << 3;
      piVar7 = *(int **)(piVar3[4] + 0xc);
      do {
        if (*piVar7 != 0) {
          uStack_10 = uRam00147223;
          uStack_8 = CONCAT22(0xa00,uRam0014722b);
          iVar8 = unnamed_function_172(*piVar7 + 0x108,&uStack_10);
          if (iVar8 == 0) {
            bVar1 = true;
          }
          else {
            bVar1 = *(double *)(iVar8 + 0x18) == 0.0;
          }
          if (uStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
          if (bVar1) {
            dVar2 = import::h::now();
            if (dVar2 - *(double *)(piVar3 + 6) < 2500.0) {
              iVar5 = piVar3[8];
              iVar6 = piVar3[9];
              if (iVar6 != 0) {
                *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              }
              iStack_4 = 0x1d6f60;
              uStack_8 = 0x3891;
              piVar3 = (int *)export::_Znwm(8);
              piVar3[1] = iVar6;
              *piVar3 = iVar5;
              uStack_10 = CONCAT44(uStack_10._4_4_,piVar3);
              unnamed_function_6984(&uStack_10,120.0);
              if (*(uint *)(iStack_4 + 4) == 0) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
              return;
            }
            break;
          }
        }
        piVar7 = piVar7 + 2;
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
    }
    iVar6 = piVar3[1];
    piVar7 = (int *)piVar3[2];
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    puVar4 = (undefined4 *)piVar3[8];
    puVar4[2] = 0;
    iVar8 = puVar4[3];
    puVar4[3] = 0x1743cc;
    iVar9 = piVar3[10];
    iVar10 = piVar3[3];
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(*puVar4);
    }
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    iStack_4 = 0x1d6f70;
    uStack_8 = 0x3892;
    piVar3 = (int *)export::_Znwm(0x14);
    piVar3[4] = iVar9;
    piVar3[3] = iVar10;
    piVar3[2] = (int)piVar7;
    piVar3[1] = iVar6;
    *piVar3 = iVar5;
    uStack_10 = CONCAT44(uStack_10._4_4_,piVar3);
    cStack_11 = '\x04';
    uStack_18 = 0;
    uStack_1c = 0x6d726177;
    unnamed_function_1480(&uStack_10,&uStack_1c);
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
    }
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
    }
    if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  else {
    puVar4 = (undefined4 *)piVar3[8];
    puVar4[2] = 0;
    iVar5 = puVar4[3];
    puVar4[3] = 0x1743cc;
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*puVar4);
    }
  }
  return;
}



/* F14158   WASM index 14158  Address 0x810690ed */

void unnamed_function_14158(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int param1_00;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  if ((*(char *)piVar2[1] == '\x01') && (iVar3 = *piVar2, *(int *)(iVar3 + 0x494) == piVar2[3])) {
    param1_00 = *(int *)(piVar2[4] + 0x114);
    if (param1_00 != 0) {
      uStack_8 = *(undefined4 *)(iVar3 + 0x40);
      piStack_4 = *(int **)(iVar3 + 0x44);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      unnamed_function_3672(param1_00,&uStack_8);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar3 = *piVar2;
    }
    *(undefined1 *)(iVar3 + 0x492) = 0;
  }
  return;
}



/* F14159   WASM index 14159  Address 0x810691ce */

undefined8 * unnamed_function_14159(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  iVar2 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[3] = param1[3];
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  return puVar1;
}



/* F14160   WASM index 14160  Address 0x81069267 */

void unnamed_function_14160(int param1)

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
    piVar1 = *(int **)(param1 + 0x14);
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



/* F14161   WASM index 14161  Address 0x81069376 */

undefined8 * unnamed_function_14161(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar2 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar2 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  iVar2 = *(int *)((int)param1 + 0x44);
  *(int *)((int)puVar1 + 0x44) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 9) = *(undefined1 *)(param1 + 9);
  return puVar1;
}



/* F14162   WASM index 14162  Address 0x81069493 */

void unnamed_function_14162(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_14155(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F14163   WASM index 14163  Address 0x810694a4 */

undefined8 * unnamed_function_14163(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x88);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar2 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param1 + 0xc);
  iVar2 = *(int *)((int)param1 + 100);
  *(int *)((int)puVar1 + 100) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xd) = *(undefined4 *)(param1 + 0xd);
  iVar2 = *(int *)((int)param1 + 0x6c);
  *(int *)((int)puVar1 + 0x6c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0xe) = *(undefined1 *)(param1 + 0xe);
  *(undefined4 *)((int)puVar1 + 0x74) = *(undefined4 *)((int)param1 + 0x74);
  iVar2 = *(int *)(param1 + 0xf);
  *(int *)(puVar1 + 0xf) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x7c) = *(undefined4 *)((int)param1 + 0x7c);
  iVar2 = *(int *)(param1 + 0x10);
  *(int *)(puVar1 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)((int)puVar1 + 0x84) = *(undefined1 *)((int)param1 + 0x84);
  return puVar1;
}



/* F14164   WASM index 14164  Address 0x810696a3 */

void unnamed_function_14164(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_14147(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F14165   WASM index 14165  Address 0x810696b4 */

void unnamed_function_14165(int *param1,undefined4 param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int param1_00;
  int param3;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  piVar2 = (int *)*param1;
  if ((*(char *)piVar2[1] != '\x01') || (piVar2[3] != *(int *)(*piVar2 + 0x168))) {
    unnamed_function_192(piVar2 + 0xb);
    return;
  }
  iVar3 = *(int *)(*piVar2 + 0x74);
  if (iVar3 != 0) {
    unnamed_function_14294(iVar3);
  }
  iVar3 = piVar2[4];
  if ((char)piVar2[8] == '\x01') {
    param1_00 = piVar2[5];
    param3 = piVar2[6];
    iVar1 = unnamed_function_14748(param1_00,0,param3);
    if (iVar1 == 0) {
      iVar1 = param1_00 + param3 * 4;
    }
    if (iVar1 == piVar2[5] + piVar2[6] * 4) goto code_r0x810697b8;
  }
  else if (*(char *)((int)piVar2 + 0x21) != '\x01') goto code_r0x810697b8;
  if ((*(char *)(iVar3 + 0x164) == '\x01') && (*(char *)((int)piVar2 + 0x22) == '\0')) {
    cStack_1 = '\x06';
    uStack_6 = 0;
    uStack_c = uRam0013d45d;
    uStack_8 = uRam0013d461;
    unnamed_function_744(*(undefined4 *)(iVar3 + 0x68),&uStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
code_r0x810697b8:
  unnamed_function_192(piVar2 + 9);
  return;
}



/* F14166   WASM index 14166  Address 0x810697cb */

undefined8 * unnamed_function_14166(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x34);
  *puVar1 = *param1;
  iVar5 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = 0;
  *(undefined8 *)((int)puVar1 + 0x14) = 0;
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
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
  *(undefined1 *)((int)puVar1 + 0x22) = *(undefined1 *)((int)param1 + 0x22);
  *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(param1 + 4);
  *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
  iVar5 = *(int *)(param1 + 5);
  *(int *)(puVar1 + 5) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
  iVar5 = *(int *)(param1 + 6);
  *(int *)(puVar1 + 6) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F14167   WASM index 14167  Address 0x810698d0 */

void unnamed_function_14167(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x30);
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
    if (*(int *)(param1 + 0x14) != 0) {
      *(undefined4 *)(param1 + 0x18) = 0;
      unnamed_function_14769(*(int *)(param1 + 0x14));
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



/* F14168   WASM index 14168  Address 0x810699fb */

undefined8 * unnamed_function_14168(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x70);
  *puVar1 = *param1;
  iVar5 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param1 + 2);
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 3) = *(undefined1 (*) [16])(param1 + 3);
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar5 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar5 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar5 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x4c) = 0;
  *(undefined8 *)((int)puVar1 + 0x44) = 0;
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  uVar3 = *(uint *)(param1 + 9);
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *(undefined4 *)((int)param1 + 0x44);
    iVar5 = uVar3 << 2;
    uVar2 = export::_Znwm(iVar5);
    *(uint *)((int)puVar1 + 0x4c) = uVar3;
    *(undefined4 *)((int)puVar1 + 0x44) = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar2);
    }
    *(uint *)(puVar1 + 9) = uVar3;
  }
  *(undefined1 *)((int)puVar1 + 0x52) = *(undefined1 *)((int)param1 + 0x52);
  *(undefined2 *)(puVar1 + 10) = *(undefined2 *)(param1 + 10);
  *(undefined4 *)((int)puVar1 + 0x54) = *(undefined4 *)((int)param1 + 0x54);
  iVar5 = *(int *)(param1 + 0xb);
  *(int *)(puVar1 + 0xb) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x5c) = *(undefined4 *)((int)param1 + 0x5c);
  iVar5 = *(int *)(param1 + 0xc);
  *(int *)(puVar1 + 0xc) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 100) = *(undefined4 *)((int)param1 + 100);
  iVar5 = *(int *)(param1 + 0xd);
  *(int *)(puVar1 + 0xd) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F14169   WASM index 14169  Address 0x81069bc0 */

void unnamed_function_14169(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_14151(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F14170   WASM index 14170  Address 0x81069bd1 */

undefined8 * unnamed_function_14170(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar2 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[7] = param1[7];
  iVar2 = *(int *)(param1 + 8);
  *(int *)(puVar1 + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x44) = *(undefined4 *)((int)param1 + 0x44);
  iVar2 = *(int *)(param1 + 9);
  *(int *)(puVar1 + 9) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F14171   WASM index 14171  Address 0x81069cda */

void unnamed_function_14171(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_14092(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F14172   WASM index 14172  Address 0x81069ceb */

undefined4 * unnamed_function_14172(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x88);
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
  *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param1 + 0xc);
  iVar2 = param1[0xe];
  puVar1[0xe] = iVar2;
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
  *(undefined8 *)(puVar1 + 0x1a) = *(undefined8 *)(param1 + 0x1a);
  iVar2 = param1[0x1c];
  puVar1[0x1c] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1d] = param1[0x1d];
  iVar2 = param1[0x1e];
  puVar1[0x1e] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x20] = param1[0x20];
  iVar2 = param1[0x21];
  puVar1[0x21] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F14173   WASM index 14173  Address 0x81069ecc */

void unnamed_function_14173(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_14091(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F14174   WASM index 14174  Address 0x81069edd */

void unnamed_function_14174(int *param1,undefined4 param2)

{
  bool bVar1;
  int *****pppppiVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int ***pppiVar10;
  int ***pppiVar11;
  int iVar12;
  int *param1_00;
  undefined4 *puVar13;
  int *param2_00;
  int iVar14;
  int iVar15;
  int ****ppppiStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  iVar6 = *piVar5;
  if (*(char *)piVar5[1] == '\x01') {
    iVar12 = (int)*(char *)(iVar6 + 0x157);
    iVar3 = *(int *)(iVar6 + 0x150);
    if (-1 < iVar12) {
      iVar3 = iVar12;
    }
    iVar14 = (int)*(char *)((int)piVar5 + 0x17);
    iVar15 = piVar5[4];
    if (-1 < iVar14) {
      iVar15 = iVar14;
    }
    if (iVar3 == iVar15) {
      param1_00 = (int *)(iVar6 + 0x14c);
      piVar9 = *(int **)(iVar6 + 0x14c);
      if (-1 < iVar12) {
        piVar9 = param1_00;
      }
      piVar8 = (int *)piVar5[3];
      if (-1 < iVar14) {
        piVar8 = piVar5 + 3;
      }
      iVar12 = unnamed_function_14743(piVar9,piVar8,iVar3);
      if ((iVar3 != 0) && (iVar12 == 0)) {
        uVar7 = iVar3 + 7;
        if (0x7fffffee < uVar7) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        iVar12 = piVar5[0xb];
        if (uVar7 < 0xb) {
          uStack_10 = CONCAT13((char)uVar7,(undefined3)uStack_10);
          pppppiVar2 = &ppppiStack_18;
        }
        else {
          pppppiVar2 = (int *****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
          uStack_10 = (uVar7 & 0x7ffffff0) + 0x80000010;
          ppppiStack_18 = (int ****)pppppiVar2;
          uStack_14 = uVar7;
        }
        if (iVar3 != 0) {
          memory_copy(0,0,iVar3,piVar8,pppppiVar2);
        }
        puVar13 = (undefined4 *)(iVar3 + (int)pppppiVar2);
        *(uint *)((int)puVar13 + 3) = CONCAT31(uRam00166b0d,uRam00166b09._3_1_);
        *puVar13 = uRam00166b09;
        *(undefined1 *)((int)puVar13 + 7) = 0;
        iVar3 = unnamed_function_739(iVar12,&ppppiStack_18);
        if (uStack_10 < 0) {
          unnamed_function_14769(ppppiStack_18);
        }
        if (iVar3 == 0) {
          bVar1 = *(char *)(iVar6 + 0x14b) < 0;
          iVar3 = *(int *)(iVar6 + 0x144);
          if (!bVar1) {
            iVar3 = (int)*(char *)(iVar6 + 0x14b);
          }
          iVar15 = (int)*(char *)(iVar6 + 0x157);
          iVar12 = *(int *)(iVar6 + 0x150);
          if (-1 < iVar15) {
            iVar12 = iVar15;
          }
          if (iVar3 == iVar12) {
            piVar8 = (int *)(iVar6 + 0x140);
            piVar9 = (int *)*piVar8;
            if (!bVar1) {
              piVar9 = piVar8;
            }
            param2_00 = (int *)*param1_00;
            if (-1 < iVar15) {
              param2_00 = param1_00;
            }
            iVar3 = unnamed_function_14743(piVar9,param2_00,iVar3);
            if (iVar3 == 0) {
              iVar3 = (int)*(char *)(iVar6 + 0x163);
              if (bVar1) {
                puVar4 = *(undefined8 **)(iVar6 + 0x158);
                if (-1 < iVar3) {
                  puVar4 = (undefined8 *)(iVar6 + 0x158);
                }
                iVar12 = *(int *)(iVar6 + 0x15c);
                if (-1 < iVar3) {
                  iVar12 = iVar3;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (piVar8,puVar4,iVar12);
              }
              else if (iVar3 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (piVar8,*(undefined4 *)(iVar6 + 0x158),*(undefined4 *)(iVar6 + 0x15c));
              }
              else {
                *(undefined4 *)(iVar6 + 0x148) = *(undefined4 *)(iVar6 + 0x160);
                *(undefined8 *)piVar8 = *(undefined8 *)(iVar6 + 0x158);
              }
            }
          }
          piVar9 = piVar5 + 6;
          if (param1_00 != piVar9) {
            iVar3 = (int)*(char *)((int)piVar5 + 0x23);
            if (*(char *)(iVar6 + 0x157) < '\0') {
              piVar8 = (int *)piVar5[6];
              if (-1 < iVar3) {
                piVar8 = piVar9;
              }
              iVar12 = piVar5[7];
              if (-1 < iVar3) {
                iVar12 = iVar3;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (param1_00,piVar8,iVar12);
            }
            else if (iVar3 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (param1_00,piVar5[6],piVar5[7]);
            }
            else {
              *(int *)(iVar6 + 0x154) = piVar5[8];
              *(undefined8 *)param1_00 = *(undefined8 *)piVar9;
            }
          }
          if (*(char *)(iVar6 + 0x163) < '\0') {
            **(undefined1 **)(iVar6 + 0x158) = 0;
            *(undefined4 *)(iVar6 + 0x15c) = 0;
          }
          else {
            *(undefined1 *)(iVar6 + 0x163) = 0;
            *(undefined1 *)(iVar6 + 0x158) = 0;
          }
        }
      }
    }
  }
  if ((*(char *)piVar5[1] == '\x01') && (*(int *)(iVar6 + 0x3c0) == 4)) {
    unnamed_function_14351(&pcStack_8,piVar5 + 0xb);
    pppiVar10 = (int ***)piVar5[9];
    pppiVar11 = (int ***)piVar5[10];
    if (pppiVar11 != (int ***)0x0) {
      pppiVar11[1] = (int **)((int)pppiVar11[1] + 1);
    }
    iVar6 = 0x1d7090;
    iStack_c = 0x1d7090;
    uStack_10 = 0x3893;
    ppppiStack_18 = (int ****)export::_Znwm(8);
    ppppiStack_18[1] = pppiVar11;
    *ppppiStack_18 = pppiVar10;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_192(ppppiStack_18);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&ppppiStack_18);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x1d7090;
        *puVar4 = CONCAT44(uStack_14,ppppiStack_18);
        *(undefined4 *)(puVar4 + 1) = 0x3893;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_8 + 0x14) = (int)puVar4 - *(int *)(pcStack_8 + 0x10) >> 4;
      iVar6 = iStack_c;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(ppppiStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  else {
    unnamed_function_192(piVar5 + 9);
  }
  return;
}



/* F14175   WASM index 14175  Address 0x8106a31a */

undefined8 * unnamed_function_14175(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x34);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  }
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 3,*(undefined4 *)(param1 + 3),*(undefined4 *)((int)param1 + 0x1c));
  }
  else {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
    puVar1[3] = param1[3];
  }
  *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
  iVar2 = *(int *)(param1 + 5);
  *(int *)(puVar1 + 5) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
  iVar2 = *(int *)(param1 + 6);
  *(int *)(puVar1 + 6) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F14176   WASM index 14176  Address 0x8106a41d */

void unnamed_function_14176(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x30);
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
    if (*(char *)(param1 + 0x23) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
    }
    if (*(char *)(param1 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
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



/* F14177   WASM index 14177  Address 0x8106a55e */

undefined8 * unnamed_function_14177(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x4c);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  }
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 3,*(undefined4 *)(param1 + 3),*(undefined4 *)((int)param1 + 0x1c));
  }
  else {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
    puVar1[3] = param1[3];
  }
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
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 6,*(undefined4 *)(param1 + 6),*(undefined4 *)((int)param1 + 0x34));
  }
  else {
    *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
    puVar1[6] = param1[6];
  }
  *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
  iVar2 = *(int *)(param1 + 8);
  *(int *)(puVar1 + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x44) = *(undefined4 *)((int)param1 + 0x44);
  iVar2 = *(int *)(param1 + 9);
  *(int *)(puVar1 + 9) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F14178   WASM index 14178  Address 0x8106a6df */

void unnamed_function_14178(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_14095(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F14179   WASM index 14179  Address 0x8106a6ef */

void unnamed_function_14179(int *param1,undefined4 param2)

{
  int *piVar1;
  int param1_00;
  
  piVar1 = (int *)*param1;
  if ((((*(char *)piVar1[1] == '\x01') &&
       (param1_00 = *piVar1, piVar1[3] == *(int *)(param1_00 + 0x3f0))) &&
      (*(int *)(param1_00 + 0x3c0) == 4)) && (*(int *)(param1_00 + 0x68) == piVar1[4])) {
    unnamed_function_14083(param1_00);
  }
  return;
}



/* F14181   WASM index 14181  Address 0x81077d8e */

void unnamed_function_14181(int param1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 param1_00;
  undefined4 uVar5;
  int param2;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  param1_00 = unnamed_function_7032(auStack_10,0x11);
  param2 = *(int *)(param1 + 0xf8);
  *(undefined4 *)(param2 + 0x200) = 1;
  uVar5 = unnamed_function_7032(auStack_40,0x12);
  unnamed_function_6811(*(undefined4 *)(param1 + 0xf0),0);
  unnamed_function_7033(uVar5);
  *(undefined1 *)(*(int *)(param1 + 0xf0) + 0x199) = 0;
  uVar5 = unnamed_function_7032(auStack_40,0x13);
  unnamed_function_671();
  unnamed_function_7033(uVar5);
  if ((*(int *)(param1 + 0xe8) == 0) || (*(char *)(param1 + 0xab) == '\x01')) {
    *(undefined1 *)(*(int *)(param1 + 0xf0) + 0x199) = 1;
    goto code_r0x81078238;
  }
  iVar6 = *(int *)(param1 + 0x210);
  if ((iVar6 != 0) &&
     (((*(char *)(iVar6 + 0x9c) == '\x01' && (*(char *)(iVar6 + 0x9d) == '\x01')) &&
      (iVar8 = unnamed_function_13173(iVar6), iVar8 != 0)))) {
    cVar1 = *(char *)(iVar6 + 0x78);
    if (cVar1 == '\x01') {
      unnamed_function_13142(*(undefined4 *)(param1 + 0xf0));
    }
    unnamed_function_14183(param1,iVar8);
    *(undefined4 *)(iVar8 + 0x200) = 1;
    iVar6 = *(int *)(param1 + 0x118);
    if ((iVar6 == 0) || (iVar9 = *(int *)(param1 + 0x114), iVar9 == 0)) {
code_r0x81077edc:
      unnamed_function_6893(*(undefined4 *)(param1 + 0xe8),*(undefined4 *)(param1 + 0xf0),iVar8);
    }
    else if (*(char *)(param1 + 6) == '\x01') {
      iVar7 = *(int *)(iVar6 + 0x20);
      *(undefined8 *)(iVar7 + 8) = *(undefined8 *)(iVar9 + 0x20);
      *(undefined8 *)(iVar7 + 0x10) = *(undefined8 *)(iVar9 + 0x28);
      *(undefined8 *)(iVar7 + 0x18) = *(undefined8 *)(iVar9 + 0x30);
      unnamed_function_2716
                (iVar6,*(undefined4 *)(param1 + 0xe8),*(undefined4 *)(param1 + 0xf0),iVar8);
    }
    else {
      if (*(int *)(iVar6 + 0x28) < 1) goto code_r0x81077edc;
      unnamed_function_2718
                (iVar6,*(undefined4 *)(param1 + 0xe8),*(undefined4 *)(param1 + 0xf0),iVar8);
    }
    uStack_14 = 0x11;
    uStack_18 = 0x12e74b;
    uStack_28 = 0;
    auStack_38 = ZEXT816(0);
    auStack_40[0] = 5;
    piStack_1c = (int *)export::_Znwm(0x18);
    piStack_1c[5] = 0;
    *piStack_1c = 0x174360;
    *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
    piStack_20 = piStack_1c + 3;
    uStack_48 = CONCAT44(uStack_14,uStack_18);
    unnamed_function_6993(&uStack_48,auStack_40);
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar5 = auStack_38._12_4_;
    if (((int *)auStack_38._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    if (cVar1 != '\0') {
      unnamed_function_13143(*(undefined4 *)(param1 + 0xf0));
    }
    unnamed_function_14183(param1,param2);
  }
  uVar5 = unnamed_function_7032(auStack_40,0x14);
  iVar6 = *(int *)(param1 + 0x118);
  if ((iVar6 == 0) || (iVar8 = *(int *)(param1 + 0x114), iVar8 == 0)) {
code_r0x81078117:
    unnamed_function_6893(*(undefined4 *)(param1 + 0xe8),*(undefined4 *)(param1 + 0xf0),param2);
  }
  else if (*(char *)(param1 + 6) == '\x01') {
    iVar9 = *(int *)(iVar6 + 0x20);
    *(undefined8 *)(iVar9 + 8) = *(undefined8 *)(iVar8 + 0x20);
    *(undefined8 *)(iVar9 + 0x10) = *(undefined8 *)(iVar8 + 0x28);
    *(undefined8 *)(iVar9 + 0x18) = *(undefined8 *)(iVar8 + 0x30);
    unnamed_function_2716
              (iVar6,*(undefined4 *)(param1 + 0xe8),*(undefined4 *)(param1 + 0xf0),param2);
  }
  else {
    if (*(int *)(iVar6 + 0x28) < 1) goto code_r0x81078117;
    unnamed_function_2718
              (iVar6,*(undefined4 *)(param1 + 0xe8),*(undefined4 *)(param1 + 0xf0),param2);
  }
  unnamed_function_7033(uVar5);
  if ((((uRam001dd728 & 1) == 0) && (*(char *)(param1 + 3) == '\0')) &&
     ((iVar6 = *(int *)(param1 + 0x210), iVar6 == 0 ||
      ((*(char *)(iVar6 + 4) != '\x01' || (*(char *)(iVar6 + 5) != '\x01')))))) {
    *(undefined4 *)(param2 + 0x200) = 2;
    uVar2 = *(undefined1 *)(*(int *)(param1 + 0xf0) + 0x380);
    *(undefined1 *)(*(int *)(param1 + 0xf0) + 0x380) = 0;
    uVar3 = *(undefined1 *)(*(int *)(param1 + 0xe8) + 0x68);
    *(undefined1 *)(*(int *)(param1 + 0xe8) + 0x68) = 0;
    if ((*(int *)(param1 + 0x114) == 0) ||
       (iVar6 = *(int *)(*(int *)(param1 + 0x114) + 0x14), iVar6 == 0)) {
      uVar5 = unnamed_function_7032(auStack_40,0x16);
      unnamed_function_6893(*(undefined4 *)(param1 + 0xe8),*(undefined4 *)(param1 + 0xf0),param2);
      unnamed_function_7033(uVar5);
    }
    else {
      *(undefined1 *)(iVar6 + 0x1f0) = 0;
      uVar5 = unnamed_function_7032(auStack_40,0x16);
      unnamed_function_6893(*(undefined4 *)(param1 + 0xe8),*(undefined4 *)(param1 + 0xf0),param2);
      unnamed_function_7033(uVar5);
      *(undefined1 *)(iVar6 + 0x1f0) = 1;
    }
    iVar6 = *(int *)(param1 + 0xf0);
    *(undefined1 *)(iVar6 + 0x199) = 1;
    *(undefined1 *)(iVar6 + 0x380) = uVar2;
    *(undefined4 *)(param2 + 0x200) = 1;
    *(undefined1 *)(*(int *)(param1 + 0xe8) + 0x68) = uVar3;
  }
  else {
    *(undefined1 *)(*(int *)(param1 + 0xf0) + 0x199) = 1;
  }
code_r0x81078238:
  unnamed_function_7033(param1_00);
  return;
}



/* F14182   WASM index 14182  Address 0x81078246 */

void unnamed_function_14182(undefined4 param1,double param2,int param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 param1_00;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  undefined1 auStack_10 [16];
  
  param1_00 = unnamed_function_7032(auStack_10,0x21);
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 5;
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  uStack_3c = 2;
  uStack_40 = 0x1338f5;
  uStack_68 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_58 = 0;
  piStack_18 = piStack_14 + 3;
  uStack_c0 = 0;
  uStack_a8 = 0x2001338f5;
  uStack_d0 = CONCAT71(uStack_67,2);
  dStack_c8 = param2;
  dStack_60 = param2;
  auStack_50 = auStack_b8;
  unnamed_function_7016(auStack_38,&uStack_a8,&uStack_d0);
  if (param3 != 0) {
    uStack_6c = 5;
    uStack_70 = 0x142596;
    uStack_90 = 0;
    uStack_98 = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    uVar4 = unnamed_function_14745(param3);
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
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
      memory_copy(0,0,uVar4,param3,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_80 = ZEXT816(0);
    uStack_d8 = CONCAT44(uStack_6c,uStack_70);
    auStack_100._1_7_ = uStack_97;
    auStack_100[0] = uStack_98;
    auStack_100._8_8_ = uStack_90;
    uStack_f0 = CONCAT44(puVar3,puVar6);
    uStack_e8 = 0;
    uStack_e0 = 0;
    puStack_88 = puVar6;
    puStack_84 = puVar3;
    unnamed_function_7016(auStack_38,&uStack_d8,auStack_100);
  }
  uStack_a0 = param1;
  uStack_9c = unnamed_function_14745(param1);
  uStack_108 = CONCAT44(uStack_9c,uStack_a0);
  unnamed_function_6993(&uStack_108,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  unnamed_function_7033(param1_00);
  return;
}



/* F14183   WASM index 14183  Address 0x810785c0 */

void unnamed_function_14183(int param1,int param2)

{
  int iVar1;
  int param1_00;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  
  iVar1 = iRam001e2718;
  if ((param2 != 0) && (param1_00 = *(int *)(param1 + 0x114), param1_00 != 0)) {
    if (param2 != 0) {
      dVar2 = *(double *)(param2 + 0x138);
      uRam001e2780 = *(undefined8 *)(param2 + 0x148);
      uVar3 = *(undefined8 *)(param2 + 0x140);
      uRam001e2770 = *(undefined8 *)(param2 + 0x188);
      uRam001e2768 = *(undefined8 *)(param2 + 0x180);
      uRam001e2760 = *(undefined8 *)(param2 + 0x178);
      dVar4 = *(double *)(param2 + 0x118);
      *(undefined1 (*) [16])(iRam001e2718 + 0x10) = *(undefined1 (*) [16])(param2 + 0x120);
      *(double *)(iVar1 + 8) = -dVar4;
      iVar1 = iRam001e2720;
      uRam001e2778 = uVar3;
      *(undefined8 *)(iRam001e2720 + 0x18) = uRam001e2780;
      *(undefined8 *)(iVar1 + 0x10) = uVar3;
      *(double *)(iVar1 + 8) = -dVar2;
    }
    if (*(int *)(param1_00 + 0x48) != 0) {
      unnamed_function_3776
                (*(int *)(param1_00 + 0x48),-*(double *)(param2 + 0x30),*(double *)(param2 + 0x38),
                 *(double *)(param2 + 0x40),param1_00 + 0x50,dRam001e26c0);
    }
    unnamed_function_3730
              (param1_00,param2 + 0x30,-*(double *)(*(int *)(param1 + 0x138) + 0x30),
               *(double *)(*(int *)(param1 + 0x138) + 0x40),0.0);
    if (*(int *)(param1 + 500) != 0) {
      unnamed_function_13673(*(int *)(param1 + 500),0.0,param2);
    }
  }
  return;
}



/* F14184   WASM index 14184  Address 0x810786f1 */

void unnamed_function_14184(int *param1,double param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 param5;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *param1_00;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined8 *param1_01;
  int iVar13;
  uint uVar14;
  double dVar15;
  undefined8 uStack_40;
  double adStack_38 [2];
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *puStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  uint uStack_8;
  uint uStack_4;
  
  iVar6 = 0;
  uVar8 = 0;
  param5 = 0;
  param1[0xd] = 0;
  dVar15 = 0.1;
  if (param2 <= 0.1) {
    dVar15 = param2;
  }
  *(double *)(param1 + 2) = dVar15 + *(double *)(param1 + 2);
  iVar4 = *param1;
  iVar5 = *(int *)(iVar4 + 0x218);
  if (((iVar5 != 0) && (*(char *)(iVar4 + 1) == '\0')) && (*(char *)(iVar4 + 2) == '\0')) {
    iVar4 = unnamed_function_13373(iVar5 + 8);
    if ((iVar4 == 0) && (*(int *)(iVar5 + 0xb4) != 0)) {
      do {
        param5 = unnamed_function_14185
                           (param1,*(int *)(iVar5 + 0xb0) + iVar6,
                            *(undefined4 *)((uint)(uVar8 != 0) * 4 + 0x1d7250),0.5,param5,param2);
        iVar6 = iVar6 + 0xc;
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(iVar5 + 0xb4));
    }
    if (((*(char *)(iVar5 + 0xf1) == '\x01') && (*(int *)(iVar5 + 0xcc) != 0)) &&
       ((*(char **)(iVar5 + 0xd0) != (char *)0x0 && (**(char **)(iVar5 + 0xd0) == '\x01')))) {
      param5 = unnamed_function_14185(param1,iVar5 + 0xcc,2,0.8,param5,param2);
    }
    if ((((*(char *)(iVar5 + 0xf2) == '\x01') && (*(int *)(iVar5 + 0xd8) != 0)) &&
        (*(char **)(iVar5 + 0xdc) != (char *)0x0)) && (**(char **)(iVar5 + 0xdc) == '\x01')) {
      param5 = unnamed_function_14185(param1,iVar5 + 0xd8,2,0.8,param5,param2);
    }
    if (*(int *)(iVar5 + 0xc0) != 0) {
      iVar4 = *(int *)(iVar5 + 0xc0) * 0xc;
      iVar6 = *(int *)(iVar5 + 0xbc);
      do {
        param5 = unnamed_function_14185(param1,iVar6,3,0.5,param5,param2);
        iVar6 = iVar6 + 0xc;
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
    }
    iVar6 = *(int *)(iVar5 + 200);
    if ((0 < iVar6) && (*(int *)(*param1 + 0x114) != 0)) {
      uVar3 = unnamed_function_14302();
      uStack_4 = 0xd;
      uStack_8 = 0x12ecc7;
      uStack_40 = 0xd0012ecc7;
      uVar3 = unnamed_function_7014(uVar3,&uStack_40);
      iVar4 = unnamed_function_7010(uVar3);
      if ((iVar4 != 0) &&
         (iVar6 = unnamed_function_3708
                            (*(undefined4 *)(*param1 + 0x114),iVar6,&uStack_10,&piStack_18,
                             &iStack_20), iVar6 != 0)) {
        uStack_28 = CONCAT44(puStack_1c,iStack_20);
        adStack_38[0] = -(double)CONCAT44(iStack_c,uStack_10);
        unnamed_function_14186(param1,adStack_38,3,param5);
      }
    }
    if (0x1f < (uint)param1[5]) {
      uStack_4 = 0;
      iStack_c = 0;
      uStack_8 = 0;
      piVar7 = param1 + 4;
      uVar8 = param1[5];
      if (uVar8 != 0) {
        if (0x15555555 < uVar8) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iStack_c = export::_Znwm(uVar8 * 0xc);
        iVar6 = uVar8 * 0x30;
        puVar11 = (undefined8 *)*piVar7;
        uVar14 = 0;
        uStack_4 = uVar8;
        do {
          param1_01 = (undefined8 *)(iStack_c + uVar14 * 0xc);
          uStack_28 = CONCAT44(param1_01,(int)uStack_28);
          iStack_20 = (int)&uStack_28 + 4;
          puStack_1c = puVar11;
          piStack_18 = &iStack_c;
          if (uStack_4 == uVar14) {
            unnamed_function_174(&iStack_20);
          }
          else {
            if (*(char *)((int)puVar11 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (param1_01,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
              param1_01 = uStack_28._4_4_;
            }
            else {
              *(undefined4 *)(param1_01 + 1) = *(undefined4 *)(puVar11 + 1);
              *param1_01 = *puVar11;
            }
            uStack_28 = CONCAT44((int)param1_01 + 0xc,(int)uStack_28);
          }
          uVar14 = ((int)uStack_28._4_4_ - iStack_c) / 0xc;
          puVar11 = puVar11 + 6;
          iVar6 = iVar6 + -0x30;
          uStack_8 = uVar14;
        } while (iVar6 != 0);
      }
      if (uStack_8 != 0) {
        iVar4 = uStack_8 * 0xc;
        iVar6 = iStack_c;
        do {
          iVar5 = unnamed_function_169(param1 + 7,iVar6);
          if (((iVar5 != 0) &&
              (iVar5 = *piVar7 + *(int *)(iVar5 + 0x14) * 0x30, *(char *)(iVar5 + 0x20) == '\x01'))
             && (5.0 < *(double *)(param1 + 2) - *(double *)(iVar5 + 0x28))) {
            param1_00 = param1 + 7;
            iVar5 = unnamed_function_169(param1_00,iVar6);
            if (iVar5 != 0) {
              uVar8 = *(uint *)(iVar5 + 0x14);
              unnamed_function_170(&uStack_28,param1_00,iVar5);
              iVar5 = (int)uStack_28;
              uStack_28 = uStack_28 & 0xffffffff00000000;
              if (iVar5 != 0) {
                if (((char)iStack_20 == '\x01') && (*(char *)(iVar5 + 0x13) < '\0')) {
                  unnamed_function_14769(*(undefined4 *)(iVar5 + 8));
                }
                unnamed_function_14769(iVar5);
              }
              iVar9 = *piVar7;
              iVar10 = param1[5];
              iVar13 = uVar8 * 0x30;
              iVar5 = iVar9;
              if (iVar10 * 0x30 != iVar13 + 0x30) {
                iVar10 = iVar10 * 0x30 + -0x30;
                iVar5 = -iVar9;
                do {
                  puVar11 = (undefined8 *)(iVar13 + iVar9);
                  if (*(char *)((int)puVar11 + 0xb) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar11);
                  }
                  *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar11 + 7);
                  *puVar11 = puVar11[6];
                  *(undefined1 *)(puVar11 + 6) = 0;
                  *(undefined1 *)((int)puVar11 + 0x3b) = 0;
                  *(undefined1 (*) [16])(puVar11 + 2) = *(undefined1 (*) [16])(puVar11 + 8);
                  *(undefined1 (*) [16])(puVar11 + 4) = *(undefined1 (*) [16])(puVar11 + 10);
                  iVar5 = iVar5 + -0x30;
                  iVar9 = iVar9 + 0x30;
                  iVar10 = iVar10 + -0x30;
                } while (iVar13 != iVar10);
                iVar10 = param1[5];
                iVar9 = *piVar7;
                iVar5 = -iVar5;
              }
              puVar12 = (undefined4 *)(iVar13 + iVar5);
              if (puVar12 != (undefined4 *)(iVar9 + iVar10 * 0x30)) {
                puVar1 = (undefined4 *)(iVar10 * 0x30 + iVar9);
                do {
                  puVar2 = puVar1 + -0xc;
                  if (*(char *)((int)puVar1 + -0x25) < '\0') {
                    unnamed_function_14769(*puVar2);
                  }
                  puVar1 = puVar2;
                } while (puVar2 != puVar12);
                iVar9 = *piVar7;
              }
              uVar14 = ((int)puVar12 - iVar9) / 0x30;
              param1[5] = uVar14;
              if (uVar8 < uVar14) {
                iVar5 = uVar8 * 0x30;
                do {
                  piStack_18 = (int *)(*piVar7 + iVar5);
                  piStack_14 = param1_00;
                  unnamed_function_167(&uStack_28,&piStack_14,piStack_18,&piStack_18);
                  *(uint *)((int)uStack_28 + 0x14) = uVar8;
                  iVar5 = iVar5 + 0x30;
                  uVar8 = uVar8 + 1;
                } while (uVar8 < (uint)param1[5]);
              }
            }
          }
          iVar6 = iVar6 + 0xc;
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
      }
      iVar6 = iStack_c;
      if (iStack_c != 0) {
        if (uStack_8 != 0) {
          iVar4 = uStack_8 * 0xc;
          do {
            iVar5 = iVar6 + iVar4;
            if (*(char *)(iVar5 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
            }
            iVar4 = iVar4 + -0xc;
          } while (iVar4 != 0);
        }
        uStack_8 = (iVar6 - iStack_c) / 0xc;
        unnamed_function_14769(iStack_c);
      }
    }
  }
  return;
}



/* F14185   WASM index 14185  Address 0x81078d4b */

undefined4
unnamed_function_14185
          (int *param1,int *param2,int param3,double param4,undefined4 param5,double param6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  double dVar10;
  byte bVar11;
  char *pcVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined8 *puStack_b8;
  int *piStack_b4;
  int **ppiStack_b0;
  undefined8 *puStack_ac;
  undefined8 *puStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  longlong lStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 uStack_78;
  uint7 uStack_77;
  undefined1 uStack_70;
  uint7 uStack_6f;
  undefined8 uStack_68;
  undefined4 auStack_5c [2];
  char cStack_51;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  double dStack_28;
  undefined8 uStack_20;
  double dStack_18;
  double dStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar11 = 0;
  if (*param2 == 0) {
    return param5;
  }
  if ((byte *)param2[1] == (byte *)0x0) {
    return param5;
  }
  if (param3 < 0) {
    return param5;
  }
  if ((*(byte *)param2[1] & 1) == 0) {
    return param5;
  }
  uVar6 = unnamed_function_14302();
  uStack_4 = 0xd;
  uStack_8 = 0x12ecc7;
  uStack_40 = 0xd0012ecc7;
  uVar6 = unnamed_function_7014(uVar6,&uStack_40);
  iVar7 = unnamed_function_7010(uVar6);
  if (iVar7 == 0) {
    return param5;
  }
  iVar7 = *param2;
  if ((iVar7 != 0) && (pcVar12 = (char *)param2[1], pcVar12 != (char *)0x0)) {
    if ((*pcVar12 == '\x01') && (*(char *)(iVar7 + 8) == '\0')) {
      bVar11 = *(byte *)(iVar7 + 0x2aa) ^ 1;
    }
    else if ((*pcVar12 == '\x01') && (*(char *)(iVar7 + 8) == '\x01')) {
      bVar11 = *(byte *)(iVar7 + 0x110) ^ 1;
    }
  }
  if ((bVar11 & 1) != 0) {
    return param5;
  }
  dVar5 = 1.6;
  dVar10 = unnamed_function_13360(param2);
  if (0.2 < dVar10) {
    dVar5 = unnamed_function_13360(param2);
  }
  iVar7 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x10) * 4))((int *)*param2);
  uStack_20 = *(undefined8 *)(iVar7 + 0x30);
  dStack_28 = *(double *)(iVar7 + 0x40);
  dStack_18 = dVar5 * param4 + *(double *)(iVar7 + 0x38);
  iVar7 = *(int *)(*param1 + 0xf8);
  auStack_38._8_8_ = dStack_18;
  auStack_38._0_8_ = uStack_20;
  dStack_10 = dStack_28;
  unnamed_function_644(auStack_38,iVar7 + 0x380);
  if (-*(double *)(iVar7 + 0x518) < dStack_28) {
    return param5;
  }
  iVar7 = *param2;
  if (iVar7 == 0) {
    uVar6 = 0;
code_r0x81078ecb:
    export::_ZNSt3__29to_stringEi(&uStack_50,uVar6);
  }
  else {
    if (*(char *)(iVar7 + 8) == '\0') {
      uVar6 = *(undefined4 *)(iVar7 + 4);
      goto code_r0x81078ecb;
    }
    export::_ZNSt3__29to_stringEi(auStack_5c,*(undefined4 *)(iVar7 + 4));
    puVar8 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_5c,0,0x139109,1);
    iStack_48 = *(int *)(puVar8 + 1);
    uStack_50 = *puVar8;
    *puVar8 = 0;
    *(undefined4 *)(puVar8 + 1) = 0;
    if (cStack_51 < '\0') {
      unnamed_function_14769(auStack_5c[0]);
    }
  }
  piVar14 = param1 + 4;
  iVar7 = unnamed_function_169(param1 + 7,&uStack_50);
  if (iVar7 == 0) {
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    lStack_98 = (ulonglong)uStack_77 << 8;
    lStack_90 = (ulonglong)uStack_6f << 8;
    iVar7 = unnamed_function_169(param1 + 7,&uStack_50);
    if (iVar7 == 0) {
      piVar15 = (int *)param1[5];
      puStack_b8 = &uStack_50;
      piStack_b4 = param1 + 7;
      unnamed_function_167(&ppiStack_b0,&piStack_b4,&uStack_50,&puStack_b8);
      ppiStack_b0[5] = piVar15;
      piVar15 = (int *)(*piVar14 + param1[5] * 0x30);
      piStack_b4 = piVar15;
      ppiStack_b0 = &piStack_b4;
      puStack_ac = &uStack_50;
      puStack_a8 = &uStack_a0;
      piStack_a4 = piVar14;
      if (param1[5] == param1[6]) {
        unnamed_function_14013(&ppiStack_b0);
      }
      else {
        if (iStack_48 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (piVar15,(undefined4)uStack_50,uStack_50._4_4_);
        }
        else {
          piVar15[2] = iStack_48;
          *(undefined8 *)piVar15 = uStack_50;
        }
        auVar4._8_8_ = uStack_88;
        auVar4._0_8_ = lStack_90;
        *(undefined1 (*) [16])(piVar15 + 8) = auVar4;
        auVar2._8_8_ = lStack_98;
        auVar2._0_8_ = uStack_a0;
        *(undefined1 (*) [16])(piVar15 + 4) = auVar2;
        piStack_b4 = piStack_b4 + 0xc;
      }
      param1[5] = ((int)piStack_b4 - *piVar14) / 0x30;
      piVar14 = piStack_b4 + -0xc;
    }
    else {
      iVar13 = *piVar14 + *(int *)(iVar7 + 0x14) * 0x30;
      auVar3._8_8_ = uStack_88;
      auVar3._0_8_ = lStack_90;
      *(undefined1 (*) [16])(iVar13 + 0x20) = auVar3;
      auVar1._8_8_ = lStack_98;
      auVar1._0_8_ = uStack_a0;
      *(undefined1 (*) [16])(iVar13 + 0x10) = auVar1;
      piVar14 = (int *)(*piVar14 + *(int *)(iVar7 + 0x14) * 0x30);
    }
  }
  else {
    piVar14 = (int *)(*piVar14 + *(int *)(iVar7 + 0x14) * 0x30);
  }
  if ((char)piVar14[8] == '\0') {
    dVar5 = *(double *)(param1 + 2);
  }
  else {
    dVar5 = *(double *)(param1 + 2);
    if (dVar5 == *(double *)(piVar14 + 10)) {
      uVar9 = (uint)*(byte *)(piVar14 + 6);
      goto code_r0x81079181;
    }
  }
  *(double *)(piVar14 + 10) = dVar5;
  *(undefined1 *)(piVar14 + 8) = 1;
  dVar5 = 0.8;
  dVar10 = unnamed_function_13360(param2);
  if (0.2 < dVar10) {
    dVar5 = unnamed_function_13360(param2);
    dVar5 = dVar5 * 0.5;
  }
  iVar7 = *param1;
  uVar6 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x10) * 4))((int *)*param2);
  uVar9 = unnamed_function_13627(iVar7,uVar6,dVar5,piVar14 + 4,param6);
code_r0x81079181:
  if (iStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if ((uVar9 & 1) == 0) {
    param5 = unnamed_function_14186(param1,&uStack_20,param3,param5);
  }
  return param5;
}



/* F14186   WASM index 14186  Address 0x810791c4 */

int unnamed_function_14186(int *param1,undefined1 (*param2) [16],int param3,int param4)

{
  undefined4 param1_00;
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double *pdVar6;
  double dVar7;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double *pdStack_14;
  double **ppdStack_10;
  double **ppdStack_c;
  int *piStack_8;
  
  iVar2 = *(int *)(*param1 + 0xf8);
  dStack_20 = *(double *)param2[1];
  dStack_30 = SUB168(*param2,0);
  dStack_28 = SUB168(*param2,8);
  unnamed_function_644(&dStack_30,iVar2 + 0x380);
  if (dStack_20 <= -*(double *)(iVar2 + 0x518)) {
    dStack_30 = *(double *)*param2;
    dStack_28 = SUB168(*(undefined1 (*) [16])(*param2 + 8),0);
    dStack_20 = SUB168(*(undefined1 (*) [16])(*param2 + 8),8);
    iVar3 = *(int *)(*param1 + 0x128);
    iVar4 = *(int *)(*param1 + 300);
    param1_00 = unnamed_function_644(&dStack_30,iVar2 + 0x380);
    unnamed_function_644(param1_00,iVar2 + 0x400);
    dStack_38 = (dStack_30 * 0.5 + 0.5) * (double)iVar3 -
                (double)(*(int *)(param3 * 0x18 + 0x1d7280) >> 1);
    dVar7 = (-dStack_28 * 0.5 + 0.5) * (double)iVar4 -
            (double)(*(int *)(param3 * 0x18 + 0x1d7284) >> 1);
    dStack_40 = dVar7;
    dVar1 = unnamed_function_14710(*(double *)(param1 + 2) * 5.0);
    dVar1 = (dVar1 + 1.0) * 0.25 + 0.5;
    dStack_50 = (double)param3;
    pdStack_14 = (double *)(param1[0xc] + param1[0xd] * 8);
    piVar5 = param1 + 0xc;
    ppdStack_10 = &pdStack_14;
    dStack_48 = dVar1;
    if (param1[0xd] == param1[0xe]) {
      ppdStack_c = (double **)&dStack_50;
      piStack_8 = piVar5;
      unnamed_function_566(&ppdStack_10);
      pdVar6 = pdStack_14;
    }
    else {
      *pdStack_14 = dStack_50;
      pdVar6 = pdStack_14 + 1;
    }
    iVar2 = (int)pdVar6 - param1[0xc] >> 3;
    param1[0xd] = iVar2;
    ppdStack_c = (double **)&dStack_38;
    if (iVar2 == param1[0xe]) {
      ppdStack_10 = (double **)&dStack_50;
      piStack_8 = piVar5;
      dStack_50._0_4_ = pdVar6;
      unnamed_function_566(&ppdStack_10);
    }
    else {
      *pdVar6 = dStack_38;
      dStack_50._0_4_ = pdVar6 + 1;
    }
    iVar2 = (int)dStack_50._0_4_ - param1[0xc] >> 3;
    param1[0xd] = iVar2;
    ppdStack_c = (double **)&dStack_40;
    if (iVar2 == param1[0xe]) {
      ppdStack_10 = (double **)&dStack_50;
      piStack_8 = piVar5;
      unnamed_function_566(&ppdStack_10);
    }
    else {
      *dStack_50._0_4_ = dVar7;
      dStack_50._0_4_ = dStack_50._0_4_ + 1;
    }
    iVar2 = (int)dStack_50._0_4_ - param1[0xc] >> 3;
    param1[0xd] = iVar2;
    ppdStack_c = (double **)&dStack_48;
    if (iVar2 == param1[0xe]) {
      ppdStack_10 = (double **)&dStack_50;
      piStack_8 = piVar5;
      unnamed_function_566(&ppdStack_10);
    }
    else {
      *dStack_50._0_4_ = dVar1;
      dStack_50._0_4_ = dStack_50._0_4_ + 1;
    }
    param1[0xd] = (int)dStack_50._0_4_ - param1[0xc] >> 3;
    param4 = param4 + 1;
  }
  return param4;
}



/* F14187_world_dash_takeEdge   WASM index 14187  Address 0x810794bf */

void unnamed_function_14187(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int param1_00;
  undefined8 *puVar3;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param1_00 = *(int *)(iRam001f541c + 0x234);
    if (param1_00 == 0) {
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    }
    else {
      uStack_14 = 6;
      uStack_18 = 0x139cd4;
      uStack_30 = 0x600139cd4;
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
      uVar2 = unnamed_function_13460(param1_00,&uStack_10);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar2;
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  return;
}



/* F14188_world_dash_state   WASM index 14188  Address 0x81079630 */

void unnamed_function_14188(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_228;
  double dStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  char cStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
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
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x234);
    if (iVar3 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x174360;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar2;
      *(undefined4 **)param1[2] = puVar2 + 3;
      uStack_90 = 1;
      uStack_64 = 6;
      uStack_68 = 0x141179;
      uStack_80 = 0;
      auStack_78 = ZEXT816(0);
      uStack_128 = 0;
      auStack_120 = ZEXT816(0);
      uStack_130 = 0x3ff0000000000000;
      if (*(double *)(iVar3 + 8) <= 0.0) {
        uStack_130 = 0;
      }
      uStack_138 = CONCAT71(uStack_8f,1);
      uStack_110 = 0x600141179;
      uStack_88 = uStack_130;
      unnamed_function_7016(param1,&uStack_110,&uStack_138);
      uStack_94 = 8;
      uStack_98 = 0x1332c8;
      uStack_c0 = 2;
      auStack_a8 = ZEXT816(0);
      uStack_b0 = 0;
      dStack_160 = *(double *)(*(int *)(iVar1 + 0x234) + 0x10);
      uStack_140 = 0x8001332c8;
      uStack_168 = CONCAT71(uStack_bf,2);
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_148 = 0;
      if (dStack_160 <= 0.0) {
        dStack_160 = 0.0;
      }
      dStack_b8 = dStack_160;
      unnamed_function_7016(param1,&uStack_140,&uStack_168);
      uStack_c4 = 9;
      uStack_c8 = 0x141955;
      unnamed_function_13461(&uStack_108,*(undefined4 *)(iVar1 + 0x234));
      if (cStack_f8 == '\0') {
        puStack_d0 = (undefined4 *)0x0;
        puStack_cc = (undefined4 *)0x0;
        uStack_e0 = 0;
        uStack_d8 = 0;
        uStack_f0 = 0;
        uStack_ef = 0;
        uStack_e8 = 0;
      }
      else {
        uStack_d8 = 0;
        uStack_e8 = 0;
        uStack_e0 = 0;
        uStack_f0 = 5;
        puStack_cc = (undefined4 *)export::_Znwm(0x18);
        puStack_cc[5] = 0;
        *puStack_cc = 0x174360;
        *(undefined1 (*) [16])(puStack_cc + 1) = ZEXT816(0);
        uStack_4 = 7;
        uStack_8 = 0x146964;
        uStack_30 = 2;
        uStack_20 = 0;
        auStack_18 = ZEXT816(0);
        puStack_d0 = puStack_cc + 3;
        dStack_28 = (double)uStack_108;
        uStack_190 = uStack_108;
        uStack_170 = 0x700146964;
        uStack_198 = CONCAT71(uStack_2f,2);
        uStack_188 = 0;
        uStack_180 = 0;
        uStack_178 = 0;
        unnamed_function_7016(&uStack_f0,&uStack_170,&uStack_198);
        uStack_34 = 3;
        uStack_38 = 0x12f601;
        uStack_60 = CONCAT31(uStack_60._1_3_,2);
        uStack_50 = 0;
        auStack_48 = ZEXT816(0);
        uStack_1b8 = 0;
        auStack_1b0 = ZEXT816(0);
        uStack_58 = uStack_100;
        uStack_1c0 = uStack_100;
        uStack_1a0 = 0x30012f601;
        uStack_1c8 = CONCAT44(uStack_5c,uStack_60);
        unnamed_function_7016(&uStack_f0,&uStack_1a0,&uStack_1c8);
      }
      uStack_1d0 = CONCAT44(uStack_c4,uStack_c8);
      uStack_1f8 = CONCAT71(uStack_ef,uStack_f0);
      auStack_1f0._8_8_ = uStack_e0;
      auStack_1f0._0_8_ = uStack_e8;
      auStack_1e0._8_4_ = puStack_d0;
      auStack_1e0._0_8_ = uStack_d8;
      auStack_1e0._12_4_ = puStack_cc;
      unnamed_function_7016(param1,&uStack_1d0,&uStack_1f8);
      uStack_5c = 3;
      uStack_60 = 0x1376f7;
      uStack_30 = 2;
      auStack_18 = ZEXT816(0);
      uStack_20 = 0;
      uStack_200 = 0x3001376f7;
      uStack_228 = CONCAT71(uStack_2f,2);
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_208 = 0;
      dStack_220 = (double)*(int *)(*(int *)(iVar1 + 0x234) + 0x1c);
      dStack_28 = dStack_220;
      unnamed_function_7016(param1,&uStack_200,&uStack_228);
    }
  }
  return;
}



/* F14189_world_knockdown_state   WASM index 14189  Address 0x81079b9e */

void unnamed_function_14189(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int param2_00;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  double dStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  double dStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  char cStack_188;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 *puStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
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
  
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param2_00 = *(int *)(iRam001f541c + 0x230);
    if (param2_00 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      puVar1[5] = 0;
      *puVar1 = 0x174360;
      *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar1;
      *(undefined4 **)param1[2] = puVar1 + 3;
      uStack_64 = 5;
      uStack_68 = 0x135fb9;
      uStack_90 = 1;
      uStack_80 = 0;
      auStack_78 = ZEXT816(0);
      uStack_1b8 = 0;
      auStack_1b0 = ZEXT816(0);
      uStack_1a0 = 0x500135fb9;
      uStack_1c8 = CONCAT71(uStack_8f,1);
      dStack_1c0 = (double)(0.0 < *(double *)(param2_00 + 8) || 0.0 < *(double *)(param2_00 + 0x10))
      ;
      dStack_88 = dStack_1c0;
      unnamed_function_7016(param1,&uStack_1a0,&uStack_1c8);
      uStack_94 = 6;
      uStack_98 = 0x146ae3;
      uStack_c0 = 1;
      auStack_a8 = ZEXT816(0);
      uStack_b0 = 0;
      uStack_1e8 = 0;
      uStack_1d8 = 0;
      uStack_1d0 = 0x600146ae3;
      uStack_1f8 = CONCAT71(uStack_bf,1);
      uStack_1e0 = 0;
      dStack_1f0 = (double)((*(byte *)(param2_00 + 0x58) ^ 1) & 0.0 < *(double *)(param2_00 + 8));
      dStack_b8 = dStack_1f0;
      unnamed_function_7016(param1,&uStack_1d0,&uStack_1f8);
      auStack_d8 = ZEXT816(0);
      uStack_f0 = 2;
      uStack_c4 = 9;
      uStack_c8 = 0x13fc58;
      uStack_e0 = 0;
      uStack_220 = *(undefined8 *)(param2_00 + 8);
      uStack_208 = 0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_228 = CONCAT71(uStack_ef,2);
      uStack_200 = 0x90013fc58;
      uStack_e8 = uStack_220;
      unnamed_function_7016(param1,&uStack_200,&uStack_228);
      uStack_f4 = 8;
      uStack_f8 = 0x143745;
      uStack_120 = 2;
      uStack_118 = 0x3ff4000000000000;
      uStack_110 = 0;
      auStack_108 = ZEXT816(0);
      uStack_250 = 0x3ff4000000000000;
      uStack_248 = 0;
      auStack_240 = ZEXT816(0);
      uStack_230 = 0x800143745;
      uStack_258 = CONCAT71(uStack_11f,2);
      unnamed_function_7016(param1,&uStack_230,&uStack_258);
      auStack_138 = ZEXT816(0);
      uStack_150 = 2;
      uStack_124 = 5;
      uStack_128 = 0x13a8f7;
      uStack_140 = 0;
      uStack_268 = 0;
      uStack_278 = 0;
      uStack_270 = 0;
      dStack_280 = (double)*(int *)(param2_00 + 0x40);
      uStack_288 = CONCAT71(uStack_14f,2);
      uStack_260 = 0x50013a8f7;
      dStack_148 = dStack_280;
      unnamed_function_7016(param1,&uStack_260,&uStack_288);
      uStack_154 = 9;
      uStack_158 = 0x141955;
      unnamed_function_13666(&uStack_198,param2_00);
      if (cStack_188 == '\0') {
        puStack_160 = (undefined4 *)0x0;
        puStack_15c = (undefined4 *)0x0;
        uStack_170 = 0;
        uStack_168 = 0;
        uStack_180 = 0;
        uStack_17f = 0;
        uStack_178 = 0;
      }
      else {
        uStack_168 = 0;
        uStack_178 = 0;
        uStack_170 = 0;
        uStack_180 = 5;
        puStack_15c = (undefined4 *)export::_Znwm(0x18);
        puStack_15c[5] = 0;
        *puStack_15c = 0x174360;
        *(undefined1 (*) [16])(puStack_15c + 1) = ZEXT816(0);
        uStack_4 = 7;
        uStack_8 = 0x146964;
        uStack_30 = 2;
        uStack_20 = 0;
        auStack_18 = ZEXT816(0);
        puStack_160 = puStack_15c + 3;
        uStack_28 = uStack_198;
        uStack_2b0 = uStack_198;
        uStack_290 = 0x700146964;
        uStack_2b8 = CONCAT71(uStack_2f,2);
        uStack_2a8 = 0;
        uStack_2a0 = 0;
        uStack_298 = 0;
        unnamed_function_7016(&uStack_180,&uStack_290,&uStack_2b8);
        uStack_34 = 3;
        uStack_38 = 0x12f601;
        uStack_60 = 2;
        uStack_50 = 0;
        auStack_48 = ZEXT816(0);
        uStack_2d8 = 0;
        auStack_2d0 = ZEXT816(0);
        uStack_58 = uStack_190;
        uStack_2e0 = uStack_190;
        uStack_2c0 = 0x30012f601;
        uStack_2e8 = CONCAT71(uStack_5f,2);
        unnamed_function_7016(&uStack_180,&uStack_2c0,&uStack_2e8);
      }
      uStack_2f0 = CONCAT44(uStack_154,uStack_158);
      uStack_318 = CONCAT71(uStack_17f,uStack_180);
      auStack_310._8_8_ = uStack_170;
      auStack_310._0_8_ = uStack_178;
      auStack_300._8_4_ = puStack_160;
      auStack_300._0_8_ = uStack_168;
      auStack_300._12_4_ = puStack_15c;
      unnamed_function_7016(param1,&uStack_2f0,&uStack_318);
    }
  }
  return;
}



/* F14190_world_knockdown_escape   WASM index 14190  Address 0x8107a240 */

void unnamed_function_14190(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x230) != 0)) {
    unnamed_function_13667(*(int *)(iRam001f541c + 0x230));
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14191_world_vehicle_state   WASM index 14191  Address 0x8107a29b */

void unnamed_function_14191(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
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
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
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
  
  iVar2 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar4 = *(int *)(iRam001f541c + 0x214);
    if (iVar4 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      puVar3[5] = 0;
      *puVar3 = 0x174360;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar3;
      *(undefined4 **)param1[2] = puVar3 + 3;
      uStack_30 = 1;
      uStack_4 = 6;
      uStack_8 = 0x141179;
      uStack_20 = 0;
      auStack_18 = ZEXT816(0);
      uStack_e0 = 0;
      dStack_e8 = (double)*(byte *)(iVar4 + 0xb4);
      auStack_d8 = ZEXT816(0);
      uStack_f0 = CONCAT71(uStack_2f,1);
      uStack_c8 = 0x600141179;
      dStack_28 = dStack_e8;
      unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
      uStack_34 = 4;
      uStack_38 = 0x1460d2;
      uStack_60 = 2;
      auStack_48 = ZEXT816(0);
      uStack_50 = 0;
      uStack_f8 = 0x4001460d2;
      uStack_120 = CONCAT71(uStack_5f,2);
      uStack_110 = 0;
      uStack_108 = 0;
      uStack_100 = 0;
      dStack_118 = (double)*(int *)(*(int *)(iVar2 + 0x214) + 4);
      dStack_58 = dStack_118;
      unnamed_function_7016(param1,&uStack_f8,&uStack_120);
      uStack_64 = 3;
      uStack_68 = 0x12f8c9;
      iVar4 = *(int *)(iVar2 + 0x214);
      uStack_90 = SUB168(*(undefined1 (*) [16])(iVar4 + 8),0);
      uStack_88 = SUB168(*(undefined1 (*) [16])(iVar4 + 8),8);
      uStack_80 = *(undefined4 *)(iVar4 + 0x18);
      iStack_7c = *(int *)(iVar4 + 0x1c);
      if (iStack_7c != 0) {
        *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
      }
      uStack_78 = *(undefined4 *)(iVar4 + 0x20);
      iStack_74 = *(int *)(iVar4 + 0x24);
      uVar1 = *(undefined8 *)(iVar4 + 0x20);
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
      }
      uStack_70 = *(undefined4 *)(iVar4 + 0x28);
      iStack_6c = *(int *)(iVar4 + 0x2c);
      if (iStack_6c != 0) {
        *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
      }
      uStack_128 = 0x30012f8c9;
      uStack_150 = uStack_90;
      auStack_148._8_4_ = uStack_80;
      auStack_148._0_8_ = uStack_88;
      auStack_148._12_4_ = iStack_7c;
      auStack_138._8_4_ = uStack_70;
      auStack_138._0_8_ = uVar1;
      auStack_138._12_4_ = iStack_6c;
      unnamed_function_7016(param1,&uStack_128,&uStack_150);
      auStack_a8 = ZEXT816(0);
      uStack_c0 = 2;
      uStack_94 = 7;
      uStack_98 = 0x13ab9c;
      uStack_b0 = 0;
      uStack_160 = 0;
      uStack_168 = 0;
      uStack_170 = 0;
      uStack_180 = CONCAT71(uStack_bf,2);
      uStack_158 = 0x70013ab9c;
      dStack_178 = -*(double *)(*(int *)(*(int *)(iVar2 + 0x214) + 0x34) + 0x10);
      dStack_b8 = dStack_178;
      unnamed_function_7016(param1,&uStack_158,&uStack_180);
    }
  }
  return;
}



/* F14192_world_vehicle_recent   WASM index 14192  Address 0x8107a664 */

void unnamed_function_14192(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  double param1_00;
  int *piVar5;
  int iVar6;
  int param1_01;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  iVar1 = iRam001f541c;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x214) != 0)) {
    *(undefined4 *)(*(int *)(iRam001f541c + 0x214) + 0xac) = 0;
    uStack_1c = 0x130c1b;
    uStack_18 = 4;
    uStack_30 = 0x400130c1b;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
    if (*pcVar2 == '\x04') {
      uStack_20 = 4;
      uStack_24 = 0x130c1b;
      uStack_38 = 0x400130c1b;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
      piVar5 = (int *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        piVar5 = *(int **)(pcVar2 + 0x18);
      }
      if (piVar5[1] != 0) {
        iVar6 = piVar5[1] * 0x28;
        param1_01 = *piVar5;
        do {
          iVar7 = *(int *)(iVar1 + 0x214);
          iVar3 = unnamed_function_5749(param1_01);
          if (iVar3 == 0) {
            param1_00 = unnamed_function_5753(param1_01);
          }
          else {
            lVar4 = unnamed_function_5751(param1_01);
            param1_00 = (double)lVar4;
          }
          uStack_28 = unnamed_function_5280(param1_00);
          puStack_14 = (undefined4 *)(*(int *)(iVar7 + 0xa8) + *(int *)(iVar7 + 0xac) * 4);
          puStack_c = &uStack_28;
          ppuStack_10 = &puStack_14;
          iStack_8 = iVar7 + 0xa8;
          if (*(int *)(iVar7 + 0xac) == *(int *)(iVar7 + 0xb0)) {
            unnamed_function_350(&ppuStack_10);
            puVar8 = puStack_14;
          }
          else {
            *puStack_14 = uStack_28;
            puVar8 = puStack_14 + 1;
          }
          *(int *)(iVar7 + 0xac) = (int)puVar8 - *(int *)(iVar7 + 0xa8) >> 2;
          param1_01 = param1_01 + 0x28;
          iVar6 = iVar6 + -0x28;
        } while (iVar6 != 0);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14193_world_vehicle_toggle   WASM index 14193  Address 0x8107a805 */

void unnamed_function_14193(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x214) != 0)) {
    unnamed_function_14313(*(int *)(iRam001f541c + 0x214));
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14194_world_vehicle_rideSlot   WASM index 14194  Address 0x8107a860 */

void unnamed_function_14194(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_01 = *(int *)(iRam001f541c + 0x214), param1_01 != 0)) {
    uStack_4 = 4;
    uStack_8 = 0x1314fc;
    uStack_10 = 0x4001314fc;
    uVar1 = unnamed_function_7014(param3,&uStack_10);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar3;
    }
    uVar1 = unnamed_function_5280(param1_00);
    unnamed_function_14314(param1_01,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14195_world_vehicle_lastSlot   WASM index 14195  Address 0x8107a907 */

void unnamed_function_14195(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  double dVar2;
  
  if (iRam001f541c != 0) {
    if (*(int *)(iRam001f541c + 0x214) == 0) {
      dVar2 = -1.0;
    }
    else {
      iVar1 = unnamed_function_14311(*(int *)(iRam001f541c + 0x214));
      dVar2 = (double)iVar1;
    }
    *(undefined8 *)param1[1] = 0;
    *(double *)(*param1 + 8) = dVar2;
    (*param1)[0] = 2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14196_world_broom_state   WASM index 14196  Address 0x8107a99d */

void unnamed_function_14196(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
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
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x174360;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar2;
    *(undefined4 **)param1[2] = puVar2 + 3;
    uStack_4 = 6;
    uStack_8 = 0x141179;
    if (*(int *)(iVar1 + 0x1f8) == 0) {
      dStack_58 = 0.0;
    }
    else {
      dStack_58 = (double)*(byte *)(*(int *)(iVar1 + 0x1f8) + 4);
    }
    uStack_30 = 1;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_38 = 0x600141179;
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    uStack_60 = CONCAT71(uStack_2f,1);
    dStack_28 = dStack_58;
    unnamed_function_7016(param1,&uStack_38,&uStack_60);
  }
  return;
}



/* F14197_world_launcher_state   WASM index 14197  Address 0x8107ab08 */

void unnamed_function_14197(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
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
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x174360;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar2;
    *(undefined4 **)param1[2] = puVar2 + 3;
    uStack_4 = 6;
    uStack_8 = 0x141179;
    if (*(int *)(iVar1 + 0x204) == 0) {
      dStack_58 = 0.0;
    }
    else {
      dStack_58 = (double)*(byte *)(*(int *)(iVar1 + 0x204) + 0x23);
    }
    uStack_30 = 1;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_38 = 0x600141179;
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    uStack_60 = CONCAT71(uStack_2f,1);
    dStack_28 = dStack_58;
    unnamed_function_7016(param1,&uStack_38,&uStack_60);
  }
  return;
}



/* F14198_world_launcher_close   WASM index 14198  Address 0x8107ac72 */

void unnamed_function_14198(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x204) != 0)) {
    unnamed_function_13672(*(int *)(iRam001f541c + 0x204));
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14199_world_slide_state   WASM index 14199  Address 0x8107accd */

void unnamed_function_14199(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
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
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x174360;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar2;
    *(undefined4 **)param1[2] = puVar2 + 3;
    uStack_4 = 6;
    uStack_8 = 0x141179;
    if (*(int *)(iVar1 + 0x1fc) == 0) {
      dStack_58 = 0.0;
    }
    else {
      dStack_58 = (double)*(byte *)(*(int *)(iVar1 + 0x1fc) + 0x18);
    }
    uStack_30 = 1;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_38 = 0x600141179;
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    uStack_60 = CONCAT71(uStack_2f,1);
    dStack_28 = dStack_58;
    unnamed_function_7016(param1,&uStack_38,&uStack_60);
  }
  return;
}


