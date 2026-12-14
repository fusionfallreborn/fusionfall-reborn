
/* F10100   WASM index 10100  Address 0x80ab8c1a */

void unnamed_function_10100(int param1,double param2,double param3)

{
  *(double *)(param1 + 0x28) = param3;
  *(double *)(param1 + 0x20) = param2;
  unnamed_function_10101(param1);
  return;
}



/* F10101   WASM index 10101  Address 0x80ab8c31 */

void unnamed_function_10101(int param1)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  double dVar3;
  undefined4 uVar4;
  double dVar5;
  double param1_00;
  int iVar6;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  dStack_50 = 0.0;
  if (*(double *)(param1 + 0x20) < 1.0) {
    dVar5 = *(double *)(param1 + 0x28);
    param1_00 = *(double *)(param1 + 0x20) * -1.5707963267948966;
    dVar3 = unnamed_function_14710(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    dStack_50 = (dVar3 + 1.0) * (dVar5 + 498.0);
  }
  uStack_2c = 1;
  puStack_30 = auStack_60;
  uVar4 = *(undefined4 *)(param1 + 0x14);
  uStack_68 = CONCAT44(1,puStack_30);
  uStack_48 = 0;
  dStack_50 = -dStack_50;
  uStack_58 = 2;
  auStack_60[0] = 0x12f07f;
  _auStack_40 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_68);
  unnamed_function_11125(uVar4,auStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piStack_c[2];
    if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar4 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = *(int *)(uVar4 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_48._4_4_));
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10102   WASM index 10102  Address 0x80ab8ef9 */

void unnamed_function_10102(undefined4 param1)

{
  unnamed_function_10096(param1);
  return;
}



/* F10103   WASM index 10103  Address 0x80ab8f02 */

void unnamed_function_10103(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined8 *puStack_c;
  longlong lStack_8;
  
  unnamed_function_11889();
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xf) = 0;
  *puStack_c = CONCAT17(uRam00140a11,uRam00140a0a);
  *(ulonglong *)((int)puStack_c + 7) = CONCAT71(uRam00140a12,uRam00140a11);
  lStack_8 = -0x7fffffeffffffff1;
  _auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_11890(&puStack_c,auStack_38);
  uVar1 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F10104   WASM index 10104  Address 0x80ab90f3 */

void unnamed_function_10104(undefined4 param1)

{
  undefined8 in_i1q;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  double dVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (undefined4)((ulonglong)in_i1q >> 0x20);
  unnamed_function_11889();
  uStack_4 = 9;
  uStack_8 = 0x137d8e;
  uStack_20 = 0x900137d8e;
  uVar2 = unnamed_function_7014(param1,&uStack_20);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar6 = unnamed_function_5753(uVar2);
  }
  else {
    lVar5 = unnamed_function_5751(uVar2);
    dVar6 = (double)lVar5;
  }
  iVar3 = unnamed_function_5280(dVar6);
  if (iVar3 == 0xc) {
    unnamed_function_10106(param1);
  }
  else {
    uStack_c = 4;
    uStack_10 = 0x142bfb;
    uStack_28 = 0x400142bfb;
    uVar2 = unnamed_function_7014(param1,&uStack_28);
    dVar6 = unnamed_function_5753(uVar2);
    uStack_14 = 7;
    uStack_18 = 0x152c9e;
    uStack_30 = 0x700152c9e;
    iVar3 = unnamed_function_8327(dVar6,&uStack_30);
    uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
    if (iVar3 == 0) {
      unnamed_function_10107(param1,0.0);
    }
    else {
      unnamed_function_11889();
      piVar4 = (int *)unnamed_function_9639();
      if (piVar4 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x4c) * 4))
                  (CONCAT44(uVar2,piVar4),CONCAT44(uVar1,param1));
      }
    }
  }
  return;
}



/* F10105   WASM index 10105  Address 0x80ab91d3 */

void unnamed_function_10105(undefined8 *param1,int *param2)

{
  bool bVar1;
  undefined8 *puVar2;
  uint param7;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int param2_00;
  undefined8 uVar8;
  uint uVar9;
  undefined4 param3;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar6 = 0;
  iVar5 = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (param2[1] != 0) {
    do {
      unnamed_function_5760(auStack_1c,(double)*(int *)(*param2 + iVar5));
      param3 = 0x16b4b0;
      if (uVar6 == 0) {
        param3 = 0x174302;
      }
      puVar2 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_1c,0,param3,(uint)(uVar6 != 0));
      iVar7 = *(int *)(puVar2 + 1);
      uVar8 = *puVar2;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      uStack_10._0_4_ = (undefined8 *)uVar8;
      uStack_8._3_1_ = (char)((uint)iVar7 >> 0x18);
      uVar9 = (uint)uStack_8._3_1_;
      puVar2 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar9) {
        puVar2 = &uStack_10;
      }
      uStack_10._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
      param7 = uStack_10._4_4_;
      if (-1 < (int)uVar9) {
        param7 = uVar9;
      }
      param2_00 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
      bVar1 = -1 < *(char *)((int)param1 + 0xb);
      if (bVar1) {
        param2_00 = 10;
      }
      iVar4 = *(int *)((int)param1 + 4);
      if (bVar1) {
        iVar4 = (int)*(char *)((int)param1 + 0xb);
      }
      uStack_10 = uVar8;
      uStack_8 = iVar7;
      if ((uint)(param2_00 - iVar4) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (param1,param2_00,(param7 + iVar4) - param2_00,iVar4,iVar4,0,param7,puVar2);
      }
      else if (param7 != 0) {
        puVar3 = *(undefined8 **)param1;
        if (bVar1) {
          puVar3 = param1;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,puVar2,iVar4 + (int)puVar3);
        }
        iVar4 = param7 + iVar4;
        if (*(char *)((int)param1 + 0xb) < '\0') {
          *(int *)((int)param1 + 4) = iVar4;
        }
        else {
          *(byte *)((int)param1 + 0xb) = (byte)iVar4 & 0x7f;
        }
        *(undefined1 *)(iVar4 + (int)puVar3) = 0;
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if (cStack_11 < '\0') {
        unnamed_function_14769(auStack_1c[0]);
      }
      iVar5 = iVar5 + 4;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param2[1]);
  }
  return;
}



/* F10106   WASM index 10106  Address 0x80ab9365 */

void unnamed_function_10106(undefined1 (*param1) [16])

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  longlong lVar11;
  double dVar12;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  piVar5 = (int *)unnamed_function_9639();
  if (piVar5 != (int *)0x0) {
    if (iRam001f541c == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iRam001f541c + 0x264);
    }
    if (iVar7 != 0) {
      pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_c[1][0] = 0;
      *pauStack_c = auRam001316a4;
      lStack_8 = -0x7fffffdffffffff0;
      _auStack_20 = ZEXT816(0);
      auStack_30 = ZEXT816(0);
      auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,4);
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_1c._0_4_ = puVar6;
      auStack_20 = (undefined1  [4])(puVar6 + 3);
      unnamed_function_9459(auStack_e0,&pauStack_c,auStack_38);
      iVar7 = unnamed_function_5749(auStack_e0);
      if (iVar7 == 0) {
        dVar12 = unnamed_function_5753(auStack_e0);
      }
      else {
        lVar11 = unnamed_function_5751(auStack_e0);
        dVar12 = (double)lVar11;
      }
      uVar8 = unnamed_function_5280(dVar12);
      uVar4 = (undefined4)((ulonglong)dVar12 >> 0x20);
      if ((piStack_bc != (int *)0x0) &&
         (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = piStack_bc[2];
        if ((iVar7 == 0) || (piStack_bc[2] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_c4 != (int *)0x0) &&
         (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = piStack_c4[2];
        if ((iVar7 == 0) || (piStack_c4[2] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_cc != (int *)0x0) &&
         (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = piStack_cc[2];
        if ((iVar7 == 0) || (piStack_cc[2] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_1c._8_4_;
      if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_1c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_1c._0_4_;
      if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_1c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_30._12_4_;
      if (((int *)auStack_30._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_30._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (lStack_8 < 0) {
        unnamed_function_14769(pauStack_c);
      }
      if ((int)uVar8 < 0) {
        puVar9 = (undefined8 *)export::_Znwm(0x40);
        auVar1._13_3_ = uRam00168ecb;
        auVar1._0_13_ = auRam00168ebe;
        *(undefined1 (*) [16])(puVar9 + 5) = auVar1;
        *(undefined1 (*) [16])(puVar9 + 3) = auRam00168eae;
        *(undefined1 (*) [16])(puVar9 + 1) = auRam00168e9e;
        *(ulonglong *)((int)puVar9 + 0x35) = CONCAT53(uRam00168ece,uRam00168ecb);
        *puVar9 = uRam00168e96;
        *(undefined1 *)((int)puVar9 + 0x3d) = 0;
        auStack_e0._0_12_ = ZEXT812(0x800000400000003d) << 0x20;
        auStack_e0._0_4_ = puVar9;
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))(CONCAT44(uVar4,piVar5),auStack_e0);
        if (auStack_e0[0xb] < '\0') {
          unnamed_function_14769(auStack_e0._0_4_);
        }
      }
      else {
        lRam001f58b8 = lRam001f58b8 * 0x5851f42d4c957f2d + 1;
        dVar12 = (double)(uint)((ulonglong)lRam001f58b8 >> 0x21) * 4.656612873077393e-10;
        export::_ZNSt3__29to_stringEi(auStack_38,(int)FLOOR(dVar12 + dVar12) + 1);
        puVar9 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_38,0,0x166f41,9);
        auStack_e0._8_4_ = *(undefined4 *)(puVar9 + 1);
        auStack_e0._0_8_ = *puVar9;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
        unnamed_function_9296(auStack_e0);
        if (auStack_e0[0xb] < '\0') {
          unnamed_function_14769(auStack_e0._0_4_);
        }
        if (auStack_30[3] < '\0') {
          unnamed_function_14769(auStack_38[0]);
        }
        pauStack_c = (undefined1 (*) [16])export::_Znwm(0x10);
        (*pauStack_c)[0xb] = 0;
        *(undefined4 *)(*pauStack_c + 7) = uRam0012e1cb;
        *(ulonglong *)*pauStack_c = CONCAT17((undefined1)uRam0012e1cb,uRam0012e1c4);
        uStack_e4 = 4;
        uStack_e8 = 0x1314fc;
        lStack_8 = -0x7fffffeffffffff5;
        uStack_f0 = 0x4001314fc;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_f0);
        auStack_e0 = *pauVar10;
        uStack_d0 = *(undefined4 *)pauVar10[1];
        piStack_cc = *(int **)(pauVar10[1] + 4);
        if (piStack_cc != (int *)0x0) {
          piStack_cc[1] = piStack_cc[1] + 1;
        }
        uStack_c8 = *(undefined4 *)(pauVar10[1] + 8);
        piStack_c4 = *(int **)(pauVar10[1] + 0xc);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_c0 = *(undefined4 *)pauVar10[2];
        piStack_bc = *(int **)(pauVar10[2] + 4);
        if (piStack_bc != (int *)0x0) {
          piStack_bc[1] = piStack_bc[1] + 1;
        }
        auStack_b8 = *param1;
        uStack_a8 = *(undefined4 *)param1[1];
        piStack_a4 = *(int **)(param1[1] + 4);
        if (piStack_a4 != (int *)0x0) {
          piStack_a4[1] = piStack_a4[1] + 1;
        }
        uStack_a0 = *(undefined4 *)(param1[1] + 8);
        piStack_9c = *(int **)(param1[1] + 0xc);
        if (piStack_9c != (int *)0x0) {
          piStack_9c[1] = piStack_9c[1] + 1;
        }
        uStack_98 = *(undefined4 *)param1[2];
        piStack_94 = *(int **)(param1[2] + 4);
        if (piStack_94 != (int *)0x0) {
          piStack_94[1] = piStack_94[1] + 1;
        }
        uStack_64 = 3;
        uStack_80 = 0;
        uStack_90 = 2;
        _auStack_78 = ZEXT816(0);
        dStack_88 = (double)uVar8;
        puStack_68 = auStack_e0;
        uStack_f8 = CONCAT44(3,puStack_68);
        unnamed_function_5755(auStack_38,&uStack_f8);
        unnamed_function_9459(auStack_60,&pauStack_c,auStack_38);
        if ((piStack_3c != (int *)0x0) &&
           (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piStack_3c[2];
          if ((iVar7 == 0) || (piStack_3c[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piStack_44[2];
          if ((iVar7 == 0) || (piStack_44[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_4c != (int *)0x0) &&
           (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piStack_4c[2];
          if ((iVar7 == 0) || (piStack_4c[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar2 = auStack_1c._8_4_;
        if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_1c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = *(int *)(uVar2 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar2 = auStack_1c._0_4_;
        if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_1c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = *(int *)(uVar2 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar2 = auStack_30._12_4_;
        if (((int *)auStack_30._12_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_30._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = *(int *)(uVar2 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar5 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar2 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = *(int *)(uVar2 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar5 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar5 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar7 = piStack_94[1], piStack_94[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar5 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar7 = piStack_9c[1], piStack_9c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar5 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar5 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar5 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar5 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar4,piStack_cc));
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        if (lStack_8 < 0) {
          unnamed_function_14769(pauStack_c);
        }
      }
    }
  }
  return;
}



/* F10107   WASM index 10107  Address 0x80ab9ef5 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_10107(undefined4 param1,double param2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 param4;
  char *pcVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  double dVar14;
  longlong lVar15;
  uint *puVar16;
  int *******pppppppiVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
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
  undefined4 uStack_270;
  int aiStack_26c [5];
  int *******pppppppiStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  double dStack_228;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined1 uStack_1f0;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  int *******pppppppiStack_198;
  undefined4 uStack_194;
  uint auStack_190 [2];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [4];
  undefined1 auStack_174 [12];
  undefined1 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [12];
  int *piStack_144;
  uint *puStack_140;
  undefined4 uStack_13c;
  undefined1 (*pauStack_138) [16];
  longlong lStack_134;
  int *piStack_124;
  int *piStack_11c;
  int *piStack_114;
  undefined8 uStack_110;
  undefined1 uStack_108;
  undefined1 uStack_107;
  char cStack_105;
  undefined1 auStack_100 [20];
  int *piStack_ec;
  int *piStack_e4;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *******pppppppiStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [20];
  int *piStack_b4;
  int *piStack_ac;
  int *piStack_a4;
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
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar5 = (int *)unnamed_function_9639();
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (iRam001f541c == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar7 == 0) {
    return;
  }
  uStack_2c = 4;
  uStack_30 = 0x142bfb;
  uStack_278 = 0x400142bfb;
  uVar6 = unnamed_function_7014(param1,&uStack_278);
  iVar7 = unnamed_function_5749(uVar6);
  if (iVar7 == 0) {
    dVar14 = unnamed_function_5753(uVar6);
  }
  else {
    lVar15 = unnamed_function_5751(uVar6);
    dVar14 = (double)lVar15;
  }
  uVar6 = unnamed_function_5280(dVar14);
  uStack_34 = 2;
  uStack_38 = 0x146670;
  uStack_280 = 0x200146670;
  uVar8 = unnamed_function_7014(param1,&uStack_280);
  iVar7 = unnamed_function_5749(uVar8);
  if (iVar7 == 0) {
    dVar14 = unnamed_function_5753(uVar8);
  }
  else {
    lVar15 = unnamed_function_5751(uVar8);
    dVar14 = (double)lVar15;
  }
  uVar8 = unnamed_function_5280(dVar14);
  uStack_3c = 3;
  uStack_40 = 0x1313df;
  uStack_288 = 0x3001313df;
  uVar9 = unnamed_function_7014(param1,&uStack_288);
  iVar7 = unnamed_function_5749(uVar9);
  if (iVar7 == 0) {
    dVar14 = unnamed_function_5753(uVar9);
  }
  else {
    lVar15 = unnamed_function_5751(uVar9);
    dVar14 = (double)lVar15;
  }
  param4 = unnamed_function_5280(dVar14);
  uVar9 = (undefined4)((ulonglong)dVar14 >> 0x20);
  unnamed_function_4669(auStack_28,uVar6,uVar8,param4);
  iVar7 = unnamed_function_5754(auStack_28);
  if (iVar7 != 0) {
    uStack_44 = 2;
    uStack_48 = 0x13c68c;
    uStack_290 = 0x20013c68c;
    uVar6 = unnamed_function_7014(auStack_28,&uStack_290);
    iVar7 = unnamed_function_5754(uVar6);
    if (iVar7 != 0) {
      uStack_4c = 2;
      uStack_50 = 0x13c68c;
      uStack_298 = 0x20013c68c;
      uVar6 = unnamed_function_7014(auStack_28,&uStack_298);
      uStack_54 = 4;
      uStack_58 = 0x13b996;
      uStack_2a0 = 0x40013b996;
      uVar6 = unnamed_function_7014(uVar6,&uStack_2a0);
      iVar7 = unnamed_function_5754(uVar6);
      if (iVar7 != 0) {
        uStack_5c = 2;
        uStack_60 = 0x13c68c;
        uStack_308 = 0x20013c68c;
        uVar6 = unnamed_function_7014(auStack_28,&uStack_308);
        uStack_64 = 6;
        uStack_68 = 0x142146;
        uStack_310 = 0x600142146;
        uVar6 = unnamed_function_7014(uVar6,&uStack_310);
        iVar7 = unnamed_function_5754(uVar6);
        if (iVar7 == 0) {
          pppppppiStack_258 = (int *******)((uint)pppppppiStack_258 & 0xffffff00);
          uStack_250 = uStack_250 & 0xffffff;
        }
        else {
          uStack_6c = 2;
          uStack_70 = 0x13c68c;
          uStack_318 = 0x20013c68c;
          uVar6 = unnamed_function_7014(auStack_28,&uStack_318);
          uStack_74 = 6;
          uStack_78 = 0x142146;
          uStack_320 = 0x600142146;
          uVar6 = unnamed_function_7014(uVar6,&uStack_320);
          unnamed_function_5761(&pppppppiStack_258,uVar6);
        }
        uVar4 = CONCAT44(uVar9,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))(uVar4,&pppppppiStack_258);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        if ((int)uStack_250 < 0) {
          unnamed_function_14769(pppppppiStack_258);
        }
        goto code_r0x80abb5ff;
      }
    }
  }
  uStack_7c = 4;
  uStack_80 = 0x13937c;
  uStack_2a8 = 0x40013937c;
  uVar6 = unnamed_function_7014(param1,&uStack_2a8);
  uStack_84 = 4;
  uStack_88 = 0x142bfb;
  uStack_2b0 = 0x400142bfb;
  uVar8 = unnamed_function_7014(param1,&uStack_2b0);
  dVar14 = unnamed_function_5753(uVar8);
  uStack_8c = 7;
  uStack_90 = 0x152c9e;
  uStack_2b8 = 0x700152c9e;
  uVar3 = 1;
  iVar7 = unnamed_function_8327(dVar14,&uStack_2b8);
  if (iVar7 == 0) {
    bVar1 = false;
    uVar3 = 1;
  }
  else {
    iVar7 = unnamed_function_5754(uVar6);
    if (iVar7 == 0) {
      bVar1 = false;
      uVar3 = 1;
    }
    else {
      uStack_98 = 0x14215d;
      uStack_94 = 3;
      uStack_2c0 = 0x30014215d;
      pcVar10 = (char *)unnamed_function_7014(uVar6,&uStack_2c0);
      auStack_188[3] = 0;
      auStack_190[0] = auStack_190[0] & 0xffffff00;
      puVar16 = *(uint **)(pcVar10 + 0x10);
      if (*pcVar10 != '\x03') {
        puVar16 = auStack_190;
      }
      if (*(char *)((int)puVar16 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppppppiStack_258,*puVar16,puVar16[1]);
      }
      else {
        uStack_250 = puVar16[2];
        pppppppiStack_258 = (int *******)*(undefined8 *)puVar16;
        iStack_254 = (int)((ulonglong)*(undefined8 *)puVar16 >> 0x20);
      }
      bVar1 = false;
      iVar18 = (int)uStack_250._3_1_;
      iVar7 = iStack_254;
      if (-1 < iVar18) {
        iVar7 = iVar18;
      }
      if (iVar7 == 7) {
        pppppppiVar17 = pppppppiStack_258;
        if (-1 < iVar18) {
          pppppppiVar17 = (int *******)&pppppppiStack_258;
        }
        bVar1 = *pppppppiVar17 == (int ******)0x74746162 &&
                *(int *)((int)pppppppiVar17 + 3) == 0x79726574;
      }
      if (iVar18 < 0) {
        unnamed_function_14769(pppppppiStack_258);
      }
      if (bVar1) {
        uStack_9c = 8;
        uStack_a0 = 0x144cf1;
        uStack_2c8 = 0x800144cf1;
        uVar6 = unnamed_function_7014(uVar6,&uStack_2c8);
        uVar3 = unnamed_function_5754(uVar6);
        uVar3 = uVar3 ^ 1;
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
  }
  pauStack_138 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_138[1][0] = 0;
  *pauStack_138 = auRam001316a4;
  lStack_134 = -0x7fffffdffffffff0;
  _auStack_178 = ZEXT816(0);
  auStack_188 = ZEXT816(0);
  auStack_190[0] = CONCAT31(auStack_190[0]._1_3_,4);
  puVar11 = (undefined4 *)export::_Znwm(0x18);
  puVar11[5] = 0;
  *puVar11 = 0x1743b8;
  *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
  auStack_174._0_4_ = puVar11;
  auStack_178 = (undefined1  [4])(puVar11 + 3);
  unnamed_function_9459(&pppppppiStack_258,&pauStack_138,auStack_190);
  iVar7 = unnamed_function_5749(&pppppppiStack_258);
  if (iVar7 == 0) {
    dVar14 = unnamed_function_5753(&pppppppiStack_258);
  }
  else {
    lVar15 = unnamed_function_5751(&pppppppiStack_258);
    dVar14 = (double)lVar15;
  }
  iVar7 = unnamed_function_5280(dVar14);
  piVar2 = piStack_234;
  uVar6 = (undefined4)((ulonglong)dVar14 >> 0x20);
  if ((piStack_234 != (int *)0x0) &&
     (iVar18 = piStack_234[1], piStack_234[1] = iVar18 + -1, iVar18 == 0)) {
    uVar4 = CONCAT44(uVar6,piStack_234);
    (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar18 = piVar2[2];
    if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
      uVar4 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = piStack_23c;
  if ((piStack_23c != (int *)0x0) &&
     (iVar18 = piStack_23c[1], piStack_23c[1] = iVar18 + -1, iVar18 == 0)) {
    uVar4 = CONCAT44(uVar6,piStack_23c);
    (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar18 = piVar2[2];
    if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
      uVar4 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = piStack_244;
  if ((piStack_244 != (int *)0x0) &&
     (iVar18 = piStack_244[1], piStack_244[1] = iVar18 + -1, iVar18 == 0)) {
    uVar4 = CONCAT44(uVar6,piStack_244);
    (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar18 = piVar2[2];
    if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
      uVar4 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_174._8_4_;
  if (((int *)auStack_174._8_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_174._8_4_ + 4), *(int *)(auStack_174._8_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_174._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._8_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar18 = *(int *)(uVar8 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar8 + 8) = iVar18 + -1, iVar18 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_174._0_4_;
  if (((int *)auStack_174._0_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_174._0_4_ + 4), *(int *)(auStack_174._0_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_174._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._0_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar18 = *(int *)(uVar8 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar8 + 8) = iVar18 + -1, iVar18 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_188._12_4_;
  if (((int *)auStack_188._12_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_188._12_4_ + 4), *(int *)(auStack_188._12_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    uVar4 = CONCAT44(uVar6,auStack_188._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._12_4_ + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar18 = *(int *)(uVar8 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar8 + 8) = iVar18 + -1, iVar18 == 0)) {
      uVar4 = CONCAT44(uVar6,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (lStack_134 < 0) {
    unnamed_function_14769(pauStack_138);
  }
  if (uVar3 == 1 && iVar7 < 0) {
    pppppppiStack_258 = (int *******)export::_Znwm(0x40);
    auVar19._13_3_ = uRam00168ecb;
    auVar19._0_13_ = auRam00168ebe;
    *(undefined1 (*) [16])(pppppppiStack_258 + 10) = auVar19;
    *(undefined1 (*) [16])(pppppppiStack_258 + 6) = auRam00168eae;
    *(undefined1 (*) [16])(pppppppiStack_258 + 2) = auRam00168e9e;
    *(ulonglong *)((int)pppppppiStack_258 + 0x35) = CONCAT53(uRam00168ece,uRam00168ecb);
    *(undefined8 *)pppppppiStack_258 = uRam00168e96;
    *(undefined1 *)((int)pppppppiStack_258 + 0x3d) = 0;
    iStack_254 = 0x3d;
    uStack_250 = 0x80000040;
    uVar4 = CONCAT44(uVar6,piVar5);
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))(uVar4,&pppppppiStack_258);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uStack_250 < 0) {
      unnamed_function_14769(pppppppiStack_258);
    }
  }
  else {
    lRam001f58b8 = lRam001f58b8 * 0x5851f42d4c957f2d + 1;
    dVar14 = (double)(uint)((ulonglong)lRam001f58b8 >> 0x21) * 4.656612873077393e-10;
    export::_ZNSt3__29to_stringEi(auStack_190,(int)FLOOR(dVar14 + dVar14) + 1);
    puVar12 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (auStack_190,0,0x166f41,9);
    uStack_250 = *(uint *)(puVar12 + 1);
    pppppppiStack_258 = (int *******)*puVar12;
    iStack_254 = (int)((ulonglong)*puVar12 >> 0x20);
    *puVar12 = 0;
    *(undefined4 *)(puVar12 + 1) = 0;
    unnamed_function_9296(&pppppppiStack_258);
    if ((int)uStack_250 < 0) {
      unnamed_function_14769(pppppppiStack_258);
    }
    if (auStack_188[3] < '\0') {
      unnamed_function_14769(auStack_190[0]);
    }
    if (0.0 < param2 && bVar1) {
      pauStack_138 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_138[1][0] = 0;
      *pauStack_138 = auRam0012e1d0;
      uStack_d4 = 2;
      uStack_d8 = 0x146670;
      lStack_134 = -0x7fffffdffffffff0;
      uStack_2f8 = 0x200146670;
      pauVar13 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_2f8);
      auVar19 = *pauVar13;
      pppppppiStack_258 = auVar19._0_4_;
      iStack_254 = auVar19._4_4_;
      uStack_250 = auVar19._8_4_;
      uStack_24c = auVar19._12_4_;
      uStack_248 = *(undefined4 *)pauVar13[1];
      piStack_244 = *(int **)(pauVar13[1] + 4);
      if (piStack_244 != (int *)0x0) {
        piStack_244[1] = piStack_244[1] + 1;
      }
      uStack_240 = *(undefined4 *)(pauVar13[1] + 8);
      piStack_23c = *(int **)(pauVar13[1] + 0xc);
      if (piStack_23c != (int *)0x0) {
        piStack_23c[1] = piStack_23c[1] + 1;
      }
      uStack_238 = *(undefined4 *)pauVar13[2];
      piStack_234 = *(int **)(pauVar13[2] + 4);
      if (piStack_234 != (int *)0x0) {
        piStack_234[1] = piStack_234[1] + 1;
      }
      uStack_cc = 2;
      uStack_220 = 0;
      piStack_21c = (int *)0x0;
      uStack_230 = CONCAT31(uStack_230._1_3_,2);
      uStack_218 = 0;
      piStack_214 = (int *)0x0;
      uStack_210 = 0;
      piStack_20c = (int *)0x0;
      pppppppiStack_d0 = (int *******)&pppppppiStack_258;
      uStack_300 = CONCAT44(2,pppppppiStack_d0);
      dStack_228 = param2;
      unnamed_function_5755(auStack_190,&uStack_300);
      unnamed_function_9459(auStack_c8,&pauStack_138,auStack_190);
      if ((piStack_a4 != (int *)0x0) &&
         (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = piStack_a4[2];
        if ((iVar7 == 0) || (piStack_a4[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((piStack_ac != (int *)0x0) &&
         (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = piStack_ac[2];
        if ((iVar7 == 0) || (piStack_ac[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((piStack_b4 != (int *)0x0) &&
         (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = piStack_b4[2];
        if ((iVar7 == 0) || (piStack_b4[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar8 = auStack_174._8_4_;
      if (((int *)auStack_174._8_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_174._8_4_ + 4), *(int *)(auStack_174._8_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,auStack_174._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._8_4_ + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = *(int *)(uVar8 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar8 = auStack_174._0_4_;
      if (((int *)auStack_174._0_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_174._0_4_ + 4), *(int *)(auStack_174._0_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,auStack_174._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._0_4_ + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = *(int *)(uVar8 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar8 = auStack_188._12_4_;
      if (((int *)auStack_188._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_188._12_4_ + 4), *(int *)(auStack_188._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,auStack_188._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._12_4_ + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = *(int *)(uVar8 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar5 = piStack_20c;
      if ((piStack_20c != (int *)0x0) &&
         (iVar7 = piStack_20c[1], piStack_20c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_20c);
        (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar5 = piStack_214;
      if ((piStack_214 != (int *)0x0) &&
         (iVar7 = piStack_214[1], piStack_214[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_214);
        (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar5 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar7 = piStack_21c[1], piStack_21c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_21c);
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar5 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar7 = piStack_234[1], piStack_234[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar5 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar7 = piStack_23c[1], piStack_23c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar5 = piStack_244;
      if ((piStack_244 != (int *)0x0) &&
         (iVar7 = piStack_244[1], piStack_244[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_244);
        (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if (lStack_134 < 0) {
        unnamed_function_14769(pauStack_138);
      }
    }
    else {
      aiStack_26c[4] = 4;
      aiStack_26c[3] = 0x142bfb;
      cStack_105 = '\t';
      uStack_107 = 0;
      uStack_110 = uRam0012e1e1;
      uStack_108 = uRam0012e1e9;
      uStack_2d0 = 0x400142bfb;
      pauVar13 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_2d0);
      pppppppiStack_258 = (int *******)0x142bfb;
      auVar19 = *pauVar13;
      uStack_250 = auVar19._0_4_;
      uStack_24c = auVar19._4_4_;
      uStack_248 = auVar19._8_4_;
      piStack_244 = auVar19._12_4_;
      uStack_240 = *(undefined4 *)pauVar13[1];
      piStack_23c = *(int **)(pauVar13[1] + 4);
      if (piStack_23c != (int *)0x0) {
        piStack_23c[1] = piStack_23c[1] + 1;
      }
      uStack_238 = *(undefined4 *)(pauVar13[1] + 8);
      piStack_234 = *(int **)(pauVar13[1] + 0xc);
      if (piStack_234 != (int *)0x0) {
        piStack_234[1] = piStack_234[1] + 1;
      }
      uStack_230 = *(undefined4 *)pauVar13[2];
      iStack_22c = *(int *)(pauVar13[2] + 4);
      if (iStack_22c != 0) {
        *(int *)(iStack_22c + 4) = *(int *)(iStack_22c + 4) + 1;
      }
      aiStack_26c[2] = 2;
      aiStack_26c[1] = 0x146670;
      uStack_2d8 = 0x200146670;
      pauVar13 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_2d8);
      dStack_228 = (double)CONCAT44(dStack_228._4_4_,0x146670);
      auVar19 = *pauVar13;
      uStack_220 = auVar19._0_4_;
      piStack_21c = auVar19._4_4_;
      uStack_218 = auVar19._8_4_;
      piStack_214 = auVar19._12_4_;
      piStack_20c = *(int **)(pauVar13[1] + 4);
      uStack_210 = *(undefined4 *)pauVar13[1];
      if (piStack_20c != (int *)0x0) {
        piStack_20c[1] = piStack_20c[1] + 1;
      }
      uStack_208 = *(undefined4 *)(pauVar13[1] + 8);
      iStack_204 = *(int *)(pauVar13[1] + 0xc);
      if (iStack_204 != 0) {
        *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
      }
      uStack_200 = *(undefined4 *)pauVar13[2];
      iStack_1fc = *(int *)(pauVar13[2] + 4);
      if (iStack_1fc != 0) {
        *(int *)(iStack_1fc + 4) = *(int *)(iStack_1fc + 4) + 1;
      }
      aiStack_26c[0] = 9;
      uStack_270 = 0x1328b6;
      uStack_1e0 = 0;
      uStack_1f0 = 2;
      uStack_1f8 = 0x1313df;
      auStack_1d8 = ZEXT816(0);
      if (param2 <= 0.0) {
        param2 = 1.0;
      }
      uStack_2e0 = 0x9001328b6;
      dStack_1e8 = param2;
      pauVar13 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_2e0);
      uStack_1c8 = 0x1328b6;
      auStack_1c0 = *pauVar13;
      iStack_1ac = *(int *)(pauVar13[1] + 4);
      uStack_1b0 = *(undefined4 *)pauVar13[1];
      if (iStack_1ac != 0) {
        *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
      }
      uStack_1a8 = *(undefined4 *)(pauVar13[1] + 8);
      iStack_1a4 = *(int *)(pauVar13[1] + 0xc);
      if (iStack_1a4 != 0) {
        *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
      }
      uStack_1a0 = *(undefined4 *)pauVar13[2];
      iStack_19c = *(int *)(pauVar13[2] + 4);
      if (iStack_19c != 0) {
        *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
      }
      uStack_194 = 4;
      pppppppiStack_198 = (int *******)&pppppppiStack_258;
      uStack_2e8 = CONCAT44(4,pppppppiStack_198);
      unnamed_function_5756(auStack_190,&uStack_2e8);
      uStack_13c = 2;
      uStack_158 = 0;
      dStack_160 = (double)iVar7;
      uStack_168 = 2;
      _auStack_150 = ZEXT816(0);
      uStack_2f0 = CONCAT44(2,auStack_190);
      puStack_140 = auStack_190;
      unnamed_function_5755(&pauStack_138,&uStack_2f0);
      uVar4 = CONCAT44(uVar6,auStack_100);
      unnamed_function_9459(auStack_100,&uStack_110,&pauStack_138);
      if ((piStack_dc != (int *)0x0) &&
         (iVar7 = piStack_dc[1], piStack_dc[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar4);
        iVar7 = piStack_dc[2];
        if ((iVar7 == 0) || (piStack_dc[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(uVar4);
        }
      }
      if ((piStack_e4 != (int *)0x0) &&
         (iVar7 = piStack_e4[1], piStack_e4[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar4);
        iVar7 = piStack_e4[2];
        if ((iVar7 == 0) || (piStack_e4[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar4);
        }
      }
      if ((piStack_ec != (int *)0x0) &&
         (iVar7 = piStack_ec[1], piStack_ec[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar4);
        iVar7 = piStack_ec[2];
        if ((iVar7 == 0) || (piStack_ec[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar4);
        }
      }
      if ((piStack_114 != (int *)0x0) &&
         (iVar7 = piStack_114[1], piStack_114[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_114);
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar4);
        iVar7 = piStack_114[2];
        if ((iVar7 == 0) || (piStack_114[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_114);
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(uVar4);
        }
      }
      if ((piStack_11c != (int *)0x0) &&
         (iVar7 = piStack_11c[1], piStack_11c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar4);
        iVar7 = piStack_11c[2];
        if ((iVar7 == 0) || (piStack_11c[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(uVar4);
        }
      }
      if ((piStack_124 != (int *)0x0) &&
         (iVar7 = piStack_124[1], piStack_124[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_124);
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar4);
        iVar7 = piStack_124[2];
        if ((iVar7 == 0) || (piStack_124[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_124);
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(uVar4);
        }
      }
      piVar5 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar7 = piStack_144[1], piStack_144[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_144);
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar4);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
        }
      }
      uVar6 = auStack_150._4_4_;
      if (((int *)auStack_150._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_150._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(uVar4);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
        }
      }
      piVar5 = uStack_158._4_4_;
      if ((uStack_158._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_158._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar4);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
        }
      }
      uVar6 = auStack_174._8_4_;
      if (((int *)auStack_174._8_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_174._8_4_ + 4), *(int *)(auStack_174._8_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_174._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._8_4_ + 8) * 4))(uVar4);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
        }
      }
      uVar6 = auStack_174._0_4_;
      if (((int *)auStack_174._0_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_174._0_4_ + 4), *(int *)(auStack_174._0_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_174._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._0_4_ + 8) * 4))(uVar4);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
        }
      }
      uVar6 = auStack_188._12_4_;
      if (((int *)auStack_188._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_188._12_4_ + 4), *(int *)(auStack_188._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_188._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._12_4_ + 8) * 4))(uVar4);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
        }
      }
      iVar7 = 0xc0;
      do {
        piVar5 = *(int **)((int)aiStack_26c + iVar7 + 0x10);
        if ((piVar5 != (int *)0x0) && (iVar18 = piVar5[1], piVar5[1] = iVar18 + -1, iVar18 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar4);
          iVar18 = piVar5[2];
          if ((iVar18 == 0) || (piVar5[2] = iVar18 + -1, iVar18 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          }
        }
        piVar5 = *(int **)((int)aiStack_26c + iVar7 + 8);
        if ((piVar5 != (int *)0x0) && (iVar18 = piVar5[1], piVar5[1] = iVar18 + -1, iVar18 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar4);
          iVar18 = piVar5[2];
          if ((iVar18 == 0) || (piVar5[2] = iVar18 + -1, iVar18 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          }
        }
        piVar5 = *(int **)((int)aiStack_26c + iVar7);
        if ((piVar5 != (int *)0x0) && (iVar18 = piVar5[1], piVar5[1] = iVar18 + -1, iVar18 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar4);
          iVar18 = piVar5[2];
          if ((iVar18 == 0) || (piVar5[2] = iVar18 + -1, iVar18 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          }
        }
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
      if (cStack_105 < '\0') {
        unnamed_function_14769((undefined4)uStack_110);
      }
    }
  }
code_r0x80abb5ff:
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(uVar6,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piStack_4[2];
    if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(uVar6,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(uVar6,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piStack_c[2];
    if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(uVar6,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar6,piStack_14));
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F10108   WASM index 10108  Address 0x80abb707 */

undefined4 * unnamed_function_10108(undefined4 *param1)

{
  *param1 = 0x1ccc8c;
  unnamed_function_12905(param1 + 0x62);
  unnamed_function_9135(param1 + 2);
  return param1;
}



/* F10109   WASM index 10109  Address 0x80abb729 */

void unnamed_function_10109(undefined4 *param1)

{
  *param1 = 0x1ccc8c;
  unnamed_function_12905(param1 + 0x62);
  unnamed_function_9135(param1 + 2);
  unnamed_function_14769(param1);
  return;
}



/* F10110   WASM index 10110  Address 0x80abb74f */

void unnamed_function_10110(int param1,double param2)

{
  byte bVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  int *piStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_c;
  char cStack_1;
  
  uVar4 = *(uint *)(*(int *)(param1 + 4) + 0x2c);
  if (uVar4 != *(uint *)(param1 + 0x1a4)) {
    *(uint *)(param1 + 0x1a4) = uVar4;
    uStack_38 = 0;
    if ((((uVar4 != 0) && (iRam001f541c != 0)) &&
        (iVar8 = *(int *)(iRam001f541c + 0x188), iVar8 != 0)) &&
       ((uVar5 = *(uint *)(iVar8 + 0x14), uVar5 != 0 && (*(int *)(iVar8 + 0x1c) != 0)))) {
      uVar7 = uVar5 - 1 & uVar4;
      uVar12 = popcnt(uVar5);
      if (uVar12 < 2) {
        uVar9 = (undefined1)uVar7;
        uVar10 = (undefined1)(uVar7 >> 8);
        uVar11 = (undefined2)(uVar7 >> 0x10);
      }
      else if (uVar4 < uVar5) {
        uVar9 = (undefined1)uVar4;
        uVar10 = (undefined1)(uVar4 >> 8);
        uVar11 = (undefined2)(uVar4 >> 0x10);
      }
      else {
        uVar7 = uVar4 % uVar5;
        uVar9 = (undefined1)uVar7;
        uVar10 = (undefined1)(uVar7 >> 8);
        uVar11 = (undefined2)(uVar7 >> 0x10);
      }
      piVar6 = *(int **)(*(int *)(iVar8 + 0x10) + CONCAT22(uVar11,CONCAT11(uVar10,uVar9)) * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        do {
          uVar7 = piVar6[1];
          if (uVar4 == uVar7) {
            if (piVar6[2] == uVar4) {
              iVar8 = *(int *)(*(int *)(iVar8 + 4) + piVar6[3] * 8 + 4);
              if (iVar8 != 0) {
                unnamed_function_13351(auStack_70,iVar8);
                unnamed_function_9131(&uStack_c,auStack_70);
                piVar6 = piStack_68;
                uStack_38 = uStack_c;
                uStack_c = 0;
                if ((piStack_68 != (int *)0x0) &&
                   (iVar8 = piStack_68[1], piStack_68[1] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_68 + 8) * 4))(piStack_68);
                  iVar8 = piVar6[2];
                  if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                  }
                }
              }
              break;
            }
          }
          else {
            if (uVar12 < 2) {
              uVar7 = uVar7 & uVar5 - 1;
            }
            else if (uVar5 <= uVar7) {
              uVar7 = uVar7 % uVar5;
            }
            if (uVar7 != CONCAT22(uVar11,CONCAT11(uVar10,uVar9))) break;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
    unnamed_function_9138(param1 + 8,&uStack_38);
    piVar6 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  unnamed_function_9154(param1 + 8,param2);
  bVar1 = *(byte *)(param1 + 0x58);
  if (bVar1 != *(byte *)(param1 + 0x1a8)) {
    *(byte *)(param1 + 0x1a8) = bVar1;
    uStack_3c = 1;
    cStack_1 = '\x03';
    uVar2 = uStack_c >> 0x18;
    uStack_c._0_3_ = CONCAT12(uRam00147e11,uRam00147e0f);
    uStack_c = CONCAT53((int5)uVar2,(undefined3)uStack_c) & 0xffffffff00ffffff;
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    dStack_60 = (double)bVar1;
    piStack_68 = (int *)CONCAT31(piStack_68._1_3_,1);
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT216(0);
    unnamed_function_5756(&uStack_38,&uStack_78);
    unnamed_function_12909(param1 + 0x188,&uStack_c,&uStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar8 = piStack_14[2];
      if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar8 = piStack_1c[2];
      if ((iVar8 == 0) || (piStack_1c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar8 = piStack_24[2];
      if ((iVar8 == 0) || (piStack_24[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar6 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar8 = *(int *)(uVar3 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar6 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769((undefined4)uStack_c);
    }
  }
  return;
}



/* F10111   WASM index 10111  Address 0x80abbc2a */

void unnamed_function_10111(int param1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param1 + 4) + 0x34);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == param1)) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  unnamed_function_9136(param1 + 8);
  unnamed_function_12906(param1 + 0x188);
  return;
}



/* F10112   WASM index 10112  Address 0x80abbc62 */

void unnamed_function_10112(undefined4 param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  double dVar11;
  longlong lVar12;
  double param1_00;
  undefined4 auStack_12c [2];
  char cStack_121;
  undefined8 uStack_120;
  int iStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 (*pauStack_e0) [16];
  undefined4 uStack_dc;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 (**ppauStack_90) [16];
  undefined4 uStack_8c;
  undefined1 auStack_88 [44];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [40];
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
  
  piVar5 = (int *)unnamed_function_9639();
  if (piVar5 != (int *)0x0) {
    if (iRam001f541c == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iRam001f541c + 0x264);
    }
    if ((iVar6 != 0) && (iVar6 = unnamed_function_5754(param1), iVar6 != 0)) {
      uStack_4 = 9;
      uStack_8 = 0x137d8e;
      uStack_e8 = 0x900137d8e;
      uVar7 = unnamed_function_7014(param1,&uStack_e8);
      iVar6 = unnamed_function_5749(uVar7);
      if (iVar6 == 0) {
        dVar11 = unnamed_function_5753(uVar7);
      }
      else {
        lVar12 = unnamed_function_5751(uVar7);
        dVar11 = (double)lVar12;
      }
      iVar6 = unnamed_function_5280(dVar11);
      if (iVar6 == 1) {
        uStack_c = 4;
        uStack_10 = 0x1314fc;
        uStack_f0 = 0x4001314fc;
        uVar7 = unnamed_function_7014(param1,&uStack_f0);
        iVar6 = unnamed_function_5749(uVar7);
        if (iVar6 == 0) {
          dVar11 = unnamed_function_5753(uVar7);
        }
        else {
          lVar12 = unnamed_function_5751(uVar7);
          dVar11 = (double)lVar12;
        }
        iVar6 = unnamed_function_5280(dVar11);
        uVar4 = CONCAT44((int)((ulonglong)dVar11 >> 0x20),piVar5);
        iVar8 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x44) * 4))(uVar4,iVar6);
        uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
        if (iVar8 == 0) {
          uVar4 = CONCAT44(uVar7,piVar5);
          iVar8 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x48) * 4))(uVar4,iVar6);
          if (iVar8 == 0) {
            uStack_14 = 4;
            uStack_18 = 0x142bfb;
            uStack_f8 = 0x400142bfb;
            uVar7 = unnamed_function_7014(param1,&uStack_f8);
            param1_00 = unnamed_function_5753(uVar7);
            uStack_1c = 5;
            uStack_20 = 0x1505db;
            uStack_100 = 0x5001505db;
            dVar11 = param1_00;
            iVar8 = unnamed_function_8327(param1_00,&uStack_100);
            if (iVar8 == 0) {
              uStack_24 = 5;
              uStack_28 = 0x1505bf;
              uStack_108 = 0x5001505bf;
              iVar8 = unnamed_function_8327(param1_00,&uStack_108);
              uVar7 = (undefined4)((ulonglong)param1_00 >> 0x20);
              if (iVar8 == 0) {
                iVar8 = unnamed_function_10391(param1);
                if (iVar8 == 0) {
                  puVar10 = (undefined4 *)unnamed_function_547(&pauStack_e0,0x169f63);
                  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))
                            (CONCAT44(uVar7,piVar5),puVar10);
                  if (*(char *)((int)puVar10 + 0xb) < '\0') {
                    unnamed_function_14769(*puVar10);
                  }
                }
                else {
                  lRam001f58b8 = lRam001f58b8 * 0x5851f42d4c957f2d + 1;
                  export::_ZNSt3__29to_stringEi
                            (auStack_12c,
                             (int)FLOOR((double)(uint)((ulonglong)lRam001f58b8 >> 0x21) *
                                        4.656612873077393e-10 * 3.0) + 1);
                  puVar9 = (undefined8 *)
                           export::
                           _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                     (auStack_12c,0,0x166f84,0xb);
                  iStack_118 = *(int *)(puVar9 + 1);
                  uStack_120 = *puVar9;
                  *puVar9 = 0;
                  *(undefined4 *)(puVar9 + 1) = 0;
                  unnamed_function_9296(&uStack_120);
                  if (iStack_118 < 0) {
                    unnamed_function_14769((undefined4)uStack_120);
                  }
                  if (cStack_121 < '\0') {
                    unnamed_function_14769(auStack_12c[0]);
                  }
                  puVar10 = (undefined4 *)unnamed_function_547(auStack_5c,0x13bb3b);
                  uStack_8c = 2;
                  uStack_d0 = 0;
                  dStack_d8 = (double)iVar6;
                  pauStack_e0 = (undefined1 (*) [16])CONCAT31(pauStack_e0._1_3_,2);
                  _auStack_c8 = ZEXT816(0);
                  uStack_a8 = 0;
                  dStack_b0 = (double)param2;
                  uStack_b8 = 2;
                  _auStack_a0 = ZEXT816(0);
                  ppauStack_90 = &pauStack_e0;
                  uStack_110 = CONCAT44(2,ppauStack_90);
                  unnamed_function_5755(auStack_88,&uStack_110);
                  unnamed_function_9459(auStack_50,puVar10,auStack_88);
                  unnamed_function_517(auStack_50);
                  unnamed_function_517(auStack_88);
                  piVar5 = piStack_94;
                  if ((piStack_94 != (int *)0x0) &&
                     (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar4 = CONCAT44(uVar7,piStack_94);
                    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar4);
                    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    iVar6 = piVar5[2];
                    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar4 = CONCAT44(uVar7,piVar5);
                      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
                      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    }
                  }
                  uVar3 = auStack_a0._4_4_;
                  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
                     (iVar6 = *(int *)(auStack_a0._4_4_ + 4),
                     *(int *)(auStack_a0._4_4_ + 4) = iVar6 + -1, iVar6 == 0)) {
                    uVar4 = CONCAT44(uVar7,auStack_a0._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar4);
                    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    iVar6 = *(int *)(uVar3 + 8);
                    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
                      uVar4 = CONCAT44(uVar7,uVar3);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
                      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    }
                  }
                  piVar5 = uStack_a8._4_4_;
                  if ((uStack_a8._4_4_ != (int *)0x0) &&
                     (iVar6 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar4 = CONCAT44(uVar7,uStack_a8._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar4);
                    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    iVar6 = piVar5[2];
                    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar4 = CONCAT44(uVar7,piVar5);
                      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
                      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    }
                  }
                  piVar5 = piStack_bc;
                  if ((piStack_bc != (int *)0x0) &&
                     (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar4 = CONCAT44(uVar7,piStack_bc);
                    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
                    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    iVar6 = piVar5[2];
                    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar4 = CONCAT44(uVar7,piVar5);
                      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
                      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    }
                  }
                  uVar3 = auStack_c8._4_4_;
                  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
                     (iVar6 = *(int *)(auStack_c8._4_4_ + 4),
                     *(int *)(auStack_c8._4_4_ + 4) = iVar6 + -1, iVar6 == 0)) {
                    uVar4 = CONCAT44(uVar7,auStack_c8._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar4);
                    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    iVar6 = *(int *)(uVar3 + 8);
                    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
                      uVar4 = CONCAT44(uVar7,uVar3);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
                      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                    }
                  }
                  piVar5 = uStack_d0._4_4_;
                  if ((uStack_d0._4_4_ != (int *)0x0) &&
                     (iVar6 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))
                              (CONCAT44(uVar7,uStack_d0._4_4_));
                    iVar6 = piVar5[2];
                    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                    }
                  }
                  if (*(char *)((int)puVar10 + 0xb) < '\0') {
                    unnamed_function_14769(*puVar10);
                  }
                }
              }
              else {
                puVar10 = (undefined4 *)unnamed_function_547(&pauStack_e0,0x168ed4);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))
                          (CONCAT44(uVar7,piVar5),puVar10);
                if (*(char *)((int)puVar10 + 0xb) < '\0') {
                  unnamed_function_14769(*puVar10);
                }
              }
            }
            else {
              uVar7 = (undefined4)((ulonglong)dVar11 >> 0x20);
              puVar10 = (undefined4 *)unnamed_function_547(&pauStack_e0,0x1696b5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))
                        (CONCAT44(uVar7,piVar5),puVar10);
              if (*(char *)((int)puVar10 + 0xb) < '\0') {
                unnamed_function_14769(*puVar10);
              }
            }
          }
          else {
            uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
            pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x40);
            *(ulonglong *)(pauStack_e0[2] + 0xf) = CONCAT71(uRam00169f3a,uRam00169f39);
            auVar2[0xf] = uRam00169f39;
            auVar2._0_15_ = auRam00169f2a;
            pauStack_e0[2] = auVar2;
            pauStack_e0[1] = auRam00169f1a;
            *pauStack_e0 = auRam00169f0a;
            pauStack_e0[3][7] = 0;
            uStack_dc = 0x37;
            dStack_d8._0_4_ = -0x7fffffc0;
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))
                      (CONCAT44(uVar7,piVar5),&pauStack_e0);
            if (dStack_d8._0_4_ < 0) {
              unnamed_function_14769(pauStack_e0);
            }
          }
        }
        else {
          pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x30);
          *(ulonglong *)(pauStack_e0[1] + 0xd) = CONCAT53(uRam001678c4,uRam001678c1);
          auVar1._13_3_ = uRam001678c1;
          auVar1._0_13_ = auRam001678b4;
          pauStack_e0[1] = auVar1;
          *pauStack_e0 = auRam001678a4;
          pauStack_e0[2][5] = 0;
          uStack_dc = 0x25;
          dStack_d8._0_4_ = -0x7fffffd0;
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))
                    (CONCAT44(uVar7,piVar5),&pauStack_e0);
          if (dStack_d8._0_4_ < 0) {
            unnamed_function_14769(pauStack_e0);
          }
        }
      }
    }
  }
  return;
}



/* F10113   WASM index 10113  Address 0x80abc317 */

void unnamed_function_10113(undefined4 param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  char *pcVar5;
  undefined1 (**ppauVar6) [16];
  int iVar7;
  int *piVar8;
  undefined1 (*pauStack_1c) [16];
  ulonglong uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar4 = (int *)unnamed_function_9639();
  if (piVar4 == (int *)0x0) {
    return;
  }
  pcVar5 = (char *)unnamed_function_7012(param2,0);
  uStack_18 = uStack_18 & 0xffffffffffffff;
  pauStack_1c = (undefined1 (*) [16])((uint)pauStack_1c & 0xffffff00);
  ppauVar6 = *(undefined1 (***) [16])(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    ppauVar6 = &pauStack_1c;
  }
  if (*(char *)((int)ppauVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*ppauVar6,ppauVar6[1]);
  }
  else {
    uStack_8 = ppauVar6[2];
    uStack_10 = *(undefined8 *)ppauVar6;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar7 = uStack_10._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_8._3_1_;
  }
  if (iVar7 == 4) {
    piVar8 = (int *)uStack_10;
    if (bVar1) {
      piVar8 = (int *)&uStack_10;
    }
    if (*piVar8 == 0x6c6c6573) {
      pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined4 *)(pauStack_1c[1] + 8) = uRam00169f95;
      *(undefined1 (*) [16])(*pauStack_1c + 8) = auRam00169f85;
      *(undefined8 *)*pauStack_1c = uRam00169f7d;
      pauStack_1c[1][0xc] = 0;
      uStack_18 = -0x7fffffdfffffffe4;
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x70) * 4))(piVar4,&pauStack_1c);
      if ((longlong)uStack_18 < 0) {
        unnamed_function_14769(pauStack_1c);
      }
      goto code_r0x80abc588;
    }
  }
  else if (iVar7 == 5) {
    piVar8 = (int *)uStack_10;
    if (bVar1) {
      piVar8 = (int *)&uStack_10;
    }
    if ((*piVar8 == 0x72617473 && (char)piVar8[1] == 't') ||
       (*piVar8 == 0x6c626174 && (char)piVar8[1] == 'e')) {
      pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x30);
      *(ulonglong *)(pauStack_1c[2] + 6) = CONCAT62(uRam001674e8,uRam001674e6);
      auVar2._14_2_ = uRam001674e6;
      auVar2._0_14_ = auRam001674d8;
      *(undefined1 (*) [16])(pauStack_1c[1] + 8) = auVar2;
      *(undefined1 (*) [16])(*pauStack_1c + 8) = auRam001674c8;
      *(undefined8 *)*pauStack_1c = uRam001674c0;
      pauStack_1c[2][0xe] = 0;
      uStack_18 = -0x7fffffcfffffffd2;
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x70) * 4))(piVar4,&pauStack_1c);
      if ((longlong)uStack_18 < 0) {
        unnamed_function_14769(pauStack_1c);
      }
      goto code_r0x80abc588;
    }
  }
  pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x30);
  *(ulonglong *)(pauStack_1c[1] + 0xd) = CONCAT53(uRam0016a0f3,uRam0016a0f0);
  auVar3._13_3_ = uRam0016a0f0;
  auVar3._0_13_ = auRam0016a0e3;
  pauStack_1c[1] = auVar3;
  *pauStack_1c = auRam0016a0d3;
  pauStack_1c[2][5] = 0;
  uStack_18 = -0x7fffffcfffffffdb;
  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x70) * 4))(piVar4,&pauStack_1c);
  if ((longlong)uStack_18 < 0) {
    unnamed_function_14769(pauStack_1c);
  }
code_r0x80abc588:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return;
}



/* F10114   WASM index 10114  Address 0x80abc5aa */

void unnamed_function_10114(undefined4 param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e3aa0;
  if (iRam001e3aa4 != 0) {
    iVar2 = iRam001e3aa0 + -0x38;
    iVar3 = iRam001e3aa4 * 0x38;
    do {
      unnamed_function_205(iVar2 + iVar3);
      iVar3 = iVar3 + -0x38;
    } while (iVar3 != 0);
  }
  iRam001e3aa4 = (iVar1 - iRam001e3aa0) / 0x38;
  return;
}



/* F10115   WASM index 10115  Address 0x80abc5fd */

double unnamed_function_10115(int *param1)

{
  int iVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  
  if (cRam001de1a4 == '\0') {
    return 0.0;
  }
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  iVar1 = param1[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 4) {
    dVar2 = 15.0;
    piVar4 = (int *)*param1;
    if (-1 < iVar3) {
      piVar4 = param1;
    }
    if (*piVar4 != 0x64726163) {
      dVar2 = 30.0;
    }
    return dVar2;
  }
  return 30.0;
}



/* F10116   WASM index 10116  Address 0x80abc663 */

double unnamed_function_10116(double *param1,double param2,double param3)

{
  double dVar1;
  double dVar2;
  
  dVar2 = 0.1;
  if (param2 <= 0.1) {
    dVar2 = param2;
  }
  if (param3 != 0.0) {
    dVar2 = dVar2 + *param1;
    *param1 = dVar2;
    if (dVar2 < 1.0 / param3) {
      dVar1 = 0.0;
    }
    else {
      *param1 = 0.0;
      dVar1 = 0.1;
      if (dVar2 <= 0.1) {
        dVar1 = dVar2;
      }
    }
    return dVar1;
  }
  return dVar2;
}



/* F10117   WASM index 10117  Address 0x80abc6df */

void unnamed_function_10117(undefined8 *param1)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  undefined8 uStack_c;
  
  unnamed_function_1523(&uStack_c);
  piVar1 = *(int **)((int)param1 + 4);
  *param1 = uStack_c;
  uStack_c = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_c._4_4_;
  if ((uStack_c._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_7148(*(undefined4 *)param1);
  unnamed_function_539(&uStack_c);
  piVar1 = *(int **)((int)param1 + 0xc);
  param1[1] = uStack_c;
  uStack_c = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_c._4_4_;
  if ((uStack_c._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  param1_00 = *(undefined4 *)param1;
  uStack_c._0_4_ = *(undefined4 *)(param1 + 1);
  uStack_c._4_4_ = *(int **)((int)param1 + 0xc);
  if (uStack_c._4_4_ != (int *)0x0) {
    uStack_c._4_4_[1] = uStack_c._4_4_[1] + 1;
  }
  unnamed_function_6805(param1_00,&uStack_c);
  piVar1 = uStack_c._4_4_;
  if ((uStack_c._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10118   WASM index 10118  Address 0x80abc911 */

undefined4
unnamed_function_10118(undefined4 param1,undefined4 param2,int param3,double param4,double param5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  int iVar5;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar1 = 0;
  iVar2 = *(int *)(param3 + 4);
  if (-1 < *(char *)(param3 + 0xb)) {
    iVar2 = (int)*(char *)(param3 + 0xb);
  }
  if (iVar2 != 0) {
    iStack_4 = 0x1cce00;
    uStack_8 = 0x2ae0;
    dVar4 = FLOOR(param4 + 0.5);
    if (dVar4 <= 1.0) {
      dVar4 = 1.0;
    }
    iVar3 = (int)FLOOR(dVar4 * dRam001de198 * dRam001de1a8);
    iVar2 = 1;
    if (1 < iVar3) {
      iVar2 = iVar3;
    }
    dVar4 = FLOOR(param5 + 0.5);
    if (dVar4 <= 1.0) {
      dVar4 = 1.0;
    }
    iVar5 = (int)FLOOR(dVar4 * dRam001de198 * dRam001de1a8);
    iVar3 = 1;
    if (1 < iVar5) {
      iVar3 = iVar5;
    }
    uStack_10 = param1;
    uStack_c = param2;
    uVar1 = unnamed_function_11202(param3,iVar2,iVar3,&uStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
    }
  }
  return uVar1;
}



/* F10119   WASM index 10119  Address 0x80abca06 */

void unnamed_function_10119
               (int param1,undefined4 param2,int param3,double param4,double param5,int param6)

{
  int iVar1;
  
  iVar1 = *(int *)(param3 + 4);
  if (-1 < *(char *)(param3 + 0xb)) {
    iVar1 = (int)*(char *)(param3 + 0xb);
  }
  if (iVar1 != 0) {
    if (param6 != 0) {
      unnamed_function_6811(param2,1);
    }
    unnamed_function_7251(param1);
    unnamed_function_10118(param2,*(undefined4 *)(param1 + 0x48),param3,param4,param5);
  }
  return;
}



/* F10120   WASM index 10120  Address 0x80abca46 */

undefined4 unnamed_function_10120(void)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *param1;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *param2;
  int iVar8;
  byte abStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  int iStack_8;
  
  if ((iRam001f541c == 0) || (iVar8 = *(int *)(iRam001f541c + 0x188), iVar8 == 0)) {
    memory_fill(0,0x48,0,abStack_48);
  }
  else {
    if (*(int *)(iVar8 + 8) != 0) {
      iVar4 = *(int *)(iVar8 + 8) << 3;
      puVar5 = *(undefined4 **)(iVar8 + 4);
      do {
        iVar8 = puVar5[1];
        if ((iVar8 != 0) && (*(int *)(iVar8 + 0x44) == 0xc93)) {
          auStack_38[0] = 0;
          uStack_40 = 0xc93;
          abStack_48[0] = 1;
          uStack_44 = *puVar5;
          uStack_30 = 0;
          _auStack_28 = ZEXT816(0);
          _auStack_18 = ZEXT816(0);
          iStack_8 = 0;
          unnamed_function_241(auStack_38,iVar8 + 0x18);
          param1 = (undefined8 *)(auStack_18 + 8);
          puVar7 = (undefined8 *)(iVar8 + 0x2e0);
          if (param1 != puVar7) {
            iVar4 = (int)*(char *)(iVar8 + 0x2eb);
            if (iStack_8 < 0) {
              param2 = *(undefined8 **)(iVar8 + 0x2e0);
              if (-1 < iVar4) {
                param2 = puVar7;
              }
              iVar8 = *(int *)(iVar8 + 0x2e4);
              if (-1 < iVar4) {
                iVar8 = iVar4;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (param1,param2,iVar8);
            }
            else if (iVar4 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (param1,*(undefined4 *)(iVar8 + 0x2e0),*(undefined4 *)(iVar8 + 0x2e4));
            }
            else {
              iStack_8 = *(int *)(iVar8 + 0x2e8);
              uStack_10 = *puVar7;
            }
          }
          goto code_r0x80abcbbf;
        }
        puVar5 = puVar5 + 2;
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
    }
    memory_fill(0,0x48,0,abStack_48);
  }
code_r0x80abcbbf:
  uVar6 = uStack_44;
  bVar1 = abStack_48[0];
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar8 = *(int *)(uVar2 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  if ((bVar1 & 1) == 0) {
    uVar6 = 0;
  }
  return uVar6;
}



/* F10121   WASM index 10121  Address 0x80abccf6 */

undefined8 *
unnamed_function_10121
          (undefined8 *param1,undefined4 param2,undefined8 *param3,undefined1 (*param4) [16],
          undefined8 *param5)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  undefined4 auStack_c [2];
  char cStack_1;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  *(undefined4 *)((int)param1 + 0xc) = param2;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 2,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    *(undefined4 *)(param1 + 3) = *(undefined4 *)(param3 + 1);
    param1[2] = *param3;
  }
  *(undefined1 (*) [16])(param1 + 6) = param4[1];
  *(undefined1 (*) [16])(param1 + 4) = *param4;
  *(undefined1 (*) [16])(param1 + 9) = *(undefined1 (*) [16])(param5 + 1);
  param1[8] = *param5;
  auVar6 = *(undefined1 (*) [16])(param5 + 3);
  param1[0x13] = 0;
  *(undefined2 *)(param1 + 0xd) = 0;
  *(undefined8 *)((int)param1 + 0x6c) = 0;
  *(undefined1 (*) [16])((int)param1 + 0x74) = ZEXT816(0);
  *(undefined1 (*) [16])((int)param1 + 0x84) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb) = auVar6;
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar1 + 3) = 1;
  *puVar1 = 0x1745a4;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)((int)param1 + 0xa4) = puVar1;
  *(undefined4 **)(param1 + 0x14) = puVar1 + 3;
  iRam001f1240 = iRam001f1240 + 1;
  export::_ZNSt3__29to_stringEi(auStack_c,iRam001f1240);
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_c,0,0x167a1c,0xe);
  uVar3 = *(undefined4 *)((int)puVar2 + 4);
  uVar4 = *(undefined4 *)puVar2;
  *puVar2 = 0;
  uVar5 = *(undefined4 *)(puVar2 + 1);
  *(undefined4 *)(puVar2 + 1) = 0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*(undefined4 *)param1);
  }
  *(undefined4 *)(param1 + 1) = uVar5;
  *(undefined4 *)((int)param1 + 4) = uVar3;
  *(undefined4 *)param1 = uVar4;
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return param1;
}



/* F10122   WASM index 10122  Address 0x80abcead */

undefined4 * unnamed_function_10122(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  unnamed_function_10123(param1);
  piVar1 = (int *)param1[0x29];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x24];
  param1[0x24] = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_6695(iVar2);
    unnamed_function_14769(param1_00);
  }
  piVar1 = (int *)param1[0x23];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x21];
  param1[0x21] = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)param1[0x20];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1e];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F10123   WASM index 10123  Address 0x80abd124 */

void unnamed_function_10123(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param1 + 0x70) == '\0') {
    *(undefined1 *)(param1 + 0x70) = 1;
    *(int *)(param1 + 0x6c) = *(int *)(param1 + 0x6c) + 1;
    unnamed_function_8614(param1,0);
    iVar1 = *(int *)(param1 + 0x90);
    *(undefined4 *)(param1 + 0x90) = 0;
    if (iVar1 != 0) {
      param1_00 = unnamed_function_6695(iVar1);
      unnamed_function_14769(param1_00);
    }
    if (*(int *)(param1 + 0x88) != 0) {
      unnamed_function_6550(*(int *)(param1 + 0x88));
    }
    piVar2 = *(int **)(param1 + 0x8c);
    *(undefined8 *)(param1 + 0x88) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    *(undefined1 *)(param1 + 0x69) = 0;
    piVar2 = *(int **)(param1 + 0xa4);
    *(undefined8 *)(param1 + 0xa0) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_11208(param1);
  }
  return;
}



/* F10124   WASM index 10124  Address 0x80abd247 */

void unnamed_function_10124(int param1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int param2;
  undefined8 *puVar6;
  int *piVar7;
  undefined1 uVar8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  char *pcStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (((*(char *)(param1 + 0x70) == '\0') && (*(int *)(param1 + 0x88) == 0)) &&
     (*(char *)(param1 + 0x73) == '\0')) {
    uStack_40 = 0;
    uStack_48 = 0x40a9260000000000;
    auStack_50[0] = 2;
    _auStack_38 = ZEXT816(0);
    unnamed_function_5011(auStack_28,auStack_50);
    piVar5 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar5 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar2 = unnamed_function_5754(auStack_28);
    if (iVar2 != 0) {
      if ((*(char *)(param1 + 0x69) == '\0') && ((*(byte *)(param1 + 0x70) & 1) == 0)) {
        *(undefined1 *)(param1 + 0x69) = 1;
        unnamed_function_10117(param1 + 0x74);
        uVar3 = export::_Znwm(0x58);
        iVar2 = unnamed_function_7249
                          (uVar3,param1 + 0x40,*(double *)(param1 + 0x58),*(double *)(param1 + 0x60)
                          );
        iVar4 = *(int *)(param1 + 0x84);
        *(int *)(param1 + 0x84) = iVar2;
        if (iVar4 != 0) {
          piVar5 = *(int **)(iVar4 + 0x4c);
          if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar2 = piVar5[2];
            if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = *(int **)(iVar4 + 0x44);
          if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar2 = piVar5[2];
            if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          unnamed_function_14769(iVar4);
          iVar2 = *(int *)(param1 + 0x84);
        }
        uVar3 = *(undefined4 *)(param1 + 0x7c);
        piVar5 = *(int **)(param1 + 0x80);
        if (piVar5 != (int *)0x0) {
          piVar5[1] = piVar5[1] + 2;
        }
        *(undefined4 *)(iVar2 + 0x40) = uVar3;
        piVar7 = *(int **)(iVar2 + 0x44);
        *(int **)(iVar2 + 0x44) = piVar5;
        if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar2 = piVar7[2];
          if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar2 = piVar5[2];
          if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        unnamed_function_7252
                  (*(undefined4 *)(param1 + 0x84),*(double *)(param1 + 0x30),
                   *(double *)(param1 + 0x38));
      }
      iVar2 = unnamed_function_10120();
      uStack_54 = 4;
      uStack_58 = 0x13d5b4;
      uStack_d8 = 0x40013d5b4;
      uVar3 = unnamed_function_7014(auStack_28,&uStack_d8);
      unnamed_function_5014(auStack_50,uVar3);
      iVar4 = unnamed_function_5754(auStack_50);
      if (iVar4 != 0) {
        *(undefined1 *)(param1 + 0x73) = 1;
        iVar4 = *(int *)(param1 + 0x6c) + 1;
        *(int *)(param1 + 0x6c) = iVar4;
        piVar5 = (int *)export::_Znwm(0x98);
        *piVar5 = 0x1cce68;
        piVar5[1] = 0;
        piVar5[2] = 0;
        uStack_80 = *(undefined4 *)(param1 + 0x7c);
        iStack_7c = *(int *)(param1 + 0x80);
        uStack_e0 = *(undefined8 *)(param1 + 0x7c);
        if (iStack_7c != 0) {
          *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
        }
        param2 = unnamed_function_6548(piVar5 + 4,&uStack_e0);
        if (iVar2 == 0) {
          uVar8 = 2;
        }
        else {
          uStack_a8 = 0;
          uStack_a4 = 0;
          uVar8 = 0;
        }
        piStack_8c = (int *)0x0;
        uStack_90 = 0;
        piStack_94 = (int *)0x0;
        uStack_98 = 0;
        iStack_9c = 0;
        uStack_a0 = 0;
        piStack_84 = (int *)0x0;
        uStack_88 = 0;
        uStack_a8 = CONCAT31(uStack_a8._1_3_,uVar8);
        unnamed_function_10156(&uStack_80,auStack_28,auStack_50,&uStack_a8);
        piVar7 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar2 = piStack_84[1], piStack_84[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar2 = piVar7[2];
          if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar2 = piStack_8c[1], piStack_8c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar2 = piVar7[2];
          if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar2 = piStack_94[1], piStack_94[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar2 = piVar7[2];
          if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        iVar2 = *(int *)(param1 + 0xa0);
        piVar7 = *(int **)(param1 + 0xa4);
        if (piVar7 == (int *)0x0) {
          iStack_9c = 0x1743cc;
          uStack_a0 = 0x12a;
          unnamed_function_6557(&pcStack_b0,param2,&uStack_80,&uStack_a8);
        }
        else {
          piVar7[2] = piVar7[2] + 1;
          iStack_9c = 0x1743cc;
          uStack_a0 = 0x12a;
          unnamed_function_6557(&pcStack_b0,param2,&uStack_80,&uStack_a8);
          piVar7[2] = piVar7[2] + 1;
        }
        piVar5[1] = piVar5[1] + 1;
        iStack_b4 = 0x1cce8c;
        uStack_b8 = 0x2ae1;
        piStack_c0 = (int *)export::_Znwm(0x18);
        pcVar1 = pcStack_b0;
        piStack_c0[5] = iVar4;
        piStack_c0[4] = (int)piVar5;
        piStack_c0[3] = param2;
        piStack_c0[2] = (int)piVar7;
        piStack_c0[1] = iVar2;
        *piStack_c0 = param1;
        if (*pcStack_b0 == '\x01') {
          if (pcStack_b0[1] == '\0') {
            unnamed_function_10126(piStack_c0,pcStack_b0 + 2);
          }
        }
        else {
          if (*(int *)(pcStack_b0 + 0x14) == *(int *)(pcStack_b0 + 0x18)) {
            puVar6 = (undefined8 *)unnamed_function_180(pcStack_b0 + 0x10,&piStack_c0);
          }
          else {
            puVar6 = (undefined8 *)
                     (*(int *)(pcStack_b0 + 0x10) + *(int *)(pcStack_b0 + 0x14) * 0x10);
            *puVar6 = CONCAT44(uStack_bc,piStack_c0);
            *(undefined4 *)(puVar6 + 1) = uStack_b8;
            *(int *)((int)puVar6 + 0xc) = iStack_b4;
            if (*(int *)(iStack_b4 + 4) != 0) {
              uStack_b8 = 0;
              iStack_b4 = 0x1743cc;
            }
            puVar6 = puVar6 + 2;
          }
          *(int *)(pcVar1 + 0x14) = (int)puVar6 - *(int *)(pcVar1 + 0x10) >> 4;
        }
        if (piVar7 != (int *)0x0) {
          piVar7[2] = piVar7[2] + 1;
        }
        iStack_c4 = 0x1cce9c;
        uStack_c8 = 0x2ae2;
        piStack_d0 = (int *)export::_Znwm(0xc);
        piStack_d0[2] = (int)piVar7;
        piStack_d0[1] = iVar2;
        *piStack_d0 = param1;
        if (*pcStack_b0 == '\x01') {
          if (((piVar7 != (int *)0x0) && ((pcStack_b0[1] & 1U) != 0)) && (piVar7[1] != -1)) {
            *(undefined1 *)(param1 + 0x73) = 0;
            unnamed_function_8614(param1,0);
          }
        }
        else {
          if (*(int *)(pcStack_b0 + 0x20) == *(int *)(pcStack_b0 + 0x24)) {
            puVar6 = (undefined8 *)unnamed_function_180(pcStack_b0 + 0x1c,&piStack_d0);
          }
          else {
            puVar6 = (undefined8 *)
                     (*(int *)(pcStack_b0 + 0x1c) + *(int *)(pcStack_b0 + 0x20) * 0x10);
            *puVar6 = CONCAT44(uStack_cc,piStack_d0);
            *(undefined4 *)(puVar6 + 1) = uStack_c8;
            *(int *)((int)puVar6 + 0xc) = iStack_c4;
            if (*(int *)(iStack_c4 + 4) != 0) {
              uStack_c8 = 0;
              iStack_c4 = 0x1743cc;
            }
            puVar6 = puVar6 + 2;
          }
          *(int *)(pcStack_b0 + 0x20) = (int)puVar6 - *(int *)(pcStack_b0 + 0x1c) >> 4;
        }
        if (*(uint *)(iStack_c4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(piStack_d0);
        }
        if (*(uint *)(iStack_b4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(piStack_c0);
        }
        if ((piStack_ac != (int *)0x0) &&
           (iVar2 = piStack_ac[1], piStack_ac[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar2 = piStack_ac[2];
          if ((iVar2 == 0) || (piStack_ac[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
          }
        }
        if (*(uint *)(iStack_9c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(uStack_a8);
        }
        if ((piVar7 != (int *)0x0) &&
           ((iVar2 = piVar7[2], iVar2 == 0 || (piVar7[2] = iVar2 + -1, iVar2 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
        if ((piStack_5c != (int *)0x0) &&
           (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar2 = piStack_5c[2];
          if ((iVar2 == 0) || (piStack_5c[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
          }
        }
        if ((piStack_64 != (int *)0x0) &&
           (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar2 = piStack_64[2];
          if ((iVar2 == 0) || (piStack_64[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
          }
        }
        if ((piStack_6c != (int *)0x0) &&
           (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar2 = piStack_6c[2];
          if ((iVar2 == 0) || (piStack_6c[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
          }
        }
        iVar2 = piVar5[1];
        piVar5[1] = iVar2 + -1;
        if (iVar2 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar2 = piVar5[2];
          if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
      }
      piVar5 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar2 = piVar5[2];
        if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar3 = auStack_38._4_4_;
      if (((int *)auStack_38._4_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
        iVar2 = *(int *)(uVar3 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar5 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar2 = piVar5[2];
        if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F10125   WASM index 10125  Address 0x80abde85 */

void unnamed_function_10125(undefined4 *param1,undefined4 param2)

{
  unnamed_function_10126(*param1,param2);
  return;
}



/* F10126   WASM index 10126  Address 0x80abde93 */

void unnamed_function_10126(int *param1,char *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if ((param1[2] == 0) || (*(int *)(param1[2] + 4) == -1)) {
    unnamed_function_6550(param1[3]);
  }
  else {
    iVar3 = *param1;
    *(undefined1 *)(iVar3 + 0x73) = 0;
    unnamed_function_8614(iVar3,0);
    if ((param1[5] == *(int *)(iVar3 + 0x6c)) && (*(char *)(iVar3 + 0x70) != '\x01')) {
      iVar4 = param1[3];
      if (*param2 == '\0') {
        unnamed_function_6550(iVar4);
      }
      else {
        uVar1 = export::_Znwm(0x60);
        uVar1 = unnamed_function_6514(uVar1,iVar4);
        iVar4 = *(int *)(iVar3 + 0x90);
        *(undefined4 *)(iVar3 + 0x90) = uVar1;
        if (iVar4 != 0) {
          uVar1 = unnamed_function_6695(iVar4);
          unnamed_function_14769(uVar1);
        }
        iVar4 = param1[3];
        iVar5 = param1[4];
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        *(int *)(iVar3 + 0x88) = iVar4;
        piVar6 = *(int **)(iVar3 + 0x8c);
        *(int *)(iVar3 + 0x8c) = iVar5;
        if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar4 = *(int *)(iVar3 + 0xa0);
        piVar6 = *(int **)(iVar3 + 0xa4);
        if (piVar6 == (int *)0x0) {
          iVar5 = param1[3];
        }
        else {
          iVar8 = piVar6[2];
          piVar6[2] = iVar8 + 1;
          iVar5 = param1[3];
          piVar6[2] = iVar8 + 2;
        }
        piVar2 = (int *)export::_Znwm(0xc);
        piVar2[2] = (int)piVar6;
        piVar2[1] = iVar4;
        *piVar2 = iVar3;
        *(undefined4 *)(iVar5 + 0x40) = 0;
        iVar4 = *(int *)(iVar5 + 0x44);
        *(undefined4 *)(iVar5 + 0x44) = 0x1743cc;
        uVar7 = *(uint *)(iVar4 + 4);
        if (uVar7 != 0) {
          (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar5 + 0x38));
        }
        *(int **)(iVar5 + 0x38) = piVar2;
        *(undefined4 *)(iVar5 + 0x44) = 0x1cce7c;
        *(undefined4 *)(iVar5 + 0x40) = 0x2ae3;
        unnamed_function_6516(*(undefined4 *)(iVar3 + 0x90));
        if (*(char *)(iVar3 + 0x72) == '\x01') {
          *(undefined1 *)(iVar3 + 0x72) = 0;
          iVar4 = *(int *)(iVar3 + 0x90);
          if (iVar4 == 0) {
            *(undefined1 *)(iVar3 + 0x72) = 1;
            unnamed_function_10124(iVar3);
          }
          else {
            puStack_c = (undefined8 *)export::_Znwm(0x10);
            *(undefined1 *)((int)puStack_c + 0xb) = 0;
            *puStack_c = CONCAT17((undefined1)uRam00130980,uRam00130979);
            *(undefined4 *)((int)puStack_c + 7) = uRam00130980;
            lStack_8 = -0x7fffffeffffffff5;
            unnamed_function_6531(iVar4,&puStack_c);
            if (lStack_8 < 0) {
              unnamed_function_14769(puStack_c);
            }
          }
        }
        if ((piVar6 != (int *)0x0) &&
           ((iVar3 = piVar6[2], iVar3 == 0 || (piVar6[2] = iVar3 + -1, iVar3 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    else {
      unnamed_function_6550(param1[3]);
    }
  }
  return;
}



/* F10127   WASM index 10127  Address 0x80abe12a */

void unnamed_function_10127(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    *(undefined1 *)(iVar1 + 0x73) = 0;
    unnamed_function_8614(iVar1,0);
  }
  return;
}



/* F10128   WASM index 10128  Address 0x80abe15d */

void unnamed_function_10128(int param1)

{
  int param1_00;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  param1_00 = *(int *)(param1 + 0x90);
  if (param1_00 == 0) {
    *(undefined1 *)(param1 + 0x72) = 1;
    unnamed_function_10124(param1);
  }
  else {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam00130980,uRam00130979);
    *(undefined4 *)((int)puStack_c + 7) = uRam00130980;
    lStack_8 = -0x7fffffeffffffff5;
    unnamed_function_6531(param1_00,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F10129   WASM index 10129  Address 0x80abe1ee */

void unnamed_function_10129(int param1)

{
  *(undefined1 *)(param1 + 0x72) = 0;
  if (*(int *)(param1 + 0x90) != 0) {
    unnamed_function_6516(*(int *)(param1 + 0x90));
  }
  return;
}



/* F10130   WASM index 10130  Address 0x80abe209 */

void unnamed_function_10130(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(byte *)(param1 + 0x68) != param2) {
    *(char *)(param1 + 0x68) = (char)param2;
    uStack_2c = 1;
    puStack_30 = auStack_60;
    uVar2 = *(undefined4 *)(param1 + 0xc);
    uStack_68 = CONCAT44(1,puStack_30);
    uStack_48 = 0;
    dStack_50 = (double)param2;
    uStack_58 = 1;
    auStack_60[0] = 0x14467c;
    _auStack_40 = ZEXT816(0);
    unnamed_function_5756(auStack_28,&uStack_68);
    unnamed_function_12909(uVar2,param1 + 0x10,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F10131   WASM index 10131  Address 0x80abe4a1 */

void unnamed_function_10131(int param1,int param2)

{
  *(char *)(param1 + 0x71) = (char)param2;
  if (param2 == 0) {
    unnamed_function_10130(param1,0);
  }
  return;
}



/* F10132   WASM index 10132  Address 0x80abe4b9 */

void unnamed_function_10132(int param1,double param2)

{
  double dVar1;
  uint uVar2;
  undefined4 uStack_c;
  char cStack_1;
  
  if (*(char *)(param1 + 0x70) == '\0') {
    if ((*(int *)(param1 + 0x88) == 0) && ((*(byte *)(param1 + 0x73) & 1) != 0)) {
      unnamed_function_8614(param1,1);
      if (*(char *)(param1 + 0x71) == '\x01') {
        uVar2 = (uint)*(byte *)(param1 + 0x69);
      }
      else {
        uVar2 = 0;
      }
      unnamed_function_10130(param1,uVar2 & 1);
    }
    else if (*(int *)(param1 + 0x88) != 0) {
      cStack_1 = '\x03';
      uStack_c = (uint)CONCAT12(uRam00147c12,uRam00147c10);
      dVar1 = unnamed_function_10115(&uStack_c);
      dVar1 = unnamed_function_10116(param1 + 0x98,param2,dVar1);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      if (dVar1 != 0.0) {
        unnamed_function_6589(*(undefined4 *)(param1 + 0x88),dVar1);
        if (*(int *)(param1 + 0x90) != 0) {
          unnamed_function_6534(*(int *)(param1 + 0x90),dVar1);
        }
        if ((*(char *)(param1 + 0x71) == '\x01') && (*(char *)(param1 + 0x69) != '\0')) {
          unnamed_function_6811(*(undefined4 *)(param1 + 0x74),1);
          unnamed_function_7251(*(undefined4 *)(param1 + 0x84));
          unnamed_function_10118
                    (*(undefined4 *)(param1 + 0x74),*(undefined4 *)(*(int *)(param1 + 0x84) + 0x48),
                     param1,*(double *)(param1 + 0x30),*(double *)(param1 + 0x38));
          unnamed_function_10130(param1,1);
        }
        else {
          unnamed_function_10130(param1,0);
        }
      }
    }
  }
  return;
}



/* F10133   WASM index 10133  Address 0x80abe5f0 */

void unnamed_function_10133(int *param1,int param2,undefined4 param3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar3 = (int)*(char *)(param2 + 0x13);
    iVar1 = *(int *)(param2 + 0xc);
    if (-1 < iVar3) {
      iVar1 = iVar3;
    }
    if (iVar1 == 3) {
      psVar2 = *(short **)(param2 + 8);
      if (-1 < iVar3) {
        psVar2 = (short *)(param2 + 8);
      }
      if ((*psVar2 == 0x6e65 && (char)psVar2[1] == 'd') &&
         (iVar1 = *(int *)(*(int *)*param1 + 0x90), iVar1 != 0)) {
        unnamed_function_6533(iVar1,param3);
      }
    }
  }
  return;
}



/* F10134   WASM index 10134  Address 0x80abe665 */

undefined8 * unnamed_function_10134(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  return puVar1;
}



/* F10135   WASM index 10135  Address 0x80abe6cc */

void unnamed_function_10135(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  unnamed_function_10136(param1);
  piVar1 = (int *)param1[0x23];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x7b) < '\0') {
    unnamed_function_14769(param1[0x1c]);
  }
  iVar2 = param1[0x1b];
  param1[0x1b] = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_6695(iVar2);
    unnamed_function_14769(param1_00);
  }
  piVar1 = (int *)param1[0x1a];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x18];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x16];
  param1[0x16] = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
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
  unnamed_function_12905(param1 + 8);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F10136   WASM index 10136  Address 0x80abe999 */

void unnamed_function_10136(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x44) == '\0') {
    *(undefined1 *)(param1 + 0x44) = 1;
    *(undefined1 *)(param1 + 0x3d) = 0;
    *(int *)(param1 + 0x40) = *(int *)(param1 + 0x40) + 1;
    unnamed_function_8614(param1,0);
    unnamed_function_10137(param1);
    *(undefined1 *)(param1 + 0x3e) = 0;
    piVar1 = *(int **)(param1 + 0x8c);
    *(undefined8 *)(param1 + 0x88) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_11208(param1);
    unnamed_function_12906(param1 + 0x20);
  }
  return;
}



/* F10137   WASM index 10137  Address 0x80abea43 */

void unnamed_function_10137(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param1 + 0x6c);
  *(undefined4 *)(param1 + 0x6c) = 0;
  if (iVar1 != 0) {
    param1_00 = unnamed_function_6695(iVar1);
    unnamed_function_14769(param1_00);
  }
  if (*(int *)(param1 + 0x5c) != 0) {
    unnamed_function_6550(*(int *)(param1 + 0x5c));
  }
  if (*(int *)(param1 + 100) != 0) {
    unnamed_function_529(*(int *)(param1 + 100));
  }
  piVar2 = *(int **)(param1 + 0x60);
  *(undefined8 *)(param1 + 0x5c) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x68);
  *(undefined8 *)(param1 + 100) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x7b) < '\0') {
    **(undefined1 **)(param1 + 0x70) = 0;
    *(undefined4 *)(param1 + 0x74) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x7b) = 0;
    *(undefined1 *)(param1 + 0x70) = 0;
  }
  if (*(char *)(param1 + 0x3e) == '\x01') {
    *(undefined1 *)(param1 + 0x3f) = 0;
  }
  return;
}



/* F10138   WASM index 10138  Address 0x80abeb7e */

void unnamed_function_10138(int *param1,char *param2)

{
  int *piVar1;
  int param1_00;
  
  piVar1 = (int *)*param1;
  if ((((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
      (param1_00 = *piVar1, piVar1[3] == *(int *)(param1_00 + 0x40))) &&
     (*(char *)(param1_00 + 0x44) == '\0')) {
    *(undefined1 *)(param1_00 + 0x3d) = 0;
    unnamed_function_8614(param1_00,0);
    if (*param2 == '\x01') {
      if (*(char *)(param1_00 + 0x46) == '\x01') {
        unnamed_function_10139(param1_00);
      }
      if ((*(char *)(param1_00 + 0x45) == '\x01') && (*(char *)(param1_00 + 0x3e) == '\x01')) {
        *(undefined1 *)(param1_00 + 0x3f) = 1;
      }
    }
  }
  return;
}



/* F10139   WASM index 10139  Address 0x80abebfc */

/* WARNING: Removing unreachable block (ram,0x80abecdc) */

void unnamed_function_10139(int param1)

{
  int iVar1;
  int param1_00;
  undefined4 param1_01;
  undefined8 *puStack_44;
  longlong lStack_40;
  undefined8 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar1 = *(int *)(param1 + 100);
  if (iVar1 != 0 || *(int *)(param1 + 0x5c) != 0) {
    param1_00 = *(int *)(param1 + 0x6c);
    if (param1_00 == 0) {
      if (iVar1 != 0) {
        puStack_38 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_38 + 0xf) = 0;
        *puStack_38 = CONCAT17(uRam0016693e,uRam00166937);
        *(ulonglong *)((int)puStack_38 + 7) = CONCAT71(uRam0016693f,uRam0016693e);
        uStack_34 = 0xf;
        iStack_30 = 0x80000010;
        iVar1 = unnamed_function_739(iVar1,&puStack_38);
        if (iVar1 != 0) {
          uStack_18 = 0;
          uStack_20 = 0;
          uStack_28 = 0;
          auStack_10 = ZEXT216(0);
          iStack_30 = 0x9999999a;
          uStack_2c = 0x3fc99999;
          puStack_38 = (undefined8 *)CONCAT31(puStack_38._1_3_,1);
          param1_01 = *(undefined4 *)(param1 + 100);
          puStack_44 = (undefined8 *)export::_Znwm(0x10);
          *(undefined1 *)((int)puStack_44 + 0xf) = 0;
          *puStack_44 = CONCAT17(uRam0016693e,uRam00166937);
          *(ulonglong *)((int)puStack_44 + 7) = CONCAT71(uRam0016693f,uRam0016693e);
          lStack_40 = -0x7fffffeffffffff1;
          unnamed_function_732(param1_01,&puStack_44,&puStack_38);
          if (lStack_40 < 0) {
            unnamed_function_14769(puStack_44);
          }
        }
      }
    }
    else {
      puStack_38 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_38 + 0xf) = 0;
      *puStack_38 = CONCAT17(uRam0016693e,uRam00166937);
      *(ulonglong *)((int)puStack_38 + 7) = CONCAT71(uRam0016693f,uRam0016693e);
      uStack_34 = 0xf;
      iStack_30 = -0x7ffffff0;
      unnamed_function_6532(param1_00,&puStack_38);
      if (iStack_30 < 0) {
        unnamed_function_14769(puStack_38);
      }
    }
  }
  return;
}



/* F10140   WASM index 10140  Address 0x80abeda4 */

void unnamed_function_10140(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  uint3 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  double dVar7;
  undefined4 *puVar8;
  int ******ppppppiVar9;
  undefined4 *param1_00;
  int iVar10;
  int *******pppppppiVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 (*pauStack_80) [16];
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  char *pcStack_60;
  int *piStack_5c;
  undefined8 *puStack_58;
  undefined8 uStack_54;
  int ******ppppppiStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int ******ppppppiStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2d;
  char cStack_29;
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar8 = (undefined4 *)*param1;
  if (puVar8[2] == 0) {
    return;
  }
  if (*(int *)(puVar8[2] + 4) == -1) {
    return;
  }
  ppppppiVar9 = (int ******)*puVar8;
  uStack_4 = 5;
  uStack_8 = 0x144a02;
  uStack_88 = 0x500144a02;
  param1_00 = puVar8 + 6;
  uVar5 = unnamed_function_7014(param1_00,&uStack_88);
  dVar7 = unnamed_function_5753(uVar5);
  if (dVar7 <= 0.0) {
    iVar10 = puVar8[3] + 0x10;
    iStack_70 = *(int *)(puVar8[3] + 0x10);
  }
  else {
    uStack_c = 5;
    uStack_10 = 0x144a02;
    uStack_90 = 0x500144a02;
    uVar5 = unnamed_function_7014(param1_00,&uStack_90);
    dVar7 = unnamed_function_5753(uVar5);
    iVar10 = puVar8[3] + 0x10;
    iStack_70 = *(int *)(puVar8[3] + 0x10);
    if ((dVar7 != 1.0) && (iStack_70 != 0)) {
      *(double *)(iStack_70 + 0x78) = dVar7;
      *(double *)(iStack_70 + 0x70) = dVar7;
      *(double *)(iStack_70 + 0x68) = -dVar7;
    }
  }
  piStack_6c = *(int **)(iVar10 + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_2d = 0;
  cStack_29 = '\0';
  iStack_28 = 0;
  piStack_24 = (int *)0x0;
  ppppppiStack_40 = (int ******)0x0;
  iStack_3c = 0;
  piStack_38 = (int *)0x0;
  uStack_34 = 0;
  dVar7 = unnamed_function_5015(param1_00,&ppppppiStack_40);
  unnamed_function_2410(&iStack_70,dVar7);
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  piVar3 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)CONCAT13(cStack_29,uStack_2d._1_3_);
  if ((piVar3 != (int *)0x0) && (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  unnamed_function_10157(&ppppppiStack_4c,puVar8 + 0x10);
  bVar1 = -1 < uStack_44._3_1_;
  iVar10 = iStack_48;
  if (bVar1) {
    iVar10 = (int)uStack_44._3_1_;
  }
  if (iVar10 == 6) {
    pppppppiVar11 = (int *******)ppppppiStack_4c;
    if (bVar1) {
      pppppppiVar11 = &ppppppiStack_4c;
    }
    if (*pppppppiVar11 == (int ******)0x6e617473 && *(short *)(pppppppiVar11 + 1) == 0x3164) {
      puStack_58 = (undefined8 *)export::_Znwm(0xc);
      *(undefined4 *)(puStack_58 + 1) = 0x6000000;
      *puStack_58 = 0x31646e617473;
      uStack_54 = 0x100000001;
      goto code_r0x80abf226;
    }
  }
  if (bVar1) {
    piStack_38 = uStack_44;
    ppppppiStack_40 = ppppppiStack_4c;
    iStack_3c = iStack_48;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&ppppppiStack_40,ppppppiStack_4c,iStack_48);
  }
  cStack_29 = '\x06';
  uStack_2e = 0;
  uStack_34 = uRam00166bd4;
  uStack_30 = uRam00166bd8;
  puVar6 = (undefined8 *)export::_Znwm(0x18);
  uStack_54 = 0x200000000;
  puStack_58 = puVar6;
  if ((int)piStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6,ppppppiStack_40,iStack_3c);
    if (-1 < cStack_29) goto code_r0x80abf172;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((int)puVar6 + 0xc,uStack_34,
               CONCAT13((undefined1)uStack_2d,CONCAT12(uStack_2e,uStack_30)));
    uStack_54 = CONCAT44(uStack_54._4_4_,((int)puVar6 + (0x18 - (int)puStack_58)) / 0xc);
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
  }
  else {
    *(int **)(puVar6 + 1) = piStack_38;
    *puVar6 = CONCAT44(iStack_3c,ppppppiStack_40);
code_r0x80abf172:
    *(uint *)((int)puVar6 + 0x14) = CONCAT13(cStack_29,uStack_2d._1_3_);
    *(ulonglong *)((int)puVar6 + 0xc) =
         CONCAT17((undefined1)uStack_2d,CONCAT16(uStack_2e,CONCAT24(uStack_30,uStack_34)));
    uStack_54 = CONCAT44(uStack_54._4_4_,((int)puVar6 + (0x18 - (int)puStack_58)) / 0xc);
  }
  if ((int)piStack_38 < 0) {
    unnamed_function_14769(ppppppiStack_40);
  }
code_r0x80abf226:
  iStack_64 = 0x1743cc;
  uStack_68 = 0x12a;
  unnamed_function_723(&pcStack_60,puVar8[3],&puStack_58,&iStack_70);
  iStack_3c = puVar8[1];
  piStack_38 = (int *)puVar8[2];
  if (piStack_38 != (int *)0x0) {
    *(int *)((int)piStack_38 + 8) = *(int *)((int)piStack_38 + 8) + 1;
  }
  uStack_34 = puVar8[3];
  iVar10 = puVar8[4];
  uStack_30 = (undefined2)iVar10;
  uStack_2e = (undefined1)((uint)iVar10 >> 0x10);
  uStack_2d._0_1_ = (undefined1)((uint)iVar10 >> 0x18);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  ppppppiStack_40 = ppppppiVar9;
  if ((int)uStack_44 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((int)&uStack_2d + 1,ppppppiStack_4c,iStack_48);
  }
  else {
    piStack_24 = uStack_44;
    uStack_2d._1_3_ = (uint3)ppppppiStack_4c;
    cStack_29 = (char)((uint)ppppppiStack_4c >> 0x18);
    iStack_28 = iStack_48;
  }
  iVar10 = puVar8[0x1b];
  uStack_20 = *(undefined8 *)(puVar8 + 0x1a);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iStack_74 = 0x1ccf18;
  uStack_78 = 0x2af1;
  pauStack_80 = (undefined1 (*) [16])export::_Znwm(0x28);
  uVar4 = uStack_2d._1_3_;
  auVar2._4_4_ = iStack_3c;
  auVar2._0_4_ = ppppppiStack_40;
  auVar2._8_4_ = piStack_38;
  auVar2._12_4_ = uStack_34;
  *pauStack_80 = auVar2;
  *(uint *)pauStack_80[1] = CONCAT13((undefined1)uStack_2d,CONCAT12(uStack_2e,uStack_30));
  iStack_3c = 0;
  piStack_38 = (int *)0x0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_2d = (uint)uStack_2d._1_3_ << 8;
  if ((int)piStack_24 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauStack_80[1] + 4,CONCAT13(cStack_29,uVar4),iStack_28);
  }
  else {
    *(int **)(pauStack_80[1] + 0xc) = piStack_24;
    *(ulonglong *)(pauStack_80[1] + 4) = CONCAT44(iStack_28,CONCAT13(cStack_29,uVar4));
  }
  *(undefined8 *)pauStack_80[2] = uStack_20;
  uStack_20 = 0;
  if (*pcStack_60 == '\x01') {
    if (pcStack_60[1] == '\0') {
      (**(code **)((ulonglong)uStack_78 * 4))(&pauStack_80,CONCAT44(uVar5,pcStack_60 + 2));
    }
  }
  else {
    if (*(int *)(pcStack_60 + 0x14) == *(int *)(pcStack_60 + 0x18)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_60 + 0x10,&pauStack_80);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_60 + 0x10) + *(int *)(pcStack_60 + 0x14) * 0x10);
      *puVar6 = CONCAT44(uStack_7c,pauStack_80);
      *(uint *)(puVar6 + 1) = uStack_78;
      *(int *)((int)puVar6 + 0xc) = iStack_74;
      if (*(int *)(iStack_74 + 4) != 0) {
        uStack_78 = 0;
        iStack_74 = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcStack_60 + 0x14) = (int)puVar6 - *(int *)(pcStack_60 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_74 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(pauStack_80);
  }
  piVar3 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((int)piStack_24 < 0) {
    unnamed_function_14769(CONCAT13(cStack_29,uStack_2d._1_3_));
  }
  piVar3 = (int *)CONCAT13((undefined1)uStack_2d,CONCAT12(uStack_2e,uStack_30));
  if ((piVar3 != (int *)0x0) && (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((piStack_38 != (int *)0x0) &&
     ((iVar10 = piStack_38[2], iVar10 == 0 || (piStack_38[2] = iVar10 + -1, iVar10 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piStack_38 + 0x10) * 4))(piStack_38);
  }
  if ((piStack_5c != (int *)0x0) &&
     (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar10 = piStack_5c[2];
    if ((iVar10 == 0) || (piStack_5c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(iStack_70);
  }
  puVar6 = puStack_58;
  if (puStack_58 != (undefined8 *)0x0) {
    if ((int)uStack_54 != 0) {
      iVar10 = (int)uStack_54 * 0xc;
      do {
        if (*(char *)((int)puVar6 + iVar10 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar6 + iVar10 + -0xc));
        }
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
    }
    uStack_54 = CONCAT44(uStack_54._4_4_,((int)puVar6 - (int)puStack_58) / 0xc);
    unnamed_function_14769(puStack_58);
  }
  if (uStack_44._3_1_ < '\0') {
    unnamed_function_14769(ppppppiStack_4c);
  }
  return;
}



/* F10141   WASM index 10141  Address 0x80abf657 */

int unnamed_function_10141(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  piVar1 = *(int **)(param1 + 0x10);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F10142   WASM index 10142  Address 0x80abf939 */

void unnamed_function_10142(int *param1,char *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  
  piVar3 = (int *)*param1;
  if ((piVar3[2] != 0) && (*(int *)(piVar3[2] + 4) != -1)) {
    iVar4 = piVar3[3];
    if (*param2 != '\0') {
      iVar5 = *piVar3;
      uVar1 = export::_Znwm(0x60);
      uVar1 = unnamed_function_6514(uVar1,iVar4);
      iVar4 = *(int *)(iVar5 + 0x6c);
      *(undefined4 *)(iVar5 + 0x6c) = uVar1;
      if (iVar4 != 0) {
        uVar1 = unnamed_function_6695(iVar4);
        unnamed_function_14769(uVar1);
      }
      iVar4 = piVar3[3];
      iVar6 = piVar3[4];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      *(int *)(iVar5 + 0x5c) = iVar4;
      piVar7 = *(int **)(iVar5 + 0x60);
      *(int *)(iVar5 + 0x60) = iVar6;
      if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = *(int **)(iVar5 + 0x68);
      *(undefined8 *)(iVar5 + 100) = 0;
      if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar4 = *(int *)(iVar5 + 0x88);
      piVar7 = *(int **)(iVar5 + 0x8c);
      if (piVar7 == (int *)0x0) {
        iVar6 = piVar3[3];
      }
      else {
        iVar9 = piVar7[2];
        piVar7[2] = iVar9 + 1;
        iVar6 = piVar3[3];
        piVar7[2] = iVar9 + 2;
      }
      piVar2 = (int *)export::_Znwm(0xc);
      piVar2[2] = (int)piVar7;
      piVar2[1] = iVar4;
      *piVar2 = iVar5;
      *(undefined4 *)(iVar6 + 0x40) = 0;
      iVar4 = *(int *)(iVar6 + 0x44);
      *(undefined4 *)(iVar6 + 0x44) = 0x1743cc;
      uVar8 = *(uint *)(iVar4 + 4);
      if (uVar8 != 0) {
        (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iVar6 + 0x38));
      }
      *(int **)(iVar6 + 0x38) = piVar2;
      *(undefined4 *)(iVar6 + 0x44) = 0x1cced8;
      *(undefined4 *)(iVar6 + 0x40) = 0x2af2;
      unnamed_function_6516(*(undefined4 *)(iVar5 + 0x6c));
      unnamed_function_322(piVar3 + 5,1);
      if ((piVar7 != (int *)0x0) &&
         ((iVar4 = piVar7[2], iVar4 == 0 || (piVar7[2] = iVar4 + -1, iVar4 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
      return;
    }
    unnamed_function_6550(iVar4);
    unnamed_function_322(piVar3 + 5,0);
    return;
  }
  unnamed_function_6550(piVar3[3]);
  return;
}



/* F10143   WASM index 10143  Address 0x80abfb6f */

void unnamed_function_10143(int param1,int param2)

{
  int param1_00;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  *(char *)(param1 + 0x46) = (char)param2;
  if (param2 == 0) {
    param1_00 = *(int *)(param1 + 100);
    if (param1_00 != 0 || *(int *)(param1 + 0x5c) != 0) {
      if (*(int *)(param1 + 0x6c) == 0) {
        if ((CONCAT22(*(char *)(param1 + 0x7b) >> 7,(short)*(char *)(param1 + 0x7b)) != 0) &&
           (param1_00 != 0)) {
          uStack_18 = 0;
          uStack_20 = 0;
          uStack_28 = 0;
          auStack_10 = ZEXT216(0);
          uStack_30 = 0x3fc999999999999a;
          auStack_38[0] = 1;
          unnamed_function_732(param1_00,param1 + 0x70,auStack_38);
        }
      }
      else {
        unnamed_function_6520(*(int *)(param1 + 0x6c));
      }
    }
  }
  else {
    unnamed_function_10139(param1);
  }
  return;
}



/* F10144   WASM index 10144  Address 0x80abfc29 */

void unnamed_function_10144(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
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
  undefined4 uStack_c;
  char cStack_1;
  
  if (*(byte *)(param1 + 0x3c) != param2) {
    *(char *)(param1 + 0x3c) = (char)param2;
    uStack_3c = 1;
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam00147e11,uRam00147e0f);
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    dStack_60 = (double)param2;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT216(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1 + 0x20,&uStack_c,auStack_38);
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
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F10145   WASM index 10145  Address 0x80abff05 */

void unnamed_function_10145(int *param1,int param2,undefined4 param3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar3 = (int)*(char *)(param2 + 0x13);
    iVar1 = *(int *)(param2 + 0xc);
    if (-1 < iVar3) {
      iVar1 = iVar3;
    }
    if (iVar1 == 3) {
      psVar2 = *(short **)(param2 + 8);
      if (-1 < iVar3) {
        psVar2 = (short *)(param2 + 8);
      }
      if ((*psVar2 == 0x6e65 && (char)psVar2[1] == 'd') &&
         (iVar1 = *(int *)(*(int *)*param1 + 0x6c), iVar1 != 0)) {
        unnamed_function_6533(iVar1,param3);
      }
    }
  }
  return;
}



/* F10146   WASM index 10146  Address 0x80abff7a */

undefined8 * unnamed_function_10146(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  iVar2 = *(int *)(param1 + 3);
  *(int *)(puVar1 + 3) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F10147   WASM index 10147  Address 0x80abffff */

void unnamed_function_10147(int param1)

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
    piVar1 = *(int **)(param1 + 0x10);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F10148   WASM index 10148  Address 0x80ac00eb */

void unnamed_function_10148(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined8 uStack_8c;
  int iStack_84;
  undefined8 uStack_80;
  undefined1 (*pauStack_78) [16];
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  char *pcStack_58;
  int *piStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  puVar5 = (undefined4 *)*param1;
  if ((puVar5[2] != 0) && (*(int *)(puVar5[2] + 4) != -1)) {
    uVar6 = *puVar5;
    _auStack_10 = ZEXT816(0);
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar3;
    uStack_48 = 0;
    uStack_50 = 3;
    auStack_10 = (undefined1  [4])(puVar3 + 3);
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    puVar4 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)(puVar3 + 4) = 0x800000100000000f;
    puVar3[3] = puVar4;
    *(undefined1 *)((int)puVar4 + 0xf) = 0;
    *(ulonglong *)((int)puVar4 + 7) = CONCAT71(uRam0016693f,uRam0016693e);
    *puVar4 = CONCAT17(uRam0016693e,uRam00166937);
    puStack_40 = puVar3 + 3;
    auStack_38 = ZEXT816(0);
    auStack_b0 = ZEXT816(0);
    auStack_c8._1_7_ = uStack_4f;
    auStack_c8[0] = uStack_50;
    auStack_c8._8_8_ = uStack_48;
    uStack_b8 = CONCAT44(puVar3,puStack_40);
    puStack_3c = puVar3;
    unnamed_function_7013(auStack_28,auStack_c8);
    iStack_5c = 0x1743cc;
    uStack_60 = 0x12a;
    unnamed_function_730(&pcStack_58,puVar5[3],auStack_28,auStack_68);
    uStack_9c = puVar5[1];
    piStack_98 = (int *)puVar5[2];
    if (piStack_98 != (int *)0x0) {
      *(int *)((int)piStack_98 + 8) = *(int *)((int)piStack_98 + 8) + 1;
    }
    uStack_94 = puVar5[3];
    piStack_90 = (int *)puVar5[4];
    if (piStack_90 != (int *)0x0) {
      *(int *)((int)piStack_90 + 4) = *(int *)((int)piStack_90 + 4) + 1;
    }
    uStack_a0 = uVar6;
    if (*(char *)((int)puVar5 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_8c,puVar5[5],puVar5[6]);
    }
    else {
      iStack_84 = puVar5[7];
      uStack_8c = *(undefined8 *)(puVar5 + 5);
    }
    iVar7 = puVar5[9];
    uStack_80 = *(undefined8 *)(puVar5 + 8);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iStack_6c = 0x1ccf08;
    uStack_70 = 0x2af3;
    pauStack_78 = (undefined1 (*) [16])export::_Znwm(0x28);
    auVar1._4_4_ = uStack_9c;
    auVar1._0_4_ = uStack_a0;
    auVar1._8_4_ = piStack_98;
    auVar1._12_4_ = uStack_94;
    *pauStack_78 = auVar1;
    *(int **)pauStack_78[1] = piStack_90;
    uStack_9c = 0;
    piStack_98 = (int *)0x0;
    uStack_94 = 0;
    piStack_90 = (int *)0x0;
    if (iStack_84 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauStack_78[1] + 4,(undefined4)uStack_8c,uStack_8c._4_4_);
    }
    else {
      *(int *)(pauStack_78[1] + 0xc) = iStack_84;
      *(undefined8 *)(pauStack_78[1] + 4) = uStack_8c;
    }
    *(undefined8 *)pauStack_78[2] = uStack_80;
    uStack_80 = 0;
    if (*pcStack_58 == '\x01') {
      if (pcStack_58[1] == '\0') {
        (**(code **)((ulonglong)uStack_70 * 4))(&pauStack_78,pcStack_58 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_58 + 0x14) == *(int *)(pcStack_58 + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x10,&pauStack_78);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_58 + 0x10) + *(int *)(pcStack_58 + 0x14) * 0x10);
        *puVar4 = CONCAT44(uStack_74,pauStack_78);
        *(uint *)(puVar4 + 1) = uStack_70;
        *(int *)((int)puVar4 + 0xc) = iStack_6c;
        if (*(int *)(iStack_6c + 4) != 0) {
          uStack_70 = 0;
          iStack_6c = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_58 + 0x14) = (int)puVar4 - *(int *)(pcStack_58 + 0x10) >> 4;
    }
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(pauStack_78);
    }
    piVar2 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (iStack_84 < 0) {
      unnamed_function_14769((undefined4)uStack_8c);
    }
    piVar2 = piStack_90;
    if ((piStack_90 != (int *)0x0) &&
       (iVar7 = piStack_90[1], piStack_90[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_90 + 8) * 4))(piStack_90);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((piStack_98 != (int *)0x0) &&
       ((iVar7 = piStack_98[2], iVar7 == 0 || (piStack_98[2] = iVar7 + -1, iVar7 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piStack_98 + 0x10) * 4))(piStack_98);
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar7 = piStack_54[2];
      if ((iVar7 == 0) || (piStack_54[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if (*(uint *)(iStack_5c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(auStack_68[0]);
    }
    uVar6 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
      iVar7 = *(int *)(uVar6 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    uVar6 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
      iVar7 = *(int *)(uVar6 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    uVar6 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar7 = *(int *)(uVar6 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
  }
  return;
}



/* F10149   WASM index 10149  Address 0x80ac0715 */

void unnamed_function_10149(int *param1,undefined4 param2)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 param1_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ulonglong *param1_01;
  ulonglong *param2_00;
  ulonglong *param2_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar3 = (int *)*param1;
  if ((piVar3[2] != 0) && (*(int *)(piVar3[2] + 4) != -1)) {
    iVar4 = *piVar3;
    iVar5 = piVar3[3];
    param2_00 = (ulonglong *)(piVar3 + 5);
    iVar2 = unnamed_function_739(iVar5,param2_00);
    if (iVar2 == 0) {
      uStack_8 = CONCAT13(6,(undefined3)uStack_8);
      uVar1 = uStack_10 >> 0x30;
      uStack_10._0_6_ = CONCAT24(uRam00166bd8,uRam00166bd4);
      uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
    }
    else if (*(char *)((int)piVar3 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,piVar3[5],piVar3[6]);
    }
    else {
      uStack_8 = piVar3[7];
      uStack_10 = *param2_00;
    }
    unnamed_function_732(iVar5,&uStack_10,0);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    iVar2 = *(int *)(iVar4 + 0x6c);
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    if (iVar2 != 0) {
      param1_00 = unnamed_function_6695(iVar2);
      unnamed_function_14769(param1_00);
    }
    iVar2 = piVar3[3];
    iVar5 = piVar3[4];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(int *)(iVar4 + 100) = iVar2;
    piVar6 = *(int **)(iVar4 + 0x68);
    *(int *)(iVar4 + 0x68) = iVar5;
    if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(iVar4 + 0x60);
    *(undefined8 *)(iVar4 + 0x5c) = 0;
    if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    param1_01 = (ulonglong *)(iVar4 + 0x70);
    if (param1_01 != param2_00) {
      iVar2 = (int)*(char *)((int)piVar3 + 0x1f);
      if (*(char *)(iVar4 + 0x7b) < '\0') {
        param2_01 = (ulonglong *)piVar3[5];
        if (-1 < iVar2) {
          param2_01 = param2_00;
        }
        iVar4 = piVar3[6];
        if (-1 < iVar2) {
          iVar4 = iVar2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_01,param2_01,iVar4);
      }
      else if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_01,piVar3[5],piVar3[6]);
      }
      else {
        *(int *)(iVar4 + 0x78) = piVar3[7];
        *param1_01 = *param2_00;
      }
    }
    unnamed_function_322(piVar3 + 8,1);
  }
  return;
}



/* F10150   WASM index 10150  Address 0x80ac0958 */

undefined8 * unnamed_function_10150(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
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
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F10151   WASM index 10151  Address 0x80ac0a1c */

void unnamed_function_10151(int param1)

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
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F10152   WASM index 10152  Address 0x80ac0b21 */

undefined8 * unnamed_function_10152(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x70);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 3) = *(undefined1 (*) [16])(param1 + 3);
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
  *(undefined1 (*) [16])(puVar1 + 8) = *(undefined1 (*) [16])(param1 + 8);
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
  return puVar1;
}



/* F10153   WASM index 10153  Address 0x80ac0cae */

void unnamed_function_10153(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_10141(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F10154   WASM index 10154  Address 0x80ac0cbf */

void unnamed_function_10154(undefined1 *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *param1_00;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *param2_00;
  
  iVar1 = unnamed_function_10155(param2);
  if (iVar1 == 0) {
    memory_fill(0,0x48,0,param1);
  }
  else {
    *(undefined8 *)(param1 + 0x18) = 0;
    param1[0x10] = 0;
    *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x30) = ZEXT816(0);
    *(undefined4 *)(param1 + 0x40) = 0;
    *(undefined4 *)(param1 + 4) = param2;
    *param1 = 1;
    *(undefined4 *)(param1 + 8) = *(undefined4 *)(iVar1 + 0x44);
    unnamed_function_241(param1 + 0x10,iVar1 + 0x18);
    param1_00 = (undefined8 *)(param1 + 0x38);
    puVar3 = (undefined8 *)(iVar1 + 0x2e0);
    if (param1_00 != puVar3) {
      iVar2 = (int)*(char *)(iVar1 + 0x2eb);
      if ((char)param1[0x43] < '\0') {
        param2_00 = *(undefined8 **)(iVar1 + 0x2e0);
        if (-1 < iVar2) {
          param2_00 = puVar3;
        }
        iVar1 = *(int *)(iVar1 + 0x2e4);
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,param2_00,iVar1);
        return;
      }
      if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)(iVar1 + 0x2e0),*(undefined4 *)(iVar1 + 0x2e4));
        return;
      }
      *(undefined4 *)(param1 + 0x40) = *(undefined4 *)(iVar1 + 0x2e8);
      *param1_00 = *puVar3;
      return;
    }
  }
  return;
}



/* F10155   WASM index 10155  Address 0x80ac0dbd */

undefined4 unnamed_function_10155(uint param1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((((param1 != 0) && (iRam001f541c != 0)) &&
      (iVar1 = *(int *)(iRam001f541c + 0x188), iVar1 != 0)) &&
     ((uVar2 = *(uint *)(iVar1 + 0x14), uVar2 != 0 && (*(int *)(iVar1 + 0x1c) != 0)))) {
    uVar4 = uVar2 - 1 & param1;
    uVar6 = popcnt(uVar2);
    if ((1 < uVar6) && (uVar4 = param1, uVar2 <= param1)) {
      uVar4 = param1 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(iVar1 + 0x10) + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (param1 == uVar5) {
          if (piVar3[2] == param1) {
            return *(undefined4 *)(*(int *)(iVar1 + 4) + piVar3[3] * 8 + 4);
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar2 - 1;
          }
          else if (uVar2 <= uVar5) {
            uVar5 = uVar5 % uVar2;
          }
          if (uVar5 != uVar4) {
            return 0;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return 0;
}



/* F10156   WASM index 10156  Address 0x80ac0eae */

void unnamed_function_10156
               (undefined1 *param1,undefined4 param2,undefined1 (*param3) [16],
               undefined1 (*param4) [16])

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  int iVar3;
  undefined1 (*pauVar4) [16];
  double dVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_300;
  double dStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_4 = 4;
  uStack_8 = 0x13d5b4;
  uStack_30 = SUB168(*param3,0);
  uStack_28 = SUB168(*param3,8);
  uStack_20 = *(undefined4 *)param3[1];
  iStack_1c = *(int *)(param3[1] + 4);
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uStack_18 = *(undefined4 *)(param3[1] + 8);
  iStack_14 = *(int *)(param3[1] + 0xc);
  uVar1 = *(undefined8 *)(param3[1] + 8);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)param3[2];
  iStack_c = *(int *)(param3[2] + 4);
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  uStack_188 = 0x40013d5b4;
  uStack_1b0 = uStack_30;
  auStack_1a8._8_4_ = uStack_20;
  auStack_1a8._0_8_ = uStack_28;
  auStack_1a8._12_4_ = iStack_1c;
  auStack_198._8_4_ = uStack_10;
  auStack_198._0_8_ = uVar1;
  auStack_198._12_4_ = iStack_c;
  unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  uStack_34 = 5;
  uStack_38 = 0x144a02;
  dVar5 = unnamed_function_5753(param4);
  if (0.0 < dVar5) {
    auVar6 = *param4;
    uStack_60 = auVar6[0];
    uStack_5f = auVar6._1_7_;
    uStack_58 = auVar6._8_8_;
    uStack_50 = *(undefined4 *)param4[1];
    iStack_4c = *(int *)(param4[1] + 4);
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    iVar3 = *(int *)(param4[1] + 0xc);
    auStack_48._0_8_ = *(undefined8 *)(param4[1] + 8);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    auStack_48._8_4_ = *(undefined4 *)param4[2];
    auStack_48._12_4_ = *(undefined4 *)(param4[2] + 4);
    if (auStack_48._12_4_ != 0) {
      *(int *)(auStack_48._12_4_ + 4) = *(int *)(auStack_48._12_4_ + 4) + 1;
    }
  }
  else {
    uStack_64 = 5;
    uStack_68 = 0x144a02;
    uStack_1b8 = 0x500144a02;
    param1_00 = unnamed_function_7014(param2,&uStack_1b8);
    iVar3 = unnamed_function_5754(param1_00);
    if (iVar3 == 0) {
      uStack_50 = 0;
      iStack_4c = 0;
      uStack_58 = 0x3ff0000000000000;
      uStack_60 = 2;
      auStack_48 = ZEXT816(0);
    }
    else {
      uStack_6c = 5;
      uStack_70 = 0x144a02;
      uStack_1c0 = 0x500144a02;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1c0);
      auVar6 = *pauVar4;
      uStack_60 = auVar6[0];
      uStack_5f = auVar6._1_7_;
      uStack_58 = auVar6._8_8_;
      uStack_50 = *(undefined4 *)pauVar4[1];
      iStack_4c = *(int *)(pauVar4[1] + 4);
      if (iStack_4c != 0) {
        *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
      }
      iVar3 = *(int *)(pauVar4[1] + 0xc);
      auStack_48._0_8_ = *(undefined8 *)(pauVar4[1] + 8);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      auStack_48._8_4_ = *(undefined4 *)pauVar4[2];
      auStack_48._12_4_ = *(undefined4 *)(pauVar4[2] + 4);
      if (auStack_48._12_4_ != 0) {
        *(int *)(auStack_48._12_4_ + 4) = *(int *)(auStack_48._12_4_ + 4) + 1;
      }
    }
  }
  uStack_1c8 = CONCAT44(uStack_34,uStack_38);
  uStack_1f0 = CONCAT71(uStack_5f,uStack_60);
  auStack_1e8._8_4_ = uStack_50;
  auStack_1e8._0_8_ = uStack_58;
  auStack_1e8._12_4_ = iStack_4c;
  auStack_1d8 = auStack_48;
  unnamed_function_7016(param1,&uStack_1c8,&uStack_1f0);
  uStack_74 = 7;
  uStack_78 = 0x13d0e1;
  uStack_1f8 = 0x70013d0e1;
  iVar3 = unnamed_function_7015(param2,&uStack_1f8);
  if (iVar3 != 0) {
    uStack_ac = 7;
    uStack_b0 = 0x13d0e1;
    uStack_7c = 7;
    uStack_80 = 0x13d0e1;
    uStack_200 = 0x70013d0e1;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_200);
    uStack_a8 = SUB168(*pauVar4,0);
    uStack_a0 = SUB168(*pauVar4,8);
    uStack_98 = *(undefined4 *)pauVar4[1];
    iStack_94 = *(int *)(pauVar4[1] + 4);
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    uStack_90 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_8c = *(int *)(pauVar4[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar4[1] + 8);
    if (iStack_8c != 0) {
      *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
    }
    uStack_88 = *(undefined4 *)pauVar4[2];
    iStack_84 = *(int *)(pauVar4[2] + 4);
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    uStack_208 = CONCAT44(uStack_7c,uStack_80);
    uStack_230 = uStack_a8;
    auStack_228._8_4_ = uStack_98;
    auStack_228._0_8_ = uStack_a0;
    auStack_228._12_4_ = iStack_94;
    auStack_218._8_4_ = uStack_88;
    auStack_218._0_8_ = uVar1;
    auStack_218._12_4_ = iStack_84;
    unnamed_function_7016(param1,&uStack_208,&uStack_230);
  }
  uStack_b4 = 6;
  uStack_b8 = 0x13d0d1;
  uStack_238 = 0x60013d0d1;
  iVar3 = unnamed_function_7015(param2,&uStack_238);
  if (iVar3 != 0) {
    uStack_ec = 6;
    uStack_f0 = 0x13d0d1;
    uStack_bc = 6;
    uStack_c0 = 0x13d0d1;
    uStack_240 = 0x60013d0d1;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_240);
    uStack_e8 = SUB168(*pauVar4,0);
    uStack_e0 = SUB168(*pauVar4,8);
    uStack_d8 = *(undefined4 *)pauVar4[1];
    iStack_d4 = *(int *)(pauVar4[1] + 4);
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    uStack_d0 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_cc = *(int *)(pauVar4[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar4[1] + 8);
    if (iStack_cc != 0) {
      *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
    }
    uStack_c8 = *(undefined4 *)pauVar4[2];
    iStack_c4 = *(int *)(pauVar4[2] + 4);
    if (iStack_c4 != 0) {
      *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
    }
    uStack_248 = CONCAT44(uStack_bc,uStack_c0);
    uStack_270 = uStack_e8;
    auStack_268._8_4_ = uStack_d8;
    auStack_268._0_8_ = uStack_e0;
    auStack_268._12_4_ = iStack_d4;
    auStack_258._8_4_ = uStack_c8;
    auStack_258._0_8_ = uVar1;
    auStack_258._12_4_ = iStack_c4;
    unnamed_function_7016(param1,&uStack_248,&uStack_270);
  }
  uStack_f4 = 9;
  uStack_f8 = 0x144669;
  uStack_120 = 1;
  auStack_118 = ZEXT816(0);
  auStack_108 = ZEXT816(0);
  auStack_298 = ZEXT816(0);
  auStack_288 = ZEXT816(0);
  uStack_278 = 0x900144669;
  uStack_2a0 = CONCAT71(uStack_11f,1);
  unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
  uStack_124 = 6;
  uStack_128 = 0x13d05c;
  uStack_150 = 1;
  uStack_148 = 0x3ff0000000000000;
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_2c8 = 0x3ff0000000000000;
  uStack_2c0 = 0;
  auStack_2b8 = ZEXT816(0);
  uStack_2a8 = 0x60013d05c;
  uStack_2d0 = CONCAT71(uStack_14f,1);
  unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
  uStack_154 = 8;
  uStack_158 = 0x140d92;
  dStack_2f8 = unnamed_function_5015(param2,param4);
  uStack_180 = 2;
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_2f0 = 0;
  auStack_2e8 = ZEXT816(0);
  uStack_2d8 = CONCAT44(uStack_154,uStack_158);
  uStack_300 = CONCAT71(uStack_17f,2);
  dStack_178 = dStack_2f8;
  unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
  return;
}



/* F10157   WASM index 10157  Address 0x80ac167f */

void unnamed_function_10157(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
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
  
  unnamed_function_5034(auStack_28,param2);
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 != 0) {
    uStack_2c = 6;
    uStack_30 = 0x166bd4;
    uStack_40 = 0x600166bd4;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_40);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_34 = 6;
      uStack_38 = 0x166bd4;
      uStack_48 = 0x600166bd4;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_48);
      unnamed_function_5761(param1,uVar2);
      goto code_r0x80ac1727;
    }
  }
  *(undefined1 *)((int)param1 + 0xb) = 6;
  *(undefined1 *)((int)param1 + 6) = 0;
  *param1 = uRam00166bd4;
  *(undefined2 *)(param1 + 1) = uRam00166bd8;
code_r0x80ac1727:
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piStack_14[2];
    if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F10158   WASM index 10158  Address 0x80ac182f */

void unnamed_function_10158(undefined4 param1,longlong *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  undefined1 auVar6 [16];
  
  iVar1 = unnamed_function_10155(param1);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x2b0), iVar1 != 0)) {
    iVar2 = *(int *)((int)param2 + 4);
    iVar3 = (int)*(char *)((int)param2 + 0xb);
    if ((iVar3 < 0) &&
       ((iVar2 == 0xc &&
        (iVar2 = 0xc,
        **(longlong **)param2 == 0x6e65764579616c70 && (int)(*(longlong **)param2)[1] == 0x696e4174)
        ))) {
      unnamed_function_6531(iVar1,param3);
      return;
    }
    iVar4 = iVar2;
    if (-1 < iVar3) {
      iVar4 = iVar3;
    }
    if (iVar4 == 10) {
      plVar5 = *(longlong **)param2;
      if (-1 < iVar3) {
        plVar5 = param2;
      }
      if (*plVar5 == 0x7473754379616c70 && (short)plVar5[1] == 0x6d6f) {
        unnamed_function_6532(iVar1,param3);
        return;
      }
    }
    if (iVar3 < 0) {
      if (iVar2 == 0xb) {
        if (**(longlong **)param2 == 0x746f4d646e617473 &&
            *(longlong *)((int)*(longlong **)param2 + 3) == 0x6e6f69746f4d646e) {
          unnamed_function_6516(iVar1);
          return;
        }
      }
      else if ((((iVar2 != 0xc) && (iVar2 != 0xd)) && (iVar2 != 0xe)) &&
              (((iVar2 != 0xf && (iVar2 == 0x10)) &&
               (auVar6._8_8_ = 0x6e6f69746f4d646e, auVar6._0_8_ = 0x6174536563726f66,
               auVar6 = i8x16_ne(auVar6,**(undefined1 (**) [16])param2),
               auVar6 == (undefined1  [16])0x0)))) {
        unnamed_function_6520(iVar1);
      }
    }
  }
  return;
}



/* F10159   WASM index 10159  Address 0x80ac1962 */

int unnamed_function_10159(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param1 + 0x34) == '\0') {
    *(undefined1 *)(param1 + 0x21) = 0;
    *(undefined1 *)(param1 + 0x34) = 1;
    unnamed_function_8614(param1 + 0x14,0);
    unnamed_function_10160(param1);
    *(undefined1 *)(param1 + 0x20) = 0;
    piVar1 = *(int **)(param1 + 0x6c);
    *(undefined8 *)(param1 + 0x68) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_11208(param1 + 0x14);
  }
  piVar1 = *(int **)(param1 + 0x6c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x5c);
  *(undefined4 *)(param1 + 0x5c) = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_6695(iVar2);
    unnamed_function_14769(param1_00);
  }
  piVar1 = *(int **)(param1 + 0x58);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x50);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x48);
  *(undefined4 *)(param1 + 0x48) = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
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
  if (*(char *)(param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  if (*(char *)(param1 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
  }
  return param1;
}



/* F10160   WASM index 10160  Address 0x80ac1ccd */

void unnamed_function_10160(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param1 + 0x5c);
  *(undefined4 *)(param1 + 0x5c) = 0;
  if (iVar1 != 0) {
    param1_00 = unnamed_function_6695(iVar1);
    unnamed_function_14769(param1_00);
  }
  if (*(int *)(param1 + 0x4c) != 0) {
    unnamed_function_6550(*(int *)(param1 + 0x4c));
  }
  if (*(int *)(param1 + 0x54) != 0) {
    unnamed_function_529(*(int *)(param1 + 0x54));
  }
  piVar2 = *(int **)(param1 + 0x50);
  *(undefined8 *)(param1 + 0x4c) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x58);
  *(undefined8 *)(param1 + 0x54) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_10161(param1,0);
  return;
}



/* F10161   WASM index 10161  Address 0x80ac1dcf */

void unnamed_function_10161(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(char *)(param1 + 0x20) == '\x01') {
    uVar2 = 0x13cad2;
    if (param2 == 0) {
      uVar2 = 0x1430d2;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param1 + 0x24,uVar2);
    uStack_2c = 1;
    puStack_30 = auStack_60;
    uVar2 = *(undefined4 *)(param1 + 4);
    uStack_68 = CONCAT44(1,puStack_30);
    uStack_48 = 0;
    dStack_50 = (double)param2;
    uStack_58 = 1;
    auStack_60[0] = 0x14467c;
    _auStack_40 = ZEXT816(0);
    unnamed_function_5756(auStack_28,&uStack_68);
    unnamed_function_12909(uVar2,param1 + 8,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F10162   WASM index 10162  Address 0x80ac2077 */

void unnamed_function_10162(int *param1,int param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined1 auVar9 [4];
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 in_register_20000014;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  undefined8 *puVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  int iStack_1ac;
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  int iStack_18c;
  undefined4 auStack_188 [2];
  undefined4 uStack_180;
  int iStack_17c;
  undefined8 uStack_178;
  int iStack_170;
  undefined1 auStack_168 [8];
  undefined8 uStack_160;
  int *piStack_158;
  int *piStack_154;
  undefined1 auStack_150 [12];
  int *piStack_144;
  undefined1 auStack_140 [8];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  int *piStack_118;
  int *piStack_114;
  int iStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined1 auStack_f8 [8];
  int iStack_f0;
  int *piStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int *piStack_ac;
  char *pcStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined8 uStack_78;
  undefined8 uStack_70;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  char acStack_48 [16];
  undefined1 auStack_38 [16];
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  if (param2 == *param1) {
    return;
  }
  *param1 = param2;
  iVar21 = param1[0xc] + 1;
  param1[0xc] = iVar21;
  unnamed_function_10160(param1);
  unnamed_function_10154(acStack_48,param2);
  if (acStack_48[0] != '\x01') goto code_r0x80ac37a7;
  if (((char)param1[8] == '\0') && ((*(byte *)(param1 + 0xd) & 1) == 0)) {
    unnamed_function_10117(param1 + 0xe);
    uVar14 = export::_Znwm(0x58);
    iVar13 = unnamed_function_7249(uVar14,0x1ccf38,2.5,3.6);
    iVar19 = param1[0x12];
    param1[0x12] = iVar13;
    if (iVar19 != 0) {
      piVar18 = *(int **)(iVar19 + 0x4c);
      if ((piVar18 != (int *)0x0) && (iVar13 = piVar18[1], piVar18[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar13 = piVar18[2];
        if ((iVar13 == 0) || (piVar18[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      piVar18 = *(int **)(iVar19 + 0x44);
      if ((piVar18 != (int *)0x0) && (iVar13 = piVar18[1], piVar18[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar13 = piVar18[2];
        if ((iVar13 == 0) || (piVar18[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      unnamed_function_14769(iVar19);
      iVar13 = param1[0x12];
    }
    iVar19 = param1[0x10];
    piVar18 = (int *)param1[0x11];
    if (piVar18 != (int *)0x0) {
      piVar18[1] = piVar18[1] + 2;
    }
    *(int *)(iVar13 + 0x40) = iVar19;
    piVar15 = *(int **)(iVar13 + 0x44);
    *(int **)(iVar13 + 0x44) = piVar18;
    if ((piVar15 != (int *)0x0) && (iVar13 = piVar15[1], piVar15[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if ((piVar18 != (int *)0x0) && (iVar13 = piVar18[1], piVar18[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar13 = piVar18[2];
      if ((iVar13 == 0) || (piVar18[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    in_register_20000014 = 0x407f4000;
    unnamed_function_7252(param1[0x12],500.0,300.0);
    piVar18 = (int *)param1[0x14];
    param1[0x13] = 0;
    param1[0x14] = 0;
    if ((piVar18 != (int *)0x0) && (iVar13 = piVar18[1], piVar18[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar13 = piVar18[2];
      if ((iVar13 == 0) || (piVar18[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar18 = (int *)param1[0x16];
    param1[0x15] = 0;
    param1[0x16] = 0;
    if ((piVar18 != (int *)0x0) && (iVar13 = piVar18[1], piVar18[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar13 = piVar18[2];
      if ((iVar13 == 0) || (piVar18[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    iVar13 = param1[0x17];
    param1[0x17] = 0;
    if (iVar13 != 0) {
      uVar14 = unnamed_function_6695(iVar13);
      unnamed_function_14769(uVar14);
    }
    *(undefined1 *)(param1 + 8) = 1;
  }
  *(undefined1 *)((int)param1 + 0x21) = 1;
  piVar18 = param1 + 5;
  unnamed_function_11208(piVar18);
  unnamed_function_8614(piVar18,1);
  unnamed_function_10161(param1,(*(byte *)((int)param1 + 0x35) ^ 0xffffffff) & 1);
  iVar13 = unnamed_function_5754(auStack_38);
  if (iVar13 == 0) {
code_r0x80ac2de6:
    auStack_a0._0_8_ = 0x400000000;
    auStack_a0._0_4_ = 0x13d5b4;
    uStack_130 = auStack_a0._0_8_;
    uVar14 = unnamed_function_7014(auStack_38,&uStack_130);
    unnamed_function_5014(auStack_a0 + 8,uVar14);
    iVar13 = unnamed_function_5754(auStack_a0 + 8);
    if (iVar13 == 0) {
      piStack_4c = (int *)export::_Znwm(0x34);
      *piStack_4c = 0x1746f0;
      *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4c + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4c + 9) = ZEXT816(0);
      piStack_50 = piStack_4c + 3;
      unnamed_function_322(&piStack_50,0);
    }
    else {
      piVar15 = (int *)export::_Znwm(0x98);
      *piVar15 = 0x1cce68;
      piVar15[1] = 0;
      piVar15[2] = 0;
      iStack_d0 = param1[0x10];
      iStack_cc = param1[0x11];
      uStack_138 = *(undefined8 *)(param1 + 0x10);
      if (iStack_cc != 0) {
        *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
      }
      iVar13 = unnamed_function_6548(piVar15 + 4,&uStack_138);
      piVar16 = (int *)export::_Znwm(0x34);
      *piVar16 = 0x1746f0;
      *(undefined1 (*) [16])(piVar16 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar16 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar16 + 9) = ZEXT816(0);
      iVar19 = param1[0x1a];
      piVar20 = (int *)param1[0x1b];
      if (piVar20 != (int *)0x0) {
        piVar20[2] = piVar20[2] + 1;
      }
      uStack_d8 = 0;
      piStack_d4 = (int *)0x0;
      iStack_e8 = 0;
      piStack_e4 = (int *)0x0;
      piStack_e0 = (int *)0x0;
      piStack_dc = (int *)0x0;
      _auStack_f8 = ZEXT816(0);
      piStack_50 = piVar16 + 3;
      piStack_4c = piVar16;
      unnamed_function_10156(&iStack_d0,auStack_38,auStack_a0 + 8,auStack_f8);
      iStack_fc = 0x1743cc;
      uStack_100 = 0x12a;
      unnamed_function_6557(&pcStack_a8,iVar13,&iStack_d0,&uStack_108);
      if (piVar20 != (int *)0x0) {
        piVar20[2] = piVar20[2] + 1;
      }
      piVar15[1] = piVar15[1] + 1;
      piVar16[1] = piVar16[1] + 1;
      piStack_10c = (int *)0x1ccf78;
      iStack_110 = 0x2b04;
      piStack_118 = (int *)export::_Znwm(0x1c);
      pcVar8 = pcStack_a8;
      piStack_118[6] = (int)piVar16;
      piStack_118[5] = (int)(piVar16 + 3);
      piStack_118[4] = (int)piVar15;
      piStack_118[3] = iVar13;
      piStack_118[2] = (int)piVar20;
      piStack_118[1] = iVar19;
      *piStack_118 = (int)param1;
      if (*pcStack_a8 == '\x01') {
        if (pcStack_a8[1] == '\0') {
          unnamed_function_10165(&piStack_118,pcStack_a8 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_a8 + 0x14) == *(int *)(pcStack_a8 + 0x18)) {
          puVar17 = (undefined8 *)unnamed_function_180(pcStack_a8 + 0x10,&piStack_118);
        }
        else {
          puVar17 = (undefined8 *)(*(int *)(pcStack_a8 + 0x10) + *(int *)(pcStack_a8 + 0x14) * 0x10)
          ;
          *puVar17 = CONCAT44(piStack_114,piStack_118);
          *(int *)(puVar17 + 1) = iStack_110;
          *(int **)((int)puVar17 + 0xc) = piStack_10c;
          if (piStack_10c[1] != 0) {
            iStack_110 = 0;
            piStack_10c = (int *)0x1743cc;
          }
          puVar17 = puVar17 + 2;
        }
        *(int *)(pcVar8 + 0x14) = (int)puVar17 - *(int *)(pcVar8 + 0x10) >> 4;
      }
      pcVar8 = pcStack_a8;
      piStack_11c = (int *)0x1ccf88;
      uStack_120 = 0x2b05;
      if (*pcStack_a8 == '\0') {
        if (*(int *)(pcStack_a8 + 0x20) == *(int *)(pcStack_a8 + 0x24)) {
          puVar17 = (undefined8 *)unnamed_function_180(pcStack_a8 + 0x1c,&uStack_128);
        }
        else {
          puVar17 = (undefined8 *)(*(int *)(pcStack_a8 + 0x1c) + *(int *)(pcStack_a8 + 0x20) * 0x10)
          ;
          *puVar17 = CONCAT44(piStack_124,uStack_128);
          *(undefined4 *)(puVar17 + 1) = 0x2b05;
          *(undefined4 *)((int)puVar17 + 0xc) = 0x1ccf88;
          if (iRam001ccf8c != 0) {
            uStack_120 = 0;
            piStack_11c = (int *)0x1743cc;
          }
          puVar17 = puVar17 + 2;
        }
        *(int *)(pcVar8 + 0x20) = (int)puVar17 - *(int *)(pcVar8 + 0x1c) >> 4;
      }
      if (piStack_11c[1] != 0) {
        (**(code **)((ulonglong)(uint)piStack_11c[1] * 4))(uStack_128);
      }
      if (piStack_10c[1] != 0) {
        (**(code **)((ulonglong)(uint)piStack_10c[1] * 4))(piStack_118);
      }
      piVar16 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      if (*(uint *)(iStack_fc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_fc + 4) * 4))(uStack_108);
      }
      piVar16 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar13 = piStack_ac[1], piStack_ac[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar13 = piStack_b4[1], piStack_b4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar13 = piStack_d4[1], piStack_d4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      if ((piVar20 != (int *)0x0) &&
         ((iVar13 = piVar20[2], iVar13 == 0 || (piVar20[2] = iVar13 + -1, iVar13 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
      iVar13 = piVar15[1];
      piVar15[1] = iVar13 + -1;
      if (iVar13 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
    piVar15 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    auVar9 = auStack_7c;
    if ((auStack_7c != (undefined1  [4])0x0) &&
       (iVar13 = *(int *)((int)auStack_7c + 4), *(int *)((int)auStack_7c + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c + 8) * 4))(auStack_7c);
      iVar13 = *(int *)((int)auVar9 + 8);
      if ((iVar13 == 0) || (*(int *)((int)auVar9 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar9 + 0x10) * 4))(auVar9);
      }
    }
    piVar15 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
  }
  else {
    uStack_54 = 4;
    uStack_58 = 0x147bfb;
    uStack_70 = 0x400147bfb;
    uVar14 = unnamed_function_7014(auStack_38,&uStack_70);
    iVar13 = unnamed_function_5754(uVar14);
    if (iVar13 == 0) goto code_r0x80ac2de6;
    unnamed_function_5023(&uStack_108,auStack_38);
    iVar13 = unnamed_function_5754(&uStack_108);
    if (iVar13 == 0) {
      piStack_4c = (int *)export::_Znwm(0x34);
      *piStack_4c = 0x1746f0;
      *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4c + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4c + 9) = ZEXT816(0);
      piStack_50 = piStack_4c + 3;
      unnamed_function_322(&piStack_50,0);
    }
    else {
      unnamed_function_483(&iStack_110,param1 + 0x10);
      iVar13 = iStack_110;
      *(undefined1 *)(iStack_110 + 0x199) = 1;
      piVar15 = (int *)export::_Znwm(0x34);
      *piVar15 = 0x1746f0;
      *(undefined1 (*) [16])(piVar15 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar15 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar15 + 9) = ZEXT816(0);
      piVar20 = piVar15 + 3;
      iVar19 = param1[0x1a];
      piVar16 = (int *)param1[0x1b];
      if (piVar16 != (int *)0x0) {
        piVar16[2] = piVar16[2] + 1;
      }
      piStack_50 = piVar20;
      piStack_4c = piVar15;
      if (iStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_178,uStack_10,uStack_c);
      }
      else {
        iStack_170 = iStack_8;
        uStack_178 = CONCAT44(uStack_c,uStack_10);
      }
      uStack_160 = 0;
      auStack_168[0] = 3;
      piStack_154 = (int *)export::_Znwm(0x18);
      *piStack_154 = 0x174328;
      piStack_154[1] = 0;
      piStack_154[2] = 0;
      *(undefined8 *)(piStack_154 + 3) = uStack_178;
      piStack_154[5] = iStack_170;
      _auStack_150 = ZEXT816(0);
      uStack_178 = 0;
      iStack_170 = 0;
      piStack_158 = piStack_154 + 3;
      unnamed_function_5029(auStack_140,&uStack_108,auStack_168);
      iStack_17c = 0x1743cc;
      uStack_180 = 0x12a;
      unnamed_function_538(&piStack_118,iVar13,auStack_140,auStack_188);
      piVar12 = piStack_14;
      piVar11 = piStack_1c;
      piVar10 = piStack_24;
      piVar7 = piStack_e4;
      iVar6 = iStack_e8;
      piVar2 = piStack_10c;
      iVar13 = iStack_110;
      if (piVar16 != (int *)0x0) {
        piVar16[2] = piVar16[2] + 1;
      }
      if (piStack_10c != (int *)0x0) {
        piStack_10c[1] = piStack_10c[1] + 1;
      }
      auStack_1a8 = auStack_38._0_12_;
      piStack_19c = auStack_38._12_4_;
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      auVar1._4_4_ = uStack_104;
      auVar1._0_4_ = uStack_108;
      auVar1._8_4_ = uStack_100;
      auVar1._12_4_ = iStack_fc;
      uVar14 = auStack_f8._0_4_;
      uVar3 = auStack_f8._4_4_;
      if (auStack_f8._4_4_ != 0) {
        *(int *)(auStack_f8._4_4_ + 4) = *(int *)(auStack_f8._4_4_ + 4) + 1;
      }
      iVar4 = iStack_f0;
      piVar5 = piStack_ec;
      if (piStack_ec != (int *)0x0) {
        *(int *)((int)piStack_ec + 4) = *(int *)((int)piStack_ec + 4) + 1;
      }
      if (piStack_e4 != (int *)0x0) {
        piStack_e4[1] = piStack_e4[1] + 1;
      }
      piVar15[1] = piVar15[1] + 1;
      iStack_cc = iStack_1ac;
      auStack_c8 = auStack_1a8;
      piStack_bc = piStack_19c;
      piStack_a4 = piStack_14;
      pcStack_a8 = pcStack_18;
      piStack_ac = piStack_1c;
      iStack_b0 = iStack_20;
      piStack_b4 = piStack_24;
      iStack_b8 = iStack_28;
      uStack_78._0_4_ = piVar20;
      uStack_78._4_4_ = piVar15;
      auStack_7c = (undefined1  [4])piStack_e4;
      auStack_80 = (undefined1  [4])iStack_e8;
      uStack_88._0_4_ = iStack_f0;
      uStack_88._4_4_ = piStack_ec;
      auStack_90._4_4_ = auStack_f8._4_4_;
      auStack_90._0_4_ = auStack_f8._0_4_;
      iStack_18c = 0x1ccfa8;
      uStack_190 = 0x2b03;
      piStack_e0 = param1;
      auStack_a0 = auVar1;
      piStack_198 = (int *)export::_Znwm(0x70);
      piStack_198[4] = (int)piVar2;
      piStack_198[3] = iVar13;
      piStack_198[2] = (int)piVar16;
      piStack_198[1] = iVar19;
      *piStack_198 = (int)param1;
      piStack_198[0xb] = (int)piVar10;
      piStack_198[10] = iStack_28;
      *(undefined1 (*) [16])(piStack_198 + 6) = auStack_38;
      piStack_dc = (int *)0x0;
      uStack_d8 = 0;
      piStack_d4 = (int *)0x0;
      iStack_d0 = 0;
      if (piVar10 != (int *)0x0) {
        piVar10[1] = piVar10[1] + 1;
      }
      piStack_198[0xd] = (int)piVar11;
      piStack_198[0xc] = iStack_20;
      if (piVar11 != (int *)0x0) {
        piVar11[1] = piVar11[1] + 1;
      }
      piStack_198[0xf] = (int)piVar12;
      piStack_198[0xe] = (int)pcStack_18;
      if (piVar12 != (int *)0x0) {
        piVar12[1] = piVar12[1] + 1;
      }
      *(undefined1 (*) [16])(piStack_198 + 0x10) = auVar1;
      piStack_198[0x17] = (int)piVar5;
      piStack_198[0x16] = iVar4;
      piStack_198[0x15] = uVar3;
      piStack_198[0x14] = uVar14;
      piStack_198[0x1b] = (int)piVar15;
      piStack_198[0x1a] = (int)piVar20;
      piStack_198[0x19] = (int)piVar7;
      piStack_198[0x18] = iVar6;
      _auStack_90 = ZEXT816(0);
      _auStack_80 = ZEXT816(0);
      unnamed_function_10141(&piStack_e0);
      piVar15 = piStack_118;
      if ((char)*piStack_118 == '\x01') {
        if (*(char *)((int)piStack_118 + 1) == '\0') {
          (**(code **)((ulonglong)uStack_190 * 4))
                    (&piStack_198,CONCAT44(in_register_20000014,(char *)((int)piStack_118 + 2)));
        }
      }
      else {
        if (piStack_118[5] == piStack_118[6]) {
          puVar17 = (undefined8 *)unnamed_function_180(piStack_118 + 4,&piStack_198);
        }
        else {
          puVar17 = (undefined8 *)(piStack_118[4] + piStack_118[5] * 0x10);
          *puVar17 = CONCAT44(uStack_194,piStack_198);
          *(uint *)(puVar17 + 1) = uStack_190;
          *(int *)((int)puVar17 + 0xc) = iStack_18c;
          if (*(int *)(iStack_18c + 4) != 0) {
            uStack_190 = 0;
            iStack_18c = 0x1743cc;
          }
          puVar17 = puVar17 + 2;
        }
        piVar15[5] = (int)puVar17 - piVar15[4] >> 4;
      }
      if (*(uint *)(iStack_18c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_18c + 4) * 4))(piStack_198);
      }
      if ((piStack_114 != (int *)0x0) &&
         (iVar13 = piStack_114[1], piStack_114[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
        iVar13 = piStack_114[2];
        if ((iVar13 == 0) || (piStack_114[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(piStack_114);
        }
      }
      if (*(uint *)(iStack_17c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_17c + 4) * 4))(auStack_188[0]);
      }
      piVar15 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar13 = piStack_11c[1], piStack_11c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if ((piStack_124 != (int *)0x0) &&
         (iVar13 = piStack_124[1], piStack_124[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar13 = piStack_124[2];
        if ((iVar13 == 0) || (piStack_124[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(piStack_124);
        }
      }
      piVar15 = uStack_130._4_4_;
      if ((uStack_130._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar13 = piStack_144[1], piStack_144[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      uVar14 = auStack_150._4_4_;
      if (((int *)auStack_150._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(auStack_150._4_4_);
        iVar13 = *(int *)(uVar14 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar14 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
        }
      }
      piVar15 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar13 = piStack_154[1], piStack_154[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if (iStack_170 < 0) {
        unnamed_function_14769((undefined4)uStack_178);
      }
      if ((piVar16 != (int *)0x0) &&
         ((iVar13 = piVar16[2], iVar13 == 0 || (piVar16[2] = iVar13 + -1, iVar13 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
      piVar15 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar13 = piStack_10c[1], piStack_10c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
    piVar15 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar13 = piStack_ec[1], piStack_ec[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar14 = auStack_f8._4_4_;
    if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
      iVar13 = *(int *)(uVar14 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar14 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
      }
    }
  }
  iVar13 = param1[0x1a];
  piVar15 = (int *)param1[0x1b];
  if (piVar15 != (int *)0x0) {
    piVar15[2] = piVar15[2] + 2;
  }
  iStack_5c = 0x1ccf68;
  uStack_60 = 0x2b02;
  piStack_68 = (int *)export::_Znwm(0x10);
  piVar16 = piStack_50;
  piStack_68[3] = iVar21;
  piStack_68[2] = (int)piVar15;
  piStack_68[1] = iVar13;
  *piStack_68 = (int)param1;
  if ((char)*piStack_50 == '\x01') {
    if ((((*(char *)((int)piStack_50 + 1) == '\0') && (piVar15 != (int *)0x0)) && (piVar15[1] != -1)
        ) && ((iVar21 == param1[0xc] && ((char)param1[0xd] == '\0')))) {
      *(undefined1 *)((int)param1 + 0x21) = 0;
      unnamed_function_8614(piVar18,0);
      if (*(char *)((int)piVar16 + 2) == '\x01') {
        uVar22 = *(byte *)((int)param1 + 0x35) ^ 1;
      }
      else {
        uVar22 = 0;
      }
      unnamed_function_10161(param1,uVar22 & 1);
    }
  }
  else {
    if (piStack_50[5] == piStack_50[6]) {
      puVar17 = (undefined8 *)unnamed_function_180(piStack_50 + 4,&piStack_68);
    }
    else {
      puVar17 = (undefined8 *)(piStack_50[4] + piStack_50[5] * 0x10);
      *puVar17 = CONCAT44(uStack_64,piStack_68);
      *(undefined4 *)(puVar17 + 1) = uStack_60;
      *(int *)((int)puVar17 + 0xc) = iStack_5c;
      if (*(int *)(iStack_5c + 4) != 0) {
        uStack_60 = 0;
        iStack_5c = 0x1743cc;
      }
      puVar17 = puVar17 + 2;
    }
    piVar16[5] = (int)puVar17 - piVar16[4] >> 4;
  }
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(piStack_68);
  }
  if ((piVar15 != (int *)0x0) &&
     ((iVar21 = piVar15[2], iVar21 == 0 || (piVar15[2] = iVar21 + -1, iVar21 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
  }
  piVar18 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar21 = piVar18[2];
    if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
code_r0x80ac37a7:
  if (iStack_8 < 0) {
    unnamed_function_14769(uStack_10);
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piStack_14[2];
    if ((iVar21 == 0) || (piStack_14[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piStack_1c[2];
    if ((iVar21 == 0) || (piStack_1c[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piStack_24[2];
    if ((iVar21 == 0) || (piStack_24[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}



/* F10163   WASM index 10163  Address 0x80ac38c7 */

void unnamed_function_10163(int *param1,char *param2)

{
  int *piVar1;
  int param1_00;
  uint uVar2;
  
  piVar1 = (int *)*param1;
  if ((((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
      (param1_00 = *piVar1, piVar1[3] == *(int *)(param1_00 + 0x30))) &&
     (*(char *)(param1_00 + 0x34) == '\0')) {
    *(undefined1 *)(param1_00 + 0x21) = 0;
    unnamed_function_8614(param1_00 + 0x14,0);
    if (*param2 == '\x01') {
      uVar2 = *(byte *)(param1_00 + 0x35) ^ 1;
    }
    else {
      uVar2 = 0;
    }
    unnamed_function_10161(param1_00,uVar2 & 1);
  }
  return;
}



/* F10164   WASM index 10164  Address 0x80ac3935 */

void unnamed_function_10164(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  uint3 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  double dVar7;
  undefined4 *puVar8;
  int ******ppppppiVar9;
  undefined4 *param1_00;
  int iVar10;
  int *******pppppppiVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 (*pauStack_80) [16];
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  char *pcStack_60;
  int *piStack_5c;
  undefined8 *puStack_58;
  undefined8 uStack_54;
  int ******ppppppiStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int ******ppppppiStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2d;
  char cStack_29;
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar8 = (undefined4 *)*param1;
  if (puVar8[2] == 0) {
    return;
  }
  if (*(int *)(puVar8[2] + 4) == -1) {
    return;
  }
  ppppppiVar9 = (int ******)*puVar8;
  uStack_4 = 5;
  uStack_8 = 0x144a02;
  uStack_88 = 0x500144a02;
  param1_00 = puVar8 + 6;
  uVar5 = unnamed_function_7014(param1_00,&uStack_88);
  dVar7 = unnamed_function_5753(uVar5);
  if (dVar7 <= 0.0) {
    iVar10 = puVar8[3] + 0x10;
    iStack_70 = *(int *)(puVar8[3] + 0x10);
  }
  else {
    uStack_c = 5;
    uStack_10 = 0x144a02;
    uStack_90 = 0x500144a02;
    uVar5 = unnamed_function_7014(param1_00,&uStack_90);
    dVar7 = unnamed_function_5753(uVar5);
    iVar10 = puVar8[3] + 0x10;
    iStack_70 = *(int *)(puVar8[3] + 0x10);
    if ((dVar7 != 1.0) && (iStack_70 != 0)) {
      *(double *)(iStack_70 + 0x78) = dVar7;
      *(double *)(iStack_70 + 0x70) = dVar7;
      *(double *)(iStack_70 + 0x68) = -dVar7;
    }
  }
  piStack_6c = *(int **)(iVar10 + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_2d = 0;
  cStack_29 = '\0';
  iStack_28 = 0;
  piStack_24 = (int *)0x0;
  ppppppiStack_40 = (int ******)0x0;
  iStack_3c = 0;
  piStack_38 = (int *)0x0;
  uStack_34 = 0;
  dVar7 = unnamed_function_5015(param1_00,&ppppppiStack_40);
  unnamed_function_2410(&iStack_70,dVar7);
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  piVar3 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)CONCAT13(cStack_29,uStack_2d._1_3_);
  if ((piVar3 != (int *)0x0) && (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  unnamed_function_10157(&ppppppiStack_4c,puVar8 + 0x10);
  bVar1 = -1 < uStack_44._3_1_;
  iVar10 = iStack_48;
  if (bVar1) {
    iVar10 = (int)uStack_44._3_1_;
  }
  if (iVar10 == 6) {
    pppppppiVar11 = (int *******)ppppppiStack_4c;
    if (bVar1) {
      pppppppiVar11 = &ppppppiStack_4c;
    }
    if (*pppppppiVar11 == (int ******)0x6e617473 && *(short *)(pppppppiVar11 + 1) == 0x3164) {
      puStack_58 = (undefined8 *)export::_Znwm(0xc);
      *(undefined4 *)(puStack_58 + 1) = 0x6000000;
      *puStack_58 = 0x31646e617473;
      uStack_54 = 0x100000001;
      goto code_r0x80ac3db7;
    }
  }
  if (bVar1) {
    piStack_38 = uStack_44;
    ppppppiStack_40 = ppppppiStack_4c;
    iStack_3c = iStack_48;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&ppppppiStack_40,ppppppiStack_4c,iStack_48);
  }
  cStack_29 = '\x06';
  uStack_2e = 0;
  uStack_34 = uRam00166bd4;
  uStack_30 = uRam00166bd8;
  puVar6 = (undefined8 *)export::_Znwm(0x18);
  uStack_54 = 0x200000000;
  puStack_58 = puVar6;
  if ((int)piStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6,ppppppiStack_40,iStack_3c);
    if (-1 < cStack_29) goto code_r0x80ac3d03;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((int)puVar6 + 0xc,uStack_34,
               CONCAT13((undefined1)uStack_2d,CONCAT12(uStack_2e,uStack_30)));
    uStack_54 = CONCAT44(uStack_54._4_4_,((int)puVar6 + (0x18 - (int)puStack_58)) / 0xc);
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
  }
  else {
    *(int **)(puVar6 + 1) = piStack_38;
    *puVar6 = CONCAT44(iStack_3c,ppppppiStack_40);
code_r0x80ac3d03:
    *(uint *)((int)puVar6 + 0x14) = CONCAT13(cStack_29,uStack_2d._1_3_);
    *(ulonglong *)((int)puVar6 + 0xc) =
         CONCAT17((undefined1)uStack_2d,CONCAT16(uStack_2e,CONCAT24(uStack_30,uStack_34)));
    uStack_54 = CONCAT44(uStack_54._4_4_,((int)puVar6 + (0x18 - (int)puStack_58)) / 0xc);
  }
  if ((int)piStack_38 < 0) {
    unnamed_function_14769(ppppppiStack_40);
  }
code_r0x80ac3db7:
  iStack_64 = 0x1743cc;
  uStack_68 = 0x12a;
  unnamed_function_723(&pcStack_60,puVar8[3],&puStack_58,&iStack_70);
  iStack_3c = puVar8[1];
  piStack_38 = (int *)puVar8[2];
  if (piStack_38 != (int *)0x0) {
    *(int *)((int)piStack_38 + 8) = *(int *)((int)piStack_38 + 8) + 1;
  }
  uStack_34 = puVar8[3];
  iVar10 = puVar8[4];
  uStack_30 = (undefined2)iVar10;
  uStack_2e = (undefined1)((uint)iVar10 >> 0x10);
  uStack_2d._0_1_ = (undefined1)((uint)iVar10 >> 0x18);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  ppppppiStack_40 = ppppppiVar9;
  if ((int)uStack_44 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((int)&uStack_2d + 1,ppppppiStack_4c,iStack_48);
  }
  else {
    piStack_24 = uStack_44;
    uStack_2d._1_3_ = (uint3)ppppppiStack_4c;
    cStack_29 = (char)((uint)ppppppiStack_4c >> 0x18);
    iStack_28 = iStack_48;
  }
  iVar10 = puVar8[0x1b];
  uStack_20 = *(undefined8 *)(puVar8 + 0x1a);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iStack_74 = 0x1ccf98;
  uStack_78 = 0x2b06;
  pauStack_80 = (undefined1 (*) [16])export::_Znwm(0x28);
  uVar4 = uStack_2d._1_3_;
  auVar2._4_4_ = iStack_3c;
  auVar2._0_4_ = ppppppiStack_40;
  auVar2._8_4_ = piStack_38;
  auVar2._12_4_ = uStack_34;
  *pauStack_80 = auVar2;
  *(uint *)pauStack_80[1] = CONCAT13((undefined1)uStack_2d,CONCAT12(uStack_2e,uStack_30));
  iStack_3c = 0;
  piStack_38 = (int *)0x0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_2d = (uint)uStack_2d._1_3_ << 8;
  if ((int)piStack_24 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauStack_80[1] + 4,CONCAT13(cStack_29,uVar4),iStack_28);
  }
  else {
    *(int **)(pauStack_80[1] + 0xc) = piStack_24;
    *(ulonglong *)(pauStack_80[1] + 4) = CONCAT44(iStack_28,CONCAT13(cStack_29,uVar4));
  }
  *(undefined8 *)pauStack_80[2] = uStack_20;
  uStack_20 = 0;
  if (*pcStack_60 == '\x01') {
    if (pcStack_60[1] == '\0') {
      (**(code **)((ulonglong)uStack_78 * 4))(&pauStack_80,CONCAT44(uVar5,pcStack_60 + 2));
    }
  }
  else {
    if (*(int *)(pcStack_60 + 0x14) == *(int *)(pcStack_60 + 0x18)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_60 + 0x10,&pauStack_80);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_60 + 0x10) + *(int *)(pcStack_60 + 0x14) * 0x10);
      *puVar6 = CONCAT44(uStack_7c,pauStack_80);
      *(uint *)(puVar6 + 1) = uStack_78;
      *(int *)((int)puVar6 + 0xc) = iStack_74;
      if (*(int *)(iStack_74 + 4) != 0) {
        uStack_78 = 0;
        iStack_74 = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcStack_60 + 0x14) = (int)puVar6 - *(int *)(pcStack_60 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_74 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(pauStack_80);
  }
  piVar3 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((int)piStack_24 < 0) {
    unnamed_function_14769(CONCAT13(cStack_29,uStack_2d._1_3_));
  }
  piVar3 = (int *)CONCAT13((undefined1)uStack_2d,CONCAT12(uStack_2e,uStack_30));
  if ((piVar3 != (int *)0x0) && (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((piStack_38 != (int *)0x0) &&
     ((iVar10 = piStack_38[2], iVar10 == 0 || (piStack_38[2] = iVar10 + -1, iVar10 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piStack_38 + 0x10) * 4))(piStack_38);
  }
  if ((piStack_5c != (int *)0x0) &&
     (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar10 = piStack_5c[2];
    if ((iVar10 == 0) || (piStack_5c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(iStack_70);
  }
  puVar6 = puStack_58;
  if (puStack_58 != (undefined8 *)0x0) {
    if ((int)uStack_54 != 0) {
      iVar10 = (int)uStack_54 * 0xc;
      do {
        if (*(char *)((int)puVar6 + iVar10 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar6 + iVar10 + -0xc));
        }
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
    }
    uStack_54 = CONCAT44(uStack_54._4_4_,((int)puVar6 - (int)puStack_58) / 0xc);
    unnamed_function_14769(puStack_58);
  }
  if (uStack_44._3_1_ < '\0') {
    unnamed_function_14769(ppppppiStack_4c);
  }
  return;
}



/* F10165   WASM index 10165  Address 0x80ac41e8 */

void unnamed_function_10165(int *param1,char *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar2 = (int *)*param1;
  if ((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) {
    iVar3 = piVar2[3];
    if (*param2 != '\0') {
      iVar4 = *piVar2;
      uVar1 = export::_Znwm(0x60);
      uVar1 = unnamed_function_6514(uVar1,iVar3);
      iVar3 = *(int *)(iVar4 + 0x5c);
      *(undefined4 *)(iVar4 + 0x5c) = uVar1;
      if (iVar3 != 0) {
        uVar1 = unnamed_function_6695(iVar3);
        unnamed_function_14769(uVar1);
      }
      iVar3 = piVar2[3];
      iVar5 = piVar2[4];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      *(int *)(iVar4 + 0x4c) = iVar3;
      piVar6 = *(int **)(iVar4 + 0x50);
      *(int *)(iVar4 + 0x50) = iVar5;
      if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)(iVar4 + 0x58);
      *(undefined8 *)(iVar4 + 0x54) = 0;
      if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      unnamed_function_6516(*(undefined4 *)(iVar4 + 0x5c));
      unnamed_function_322(piVar2 + 5,1);
      return;
    }
    unnamed_function_6550(iVar3);
    unnamed_function_322(piVar2 + 5,0);
    return;
  }
  unnamed_function_6550(piVar2[3]);
  return;
}



/* F10166   WASM index 10166  Address 0x80ac4355 */

int unnamed_function_10166(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param1 + 0x50) == '\0') {
    *(undefined1 *)(param1 + 0x50) = 1;
    if (*(int *)(param1 + 100) != 0) {
      unnamed_function_4173(*(int *)(param1 + 100));
    }
    *(undefined1 *)(param1 + 0x20) = 0;
    piVar1 = *(int **)(param1 + 0x7c);
    *(undefined8 *)(param1 + 0x78) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_11208(param1 + 0x14);
  }
  piVar1 = *(int **)(param1 + 0x7c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x68);
  *(undefined4 *)(param1 + 0x68) = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
  }
  iVar2 = *(int *)(param1 + 100);
  *(undefined4 *)(param1 + 100) = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_4172(iVar2);
    unnamed_function_14769(param1_00);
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
  if (*(char *)(param1 + 0x4b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
  }
  if (*(char *)(param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  if (*(char *)(param1 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
  }
  return param1;
}



/* F10167   WASM index 10167  Address 0x80ac4629 */

void unnamed_function_10167(undefined4 *param1,char *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined1 uStack_c;
  undefined7 uStack_b;
  uint uStack_4;
  
  puVar1 = (undefined4 *)*param1;
  if ((((puVar1[2] != 0) && (*(int *)(puVar1[2] + 4) != -1)) &&
      (pcVar2 = (char *)*puVar1, puVar1[3] == *(int *)(pcVar2 + 0x4c))) &&
     (((pcVar2[0x50] == '\0' && (*pcVar2 == '\x01')) && (*param2 == '\x01')))) {
    if ((int)puVar1[4] < 1) {
      unnamed_function_4200(*(undefined4 *)(pcVar2 + 100),1.0);
    }
    else {
      unnamed_function_4203(*(undefined4 *)(pcVar2 + 100),puVar1[4]);
      export::_ZNSt3__29to_stringEi(auStack_18,puVar1[4]);
      unnamed_function_552(&uStack_c,0x13ba28,auStack_18);
      if (pcVar2[0x4b] < '\0') {
        unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x40));
      }
      *(uint *)(pcVar2 + 0x48) = uStack_4;
      *(ulonglong *)(pcVar2 + 0x40) = CONCAT71(uStack_b,uStack_c);
      uStack_4 = uStack_4 & 0xffffff;
      uStack_c = 0;
      if (cStack_d < '\0') {
        unnamed_function_14769(auStack_18[0]);
      }
    }
  }
  return;
}



/* F10168   WASM index 10168  Address 0x80ac4728 */

uint unnamed_function_10168(int *param1,int *param2)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int *param2_00;
  int iVar4;
  
  iVar2 = (int)*(char *)((int)param1 + 0xb);
  iVar1 = param1[1];
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iVar3 = param2[1];
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  if (iVar1 == iVar3) {
    param1_00 = (int *)*param1;
    if (-1 < iVar2) {
      param1_00 = param1;
    }
    param2_00 = (int *)*param2;
    if (-1 < iVar4) {
      param2_00 = param2;
    }
    iVar1 = unnamed_function_14743(param1_00,param2_00,iVar1);
  }
  else {
    iVar1 = 1;
  }
  return (uint)(iVar1 == 0);
}



/* F10169   WASM index 10169  Address 0x80ac4779 */

void unnamed_function_10169(int *param1,undefined4 param2)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 param1_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar3 = (int *)*param1;
  if ((piVar3[2] != 0) && (*(int *)(piVar3[2] + 4) != -1)) {
    iVar4 = *piVar3;
    iVar5 = piVar3[3];
    iVar2 = unnamed_function_739(iVar5,piVar3 + 5);
    if (iVar2 == 0) {
      uStack_8 = CONCAT13(6,(undefined3)uStack_8);
      uVar1 = uStack_10 >> 0x30;
      uStack_10._0_6_ = CONCAT24(uRam00166bd8,uRam00166bd4);
      uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
    }
    else if (*(char *)((int)piVar3 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,piVar3[5],piVar3[6]);
    }
    else {
      uStack_8 = piVar3[7];
      uStack_10 = *(ulonglong *)(piVar3 + 5);
    }
    unnamed_function_732(iVar5,&uStack_10,0);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    iVar2 = *(int *)(iVar4 + 0x5c);
    *(undefined4 *)(iVar4 + 0x5c) = 0;
    if (iVar2 != 0) {
      param1_00 = unnamed_function_6695(iVar2);
      unnamed_function_14769(param1_00);
    }
    iVar2 = piVar3[3];
    iVar5 = piVar3[4];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(int *)(iVar4 + 0x54) = iVar2;
    piVar6 = *(int **)(iVar4 + 0x58);
    *(int *)(iVar4 + 0x58) = iVar5;
    if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(iVar4 + 0x50);
    *(undefined8 *)(iVar4 + 0x4c) = 0;
    if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    unnamed_function_322(piVar3 + 8,1);
  }
  return;
}



/* F10170   WASM index 10170  Address 0x80ac494a */

undefined8 * unnamed_function_10170(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  return puVar1;
}



/* F10171   WASM index 10171  Address 0x80ac4989 */

void unnamed_function_10171
               (undefined1 (*param1) [16],undefined1 (*param2) [16],int *param3,
               undefined1 (*param4) [16])

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 (*param1_00) [16];
  int iVar4;
  int *param2_00;
  undefined1 (*param2_01) [16];
  undefined8 uStack_c;
  
  param1[1] = param2[1];
  *param1 = *param2;
  unnamed_function_10117(param1 + 2);
  unnamed_function_483(&uStack_c,param1[2] + 8);
  piVar2 = *(int **)(param1[3] + 4);
  *(undefined8 *)param1[3] = uStack_c;
  uStack_c = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_c._4_4_;
  if ((uStack_c._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  *(undefined1 *)(*(int *)param1[3] + 0x199) = 1;
  uVar1 = export::_Znwm(0x58);
  uVar1 = unnamed_function_7249(uVar1,0x1ccfd8,0.5,0.2);
  iVar3 = *(int *)(param1[3] + 8);
  *(undefined4 *)(param1[3] + 8) = uVar1;
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 0x4c);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar3 + 0x44);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(iVar3);
    uVar1 = *(undefined4 *)(param1[3] + 8);
  }
  unnamed_function_7252(uVar1,*(double *)param2[1],*(double *)(param2[1] + 8));
  piVar2 = (int *)(param1[4] + 4);
  if (piVar2 != param3) {
    iVar3 = (int)*(char *)((int)param3 + 0xb);
    if ((char)param1[4][0xf] < '\0') {
      param2_00 = (int *)*param3;
      if (-1 < iVar3) {
        param2_00 = param3;
      }
      iVar4 = param3[1];
      if (-1 < iVar3) {
        iVar4 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar2,param2_00,iVar4);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar2,*param3,param3[1]);
    }
    else {
      *(int *)(param1[4] + 0xc) = param3[2];
      *(undefined8 *)piVar2 = *(undefined8 *)param3;
    }
  }
  param1_00 = param1 + 5;
  if (param1_00 != param4) {
    iVar3 = (int)(char)(*param4)[0xb];
    if ((char)param1[5][0xb] < '\0') {
      param2_01 = *(undefined1 (**) [16])*param4;
      if (-1 < iVar3) {
        param2_01 = param4;
      }
      iVar4 = *(int *)(*param4 + 4);
      if (-1 < iVar3) {
        iVar4 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_01,iVar4);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)*param4,*(undefined4 *)(*param4 + 4));
    }
    else {
      *(undefined4 *)(param1[5] + 8) = *(undefined4 *)(*param4 + 8);
      *(undefined8 *)*param1_00 = *(undefined8 *)*param4;
    }
  }
  return;
}



/* F10172   WASM index 10172  Address 0x80ac4c6e */

undefined4 unnamed_function_10172(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  unnamed_function_10173(param1);
  piVar2 = *(int **)(param1 + 0xd4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_10174(param1 + 0x60);
  uVar1 = unnamed_function_10174(param1);
  return uVar1;
}



/* F10173   WASM index 10173  Address 0x80ac4cde */

void unnamed_function_10173(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0xc5) == '\0') {
    *(undefined1 *)(param1 + 0xc5) = 1;
    *(undefined2 *)(param1 + 0x40) = 0;
    *(int *)(param1 + 0x3c) = *(int *)(param1 + 0x3c) + 1;
    unnamed_function_529(*(undefined4 *)(param1 + 0x30));
    piVar1 = *(int **)(*(int *)(param1 + 0x38) + 0x44);
    *(undefined8 *)(*(int *)(param1 + 0x38) + 0x40) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    *(undefined2 *)(param1 + 0xa0) = 0;
    *(int *)(param1 + 0x9c) = *(int *)(param1 + 0x9c) + 1;
    unnamed_function_529(*(undefined4 *)(param1 + 0x90));
    piVar1 = *(int **)(*(int *)(param1 + 0x98) + 0x44);
    *(undefined8 *)(*(int *)(param1 + 0x98) + 0x40) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0xd4);
    *(undefined8 *)(param1 + 0xd0) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_11208(param1 + 0x44);
    unnamed_function_11208(param1 + 0xa4);
  }
  return;
}



/* F10174   WASM index 10174  Address 0x80ac4e6b */

int unnamed_function_10174(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)(param1 + 0x5b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x50));
  }
  if (*(char *)(param1 + 0x4f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x44));
  }
  iVar1 = *(int *)(param1 + 0x38);
  *(undefined4 *)(param1 + 0x38) = 0;
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x4c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x44);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(iVar1);
  }
  piVar2 = *(int **)(param1 + 0x34);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x2c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x24);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F10175   WASM index 10175  Address 0x80ac5066 */

void unnamed_function_10175(int param1,int param2,undefined1 (*param3) [16])

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined1 auStack_10 [16];
  
  *(undefined1 *)(param2 + 0x40) = 0;
  iVar11 = *(int *)(param2 + 0x3c) + 1;
  *(int *)(param2 + 0x3c) = iVar11;
  uVar1 = unnamed_function_5754(param3);
  *(char *)(param2 + 0x41) = (char)uVar1;
  iVar2 = unnamed_function_5754(param3);
  if (iVar2 == 0) {
    unnamed_function_529(*(undefined4 *)(param2 + 0x30));
    piVar4 = *(int **)(*(int *)(param2 + 0x38) + 0x44);
    *(undefined8 *)(*(int *)(param2 + 0x38) + 0x40) = 0;
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else {
    iVar2 = *(int *)(param1 + 0xd0);
    piVar4 = *(int **)(param1 + 0xd4);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = piVar4[2] + 1;
    }
    iStack_1c = 0x1743cc;
    uStack_20 = 0x12a;
    unnamed_function_538(&pcStack_18,*(undefined4 *)(param2 + 0x30),param3,auStack_28);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = piVar4[2] + 1;
    }
    auStack_10 = *param3;
    iVar5 = *(int *)param3[1];
    piVar6 = *(int **)(param3[1] + 4);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iVar7 = *(int *)(param3[1] + 8);
    piVar8 = *(int **)(param3[1] + 0xc);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    iVar9 = *(int *)param3[2];
    piVar10 = *(int **)(param3[2] + 4);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    iStack_2c = 0x1cd000;
    uStack_30 = 0x2b13;
    piStack_38 = (int *)export::_Znwm(0x38);
    piStack_38[3] = iVar11;
    piStack_38[2] = (int)piVar4;
    piStack_38[1] = iVar2;
    *piStack_38 = param2;
    piStack_38[9] = (int)piVar6;
    piStack_38[8] = iVar5;
    *(undefined1 (*) [16])(piStack_38 + 4) = auStack_10;
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    piStack_38[0xb] = (int)piVar8;
    piStack_38[10] = iVar7;
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    piStack_38[0xd] = (int)piVar10;
    piStack_38[0xc] = iVar9;
    if ((piVar10 != (int *)0x0) && (piVar10[1] == -1)) {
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
    if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        (**(code **)((ulonglong)uStack_30 * 4))(&piStack_38,pcStack_18 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&piStack_38);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
        *puVar3 = CONCAT44(uStack_34,piStack_38);
        *(uint *)(puVar3 + 1) = uStack_30;
        *(int *)((int)puVar3 + 0xc) = iStack_2c;
        if (*(int *)(iStack_2c + 4) != 0) {
          uStack_30 = 0;
          iStack_2c = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_18 + 0x14) = (int)puVar3 - *(int *)(pcStack_18 + 0x10) >> 4;
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(piStack_38);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(auStack_28[0]);
    }
    if ((piVar4 != (int *)0x0) &&
       ((iVar2 = piVar4[2], iVar2 == 0 || (piVar4[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F10176   WASM index 10176  Address 0x80ac54b1 */

void unnamed_function_10176(int *param1,undefined4 param2)

{
  bool bVar1;
  int iVar2;
  undefined4 param3;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  double param1_00;
  int *piVar9;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  int iStack_64;
  int *piStack_60;
  undefined8 *puStack_5c;
  ushort uStack_58;
  undefined1 uStack_56;
  undefined4 uStack_55;
  char cStack_51;
  int iStack_50;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined8 *puStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  ushort uStack_8;
  undefined1 uStack_6;
  undefined4 uStack_5;
  undefined1 uStack_1;
  
  bVar1 = false;
  piVar9 = (int *)*param1;
  if (piVar9[2] == 0) {
    return;
  }
  if (*(int *)(piVar9[2] + 4) == -1) {
    return;
  }
  if (piVar9[3] != *(int *)(*piVar9 + 0x3c)) {
    return;
  }
  uStack_10 = 8;
  uStack_14 = 0x143d4d;
  uStack_70 = 0x800143d4d;
  uVar4 = unnamed_function_7014(piVar9 + 4,&uStack_70);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar8 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar8;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  if (iVar5 == 2) {
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *puVar6 = uRam00166ba9;
    *(undefined4 *)(puVar6 + 1) = uRam00166bb1;
code_r0x80ac567c:
    uStack_8 = 0xc;
    param3 = 0xc;
code_r0x80ac5696:
    uStack_1 = 0x80;
    uStack_5 = 0x1000;
    uStack_6 = 0;
    puStack_c = puVar6;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&puStack_68,puVar6,param3);
    bVar1 = true;
  }
  else {
    if (iVar5 == 3) {
      puVar6 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar6 + 0xb) = 0;
      *puVar6 = CONCAT17((undefined1)uRam00166bc9,uRam00166bc2);
      *(undefined4 *)((int)puVar6 + 7) = uRam00166bc9;
      uStack_8 = 0xb;
      param3 = 0xb;
      goto code_r0x80ac5696;
    }
    if (iVar5 == 4) {
      puVar6 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar6 + 0xc) = 0;
      *puVar6 = uRam00166b9c;
      *(undefined4 *)(puVar6 + 1) = uRam00166ba4;
      goto code_r0x80ac567c;
    }
    uStack_1 = 6;
    uStack_6 = 0;
    puStack_c = puRam00166bd4;
    uStack_8 = uRam00166bd8;
    puVar6 = (undefined8 *)0x6e617473;
    param3 = CONCAT13((char)uStack_5,(uint3)uRam00166bd8);
    if (puRam00166bd4 == (undefined8 *)0x6e617473 && uRam00166bd8 == 0x3164) {
      puStack_20 = (undefined8 *)export::_Znwm(0xc);
      *(undefined4 *)(puStack_20 + 1) = 0x6000000;
      *puStack_20 = 0x31646e617473;
      uStack_1c = 0x100000001;
      goto code_r0x80ac57c2;
    }
    piStack_60 = (int *)CONCAT13(6,uStack_5._1_3_);
    puStack_68 = puRam00166bd4;
    iStack_64 = (int)(CONCAT17((char)uStack_5,(uint7)CONCAT24(uRam00166bd8,puRam00166bd4)) >> 0x20);
    bVar1 = false;
  }
  cStack_51 = '\x06';
  uStack_56 = 0;
  puStack_5c = puRam00166bd4;
  uStack_58 = uRam00166bd8;
  puVar7 = (undefined8 *)export::_Znwm(0x18);
  uStack_1c = 0x200000000;
  puStack_20 = puVar7;
  if ((int)piStack_60 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar7,puStack_68,iStack_64);
    if (-1 < cStack_51) goto code_r0x80ac5740;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((int)puVar7 + 0xc,puStack_5c,
               CONCAT13((undefined1)uStack_55,CONCAT12(uStack_56,uStack_58)));
    uStack_1c = CONCAT44(uStack_1c._4_4_,((int)puVar7 + (0x18 - (int)puStack_20)) / 0xc);
    if (cStack_51 < '\0') {
      unnamed_function_14769(puStack_5c);
    }
  }
  else {
    *(int **)(puVar7 + 1) = piStack_60;
    *puVar7 = CONCAT44(iStack_64,puStack_68);
code_r0x80ac5740:
    *(uint *)((int)puVar7 + 0x14) = CONCAT13(cStack_51,uStack_55._1_3_);
    *(ulonglong *)((int)puVar7 + 0xc) =
         CONCAT17((undefined1)uStack_55,CONCAT16(uStack_56,CONCAT24(uStack_58,puStack_5c)));
    uStack_1c = CONCAT44(uStack_1c._4_4_,((int)puVar7 + (0x18 - (int)puStack_20)) / 0xc);
  }
  if ((int)piStack_60 < 0) {
    unnamed_function_14769(puStack_68);
  }
code_r0x80ac57c2:
  iStack_2c = 0x1743cc;
  uStack_30 = 0x12a;
  unnamed_function_723(&pcStack_28,*(undefined4 *)(*piVar9 + 0x30),&puStack_20,auStack_38);
  puStack_68 = (undefined8 *)*piVar9;
  iStack_64 = piVar9[1];
  piStack_60 = (int *)piVar9[2];
  if (piStack_60 != (int *)0x0) {
    *(int *)((int)piStack_60 + 8) = *(int *)((int)piStack_60 + 8) + 1;
  }
  puStack_5c = (undefined8 *)piVar9[3];
  if (bVar1) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,puVar6,param3);
  }
  else {
    iStack_50 = CONCAT13(uStack_1,uStack_5._1_3_);
    uStack_58 = (ushort)puStack_c;
    uStack_56 = (undefined1)((uint)puStack_c >> 0x10);
    uStack_55 = (undefined4)(CONCAT16(uStack_6,CONCAT24(uStack_8,puStack_c)) >> 0x18);
    cStack_51 = (char)uStack_5;
  }
  puVar7 = puStack_5c;
  iVar5 = iStack_64;
  puVar6 = puStack_68;
  iStack_3c = 0x1ccff0;
  uStack_40 = 0x2b14;
  piStack_48 = (int *)export::_Znwm(0x1c);
  iVar2 = iStack_50;
  uVar3 = CONCAT17(cStack_51,CONCAT43(uStack_55,CONCAT12(uStack_56,uStack_58)));
  uStack_58 = 0;
  uStack_56 = 0;
  uStack_55 = 0;
  cStack_51 = 0;
  *(undefined8 *)(piStack_48 + 4) = uVar3;
  iStack_50 = 0;
  piStack_48[6] = iVar2;
  piStack_48[1] = iVar5;
  *piStack_48 = (int)puVar6;
  piStack_48[3] = (int)puVar7;
  piStack_48[2] = (int)piStack_60;
  iStack_64 = 0;
  piStack_60 = (int *)0x0;
  if (*pcStack_28 == '\x01') {
    if (pcStack_28[1] == '\0') {
      unnamed_function_10180(&piStack_48,&uStack_70);
    }
  }
  else {
    if (*(int *)(pcStack_28 + 0x14) == *(int *)(pcStack_28 + 0x18)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x10,&piStack_48);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_28 + 0x10) + *(int *)(pcStack_28 + 0x14) * 0x10);
      *puVar6 = CONCAT44(uStack_44,piStack_48);
      *(undefined4 *)(puVar6 + 1) = uStack_40;
      *(int *)((int)puVar6 + 0xc) = iStack_3c;
      if (*(int *)(iStack_3c + 4) != 0) {
        uStack_40 = 0;
        iStack_3c = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcStack_28 + 0x14) = (int)puVar6 - *(int *)(pcStack_28 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    uVar3 = CONCAT44(uVar4,piStack_48);
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (iStack_50 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_55,CONCAT12(uStack_56,uStack_58)));
  }
  if ((piStack_60 != (int *)0x0) &&
     ((iVar5 = piStack_60[2], iVar5 == 0 || (piStack_60[2] = iVar5 + -1, iVar5 == 0)))) {
    uVar3 = CONCAT44(uVar4,piStack_60);
    (**(code **)((ulonglong)*(uint *)(*piStack_60 + 0x10) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_24[2];
    if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(CONCAT44(uVar4,auStack_38[0]));
  }
  puVar6 = puStack_20;
  if (puStack_20 != (undefined8 *)0x0) {
    if ((int)uStack_1c != 0) {
      iVar5 = (int)uStack_1c * 0xc;
      do {
        if (*(char *)((int)puVar6 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar6 + iVar5 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
    uStack_1c = CONCAT44(uStack_1c._4_4_,((int)puVar6 - (int)puStack_20) / 0xc);
    unnamed_function_14769(puStack_20);
  }
  if (bVar1) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F10177   WASM index 10177  Address 0x80ac5ae5 */

void unnamed_function_10177(int param1,int param2)

{
  *(char *)(param1 + 0xc4) = (char)param2;
  if (param2 == 0) {
    unnamed_function_10178(param1,param1);
    unnamed_function_10178(param1,param1 + 0x60);
  }
  return;
}



/* F10178   WASM index 10178  Address 0x80ac5b09 */

void unnamed_function_10178(int param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_8614(param2 + 0x44,0);
  if (*(char *)(param2 + 0x5c) == '\x01') {
    *(undefined1 *)(param2 + 0x5c) = 0;
    uStack_2c = 1;
    puStack_30 = auStack_60;
    uVar2 = *(undefined4 *)(param1 + 0xc0);
    uStack_68 = CONCAT44(1,puStack_30);
    uStack_58 = 1;
    auStack_60[0] = 0x14467c;
    auStack_50 = ZEXT816(0);
    _auStack_40 = ZEXT816(0);
    unnamed_function_5756(auStack_28,&uStack_68);
    unnamed_function_12909(uVar2,param2 + 0x50,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_50._12_4_;
    if (((int *)auStack_50._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(auStack_50._12_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    unnamed_function_11208(param2 + 0x44);
  }
  return;
}



/* F10179   WASM index 10179  Address 0x80ac5dc0 */

void unnamed_function_10179(int param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((*(char *)(param2 + 0x40) == '\x01') && (*(int *)(*(int *)(param2 + 0x38) + 0x40) != 0)) {
    unnamed_function_8614(param2 + 0x44,0);
    unnamed_function_7251(*(undefined4 *)(param2 + 0x38));
    unnamed_function_10118
              (*(undefined4 *)(param2 + 0x20),*(undefined4 *)(*(int *)(param2 + 0x38) + 0x48),
               param2 + 0x44,*(double *)(param2 + 0x10),*(double *)(param2 + 0x18));
    if (*(char *)(param2 + 0x5c) == '\0') {
      *(undefined1 *)(param2 + 0x5c) = 1;
      uStack_64 = 1;
      puStack_68 = auStack_60;
      uVar2 = *(undefined4 *)(param1 + 0xc0);
      uStack_70 = CONCAT44(1,puStack_68);
      uStack_48 = 0;
      uStack_50 = 0x3ff0000000000000;
      uStack_58 = 1;
      auStack_60[0] = 0x14467c;
      _auStack_40 = ZEXT816(0);
      unnamed_function_5756(auStack_28,&uStack_70);
      unnamed_function_12909(uVar2,param2 + 0x50,auStack_28);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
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
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  else if (*(char *)(param2 + 0x41) == '\0') {
    unnamed_function_10178(param1,param2);
  }
  else {
    unnamed_function_8614(param2 + 0x44,1);
    if (*(char *)(param2 + 0x5c) == '\0') {
      *(undefined1 *)(param2 + 0x5c) = 1;
      uStack_2c = 1;
      puStack_30 = auStack_60;
      uVar2 = *(undefined4 *)(param1 + 0xc0);
      uStack_78 = CONCAT44(1,puStack_30);
      uStack_48 = 0;
      uStack_50 = 0x3ff0000000000000;
      uStack_58 = 1;
      auStack_60[0] = 0x14467c;
      _auStack_40 = ZEXT816(0);
      unnamed_function_5756(auStack_28,&uStack_78);
      unnamed_function_12909(uVar2,param2 + 0x50,auStack_28);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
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
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F10180   WASM index 10180  Address 0x80ac634c */

void unnamed_function_10180(int *param1,undefined4 param2)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 param1_00;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar6 = 0;
  piVar5 = (int *)*param1;
  if (piVar5[2] == 0) {
    return;
  }
  if (*(int *)(piVar5[2] + 4) == -1) {
    return;
  }
  if (piVar5[3] != *(int *)(*piVar5 + 0x3c)) {
    return;
  }
  param1_00 = *(undefined4 *)(*piVar5 + 0x30);
  iVar3 = unnamed_function_739(param1_00,piVar5 + 4);
  if (iVar3 == 0) {
    uStack_8 = CONCAT13(6,(undefined3)uStack_8);
    uVar2 = uStack_10 >> 0x30;
    uStack_10._0_6_ = CONCAT24(uRam00166bd8,uRam00166bd4);
    uStack_10 = CONCAT26((short)uVar2,(undefined6)uStack_10) & 0xff00ffffffffffff;
  }
  else if (*(char *)((int)piVar5 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,piVar5[4],piVar5[5]);
  }
  else {
    uStack_8 = piVar5[6];
    uStack_10 = *(ulonglong *)(piVar5 + 4);
  }
  unnamed_function_732(param1_00,&uStack_10,0);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  iVar3 = *(int *)(*piVar5 + 0x30);
  if (*(int *)(iVar3 + 0x18) == 0) {
    iVar4 = *(int *)(*piVar5 + 0x38);
    piVar8 = (int *)0x0;
code_r0x80ac65e4:
    iVar6 = *(int *)(iVar3 + 0x10);
    piVar7 = *(int **)(iVar3 + 0x14);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
      bVar1 = true;
      goto code_r0x80ac660d;
    }
  }
  else {
    uStack_10 = uRam0013ccb7;
    uStack_8 = CONCAT22(0xa00,uRam0013ccbf);
    iVar4 = unnamed_function_172(*(int *)(iVar3 + 0x18) + 8,&uStack_10);
    if (iVar4 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      iVar6 = *(int *)(iVar4 + 0x14);
      piVar7 = *(int **)(iVar4 + 0x18);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7[1] = piVar7[1] + 1;
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (*(int *)(iVar3 + 0x18) == 0) {
code_r0x80ac65ae:
      iVar4 = *(int *)(*piVar5 + 0x38);
      if (iVar6 == 0) {
        iVar3 = *(int *)(*piVar5 + 0x30);
        piVar8 = piVar7;
        goto code_r0x80ac65e4;
      }
    }
    else {
      if (iVar6 == 0) {
        uStack_10 = uRam001477d6;
        uStack_8 = CONCAT22(0xa00,uRam001477de);
        iVar3 = unnamed_function_172(*(int *)(iVar3 + 0x18) + 8,&uStack_10);
        if (iVar3 == 0) {
          piVar8 = (int *)0x0;
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar3 + 0x14);
          piVar8 = *(int **)(iVar3 + 0x18);
          if (piVar8 == (int *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8[1] = piVar8[1] + 1;
          }
        }
        if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar3 = piVar7[2];
          if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piVar8;
        if (uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        goto code_r0x80ac65ae;
      }
      iVar4 = *(int *)(*piVar5 + 0x38);
    }
    piVar8 = piVar7;
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
      piVar8 = (int *)0x0;
      bVar1 = true;
      goto code_r0x80ac660d;
    }
  }
  piVar7[1] = piVar7[1] + 2;
  bVar1 = false;
code_r0x80ac660d:
  *(int *)(iVar4 + 0x40) = iVar6;
  piVar9 = *(int **)(iVar4 + 0x44);
  *(int **)(iVar4 + 0x44) = piVar7;
  if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((!bVar1) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  *(undefined2 *)(*piVar5 + 0x40) = 1;
  if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar6 = piVar8[2];
    if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F10181   WASM index 10181  Address 0x80ac6724 */

undefined8 * unnamed_function_10181(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  if (-1 < *(char *)((int)param1 + 0x1b)) {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  return puVar1;
}



/* F10182   WASM index 10182  Address 0x80ac679f */

void unnamed_function_10182(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F10183   WASM index 10183  Address 0x80ac67fa */

undefined8 * unnamed_function_10183(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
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
  return puVar1;
}



/* F10184   WASM index 10184  Address 0x80ac68bd */

void unnamed_function_10184(int param1)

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
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F10185   WASM index 10185  Address 0x80ac69fd */

void unnamed_function_10185(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_10185(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F10186   WASM index 10186  Address 0x80ac6a23 */

double unnamed_function_10186(double param1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = 5.0;
  if (CEIL(param1 / 6.0) <= 5.0) {
    dVar1 = CEIL(param1 / 6.0);
  }
  dVar2 = dVar1 + -1.0;
  if (dVar1 < 5.0) {
    dVar2 = dVar1;
  }
  dVar1 = 290.0;
  if (1.0 < dVar2) {
    dVar1 = dVar2 * 55.0 + 235.0;
  }
  if (dVar1 <= 235.0) {
    dVar1 = 235.0;
  }
  return dVar1;
}



/* F10187   WASM index 10187  Address 0x80ac6aab */

void unnamed_function_10187(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f126c;
  if ((piRam001f126c != (int *)0x0) &&
     (iVar2 = piRam001f126c[1], piRam001f126c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f1264;
  if ((piRam001f1264 != (int *)0x0) &&
     (iVar2 = piRam001f1264[1], piRam001f1264[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f125c;
  if ((piRam001f125c != (int *)0x0) &&
     (iVar2 = piRam001f125c[1], piRam001f125c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10188   WASM index 10188  Address 0x80ac6bb8 */

void unnamed_function_10188(undefined4 param1)

{
  if (iRam001f1278 < 0) {
    unnamed_function_14769(uRam001f1270);
  }
  return;
}



/* F10189   WASM index 10189  Address 0x80ac6bde */

void unnamed_function_10189(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar1 = unnamed_function_5754(param2);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar2;
    *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
    uStack_2c = 4;
    uStack_30 = 0x142bfb;
    uStack_98 = 0x400142bfb;
    uVar3 = unnamed_function_7014(param2,&uStack_98);
    iVar1 = unnamed_function_5749(uVar3);
    if (iVar1 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar1 = unnamed_function_5280(dVar4);
    uStack_28 = 2;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar1;
    uStack_c0 = CONCAT71(uStack_27,2);
    dStack_20 = dStack_b8;
    unnamed_function_7013(param1,&uStack_c0);
    uStack_5c = 2;
    uStack_60 = 0x146670;
    uStack_c8 = 0x200146670;
    uVar3 = unnamed_function_7014(param2,&uStack_c8);
    iVar1 = unnamed_function_5749(uVar3);
    if (iVar1 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar1 = unnamed_function_5280(dVar4);
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    uStack_e0 = 0;
    auStack_d8 = ZEXT816(0);
    dStack_e8 = (double)iVar1;
    uStack_f0 = CONCAT71(uStack_57,2);
    dStack_50 = dStack_e8;
    unnamed_function_7013(param1,&uStack_f0);
    uStack_8c = 3;
    uStack_90 = 0x1313df;
    uStack_f8 = 0x3001313df;
    uVar3 = unnamed_function_7014(param2,&uStack_f8);
    iVar1 = unnamed_function_5749(uVar3);
    if (iVar1 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar1 = unnamed_function_5280(dVar4);
    uStack_88 = 2;
    uStack_78 = 0;
    auStack_70 = ZEXT816(0);
    uStack_110 = 0;
    auStack_108 = ZEXT816(0);
    dStack_118 = (double)iVar1;
    uStack_120 = CONCAT71(uStack_87,2);
    dStack_80 = dStack_118;
    unnamed_function_7013(param1,&uStack_120);
  }
  return;
}



/* F10190   WASM index 10190  Address 0x80ac6ed0 */

void unnamed_function_10190(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_4;
  
  uStack_4 = 0x1f1288;
  unnamed_function_4894(&uStack_4,uRam001f128c);
  iVar1 = iRam001f127c;
  if (iRam001f127c != 0) {
    if (iRam001f1280 != 0) {
      iVar2 = iRam001f1280 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f1280 = (iVar1 - iRam001f127c) / 0xc;
    unnamed_function_14769(iRam001f127c);
  }
  return;
}



/* F10191   WASM index 10191  Address 0x80ac6f82 */

void unnamed_function_10191(int *param1,undefined4 param2)

{
  int iVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  uint uVar4;
  int *param2_00;
  uint uVar5;
  undefined8 **ppuStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_8;
  undefined8 *puStack_4;
  
  if (piRam001f128c != (int *)0x0) {
    uVar4 = (uint)*(char *)((int)param1 + 0xb);
    uVar2 = param1[1];
    if (-1 < (int)uVar4) {
      uVar2 = uVar4;
    }
    piVar3 = piRam001f128c;
    param1_00 = (int *)*param1;
    if (-1 < (int)uVar4) {
      param1_00 = param1;
    }
    do {
      uVar4 = (uint)*(char *)((int)piVar3 + 0x1b);
      param2_00 = (int *)piVar3[4];
      if (-1 < (int)uVar4) {
        param2_00 = piVar3 + 4;
      }
      uVar5 = piVar3[5];
      if (-1 < (int)uVar4) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5;
      if (uVar2 <= uVar5) {
        uVar4 = uVar2;
      }
      iVar1 = unnamed_function_14743(param1_00,param2_00,uVar4);
      if (iVar1 == 0) {
        if (uVar5 == uVar2) goto code_r0x80ac70da;
        if (uVar5 <= uVar2) goto code_r0x80ac7012;
      }
      else if (-1 < iVar1) {
code_r0x80ac7012:
        piVar3 = piVar3 + 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  puStack_4 = (undefined8 *)(iRam001f127c + iRam001f1280 * 0xc);
  uStack_10 = 0x1f127c;
  ppuStack_18 = &puStack_4;
  iStack_14 = (int)param1;
  if (iRam001f1284 == iRam001f1280) {
    unnamed_function_174(&ppuStack_18);
  }
  else {
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_4,*param1,param1[1]);
    }
    else {
      *(int *)(puStack_4 + 1) = param1[2];
      *puStack_4 = *(undefined8 *)param1;
    }
    puStack_4 = (undefined8 *)((int)puStack_4 + 0xc);
  }
  iRam001f1280 = ((int)puStack_4 - iRam001f127c) / 0xc;
code_r0x80ac70da:
  puStack_4 = (undefined8 *)0x1f1288;
  iStack_8 = (int)param1;
  unnamed_function_4909(&ppuStack_18,&puStack_4,param1,&iStack_8);
  unnamed_function_241(ppuStack_18 + 8,param2);
  return;
}



/* F10192   WASM index 10192  Address 0x80ac7116 */

void unnamed_function_10192(undefined4 *param1,char *param2)

{
  undefined8 uVar1;
  undefined4 ******ppppppuVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  int *param1_00;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  int iVar14;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [8];
  undefined8 uStack_128;
  undefined1 auStack_120 [12];
  int *piStack_114;
  int *piStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  int iStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *****pppppuStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  param1_00 = (int *)*param1;
  if (cRam001f1294 == '\0') {
    uRam001f128c = 0;
    uRam001f127c = 0;
    uRam001f1288 = 0x1f128c;
    uRam001f1284 = 0;
    unnamed_function_14685(0x2b19);
    cRam001f1294 = '\x01';
  }
  iVar11 = (int)*(char *)((int)param1_00 + 0xb);
  iVar3 = param1_00[1];
  if (-1 < iVar11) {
    iVar3 = iVar11;
  }
  uVar7 = iVar3 + 1;
  if (0x7fffffee < uVar7) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar8 = (int *)*param1_00;
  if (uVar7 < 0xb) {
    uStack_28 = CONCAT13((char)uVar7,(undefined3)uStack_28);
    ppppppuVar2 = &pppppuStack_30;
  }
  else {
    ppppppuVar2 = (undefined4 ******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
    uStack_28 = (uVar7 & 0x7ffffff0) + 0x80000010;
    pppppuStack_30 = ppppppuVar2;
    uStack_2c = uVar7;
  }
  if (iVar3 != 0) {
    if (-1 < iVar11) {
      piVar8 = param1_00;
    }
    memory_copy(0,0,iVar3,piVar8,ppppppuVar2);
  }
  *(undefined2 *)(iVar3 + (int)ppppppuVar2) = 0x3f;
  unnamed_function_10193(&pppppuStack_30);
  if (uStack_28 < 0) {
    unnamed_function_14769(pppppuStack_30);
  }
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 != 0) {
    uStack_128 = 0;
    _auStack_120 = ZEXT816(0);
    auStack_130[0] = 5;
    piStack_10c = (int *)export::_Znwm(0x18);
    piStack_10c[5] = 0;
    *piStack_10c = 0x174360;
    *(undefined1 (*) [16])(piStack_10c + 1) = ZEXT816(0);
    piStack_110 = piStack_10c + 3;
    piVar8 = (int *)0x1c0b84;
    if (*param2 == '\x05') {
      piVar8 = *(int **)(param2 + 0x20);
    }
    iVar3 = piVar8[1];
    if (iVar3 != 0) {
      iVar9 = *piVar8;
      iVar11 = 0;
      do {
        piVar8 = (int *)(iVar11 + iVar9);
        auVar13 = *(undefined1 (*) [16])(piVar8 + 4);
        pppppuStack_30 = auVar13._0_4_;
        uStack_2c = auVar13._4_4_;
        uStack_28 = auVar13._8_4_;
        uStack_24 = auVar13._12_4_;
        iStack_20 = piVar8[8];
        iStack_1c = piVar8[9];
        iVar14 = (int)*(char *)((int)piVar8 + 0xb);
        iStack_4 = piVar8[1];
        if (-1 < iVar14) {
          iStack_4 = iVar14;
        }
        iStack_8 = *piVar8;
        if (-1 < iVar14) {
          iStack_8 = (int)piVar8;
        }
        if (iStack_1c != 0) {
          *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
        }
        iStack_18 = piVar8[10];
        iStack_14 = piVar8[0xb];
        uVar1 = *(undefined8 *)(piVar8 + 10);
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        iStack_10 = piVar8[0xc];
        iStack_c = piVar8[0xd];
        if (iStack_c != 0) {
          *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
        }
        uStack_138 = CONCAT44(iStack_4,iStack_8);
        uStack_160 = auVar13._0_8_;
        auStack_158._8_4_ = iStack_20;
        auStack_158._0_8_ = auVar13._8_8_;
        auStack_158._12_4_ = iStack_1c;
        auStack_148._8_4_ = iStack_10;
        auStack_148._0_8_ = uVar1;
        auStack_148._12_4_ = iStack_c;
        unnamed_function_7016(auStack_130,&uStack_138,&uStack_160);
        iVar11 = iVar11 + 0x38;
      } while (iVar3 * 0x38 != iVar11);
    }
    uStack_74 = 0xe;
    uStack_78 = 0x131c9f;
    uStack_34 = 0xf;
    uStack_38 = 0x1375a4;
    uStack_168 = 0xe00131c9f;
    puVar12 = (undefined8 *)0x1eddc8;
    uVar4 = unnamed_function_7014(param2,&uStack_168);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    if (-1 < iVar3) {
      puVar12 = (undefined8 *)0x1edefc;
    }
    puVar10 = (undefined8 *)0x1edf94;
    if (iVar3 < 1) {
      puVar10 = puVar12;
    }
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
    }
    else {
      iStack_68 = *(int *)(puVar10 + 1);
      uStack_70 = *puVar10;
    }
    uStack_58 = 0;
    uStack_60 = 3;
    puStack_4c = (undefined4 *)export::_Znwm(0x18);
    *puStack_4c = 0x174328;
    *(undefined8 *)(puStack_4c + 1) = 0;
    puStack_4c[5] = iStack_68;
    *(undefined8 *)(puStack_4c + 3) = uStack_70;
    auStack_180 = ZEXT816(0);
    puStack_50 = puStack_4c + 3;
    uStack_70 = 0;
    iStack_68 = 0;
    auStack_198._1_7_ = uStack_5f;
    auStack_198[0] = uStack_60;
    auStack_198._8_8_ = uStack_58;
    uStack_170 = CONCAT44(uStack_34,uStack_38);
    uStack_188 = CONCAT44(puStack_4c,puStack_50);
    auStack_48 = auStack_180;
    unnamed_function_7016(auStack_130,&uStack_170,auStack_198);
    if (iStack_68 < 0) {
      unnamed_function_14769((undefined4)uStack_70);
    }
    uStack_bc = 0xd;
    uStack_c0 = 0x131c6f;
    uStack_7c = 0xe;
    uStack_80 = 0x1374af;
    uStack_1a0 = 0xd00131c6f;
    puVar12 = (undefined8 *)0x1eddc8;
    uVar4 = unnamed_function_7014(param2,&uStack_1a0);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    if (-1 < iVar3) {
      puVar12 = (undefined8 *)0x1edefc;
    }
    puVar10 = (undefined8 *)0x1edf94;
    if (iVar3 < 1) {
      puVar10 = puVar12;
    }
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b8,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
    }
    else {
      iStack_b0 = *(int *)(puVar10 + 1);
      uStack_b8 = *puVar10;
    }
    uStack_a0 = 0;
    uStack_a8 = 3;
    puStack_94 = (undefined4 *)export::_Znwm(0x18);
    *puStack_94 = 0x174328;
    *(undefined8 *)(puStack_94 + 1) = 0;
    puStack_94[5] = iStack_b0;
    *(undefined8 *)(puStack_94 + 3) = uStack_b8;
    auStack_1b8 = ZEXT816(0);
    puStack_98 = puStack_94 + 3;
    uStack_b8 = 0;
    iStack_b0 = 0;
    auStack_1d0._1_7_ = uStack_a7;
    auStack_1d0[0] = uStack_a8;
    auStack_1d0._8_8_ = uStack_a0;
    uStack_1a8 = CONCAT44(uStack_7c,uStack_80);
    uStack_1c0 = CONCAT44(puStack_94,puStack_98);
    auStack_90 = auStack_1b8;
    unnamed_function_7016(auStack_130,&uStack_1a8,auStack_1d0);
    if (iStack_b0 < 0) {
      unnamed_function_14769((undefined4)uStack_b8);
    }
    uStack_104 = 0xf;
    uStack_108 = 0x131c84;
    uStack_c4 = 0x10;
    uStack_c8 = 0x137561;
    uStack_1d8 = 0xf00131c84;
    puVar12 = (undefined8 *)0x1eddc8;
    uVar4 = unnamed_function_7014(param2,&uStack_1d8);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    uVar4 = (undefined4)((ulonglong)dVar5 >> 0x20);
    if (-1 < iVar3) {
      puVar12 = (undefined8 *)0x1edefc;
    }
    puVar10 = (undefined8 *)0x1edf94;
    if (iVar3 < 1) {
      puVar10 = puVar12;
    }
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_100,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
    }
    else {
      iStack_f8 = *(int *)(puVar10 + 1);
      uStack_100 = *puVar10;
    }
    uStack_e8 = 0;
    uStack_f0 = 3;
    puStack_dc = (undefined4 *)export::_Znwm(0x18);
    *puStack_dc = 0x174328;
    *(undefined8 *)(puStack_dc + 1) = 0;
    puStack_dc[5] = iStack_f8;
    *(undefined8 *)(puStack_dc + 3) = uStack_100;
    auStack_1f0 = ZEXT816(0);
    puStack_e0 = puStack_dc + 3;
    uStack_100 = 0;
    iStack_f8 = 0;
    auStack_208._1_7_ = uStack_ef;
    auStack_208[0] = uStack_f0;
    auStack_208._8_8_ = uStack_e8;
    uStack_1e0 = CONCAT44(uStack_c4,uStack_c8);
    uStack_1f8 = CONCAT44(puStack_dc,puStack_e0);
    auStack_d8 = auStack_1f0;
    unnamed_function_7016(auStack_130,&uStack_1e0,auStack_208);
    if (iStack_f8 < 0) {
      unnamed_function_14769((undefined4)uStack_100);
    }
    uVar1 = CONCAT44(uVar4,param1_00);
    unnamed_function_10191(param1_00,auStack_130);
    piVar8 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar3 = piStack_10c[1], piStack_10c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar1);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    piVar8 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar3 = piStack_114[1], piStack_114[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar1);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    uVar4 = auStack_120._4_4_;
    if (((int *)auStack_120._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),auStack_120._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(uVar1);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
      }
    }
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    while (0x40 < uRam001f127c._4_4_) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),(undefined4)uRam001f127c);
      unnamed_function_10193((undefined4)uRam001f127c);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    if (*(char *)(param1_00[6] + 8) == '\0') {
      (**(code **)((ulonglong)(uint)param1_00[5] * 4))(CONCAT44(uVar4,param1_00 + 3));
    }
  }
  return;
}



/* F10193   WASM index 10193  Address 0x80ac79f1 */

void unnamed_function_10193(int *param1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *param2;
  
  iVar12 = 0;
  iVar7 = unnamed_function_5003(0x1f1288,param1);
  iVar5 = iRam001f1280;
  iVar2 = iRam001f127c;
  if ((iVar7 != 0) && (iRam001f1280 != 0)) {
    iVar13 = (int)*(char *)((int)param1 + 0xb);
    iVar7 = iRam001f1280;
    iVar4 = param1[1];
    if (-1 < iVar13) {
      iVar4 = iVar13;
    }
    do {
      piVar9 = (int *)(iVar12 + iVar2);
      iVar14 = (int)*(char *)((int)piVar9 + 0xb);
      iVar8 = piVar9[1];
      if (-1 < iVar14) {
        iVar8 = iVar14;
      }
      if (iVar8 == iVar4) {
        piVar3 = (int *)*piVar9;
        if (-1 < iVar14) {
          piVar3 = piVar9;
        }
        param2 = (int *)*param1;
        if (-1 < iVar13) {
          param2 = param1;
        }
        iVar8 = unnamed_function_14743(piVar3,param2,iVar4);
        if (iVar8 == 0) {
          iVar13 = iVar5 * 0xc + -0xc;
          piVar3 = piVar9;
          iVar7 = iVar12;
          iVar4 = iVar2;
          if (iVar12 != iVar13) {
            do {
              puVar10 = (undefined8 *)(iVar7 + iVar2);
              if (*(char *)((int)puVar10 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar10);
              }
              *(undefined4 *)(puVar10 + 1) = *(undefined4 *)((int)puVar10 + 0x14);
              *puVar10 = *(undefined8 *)((int)puVar10 + 0xc);
              *(undefined1 *)((int)puVar10 + 0xc) = 0;
              *(undefined1 *)((int)puVar10 + 0x17) = 0;
              iVar7 = iVar7 + 0xc;
            } while (iVar13 != iVar7);
            piVar3 = (int *)(iVar7 + iVar2);
            iVar4 = iRam001f127c;
            iVar5 = iRam001f1280;
          }
          puVar11 = (undefined4 *)((int)piVar9 + (int)piVar3 + (-iVar12 - iVar2));
          if (puVar11 != (undefined4 *)(iVar4 + iVar5 * 0xc)) {
            puVar1 = (undefined4 *)(iVar4 + iVar5 * 0xc);
            do {
              puVar6 = puVar1 + -3;
              if (*(char *)((int)puVar1 + -1) < '\0') {
                unnamed_function_14769(*puVar6);
              }
              iVar4 = iRam001f127c;
              puVar1 = puVar6;
            } while (puVar6 != puVar11);
          }
          iRam001f1280 = ((int)piVar3 - iVar4) / 0xc;
          return;
        }
      }
      iVar12 = iVar12 + 0xc;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}



/* F10194   WASM index 10194  Address 0x80ac7b93 */

void unnamed_function_10194(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f12bc;
  if ((piRam001f12bc != (int *)0x0) &&
     (iVar2 = piRam001f12bc[1], piRam001f12bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f12b4;
  if ((piRam001f12b4 != (int *)0x0) &&
     (iVar2 = piRam001f12b4[1], piRam001f12b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f12ac;
  if ((piRam001f12ac != (int *)0x0) &&
     (iVar2 = piRam001f12ac[1], piRam001f12ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10195   WASM index 10195  Address 0x80ac7ca1 */

void unnamed_function_10195(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f12ec;
  if ((piRam001f12ec != (int *)0x0) &&
     (iVar2 = piRam001f12ec[1], piRam001f12ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f12e4;
  if ((piRam001f12e4 != (int *)0x0) &&
     (iVar2 = piRam001f12e4[1], piRam001f12e4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f12dc;
  if ((piRam001f12dc != (int *)0x0) &&
     (iVar2 = piRam001f12dc[1], piRam001f12dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10196   WASM index 10196  Address 0x80ac7daf */

void unnamed_function_10196(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f131c;
  if ((piRam001f131c != (int *)0x0) &&
     (iVar2 = piRam001f131c[1], piRam001f131c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f1314;
  if ((piRam001f1314 != (int *)0x0) &&
     (iVar2 = piRam001f1314[1], piRam001f1314[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f130c;
  if ((piRam001f130c != (int *)0x0) &&
     (iVar2 = piRam001f130c[1], piRam001f130c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10197   WASM index 10197  Address 0x80ac7ebc */

undefined4 unnamed_function_10197(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f1350 == '\0') {
    uStack_4 = 0x140;
    uStack_8 = 0x117dbb;
    uStack_10 = 0x14000117dbb;
    unnamed_function_7018(0x1f1328,&uStack_10,0);
    unnamed_function_14685(0x2b22);
    cRam001f1350 = '\x01';
  }
  return 0x1f1328;
}



/* F10198   WASM index 10198  Address 0x80ac7f1c */

void unnamed_function_10198(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f134c;
  if ((piRam001f134c != (int *)0x0) &&
     (iVar2 = piRam001f134c[1], piRam001f134c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f1344;
  if ((piRam001f1344 != (int *)0x0) &&
     (iVar2 = piRam001f1344[1], piRam001f1344[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f133c;
  if ((piRam001f133c != (int *)0x0) &&
     (iVar2 = piRam001f133c[1], piRam001f133c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10199   WASM index 10199  Address 0x80ac8029 */

void unnamed_function_10199(undefined4 param1)

{
  if (iRam001f135c < 0) {
    unnamed_function_14769(uRam001f1354);
  }
  return;
}


