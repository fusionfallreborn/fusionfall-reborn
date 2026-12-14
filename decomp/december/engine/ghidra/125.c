
/* F12500   WASM index 12500  Address 0x80e45db9 */

void unnamed_function_12500(int param1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param1 + 0x18) != 0) {
    iVar1 = *(int *)(param1 + 0x18) * 0x14;
    puVar2 = *(undefined4 **)(param1 + 0x14);
    do {
      unnamed_function_12408(*puVar2);
      puVar2 = puVar2 + 5;
      iVar1 = iVar1 + -0x14;
    } while (iVar1 != 0);
  }
  return;
}



/* F12501   WASM index 12501  Address 0x80e45df2 */

void unnamed_function_12501(longlong *param1,uint param2)

{
  bool bVar1;
  int *piVar2;
  char *param1_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  char *pcStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  char *pcStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (iVar5 = *(int *)(iRam001f541c + 0x264), iVar5 != 0)) {
    param1_00 = (char *)0x174302;
    bVar1 = -1 < *(char *)((int)param1 + 0xb);
    iVar4 = *(int *)((int)param1 + 4);
    if (bVar1) {
      iVar4 = (int)*(char *)((int)param1 + 0xb);
    }
    if (iVar4 == 3) {
      plVar6 = *(longlong **)param1;
      if (bVar1) {
        plVar6 = param1;
      }
      if ((short)*plVar6 == 0x6e64 && *(char *)((int)plVar6 + 2) == 'd') {
        param1_00 = (char *)0x147fdc;
      }
    }
    else if (((iVar4 != 4) && (iVar4 != 5)) && (iVar4 != 6)) {
      if (iVar4 == 7) {
        plVar6 = *(longlong **)param1;
        if (bVar1) {
          plVar6 = param1;
        }
        if ((int)*plVar6 == 0x70736e69 && *(int *)((int)plVar6 + 3) == 0x74636570) {
          param1_00 = (char *)0x13394b;
        }
      }
      else if ((iVar4 != 8) && (iVar4 == 9)) {
        param1_00 = (char *)0x1386eb;
        plVar6 = *(longlong **)param1;
        if (bVar1) {
          plVar6 = param1;
        }
        if (*plVar6 != 0x7261577964647562 || (char)plVar6[1] != 'p') {
          param1_00 = (char *)0x174302;
        }
      }
    }
    if (*param1_00 != '\0') {
      pcStack_8 = param1_00;
      uVar3 = unnamed_function_14745(param1_00);
      uStack_98 = CONCAT44(uVar3,pcStack_8);
      uStack_4 = uVar3;
      iVar4 = unnamed_function_5358(iVar5,&uStack_98);
      if (iVar4 != 0) {
        uStack_64 = 1;
        uStack_80 = 0;
        dStack_88 = (double)param2;
        auStack_90[0] = 1;
        _auStack_78 = ZEXT816(0);
        puStack_68 = auStack_90;
        uStack_a0 = CONCAT44(1,puStack_68);
        pcStack_38 = param1_00;
        uStack_34 = uVar3;
        unnamed_function_5755(&uStack_60,&uStack_a0);
        uStack_a8 = CONCAT44(uStack_34,pcStack_38);
        uStack_d0 = uStack_60;
        auStack_c8 = auStack_58;
        auStack_b8 = auStack_48;
        unnamed_function_5359(auStack_30,iVar5,&uStack_a8,&uStack_d0);
        if ((piStack_c != (int *)0x0) &&
           (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar5 = piStack_c[2];
          if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar5 = piStack_14[2];
          if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
        if ((piStack_1c != (int *)0x0) &&
           (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar5 = piStack_1c[2];
          if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
          }
        }
        piVar2 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        uVar3 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
          iVar5 = *(int *)(uVar3 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar2 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
    }
  }
  return;
}



/* F12502   WASM index 12502  Address 0x80e461c6 */

void unnamed_function_12502(undefined1 (*param1) [16])

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((iRam001f541c == 0) || (iVar2 = *(int *)(iRam001f541c + 0x26c), iVar2 == 0)) {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar1;
    *(undefined4 **)(param1[1] + 8) = puVar1 + 3;
    return;
  }
  if (*(char *)(iVar2 + 0xb88) == '\x04') {
    *param1 = *(undefined1 (*) [16])(iVar2 + 0xb88);
    *(undefined4 *)param1[1] = *(undefined4 *)(iVar2 + 0xb98);
    iVar3 = *(int *)(iVar2 + 0xb9c);
    *(int *)(param1[1] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar2 + 0xba0);
    iVar3 = *(int *)(iVar2 + 0xba4);
    *(int *)(param1[1] + 0xc) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)(iVar2 + 0xba8);
    iVar2 = *(int *)(iVar2 + 0xbac);
    *(int *)(param1[2] + 4) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      return;
    }
  }
  else {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar1;
    *(undefined4 **)(param1[1] + 8) = puVar1 + 3;
  }
  return;
}



/* F12503   WASM index 12503  Address 0x80e46370 */

void unnamed_function_12503(int *param1,int param2)

{
  int param1_00;
  
  if (*(char *)(param2 + 0x18) == '\0') {
    param1_00 = *param1;
    *(int *)(param1_00 + 0x50) = param1[1];
    unnamed_function_12499(param1_00);
  }
  return;
}



/* F12504   WASM index 12504  Address 0x80e46391 */

/* WARNING: Removing unreachable block (ram,0x80e46406) */
/* WARNING: Removing unreachable block (ram,0x80e4641f) */

void unnamed_function_12504(undefined4 *param1,uint param2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *param1_00;
  int *piVar5;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined8 uStack_20;
  undefined2 uStack_18;
  short sStack_16;
  undefined8 uStack_10;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  param1_00 = (undefined4 *)*param1;
  uStack_40._0_4_ = CONCAT13(5,(undefined3)uStack_40);
  uStack_43 = 0;
  uStack_48 = uRam00145ee4;
  uStack_44 = uRam00145ee8;
  uStack_6 = 0xa00;
  uStack_10 = uRam00133d58;
  uStack_8 = uRam00133d60;
  uVar3 = unnamed_function_12431(&uStack_48,&uStack_10);
  if (uVar3 != param2) {
    uStack_6 = CONCAT11(5,(undefined1)uStack_6);
    uVar1 = uStack_10 >> 0x28;
    uStack_10._0_5_ = CONCAT14(uRam00145ee8,uRam00145ee4);
    uStack_10 = CONCAT35((int3)uVar1,(undefined5)uStack_10) & 0xffff00ffffffffff;
    sStack_16 = 0xa00;
    uStack_20 = uRam00133d58;
    uStack_18 = uRam00133d60;
    uStack_38 = 0;
    uStack_40 = (double)param2;
    uStack_48 = CONCAT31(uStack_48._1_3_,1);
    _auStack_30 = ZEXT216(0);
    unnamed_function_12432(&uStack_10,&uStack_20,&uStack_48);
    piVar5 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar2 = auStack_30._4_4_;
    if (((int *)auStack_30._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar5 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (sStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    if (uStack_6 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uStack_40._0_4_ = CONCAT13(5,(undefined3)uStack_40);
    uStack_43 = 0;
    uStack_48 = uRam0014594d;
    uStack_44 = uRam00145951;
    iVar4 = unnamed_function_12529(&uStack_48);
    if (uStack_40._3_1_ < '\0') {
      unnamed_function_14769(uStack_48);
    }
    if (iVar4 != 0) {
      uStack_40 = 4.054251206292054e-308;
      uStack_10 = CONCAT71(uStack_10._1_7_,(char)param2);
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)param2);
      unnamed_function_10567(&uStack_48);
      if (*(uint *)(uStack_40._4_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uStack_40._4_4_ + 4) * 4))(uStack_48);
      }
    }
    piVar5 = (int *)*param1_00;
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    unnamed_function_12518(param1_00);
  }
  return;
}



/* F12505   WASM index 12505  Address 0x80e466a4 */

void unnamed_function_12505(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 param1_00;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  param1_00 = *param1;
  auStack_30[3] = 5;
  uStack_33 = 0;
  uStack_38 = uRam0014594d;
  uStack_34 = uRam00145951;
  iVar3 = unnamed_function_12529(&uStack_38);
  if (auStack_30[3] < '\0') {
    unnamed_function_14769(uStack_38);
  }
  if (iVar3 != 0) {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][7] = 0;
    auVar1[0xf] = uRam00130d23;
    auVar1._0_15_ = auRam00130d14;
    *pauStack_c = auVar1;
    *(ulonglong *)(*pauStack_c + 0xf) = CONCAT71(uRam00130d24,uRam00130d23);
    lStack_8 = -0x7fffffdfffffffe9;
    _auStack_20 = ZEXT816(0);
    auStack_30 = ZEXT816(0);
    uStack_38 = CONCAT31(uStack_38._1_3_,4);
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_1c._0_4_ = puVar4;
    auStack_20 = (undefined1  [4])(puVar4 + 3);
    unnamed_function_12525(&pauStack_c,&uStack_38);
    uVar2 = auStack_1c._8_4_;
    if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_1c._0_4_;
    if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_30._12_4_;
    if (((int *)auStack_30._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
    unnamed_function_12516(param1_00);
  }
  unnamed_function_11889();
  return;
}



/* F12506   WASM index 12506  Address 0x80e468f0 */

void unnamed_function_12506
               (undefined1 (*param1) [16],int param2,undefined4 param3,undefined1 (*param4) [16],
               undefined4 param5)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  uVar4 = *(undefined4 *)(param2 + 4);
  uVar2 = unnamed_function_12485();
  unnamed_function_12410(auStack_8,uVar4,param3,param4,uVar2);
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  param1[4][0] = 0;
  *(undefined1 (*) [16])(param1[4] + 8) = ZEXT816(0);
  *(undefined4 *)(param1[5] + 8) = 0;
  auStack_60._0_8_ = SUB168(*param4,0) + 4.0;
  auStack_60._8_8_ = SUB168(*param4,8) + 4.0;
  auStack_50._0_8_ = SUB168(param4[1],0) + -8.0;
  auStack_50._8_8_ = SUB168(param4[1],8) + -8.0;
  unnamed_function_12428(auStack_40,*(undefined4 *)(param2 + 4),param3,auStack_60);
  *param1 = auStack_40;
  auVar1._8_8_ = uStack_28;
  auVar1._0_8_ = dStack_30;
  param1[1] = auVar1;
  param1[2] = auStack_20;
  *(undefined4 *)param1[3] = uStack_10;
  uVar4 = *(undefined4 *)(param2 + 4);
  uStack_28 = 0x4044000000000000;
  dStack_30 = *(double *)param4[1] + -16.0;
  auStack_40._0_8_ = SUB168(*param4,0) + 8.0;
  auStack_40._8_8_ = SUB168(*param4,8) + 30.0;
  puVar3 = (undefined8 *)export::_Znwm(0x40);
  *(undefined1 *)((int)puVar3 + 0x39) = 0;
  *puVar3 = uRam00168f31;
  *(undefined1 (*) [16])(puVar3 + 1) = auRam00168f39;
  *(undefined1 (*) [16])(puVar3 + 3) = auRam00168f49;
  *(undefined1 (*) [16])(puVar3 + 5) = auRam00168f59;
  *(undefined1 *)(puVar3 + 7) = uRam00168f69;
  auStack_60._0_12_ = ZEXT812(0x8000004000000039) << 0x20;
  auStack_60._0_4_ = puVar3;
  uVar2 = unnamed_function_12479();
  unnamed_function_12414(&uStack_68,uVar4,param3,auStack_40,auStack_60,uVar2);
  *(undefined8 *)(param1[3] + 8) = uStack_68;
  uStack_68 = 0;
  if (auStack_60[0xb] < '\0') {
    unnamed_function_14769(auStack_60._0_4_);
  }
  param1[4][0] = (undefined1)param5;
  *(double *)(param1[4] + 8) = *(double *)param4[1] + -30.0;
  return;
}



/* F12507   WASM index 12507  Address 0x80e46b39 */

void unnamed_function_12507(int *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[1] != 0) {
      iVar2 = param1[1] << 4;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -4);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = *(int **)(iVar2 + iVar1 + -0xc);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
      iVar2 = *param1;
    }
    param1[1] = iVar1 - iVar2 >> 4;
    unnamed_function_14769(iVar2);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
  }
  return;
}



/* F12508   WASM index 12508  Address 0x80e46c4a */

void unnamed_function_12508(int *param1)

{
  undefined4 param2;
  double dVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *apiStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  piVar2 = (int *)*param1;
  if ((char)piVar2[2] == '\0') {
    unnamed_function_11889();
    *(undefined1 *)(piVar2 + 2) = 1;
    dVar1 = import::h::now();
    piVar2[10] = 0;
    piVar2[0xb] = 0;
    *(double *)(piVar2 + 4) = dVar1;
    param2 = unnamed_function_12467();
    unnamed_function_12405(piVar2 + 0x2a,param2);
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xe) = 0;
    *puStack_c = CONCAT26(uRam0016a707,uRam0016a701);
    *(ulonglong *)((int)puStack_c + 6) = CONCAT62(uRam0016a709,uRam0016a707);
    lStack_8 = -0x7fffffeffffffff2;
    unnamed_function_12404(piVar2 + 0x2a,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    iVar3 = *(int *)(*piVar2 + 8);
    piVar4 = *(int **)(*piVar2 + 0xc);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = piVar4[2] + 2;
    }
    iStack_10 = 0x1d2788;
    uStack_14 = 0x3318;
    apiStack_1c[0] = (int *)export::_Znwm(0xc);
    apiStack_1c[0][2] = (int)piVar4;
    apiStack_1c[0][1] = iVar3;
    *apiStack_1c[0] = (int)piVar2;
    iVar3 = unnamed_function_6984(apiStack_1c,5000.0);
    piVar2[0xc] = iVar3;
    if (*(uint *)(iStack_10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(apiStack_1c[0]);
    }
    if ((piVar4 != (int *)0x0) &&
       ((iVar3 = piVar4[2], iVar3 == 0 || (piVar4[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F12509   WASM index 12509  Address 0x80e46daf */

void unnamed_function_12509(undefined4 *param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 (*pauStack_40) [16];
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined1 (*pauStack_18) [16];
  longlong lStack_14;
  undefined1 (*pauStack_c) [16];
  undefined8 uStack_8;
  
  puVar5 = (undefined4 *)*param1;
  uStack_38._0_4_ = CONCAT13(5,(undefined3)uStack_38);
  pauStack_40 = pauRam00145ee4;
  uStack_3c = uRam00145ee8;
  uStack_3b = 0;
  pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c[1][0] = 0;
  *pauStack_c = auRam00143511;
  uStack_8 = -0x7fffffdffffffff0;
  uVar3 = unnamed_function_12431(&pauStack_40,&pauStack_c);
  if ((longlong)uStack_8 < 0) {
    unnamed_function_14769(pauStack_c);
  }
  if (uStack_38._3_1_ < '\0') {
    unnamed_function_14769(pauStack_40);
  }
  if (uVar3 != param2) {
    uStack_8 = CONCAT17(5,(undefined7)uStack_8);
    pauStack_c = pauRam00145ee4;
    uStack_8 = CONCAT71((int7)(uStack_8 >> 8),uRam00145ee8) & 0xffffffffffff00ff;
    pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_18[1][0] = 0;
    *pauStack_18 = auRam00143511;
    lStack_14 = -0x7fffffdffffffff0;
    uStack_30 = 0;
    uStack_38 = (double)param2;
    pauStack_40 = (undefined1 (*) [16])CONCAT31(pauStack_40._1_3_,1);
    _auStack_28 = ZEXT816(0);
    unnamed_function_12432(&pauStack_c,&pauStack_18,&pauStack_40);
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
    if (lStack_14 < 0) {
      unnamed_function_14769(pauStack_18);
    }
    if ((longlong)uStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
    uStack_38._0_4_ = CONCAT13(5,(undefined3)uStack_38);
    uStack_3b = 0;
    pauStack_40 = pauRam0014594d;
    uStack_3c = uRam00145951;
    iVar4 = unnamed_function_12529(&pauStack_40);
    if (uStack_38._3_1_ < '\0') {
      unnamed_function_14769(pauStack_40);
    }
    if (iVar4 != 0) {
      uStack_38 = 4.0544549178879874e-308;
      unnamed_function_10567(&pauStack_40);
      if (*(uint *)(uStack_38._4_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uStack_38._4_4_ + 4) * 4))(pauStack_40);
      }
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)*puVar5 + 8) * 4))((int *)*puVar5);
  }
  return;
}



/* F12510   WASM index 12510  Address 0x80e470c1 */

void unnamed_function_12510(undefined4 *param1,double param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined1 (*pauStack_18) [16];
  longlong lStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  puVar4 = (undefined4 *)*param1;
  cStack_1 = '\x05';
  uStack_c = uRam00145ee4;
  uStack_8 = uRam00145ee8;
  uStack_7 = 0;
  pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_18[1][0] = 0;
  *pauStack_18 = auRam00143500;
  lStack_14 = -0x7fffffdffffffff0;
  uStack_30 = 0;
  uStack_40 = CONCAT31(uStack_40._1_3_,2);
  _auStack_28 = ZEXT816(0);
  uStack_38 = param2;
  unnamed_function_12432(&uStack_c,&pauStack_18,&uStack_40);
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (lStack_14 < 0) {
    unnamed_function_14769(pauStack_18);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uStack_38._0_4_ = CONCAT13(5,(undefined3)uStack_38);
  uStack_3b = 0;
  uStack_40 = uRam0014594d;
  uStack_3c = uRam00145951;
  iVar3 = unnamed_function_12529(&uStack_40);
  if (uStack_38._3_1_ < '\0') {
    unnamed_function_14769(uStack_40);
  }
  if (iVar3 != 0) {
    uStack_38 = 4.054522821753299e-308;
    unnamed_function_10567(&uStack_40);
    if (*(uint *)(uStack_38._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_38._4_4_ + 4) * 4))(uStack_40);
    }
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)*puVar4 + 8) * 4))((int *)*puVar4);
  return;
}



/* F12511   WASM index 12511  Address 0x80e47332 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12511(int param1,int param2,undefined4 param3,int param4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 (*param2_00) [16];
  int *param2_01;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 param2_02;
  uint uVar8;
  double param2_03;
  uint uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  int *apiStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 **ppuStack_48;
  undefined8 *puStack_44;
  double dStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined8 *puStack_4;
  
  param2_01 = (int *)(param2 + 0x50);
  piVar4 = *(int **)(param2 + 0x50);
  piVar5 = piVar4;
  if (*(int *)(param2 + 0x54) != 0) {
    iVar3 = *(int *)(param2 + 0x54) << 4;
    do {
      unnamed_function_12912(**(undefined4 **)*piVar4,(undefined4 *)*piVar4 + 1);
      piVar4 = piVar4 + 4;
      iVar3 = iVar3 + -0x10;
    } while (iVar3 != 0);
    piVar4 = *(int **)(param2 + 0x50);
    piVar5 = piVar4;
    if (*(int *)(param2 + 0x54) != 0) {
      iVar3 = *(int *)(param2 + 0x54) << 4;
      do {
        piVar5 = *(int **)((int)piVar4 + iVar3 + -4);
        if ((piVar5 != (int *)0x0) && (iVar12 = piVar5[1], piVar5[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar12 = piVar5[2];
          if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = *(int **)((int)piVar4 + iVar3 + -0xc);
        if ((piVar5 != (int *)0x0) && (iVar12 = piVar5[1], piVar5[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar12 = piVar5[2];
          if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        iVar3 = iVar3 + -0x10;
      } while (iVar3 != 0);
      piVar5 = (int *)*param2_01;
    }
  }
  *(int *)(param2 + 0x54) = (int)piVar4 - (int)piVar5 >> 4;
  uVar6 = *(undefined4 *)(param2 + 0x38);
  iVar3 = unnamed_function_7011(param3);
  unnamed_function_12399(uVar6,(uint)(iVar3 != 0));
  param2_00 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_00[1][0] = 0;
  *param2_00 = auRam0016b588;
  iVar3 = export::_Znwm(0xc);
  uStack_8 = 1;
  iStack_10 = iVar3;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar3,param2_00,0x10);
  uStack_c = ((iVar3 - iStack_10) + 0xc) / 0xc;
  unnamed_function_14769(param2_00);
  iVar3 = unnamed_function_7011(param3);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      uVar6 = unnamed_function_7012(param3,uVar8);
      uStack_14 = 5;
      uStack_18 = 0x13c24a;
      uStack_60 = 0x50013c24a;
      uVar6 = unnamed_function_7014(uVar6,&uStack_60);
      unnamed_function_5761(&uStack_28,uVar6);
      puStack_4 = (undefined8 *)(iStack_10 + uStack_c * 0xc);
      dStack_40._0_4_ = &iStack_10;
      ppuStack_48 = &puStack_4;
      puStack_44 = &uStack_28;
      if (uStack_c == uStack_8) {
        unnamed_function_378(&ppuStack_48);
        puVar7 = puStack_4;
      }
      else {
        *(int *)(puStack_4 + 1) = iStack_20;
        *puStack_4 = uStack_28;
        uStack_28 = 0;
        iStack_20 = 0;
        puVar7 = (undefined8 *)((int)puStack_4 + 0xc);
      }
      uStack_c = ((int)puVar7 - iStack_10) / 0xc;
      if (iStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
      uVar9 = unnamed_function_7011(param3);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar9);
  }
  puVar7 = puRam0013c118;
  uVar2 = uRam0013c110;
  if (uStack_c == 0) {
    param2_03 = 0.0;
  }
  else {
    iVar3 = 0;
    uVar8 = 0;
    do {
      iVar12 = iStack_10;
      uVar1 = *(undefined1 *)(param2 + 0x40);
      param2_02 = *(undefined4 *)(param1 + 4);
      iVar13 = *(int *)(param2 + 8);
      uStack_30 = 0x4036000000000000;
      dStack_40 = (double)uVar8 * 24.0;
      ppuStack_48 = (undefined8 **)0x0;
      puStack_44 = (undefined8 *)0x0;
      uStack_38 = *(undefined8 *)(param2 + 0x48);
      uVar6 = unnamed_function_12465();
      iStack_4c = 0x1d2778;
      uStack_50 = 0x3317;
      apiStack_58[0] = (int *)export::_Znwm(0xc);
      *(undefined1 *)(apiStack_58[0] + 2) = uVar1;
      apiStack_58[0][1] = uVar8 - 1;
      *apiStack_58[0] = param1;
      unnamed_function_12412
                (&uStack_28,param2_02,iVar13 + 4,&ppuStack_48,iVar3 + iVar12,uVar6,apiStack_58);
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(apiStack_58[0]);
      }
      uVar6 = (undefined4)uStack_28;
      ppuStack_48 = (undefined8 **)export::_Znwm(0x10);
      *(undefined1 *)(ppuStack_48 + 3) = 0;
      *(undefined8 *)ppuStack_48 = uVar2;
      ppuStack_48[2] = puVar7;
      puStack_44 = (undefined8 *)0xc;
      dStack_40._0_4_ = (int *)0x80000010;
      unnamed_function_12402(uVar6,&ppuStack_48,(uint)(param4 == uVar8 - 1));
      if ((int)dStack_40._0_4_ < 0) {
        unnamed_function_14769(ppuStack_48);
      }
      puStack_4 = (undefined8 *)(*(int *)(param2 + 0x50) + *(int *)(param2 + 0x54) * 0x10);
      puStack_44 = &uStack_28;
      ppuStack_48 = &puStack_4;
      dStack_40._0_4_ = param2_01;
      if (*(int *)(param2 + 0x54) == *(int *)(param2 + 0x58)) {
        iVar12 = *(int *)(param2 + 0x54);
        uVar9 = iVar12 + 1;
        if (0xfffffff < uVar9) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar14 = *(uint *)(param2 + 0x58) << 1;
        if (uVar14 <= uVar9) {
          uVar14 = uVar9;
        }
        uVar9 = 0xfffffff;
        if (*(uint *)(param2 + 0x58) < 0x7ffffff) {
          uVar9 = uVar14;
        }
        if (0xfffffff < uVar9) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iStack_70 = export::_Znwm(uVar9 << 4);
        puVar10 = (undefined4 *)(iStack_70 + iVar12 * 0x10);
        *puVar10 = (undefined4)uStack_28;
        puVar10[1] = uStack_28._4_4_;
        if (uStack_28._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_28._4_4_ + 4) = *(int *)((int)uStack_28._4_4_ + 4) + 1;
        }
        puVar10[2] = iStack_20;
        puVar10[3] = piStack_1c;
        if (piStack_1c != (int *)0x0) {
          piStack_1c[1] = piStack_1c[1] + 1;
        }
        uStack_68 = 1;
        puStack_6c = puVar10;
        uStack_64 = uVar9;
        unnamed_function_771(&iStack_70,param2_01,param2 + 0x54,param2 + 0x58);
        unnamed_function_772(&iStack_70);
        *ppuStack_48 = (undefined8 *)(puVar10 + 4);
        puVar11 = puStack_4;
      }
      else {
        *(undefined4 *)puStack_4 = (undefined4)uStack_28;
        *(int **)((int)puStack_4 + 4) = uStack_28._4_4_;
        if (uStack_28._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_28._4_4_ + 4) = *(int *)((int)uStack_28._4_4_ + 4) + 1;
        }
        *(int *)(puStack_4 + 1) = iStack_20;
        *(int **)((int)puStack_4 + 0xc) = piStack_1c;
        if (piStack_1c != (int *)0x0) {
          piStack_1c[1] = piStack_1c[1] + 1;
        }
        puVar11 = puStack_4 + 2;
      }
      piVar5 = piStack_1c;
      *(int *)(param2 + 0x54) = (int)puVar11 - *(int *)(param2 + 0x50) >> 4;
      if ((piStack_1c != (int *)0x0) &&
         (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar3 = iVar3 + 0xc;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uStack_c);
    param2_03 = (double)uStack_c * 24.0;
  }
  unnamed_function_12417(param2,param2_03);
  iVar3 = iStack_10;
  if (iStack_10 != 0) {
    if (uStack_c != 0) {
      iVar12 = uStack_c * 0xc;
      do {
        iVar13 = iVar3 + iVar12;
        if (*(char *)(iVar13 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar13 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
    }
    uStack_c = (iVar3 - iStack_10) / 0xc;
    unnamed_function_14769(iStack_10);
  }
  return;
}



/* F12512   WASM index 12512  Address 0x80e47a34 */

void unnamed_function_12512(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 param1_00;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  char cStack_2d;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puVar4 = (undefined4 *)*param1;
  param1_00 = *puVar4;
  cStack_2d = '\x05';
  uStack_33 = 0;
  uStack_38 = uRam0014594d;
  uStack_34 = uRam00145951;
  iVar3 = unnamed_function_12529(&uStack_38);
  if (cStack_2d < '\0') {
    unnamed_function_14769(uStack_38);
  }
  if (iVar3 != 0) {
    if (*(char *)(puVar4 + 2) == '\x01') {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xf) = 0;
      *puStack_c = CONCAT17(uRam00147e78,uRam00147e71);
      *(ulonglong *)((int)puStack_c + 7) = CONCAT71(uRam00147e79,uRam00147e78);
      lStack_8 = -0x7fffffeffffffff1;
      uStack_3c = 1;
      auStack_68[0] = 2;
      uStack_58 = 0;
      _auStack_50 = ZEXT816(0);
      puStack_40 = auStack_68;
      uStack_78 = CONCAT44(1,puStack_40);
      dStack_60 = (double)(int)puVar4[1];
      unnamed_function_5755(&uStack_38,&uStack_78);
      unnamed_function_12525(&puStack_c,&uStack_38);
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
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
    else {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xf) = 0;
      *puStack_c = CONCAT17(uRam001309b0,uRam001309a9);
      *(ulonglong *)((int)puStack_c + 7) = CONCAT71(uRam001309b1,uRam001309b0);
      lStack_8 = -0x7fffffeffffffff1;
      uStack_3c = 1;
      auStack_68[0] = 2;
      uStack_58 = 0;
      _auStack_50 = ZEXT816(0);
      puStack_40 = auStack_68;
      uStack_70 = CONCAT44(1,puStack_40);
      dStack_60 = (double)(int)puVar4[1];
      unnamed_function_5755(&uStack_38,&uStack_70);
      unnamed_function_12525(&puStack_c,&uStack_38);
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
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
    unnamed_function_11889();
    unnamed_function_12518(param1_00);
  }
  return;
}



/* F12513   WASM index 12513  Address 0x80e4803a */

void unnamed_function_12513(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    unnamed_function_12514(iVar1);
  }
  return;
}



/* F12514   WASM index 12514  Address 0x80e4806d */

void unnamed_function_12514(int param1)

{
  undefined4 param2;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x30));
    *(undefined4 *)(param1 + 0x30) = 0;
  }
  *(undefined1 *)(param1 + 8) = 0;
  param2 = unnamed_function_12465();
  unnamed_function_12405(param1 + 0xa8,param2);
  cStack_1 = '\x06';
  uStack_c = uRam00153ad9;
  uStack_8 = uRam00153add;
  uStack_6 = 0;
  unnamed_function_12404(param1 + 0xa8,&uStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  unnamed_function_12515(param1);
  return;
}



/* F12515   WASM index 12515  Address 0x80e480fe */

void unnamed_function_12515(int param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  double dVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [16];
  undefined1 (*pauStack_44) [16];
  longlong lStack_40;
  undefined8 *puStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined2 uStack_32;
  undefined4 uStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  uint auStack_c [2];
  char cStack_1;
  
  dVar8 = import::h::now();
  uVar9 = *(undefined4 *)(param1 + 0x70);
  if (dVar8 < *(double *)(param1 + 0x28)) {
    iVar12 = (int)*(char *)(param1 + 0x23);
    iVar6 = *(int *)(param1 + 0x1c);
    if (-1 < iVar12) {
      iVar6 = iVar12;
    }
    uVar10 = iVar6 + 1;
    if (0x7fffffee < uVar10) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = *(int *)(param1 + 0x18);
    if (uVar10 < 0xb) {
      auStack_68[3] = (char)uVar10;
      puVar5 = &uStack_70;
    }
    else {
      puVar5 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      auStack_68._0_4_ = (uVar10 & 0x7ffffff0) + 0x80000010;
      uStack_70 = CONCAT44(uVar10,puVar5);
    }
    if (iVar6 != 0) {
      if (-1 < iVar12) {
        iVar11 = param1 + 0x18;
      }
      memory_copy(0,0,iVar6,iVar11,puVar5);
    }
    *(undefined2 *)((int)puVar5 + iVar6) = 0x20;
    uVar3 = auStack_68._0_4_;
    iVar6 = (auStack_68._0_4_ & 0x7fffffff) - 1;
    iVar12 = (int)auStack_68[3];
    if (-1 < iVar12) {
      iVar6 = 10;
    }
    iVar11 = uStack_70._4_4_;
    if (-1 < iVar12) {
      iVar11 = iVar12;
    }
    if ((uint)(iVar6 - iVar11) < 0xd) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_70,iVar6,(iVar11 - iVar6) + 0xd,iVar11,iVar11,0,0xd,0x1448a3);
    }
    else {
      puVar5 = (undefined8 *)uStack_70;
      if (-1 < iVar12) {
        puVar5 = &uStack_70;
      }
      *(ulonglong *)((int)puVar5 + iVar11 + 5) = CONCAT53(uRam001448ab,uRam001448a8);
      *(ulonglong *)((int)puVar5 + iVar11) = CONCAT35(uRam001448a8,uRam001448a3);
      iVar11 = iVar11 + 0xd;
      if ((int)uVar3 < 0) {
        uStack_70 = CONCAT44(iVar11,(undefined8 *)uStack_70);
      }
      else {
        auStack_68._0_4_ = CONCAT13((char)iVar11,auStack_68._0_3_) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar5) = 0;
    }
    uStack_30 = auStack_68._0_4_;
    puStack_38 = (undefined8 *)uStack_70;
    uStack_34 = (undefined1)((ulonglong)uStack_70 >> 0x20);
    uStack_33 = (undefined1)((ulonglong)uStack_70 >> 0x28);
    uStack_32 = (undefined2)((ulonglong)uStack_70 >> 0x30);
    uStack_70 = 0;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = stack0xffffff9c;
    _auStack_68 = auVar2 << 0x20;
    unnamed_function_12400(uVar9,&puStack_38);
    if ((int)uStack_30 < 0) {
      unnamed_function_14769(puStack_38);
    }
    if (auStack_68[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
    uVar9 = *(undefined4 *)(param1 + 0x70);
    puStack_38 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_38 + 0xe) = 0;
    *puStack_38 = CONCAT26(uRam0016c5a5,uRam0016c59f);
    *(ulonglong *)((int)puStack_38 + 6) = CONCAT62(uRam0016c5a7,uRam0016c5a5);
    uStack_34 = 0xe;
    uStack_33 = 0;
    uStack_32 = 0;
    uStack_30 = -0x7ffffff0;
    unnamed_function_12401(uVar9,&puStack_38);
    if ((int)uStack_30 < 0) {
      unnamed_function_14769(puStack_38);
    }
  }
  else {
    puStack_38 = (undefined8 *)((uint)puStack_38 & 0xffffff00);
    uStack_30 = uStack_30 & 0xffffff;
    unnamed_function_12401(uVar9,&puStack_38);
    if ((int)uStack_30 < 0) {
      unnamed_function_14769(puStack_38);
    }
    uVar9 = *(undefined4 *)(param1 + 0x70);
    uStack_30._3_1_ = '\x05';
    uStack_33 = 0;
    puStack_38 = puRam0014594d;
    uStack_34 = uRam00145951;
    iVar6 = unnamed_function_12529(&puStack_38);
    if (uStack_30._3_1_ < '\0') {
      unnamed_function_14769(puStack_38);
    }
    if (iVar6 == 0) {
      auStack_c[0] = auStack_c[0] & 0xffffff00;
      cStack_1 = '\0';
    }
    else {
      pauStack_44 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_44[1][7] = 0;
      auVar1[0xf] = uRam00143a11;
      auVar1._0_15_ = auRam00143a02;
      *pauStack_44 = auVar1;
      *(ulonglong *)(*pauStack_44 + 0xf) = CONCAT71(uRam00143a12,uRam00143a11);
      lStack_40 = -0x7fffffdfffffffe9;
      _auStack_58 = ZEXT816(0);
      _auStack_68 = ZEXT816(0);
      uStack_70 = CONCAT71(uStack_70._1_7_,4);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_54._0_4_ = puVar7;
      auStack_58 = (undefined1  [4])(puVar7 + 3);
      unnamed_function_12527(&puStack_38,&pauStack_44,&uStack_70);
      unnamed_function_5761(auStack_c,&puStack_38);
    }
    unnamed_function_12400(uVar9,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (iVar6 != 0) {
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
      if ((piStack_24 != (int *)0x0) &&
         (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar6 = piStack_24[2];
        if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      uVar9 = auStack_54._8_4_;
      if (((int *)auStack_54._8_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(auStack_54._8_4_);
        iVar6 = *(int *)(uVar9 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      uVar9 = auStack_54._0_4_;
      if (((int *)auStack_54._0_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(auStack_54._0_4_);
        iVar6 = *(int *)(uVar9 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar4 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (lStack_40 < 0) {
        unnamed_function_14769(pauStack_44);
      }
    }
  }
  return;
}



/* F12516   WASM index 12516  Address 0x80e486e9 */

void unnamed_function_12516(int *param1)

{
  undefined4 ****param8;
  uint uVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  undefined8 *puStack_84;
  longlong lStack_80;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined4 ***pppuStack_50;
  uint uStack_4c;
  char cStack_45;
  undefined8 *puStack_44;
  longlong lStack_40;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar5 = param1[99];
  param1[99] = 0xf;
  if (iVar5 < 1) {
    puStack_44 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_44 + 0xe) = 0;
    *puStack_44 = CONCAT26(uRam00135afd,uRam00135af7);
    *(ulonglong *)((int)puStack_44 + 6) = CONCAT62(uRam00135aff,uRam00135afd);
    lStack_40 = -0x7fffffeffffffff2;
    unnamed_function_12528(auStack_38,&puStack_44);
    unnamed_function_7024(&uStack_10,auStack_38);
    puStack_84 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_84 + 0xe) = 0;
    *puStack_84 = CONCAT26(uRam00135a29,uRam00135a23);
    *(ulonglong *)((int)puStack_84 + 6) = CONCAT62(uRam00135a2b,uRam00135a29);
    lStack_80 = -0x7fffffeffffffff2;
    unnamed_function_12528(auStack_78,&puStack_84);
    unnamed_function_7024(&pppuStack_50,auStack_78);
    param8 = (undefined4 ****)pppuStack_50;
    if (-1 < cStack_45) {
      uStack_4c = (int)cStack_45;
      param8 = &pppuStack_50;
    }
    iVar5 = (uStack_8 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_8._3_1_;
    if (-1 < iVar9) {
      iVar5 = 10;
    }
    iVar6 = uStack_10._4_4_;
    if (-1 < iVar9) {
      iVar6 = iVar9;
    }
    if ((uint)(iVar5 - iVar6) < uStack_4c) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar5,(uStack_4c + iVar6) - iVar5,iVar6,iVar6,0,uStack_4c,param8);
    }
    else if (uStack_4c != 0) {
      puVar2 = (undefined8 *)uStack_10;
      if (-1 < iVar9) {
        puVar2 = &uStack_10;
      }
      if (uStack_4c != 0) {
        memory_copy(0,0,uStack_4c,param8,iVar6 + (int)puVar2);
      }
      iVar6 = uStack_4c + iVar6;
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(iVar6,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)iVar6,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar2) = 0;
    }
    uVar1 = uStack_8;
    iVar9 = uStack_10._4_4_;
    iVar5 = (int)(undefined8 *)uStack_10;
    uStack_10 = 0;
    uStack_8 = 0;
    if (*(char *)((int)param1 + 0x18b) < '\0') {
      unnamed_function_14769(param1[0x60]);
    }
    param1[0x62] = uVar1;
    param1[0x61] = iVar9;
    param1[0x60] = iVar5;
    if (cStack_45 < '\0') {
      unnamed_function_14769(pppuStack_50);
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piStack_54[2];
      if ((iVar5 == 0) || (piStack_54[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar5 = piStack_5c[2];
      if ((iVar5 == 0) || (piStack_5c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar5 = piStack_64[2];
      if ((iVar5 == 0) || (piStack_64[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if (lStack_80 < 0) {
      unnamed_function_14769(puStack_84);
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piStack_24[2];
      if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if (lStack_40 < 0) {
      unnamed_function_14769(puStack_44);
    }
    iVar5 = *(int *)(*param1 + 8);
    piVar7 = *(int **)(*param1 + 0xc);
    if (piVar7 == (int *)0x0) {
      puVar2 = (undefined8 *)export::_Znwm(0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x1743cc;
      *(undefined4 *)(puVar2 + 1) = 0x8a4;
    }
    else {
      piVar7[2] = piVar7[2] + 1;
      puVar2 = (undefined8 *)export::_Znwm(0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x1743cc;
      *(undefined4 *)(puVar2 + 1) = 0x8a4;
      piVar7[2] = piVar7[2] + 1;
    }
    piVar3 = (int *)export::_Znwm(0x10);
    *(int **)puVar2 = piVar3;
    piVar3[3] = (int)puVar2;
    piVar3[2] = (int)piVar7;
    piVar3[1] = iVar5;
    *piVar3 = (int)param1;
    *(undefined4 *)((int)puVar2 + 0xc) = 0x1d27d8;
    *(undefined4 *)(puVar2 + 1) = 0x3319;
    iStack_8c = 0x1d27d8;
    uStack_90 = 0x3319;
    uVar8 = *puVar2;
    uStack_98 = uVar8;
    puVar4 = (undefined8 *)export::_Znwm(0x10);
    puVar2 = (undefined8 *)uVar8;
    *puVar4 = *puVar2;
    iVar5 = *(int *)(puVar2 + 1);
    *(int *)(puVar4 + 1) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
    }
    *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)((int)puVar2 + 0xc);
    uStack_98 = CONCAT44(uStack_98._4_4_,puVar4);
    unnamed_function_6984(&uStack_98,200.0);
    if (*(uint *)(iStack_8c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))((undefined4)uStack_98);
    }
    if ((piVar7 != (int *)0x0) &&
       ((iVar5 = piVar7[2], iVar5 == 0 || (piVar7[2] = iVar5 + -1, iVar5 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F12517   WASM index 12517  Address 0x80e48cbe */

void unnamed_function_12517(int *param1)

{
  undefined4 *******param8;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int param1_00;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 *param2;
  int iVar9;
  int iVar10;
  undefined8 *puStack_94;
  longlong lStack_90;
  undefined1 auStack_88 [20];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  undefined4 ******ppppppuStack_60;
  uint uStack_5c;
  char cStack_55;
  undefined8 *puStack_54;
  longlong lStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint *puStack_3c;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar3 = (int *)*param1;
  if ((piVar3[2] == 0) || (*(int *)(piVar3[2] + 4) == -1)) {
    puVar4 = (undefined4 *)piVar3[3];
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    if (*(uint *)(puVar4[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(puVar4[3] + 4) * 4))(*puVar4);
    }
    unnamed_function_14769(puVar4);
    return;
  }
  param1_00 = *piVar3;
  puStack_54 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_54 + 0xe) = 0;
  *puStack_54 = CONCAT26(uRam00135afd,uRam00135af7);
  *(ulonglong *)((int)puStack_54 + 6) = CONCAT62(uRam00135aff,uRam00135afd);
  lStack_50 = -0x7fffffeffffffff2;
  unnamed_function_12528(&uStack_48,&puStack_54);
  unnamed_function_7024(&uStack_20,&uStack_48);
  puStack_94 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_94 + 0xe) = 0;
  *puStack_94 = CONCAT26(uRam00135a29,uRam00135a23);
  *(ulonglong *)((int)puStack_94 + 6) = CONCAT62(uRam00135a2b,uRam00135a29);
  lStack_90 = -0x7fffffeffffffff2;
  unnamed_function_12528(auStack_88,&puStack_94);
  unnamed_function_7024(&ppppppuStack_60,auStack_88);
  param8 = (undefined4 *******)ppppppuStack_60;
  if (-1 < cStack_55) {
    uStack_5c = (int)cStack_55;
    param8 = &ppppppuStack_60;
  }
  iVar7 = (uStack_18 & 0x7fffffff) - 1;
  iVar10 = (int)uStack_18._3_1_;
  if (-1 < iVar10) {
    iVar7 = 10;
  }
  iVar8 = uStack_20._4_4_;
  if (-1 < iVar10) {
    iVar8 = iVar10;
  }
  if ((uint)(iVar7 - iVar8) < uStack_5c) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar7,(uStack_5c + iVar8) - iVar7,iVar8,iVar8,0,uStack_5c,param8);
  }
  else if (uStack_5c != 0) {
    puVar5 = (undefined8 *)uStack_20;
    if (-1 < iVar10) {
      puVar5 = &uStack_20;
    }
    if (uStack_5c != 0) {
      memory_copy(0,0,uStack_5c,param8,iVar8 + (int)puVar5);
    }
    iVar8 = uStack_5c + iVar8;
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
  if (cStack_55 < '\0') {
    unnamed_function_14769(ppppppuStack_60);
  }
  if ((piStack_64 != (int *)0x0) && (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar7 = piStack_64[2];
    if ((iVar7 == 0) || (piStack_64[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar7 = piStack_6c[2];
    if ((iVar7 == 0) || (piStack_6c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  if ((piStack_74 != (int *)0x0) && (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar7 = piStack_74[2];
    if ((iVar7 == 0) || (piStack_74[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
    }
  }
  if (lStack_90 < 0) {
    unnamed_function_14769(puStack_94);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piStack_24[2];
    if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar7 = piStack_2c[2];
    if ((iVar7 == 0) || (piStack_2c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piStack_34[2];
    if ((iVar7 == 0) || (piStack_34[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if (lStack_50 < 0) {
    unnamed_function_14769(puStack_54);
  }
  puVar5 = (undefined8 *)(param1_00 + 0x180);
  iVar7 = uStack_10._4_4_;
  iVar8 = (int)uStack_8._3_1_;
  iVar10 = uStack_10._4_4_;
  if (-1 < iVar8) {
    iVar10 = iVar8;
  }
  iVar9 = (int)*(char *)(param1_00 + 0x18b);
  iVar1 = *(int *)(param1_00 + 0x184);
  if (-1 < iVar9) {
    iVar1 = iVar9;
  }
  if (iVar10 == iVar1) {
    puVar6 = (undefined8 *)uStack_10;
    if (-1 < iVar8) {
      puVar6 = &uStack_10;
    }
    param2 = *(undefined8 **)puVar5;
    if (-1 < iVar9) {
      param2 = puVar5;
    }
    iVar1 = unnamed_function_14743(puVar6,param2,iVar10);
    if ((iVar1 == 0) &&
       (iVar1 = *(int *)(param1_00 + 0x18c), *(int *)(param1_00 + 0x18c) = iVar1 + -1, 1 < iVar1)) {
      puVar5 = (undefined8 *)piVar3[3];
      uStack_48 = *puVar5;
      uStack_40 = *(undefined4 *)(puVar5 + 1);
      puStack_3c = *(uint **)((int)puVar5 + 0xc);
      if (*puStack_3c != 0) {
        uVar2 = (**(code **)((ulonglong)*puStack_3c * 4))((int)uStack_48);
        uStack_48 = CONCAT44(uStack_48._4_4_,uVar2);
      }
      unnamed_function_6984(&uStack_48,200.0);
      if (puStack_3c[1] != 0) {
        (**(code **)((ulonglong)puStack_3c[1] * 4))((undefined4)uStack_48);
      }
      goto code_r0x80e492a6;
    }
  }
  *(undefined4 *)(param1_00 + 0x18c) = 0;
  if (puVar5 != &uStack_10) {
    if (iVar9 < 0) {
      puVar6 = (undefined8 *)uStack_10;
      if (-1 < iVar8) {
        puVar6 = &uStack_10;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar5,puVar6,iVar10);
    }
    else if (iVar8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar5,(undefined8 *)uStack_10,iVar7);
    }
    else {
      *(uint *)(param1_00 + 0x188) = uStack_8;
      *puVar5 = uStack_10;
    }
  }
  unnamed_function_12518(param1_00);
  puVar4 = (undefined4 *)piVar3[3];
  if (puVar4 != (undefined4 *)0x0) {
    if (*(uint *)(puVar4[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(puVar4[3] + 4) * 4))(*puVar4);
    }
    unnamed_function_14769(puVar4);
  }
code_r0x80e492a6:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F12518   WASM index 12518  Address 0x80e492cd */

void unnamed_function_12518(int param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  double dVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  undefined8 *puStack_6c;
  longlong lStack_68;
  undefined1 (*pauStack_60) [16];
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined1 uStack_56;
  char cStack_55;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 (*pauStack_28) [16];
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_28)[0xd] = 0;
  *(ulonglong *)*pauStack_28 = CONCAT35(uRam00146d92,uRam00146d8d);
  *(ulonglong *)(*pauStack_28 + 5) = CONCAT53(uRam00146d95,uRam00146d92);
  uStack_24 = 0xd;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_20 = -0x7ffffff0;
  uVar5 = unnamed_function_12529(&pauStack_28);
  if (uStack_20 < 0) {
    unnamed_function_14769(pauStack_28);
  }
  unnamed_function_12399(*(undefined4 *)(param1 + 0x50),uVar5);
  unnamed_function_12399(*(undefined4 *)(param1 + 0x78),uVar5);
  unnamed_function_12399(*(undefined4 *)(param1 + 0x58),uVar5 ^ 1);
  unnamed_function_12399(*(undefined4 *)(param1 + 0x80),uVar5 ^ 1);
  iVar11 = *(int *)(param1 + 0x90);
  uStack_20 = CONCAT13(5,(undefined3)uStack_20);
  pauStack_28 = pauRam00145ee4;
  uStack_24 = uRam00145ee8;
  uStack_23 = 0;
  pauStack_60 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_60[1][0] = 0;
  *pauStack_60 = auRam00143511;
  uStack_5c = 0x10;
  uStack_5b = 0;
  uStack_5a = 0;
  uStack_58 = 0x20;
  uStack_56 = 0;
  cStack_55 = -0x80;
  uVar6 = unnamed_function_12431(&pauStack_28,&pauStack_60);
  *(char *)(iVar11 + 4) = (char)uVar6;
  unnamed_function_12408(iVar11);
  if (cStack_55 < '\0') {
    unnamed_function_14769(pauStack_60);
  }
  if (uStack_20 < 0) {
    unnamed_function_14769(pauStack_28);
  }
  uVar6 = *(undefined4 *)(param1 + 0xb8);
  cStack_55 = '\x05';
  pauStack_60 = pauRam00145ee4;
  uStack_5c = uRam00145ee8;
  uStack_5b = 0;
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][0] = 0;
  *pauStack_34 = auRam00143500;
  lStack_30 = -0x7fffffdffffffff0;
  unnamed_function_12429(&pauStack_28,&pauStack_60,&pauStack_34);
  dVar9 = (double)CONCAT44(uStack_1c,uStack_20);
  if (1 < (((uint)pauStack_28 & 0xff) - 1 & 0xff)) {
    dVar9 = 0.0;
  }
  unnamed_function_12409(uVar6,dVar9);
  uVar6 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar6 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar11 = piVar3[2];
    if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pauStack_60);
  }
  if (uVar5 != 0) {
    uStack_20 = CONCAT13(5,(undefined3)uStack_20);
    uStack_23 = 0;
    pauStack_28 = pauRam00145ee4;
    uStack_24 = uRam00145ee8;
    uStack_56 = 0;
    cStack_55 = '\n';
    pauStack_60 = (undefined1 (*) [16])uRam00133d58;
    uStack_5c = (undefined1)((ulonglong)uRam00133d58 >> 0x20);
    uStack_5b = (undefined1)((ulonglong)uRam00133d58 >> 0x28);
    uStack_5a = (undefined2)((ulonglong)uRam00133d58 >> 0x30);
    uStack_58 = uRam00133d60;
    uVar5 = unnamed_function_12431(&pauStack_28,&pauStack_60);
    if (cStack_55 < '\0') {
      unnamed_function_14769(pauStack_60);
    }
    if (uStack_20 < 0) {
      unnamed_function_14769(pauStack_28);
    }
    iVar11 = *(int *)(param1 + 0x88);
    *(char *)(iVar11 + 4) = (char)uVar5;
    unnamed_function_12408(iVar11);
    unnamed_function_12399(*(undefined4 *)(param1 + 0x98),uVar5 ^ 1);
    unnamed_function_12399(*(undefined4 *)(param1 + 0x60),uVar5);
    unnamed_function_12399(*(undefined4 *)(param1 + 0x68),uVar5 ^ 1);
    if (uVar5 != 0) {
      pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_34)[0xe] = 0;
      *(ulonglong *)*pauStack_34 = CONCAT26(uRam00135afd,uRam00135af7);
      *(ulonglong *)(*pauStack_34 + 6) = CONCAT62(uRam00135aff,uRam00135afd);
      lStack_30 = -0x7fffffeffffffff2;
      unnamed_function_12528(&pauStack_28,&pauStack_34);
      puStack_6c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_6c + 0xe) = 0;
      *puStack_6c = CONCAT26(uRam0012f591,uRam0012f58b);
      *(ulonglong *)((int)puStack_6c + 6) = CONCAT62(uRam0012f593,uRam0012f591);
      lStack_68 = -0x7fffffeffffffff2;
      unnamed_function_12528(&pauStack_60,&puStack_6c);
      iVar11 = unnamed_function_5749(&pauStack_60);
      if (iVar11 == 0) {
        dVar9 = unnamed_function_5753(&pauStack_60);
      }
      else {
        lVar10 = unnamed_function_5751(&pauStack_60);
        dVar9 = (double)lVar10;
      }
      uVar7 = unnamed_function_5280(dVar9);
      uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
      unnamed_function_12511(param1,param1 + 0xc0,&pauStack_28,uVar7);
      piVar3 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if (lStack_68 < 0) {
        unnamed_function_14769(puStack_6c);
      }
      uVar7 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar4 = CONCAT44(uVar6,auStack_c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = *(int *)(uVar7 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar4 = CONCAT44(uVar6,auStack_c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = *(int *)(auStack_c._0_4_ + 8);
        if ((iVar11 == 0) || (*(int *)(auStack_c._0_4_ + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,auStack_c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = piStack_14[2];
        if ((iVar11 == 0) || (piStack_14[2] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if (lStack_30 < 0) {
        unnamed_function_14769(pauStack_34);
      }
      pauStack_60 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_60[1][3] = 0;
      auVar1[0xf] = (undefined1)uRam001308d7;
      auVar1._0_15_ = auRam001308c8;
      *pauStack_60 = auVar1;
      *(undefined4 *)(*pauStack_60 + 0xf) = uRam001308d7;
      uStack_5c = 0x13;
      uStack_5b = 0;
      uStack_5a = 0;
      uStack_58 = 0x20;
      uStack_56 = 0;
      cStack_55 = -0x80;
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      pauStack_28 = (undefined1 (*) [16])CONCAT31(pauStack_28._1_3_,4);
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar8;
      auStack_10 = (undefined1  [4])(puVar8 + 3);
      iVar11 = unnamed_function_12525(&pauStack_60,&pauStack_28);
      uVar7 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        uVar4 = CONCAT44(uVar6,auStack_c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar12 = *(int *)(uVar7 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar7 + 8) = iVar12 + -1, iVar12 == 0)) {
          uVar4 = CONCAT44(uVar6,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar7 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        uVar4 = CONCAT44(uVar6,auStack_c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar12 = *(int *)(uVar7 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar7 + 8) = iVar12 + -1, iVar12 == 0)) {
          uVar4 = CONCAT44(uVar6,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
        uVar4 = CONCAT44(uVar6,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
        uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar12 = piVar3[2];
        if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
          uVar4 = CONCAT44(uVar6,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if (cStack_55 < '\0') {
        unnamed_function_14769(pauStack_60);
      }
      if (iVar11 == 0) {
        _auStack_10 = ZEXT816(0);
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        pauStack_28 = (undefined1 (*) [16])CONCAT31(pauStack_28._1_3_,4);
        puVar8 = (undefined4 *)export::_Znwm(0x18);
        puVar8[5] = 0;
        *puVar8 = 0x1743b8;
        *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
        auStack_c._0_4_ = puVar8;
        auStack_10 = (undefined1  [4])(puVar8 + 3);
        unnamed_function_12511(param1,param1 + 0x120,&pauStack_28,0xffffffff);
        uVar7 = auStack_c._8_4_;
        if (((int *)auStack_c._8_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,auStack_c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar11 = *(int *)(uVar7 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar4 = CONCAT44(uVar6,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar7 = auStack_c._0_4_;
        if (((int *)auStack_c._0_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,auStack_c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar11 = *(int *)(uVar7 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar4 = CONCAT44(uVar6,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar6,piStack_14));
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        uVar6 = *(undefined4 *)(param1 + 0x158);
        pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x40);
        pauStack_28[3][5] = 0;
        *pauStack_28 = auRam00169d91;
        pauStack_28[1] = auRam00169da1;
        auVar2._13_3_ = uRam00169dbe;
        auVar2._0_13_ = auRam00169db1;
        pauStack_28[2] = auVar2;
        *(ulonglong *)(pauStack_28[2] + 0xd) = CONCAT53(uRam00169dc1,uRam00169dbe);
        uStack_24 = 0x35;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_20 = -0x7fffffc0;
        unnamed_function_12400(uVar6,&pauStack_28);
        if (uStack_20 < 0) {
          unnamed_function_14769(pauStack_28);
        }
        unnamed_function_12399(*(undefined4 *)(param1 + 0x158),0);
      }
      else {
        pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x10);
        (*pauStack_34)[0xe] = 0;
        *(ulonglong *)*pauStack_34 = CONCAT26(uRam00135a29,uRam00135a23);
        *(ulonglong *)(*pauStack_34 + 6) = CONCAT62(uRam00135a2b,uRam00135a29);
        lStack_30 = -0x7fffffeffffffff2;
        unnamed_function_12528(&pauStack_28,&pauStack_34);
        puStack_6c = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_6c + 0xe) = 0;
        *puStack_6c = CONCAT26(uRam0012f529,uRam0012f523);
        *(ulonglong *)((int)puStack_6c + 6) = CONCAT62(uRam0012f52b,uRam0012f529);
        lStack_68 = -0x7fffffeffffffff2;
        unnamed_function_12528(&pauStack_60,&puStack_6c);
        iVar11 = unnamed_function_5749(&pauStack_60);
        if (iVar11 == 0) {
          dVar9 = unnamed_function_5753(&pauStack_60);
        }
        else {
          lVar10 = unnamed_function_5751(&pauStack_60);
          dVar9 = (double)lVar10;
        }
        uVar7 = unnamed_function_5280(dVar9);
        uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
        unnamed_function_12511(param1,param1 + 0x120,&pauStack_28,uVar7);
        if ((piStack_3c != (int *)0x0) &&
           (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar11 = piStack_3c[2];
          if ((iVar11 == 0) || (piStack_3c[2] = iVar11 + -1, iVar11 == 0)) {
            uVar4 = CONCAT44(uVar6,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar11 = piStack_44[2];
          if ((iVar11 == 0) || (piStack_44[2] = iVar11 + -1, iVar11 == 0)) {
            uVar4 = CONCAT44(uVar6,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if ((piStack_4c != (int *)0x0) &&
           (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar11 = piStack_4c[2];
          if ((iVar11 == 0) || (piStack_4c[2] = iVar11 + -1, iVar11 == 0)) {
            uVar4 = CONCAT44(uVar6,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if (lStack_68 < 0) {
          unnamed_function_14769(puStack_6c);
        }
        uVar7 = auStack_c._8_4_;
        if (((int *)auStack_c._8_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,auStack_c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar11 = *(int *)(uVar7 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar4 = CONCAT44(uVar6,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar7 = auStack_c._0_4_;
        if (((int *)auStack_c._0_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          uVar4 = CONCAT44(uVar6,auStack_c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar11 = *(int *)(uVar7 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar4 = CONCAT44(uVar6,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar6,piStack_14));
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        if (lStack_30 < 0) {
          unnamed_function_14769(pauStack_34);
        }
        uVar6 = *(undefined4 *)(param1 + 0x158);
        pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x40);
        pauStack_28[3][9] = 0;
        *(undefined8 *)*pauStack_28 = uRam00168f31;
        *(undefined1 (*) [16])(*pauStack_28 + 8) = auRam00168f39;
        *(undefined1 (*) [16])(pauStack_28[1] + 8) = auRam00168f49;
        *(undefined1 (*) [16])(pauStack_28[2] + 8) = auRam00168f59;
        pauStack_28[3][8] = uRam00168f69;
        uStack_24 = 0x39;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_20 = -0x7fffffc0;
        unnamed_function_12400(uVar6,&pauStack_28);
        if (uStack_20 < 0) {
          unnamed_function_14769(pauStack_28);
        }
      }
      unnamed_function_12515(param1);
    }
  }
  return;
}



/* F12519   WASM index 12519  Address 0x80e4a133 */

void unnamed_function_12519(byte *param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c[1][5] = 0;
  auVar1._13_3_ = uRam00146ee8;
  auVar1._0_13_ = auRam00146edb;
  *pauStack_c = auVar1;
  *(ulonglong *)(*pauStack_c + 0xd) = CONCAT53(uRam00146eeb,uRam00146ee8);
  lStack_8 = -0x7fffffdfffffffeb;
  uStack_3c = 1;
  uStack_58 = 0;
  auStack_68[0] = 1;
  _auStack_50 = ZEXT816(0);
  puStack_40 = auStack_68;
  uStack_70 = CONCAT44(1,puStack_40);
  dStack_60 = (double)*param1;
  unnamed_function_5755(auStack_38,&uStack_70);
  unnamed_function_12525(&pauStack_c,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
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
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (lStack_8 < 0) {
    unnamed_function_14769(pauStack_c);
  }
  return;
}



/* F12520   WASM index 12520  Address 0x80e4a409 */

void unnamed_function_12520(undefined4 param1)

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
  
  puStack_c = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puStack_c + 0x19) = 0;
  *puStack_c = uRam0014353e;
  *(undefined1 (*) [16])(puStack_c + 1) = auRam00143546;
  *(undefined1 *)(puStack_c + 3) = uRam00143556;
  lStack_8 = -0x7fffffdfffffffe7;
  _auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12525(&puStack_c,auStack_38);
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



/* F12521   WASM index 12521  Address 0x80e4a607 */

void unnamed_function_12521(undefined4 *param1)

{
  int iVar1;
  
  if (iRam001c33b0 == 10) {
    iVar1 = 0x1c33b0;
  }
  else if (iRam001c33c0 == 10) {
    iVar1 = 0x1c33c0;
  }
  else {
    if (iRam001c33d0 != 10) {
      *param1 = 0;
      *(undefined1 (*) [16])(param1 + 2) = ZEXT816(0);
      return;
    }
    iVar1 = 0x1c33d0;
  }
  *param1 = *(undefined4 *)(iVar1 + 4);
  *(double *)(param1 + 2) = (double)*(int *)(iVar1 + 8);
  *(double *)(param1 + 4) = (double)*(int *)(iVar1 + 0xc);
  return;
}



/* F12522   WASM index 12522  Address 0x80e4a68b */

/* WARNING: Removing unreachable block (ram,0x80e4aa35) */
/* WARNING: Removing unreachable block (ram,0x80e4ad53) */

double unnamed_function_12522(undefined4 param1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  undefined8 *puVar8;
  double dVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined2 *puVar13;
  int iVar14;
  char cVar15;
  undefined1 uVar16;
  char cVar17;
  undefined1 uVar18;
  short sVar19;
  undefined2 uVar20;
  uint uVar21;
  undefined4 ***pppuStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined4 auStack_24 [2];
  char cStack_19;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  char cStack_d;
  
  if (cRam001f46a0 == '\0') {
    unnamed_function_14685(0x3320);
    cRam001f46a0 = '\x01';
  }
  uVar1 = uRam001de168;
  if (CONCAT22(iRam001f469c._3_1_ >> 7,(short)iRam001f469c._3_1_) != 0) goto code_r0x80e4ad91;
  if (iRam001c33b0 == 10) {
    iVar10 = 0x1c33b0;
code_r0x80e4a717:
    iVar10 = *(int *)(iVar10 + 4);
  }
  else {
    if (iRam001c33c0 == 10) {
      iVar10 = 0x1c33c0;
      goto code_r0x80e4a717;
    }
    if (iRam001c33d0 == 10) {
      iVar10 = 0x1c33d0;
      goto code_r0x80e4a717;
    }
    iVar10 = 0;
  }
  uStack_48 = 0;
  uStack_50 = CONCAT71(uStack_50._1_7_,3);
  piVar3 = (int *)export::_Znwm(0x18);
  *piVar3 = 0x174328;
  piVar3[1] = 0;
  piVar3[2] = 0;
  uVar4 = unnamed_function_14745(uVar1);
  if (uVar4 < 0x7fffffef) {
    if (uVar4 < 0xb) {
      *(char *)((int)piVar3 + 0x17) = (char)uVar4;
      piVar5 = piVar3 + 3;
    }
    else {
      piVar5 = (int *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      piVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      piVar3[4] = uVar4;
      piVar3[3] = (int)piVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,uVar1,piVar5);
    }
    *(undefined1 *)((int)piVar5 + uVar4) = 0;
    _auStack_38 = ZEXT216(0);
    piStack_40 = piVar3 + 3;
    piStack_3c = piVar3;
    unnamed_function_11275(auStack_24,&uStack_50,10.0);
    piVar3 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar14 = piStack_2c[1], piStack_2c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar14 = piVar3[2];
      if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar1 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar14 = *(int *)(uVar1 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar1 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar3 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar14 = piStack_3c[1], piStack_3c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar14 = piVar3[2];
      if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (iVar10 == 0) {
      uVar4 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      iVar14 = -1;
      uVar11 = 0;
    }
    else {
      uVar4 = unnamed_function_14745(iVar10);
      if (0x7fffffee < uVar4) goto code_r0x80e4ada5;
      if (uVar4 < 0xb) {
        uStack_74 = CONCAT13((char)uVar4,(undefined3)uStack_74);
        ppppuVar6 = &pppuStack_7c;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_74 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppuStack_7c = ppppuVar6;
        uStack_78 = uVar4;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,iVar10,ppppuVar6);
      }
      *(undefined1 *)(uVar4 + (int)ppppuVar6) = 0;
      puVar8 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&pppuStack_7c,0,0x16d6ce,1);
      uStack_70 = *puVar8;
      *puVar8 = 0;
      uVar11 = *(uint *)(puVar8 + 1);
      *(undefined4 *)(puVar8 + 1) = 0;
      uVar4 = (uVar11 & 0x7fffffff) - 1;
      uStack_68._3_1_ = (char)(uVar11 >> 0x18);
      sVar19 = (short)((ulonglong)uStack_70 >> 0x30);
      cVar17 = (char)((ulonglong)uStack_70 >> 0x28);
      cVar15 = (char)((ulonglong)uStack_70 >> 0x20);
      if (-1 < (int)uVar11) {
        uVar4 = 10;
        cVar17 = uStack_68._3_1_ >> 7;
        sVar19 = (short)(uStack_68._3_1_ >> 7);
        cVar15 = uStack_68._3_1_;
      }
      iVar14 = CONCAT22(sVar19,CONCAT11(cVar17,cVar15));
      uStack_68 = uVar11;
      if (uVar4 - CONCAT22(sVar19,CONCAT11(cVar17,cVar15)) < 3) {
        uVar12 = iVar14 + 3;
        if (0x7fffffee < uVar12) goto code_r0x80e4ada5;
        uVar16 = (undefined1)uVar12;
        uVar18 = (undefined1)(uVar12 >> 8);
        uVar20 = (undefined2)(uVar12 >> 0x10);
        uVar21 = uVar4 << 1;
        if (uVar12 <= uVar21) {
          uVar16 = (undefined1)uVar21;
          uVar18 = (undefined1)(uVar21 >> 8);
          uVar20 = (undefined2)(uVar21 >> 0x10);
        }
        uVar21 = 0x7ffffff0;
        if (uVar4 < 0x3fffffe8) {
          uVar21 = (CONCAT22(uVar20,CONCAT11(uVar18,uVar16)) & 0x7ffffff0) + 0x10;
        }
        iVar7 = export::_Znwm(uVar21);
        if (iVar14 != 0) {
          uVar16 = (undefined1)uStack_70;
          uVar18 = (undefined1)((ulonglong)uStack_70 >> 8);
          uVar20 = (undefined2)((ulonglong)uStack_70 >> 0x10);
          if (-1 < (int)uVar11) {
            uVar16 = SUB41(&uStack_70,0);
            uVar18 = (undefined1)((uint)&uStack_70 >> 8);
            uVar20 = (undefined2)((uint)&uStack_70 >> 0x10);
          }
          memory_copy(0,0,iVar14,CONCAT22(uVar20,CONCAT11(uVar18,uVar16)),iVar7);
        }
        *(undefined1 *)((undefined2 *)(iVar14 + iVar7) + 1) = uRam0016e554;
        *(undefined2 *)(iVar14 + iVar7) = uRam0016e552;
        *(undefined1 *)(uVar12 + iVar7) = 0;
        if ((int)uVar11 < 0) {
          unnamed_function_14769((undefined8 *)uStack_70);
        }
        uStack_70 = CONCAT44(uVar12,iVar7);
        uStack_68 = uVar21 | 0x80000000;
      }
      else {
        puVar8 = (undefined8 *)uStack_70;
        if (-1 < (int)uVar11) {
          puVar8 = &uStack_70;
        }
        puVar13 = (undefined2 *)((int)puVar8 + CONCAT22(sVar19,CONCAT11(cVar17,cVar15)));
        *(undefined1 *)(puVar13 + 1) = uRam0016e554;
        *puVar13 = uRam0016e552;
        iVar14 = iVar14 + 3;
        if ((int)uStack_68 < 0) {
          uStack_70 = CONCAT44(iVar14,(undefined8 *)uStack_70);
        }
        else {
          uStack_68 = CONCAT13((char)iVar14,(undefined3)uStack_68) & 0x7fffffff;
        }
        *(undefined1 *)(iVar14 + (int)puVar8) = 0;
      }
      uStack_60 = uStack_70;
      uVar2 = uStack_60;
      uStack_58 = uStack_68;
      iVar14 = (uStack_68 & 0x7fffffff) - 1;
      uVar4 = uStack_68 >> 0x18;
      uStack_60._4_4_ = (uint)((ulonglong)uStack_70 >> 0x20);
      uVar11 = uStack_60._4_4_;
      uStack_60 = uVar2;
    }
    ppppuVar6 = (undefined4 ****)pppuStack_18;
    if (-1 < cStack_d) {
      ppppuVar6 = &pppuStack_18;
    }
    if (-1 < cStack_d) {
      uStack_14 = CONCAT22(cStack_d >> 7,(short)cStack_d);
    }
    uVar16 = (undefined1)iVar14;
    uVar18 = (undefined1)((uint)iVar14 >> 8);
    uVar20 = (undefined2)((uint)iVar14 >> 0x10);
    cVar15 = (char)uVar4;
    if (-1 < cVar15) {
      uVar16 = 10;
      uVar18 = 0;
      uVar20 = 0;
    }
    if (-1 < cVar15) {
      uVar11 = uVar4;
    }
    if (CONCAT22(uVar20,CONCAT11(uVar18,uVar16)) - uVar11 < uStack_14) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_60,CONCAT22(uVar20,CONCAT11(uVar18,uVar16)),
                 (uVar11 - CONCAT22(uVar20,CONCAT11(uVar18,uVar16))) + uStack_14,uVar11,uVar11,0,
                 uStack_14,ppppuVar6);
    }
    else if (uStack_14 != 0) {
      puVar8 = (undefined8 *)uStack_60;
      if (-1 < cVar15) {
        puVar8 = &uStack_60;
      }
      if (uStack_14 != 0) {
        memory_copy(0,0,uStack_14,ppppuVar6,uVar11 + (int)puVar8);
      }
      iVar14 = uVar11 + uStack_14;
      if ((int)uStack_58 < 0) {
        uStack_60 = CONCAT44(iVar14,(undefined8 *)uStack_60);
      }
      else {
        uStack_58 = CONCAT13((char)iVar14,(undefined3)uStack_58) & 0x7fffffff;
      }
      *(undefined1 *)(iVar14 + (int)puVar8) = 0;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,uStack_58);
    uStack_50 = uStack_60;
    uStack_60 = 0;
    uStack_58 = 0;
    if ((iVar10 != 0) && (uStack_74 < 0)) {
      unnamed_function_14769(pppuStack_7c);
    }
    iVar10 = CONCAT22(uStack_48._3_1_ >> 7,(short)uStack_48._3_1_);
    uVar4 = iVar10 + 5;
    if (uVar4 < 0x7fffffef) {
      if (uVar4 < 0xb) {
        uStack_58 = CONCAT13((char)uVar4,(undefined3)uStack_58);
        puVar8 = &uStack_60;
      }
      else {
        puVar8 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_58 = (uVar4 & 0x7ffffff0) + 0x80000010;
        uStack_60 = CONCAT44(uVar4,puVar8);
      }
      *(undefined1 *)((int)puVar8 + 4) = uRam0016da21;
      *(undefined4 *)puVar8 = uRam0016da1d;
      if (iVar10 != 0) {
        memory_copy(0,0,iVar10,&uStack_50,(int)puVar8 + 5);
      }
      *(undefined1 *)((int)puVar8 + 5 + iVar10) = 0;
      if (iRam001f469c < 0) {
        unnamed_function_14769((undefined4)uRam001f4694);
      }
      iRam001f469c = uStack_58;
      uRam001f4694 = uStack_60;
      if (cStack_d < '\0') {
        unnamed_function_14769(pppuStack_18);
      }
      if (cStack_19 < '\0') {
        unnamed_function_14769(auStack_24[0]);
      }
code_r0x80e4ad91:
      dVar9 = unnamed_function_11210(0x1f4694,param1);
      return dVar9;
    }
  }
code_r0x80e4ada5:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12523   WASM index 12523  Address 0x80e4adab */

void unnamed_function_12523(undefined4 param1)

{
  if (iRam001f469c < 0) {
    unnamed_function_14769(uRam001f4694);
  }
  return;
}



/* F12524   WASM index 12524  Address 0x80e4add1 */

void unnamed_function_12524(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f46cc;
  if ((piRam001f46cc != (int *)0x0) &&
     (iVar2 = piRam001f46cc[1], piRam001f46cc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f46c4;
  if ((piRam001f46c4 != (int *)0x0) &&
     (iVar2 = piRam001f46c4[1], piRam001f46c4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f46bc;
  if ((piRam001f46bc != (int *)0x0) &&
     (iVar2 = piRam001f46bc[1], piRam001f46bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12525   WASM index 12525  Address 0x80e4aedf */

undefined4 unnamed_function_12525(undefined8 *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar4 = (int *)0x0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_58 = *(int *)(param1 + 1);
    uStack_60 = *param1;
  }
  uStack_48 = 0;
  uStack_50 = CONCAT31(uStack_50._1_3_,3);
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined8 *)(piVar1 + 3) = uStack_60;
  piVar1[5] = iStack_58;
  auStack_38 = ZEXT816(0);
  uStack_60 = 0;
  iStack_58 = 0;
  piStack_40 = piVar1 + 3;
  piStack_3c = piVar1;
  if ((*param2)[0] == '\x04') {
    auVar7 = *param2;
    uStack_88 = auVar7[0];
    uStack_87 = auVar7._1_7_;
    uStack_80 = auVar7._8_8_;
    uStack_78 = *(undefined4 *)param2[1];
    piVar4 = *(int **)(param2[1] + 4);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    piVar2 = *(int **)(param2[1] + 0xc);
    auStack_70 = *(undefined1 (*) [8])(param2[1] + 8);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    uStack_68._0_4_ = *(undefined4 *)param2[2];
    piVar5 = *(int **)(param2[2] + 4);
    uStack_68._4_4_ = piVar5;
    piStack_74 = piVar4;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
      unnamed_function_12526(auStack_28,0x139109,&uStack_50,0x148602,&uStack_88);
      iVar6 = piVar5[1];
      piVar5[1] = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      goto code_r0x80e4b122;
    }
  }
  else {
    _auStack_70 = ZEXT816(0);
    uStack_80 = 0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_88 = 4;
    piVar2 = (int *)export::_Znwm(0x18);
    piVar2[5] = 0;
    *piVar2 = 0x1743b8;
    *(undefined1 (*) [16])(piVar2 + 1) = ZEXT816(0);
    auStack_70._4_4_ = piVar2;
    auStack_70._0_4_ = piVar2 + 3;
  }
  unnamed_function_12526(auStack_28,0x139109,&uStack_50,0x148602,&uStack_88);
code_r0x80e4b122:
  if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar6 = piVar1[1];
  piVar1[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  uStack_4c = 10;
  uStack_50 = 0x1463a0;
  uStack_90 = 0xa001463a0;
  uVar3 = unnamed_function_5372(&uStack_90,auStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar6 = piStack_c[2];
    if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return uVar3;
}



/* F12526   WASM index 12526  Address 0x80e4b355 */

void unnamed_function_12526
               (undefined1 *param1,undefined4 param2,undefined1 (*param3) [16],undefined4 param4,
               undefined1 (*param5) [16])

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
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
  uStack_8 = param2;
  uStack_4 = unnamed_function_14745(param2);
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
  uStack_68 = CONCAT44(uStack_4,uStack_8);
  uStack_90 = uStack_30;
  auStack_88._8_4_ = uStack_20;
  auStack_88._0_8_ = uStack_28;
  auStack_88._12_4_ = iStack_1c;
  auStack_78._8_4_ = uStack_10;
  auStack_78._0_8_ = uVar1;
  auStack_78._12_4_ = iStack_c;
  unnamed_function_7016(param1,&uStack_68,&uStack_90);
  uStack_38 = param4;
  uStack_34 = unnamed_function_14745(param4);
  uStack_60 = SUB168(*param5,0);
  uStack_58 = SUB168(*param5,8);
  uStack_50 = *(undefined4 *)param5[1];
  iStack_4c = *(int *)(param5[1] + 4);
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  uStack_48 = *(undefined4 *)(param5[1] + 8);
  iStack_44 = *(int *)(param5[1] + 0xc);
  uVar1 = *(undefined8 *)(param5[1] + 8);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)param5[2];
  iStack_3c = *(int *)(param5[2] + 4);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_98 = CONCAT44(uStack_34,uStack_38);
  uStack_c0 = uStack_60;
  auStack_b8._8_4_ = uStack_50;
  auStack_b8._0_8_ = uStack_58;
  auStack_b8._12_4_ = iStack_4c;
  auStack_a8._8_4_ = uStack_40;
  auStack_a8._0_8_ = uVar1;
  auStack_a8._12_4_ = iStack_3c;
  unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  return;
}



/* F12527   WASM index 12527  Address 0x80e4b584 */

void unnamed_function_12527(undefined1 (*param1) [16],undefined8 *param2,undefined1 (*param3) [16])

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)0x0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_58 = *(int *)(param2 + 1);
    uStack_60 = *param2;
  }
  auStack_50._8_8_ = 0;
  auStack_50._1_7_ = SUB87(auStack_50._0_8_,1);
  auStack_50[0] = 3;
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined8 *)(piVar1 + 3) = uStack_60;
  piVar1[5] = iStack_58;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  uStack_60 = 0;
  iStack_58 = 0;
  piStack_40 = piVar1 + 3;
  piStack_3c = piVar1;
  if ((*param3)[0] == '\x04') {
    auVar6 = *param3;
    uStack_88 = auVar6[0];
    uStack_87 = auVar6._1_7_;
    uStack_80 = auVar6._8_8_;
    uStack_78 = *(undefined4 *)param3[1];
    piVar3 = *(int **)(param3[1] + 4);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    piVar2 = *(int **)(param3[1] + 0xc);
    auStack_70 = *(undefined1 (*) [8])(param3[1] + 8);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    uStack_68._0_4_ = *(undefined4 *)param3[2];
    piVar4 = *(int **)(param3[2] + 4);
    uStack_68._4_4_ = piVar4;
    piStack_74 = piVar3;
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
      unnamed_function_12526(auStack_28,0x139109,auStack_50,0x148602,&uStack_88);
      iVar5 = piVar4[1];
      piVar4[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      goto code_r0x80e4b7de;
    }
  }
  else {
    _auStack_70 = ZEXT816(0);
    uStack_80 = 0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_88 = 4;
    piVar2 = (int *)export::_Znwm(0x18);
    piVar2[5] = 0;
    *piVar2 = 0x1743b8;
    *(undefined1 (*) [16])(piVar2 + 1) = ZEXT816(0);
    auStack_70._4_4_ = piVar2;
    auStack_70._0_4_ = piVar2 + 3;
  }
  unnamed_function_12526(auStack_28,0x139109,auStack_50,0x148602,&uStack_88);
code_r0x80e4b7de:
  if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar5 = piVar1[1];
  piVar1[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  uStack_8c = 1;
  uStack_90 = 0x13848a;
  uStack_b8 = 1;
  uStack_a8 = 0;
  uStack_b0 = 0x3ff0000000000000;
  auStack_a0 = ZEXT816(0);
  uStack_e0 = 0x3ff0000000000000;
  uStack_d8 = 0;
  auStack_d0 = ZEXT816(0);
  uStack_c0 = 0x10013848a;
  uStack_e8 = CONCAT71(uStack_b7,1);
  unnamed_function_7016(auStack_28,&uStack_c0,&uStack_e8);
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  auStack_50 = ZEXT816(0);
  unnamed_function_240(0x1f46a8,auStack_50);
  piVar3 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  auStack_50._0_8_ = 0xa00000000;
  auStack_50._0_4_ = 0x1463a0;
  uStack_f0 = auStack_50._0_8_;
  unnamed_function_5372(&uStack_f0,auStack_28);
  *param1 = auRam001f46a8;
  *(undefined4 *)param1[1] = uRam001f46b8;
  iVar5 = iRam001f46bc;
  *(int *)(param1[1] + 4) = iRam001f46bc;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001f46c0;
  iVar5 = iRam001f46c4;
  *(int *)(param1[1] + 0xc) = iRam001f46c4;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001f46c8;
  iVar5 = iRam001f46cc;
  *(int *)(param1[2] + 4) = iRam001f46cc;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  auStack_50 = ZEXT816(0);
  unnamed_function_240(0x1f46a8,auStack_50);
  piVar3 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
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
  return;
}



/* F12528   WASM index 12528  Address 0x80e4bde2 */

void unnamed_function_12528(undefined1 (*param1) [16],undefined8 *param2)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  int iStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_58 = *(int *)(param2 + 1);
    uStack_60 = *param2;
  }
  auStack_50._8_8_ = 0;
  auStack_50._1_7_ = SUB87(auStack_50._0_8_,1);
  auStack_50[0] = 3;
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined8 *)(piVar1 + 3) = uStack_60;
  piVar1[5] = iStack_58;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  uStack_60 = 0;
  iStack_58 = 0;
  piStack_40 = piVar1 + 3;
  uStack_78 = 0;
  uStack_80 = 0x3ff0000000000000;
  auStack_88[0] = 1;
  auStack_70 = ZEXT816(0);
  piStack_3c = piVar1;
  unnamed_function_12526(auStack_28,0x139109,auStack_50,0x14045a,auStack_88);
  iVar2 = piVar1[1];
  piVar1[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  uStack_8c = 1;
  uStack_90 = 0x13848a;
  uStack_b8 = 1;
  uStack_a8 = 0;
  uStack_b0 = 0x3ff0000000000000;
  auStack_a0 = ZEXT816(0);
  uStack_e0 = 0x3ff0000000000000;
  uStack_d8 = 0;
  auStack_d0 = ZEXT816(0);
  uStack_c0 = 0x10013848a;
  uStack_e8 = CONCAT71(uStack_b7,1);
  unnamed_function_7016(auStack_28,&uStack_c0,&uStack_e8);
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  auStack_50 = ZEXT816(0);
  unnamed_function_240(0x1f46a8,auStack_50);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  auStack_50._0_8_ = 0xa00000000;
  auStack_50._0_4_ = 0x1463a0;
  uStack_f0 = auStack_50._0_8_;
  unnamed_function_5372(&uStack_f0,auStack_28);
  *param1 = auRam001f46a8;
  *(undefined4 *)param1[1] = uRam001f46b8;
  iVar2 = iRam001f46bc;
  *(int *)(param1[1] + 4) = iRam001f46bc;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001f46c0;
  iVar2 = iRam001f46c4;
  *(int *)(param1[1] + 0xc) = iRam001f46c4;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001f46c8;
  iVar2 = iRam001f46cc;
  *(int *)(param1[2] + 4) = iRam001f46cc;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  auStack_50 = ZEXT816(0);
  unnamed_function_240(0x1f46a8,auStack_50);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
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
  return;
}



/* F12529   WASM index 12529  Address 0x80e4c45b */

undefined4 unnamed_function_12529(undefined8 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  int iStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_60 = *(int *)(param1 + 1);
    uStack_68 = *param1;
  }
  uStack_50 = 0;
  auStack_58[0] = 3;
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined8 *)(piVar1 + 3) = uStack_68;
  piVar1[5] = iStack_60;
  auStack_40 = ZEXT816(0);
  uStack_68 = 0;
  iStack_60 = 0;
  piStack_48 = piVar1 + 3;
  uStack_80 = 0;
  uStack_88 = 0x3ff0000000000000;
  auStack_90[0] = 1;
  auStack_78 = ZEXT816(0);
  piStack_44 = piVar1;
  unnamed_function_12526(auStack_30,0x139109,auStack_58,0x14045a,auStack_90);
  uStack_4 = 10;
  uStack_8 = 0x1463a0;
  uStack_98 = 0xa001463a0;
  uVar2 = unnamed_function_5372(&uStack_98,auStack_30);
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
  iVar3 = piVar1[1];
  piVar1[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  return uVar2;
}



/* F12530   WASM index 12530  Address 0x80e4c6fa */

void unnamed_function_12530
               (undefined1 (*param1) [16],int *param2,int *param3,undefined1 (*param4) [16])

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  uint uVar7;
  uint param7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  piVar2 = (int *)unnamed_function_12918(param2);
  if (piVar2 == (int *)0x0) {
    iVar9 = (int)*(char *)((int)param2 + 0xb);
    iVar10 = param2[1];
    if (-1 < iVar9) {
      iVar10 = iVar9;
    }
    uVar7 = iVar10 + 1;
    if (0x7fffffee < uVar7) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar2 = (int *)*param2;
    if (uVar7 < 0xb) {
      uStack_30 = CONCAT13((char)uVar7,(undefined3)uStack_30);
      puVar5 = &uStack_38;
    }
    else {
      puVar5 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar7 & 0x7ffffff0) + 0x80000010;
      uStack_38 = CONCAT44(uVar7,puVar5);
    }
    if (iVar10 != 0) {
      if (-1 < iVar9) {
        piVar2 = param2;
      }
      memory_copy(0,0,iVar10,piVar2,puVar5);
    }
    *(undefined2 *)((int)puVar5 + iVar10) = 0x2e;
    uVar7 = (uint)*(char *)((int)param3 + 0xb);
    piVar2 = (int *)*param3;
    if (-1 < (int)uVar7) {
      piVar2 = param3;
    }
    param7 = param3[1];
    if (-1 < (int)uVar7) {
      param7 = uVar7;
    }
    iVar10 = (uStack_30 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_30._3_1_;
    if (-1 < iVar9) {
      iVar10 = 10;
    }
    iVar8 = uStack_38._4_4_;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    if ((uint)(iVar10 - iVar8) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_38,iVar10,(param7 + iVar8) - iVar10,iVar8,iVar8,0,param7,piVar2);
    }
    else if (param7 != 0) {
      puVar5 = (undefined8 *)uStack_38;
      if (-1 < iVar9) {
        puVar5 = &uStack_38;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,piVar2,iVar8 + (int)puVar5);
      }
      iVar8 = param7 + iVar8;
      if ((int)uStack_30 < 0) {
        uStack_38 = CONCAT44(iVar8,(undefined8 *)uStack_38);
      }
      else {
        uStack_30 = CONCAT13((char)iVar8,(undefined3)uStack_30) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar5) = 0;
    }
    uStack_20 = uStack_30;
    uStack_28 = (undefined4)uStack_38;
    uStack_24 = (undefined4)((ulonglong)uStack_38 >> 0x20);
    uStack_38 = 0;
    uStack_30 = 0;
    unnamed_function_12527(param1,&uStack_28,param4);
    if ((int)uStack_20 < 0) {
      unnamed_function_14769(uStack_28);
    }
    if (-1 < (int)uStack_30) {
      return;
    }
    unnamed_function_14769((undefined8 *)uStack_38);
    return;
  }
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  iVar10 = param3[1];
  if (-1 < iVar9) {
    iVar10 = iVar9;
  }
  if (iVar10 == 6) {
    piVar6 = (int *)*param3;
    if (-1 < iVar9) {
      piVar6 = param3;
    }
    if (*piVar6 == 0x704f7369 && (short)piVar6[1] == 0x6e65) {
      uVar7 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar7;
      return;
    }
    piVar6 = (int *)*param3;
    if (-1 < iVar9) {
      piVar6 = param3;
    }
    if (*piVar6 == 0x61647075 && (short)piVar6[1] == 0x6574) {
      pcVar3 = (char *)unnamed_function_7012(param4,0);
      uVar11 = *(undefined8 *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        uVar11 = 0;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0xc) * 4))(piVar2,uVar11);
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
  }
  (*param1)[0] = 0;
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  if ((*param4)[0] == '\x04') {
    auVar12 = *param4;
    uStack_28 = auVar12._0_4_;
    uStack_24 = auVar12._4_4_;
    uStack_20 = auVar12._8_4_;
    uStack_1c = auVar12._12_4_;
    uStack_18 = *(undefined4 *)param4[1];
    piStack_14 = *(int **)(param4[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar10 = *(int *)(param4[1] + 0xc);
    _auStack_10 = *(undefined8 *)(param4[1] + 8);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    auStack_c._4_4_ = *(undefined4 *)param4[2];
    auStack_c._8_4_ = *(undefined4 *)(param4[2] + 4);
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
  }
  else {
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = CONCAT31(uStack_28._1_3_,4);
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar4;
    auStack_10 = (undefined1  [4])(puVar4 + 3);
  }
  unnamed_function_12914(piVar2,param3,&uStack_28,param1);
  uVar1 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar10 = *(int *)(uVar1 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar10 = *(int *)(uVar1 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piVar2[2];
    if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F12531   WASM index 12531  Address 0x80e4cc4d */

undefined4 unnamed_function_12531(int *param1,int *param2,undefined4 param3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint param7;
  int iVar6;
  int iVar7;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar1 = unnamed_function_12918(param1);
  if (iVar1 == 0) {
    iVar7 = (int)*(char *)((int)param1 + 0xb);
    iVar1 = param1[1];
    if (-1 < iVar7) {
      iVar1 = iVar7;
    }
    uVar4 = iVar1 + 1;
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar5 = (int *)*param1;
    if (uVar4 < 0xb) {
      uStack_30 = CONCAT13((char)uVar4,(undefined3)uStack_30);
      puVar2 = &uStack_38;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_38 = CONCAT44(uVar4,puVar2);
    }
    if (iVar1 != 0) {
      if (-1 < iVar7) {
        piVar5 = param1;
      }
      memory_copy(0,0,iVar1,piVar5,puVar2);
    }
    *(undefined2 *)((int)puVar2 + iVar1) = 0x2e;
    uVar4 = (uint)*(char *)((int)param2 + 0xb);
    piVar5 = (int *)*param2;
    if (-1 < (int)uVar4) {
      piVar5 = param2;
    }
    param7 = param2[1];
    if (-1 < (int)uVar4) {
      param7 = uVar4;
    }
    iVar1 = (uStack_30 & 0x7fffffff) - 1;
    iVar7 = (int)uStack_30._3_1_;
    if (-1 < iVar7) {
      iVar1 = 10;
    }
    iVar6 = uStack_38._4_4_;
    if (-1 < iVar7) {
      iVar6 = iVar7;
    }
    if ((uint)(iVar1 - iVar6) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_38,iVar1,(param7 + iVar6) - iVar1,iVar6,iVar6,0,param7,piVar5);
    }
    else if (param7 != 0) {
      puVar2 = (undefined8 *)uStack_38;
      if (-1 < iVar7) {
        puVar2 = &uStack_38;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,piVar5,iVar6 + (int)puVar2);
      }
      iVar6 = param7 + iVar6;
      if ((int)uStack_30 < 0) {
        uStack_38 = CONCAT44(iVar6,(undefined8 *)uStack_38);
      }
      else {
        uStack_30 = CONCAT13((char)iVar6,(undefined3)uStack_30) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar2) = 0;
    }
    uStack_20 = uStack_30;
    uStack_28 = uStack_38;
    uStack_38 = 0;
    uStack_30 = 0;
    uVar3 = unnamed_function_12525(&uStack_28,param3);
    if ((int)uStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_38);
    }
  }
  else {
    unnamed_function_12530(&uStack_28,param1,param2,param3);
    uVar3 = unnamed_function_7010(&uStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar1 = piStack_c[2];
      if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar1 = piStack_14[2];
      if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return uVar3;
}



/* F12532   WASM index 12532  Address 0x80e4cf50 */

void unnamed_function_12532(undefined1 *param1,int param2,int *param3)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  int *param8;
  int iVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar2 = unnamed_function_12918(param2);
  if (iVar2 == 0) {
    iVar2 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
    uVar4 = iVar2 + 1;
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar4 < 0xb) {
      uStack_18 = CONCAT13((char)uVar4,(undefined3)uStack_18);
      puVar3 = &uStack_20;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar4,puVar3);
    }
    if (iVar2 != 0) {
      memory_copy(0,0,iVar2,param2,puVar3);
    }
    *(undefined2 *)((int)puVar3 + iVar2) = 0x2e;
    cVar1 = *(char *)((int)param3 + 0xb);
    param8 = (int *)*param3;
    if (-1 < cVar1) {
      param8 = param3;
    }
    uVar4 = param3[1];
    if (-1 < cVar1) {
      uVar4 = CONCAT22(cVar1 >> 7,(short)cVar1);
    }
    iVar2 = (uStack_18 & 0x7fffffff) - 1;
    uVar6 = (undefined1)iVar2;
    uVar7 = (undefined1)((uint)iVar2 >> 8);
    uVar8 = (undefined2)((uint)iVar2 >> 0x10);
    iVar2 = (int)uStack_18._3_1_;
    if (-1 < iVar2) {
      uVar6 = 10;
      uVar7 = 0;
      uVar8 = 0;
    }
    iVar5 = uStack_20._4_4_;
    if (-1 < iVar2) {
      iVar5 = iVar2;
    }
    if ((uint)(CONCAT22(uVar8,CONCAT11(uVar7,uVar6)) - iVar5) < uVar4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,CONCAT22(uVar8,CONCAT11(uVar7,uVar6)),
                 (uVar4 + iVar5) - CONCAT22(uVar8,CONCAT11(uVar7,uVar6)),iVar5,iVar5,0,uVar4,param8)
      ;
    }
    else if (uVar4 != 0) {
      puVar3 = (undefined8 *)uStack_20;
      if (-1 < iVar2) {
        puVar3 = &uStack_20;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,param8,(int)puVar3 + iVar5);
      }
      iVar5 = uVar4 + iVar5;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar5,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar5,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)((int)puVar3 + iVar5) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    unnamed_function_12528(param1,&uStack_10);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
  }
  else {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
    unnamed_function_12915(iVar2,param3,param1);
  }
  return;
}



/* F12533   WASM index 12533  Address 0x80e4d176 */

void unnamed_function_12533
               (undefined1 (*param1) [16],undefined8 *param2,undefined8 *param3,
               undefined1 (*param4) [16],int param5)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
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
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  int iStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_58 = *(int *)(param2 + 1);
    uStack_60 = *param2;
  }
  auStack_50._8_8_ = 0;
  auStack_50._1_7_ = SUB87(auStack_50._0_8_,1);
  auStack_50[0] = 3;
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined8 *)(piVar1 + 3) = uStack_60;
  piVar1[5] = iStack_58;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  uStack_60 = 0;
  piStack_40 = piVar1 + 3;
  iStack_58 = 0;
  piStack_3c = piVar1;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_90 = *(int *)(param3 + 1);
    uStack_98 = *param3;
  }
  uStack_80 = 0;
  auStack_88[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  *(undefined8 *)(piVar2 + 3) = uStack_98;
  piVar2[5] = iStack_90;
  auStack_70 = ZEXT816(0);
  uStack_98 = 0;
  iStack_90 = 0;
  piStack_78 = piVar2 + 3;
  piStack_74 = piVar2;
  unnamed_function_12526(auStack_28,0x1394d6,auStack_50,0x13b833,auStack_88);
  iVar4 = piVar2[1];
  piVar2[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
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
  if (iStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  uStack_9c = 1;
  uStack_a0 = 0x148602;
  if ((*param4)[0] == '\x04') {
    auVar5 = *param4;
    uStack_c8 = auVar5[0];
    uStack_c7 = auVar5._1_7_;
    uStack_c0 = auVar5._8_8_;
    uStack_b8 = *(undefined4 *)param4[1];
    iStack_b4 = *(int *)(param4[1] + 4);
    if (iStack_b4 != 0) {
      *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
    }
    iVar4 = *(int *)(param4[1] + 0xc);
    auStack_b0 = *(undefined1 (*) [8])(param4[1] + 8);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    uStack_a8._0_4_ = *(undefined4 *)param4[2];
    uStack_a8._4_4_ = *(int *)(param4[2] + 4);
    if (uStack_a8._4_4_ != 0) {
      *(int *)(uStack_a8._4_4_ + 4) = *(int *)(uStack_a8._4_4_ + 4) + 1;
    }
  }
  else {
    _auStack_b0 = ZEXT816(0);
    uStack_c0 = 0;
    uStack_b8 = 0;
    iStack_b4 = 0;
    uStack_c8 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_b0._4_4_ = puVar3;
    auStack_b0._0_4_ = puVar3 + 3;
  }
  uStack_130 = CONCAT44(uStack_9c,uStack_a0);
  uStack_158 = CONCAT71(uStack_c7,uStack_c8);
  auStack_150._8_4_ = uStack_b8;
  auStack_150._0_8_ = uStack_c0;
  auStack_150._12_4_ = iStack_b4;
  auStack_140 = _auStack_b0;
  unnamed_function_7016(auStack_28,&uStack_130,&uStack_158);
  uStack_cc = 1;
  uStack_d0 = 0x13848a;
  uStack_f8 = 1;
  uStack_f0 = 0x3ff0000000000000;
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_180 = 0x3ff0000000000000;
  uStack_178 = 0;
  auStack_170 = ZEXT816(0);
  uStack_160 = 0x10013848a;
  uStack_188 = CONCAT71(uStack_f7,1);
  unnamed_function_7016(auStack_28,&uStack_160,&uStack_188);
  if (param5 == 0) {
    uStack_fc = 1;
    uStack_100 = 0x138509;
    uStack_128 = 1;
    uStack_118 = 0;
    uStack_120 = 0x3ff0000000000000;
    auStack_110 = ZEXT816(0);
    uStack_1b0 = 0x3ff0000000000000;
    uStack_1a8 = 0;
    auStack_1a0 = ZEXT816(0);
    uStack_190 = 0x100138509;
    uStack_1b8 = CONCAT71(uStack_127,1);
    unnamed_function_7016(auStack_28,&uStack_190,&uStack_1b8);
  }
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  auStack_50 = ZEXT816(0);
  unnamed_function_240(0x1f46a8,auStack_50);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  auStack_50._0_8_ = 0x900000000;
  auStack_50._0_4_ = 0x130b38;
  uStack_1c0 = auStack_50._0_8_;
  unnamed_function_5372(&uStack_1c0,auStack_28);
  *param1 = auRam001f46a8;
  *(undefined4 *)param1[1] = uRam001f46b8;
  iVar4 = iRam001f46bc;
  *(int *)(param1[1] + 4) = iRam001f46bc;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001f46c0;
  iVar4 = iRam001f46c4;
  *(int *)(param1[1] + 0xc) = iRam001f46c4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001f46c8;
  iVar4 = iRam001f46cc;
  *(int *)(param1[2] + 4) = iRam001f46cc;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  auStack_50 = ZEXT816(0);
  unnamed_function_240(0x1f46a8,auStack_50);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  return;
}



/* F12534   WASM index 12534  Address 0x80e4daee */

void unnamed_function_12534(undefined4 param1,longlong *param2,undefined4 param3,int *param4)

{
  bool bVar1;
  undefined8 **ppuVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 *param1_00;
  longlong *plVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint param2_00;
  int iVar12;
  undefined4 auStack_d0 [3];
  int iStack_c4;
  undefined4 auStack_c0 [3];
  int iStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  undefined8 uStack_a4;
  int iStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  uint *puStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  uint *puStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  uint *puStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  uint *puStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  uint *puStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  uint *puStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_28;
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  
  if (cRam001f46ec == '\0') {
    uRam001f46e0 = 0x1f46e4;
    uRam001f46e4 = 0;
    unnamed_function_14685(0x3321);
    cRam001f46ec = '\x01';
  }
  uStack_a4 = CONCAT44(uStack_a4._4_4_,param1);
  uStack_38 = CONCAT44(uStack_38._4_4_,0x1f46e0);
  unnamed_function_1331(&ppuStack_10,&uStack_38,param1,&uStack_a4);
  ppuVar2 = ppuStack_10;
  if (ppuStack_10[7] == (undefined8 *)0x0) {
    iStack_18 = 0x1743cc;
    uStack_1c = 0x1d4;
    puVar7 = (undefined8 *)unnamed_function_10531(auStack_24);
    param1_00 = ppuVar2[7];
    ppuVar2[7] = puVar7;
    if (param1_00 != (undefined8 *)0x0) {
      uVar4 = unnamed_function_10517(param1_00);
      unnamed_function_14769(uVar4);
    }
    if (*(uint *)(iStack_18 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(auStack_24[0]);
    }
  }
  piStack_28 = param4;
  pcVar3 = (char *)unnamed_function_7012(param3,0);
  if (*pcVar3 == '\0') {
    iStack_30 = 0;
    uStack_38 = 0;
  }
  else {
    uVar4 = unnamed_function_7012(param3,0);
    unnamed_function_5761(&uStack_38,uVar4);
  }
  iVar8 = (int)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < iVar8;
  iVar9 = *(int *)((int)param2 + 4);
  if (bVar1) {
    iVar9 = iVar8;
  }
  if (iVar9 == 2) {
    plVar6 = *(longlong **)param2;
    if (bVar1) {
      plVar6 = param2;
    }
    if ((short)*plVar6 == 0x6b6f) {
      puVar7 = ppuVar2[7];
      if (param4[1] != 0) {
        iVar9 = param4[1] * 0x14;
        piVar10 = (int *)*param4;
        do {
          if (*piVar10 == 1) {
            uStack_48 = *(undefined8 *)(piVar10 + 1);
            iStack_40 = piVar10[3];
            puStack_3c = (uint *)piVar10[4];
            if (*puStack_3c != 0) {
              uVar4 = (**(code **)((ulonglong)*puStack_3c * 4))((int)uStack_48);
              uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
            }
            goto code_r0x80e4dcd5;
          }
          piVar10 = piVar10 + 5;
          iVar9 = iVar9 + -0x14;
        } while (iVar9 != 0);
      }
      puStack_3c = (uint *)0x1743cc;
      iStack_40 = 0x8a4;
code_r0x80e4dcd5:
      unnamed_function_10523(puVar7,&uStack_38,&uStack_48);
      if (puStack_3c[1] != 0) {
        (**(code **)((ulonglong)puStack_3c[1] * 4))((undefined4)uStack_48);
      }
    }
  }
  else if (iVar9 != 3) {
    if (iVar9 == 4) {
      plVar6 = *(longlong **)param2;
      if (bVar1) {
        plVar6 = param2;
      }
      if ((int)*plVar6 == 0x6c696166) {
        puVar7 = ppuVar2[7];
        if (param4[1] != 0) {
          iVar9 = param4[1] * 0x14;
          piVar10 = (int *)*param4;
          do {
            if (*piVar10 == 1) {
              uStack_58 = *(undefined8 *)(piVar10 + 1);
              iStack_50 = piVar10[3];
              puStack_4c = (uint *)piVar10[4];
              if (*puStack_4c != 0) {
                uVar4 = (**(code **)((ulonglong)*puStack_4c * 4))((int)uStack_58);
                uStack_58 = CONCAT44(uStack_58._4_4_,uVar4);
              }
              goto code_r0x80e4ddae;
            }
            piVar10 = piVar10 + 5;
            iVar9 = iVar9 + -0x14;
          } while (iVar9 != 0);
        }
        puStack_4c = (uint *)0x1743cc;
        iStack_50 = 0x8a4;
code_r0x80e4ddae:
        unnamed_function_10524(puVar7,&uStack_38,&uStack_58);
        if (puStack_4c[1] != 0) {
          (**(code **)((ulonglong)puStack_4c[1] * 4))((undefined4)uStack_58);
        }
      }
      else {
        plVar6 = *(longlong **)param2;
        if (-1 < iVar8) {
          plVar6 = param2;
        }
        if ((int)*plVar6 == 0x65646968) {
          unnamed_function_10528(ppuVar2[7]);
        }
      }
    }
    else if (iVar9 == 5) {
      plVar6 = *(longlong **)param2;
      if (bVar1) {
        plVar6 = param2;
      }
      if ((int)*plVar6 == 0x4e736579 && *(char *)((int)plVar6 + 4) == 'o') {
        iVar8 = param4[1];
        iVar9 = iVar8 * 0x14;
        piVar10 = (int *)*param4;
        puVar7 = ppuVar2[7];
        if (iVar8 != 0) {
          iVar12 = 0;
          do {
            piVar11 = (int *)(iVar12 + (int)piVar10);
            if (*piVar11 == 1) {
              uStack_68 = *(undefined8 *)(piVar11 + 1);
              iStack_60 = piVar11[3];
              puStack_5c = (uint *)piVar11[4];
              if (*puStack_5c == 0) goto code_r0x80e4deb5;
              uVar4 = (**(code **)((ulonglong)*puStack_5c * 4))((int)uStack_68);
              uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
              iVar8 = param4[1];
              iVar9 = iVar8 * 0x14;
              piVar10 = (int *)*param4;
              goto code_r0x80e4deaf;
            }
            iVar12 = iVar12 + 0x14;
          } while (iVar9 != iVar12);
        }
        puStack_5c = (uint *)0x1743cc;
        iStack_60 = 0x8a4;
code_r0x80e4deaf:
        if (iVar8 != 0) {
code_r0x80e4deb5:
          piVar11 = (int *)((int)piVar10 + iVar9);
          do {
            if (*piVar10 == 2) {
              uStack_78 = *(undefined8 *)(piVar10 + 1);
              iStack_70 = piVar10[3];
              puStack_6c = (uint *)piVar10[4];
              if (*puStack_6c != 0) {
                uVar4 = (**(code **)((ulonglong)*puStack_6c * 4))((int)uStack_78);
                uStack_78 = CONCAT44(uStack_78._4_4_,uVar4);
              }
              goto code_r0x80e4df2e;
            }
            piVar10 = piVar10 + 5;
          } while (piVar10 != piVar11);
        }
        puStack_6c = (uint *)0x1743cc;
        iStack_70 = 0x8a4;
code_r0x80e4df2e:
        unnamed_function_10525(puVar7,&uStack_38,&uStack_68,&uStack_78);
        if (puStack_6c[1] != 0) {
          (**(code **)((ulonglong)puStack_6c[1] * 4))((undefined4)uStack_78);
        }
        if (puStack_5c[1] != 0) {
          (**(code **)((ulonglong)puStack_5c[1] * 4))((undefined4)uStack_68);
        }
      }
    }
    else if (iVar9 == 6) {
      plVar6 = *(longlong **)param2;
      if (bVar1) {
        plVar6 = param2;
      }
      if ((int)*plVar6 == 0x74737973 && *(short *)((int)plVar6 + 4) == 0x6d65) {
        iStack_9c = 0;
        uStack_a4 = 0;
        pcVar3 = (char *)unnamed_function_7012(param3,3);
        if ((*pcVar3 == '\x04') && (iVar9 = unnamed_function_7011(pcVar3), iVar9 != 0)) {
          param2_00 = 0;
          do {
            uVar4 = unnamed_function_7012(pcVar3,param2_00);
            unnamed_function_5761(&uStack_b0,uVar4);
            puStack_14 = (undefined8 *)((int)uStack_a4 + uStack_a4._4_4_ * 0xc);
            puStack_8 = &uStack_a4;
            ppuStack_10 = &puStack_14;
            puStack_c = &uStack_b0;
            if (uStack_a4._4_4_ == iStack_9c) {
              unnamed_function_378(&ppuStack_10);
              puVar7 = puStack_14;
            }
            else {
              *(int *)(puStack_14 + 1) = iStack_a8;
              *puStack_14 = uStack_b0;
              uStack_b0 = 0;
              iStack_a8 = 0;
              puVar7 = (undefined8 *)((int)puStack_14 + 0xc);
            }
            uStack_a4 = CONCAT44(((int)puVar7 - (int)uStack_a4) / 0xc,(int)uStack_a4);
            if (iStack_a8 < 0) {
              unnamed_function_14769((undefined4)uStack_b0);
            }
            uVar5 = unnamed_function_7011(pcVar3);
            param2_00 = param2_00 + 1;
          } while (param2_00 < uVar5);
        }
        puVar7 = ppuVar2[7];
        uVar4 = unnamed_function_7012(param3,0);
        uVar4 = unnamed_function_4610(uVar4);
        unnamed_function_12536(auStack_c0,&piStack_28,1);
        unnamed_function_12536(auStack_d0,&piStack_28,2);
        unnamed_function_10527(puVar7,uVar4,auStack_c0,auStack_d0,&uStack_a4,0);
        if (*(uint *)(iStack_c4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(auStack_d0[0]);
        }
        if (*(uint *)(iStack_b4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(auStack_c0[0]);
        }
        unnamed_function_2288(&uStack_a4);
      }
    }
    else if ((iVar9 != 7) && (iVar9 == 8)) {
      plVar6 = *(longlong **)param2;
      if (bVar1) {
        plVar6 = param2;
      }
      if (*plVar6 == 0x6c65636e61436b6f) {
        iVar8 = param4[1];
        iVar9 = iVar8 * 0x14;
        piVar10 = (int *)*param4;
        puVar7 = ppuVar2[7];
        if (iVar8 != 0) {
          iVar12 = 0;
          do {
            piVar11 = (int *)(iVar12 + (int)piVar10);
            if (*piVar11 == 1) {
              uStack_88 = *(undefined8 *)(piVar11 + 1);
              iStack_80 = piVar11[3];
              puStack_7c = (uint *)piVar11[4];
              if (*puStack_7c == 0) goto code_r0x80e4e047;
              uVar4 = (**(code **)((ulonglong)*puStack_7c * 4))((int)uStack_88);
              uStack_88 = CONCAT44(uStack_88._4_4_,uVar4);
              iVar8 = param4[1];
              iVar9 = iVar8 * 0x14;
              piVar10 = (int *)*param4;
              goto code_r0x80e4e041;
            }
            iVar12 = iVar12 + 0x14;
          } while (iVar9 != iVar12);
        }
        puStack_7c = (uint *)0x1743cc;
        iStack_80 = 0x8a4;
code_r0x80e4e041:
        if (iVar8 != 0) {
code_r0x80e4e047:
          piVar11 = (int *)((int)piVar10 + iVar9);
          do {
            if (*piVar10 == 2) {
              uStack_98 = *(undefined8 *)(piVar10 + 1);
              iStack_90 = piVar10[3];
              puStack_8c = (uint *)piVar10[4];
              if (*puStack_8c != 0) {
                uVar4 = (**(code **)((ulonglong)*puStack_8c * 4))((int)uStack_98);
                uStack_98 = CONCAT44(uStack_98._4_4_,uVar4);
              }
              goto code_r0x80e4e0c0;
            }
            piVar10 = piVar10 + 5;
          } while (piVar10 != piVar11);
        }
        puStack_8c = (uint *)0x1743cc;
        iStack_90 = 0x8a4;
code_r0x80e4e0c0:
        unnamed_function_10526(puVar7,&uStack_38,&uStack_88,&uStack_98);
        if (puStack_8c[1] != 0) {
          (**(code **)((ulonglong)puStack_8c[1] * 4))((undefined4)uStack_98);
        }
        if (puStack_7c[1] != 0) {
          (**(code **)((ulonglong)puStack_7c[1] * 4))((undefined4)uStack_88);
        }
      }
    }
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  return;
}



/* F12535   WASM index 12535  Address 0x80e4e2df */

void unnamed_function_12535(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f46e0;
  unnamed_function_12542(&uStack_4,uRam001f46e4);
  return;
}



/* F12536   WASM index 12536  Address 0x80e4e313 */

void unnamed_function_12536(undefined8 *param1,undefined4 *param2,int param3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  iVar2 = ((int *)*param2)[1];
  if (iVar2 != 0) {
    iVar2 = iVar2 * 0x14;
    piVar3 = *(int **)*param2;
    do {
      if (param3 == *piVar3) {
        uVar6 = *(undefined8 *)(piVar3 + 1);
        *param1 = uVar6;
        *(int *)(param1 + 1) = piVar3[3];
        puVar5 = (uint *)piVar3[4];
        *(uint **)((int)param1 + 0xc) = puVar5;
        uVar4 = *puVar5;
        if (uVar4 == 0) {
          return;
        }
        uVar1 = (**(code **)((ulonglong)uVar4 * 4))((int)uVar6);
        *(undefined4 *)param1 = uVar1;
        return;
      }
      piVar3 = piVar3 + 5;
      iVar2 = iVar2 + -0x14;
    } while (iVar2 != 0);
  }
  *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  *(undefined4 *)(param1 + 1) = 0x8a4;
  return;
}



/* F12537   WASM index 12537  Address 0x80e4e3ae */

void unnamed_function_12537(int *param1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int param1_00;
  int *param2;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  
  if (cRam001f46ec == '\0') {
    piRam001f46e0 = (int *)0x1f46e4;
    uRam001f46e4 = 0;
    unnamed_function_14685(0x3321);
    cRam001f46ec = '\x01';
  }
  if ((int *)uRam001f46e4 != (int *)0x0) {
    uVar6 = (uint)*(char *)((int)param1 + 0xb);
    uVar5 = param1[1];
    if (-1 < (int)uVar6) {
      uVar5 = uVar6;
    }
    param2 = (int *)uRam001f46e4;
    piVar2 = (int *)*param1;
    if (-1 < (int)uVar6) {
      piVar2 = param1;
    }
    do {
      while( true ) {
        uVar6 = (uint)*(char *)((int)param2 + 0x1b);
        piVar7 = (int *)param2[4];
        if (-1 < (int)uVar6) {
          piVar7 = param2 + 4;
        }
        uVar9 = param2[5];
        if (-1 < (int)uVar6) {
          uVar9 = uVar6;
        }
        uVar6 = uVar9;
        if (uVar5 <= uVar9) {
          uVar6 = uVar5;
        }
        iVar3 = unnamed_function_14743(piVar2,piVar7,uVar6);
        if (iVar3 == 0) break;
        if (iVar3 < 0) goto code_r0x80e4e46c;
code_r0x80e4e54a:
        param2 = (int *)param2[1];
        if (param2 == (int *)0x0) {
          return;
        }
      }
      if (uVar9 == uVar5) {
        if (param2 == (int *)0x1f46e4) {
          return;
        }
        iVar3 = param2[7];
        param2[7] = 0;
        piVar2 = param2;
        piVar7 = (int *)param2[1];
        if ((int *)param2[1] == (int *)0x0) {
          do {
            piVar8 = (int *)piVar2[2];
            bVar1 = piVar2 != (int *)*piVar8;
            piVar2 = piVar8;
          } while (bVar1);
        }
        else {
          do {
            piVar8 = piVar7;
            piVar7 = (int *)*piVar8;
          } while ((int *)*piVar8 != (int *)0x0);
        }
        if (param2 != piRam001f46e0) {
          piVar8 = piRam001f46e0;
        }
        piRam001f46e0 = piVar8;
        uRam001f46e4 = CONCAT44(uRam001f46e4._4_4_ + -1,(int *)uRam001f46e4);
        unnamed_function_867((int *)uRam001f46e4,param2);
        param1_00 = param2[7];
        param2[7] = 0;
        if (param1_00 != 0) {
          uVar4 = unnamed_function_10517(param1_00);
          unnamed_function_14769(uVar4);
        }
        if (*(char *)((int)param2 + 0x1b) < '\0') {
          unnamed_function_14769(param2[4]);
        }
        unnamed_function_14769(param2);
        if (iVar3 == 0) {
          return;
        }
        unnamed_function_10518(iVar3);
        uVar4 = unnamed_function_10517(iVar3);
        unnamed_function_14769(uVar4);
        return;
      }
      if (uVar9 <= uVar5) goto code_r0x80e4e54a;
code_r0x80e4e46c:
      param2 = (int *)*param2;
    } while (param2 != (int *)0x0);
  }
  return;
}



/* F12538   WASM index 12538  Address 0x80e4e557 */

uint unnamed_function_12538(int *param1,undefined4 param2)

{
  undefined4 param3;
  int *param1_00;
  int param2_00;
  int iVar1;
  
  iVar1 = (int)*(char *)((int)param1 + 0xb);
  param1_00 = (int *)*param1;
  if (-1 < iVar1) {
    param1_00 = param1;
  }
  param2_00 = param1[1];
  if (-1 < iVar1) {
    param2_00 = iVar1;
  }
  iVar1 = import::h::ls_get(param1_00,param2_00);
  if (iVar1 != 0) {
    param3 = unnamed_function_14745(iVar1);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
              (param2,iVar1,param3);
    unnamed_function_14769(iVar1);
  }
  return (uint)(iVar1 != 0);
}



/* F12539   WASM index 12539  Address 0x80e4e598 */

void unnamed_function_12539(int *param1,int *param2)

{
  int *param1_00;
  int param2_00;
  int iVar1;
  int *param3;
  int param4;
  
  iVar1 = (int)*(char *)((int)param1 + 0xb);
  param1_00 = (int *)*param1;
  if (-1 < iVar1) {
    param1_00 = param1;
  }
  param2_00 = param1[1];
  if (-1 < iVar1) {
    param2_00 = iVar1;
  }
  iVar1 = (int)*(char *)((int)param2 + 0xb);
  param3 = (int *)*param2;
  if (-1 < iVar1) {
    param3 = param2;
  }
  param4 = param2[1];
  if (-1 < iVar1) {
    param4 = iVar1;
  }
  import::h::ls_set(param1_00,param2_00,param3,param4);
  return;
}



/* F12540_ui_glue_env   WASM index 12540  Address 0x80e4e5dc */

void unnamed_function_12540(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12e18a;
  uStack_4 = 2;
  uStack_18 = 0x20012e18a;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  uVar2 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar3 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar2 = 0;
    uVar3 = 0;
  }
  uRam001f46d0 = CONCAT44(uVar3,uVar2);
  uStack_c = 9;
  uStack_10 = 0x138304;
  uStack_20 = 0x900138304;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar2 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar3 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar2 = 0;
    uVar3 = 0;
  }
  uRam001f46d8 = CONCAT44(uVar3,uVar2);
  return;
}



/* F12541_ui_glue_value   WASM index 12541  Address 0x80e4e6bb */

void unnamed_function_12541(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x1305f1;
  uStack_10 = 0x1001305f1;
  param2_00 = unnamed_function_7014(param3,&uStack_10);
  unnamed_function_241(0x1f46a8,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F12542   WASM index 12542  Address 0x80e4e72d */

void unnamed_function_12542(undefined4 param1,undefined4 *param2)

{
  undefined4 param1_00;
  int param1_01;
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_12542(param1,(undefined4 *)*param2);
    param1_01 = param2[7];
    param2[7] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_01 != 0) {
      param1_00 = unnamed_function_10517(param1_01);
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



/* F12543   WASM index 12543  Address 0x80e4e787 */

undefined8 * unnamed_function_12543(undefined4 param1)

{
  undefined2 uVar1;
  undefined1 auVar2 [4];
  undefined8 uVar3;
  ulonglong uVar4;
  int iVar5;
  undefined1 param1_00 [4];
  undefined8 *param3;
  undefined4 *puVar6;
  undefined4 *****pppppuVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined8 **ppuVar16;
  int iVar17;
  undefined8 uStack_590;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined1 auStack_578 [16];
  undefined1 auStack_568 [16];
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined1 auStack_540 [16];
  undefined1 auStack_530 [16];
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [4];
  int iStack_4c4;
  undefined4 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [12];
  int *piStack_49c;
  undefined4 uStack_498;
  undefined1 uStack_490;
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [12];
  int *piStack_46c;
  undefined1 *puStack_468;
  undefined4 uStack_464;
  undefined1 auStack_460 [20];
  int *piStack_44c;
  int *piStack_444;
  int *piStack_43c;
  undefined8 **ppuStack_438;
  undefined8 *puStack_434;
  undefined4 uStack_430;
  int iStack_42c;
  undefined1 auStack_428 [12];
  int *piStack_41c;
  undefined1 auStack_418 [12];
  int *piStack_40c;
  undefined4 uStack_408;
  undefined1 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [12];
  int *piStack_3dc;
  undefined8 ***pppuStack_3d8;
  undefined4 uStack_3d4;
  undefined1 auStack_3d0 [20];
  int *piStack_3bc;
  int *piStack_3b4;
  int *piStack_3ac;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [12];
  int *piStack_38c;
  undefined8 uStack_388;
  undefined1 uStack_380;
  undefined7 uStack_37f;
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [8];
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined4 uStack_334;
  undefined1 uStack_330;
  char cStack_329;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [12];
  int *piStack_30c;
  undefined8 uStack_308;
  uint auStack_2fc [2];
  char cStack_2f1;
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined8 **ppuStack_2cc;
  byte bStack_2c8;
  undefined1 uStack_2c7;
  char cStack_2c1;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [12];
  int *piStack_2a4;
  undefined8 uStack_2a0;
  uint auStack_294 [2];
  char cStack_289;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined4 uStack_264;
  undefined1 uStack_260;
  char cStack_259;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [12];
  int *piStack_23c;
  undefined8 uStack_238;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  uint auStack_224 [2];
  char cStack_219;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined8 uStack_210;
  uint uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  int iStack_1dc;
  undefined1 uStack_1d8;
  undefined1 uStack_1d7;
  undefined4 uStack_1d4;
  undefined8 *apuStack_1d0 [2];
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [8];
  undefined1 auStack_1a8 [4];
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined1 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [12];
  int *piStack_174;
  undefined1 auStack_158 [40];
  undefined8 **ppuStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_dc;
  char cStack_d1;
  undefined8 *apuStack_d0 [2];
  undefined1 uStack_c5;
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined8 **ppuStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 uStack_54;
  undefined1 uStack_50;
  char cStack_49;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 ****ppppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  char cStack_9;
  undefined8 **ppuStack_8;
  undefined4 uStack_4;
  
  param3 = (undefined8 *)export::_Znwm(0x120);
  uVar1 = uRam0013ca78;
  *(undefined2 *)(param3 + 1) = uRam0013ca78;
  uVar8 = uRam0013ca74;
  *(undefined4 *)((int)param3 + 4) = uRam0013ca74;
  *(undefined8 *)((int)param3 + 0x14) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 6;
  *(undefined4 *)((int)param3 + 0xb) = 0;
  *(undefined1 *)((int)param3 + 10) = 0;
  *(undefined4 **)(param3 + 2) = (undefined4 *)((int)param3 + 0x14);
  *(undefined8 **)((int)param3 + 0x1c) = param3 + 4;
  *(undefined1 (*) [16])(param3 + 4) = ZEXT816(0);
  *(undefined4 *)param3 = 0x1d2810;
  *(undefined1 (*) [16])(param3 + 6) = ZEXT816(0);
  *(undefined1 *)(param3 + 8) = 0;
  *(undefined1 *)((int)param3 + 0x54) = 0;
  *(undefined1 (*) [16])((int)param3 + 0x44) = ZEXT816(0);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar6 + 4) = 0;
  *puVar6 = 0x1c94a0;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined4 **)((int)param3 + 0x5c) = puVar6;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  param3[0x14] = 0;
  *(undefined1 *)(param3 + 0x13) = 0;
  *(undefined4 *)(param3 + 0x12) = 0;
  *(undefined4 *)(param3 + 0x11) = 0;
  *(undefined1 *)((int)param3 + 0x84) = 0;
  *(undefined4 *)(param3 + 0x10) = 0;
  param3[0xf] = 0x4078900000000000;
  param3[0xe] = 0x406e400000000000;
  *(undefined1 (*) [16])(param3 + 0x15) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x17) = ZEXT816(0);
  *(undefined8 *)((int)param3 + 0xc6) = 0;
  puVar6[3] = puVar6 + 4;
  *(undefined4 **)(param3 + 0xb) = puVar6 + 3;
  *(undefined1 *)(param3 + 0x1b) = 0;
  *(undefined4 *)(param3 + 0x1a) = 0;
  *(undefined1 (*) [16])(param3 + 0x1c) = ZEXT816(0);
  *(undefined8 *)((int)param3 + 0x106) = 0;
  param3[0x20] = 0;
  *(undefined1 (*) [16])(param3 + 0x1e) = ZEXT816(0);
  *(undefined2 *)((int)param3 + 0x114) = 0x100;
  *(undefined4 *)(param3 + 0x22) = 0;
  puVar6 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar6 + 3) = 1;
  *puVar6 = 0x1745a4;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined4 **)((int)param3 + 0x11c) = puVar6;
  *(undefined4 **)(param3 + 0x23) = puVar6 + 3;
  uStack_4c0 = CONCAT13(6,(undefined3)uStack_4c0);
  _auStack_4c8 = CONCAT24(uVar1,uVar8);
  _auStack_4c8 = (uint7)_auStack_4c8;
  uStack_1b8 = 0;
  uStack_1c0 = 0x3ff0000000000000;
  uStack_1c8 = CONCAT31(uStack_1c8._1_3_,1);
  apuStack_1d0[0] = (undefined8 *)0x12ff55;
  _auStack_1b0 = ZEXT816(0);
  uStack_188 = 0;
  uStack_190 = 0x3ff0000000000000;
  uStack_198 = 1;
  uStack_1a0 = 0x13ab46;
  _auStack_180 = ZEXT816(0);
  uStack_4 = 2;
  ppuStack_8 = apuStack_1d0;
  uStack_4d0 = CONCAT44(2,ppuStack_8);
  unnamed_function_5756(&ppuStack_438,&uStack_4d0);
  unnamed_function_12898(param3 + 5,auStack_4c8,&ppuStack_438,0);
  uVar8 = auStack_418._4_4_;
  if (((int *)auStack_418._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_418._4_4_ + 4), *(int *)(auStack_418._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_418._4_4_ + 8) * 4))(auStack_418._4_4_);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar15 = piStack_41c;
  if ((piStack_41c != (int *)0x0) &&
     (iVar5 = piStack_41c[1], piStack_41c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_41c + 8) * 4))(piStack_41c);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  uVar8 = auStack_428._4_4_;
  if (((int *)auStack_428._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_428._4_4_ + 4), *(int *)(auStack_428._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_428._4_4_ + 8) * 4))(auStack_428._4_4_);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar15 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar5 = piStack_174[1], piStack_174[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  uVar8 = auStack_180._4_4_;
  if (((int *)auStack_180._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(auStack_180._4_4_);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar15 = uStack_188._4_4_;
  if ((uStack_188._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar5 = piStack_1a4[1], piStack_1a4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  uVar8 = auStack_1b0._4_4_;
  if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar15 = uStack_1b8._4_4_;
  if ((uStack_1b8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (uStack_4c0 < 0) {
    unnamed_function_14769(auStack_4c8);
  }
  cStack_9 = '\x03';
  uStack_14 = (uint)CONCAT12(uRam00133907,uRam00133905);
  iVar17 = (int)*(char *)((int)param3 + 0x3f);
  iVar5 = *(int *)(param3 + 7);
  if (-1 < iVar17) {
    iVar5 = iVar17;
  }
  uVar12 = iVar5 + 4;
  if (uVar12 < 0x7fffffef) {
    puVar6 = *(undefined4 **)((int)param3 + 0x34);
    if (uVar12 < 0xb) {
      uStack_18 = CONCAT13((char)uVar12,(undefined3)uStack_18);
      pppppuVar7 = &ppppuStack_20;
    }
    else {
      pppppuVar7 = (undefined4 *****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar12 & 0x7ffffff0) + 0x80000010;
      ppppuStack_20 = pppppuVar7;
      uStack_1c = uVar12;
    }
    *pppppuVar7 = (undefined4 ****)0x3a647568;
    if (iVar5 != 0) {
      if (-1 < iVar17) {
        puVar6 = (undefined4 *)((int)param3 + 0x34);
      }
      memory_copy(0,0,iVar5,puVar6,pppppuVar7 + 1);
    }
    *(undefined1 *)((int)(pppppuVar7 + 1) + iVar5) = 0;
    uStack_50 = 0;
    uStack_54 = 0x746f6f72;
    cStack_49 = '\x04';
    auStack_68 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    uStack_dc = (uint)CONCAT12(uRam0013a1fe,uRam0013a1fc);
    cStack_d1 = '\x03';
    auStack_100 = ZEXT816(0);
    uStack_e8 = 0x4078900000000000;
    uStack_f0 = 0x406e400000000000;
    uStack_1d4._3_1_ = '\x05';
    uStack_1d7 = 0;
    iStack_1dc = iRam00141a8b;
    uStack_1d8 = uRam00141a8f;
    auStack_200 = ZEXT816(0);
    uStack_1e8 = 0x4078900000000000;
    uStack_1f0 = 0x406e400000000000;
    uVar8 = unnamed_function_8039();
    uStack_214 = 7;
    uStack_218 = 0x1427cf;
    uStack_4d8 = 0x7001427cf;
    pcVar9 = (char *)unnamed_function_7014(uVar8,&uStack_4d8);
    cStack_219 = '\0';
    auStack_224[0] = auStack_224[0] & 0xffffff00;
    puVar13 = *(uint **)(pcVar9 + 0x10);
    if (*pcVar9 != '\x03') {
      puVar13 = auStack_224;
    }
    if (*(char *)((int)puVar13 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_210,*puVar13,puVar13[1]);
    }
    else {
      uStack_208 = puVar13[2];
      uStack_210 = *(undefined8 *)puVar13;
    }
    uVar8 = unnamed_function_8039();
    uStack_228 = 5;
    uStack_22c = 0x1459b0;
    uStack_4e0 = 0x5001459b0;
    uVar8 = unnamed_function_7014(uVar8,&uStack_4e0);
    uStack_238 = 0;
    _auStack_248 = ZEXT816(0);
    auStack_258 = ZEXT816(0);
    unnamed_function_11740(apuStack_1d0,&iStack_1dc,auStack_200,&uStack_210,uVar8,auStack_258);
    uStack_260 = 0;
    uStack_264 = 0x656d616e;
    cStack_259 = '\x04';
    auStack_278._8_8_ = 0x4044000000000000;
    auStack_278._0_8_ = 0x4067c00000000000;
    auStack_288._8_8_ = 0x4024000000000000;
    auStack_288._0_8_ = 0x402e000000000000;
    auStack_294[0] = auStack_294[0] & 0xffffff00;
    cStack_289 = '\0';
    if (cRam001ed410 == '\0') {
      uStack_584 = 0x66;
      uStack_588 = 0x11596e;
      uStack_590 = 0x660011596e;
      unnamed_function_7018(0x1ed3e8,&uStack_590,0);
      unnamed_function_14685(0x23e0);
      cRam001ed410 = '\x01';
    }
    uStack_2a0 = 0;
    _auStack_2b0 = ZEXT816(0);
    auStack_2c0 = ZEXT816(0);
    unnamed_function_11737(auStack_1b0 + 8,&uStack_264,auStack_288,auStack_294,0x1ed3e8,auStack_2c0)
    ;
    cStack_2c1 = '\x05';
    ppuStack_2cc = ppuRam00142396;
    bStack_2c8 = bRam0014239a;
    uStack_2c7 = 0;
    auStack_2e0._8_8_ = 0x4040000000000000;
    auStack_2e0._0_8_ = 0x4040000000000000;
    auStack_2f0._8_8_ = 0x3fe0000000000000;
    auStack_2f0._0_8_ = 0x4069c00000000000;
    auStack_2fc[0] = auStack_2fc[0] & 0xffffff00;
    cStack_2f1 = '\0';
    if (cRam001ed380 == '\0') {
      uStack_584 = 0x139;
      uStack_588 = 0x1192a5;
      uStack_590 = 0x139001192a5;
      unnamed_function_7018(0x1ed358,&uStack_590,0);
      unnamed_function_14685(0x23dd);
      cRam001ed380 = '\x01';
    }
    uStack_308 = 0;
    _auStack_318 = ZEXT816(0);
    auStack_328 = ZEXT816(0);
    unnamed_function_11738(auStack_180,&ppuStack_2cc,auStack_2f0,auStack_2fc,0x1ed358,auStack_328);
    uStack_330 = 0;
    uStack_334 = 0x736e7462;
    cStack_329 = '\x04';
    auStack_378 = ZEXT816(0);
    _auStack_368 = ZEXT816(0);
    uStack_380 = 4;
    auStack_348 = ZEXT816(0);
    auStack_358 = ZEXT816(0);
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_368._4_4_ = puVar6;
    auStack_368._0_4_ = puVar6 + 3;
    uStack_508 = CONCAT71(uStack_37f,uStack_380);
    auStack_500 = auStack_378;
    uStack_4e8 = uStack_360;
    uStack_388 = 0;
    _auStack_398 = ZEXT816(0);
    auStack_3a8 = ZEXT816(0);
    uStack_4f0 = auStack_368;
    unnamed_function_11735(auStack_158,&uStack_334,auStack_358,&uStack_508,auStack_3a8);
    uStack_12c = 4;
    uStack_510 = CONCAT44(4,apuStack_1d0);
    ppuStack_130 = apuStack_1d0;
    unnamed_function_5755(auStack_128,&uStack_510);
    uStack_3d4 = 2;
    uStack_430 = (undefined1 *)CONCAT31(uStack_430._1_3_,1);
    ppuStack_438 = (undefined8 **)0x14467c;
    _auStack_428 = ZEXT816(0);
    _auStack_418 = ZEXT816(0);
    uStack_3f0 = 0;
    uStack_3f8 = 0x3ff0000000000000;
    uStack_400 = 1;
    uStack_408 = 0x132900;
    _auStack_3e8 = ZEXT816(0);
    pppuStack_3d8 = &ppuStack_438;
    uStack_518 = CONCAT44(2,pppuStack_3d8);
    unnamed_function_5756(auStack_3d0,&uStack_518);
    uStack_520 = uStack_108;
    auStack_530 = auStack_118;
    auStack_540 = auStack_128;
    unnamed_function_11735(apuStack_d0,&uStack_dc,auStack_100,auStack_540,auStack_3d0);
    uStack_a4 = 1;
    uStack_548 = CONCAT44(1,apuStack_d0);
    ppuStack_a8 = apuStack_d0;
    unnamed_function_5755(auStack_a0,&uStack_548);
    uStack_464 = 2;
    uStack_4b0 = 0;
    uStack_4b8 = 0x3ff0000000000000;
    uStack_4c0 = CONCAT31(uStack_4c0._1_3_,1);
    _auStack_4c8 = CONCAT44(iStack_4c4,0x13d899);
    _auStack_4a8 = ZEXT816(0);
    uStack_490 = 1;
    uStack_498 = 0x14467c;
    auStack_488 = ZEXT816(0);
    _auStack_478 = ZEXT816(0);
    puStack_468 = auStack_4c8;
    uStack_550 = CONCAT44(2,puStack_468);
    unnamed_function_5756(auStack_460,&uStack_550);
    uStack_558 = uStack_80;
    auStack_568 = auStack_90;
    auStack_578 = auStack_a0;
    unnamed_function_11735(&uStack_48,&uStack_54,auStack_78,auStack_578,auStack_460);
    unnamed_function_12903(param3 + 9,&uStack_14,&ppppuStack_20,&uStack_48,0,0);
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piStack_24[2];
      if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piStack_2c[2];
      if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar5 = piStack_34[2];
      if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    if ((piStack_43c != (int *)0x0) &&
       (iVar5 = piStack_43c[1], piStack_43c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(piStack_43c);
      iVar5 = piStack_43c[2];
      if ((iVar5 == 0) || (piStack_43c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_43c + 0x10) * 4))(piStack_43c);
      }
    }
    if ((piStack_444 != (int *)0x0) &&
       (iVar5 = piStack_444[1], piStack_444[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(piStack_444);
      iVar5 = piStack_444[2];
      if ((iVar5 == 0) || (piStack_444[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_444 + 0x10) * 4))(piStack_444);
      }
    }
    if ((piStack_44c != (int *)0x0) &&
       (iVar5 = piStack_44c[1], piStack_44c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44c + 8) * 4))(piStack_44c);
      iVar5 = piStack_44c[2];
      if ((iVar5 == 0) || (piStack_44c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44c + 0x10) * 4))(piStack_44c);
      }
    }
    piVar15 = piStack_46c;
    if ((piStack_46c != (int *)0x0) &&
       (iVar5 = piStack_46c[1], piStack_46c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(piStack_46c);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar8 = auStack_478._4_4_;
    if (((int *)auStack_478._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_478._4_4_ + 4), *(int *)(auStack_478._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_478._4_4_ + 8) * 4))(auStack_478._4_4_);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    uVar8 = auStack_488._12_4_;
    if (((int *)auStack_488._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_488._12_4_ + 4), *(int *)(auStack_488._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_488._12_4_ + 8) * 4))(auStack_488._12_4_);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar15 = piStack_49c;
    if ((piStack_49c != (int *)0x0) &&
       (iVar5 = piStack_49c[1], piStack_49c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(piStack_49c);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar8 = auStack_4a8._4_4_;
    if (((int *)auStack_4a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_4a8._4_4_ + 4), *(int *)(auStack_4a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4a8._4_4_ + 8) * 4))(auStack_4a8._4_4_);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar15 = uStack_4b0._4_4_;
    if ((uStack_4b0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_4b0._4_4_[1], uStack_4b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_4b0._4_4_ + 8) * 4))(uStack_4b0._4_4_);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if ((piStack_ac != (int *)0x0) &&
       (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar5 = piStack_ac[2];
      if ((iVar5 == 0) || (piStack_ac[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
      }
    }
    if ((piStack_b4 != (int *)0x0) &&
       (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar5 = piStack_b4[2];
      if ((iVar5 == 0) || (piStack_b4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
      }
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar5 = piStack_bc[2];
      if ((iVar5 == 0) || (piStack_bc[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    if ((piStack_3ac != (int *)0x0) &&
       (iVar5 = piStack_3ac[1], piStack_3ac[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3ac + 8) * 4))(piStack_3ac);
      iVar5 = piStack_3ac[2];
      if ((iVar5 == 0) || (piStack_3ac[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3ac + 0x10) * 4))(piStack_3ac);
      }
    }
    if ((piStack_3b4 != (int *)0x0) &&
       (iVar5 = piStack_3b4[1], piStack_3b4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 8) * 4))(piStack_3b4);
      iVar5 = piStack_3b4[2];
      if ((iVar5 == 0) || (piStack_3b4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 0x10) * 4))(piStack_3b4);
      }
    }
    if ((piStack_3bc != (int *)0x0) &&
       (iVar5 = piStack_3bc[1], piStack_3bc[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 8) * 4))(piStack_3bc);
      iVar5 = piStack_3bc[2];
      if ((iVar5 == 0) || (piStack_3bc[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 0x10) * 4))(piStack_3bc);
      }
    }
    piVar15 = piStack_3dc;
    if ((piStack_3dc != (int *)0x0) &&
       (iVar5 = piStack_3dc[1], piStack_3dc[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3dc + 8) * 4))(piStack_3dc);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar8 = auStack_3e8._4_4_;
    if (((int *)auStack_3e8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_3e8._4_4_ + 4), *(int *)(auStack_3e8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3e8._4_4_ + 8) * 4))(auStack_3e8._4_4_);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar15 = uStack_3f0._4_4_;
    if ((uStack_3f0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_3f0._4_4_[1], uStack_3f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_3f0._4_4_ + 8) * 4))(uStack_3f0._4_4_);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_40c;
    if ((piStack_40c != (int *)0x0) &&
       (iVar5 = piStack_40c[1], piStack_40c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_40c + 8) * 4))(piStack_40c);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar8 = auStack_418._4_4_;
    if (((int *)auStack_418._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_418._4_4_ + 4), *(int *)(auStack_418._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_418._4_4_ + 8) * 4))(auStack_418._4_4_);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar15 = piStack_41c;
    if ((piStack_41c != (int *)0x0) &&
       (iVar5 = piStack_41c[1], piStack_41c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_41c + 8) * 4))(piStack_41c);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    puVar6 = (undefined4 *)((int)param3 + 0x1c);
    puVar14 = param3 + 2;
    iVar5 = 0xa0;
    do {
      piVar15 = *(int **)((int)&uStack_1d4 + iVar5);
      if ((piVar15 != (int *)0x0) && (iVar17 = piVar15[1], piVar15[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = *(int **)((int)&iStack_1dc + iVar5);
      if ((piVar15 != (int *)0x0) && (iVar17 = piVar15[1], piVar15[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = *(int **)((int)&uStack_1e8 + iVar5 + 4);
      if ((piVar15 != (int *)0x0) && (iVar17 = piVar15[1], piVar15[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
    piVar15 = uStack_388._4_4_;
    if ((uStack_388._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_388._4_4_[1], uStack_388._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_388._4_4_ + 8) * 4))(uStack_388._4_4_);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_38c;
    if ((piStack_38c != (int *)0x0) &&
       (iVar5 = piStack_38c[1], piStack_38c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(piStack_38c);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar8 = auStack_398._4_4_;
    if (((int *)auStack_398._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    if (cStack_329 < '\0') {
      unnamed_function_14769(uStack_334);
    }
    piVar15 = uStack_308._4_4_;
    if ((uStack_308._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar5 = piStack_30c[1], piStack_30c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(piStack_30c);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar8 = auStack_318._4_4_;
    if (((int *)auStack_318._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(auStack_318._4_4_);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    if (cStack_2f1 < '\0') {
      unnamed_function_14769(auStack_2fc[0]);
    }
    if (cStack_2c1 < '\0') {
      unnamed_function_14769(ppuStack_2cc);
    }
    piVar15 = uStack_2a0._4_4_;
    if ((uStack_2a0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uStack_2a0._4_4_);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_2a4;
    if ((piStack_2a4 != (int *)0x0) &&
       (iVar5 = piStack_2a4[1], piStack_2a4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(piStack_2a4);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar8 = auStack_2b0._4_4_;
    if (((int *)auStack_2b0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_2b0._4_4_ + 4), *(int *)(auStack_2b0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b0._4_4_ + 8) * 4))(auStack_2b0._4_4_);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    if (cStack_289 < '\0') {
      unnamed_function_14769(auStack_294[0]);
    }
    if (cStack_259 < '\0') {
      unnamed_function_14769(uStack_264);
    }
    piVar15 = uStack_238._4_4_;
    if ((uStack_238._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_23c;
    if ((piStack_23c != (int *)0x0) &&
       (iVar5 = piStack_23c[1], piStack_23c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(piStack_23c);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar8 = auStack_248._4_4_;
    if (((int *)auStack_248._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_248._4_4_ + 4), *(int *)(auStack_248._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_248._4_4_ + 8) * 4))(auStack_248._4_4_);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    if ((int)uStack_208 < 0) {
      unnamed_function_14769((undefined4)uStack_210);
    }
    if (cStack_219 < '\0') {
      unnamed_function_14769(auStack_224[0]);
    }
    if (uStack_1d4._3_1_ < '\0') {
      unnamed_function_14769(iStack_1dc);
    }
    if (cStack_d1 < '\0') {
      unnamed_function_14769(uStack_dc);
    }
    if (cStack_49 < '\0') {
      unnamed_function_14769(uStack_54);
    }
    if (uStack_18 < 0) {
      unnamed_function_14769(ppppuStack_20);
    }
    if (cStack_9 < '\0') {
      unnamed_function_14769(uStack_14);
    }
    uVar3 = _auStack_4c8;
    uStack_430 = (undefined1 *)CONCAT13(5,(undefined3)uStack_430);
    ppuStack_438 = ppuRam00142396;
    puStack_434._0_2_ = (ushort)bRam0014239a;
    iStack_1c4 = 0x1d285c;
    uStack_1c8 = 0x3325;
    uStack_4c0 = CONCAT13(5,(undefined3)uStack_4c0);
    iStack_4c4._2_2_ = SUB82(uVar3,6);
    _auStack_4c8 = (uint6)CONCAT14(uRam0013cbeb,uRam0013cbe7);
    apuStack_1d0[0] = param3;
    unnamed_function_12913(param3 + 9,&ppuStack_438,auStack_4c8,apuStack_1d0);
    if (*(uint *)(iStack_1c4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c4 + 4) * 4))(apuStack_1d0[0]);
    }
    if (uStack_4c0 < 0) {
      unnamed_function_14769(auStack_4c8);
    }
    if ((int)uStack_430 < 0) {
      unnamed_function_14769(ppuStack_438);
    }
    uStack_4c0 = 0;
    _auStack_4c8 = 0;
    if (cRam001ed440 == '\0') {
      uStack_584 = 0x554;
      uStack_588 = 0x14a688;
      uStack_590 = 0x5540014a688;
      unnamed_function_7018(0x1ed418,&uStack_590,0);
      unnamed_function_14685(0x23e1);
      cRam001ed440 = '\x01';
    }
    iVar5 = unnamed_function_7011(0x1ed418);
    if (iVar5 != 0) {
      uVar12 = 0;
      do {
        pcVar9 = (char *)unnamed_function_7012(0x1ed418,uVar12);
        uStack_c5 = 0;
        apuStack_d0[0] = (undefined8 *)((uint)apuStack_d0[0] & 0xffffff00);
        ppuVar16 = *(undefined8 ***)(pcVar9 + 0x10);
        if (*pcVar9 != '\x03') {
          ppuVar16 = apuStack_d0;
        }
        if (*(char *)((int)ppuVar16 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_48,*ppuVar16,ppuVar16[1]);
        }
        else {
          uStack_40 = ppuVar16[2];
          uStack_48 = *(ulonglong *)ppuVar16;
        }
        puVar11 = (undefined8 *)((int)auStack_4c8 + iStack_4c4 * 0xc);
        auStack_258._0_4_ = puVar11;
        uStack_430 = auStack_4c8;
        puStack_434 = &uStack_48;
        ppuStack_438 = (undefined8 **)auStack_258;
        if (iStack_4c4 == uStack_4c0) {
          unnamed_function_378(&ppuStack_438);
          puVar11 = (undefined8 *)auStack_258._0_4_;
        }
        else {
          *(undefined8 **)(puVar11 + 1) = uStack_40;
          *puVar11 = uStack_48;
          uStack_48 = 0;
          uStack_40 = (undefined8 *)0x0;
          puVar11 = (undefined8 *)((int)puVar11 + 0xc);
        }
        _auStack_4c8 = CONCAT44(((int)puVar11 - (int)auStack_4c8) / 0xc,auStack_4c8);
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((uint)uStack_48);
        }
        uVar10 = unnamed_function_7011(0x1ed418);
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar10);
    }
    iVar5 = -0x2c;
    while( true ) {
      uVar8 = *(undefined4 *)(iVar5 + 0x1d285c);
      uVar12 = unnamed_function_14745(uVar8);
      if (0x7fffffee < uVar12) break;
      if (uVar12 < 0xb) {
        uStack_40 = (undefined8 *)CONCAT13((char)uVar12,(undefined3)uStack_40);
        puVar11 = &uStack_48;
      }
      else {
        puVar11 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
        uStack_40 = (undefined8 *)((uVar12 & 0x7ffffff0) + 0x80000010);
        uStack_48 = CONCAT44(uVar12,puVar11);
      }
      if (uVar12 != 0) {
        memory_copy(0,0,uVar12,uVar8,puVar11);
      }
      *(undefined1 *)((int)puVar11 + uVar12) = 0;
      apuStack_d0[0] = (undefined8 *)((int)auStack_4c8 + iStack_4c4 * 0xc);
      uStack_430 = auStack_4c8;
      puStack_434 = &uStack_48;
      ppuStack_438 = apuStack_d0;
      if (iStack_4c4 == uStack_4c0) {
        unnamed_function_378(&ppuStack_438);
        puVar11 = apuStack_d0[0];
      }
      else {
        *(undefined8 **)(apuStack_d0[0] + 1) = uStack_40;
        *apuStack_d0[0] = uStack_48;
        uStack_48 = 0;
        uStack_40 = (undefined8 *)0x0;
        puVar11 = (undefined8 *)((int)apuStack_d0[0] + 0xc);
      }
      _auStack_4c8 = CONCAT44(((int)puVar11 - (int)auStack_4c8) / 0xc,auStack_4c8);
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((uint)uStack_48);
      }
      iVar5 = iVar5 + 4;
      if (iVar5 == 0) {
        puVar11 = *(undefined8 **)(param3 + 0x23);
        piVar15 = *(int **)((int)param3 + 0x11c);
        if (piVar15 != (int *)0x0) {
          piVar15[2] = piVar15[2] + 2;
        }
        iStack_42c = 0x1d286c;
        uStack_430 = (undefined1 *)0x3326;
        ppuStack_438 = (undefined8 **)export::_Znwm(0xc);
        ppuStack_438[2] = (undefined8 *)piVar15;
        ppuStack_438[1] = puVar11;
        *ppuStack_438 = param3;
        unnamed_function_11902(auStack_4c8,&ppuStack_438,param3);
        if (*(uint *)(iStack_42c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_42c + 4) * 4))(ppuStack_438);
        }
        uStack_48._4_4_ = (uint)(uStack_48 >> 0x20) & 0xffffff00;
        uStack_48 = CONCAT44(uStack_48._4_4_,0x6e65706f);
        uStack_40 = (undefined8 *)CONCAT13(4,(undefined3)uStack_40);
        auStack_2c0._0_4_ = &uStack_48;
        auStack_258._0_4_ = puVar6;
        unnamed_function_8710(apuStack_d0,auStack_258,&uStack_48,auStack_2c0);
        puVar11 = apuStack_d0[0];
        *(undefined4 *)((int)apuStack_d0[0] + 0x24) = 0;
        iVar5 = *(int *)(apuStack_d0[0] + 5);
        *(undefined4 *)(apuStack_d0[0] + 5) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))
                    (*(undefined4 *)((int)apuStack_d0[0] + 0x1c));
        }
        *(undefined8 **)((int)puVar11 + 0x1c) = param3;
        *(undefined4 *)(puVar11 + 5) = 0x1d287c;
        *(undefined4 *)((int)puVar11 + 0x24) = 0x3327;
        *(undefined4 *)((int)puVar11 + 0x34) = 0;
        iVar5 = *(int *)(puVar11 + 7);
        *(undefined4 *)(puVar11 + 7) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)puVar11 + 0x2c));
        }
        *(undefined4 *)(puVar11 + 7) = 0x1743cc;
        *(undefined4 *)((int)puVar11 + 0x34) = 0x1d5;
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((uint)uStack_48);
        }
        uStack_40 = (undefined8 *)CONCAT13(7,(undefined3)uStack_40);
        uStack_48._0_3_ = (uint3)uRam0013ca6b;
        uStack_48._0_7_ = CONCAT43(CONCAT31(uRam0013ca6f,uRam0013ca6b._3_1_),(uint3)uStack_48);
        uStack_48 = (ulonglong)(uint7)uStack_48;
        auStack_2c0._0_4_ = &uStack_48;
        unnamed_function_8710(apuStack_d0,auStack_258,&uStack_48,auStack_2c0);
        puVar11 = apuStack_d0[0];
        *(undefined4 *)((int)apuStack_d0[0] + 0x24) = 0;
        iVar5 = *(int *)(apuStack_d0[0] + 5);
        *(undefined4 *)(apuStack_d0[0] + 5) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))
                    (*(undefined4 *)((int)apuStack_d0[0] + 0x1c));
        }
        *(undefined8 **)((int)puVar11 + 0x1c) = param3;
        *(undefined4 *)(puVar11 + 5) = 0x1d288c;
        *(undefined4 *)((int)puVar11 + 0x24) = 0x3328;
        *(undefined4 *)((int)puVar11 + 0x34) = 0;
        iVar5 = *(int *)(puVar11 + 7);
        *(undefined4 *)(puVar11 + 7) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)puVar11 + 0x2c));
        }
        *(undefined4 *)(puVar11 + 7) = 0x1d289c;
        *(undefined4 *)((int)puVar11 + 0x34) = 0x3329;
        *(undefined8 **)((int)puVar11 + 0x2c) = param3;
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((uint)uStack_48);
        }
        uVar4 = uStack_48;
        uStack_40 = (undefined8 *)CONCAT13(3,(undefined3)uStack_40);
        uStack_48._0_3_ = CONCAT12(uRam00153fd5,uRam00153fd3);
        uStack_48._4_4_ = SUB84(uVar4,4);
        uStack_48._0_4_ = (uint)(uint3)uStack_48;
        auStack_2c0._0_4_ = &uStack_48;
        unnamed_function_8710(apuStack_d0,auStack_258,&uStack_48,auStack_2c0);
        puVar11 = apuStack_d0[0];
        *(undefined4 *)((int)apuStack_d0[0] + 0x24) = 0;
        iVar5 = *(int *)(apuStack_d0[0] + 5);
        *(undefined4 *)(apuStack_d0[0] + 5) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))
                    (*(undefined4 *)((int)apuStack_d0[0] + 0x1c));
        }
        *(undefined8 **)((int)puVar11 + 0x1c) = param3;
        *(undefined4 *)(puVar11 + 5) = 0x1d28ac;
        *(undefined4 *)((int)puVar11 + 0x24) = 0x332a;
        *(undefined4 *)((int)puVar11 + 0x34) = 0;
        iVar5 = *(int *)(puVar11 + 7);
        *(undefined4 *)(puVar11 + 7) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)puVar11 + 0x2c));
        }
        *(undefined4 *)(puVar11 + 7) = 0x1743cc;
        *(undefined4 *)((int)puVar11 + 0x34) = 0x1d5;
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((uint)uStack_48);
        }
        uVar3 = uStack_48;
        uStack_40 = (undefined8 *)CONCAT13(6,(undefined3)uStack_40);
        uStack_48._0_6_ = CONCAT24(uRam0013da3c,uRam0013da38);
        uStack_48._7_1_ = SUB81(uVar3,7);
        uStack_48._0_7_ = (uint7)(uint6)uStack_48;
        auStack_2c0._0_4_ = &uStack_48;
        auStack_258._0_4_ = puVar14;
        unnamed_function_8679(apuStack_d0,auStack_258,&uStack_48,auStack_2c0);
        puVar11 = apuStack_d0[0];
        *(undefined4 *)((int)apuStack_d0[0] + 0x24) = 0;
        iVar5 = *(int *)(apuStack_d0[0] + 5);
        *(undefined4 *)(apuStack_d0[0] + 5) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))
                    (*(undefined4 *)((int)apuStack_d0[0] + 0x1c));
        }
        *(undefined4 *)(puVar11 + 5) = 0x1d28cc;
        *(undefined4 *)((int)puVar11 + 0x24) = 0x332b;
        *(undefined8 **)((int)puVar11 + 0x1c) = param3;
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((uint)uStack_48);
        }
        uStack_48._4_4_ = (uint)(uStack_48 >> 0x20) & 0xffffff00;
        uStack_48 = CONCAT44(uStack_48._4_4_,0x6b6c6174);
        uStack_40 = (undefined8 *)CONCAT13(4,(undefined3)uStack_40);
        auStack_2c0._0_4_ = &uStack_48;
        unnamed_function_8679(apuStack_d0,auStack_258,&uStack_48,auStack_2c0);
        puVar11 = apuStack_d0[0];
        *(undefined4 *)((int)apuStack_d0[0] + 0x24) = 0;
        iVar5 = *(int *)(apuStack_d0[0] + 5);
        *(undefined4 *)(apuStack_d0[0] + 5) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))
                    (*(undefined4 *)((int)apuStack_d0[0] + 0x1c));
        }
        *(undefined4 *)(puVar11 + 5) = 0x1d28ec;
        *(undefined4 *)((int)puVar11 + 0x24) = 0x332c;
        *(undefined8 **)((int)puVar11 + 0x1c) = param3;
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((uint)uStack_48);
        }
        uVar3 = uStack_48;
        uStack_40 = (undefined8 *)CONCAT13(6,(undefined3)uStack_40);
        uStack_48._0_6_ = CONCAT24(uRam00139495,uRam00139491);
        uStack_48._7_1_ = SUB81(uVar3,7);
        uStack_48._0_7_ = (uint7)(uint6)uStack_48;
        auStack_2c0._0_4_ = &uStack_48;
        unnamed_function_8679(apuStack_d0,auStack_258,&uStack_48,auStack_2c0);
        puVar11 = apuStack_d0[0];
        *(undefined4 *)((int)apuStack_d0[0] + 0x24) = 0;
        iVar5 = *(int *)(apuStack_d0[0] + 5);
        *(undefined4 *)(apuStack_d0[0] + 5) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))
                    (*(undefined4 *)((int)apuStack_d0[0] + 0x1c));
        }
        *(undefined4 *)(puVar11 + 5) = 0x1d28fc;
        *(undefined4 *)((int)puVar11 + 0x24) = 0x332d;
        *(undefined8 **)((int)puVar11 + 0x1c) = param3;
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((uint)uStack_48);
        }
        uStack_40 = (undefined8 *)CONCAT13(7,(undefined3)uStack_40);
        uStack_48._0_3_ = (uint3)uRam0014524a;
        uStack_48._0_7_ = CONCAT43(CONCAT31(uRam0014524e,uRam0014524a._3_1_),(uint3)uStack_48);
        uStack_48 = (ulonglong)(uint7)uStack_48;
        auStack_2c0._0_4_ = &uStack_48;
        unnamed_function_8679(apuStack_d0,auStack_258,&uStack_48,auStack_2c0);
        puVar14 = apuStack_d0[0];
        *(undefined4 *)((int)apuStack_d0[0] + 0x24) = 0;
        iVar5 = *(int *)(apuStack_d0[0] + 5);
        *(undefined4 *)(apuStack_d0[0] + 5) = 0x1743cc;
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))
                    (*(undefined4 *)((int)apuStack_d0[0] + 0x1c));
        }
        *(undefined4 *)(puVar14 + 5) = 0x1d290c;
        *(undefined4 *)((int)puVar14 + 0x24) = 0x332e;
        *(undefined8 **)((int)puVar14 + 0x1c) = param3;
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((uint)uStack_48);
        }
        if ((piVar15 != (int *)0x0) &&
           ((iVar5 = piVar15[2], iVar5 == 0 || (piVar15[2] = iVar5 + -1, iVar5 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
        auVar2 = auStack_4c8;
        if (auStack_4c8 != (undefined1  [4])0x0) {
          param1_00 = auStack_4c8;
          if (iStack_4c4 != 0) {
            iVar5 = iStack_4c4 * 0xc;
            do {
              iVar17 = iVar5 + (int)auVar2;
              if (*(char *)(iVar17 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar17 + -0xc));
              }
              iVar5 = iVar5 + -0xc;
            } while (iVar5 != 0);
            param1_00 = auStack_4c8;
          }
          _auStack_4c8 = CONCAT44(((int)auVar2 - (int)param1_00) / 0xc,auStack_4c8);
          unnamed_function_14769(param1_00);
        }
        return param3;
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12544   WASM index 12544  Address 0x80e51027 */

void unnamed_function_12544(undefined4 *param1,undefined4 param2)

{
  unnamed_function_12558(*param1);
  return;
}



/* F12545   WASM index 12545  Address 0x80e51032 */

void unnamed_function_12545(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
     (iVar1 = *(int *)*param1, *(char *)(iVar1 + 0x54) == '\x01')) {
    *(undefined1 *)(iVar1 + 0x84) = 1;
  }
  return;
}



/* F12546   WASM index 12546  Address 0x80e5106a */

void unnamed_function_12546(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x114);
  return;
}



/* F12547   WASM index 12547  Address 0x80e510a2 */

void unnamed_function_12547(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x115);
  return;
}



/* F12548   WASM index 12548  Address 0x80e510da */

void unnamed_function_12548(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param1;
  uVar1 = unnamed_function_7010(param2);
  *(char *)(iVar2 + 0x115) = (char)uVar1;
  return;
}



/* F12549   WASM index 12549  Address 0x80e510eb */

void unnamed_function_12549(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0x110);
  return;
}



/* F12550   WASM index 12550  Address 0x80e51124 */

void unnamed_function_12550(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 (*pauStack_20) [16];
  longlong lStack_1c;
  undefined1 (**ppauStack_10) [16];
  int aiStack_c [2];
  int iStack_4;
  
  iVar7 = iRam001f541c;
  iVar2 = *param2;
  if ((iRam001f541c != 0) && (iVar3 = *(int *)(iRam001f541c + 0x264), iVar3 != 0)) {
    iVar4 = *(int *)(iVar2 + 0x118);
    piVar5 = *(int **)(iVar2 + 0x11c);
    if (piVar5 != (int *)0x0) {
      piVar5[2] = piVar5[2] + 2;
      iVar3 = *(int *)(iVar7 + 0x264);
    }
    pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_20[1][2] = 0;
    *pauStack_20 = auRam0013be91;
    *(undefined2 *)pauStack_20[1] = uRam0013bea1;
    lStack_1c = -0x7fffffdfffffffee;
    iStack_4 = iVar3 + 0x11c;
    ppauStack_10 = &pauStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&pauStack_20,&ppauStack_10);
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar5;
    piVar1[1] = iVar4;
    *piVar1 = iVar2;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x332f;
    uVar6 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(int **)(aiStack_c[0] + 0x14) = piVar1;
    iVar7 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1d28bc;
    uVar8 = *(uint *)(iVar7 + 4);
    if (uVar8 != 0) {
      (**(code **)((ulonglong)uVar8 * 4))(uVar6);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(pauStack_20);
    }
    if ((piVar5 != (int *)0x0) &&
       ((iVar7 = piVar5[2], iVar7 == 0 || (piVar5[2] = iVar7 + -1, iVar7 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12551   WASM index 12551  Address 0x80e512bb */

void unnamed_function_12551(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_12566(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12552   WASM index 12552  Address 0x80e51305 */

void unnamed_function_12552(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  longlong lVar13;
  double param1_00;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *puStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined4 uStack_a4;
  undefined8 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [40];
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined4 *puStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar14 = *param2;
  uVar4 = unnamed_function_7012(param3,0);
  pcVar2 = pcRam001f541c;
  if (((pcRam001f541c == (char *)0x0) || (*(char *)(iVar14 + 0x115) != '\x01')) ||
     (*(char *)(iVar14 + 0x114) != '\0')) goto code_r0x80e51d49;
  uStack_4 = 2;
  uStack_8 = 0x146670;
  uStack_b0 = 0x200146670;
  uVar5 = unnamed_function_7014(uVar4,&uStack_b0);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    param1_00 = unnamed_function_5753(uVar5);
  }
  else {
    lVar13 = unnamed_function_5751(uVar5);
    param1_00 = (double)lVar13;
  }
  uVar7 = unnamed_function_5280(param1_00);
  uStack_c = 4;
  uStack_10 = 0x1404a7;
  uStack_b8 = 0x4001404a7;
  uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
  uVar8 = unnamed_function_7014(uVar4,&uStack_b8);
  iVar6 = unnamed_function_7010(uVar8);
  if (((int)uVar7 < 1) || (iVar6 != 0)) {
code_r0x80e515d9:
    if ((int)uVar7 < 1) goto code_r0x80e51d49;
  }
  else {
    iVar10 = *(int *)(pcVar2 + 0x180);
    if ((iVar10 != 0) &&
       ((uVar15 = *(uint *)(iVar10 + 0x14), uVar15 != 0 && (*(int *)(iVar10 + 0x1c) != 0)))) {
      uVar17 = uVar15 + 0x7fffffff & uVar7;
      uVar19 = popcnt(uVar15);
      if ((1 < uVar19) && (uVar17 = uVar7, uVar15 <= uVar7)) {
        uVar17 = uVar7 % uVar15;
      }
      piVar16 = *(int **)(*(int *)(iVar10 + 0x10) + uVar17 * 4);
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        do {
          uVar18 = piVar16[1];
          if (uVar7 == uVar18) {
            if (piVar16[2] == uVar7) {
              if (*(int *)(*(int *)(iVar10 + 4) + piVar16[3] * 8 + 4) != 0) {
                uStack_70 = CONCAT71(uStack_70._1_7_,2);
                puStack_58 = (undefined4 *)0x0;
                piStack_54 = (int *)0x0;
                uStack_50 = 0;
                piStack_4c = (int *)0x0;
                uStack_60 = 0;
                auStack_68 = (undefined1  [8])(double)uVar7;
                unnamed_function_12566(iVar14,&uStack_70);
                piVar16 = piStack_4c;
                if ((piStack_4c != (int *)0x0) &&
                   (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
                  uVar3 = CONCAT44(uVar5,piStack_4c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
                  uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  iVar14 = piVar16[2];
                  if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
                    uVar3 = CONCAT44(uVar5,piVar16);
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
                    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  }
                }
                piVar16 = piStack_54;
                if ((piStack_54 != (int *)0x0) &&
                   (iVar14 = piStack_54[1], piStack_54[1] = iVar14 + -1, iVar14 == 0)) {
                  uVar3 = CONCAT44(uVar5,piStack_54);
                  (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
                  uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  iVar14 = piVar16[2];
                  if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
                    uVar3 = CONCAT44(uVar5,piVar16);
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
                    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  }
                }
                piVar16 = uStack_60._4_4_;
                if ((uStack_60._4_4_ != (int *)0x0) &&
                   (iVar14 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))
                            (CONCAT44(uVar5,uStack_60._4_4_));
                  iVar14 = piVar16[2];
                  if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                  }
                }
                goto code_r0x80e51d49;
              }
              break;
            }
          }
          else {
            if (uVar19 < 2) {
              uVar18 = uVar18 & uVar15 - 1;
            }
            else if (uVar15 <= uVar18) {
              uVar18 = uVar18 % uVar15;
            }
            if (uVar18 != uVar17) break;
          }
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
        goto code_r0x80e515d9;
      }
    }
  }
  if (((pcVar2[2] == '\0') && (pcVar2[1] == '\0')) && (*pcVar2 == '\0')) {
    puVar9 = (undefined4 *)unnamed_function_547(auStack_98,0x13852d);
    iVar10 = unnamed_function_12529(puVar9);
    if (iVar10 == 0) {
      iVar10 = 0;
    }
    else {
      puVar11 = (undefined4 *)unnamed_function_547(auStack_1c,0x13852d);
      puVar12 = (undefined4 *)unnamed_function_547(&uStack_28,0x141179);
      unnamed_function_12532(&uStack_70,puVar11,puVar12);
      iVar10 = unnamed_function_7010(&uStack_70);
      unnamed_function_517(&uStack_70);
      if (*(char *)((int)puVar12 + 0xb) < '\0') {
        unnamed_function_14769(*puVar12);
      }
      if (*(char *)((int)puVar11 + 0xb) < '\0') {
        unnamed_function_14769(*puVar11);
      }
    }
    if (*(char *)((int)puVar9 + 0xb) < '\0') {
      unnamed_function_14769(*puVar9);
    }
    if (iVar10 == 0) {
      puVar9 = (undefined4 *)unnamed_function_547(auStack_98,0x13ca73);
      iVar10 = unnamed_function_12529(puVar9);
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        puVar11 = (undefined4 *)unnamed_function_547(auStack_1c,0x13ca73);
        puVar12 = (undefined4 *)unnamed_function_547(&uStack_28,0x13a871);
        puStack_58 = (undefined4 *)0x0;
        piStack_54 = (int *)0x0;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        _auStack_68 = ZEXT816(0);
        uStack_70 = CONCAT71(uStack_70._1_7_,4);
        piStack_54 = (int *)export::_Znwm(0x18);
        piStack_54[5] = 0;
        *piStack_54 = 0x1743b8;
        *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
        puStack_58 = piStack_54 + 3;
        iVar10 = unnamed_function_12531(puVar11,puVar12,&uStack_70);
        unnamed_function_517(&uStack_70);
        if (*(char *)((int)puVar12 + 0xb) < '\0') {
          unnamed_function_14769(*puVar12);
        }
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          unnamed_function_14769(*puVar11);
        }
      }
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        unnamed_function_14769(*puVar9);
      }
      if (iVar10 == 0) {
        *(uint *)(iVar14 + 0x110) = uVar7;
        *(undefined4 *)(iVar14 + 0x88) = 0;
        uStack_70 = CONCAT44(uStack_70._4_4_,uVar7);
        unnamed_function_5750(auStack_68,(ulonglong)uVar7);
        uStack_24 = 4;
        uStack_28 = 0x1439bf;
        uStack_c0 = 0x4001439bf;
        uVar4 = unnamed_function_7014(uVar4,&uStack_c0);
        puVar9 = (undefined4 *)unnamed_function_547(auStack_98,0x174302);
        unnamed_function_2287(auStack_40,uVar4,puVar9);
        uStack_33 = 0;
        uStack_34 = (undefined1)iVar6;
        iVar6 = unnamed_function_12567(iVar14 + 0x90,&uStack_70);
        unnamed_function_12568(&uStack_70);
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          unnamed_function_14769(*puVar9);
        }
        unnamed_function_12569(iVar14 + 0xd0,iVar6);
        *(undefined1 *)(iVar14 + 0x114) = 1;
        puVar9 = (undefined4 *)unnamed_function_547(auStack_98,0x140b6f);
        puStack_58 = (undefined4 *)0x0;
        piStack_54 = (int *)0x0;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        _auStack_68 = ZEXT816(0);
        uStack_70 = CONCAT71(uStack_70._1_7_,4);
        piStack_54 = (int *)export::_Znwm(0x18);
        piStack_54[5] = 0;
        *piStack_54 = 0x1743b8;
        *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
        puStack_58 = piStack_54 + 3;
        unnamed_function_12525(puVar9,&uStack_70);
        unnamed_function_517(&uStack_70);
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          unnamed_function_14769(*puVar9);
        }
        pcVar2[1] = '\x01';
        unnamed_function_12562(0);
        puVar9 = (undefined4 *)unnamed_function_547(&uStack_70,0x13aafb);
        unnamed_function_9296(puVar9);
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          unnamed_function_14769(*puVar9);
        }
        puVar9 = (undefined4 *)unnamed_function_547(auStack_1c,0x1314a4);
        uStack_9c = 1;
        puStack_58 = (undefined4 *)0x0;
        piStack_54 = (int *)0x0;
        uStack_60 = 0x3ff0000000000000;
        auStack_68[0] = 1;
        uStack_70 = CONCAT44(uStack_70._4_4_,0x14467c);
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        puStack_a0 = &uStack_70;
        uStack_c8 = CONCAT44(1,puStack_a0);
        unnamed_function_5756(auStack_98,&uStack_c8);
        unnamed_function_12909(iVar14 + 0x48,puVar9,auStack_98);
        unnamed_function_517(auStack_98);
        piVar16 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar10 = piVar16[2];
          if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar5,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar16 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar10 = piVar16[2];
          if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar5,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar16 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar10 = piStack_54[1], piStack_54[1] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar10 = piVar16[2];
          if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar5,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          unnamed_function_14769(*puVar9);
        }
        uVar4 = *(undefined4 *)(pcVar2 + 0x26c);
        auVar1._12_4_ = 0;
        auVar1._0_12_ = stack0xffffff9c;
        _auStack_68 = auVar1 << 0x20;
        uStack_70 = 0;
        puStack_d4 = &uStack_70;
        unnamed_function_12574(&puStack_d4,0x18,0x151198);
        if (*(char *)(iVar6 + 0x3c) == '\0') {
          unnamed_function_12574(&puStack_d4,0xc,0x153c16);
          unnamed_function_12574(&puStack_d4,0xd,0x1514d6);
          unnamed_function_12574(&puStack_d4,0xe,0x150147);
          uVar8 = 0x1511a7;
          iVar6 = unnamed_function_5383(uVar4,iVar6 + 8);
          if (iVar6 == 0) {
            uVar8 = 0x1511a9;
          }
          unnamed_function_12574(&puStack_d4,0x10,uVar8);
        }
        unnamed_function_12574(&puStack_d4,0x11,0x1536f4);
        unnamed_function_12571(iVar14,iVar14 + 0xc0,&uStack_70,0,0,1);
        unnamed_function_12572(&uStack_70);
        puVar9 = (undefined4 *)unnamed_function_547(auStack_1c,0x13a1fc);
        uStack_a4 = 1;
        puStack_58 = (undefined4 *)0x0;
        piStack_54 = (int *)0x0;
        uStack_60 = 0x3ff0000000000000;
        auStack_68[0] = 1;
        uStack_70 = CONCAT44(uStack_70._4_4_,0x14467c);
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        uStack_d0 = CONCAT44(1,&uStack_70);
        puStack_a8 = &uStack_70;
        unnamed_function_5756(auStack_98,&uStack_d0);
        unnamed_function_12909(iVar14 + 0x48,puVar9,auStack_98);
        unnamed_function_517(auStack_98);
        piVar16 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar14 = piStack_44[1], piStack_44[1] = iVar14 + -1, iVar14 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar14 = piVar16[2];
          if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
            uVar3 = CONCAT44(uVar5,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar16 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar14 = piVar16[2];
          if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
            uVar3 = CONCAT44(uVar5,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
            uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar16 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar14 = piStack_54[1], piStack_54[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(CONCAT44(uVar5,piStack_54));
          iVar14 = piVar16[2];
          if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          unnamed_function_14769(*puVar9);
        }
      }
    }
  }
code_r0x80e51d49:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12553   WASM index 12553  Address 0x80e51d8a */

void unnamed_function_12553(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12558(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12554   WASM index 12554  Address 0x80e51dcd */

undefined4 * unnamed_function_12554(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2810;
  piVar1 = (int *)param1[0x47];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x10b) < '\0') {
    unnamed_function_14769(param1[0x40]);
  }
  piVar1 = (int *)param1[0x3f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x3d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x3b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0xcb) < '\0') {
    unnamed_function_14769(param1[0x30]);
  }
  piVar1 = (int *)param1[0x2f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x19];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x1a] != 0) {
      iVar3 = param1[0x1a] * 0x14;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0x14;
      } while (iVar3 != 0);
      iVar3 = param1[0x19];
    }
    param1[0x1a] = (iVar2 - iVar3) / 0x14;
    unnamed_function_14769(iVar3);
  }
  unnamed_function_12905(param1 + 0x12);
  unnamed_function_12899(param1 + 10);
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



/* F12555   WASM index 12555  Address 0x80e5215b */

void unnamed_function_12555(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12554(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12556   WASM index 12556  Address 0x80e52166 */

uint unnamed_function_12556(int param1)

{
  return (uint)*(byte *)(param1 + 0x114);
}



/* F12557   WASM index 12557  Address 0x80e52170 */

void unnamed_function_12557(int param1,double param2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar4 = 0;
  if (*(char *)(param1 + 0x114) != '\x01') {
    return;
  }
  if ((iRam001f541c != 0) && (*(char *)(iRam001f541c + 2) == '\0')) {
    if (*(char *)(param1 + 0xcd) != '\x01') {
      return;
    }
    iVar1 = *(int *)(iRam001f541c + 0x180);
    if (((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0x14), uVar2 != 0)) &&
       (*(int *)(iVar1 + 0x1c) != 0)) {
      uVar5 = *(uint *)(param1 + 0x110);
      uVar6 = uVar5 & uVar2 - 1;
      uVar8 = popcnt(uVar2);
      if ((1 < uVar8) && (uVar6 = uVar5, uVar2 <= uVar5)) {
        uVar6 = uVar5 % uVar2;
      }
      piVar3 = *(int **)(*(int *)(iVar1 + 0x10) + uVar6 * 4);
      if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
        do {
          uVar7 = piVar3[1];
          if (uVar5 == uVar7) {
            if (piVar3[2] == uVar5) {
              iVar4 = *(int *)(*(int *)(iVar1 + 4) + piVar3[3] * 8 + 4);
              break;
            }
          }
          else {
            if (uVar8 < 2) {
              uVar7 = uVar7 & uVar2 - 1;
            }
            else if (uVar2 <= uVar7) {
              uVar7 = uVar7 % uVar2;
            }
            if (uVar7 != uVar6) break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
    iVar1 = *(int *)(param1 + 0x88);
    if (((iVar1 != 0) && (iVar1 == iVar4)) && (*(char *)(iVar1 + 0x2d1) != '\x01')) {
      return;
    }
  }
  unnamed_function_12558(param1);
  return;
}



/* F12558   WASM index 12558  Address 0x80e522a5 */

void unnamed_function_12558(int param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 **ppuStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined2 uStack_67;
  char cStack_65;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined8 **ppuStack_40;
  undefined4 uStack_3c;
  undefined1 (*pauStack_38) [16];
  longlong lStack_34;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  if (*(char *)(param1 + 0x114) == '\x01') {
    *(undefined4 *)(param1 + 0x88) = 0;
    *(undefined1 *)(param1 + 0x114) = 0;
    uStack_3c = 1;
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam0013a1fe,uRam0013a1fc);
    ppuStack_40 = &puStack_70;
    uStack_80 = CONCAT44(1,ppuStack_40);
    uStack_68 = 1;
    puStack_70 = (undefined8 *)0x14467c;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    piStack_58 = (int *)0x0;
    piStack_54 = (int *)0x0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    unnamed_function_5756(&pauStack_38,&uStack_80);
    unnamed_function_12909(param1 + 0x48,&uStack_c,&pauStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    uStack_74 = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    ppuStack_78 = &puStack_70;
    uStack_88 = CONCAT44(1,ppuStack_78);
    uStack_68 = 1;
    puStack_70 = (undefined8 *)0x14467c;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    piStack_58 = (int *)0x0;
    piStack_54 = (int *)0x0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    unnamed_function_5756(&pauStack_38,&uStack_88);
    unnamed_function_12909(param1 + 0x48,&uStack_c,&pauStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar2 = piStack_24[2];
      if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    puStack_70 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_70 + 0xc) = 0;
    *puStack_70 = uRam0013ab07;
    *(undefined4 *)(puStack_70 + 1) = uRam0013ab0f;
    uStack_6c = 0xc;
    uStack_68 = 0x10;
    uStack_67 = 0;
    cStack_65 = -0x80;
    unnamed_function_9296(&puStack_70);
    if (cStack_65 < '\0') {
      unnamed_function_14769(puStack_70);
    }
    if (iRam001f541c != 0) {
      *(undefined1 *)(iRam001f541c + 1) = 0;
    }
    unnamed_function_12562(1);
    pauStack_38 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_38[1][0] = 0;
    *pauStack_38 = auRam00140b6f;
    lStack_34 = -0x7fffffdffffffff0;
    piStack_58 = (int *)0x0;
    piStack_54 = (int *)0x0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_68 = 0;
    uStack_67 = 0;
    cStack_65 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    puStack_70 = (undefined8 *)CONCAT31(puStack_70._1_3_,4);
    piStack_54 = (int *)export::_Znwm(0x18);
    piStack_54[5] = 0;
    *piStack_54 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
    piStack_58 = piStack_54 + 3;
    unnamed_function_12525(&pauStack_38,&puStack_70);
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (lStack_34 < 0) {
      unnamed_function_14769(pauStack_38);
    }
  }
  return;
}



/* F12559   WASM index 12559  Address 0x80e52a93 */

void unnamed_function_12559(undefined4 param1)

{
  unnamed_function_12560(param1);
  return;
}



/* F12560   WASM index 12560  Address 0x80e52a9c */

void unnamed_function_12560(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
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
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  cStack_1 = '\x03';
  uStack_c = (uint)CONCAT12(uRam0013a1fe,uRam0013a1fc);
  unnamed_function_11486
            (auStack_98,dRam001de1b0 * 3.0 * 0.25 - *(double *)(param1 + 0x70) * 0.5,
             FLOOR(dRam001de1b8 * 0.5 + -169.0 + 0.5),*(double *)(param1 + 0x70),
             *(double *)(param1 + 0x78));
  uStack_48 = uStack_78;
  uStack_3c = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_40 = auStack_70;
  uStack_b0 = CONCAT44(1,puStack_40);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_b0);
  iVar3 = param1 + 0x48;
  unnamed_function_12909(iVar3,&uStack_c,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam00141a8b;
  uStack_8 = uRam00141a8f;
  unnamed_function_11486(auStack_98,0.0,0.0,*(double *)(param1 + 0x70),*(double *)(param1 + 0x78));
  uStack_48 = uStack_78;
  uStack_9c = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_a0 = auStack_70;
  uStack_b8 = CONCAT44(1,puStack_a0);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_b8);
  unnamed_function_12909(iVar3,&uStack_c,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam00142396;
  uStack_8 = uRam0014239a;
  unnamed_function_11486(auStack_98,*(double *)(param1 + 0x70) + -36.0,0.5,32.0,32.0);
  uStack_48 = uStack_78;
  uStack_a4 = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_a8 = auStack_70;
  uStack_c0 = CONCAT44(1,puStack_a8);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_c0);
  unnamed_function_12909(iVar3,&uStack_c,auStack_38);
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
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piStack_24[2];
    if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar2 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F12561   WASM index 12561  Address 0x80e536fe */

void unnamed_function_12561(int param1)

{
  int *piVar1;
  int iVar2;
  undefined1 (*pauStack_c) [16];
  undefined8 uStack_8;
  
  piVar1 = *(int **)(param1 + 0x11c);
  *(undefined8 *)(param1 + 0x118) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  if ((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x264), iVar2 != 0)) {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][2] = 0;
    *pauStack_c = auRam0013be91;
    *(undefined2 *)pauStack_c[1] = uRam0013bea1;
    uStack_8 = 0x8000002000000012;
    unnamed_function_8733(iVar2 + 0x11c,&pauStack_c);
    if ((longlong)uStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  if (*(char *)(param1 + 0x84) == '\x01') {
    uStack_8 = CONCAT17(6,(undefined7)uStack_8);
    pauStack_c = pauRam0013ca74;
    uStack_8 = CONCAT62((int6)(uStack_8 >> 0x10),uRam0013ca78) & 0xffffffffff00ffff;
    unnamed_function_12537(&pauStack_c);
    if ((longlong)uStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  *(undefined1 *)(param1 + 0x114) = 0;
  *(undefined4 *)(param1 + 0x88) = 0;
  return;
}



/* F12562   WASM index 12562  Address 0x80e53870 */

void unnamed_function_12562(uint param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xd) = 0;
  *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam001446f5,uRam001446f2);
  *puStack_c = CONCAT35(uRam001446f2,uRam001446ed);
  uStack_3c = 1;
  lStack_8 = -0x7fffffeffffffff3;
  puStack_40 = auStack_68;
  uStack_70 = CONCAT44(1,puStack_40);
  uStack_58 = 0;
  dStack_60 = (double)param1;
  auStack_68[0] = 1;
  _auStack_50 = ZEXT816(0);
  unnamed_function_5755(auStack_38,&uStack_70);
  unnamed_function_12525(&puStack_c,auStack_38);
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
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piStack_24[2];
    if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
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
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F12563   WASM index 12563  Address 0x80e53b3d */

void unnamed_function_12563(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double dVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int param2_00;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 (*pauStack_1c) [16];
  longlong lStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  param2_00 = 0;
  iVar8 = ((int *)*param2)[2];
  if ((iVar8 == 0) || (*(int *)(iVar8 + 4) == -1)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar8 = *(int *)*param2;
    if ((iRam001f541c != 0) && (iVar5 = *(int *)(iRam001f541c + 0x180), iVar5 != 0)) {
      uVar4 = unnamed_function_7012(param3,0);
      iVar2 = unnamed_function_5749(uVar4);
      if (iVar2 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar6 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar6;
      }
      uVar3 = unnamed_function_5280(dVar7);
      uVar9 = *(uint *)(iVar5 + 0x14);
      if ((uVar9 != 0) && (*(int *)(iVar5 + 0x1c) != 0)) {
        uVar11 = uVar9 - 1 & uVar3;
        uVar13 = popcnt(uVar9);
        if ((1 < uVar13) && (uVar11 = uVar3, uVar9 <= uVar3)) {
          uVar11 = uVar3 % uVar9;
        }
        piVar10 = *(int **)(*(int *)(iVar5 + 0x10) + uVar11 * 4);
        if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
          do {
            uVar12 = piVar10[1];
            if (uVar3 == uVar12) {
              if (piVar10[2] == uVar3) {
                param2_00 = *(int *)(*(int *)(iVar5 + 4) + piVar10[3] * 8 + 4);
                break;
              }
            }
            else {
              if (uVar13 < 2) {
                uVar12 = uVar12 & uVar9 - 1;
              }
              else if (uVar9 <= uVar12) {
                uVar12 = uVar12 % uVar9;
              }
              if (uVar12 != uVar11) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    bVar1 = false;
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar7 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      dVar7 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(dVar7);
    if (iVar5 == *(int *)(iVar8 + 0xd0)) {
      iVar5 = *(int *)(iVar8 + 0x104);
      if (-1 < *(char *)(iVar8 + 0x10b)) {
        iVar5 = (int)*(char *)(iVar8 + 0x10b);
      }
      bVar1 = iVar5 != 0;
    }
    if ((param2_00 != 0) || (bVar1)) {
      if (param2_00 == 0) {
        if (*(char *)(iVar8 + 0x10b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(iVar8 + 0x100),*(undefined4 *)(iVar8 + 0x104));
        }
        else {
          iStack_8 = *(int *)(iVar8 + 0x108);
          uStack_10 = *(undefined8 *)(iVar8 + 0x100);
        }
      }
      else {
        unnamed_function_12564(&uStack_10,param2_00);
      }
      uVar4 = unnamed_function_7012(param3,1);
      dVar7 = unnamed_function_5753(uVar4);
      if (dVar7 == 3.0) {
        uVar4 = 0x1695aa;
      }
      else if (dVar7 == 4.0) {
        uVar4 = 0x168362;
      }
      else if (dVar7 == 5.0) {
        uVar4 = 0x169619;
      }
      else {
        uVar4 = 0x168379;
      }
      unnamed_function_12565(iVar8,uVar4,&uStack_10);
      pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_1c[1][0] = 0;
      *pauStack_1c = auRam00166db4;
      lStack_18 = -0x7fffffdffffffff0;
      unnamed_function_9296(&pauStack_1c);
      if (lStack_18 < 0) {
        unnamed_function_14769(pauStack_1c);
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    else {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
  }
  return;
}



/* F12564   WASM index 12564  Address 0x80e53e93 */

void unnamed_function_12564(undefined8 *param1,int param2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStack_10;
  int iStack_8;
  
  if (*(int *)(param2 + 0xb8) == 1) {
    if (*(char *)(param2 + 0x8f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)(param2 + 0x84),*(undefined4 *)(param2 + 0x88));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 0x8c);
      *param1 = *(undefined8 *)(param2 + 0x84);
    }
  }
  else {
    iVar1 = unnamed_function_5754(param2 + 0x90);
    if (iVar1 == 0) {
      iStack_8 = 0;
      uStack_10 = 0;
    }
    else {
      unnamed_function_5761(&uStack_10,param2 + 0x90);
    }
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_10,0,0x16dbea,7);
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
    *param1 = *puVar2;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F12565   WASM index 12565  Address 0x80e53f63 */

void unnamed_function_12565(int param1,undefined4 param2,int *param3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 ****ppppuVar9;
  short *psVar10;
  undefined8 *puVar11;
  short *psVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined2 uVar19;
  undefined4 *puVar20;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 ***pppuStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int *piStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined4 uStack_24;
  char cStack_19;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  char cStack_d;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0x84) == '\x01') {
    cStack_d = '\x06';
    uStack_12 = 0;
    uStack_18 = uRam0013ca74;
    uStack_14 = uRam0013ca78;
    uVar8 = (uint)uStack_24 >> 0x10;
    uStack_24 = CONCAT22((ushort)uVar8 & 0xff00,0x6b6f);
    cStack_19 = '\x02';
    uVar8 = unnamed_function_14745(param2);
    if (0x7fffffee < uVar8) {
code_r0x80e5488d:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      uStack_94 = CONCAT13((char)uVar8,(undefined3)uStack_94);
      ppppuVar9 = &pppuStack_9c;
    }
    else {
      ppppuVar9 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_94 = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppuStack_9c = ppppuVar9;
      uStack_98 = uVar8;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,param2,ppppuVar9);
    }
    *(undefined1 *)((int)ppppuVar9 + uVar8) = 0;
    uVar8 = uStack_94;
    if ((int)uStack_94 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,pppuStack_9c,uStack_98);
    }
    else {
      uStack_88 = uStack_94;
      uStack_90 = CONCAT44(uStack_98,pppuStack_9c);
    }
    bVar3 = true;
    while( true ) {
      uVar15 = CONCAT22(uStack_88._3_1_ >> 7,(short)uStack_88._3_1_);
      if (uVar15 < 2) break;
      psVar12 = (short *)((int)&uStack_90 + uVar15);
      uVar13 = uVar15;
      puVar11 = &uStack_90;
      while( true ) {
        psVar10 = (short *)unnamed_function_14742(puVar11,0x25,uVar13 - 1);
        if (psVar10 == (short *)0x0) goto code_r0x80e54488;
        if (*psVar10 == 0x7325) break;
        puVar11 = (undefined8 *)((int)psVar10 + 1);
        uVar13 = (int)psVar12 - (int)puVar11;
        if ((int)uVar13 < 2) goto code_r0x80e54488;
      }
      if ((psVar10 == psVar12) || (uVar13 = (int)psVar10 - (int)&uStack_90, uVar13 == 0xffffffff))
      break;
      if (uVar13 <= uVar15) {
        uVar15 = uVar13;
      }
      if (0x7fffffee < uVar15) goto code_r0x80e5488d;
      if (uVar15 < 0xb) {
        uStack_78._0_4_ = CONCAT13((char)uVar15,(undefined3)uStack_78);
        puVar11 = &uStack_80;
      }
      else {
        puVar11 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_78 = CONCAT44(uStack_78._4_4_,(uVar15 & 0x7ffffff0) + 0x80000010);
        uStack_80 = CONCAT44(uVar15,puVar11);
      }
      if (uVar15 != 0) {
        memory_copy(0,0,uVar15,&uStack_90,puVar11);
      }
      *(undefined1 *)((int)puVar11 + uVar15) = 0;
      cVar1 = *(char *)((int)param3 + 0xb);
      piVar14 = (int *)*param3;
      if (-1 < cVar1) {
        piVar14 = param3;
      }
      uVar15 = param3[1];
      if (-1 < cVar1) {
        uVar15 = CONCAT22(cVar1 >> 7,(short)cVar1);
      }
      iVar16 = ((uint)uStack_78 & 0x7fffffff) - 1;
      uVar17 = (undefined1)iVar16;
      uVar18 = (undefined1)((uint)iVar16 >> 8);
      uVar19 = (undefined2)((uint)iVar16 >> 0x10);
      bVar2 = -1 < uStack_78._3_1_;
      if (bVar2) {
        uVar17 = 10;
        uVar18 = 0;
        uVar19 = 0;
      }
      iVar16 = uStack_80._4_4_;
      if (bVar2) {
        iVar16 = (int)uStack_78._3_1_;
      }
      if ((uint)(CONCAT22(uVar19,CONCAT11(uVar18,uVar17)) - iVar16) < uVar15) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_80,CONCAT22(uVar19,CONCAT11(uVar18,uVar17)),
                   (uVar15 + iVar16) - CONCAT22(uVar19,CONCAT11(uVar18,uVar17)),iVar16,iVar16,0,
                   uVar15,piVar14);
      }
      else if (uVar15 != 0) {
        puVar11 = (undefined8 *)uStack_80;
        if (bVar2) {
          puVar11 = &uStack_80;
        }
        if (uVar15 != 0) {
          memory_copy(0,0,uVar15,piVar14,iVar16 + (int)puVar11);
        }
        iVar16 = uVar15 + iVar16;
        if (uStack_78._3_1_ < '\0') {
          uStack_80 = CONCAT44(iVar16,(undefined8 *)uStack_80);
        }
        else {
          uStack_78 = CONCAT44(uStack_78._4_4_,CONCAT13((char)iVar16,(undefined3)uStack_78)) &
                      0xffffffff7fffffff;
        }
        *(undefined1 *)(iVar16 + (int)puVar11) = 0;
      }
      uStack_48 = (uint)uStack_78;
      uStack_50 = uStack_80;
      uStack_80 = 0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uVar15 = CONCAT22(uStack_88._3_1_ >> 7,(short)uStack_88._3_1_);
      if (uVar15 < uVar13 + 2) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar15 = uVar15 - (uVar13 + 2);
      if (0x7fffffee < uVar15) goto code_r0x80e5488d;
      if (uVar15 < 0xb) {
        uStack_4 = CONCAT13((char)uVar15,(undefined3)uStack_4);
        ppppuVar9 = &pppuStack_c;
      }
      else {
        ppppuVar9 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar15 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar9;
        uStack_8 = uVar15;
      }
      if (uVar15 != 0) {
        memory_copy(0,0,uVar15,(int)&uStack_90 + uVar13 + 2,ppppuVar9);
      }
      *(undefined1 *)(uVar15 + (int)ppppuVar9) = 0;
      ppppuVar9 = (undefined4 ****)pppuStack_c;
      if (-1 < uStack_4) {
        ppppuVar9 = &pppuStack_c;
      }
      uVar15 = uStack_8;
      if (-1 < uStack_4) {
        uVar15 = CONCAT22(uStack_4._3_1_ >> 7,(short)uStack_4._3_1_);
      }
      iVar16 = (uStack_48 & 0x7fffffff) - 1;
      uVar17 = (undefined1)iVar16;
      uVar18 = (undefined1)((uint)iVar16 >> 8);
      uVar19 = (undefined2)((uint)iVar16 >> 0x10);
      bVar2 = -1 < uStack_48._3_1_;
      if (bVar2) {
        uVar17 = 10;
        uVar18 = 0;
        uVar19 = 0;
      }
      iVar16 = uStack_50._4_4_;
      if (bVar2) {
        iVar16 = (int)uStack_48._3_1_;
      }
      if ((uint)(CONCAT22(uVar19,CONCAT11(uVar18,uVar17)) - iVar16) < uVar15) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_50,CONCAT22(uVar19,CONCAT11(uVar18,uVar17)),
                   (uVar15 + iVar16) - CONCAT22(uVar19,CONCAT11(uVar18,uVar17)),iVar16,iVar16,0,
                   uVar15,ppppuVar9);
      }
      else if (uVar15 != 0) {
        puVar11 = (undefined8 *)uStack_50;
        if (bVar2) {
          puVar11 = &uStack_50;
        }
        if (uVar15 != 0) {
          memory_copy(0,0,uVar15,ppppuVar9,iVar16 + (int)puVar11);
        }
        iVar16 = uVar15 + iVar16;
        if ((int)uStack_48 < 0) {
          uStack_50 = CONCAT44(iVar16,(undefined8 *)uStack_50);
        }
        else {
          uStack_48 = CONCAT13((char)iVar16,(undefined3)uStack_48) & 0x7fffffff;
        }
        *(undefined1 *)(iVar16 + (int)puVar11) = 0;
      }
      uVar15 = uStack_48;
      uVar6 = uStack_50;
      uStack_50 = 0;
      uStack_48 = 0;
      if ((int)uStack_88 < 0) {
        unnamed_function_14769((undefined4)uStack_90);
      }
      uStack_88 = uVar15;
      uStack_90 = uVar6;
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((undefined8 *)uStack_50);
      }
      if (uStack_78._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_80);
      }
      bVar2 = !bVar3;
      bVar3 = false;
      if (bVar2) break;
    }
code_r0x80e54488:
    uStack_78 = 0;
    uStack_80 = CONCAT71(uStack_80._1_7_,3);
    piStack_6c = (int *)export::_Znwm(0x18);
    *piStack_6c = 0x174328;
    piStack_6c[1] = 0;
    piStack_6c[2] = 0;
    piStack_6c[5] = uStack_88;
    *(undefined8 *)(piStack_6c + 3) = uStack_90;
    uStack_54 = 1;
    _auStack_68 = ZEXT216(0);
    uStack_90 = 0;
    uStack_88 = 0;
    piStack_70 = piStack_6c + 3;
    puStack_58 = &uStack_80;
    uStack_b0 = CONCAT44(1,puStack_58);
    unnamed_function_5755(&uStack_50,&uStack_b0);
    uStack_a0 = 0;
    uStack_a8 = 0;
    unnamed_function_12534(&uStack_18,&uStack_24,&uStack_50,&uStack_a8);
    puVar4 = (undefined4 *)uStack_a8;
    if ((undefined4 *)uStack_a8 != (undefined4 *)0x0) {
      uVar15 = uStack_a8._4_4_;
      puVar7 = (undefined4 *)uStack_a8;
      if (uStack_a8._4_4_ != 0) {
        puVar20 = (undefined4 *)uStack_a8 + uStack_a8._4_4_ * 5;
        puVar7 = puVar20;
        if ((uStack_a8 & 0x100000000) != 0) {
          puVar7 = puVar20 + -5;
          if (*(uint *)(puVar20[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar20[-1] + 4) * 4))(puVar20[-4]);
          }
        }
        if ((uVar15 & 0x3fffffff) != 1) {
          puVar7 = puVar7 + -9;
          do {
            if (*(uint *)(puVar7[8] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar7[8] + 4) * 4))(puVar7[5]);
            }
            if (*(uint *)(puVar7[3] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar7[3] + 4) * 4))(*puVar7);
            }
            puVar20 = puVar7 + -1;
            puVar7 = puVar7 + -10;
          } while (puVar4 != puVar20);
        }
        puVar7 = (undefined4 *)uStack_a8;
      }
      uStack_a8 = CONCAT44(((int)puVar4 - (int)puVar7) / 0x14,(undefined4 *)uStack_a8);
      unnamed_function_14769(puVar7);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar16 = piStack_2c[1], piStack_2c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar16 = piStack_2c[2];
      if ((iVar16 == 0) || (piStack_2c[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar16 = piStack_34[1], piStack_34[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar16 = piStack_34[2];
      if ((iVar16 == 0) || (piStack_34[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar16 = piStack_3c[1], piStack_3c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar16 = piStack_3c[2];
      if ((iVar16 == 0) || (piStack_3c[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    piVar14 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar16 = piStack_5c[1], piStack_5c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar16 = piVar14[2];
      if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    uVar5 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
      iVar16 = *(int *)(uVar5 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar5 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    piVar14 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar16 = piStack_6c[1], piStack_6c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar16 = piVar14[2];
      if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    if ((int)uStack_88 < 0) {
      unnamed_function_14769((undefined4)uStack_90);
    }
    if ((int)uVar8 < 0) {
      unnamed_function_14769(pppuStack_9c);
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(uStack_24);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(uStack_18);
    }
  }
  return;
}



/* F12566   WASM index 12566  Address 0x80e54899 */

void unnamed_function_12566(int param1,char *param2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  longlong lVar11;
  double param1_00;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 param3;
  undefined8 *puStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 auStack_70 [2];
  undefined1 auStack_68 [16];
  undefined4 *puStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  undefined2 uStack_34;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pcVar1 = pcRam001f541c;
  if (((pcRam001f541c != (char *)0x0) && (*(char *)(param1 + 0x115) == '\x01')) &&
     (*(char *)(param1 + 0x114) == '\0')) {
    if (*param2 == '\x05') {
      uStack_4 = 3;
      uStack_8 = 0x147cd4;
      uStack_b0 = 0x300147cd4;
      uVar3 = unnamed_function_7014(param2,&uStack_b0);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        param1_00 = unnamed_function_5753(uVar3);
      }
      else {
        lVar11 = unnamed_function_5751(uVar3);
        param1_00 = (double)lVar11;
      }
    }
    else {
      iVar4 = unnamed_function_5749(param2);
      if (iVar4 == 0) {
        param1_00 = unnamed_function_5753(param2);
      }
      else {
        lVar11 = unnamed_function_5751(param2);
        param1_00 = (double)lVar11;
      }
    }
    uVar5 = unnamed_function_5280(param1_00);
    iVar4 = *(int *)(pcVar1 + 0x180);
    if (((iVar4 != 0) && (uVar12 = *(uint *)(iVar4 + 0x14), uVar12 != 0)) &&
       (*(int *)(iVar4 + 0x1c) != 0)) {
      uVar14 = uVar12 - 1 & uVar5;
      uVar16 = popcnt(uVar12);
      if ((1 < uVar16) && (uVar14 = uVar5, uVar12 <= uVar5)) {
        uVar14 = uVar5 % uVar12;
      }
      piVar13 = *(int **)(*(int *)(iVar4 + 0x10) + uVar14 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        do {
          uVar15 = piVar13[1];
          if (uVar5 == uVar15) {
            if (piVar13[2] == uVar5) {
              iVar4 = *(int *)(*(int *)(iVar4 + 4) + piVar13[3] * 8 + 4);
              if (iVar4 == 0) {
                return;
              }
              if (pcVar1[2] != '\0') {
                return;
              }
              if (pcVar1[1] != '\0') {
                return;
              }
              if (*pcVar1 != '\0') {
                return;
              }
              uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
              puVar6 = (undefined4 *)unnamed_function_547(&uStack_98,0x13852d);
              iVar7 = unnamed_function_12529(puVar6);
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                puVar8 = (undefined4 *)unnamed_function_547(auStack_18,0x13852d);
                puVar9 = (undefined4 *)unnamed_function_547(auStack_28,0x141179);
                unnamed_function_12532(auStack_70,puVar8,puVar9);
                iVar7 = unnamed_function_7010(auStack_70);
                unnamed_function_517(auStack_70);
                if (*(char *)((int)puVar9 + 0xb) < '\0') {
                  unnamed_function_14769(*puVar9);
                }
                if (*(char *)((int)puVar8 + 0xb) < '\0') {
                  unnamed_function_14769(*puVar8);
                }
              }
              if (*(char *)((int)puVar6 + 0xb) < '\0') {
                unnamed_function_14769(*puVar6);
              }
              if (iVar7 != 0) {
                return;
              }
              puVar6 = (undefined4 *)unnamed_function_547(&uStack_98,0x13ca73);
              iVar7 = unnamed_function_12529(puVar6);
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                puVar8 = (undefined4 *)unnamed_function_547(auStack_18,0x13ca73);
                puVar9 = (undefined4 *)unnamed_function_547(auStack_28,0x13a871);
                puStack_58 = (undefined4 *)0x0;
                piStack_54 = (int *)0x0;
                uStack_50 = 0;
                piStack_4c = (int *)0x0;
                auStack_68 = ZEXT816(0);
                auStack_70[0] = CONCAT31(auStack_70[0]._1_3_,4);
                piStack_54 = (int *)export::_Znwm(0x18);
                piStack_54[5] = 0;
                *piStack_54 = 0x1743b8;
                *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
                puStack_58 = piStack_54 + 3;
                iVar7 = unnamed_function_12531(puVar8,puVar9,auStack_70);
                unnamed_function_517(auStack_70);
                if (*(char *)((int)puVar9 + 0xb) < '\0') {
                  unnamed_function_14769(*puVar9);
                }
                if (*(char *)((int)puVar8 + 0xb) < '\0') {
                  unnamed_function_14769(*puVar8);
                }
              }
              if (*(char *)((int)puVar6 + 0xb) < '\0') {
                unnamed_function_14769(*puVar6);
              }
              if (iVar7 != 0) {
                return;
              }
              *(int *)(param1 + 0x88) = iVar4;
              auStack_70[0] = *(undefined4 *)(iVar4 + 4);
              *(undefined4 *)(param1 + 0x110) = auStack_70[0];
              auStack_68 = *(undefined1 (*) [16])(iVar4 + 0x90);
              puStack_58 = *(undefined4 **)(iVar4 + 0xa0);
              piStack_54 = *(int **)(iVar4 + 0xa4);
              if (piStack_54 != (int *)0x0) {
                *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
              }
              uStack_50 = *(undefined4 *)(iVar4 + 0xa8);
              piStack_4c = *(int **)(iVar4 + 0xac);
              if (piStack_4c != (int *)0x0) {
                *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
              }
              uStack_48 = *(undefined4 *)(iVar4 + 0xb0);
              piStack_44 = *(int **)(iVar4 + 0xb4);
              if (piStack_44 != (int *)0x0) {
                *(int *)((int)piStack_44 + 4) = *(int *)((int)piStack_44 + 4) + 1;
              }
              unnamed_function_12564(auStack_40,iVar4);
              uStack_34 = 0x100;
              uVar10 = unnamed_function_12567(param1 + 0x90,auStack_70);
              unnamed_function_12568(auStack_70);
              unnamed_function_12569(param1 + 0xd0,uVar10);
              *(undefined1 *)(param1 + 0x114) = 1;
              puVar6 = (undefined4 *)unnamed_function_547(&uStack_98,0x140b6f);
              puStack_58 = (undefined4 *)0x0;
              piStack_54 = (int *)0x0;
              uStack_50 = 0;
              piStack_4c = (int *)0x0;
              auStack_68 = ZEXT816(0);
              auStack_70[0] = CONCAT31(auStack_70[0]._1_3_,4);
              piStack_54 = (int *)export::_Znwm(0x18);
              piStack_54[5] = 0;
              *piStack_54 = 0x1743b8;
              *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
              puStack_58 = piStack_54 + 3;
              unnamed_function_12525(puVar6,auStack_70);
              unnamed_function_517(auStack_70);
              if (*(char *)((int)puVar6 + 0xb) < '\0') {
                unnamed_function_14769(*puVar6);
              }
              pcVar1[1] = '\x01';
              unnamed_function_12562(0);
              puVar6 = (undefined4 *)unnamed_function_547(auStack_70,0x13aafb);
              unnamed_function_9296(puVar6);
              if (*(char *)((int)puVar6 + 0xb) < '\0') {
                unnamed_function_14769(*puVar6);
              }
              puVar6 = (undefined4 *)unnamed_function_547(auStack_18,0x1314a4);
              uStack_9c = 1;
              puStack_58 = (undefined4 *)0x0;
              piStack_54 = (int *)0x0;
              auStack_68._8_8_ = 0x3ff0000000000000;
              auStack_68[0] = 1;
              auStack_70[0] = 0x14467c;
              uStack_50 = 0;
              piStack_4c = (int *)0x0;
              uStack_48 = 0;
              piStack_44 = (int *)0x0;
              puStack_a0 = auStack_70;
              uStack_b8 = CONCAT44(1,puStack_a0);
              unnamed_function_5756(&uStack_98,&uStack_b8);
              unnamed_function_12909(param1 + 0x48,puVar6,&uStack_98);
              unnamed_function_517(&uStack_98);
              piVar13 = piStack_44;
              if ((piStack_44 != (int *)0x0) &&
                 (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
                uVar2 = CONCAT44(uVar3,piStack_44);
                (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar7 = piVar13[2];
                if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar2 = CONCAT44(uVar3,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
              }
              piVar13 = piStack_4c;
              if ((piStack_4c != (int *)0x0) &&
                 (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
                uVar2 = CONCAT44(uVar3,piStack_4c);
                (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar7 = piVar13[2];
                if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar2 = CONCAT44(uVar3,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
              }
              piVar13 = piStack_54;
              if ((piStack_54 != (int *)0x0) &&
                 (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
                uVar2 = CONCAT44(uVar3,piStack_54);
                (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar7 = piVar13[2];
                if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar2 = CONCAT44(uVar3,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
              }
              if (*(char *)((int)puVar6 + 0xb) < '\0') {
                unnamed_function_14769(*puVar6);
              }
              unnamed_function_12564(auStack_70,iVar4);
              uVar10 = *(undefined4 *)(pcVar1 + 0x26c);
              uStack_90 = 0;
              uStack_98 = 0;
              puStack_c4 = &uStack_98;
              iVar7 = unnamed_function_12570(iVar4);
              if (iVar7 == 0) {
                unnamed_function_12574(&puStack_c4,0x18,0x151198);
                unnamed_function_12574(&puStack_c4,0xc,0x153c16);
                unnamed_function_12574(&puStack_c4,0xd,0x1514d6);
                unnamed_function_12574(&puStack_c4,0xe,0x150147);
                param3 = 0x1511a7;
                iVar7 = unnamed_function_5383(uVar10,iVar4 + 0x90);
                if (iVar7 == 0) {
                  param3 = 0x1511a9;
                }
                unnamed_function_12574(&puStack_c4,0x10,param3);
                if (*(int *)(iVar4 + 0xcc) == 2) {
                  unnamed_function_12574(&puStack_c4,0x13,0x142a44);
                }
                unnamed_function_12574(&puStack_c4,0x19,0x1505b9);
                goto code_r0x80e55087;
              }
              if (iRam001e4578 == 0 || *(int *)(iVar7 + 4) != iRam001e4578) {
                if (*(int *)(iVar7 + 8) == 0) {
                  uVar10 = 0x15375f;
                  goto code_r0x80e54fbe;
                }
              }
              else {
                uVar10 = 0x153732;
code_r0x80e54fbe:
                unnamed_function_12574(&puStack_c4,0x13,uVar10);
              }
              if ((0 < *(int *)(iVar7 + 4)) &&
                 (iRam001e4578 == 0 || *(int *)(iVar7 + 4) != iRam001e4578)) {
                unnamed_function_12574(&puStack_c4,0x18,0x151198);
                if (*(char *)(iVar7 + 0x18) == '\x01') {
                  unnamed_function_12574(&puStack_c4,0xe,0x150147);
                }
              }
code_r0x80e55087:
              unnamed_function_12574(&puStack_c4,0x11,0x1536f4);
              iVar7 = *(int *)(iVar4 + 0xcc);
              iVar4 = unnamed_function_12570(iVar4);
              unnamed_function_12571
                        (param1,auStack_70,&uStack_98,(uint)(iVar7 == 2),(uint)(iVar4 != 0),0);
              unnamed_function_12572(&uStack_98);
              if (auStack_68[3] < '\0') {
                unnamed_function_14769(auStack_70[0]);
              }
              puVar6 = (undefined4 *)unnamed_function_547(auStack_18,0x13a1fc);
              uStack_a4 = 1;
              puStack_58 = (undefined4 *)0x0;
              piStack_54 = (int *)0x0;
              auStack_68._8_8_ = 0x3ff0000000000000;
              auStack_68[0] = 1;
              auStack_70[0] = 0x14467c;
              uStack_50 = 0;
              piStack_4c = (int *)0x0;
              uStack_48 = 0;
              piStack_44 = (int *)0x0;
              puStack_a8 = auStack_70;
              uStack_c0 = CONCAT44(1,puStack_a8);
              unnamed_function_5756(&uStack_98,&uStack_c0);
              unnamed_function_12909(param1 + 0x48,puVar6,&uStack_98);
              unnamed_function_517(&uStack_98);
              piVar13 = piStack_44;
              if ((piStack_44 != (int *)0x0) &&
                 (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piStack_44);
                (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar4 = piVar13[2];
                if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar2 = CONCAT44(uVar3,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
              }
              piVar13 = piStack_4c;
              if ((piStack_4c != (int *)0x0) &&
                 (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piStack_4c);
                (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar4 = piVar13[2];
                if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar2 = CONCAT44(uVar3,piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
              }
              piVar13 = piStack_54;
              if ((piStack_54 != (int *)0x0) &&
                 (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(CONCAT44(uVar3,piStack_54))
                ;
                iVar4 = piVar13[2];
                if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                }
              }
              if (-1 < *(char *)((int)puVar6 + 0xb)) {
                return;
              }
              unnamed_function_14769(*puVar6);
              return;
            }
          }
          else {
            if (uVar16 < 2) {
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
  }
  return;
}



/* F12567   WASM index 12567  Address 0x80e5527e */

undefined4 * unnamed_function_12567(undefined4 *param1,undefined4 *param2)

{
  *param1 = *param2;
  unnamed_function_240(param1 + 2,param2 + 2);
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
    param1[0xe] = 0;
    *(undefined8 *)(param1 + 0xc) = 0;
  }
  param1[0xe] = param2[0xe];
  *(undefined8 *)(param1 + 0xc) = *(undefined8 *)(param2 + 0xc);
  *(undefined1 *)((int)param2 + 0x3b) = 0;
  *(undefined1 *)(param2 + 0xc) = 0;
  *(undefined2 *)(param1 + 0xf) = *(undefined2 *)(param2 + 0xf);
  return param1;
}



/* F12568   WASM index 12568  Address 0x80e552f7 */

void unnamed_function_12568(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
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



/* F12569   WASM index 12569  Address 0x80e55415 */

void unnamed_function_12569(undefined4 *param1,undefined4 *param2)

{
  undefined8 *param1_00;
  int iVar1;
  undefined8 *param2_00;
  int param3;
  
  *param1 = *param2;
  unnamed_function_241(param1 + 2,param2 + 2);
  if (param1 != param2) {
    param1_00 = (undefined8 *)(param1 + 0xc);
    iVar1 = (int)*(char *)((int)param2 + 0x3b);
    if (*(char *)((int)param1 + 0x3b) < '\0') {
      param2_00 = (undefined8 *)param2[0xc];
      if (-1 < iVar1) {
        param2_00 = (undefined8 *)(param2 + 0xc);
      }
      param3 = param2[0xd];
      if (-1 < iVar1) {
        param3 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,param3);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,param2[0xc],param2[0xd]);
    }
    else {
      param1[0xe] = param2[0xe];
      *param1_00 = *(undefined8 *)(param2 + 0xc);
    }
  }
  *(undefined2 *)(param1 + 0xf) = *(undefined2 *)(param2 + 0xf);
  return;
}



/* F12570   WASM index 12570  Address 0x80e554b5 */

undefined4 unnamed_function_12570(int param1)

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
  
  if (param1 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_18 = 0;
    auStack_28[0] = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)*(int *)(param1 + 4);
    uVar3 = unnamed_function_6303(auStack_28);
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
  return uVar3;
}



/* F12571   WASM index 12571  Address 0x80e55613 */

void unnamed_function_12571
               (int param1,ulonglong *param2,int *param3,int param4,int param5,int param6)

{
  char cVar1;
  undefined4 *****param2_00;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined2 uVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  undefined4 uVar8;
  char *pcVar9;
  ulonglong *puVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined1 (*pauVar13) [16];
  int *piVar14;
  int *piVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  double dVar22;
  uint uVar23;
  undefined8 *puVar24;
  undefined8 *param1_00;
  undefined8 *puVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  undefined8 uVar29;
  undefined8 *puVar30;
  int *piVar31;
  int param3_00;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  int iStack_1d0;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  int iStack_1bc;
  int *apiStack_1b8 [2];
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [12];
  int *piStack_18c;
  undefined8 uStack_188;
  undefined8 uStack_180;
  double dStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  char cStack_151;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined8 uStack_f8;
  int iStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  int iStack_d8;
  ulonglong *puStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 ****ppppuStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int *piStack_ac;
  int *piStack_a4;
  ulonglong uStack_a0;
  undefined4 uStack_98;
  undefined4 ****ppppuStack_94;
  int iStack_90;
  int *piStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  uint uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  ulonglong uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined2 uStack_8;
  
  iVar18 = 0;
  piVar15 = (int *)(param1 + 100);
  if (piVar15 != param3) {
    puVar11 = (undefined8 *)*param3;
    uVar23 = param3[1];
    puVar16 = (undefined8 *)((int)puVar11 + uVar23 * 0x14);
    uVar21 = *(uint *)(param1 + 0x6c);
    if (uVar21 < uVar23) {
      iVar18 = *piVar15;
      if (iVar18 != 0) {
        iVar20 = iVar18;
        if (*(int *)(param1 + 0x68) != 0) {
          iVar20 = *(int *)(param1 + 0x68) * 0x14;
          do {
            if (*(char *)(iVar20 + iVar18 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar20 + iVar18 + -0xc));
            }
            iVar20 = iVar20 + -0x14;
          } while (iVar20 != 0);
          iVar20 = *(int *)(param1 + 100);
        }
        *(int *)(param1 + 0x68) = (iVar18 - iVar20) / 0x14;
        unnamed_function_14769(iVar20);
        *(undefined4 *)(param1 + 0x6c) = 0;
        *(undefined8 *)(param1 + 100) = 0;
        uVar21 = 0;
      }
      if (uVar23 < 0xccccccd) {
        uVar26 = uVar21 << 1;
        if (uVar21 << 1 <= uVar23) {
          uVar26 = uVar23;
        }
        uVar23 = 0xccccccc;
        if (uVar21 < 0x6666666) {
          uVar23 = uVar26;
        }
        if (uVar23 < 0xccccccd) {
          iVar18 = export::_Znwm(uVar23 * 0x14);
          *(uint *)(param1 + 0x6c) = uVar23;
          *(undefined4 *)(param1 + 0x68) = 0;
          *(int *)(param1 + 100) = iVar18;
          puVar17 = (undefined8 *)(iVar18 + 8);
          do {
            puVar17[-1] = *puVar11;
            if (*(char *)((int)puVar11 + 0x13) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar17,*(undefined4 *)(puVar11 + 1),*(undefined4 *)((int)puVar11 + 0xc));
            }
            else {
              *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar11 + 2);
              *puVar17 = puVar11[1];
            }
            puVar17 = (undefined8 *)((int)puVar17 + 0x14);
            iVar18 = iVar18 + 0x14;
            puVar11 = (undefined8 *)((int)puVar11 + 0x14);
          } while (puVar11 != puVar16);
          *(int *)(param1 + 0x68) = (iVar18 - *(int *)(param1 + 100)) / 0x14;
          goto code_r0x80e55a59;
        }
      }
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar17 = *(undefined8 **)(param1 + 100);
    uVar21 = *(uint *)(param1 + 0x68);
    if (uVar21 < uVar23) {
      if (uVar21 == 0) {
        iVar18 = 0;
        puVar25 = puVar11;
      }
      else {
        puVar25 = (undefined8 *)((int)puVar11 + uVar21 * 0x14);
        do {
          puVar24 = (undefined8 *)((int)puVar17 + iVar18);
          puVar30 = (undefined8 *)((int)puVar11 + iVar18);
          *puVar24 = *puVar30;
          if (puVar17 != puVar11) {
            piVar14 = (int *)(puVar30 + 1);
            param1_00 = puVar24 + 1;
            iVar20 = (int)*(char *)((int)puVar30 + 0x13);
            if (*(char *)((int)puVar24 + 0x13) < '\0') {
              piVar31 = (int *)*piVar14;
              if (-1 < iVar20) {
                piVar31 = piVar14;
              }
              iVar28 = *(int *)((int)puVar30 + 0xc);
              if (-1 < iVar20) {
                iVar28 = iVar20;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (param1_00,piVar31,iVar28);
            }
            else if (iVar20 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (param1_00,*piVar14,*(undefined4 *)((int)puVar30 + 0xc));
            }
            else {
              *(undefined4 *)(puVar24 + 2) = *(undefined4 *)(puVar30 + 2);
              *param1_00 = *(undefined8 *)piVar14;
            }
          }
          iVar18 = iVar18 + 0x14;
        } while (uVar21 * 0x14 != iVar18);
        puVar17 = *(undefined8 **)(param1 + 100);
        iVar18 = *(int *)(param1 + 0x68);
      }
      iVar18 = iVar18 * 0x14 + (int)puVar17;
      if (puVar25 != puVar16) {
        iVar20 = 0;
        do {
          puVar11 = (undefined8 *)(iVar20 + iVar18);
          puVar17 = (undefined8 *)((int)puVar25 + iVar20);
          *puVar11 = *puVar17;
          if (*(char *)((int)puVar17 + 0x13) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar11 + 1,*(undefined4 *)(puVar17 + 1),*(undefined4 *)((int)puVar17 + 0xc))
            ;
          }
          else {
            *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar17 + 2);
            puVar11[1] = puVar17[1];
          }
          iVar20 = iVar20 + 0x14;
        } while ((undefined8 *)((int)puVar17 + 0x14) != puVar16);
        iVar18 = iVar20 + iVar18;
        puVar17 = (undefined8 *)*piVar15;
      }
      *(int *)(param1 + 0x68) = (iVar18 - (int)puVar17) / 0x14;
    }
    else {
      puVar16 = puVar17;
      if (uVar23 != 0) {
        do {
          puVar16 = (undefined8 *)((int)puVar17 + iVar18);
          puVar25 = (undefined8 *)((int)puVar11 + iVar18);
          *puVar16 = *puVar25;
          if (puVar17 != puVar11) {
            piVar14 = (int *)(puVar25 + 1);
            puVar24 = puVar16 + 1;
            iVar20 = (int)*(char *)((int)puVar25 + 0x13);
            if (*(char *)((int)puVar16 + 0x13) < '\0') {
              piVar31 = (int *)*piVar14;
              if (-1 < iVar20) {
                piVar31 = piVar14;
              }
              iVar28 = *(int *)((int)puVar25 + 0xc);
              if (-1 < iVar20) {
                iVar28 = iVar20;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (puVar24,piVar31,iVar28);
            }
            else if (iVar20 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (puVar24,*piVar14,*(undefined4 *)((int)puVar25 + 0xc));
            }
            else {
              *(undefined4 *)(puVar16 + 2) = *(undefined4 *)(puVar25 + 2);
              *puVar24 = *(undefined8 *)piVar14;
            }
          }
          iVar18 = iVar18 + 0x14;
        } while (uVar23 * 0x14 != iVar18);
        puVar16 = (undefined8 *)((int)puVar17 + iVar18);
        uVar21 = *(uint *)(param1 + 0x68);
        puVar17 = *(undefined8 **)(param1 + 100);
      }
      puVar11 = (undefined8 *)((int)puVar17 + uVar21 * 0x14);
      if (puVar11 != puVar16) {
        puVar27 = (undefined4 *)((int)puVar11 + -0xc);
        do {
          if (*(char *)((int)puVar27 + 0xb) < '\0') {
            unnamed_function_14769(*puVar27);
          }
          puVar11 = (undefined8 *)(puVar27 + -2);
          puVar27 = puVar27 + -5;
        } while (puVar11 != puVar16);
        puVar17 = (undefined8 *)*piVar15;
      }
      *(int *)(param1 + 0x68) = ((int)puVar16 - (int)puVar17) / 0x14;
    }
  }
code_r0x80e55a59:
  auStack_1a8._0_4_ = 0x656d616e;
  auVar5 = auStack_1a8;
  auStack_1a8._0_11_ = auVar5._0_11_;
  auStack_1a8[0xb] = 4;
  auStack_1a8._0_5_ = 0x656d616e;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0x130738);
  iVar18 = param1 + 0x48;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,(int)*param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_c0 = (int)param2[1];
    uStack_c8 = *param2;
  }
  iStack_90 = 0;
  piStack_8c = (int *)0x0;
  uStack_98 = CONCAT31(uStack_98._1_3_,3);
  piStack_84 = (int *)export::_Znwm(0x18);
  *piStack_84 = 0x174328;
  piStack_84[1] = 0;
  piStack_84[2] = 0;
  piStack_84[5] = uStack_c0;
  *(ulonglong *)(piStack_84 + 3) = uStack_c8;
  uStack_cc = 1;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  piStack_88 = piStack_84 + 3;
  puStack_d0 = &uStack_a0;
  uStack_1d8 = CONCAT44(1,puStack_d0);
  unnamed_function_5756(&uStack_c8,&uStack_1d8);
  unnamed_function_12909(iVar18,auStack_1a8,&uStack_c8);
  piVar14 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar20 = piStack_a4[1], piStack_a4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar20 = piVar14[2];
    if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar20 = piStack_ac[1], piStack_ac[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar20 = piVar14[2];
    if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = uStack_b4;
  if ((uStack_b4 != (int *)0x0) && (iVar20 = uStack_b4[1], uStack_b4[1] = iVar20 + -1, iVar20 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*uStack_b4 + 8) * 4))(uStack_b4);
    iVar20 = piVar14[2];
    if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar20 = piStack_74[1], piStack_74[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar20 = piVar14[2];
    if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar20 = piStack_7c[1], piStack_7c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar20 = piVar14[2];
    if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar20 = piStack_84[1], piStack_84[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar20 = piVar14[2];
    if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_1a8[0xb] < '\0') {
    unnamed_function_14769(auStack_1a8._0_4_);
  }
  *(undefined8 *)(param1 + 0x70) = 0x406e400000000000;
  uVar29 = 0x407b800000000000;
  if (param4 == 0) {
    uVar29 = 0x4078900000000000;
  }
  *(undefined8 *)(param1 + 0x78) = uVar29;
  uVar4 = uRam0013c8cc;
  uVar3 = uRam0013c8c4;
  if (param5 != 0) {
    if (*(int *)(param1 + 0x68) == 0) {
      dVar22 = 62.0;
      dVar7 = 242.0;
    }
    else {
      iVar28 = *(int *)(param1 + 0x68) * 0x14;
      iVar20 = *(int *)(param1 + 100) + 8;
      dVar7 = 212.0;
      do {
        uVar8 = unnamed_function_8037();
        uStack_180 = 0x800140dd5;
        uStack_1e0 = 0x800140dd5;
        pcVar9 = (char *)unnamed_function_7014(uVar8,&uStack_1e0);
        uStack_e8 = 0x400131a8f;
        dVar22 = *(double *)(pcVar9 + 8);
        cVar1 = *pcVar9;
        uStack_1e8 = 0x400131a8f;
        uVar8 = unnamed_function_7014(uVar8,&uStack_1e8);
        if (1 < (byte)(cVar1 - 1U)) {
          dVar22 = 0.0;
        }
        unnamed_function_11275(&uStack_c8,uVar8,dVar22);
        ppppuStack_94 = (undefined4 *****)0x0;
        iStack_90 = 0;
        piStack_8c = (int *)0x0;
        piStack_74 = (int *)0x0;
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_64 = 0;
        uStack_5c = 0;
        uStack_a0 = uVar3;
        uStack_98 = CONCAT22(0xa00,uVar4);
        uStack_78 = uStack_78 & 0xffffff00;
        uStack_80 = 0;
        piStack_7c = (int *)0x402e0000;
        piStack_88 = (int *)0x190;
        uStack_48 = 0;
        uStack_50 = 0;
        uStack_58 = 0x4066800000000000;
        auStack_34 = ZEXT816(0);
        auStack_44 = ZEXT816(0);
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        uStack_8 = 0;
        if (uStack_c0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_a0,(undefined4)uStack_c8,uStack_c8._4_4_);
          iVar19 = (int)uStack_b4._3_1_;
          if ((int)piStack_8c < 0) {
            param3_00 = iStack_b8;
            param2_00 = (undefined4 *****)ppppuStack_bc;
            if (-1 < iVar19) {
              param3_00 = iVar19;
              param2_00 = &ppppuStack_bc;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&ppppuStack_94,param2_00,param3_00);
          }
          else {
            if (iVar19 < 0) goto code_r0x80e56022;
code_r0x80e56037:
            piStack_8c = uStack_b4;
            ppppuStack_94 = ppppuStack_bc;
            iStack_90 = iStack_b8;
          }
        }
        else {
          uStack_98 = uStack_c0;
          uStack_a0 = uStack_c8;
          if (-1 < (int)uStack_b4) goto code_r0x80e56037;
code_r0x80e56022:
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&ppppuStack_94,ppppuStack_bc,iStack_b8);
        }
        uStack_80 = SUB84(dVar22,0);
        piStack_7c = (int *)((ulonglong)dVar22 >> 0x20);
        unnamed_function_11195(auStack_1a8,&uStack_a0);
        dVar22 = unnamed_function_11210(auStack_1a8,iVar20);
        if (auStack_1a8[0xb] < '\0') {
          unnamed_function_14769(auStack_1a8._0_4_);
        }
        uVar8 = auStack_34._4_4_;
        if (auStack_34._4_4_ != 0) {
          auStack_34._8_4_ = 0;
          unnamed_function_14769(uVar8);
        }
        iVar19 = (int)uStack_64;
        if ((int)uStack_64 != 0) {
          uStack_64 = uStack_64 & 0xffffffff;
          unnamed_function_14769(iVar19);
        }
        if ((int)piStack_8c < 0) {
          unnamed_function_14769(ppppuStack_94);
        }
        if (uStack_98 < 0) {
          unnamed_function_14769((undefined4)uStack_a0);
        }
        if ((int)uStack_b4 < 0) {
          unnamed_function_14769(ppppuStack_bc);
        }
        if (uStack_c0 < 0) {
          unnamed_function_14769((undefined4)uStack_c8);
        }
        dVar6 = dVar22 + 48.0;
        if (dVar22 + 48.0 <= dVar7) {
          dVar6 = dVar7;
        }
        dVar7 = dVar6;
        iVar20 = iVar20 + 0x14;
        iVar28 = iVar28 + -0x14;
      } while (iVar28 != 0);
      dVar22 = (double)*(uint *)(param1 + 0x68) * 47.0 + 62.0;
      dVar7 = dVar7 + 30.0;
    }
    *(double *)(param1 + 0x78) = dVar22;
    *(double *)(param1 + 0x70) = dVar7;
  }
  if (param6 != 0) {
    *(double *)(param1 + 0x78) = (7.0 - (double)*(uint *)(param1 + 0x68)) * -47.0 + 393.0;
  }
  iVar20 = *(int *)(param1 + 0x80);
  uVar8 = uRam0013cbe7;
  uVar2 = uRam0013cbeb;
  while (uRam0013cbe7 = uVar8, uRam0013cbeb = uVar2, 0 < iVar20) {
    *(int *)(param1 + 0x80) = iVar20 + -1;
    export::_ZNSt3__29to_stringEi(&uStack_c8,iVar20 + -1);
    puVar10 = (ulonglong *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_c8,0,0x148168,1);
    uStack_98 = (int)puVar10[1];
    uStack_a0 = *puVar10;
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = 0;
    unnamed_function_12912(iVar18,&uStack_a0);
    if (uStack_98 < 0) {
      unnamed_function_14769((undefined4)uStack_a0);
    }
    if (uStack_c0 < 0) {
      unnamed_function_14769((undefined4)uStack_c8);
    }
    uVar8 = uRam0013cbe7;
    uVar2 = uRam0013cbeb;
    iVar20 = *(int *)(param1 + 0x80);
  }
  if (*(int *)(param1 + 0x68) != 0) {
    iVar20 = 0xc;
    uVar21 = 0;
    do {
      puVar27 = (undefined4 *)(*piVar15 + iVar20);
      uStack_e8 = *(undefined8 *)(puVar27 + -3);
      if (*(char *)((int)puVar27 + 7) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e0,puVar27[-1],*puVar27);
      }
      else {
        iStack_d8 = puVar27[1];
        uStack_e0 = *(undefined8 *)(puVar27 + -1);
      }
      iVar28 = *(int *)(param1 + 0x80);
      *(int *)(param1 + 0x80) = iVar28 + 1;
      export::_ZNSt3__29to_stringEi(&uStack_a0,iVar28);
      puVar11 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_a0,0,0x148168,1);
      iStack_f0 = *(int *)(puVar11 + 1);
      uStack_f8 = *puVar11;
      *puVar11 = 0;
      *(undefined4 *)(puVar11 + 1) = 0;
      if (uStack_98 < 0) {
        unnamed_function_14769((undefined4)uStack_a0);
      }
      uStack_108 = 0;
      uStack_118 = 0;
      uStack_110 = 0;
      uStack_120 = 5;
      puStack_fc = (undefined4 *)export::_Znwm(0x18);
      puStack_fc[5] = 0;
      *puStack_fc = 0x174360;
      *(undefined1 (*) [16])(puStack_fc + 1) = ZEXT816(0);
      puStack_100 = puStack_fc + 3;
      uVar12 = unnamed_function_8037();
      uStack_1f0 = CONCAT44(puStack_fc,puStack_100);
      auStack_200._8_8_ = uStack_108;
      auStack_200._0_8_ = uStack_110;
      auStack_210._1_7_ = uStack_11f;
      auStack_210[0] = uStack_120;
      auStack_210._8_8_ = uStack_118;
      unnamed_function_11734(&uStack_a0,auStack_210,uVar12);
      if (cRam001ed350 == '\0') {
        uStack_244 = 0x672;
        uStack_248 = 0x1498cb;
        uStack_250 = 0x672001498cb;
        unnamed_function_7018(0x1ed328,&uStack_250,0);
        unnamed_function_14685(0x23dc);
        cRam001ed350 = '\x01';
      }
      pauVar13 = (undefined1 (*) [16])unnamed_function_7012(0x1ed328,uStack_e8._4_4_);
      if ((*pauVar13)[0] != '\0') {
        uStack_124 = 4;
        uStack_128 = 0x13a0d4;
        uStack_150 = SUB168(*pauVar13,0);
        uStack_148 = SUB168(*pauVar13,8);
        uStack_140 = *(undefined4 *)pauVar13[1];
        iStack_13c = *(int *)(pauVar13[1] + 4);
        if (iStack_13c != 0) {
          *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
        }
        uStack_138 = *(undefined4 *)(pauVar13[1] + 8);
        iStack_134 = *(int *)(pauVar13[1] + 0xc);
        uVar29 = *(undefined8 *)(pauVar13[1] + 8);
        if (iStack_134 != 0) {
          *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
        }
        uStack_130 = *(undefined4 *)pauVar13[2];
        iStack_12c = *(int *)(pauVar13[2] + 4);
        if (iStack_12c != 0) {
          *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
        }
        uStack_218 = 0x40013a0d4;
        uStack_240 = uStack_150;
        auStack_238._8_4_ = uStack_140;
        auStack_238._0_8_ = uStack_148;
        auStack_238._12_4_ = iStack_13c;
        auStack_228._8_4_ = uStack_130;
        auStack_228._0_8_ = uVar29;
        auStack_228._12_4_ = iStack_12c;
        unnamed_function_7016(&uStack_a0,&uStack_218,&uStack_240);
      }
      uStack_158 = 0;
      uStack_15c = 0x736e7462;
      cStack_151 = '\x04';
      dStack_178 = (double)uVar21 * 47.0 + 50.0;
      uStack_180 = 0x402e000000000000;
      uStack_168 = 0x4046000000000000;
      dStack_170 = *(double *)(param1 + 0x70) + -30.0;
      uStack_188 = 0;
      _auStack_198 = ZEXT816(0);
      auStack_1a8 = ZEXT816(0);
      unnamed_function_11738(&uStack_c8,&uStack_f8,&uStack_180,&uStack_e0,&uStack_a0,auStack_1a8);
      unnamed_function_12908(iVar18,&uStack_15c,&uStack_c8,0xffffffff);
      piVar14 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar28 = piStack_a4[1], piStack_a4[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar28 = piVar14[2];
        if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar28 = piStack_ac[1], piStack_ac[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar28 = piVar14[2];
        if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = uStack_b4;
      if ((uStack_b4 != (int *)0x0) &&
         (iVar28 = uStack_b4[1], uStack_b4[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b4 + 8) * 4))(uStack_b4);
        iVar28 = piVar14[2];
        if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = uStack_188._4_4_;
      if ((uStack_188._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
        iVar28 = piVar14[2];
        if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar28 = piStack_18c[1], piStack_18c[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar28 = piVar14[2];
        if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar12 = auStack_198._4_4_;
      if (((int *)auStack_198._4_4_ != (int *)0x0) &&
         (iVar28 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar28 + -1,
         iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(auStack_198._4_4_);
        iVar28 = *(int *)(uVar12 + 8);
        if ((iVar28 == 0) || (*(int *)(uVar12 + 8) = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
        }
      }
      if (cStack_151 < '\0') {
        unnamed_function_14769(uStack_15c);
      }
      uStack_1cc = uStack_e8;
      uStack_c0 = CONCAT13(5,(undefined3)uStack_c0);
      uVar3 = uStack_c8 >> 0x28;
      uStack_c8._0_5_ = CONCAT14(uVar2,uVar8);
      uStack_c8 = CONCAT35((int3)uVar3,(undefined5)uStack_c8) & 0xffff00ffffffffff;
      iStack_1d0 = param1;
      if (iStack_d8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1c4,(undefined4)uStack_e0,uStack_e0._4_4_);
      }
      else {
        iStack_1bc = iStack_d8;
        uStack_1c4 = uStack_e0;
      }
      uVar29 = uStack_1cc;
      iVar28 = iStack_1d0;
      iStack_1ac = 0x1d28dc;
      uStack_1b0 = 0x3330;
      piVar14 = (int *)export::_Znwm(0x18);
      *(undefined8 *)(piVar14 + 1) = uVar29;
      *piVar14 = iVar28;
      if (iStack_1bc < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar14 + 3,(undefined4)uStack_1c4,uStack_1c4._4_4_);
      }
      else {
        piVar14[5] = iStack_1bc;
        *(undefined8 *)(piVar14 + 3) = uStack_1c4;
      }
      apiStack_1b8[0] = piVar14;
      unnamed_function_12913(iVar18,&uStack_f8,&uStack_c8,apiStack_1b8);
      if (*(uint *)(iStack_1ac + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1ac + 4) * 4))(apiStack_1b8[0]);
      }
      if (iStack_1bc < 0) {
        unnamed_function_14769((undefined4)uStack_1c4);
      }
      if (uStack_c0 < 0) {
        unnamed_function_14769((undefined4)uStack_c8);
      }
      piVar14 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar28 = piStack_7c[1], piStack_7c[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar28 = piVar14[2];
        if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar28 = piStack_84[1], piStack_84[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar28 = piVar14[2];
        if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar28 = piStack_8c[1], piStack_8c[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar28 = piVar14[2];
        if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (iStack_f0 < 0) {
        unnamed_function_14769((undefined4)uStack_f8);
      }
      if (iStack_d8 < 0) {
        unnamed_function_14769((undefined4)uStack_e0);
      }
      iVar20 = iVar20 + 0x14;
      uVar21 = uVar21 + 1;
    } while (uVar21 < *(uint *)(param1 + 0x68));
  }
  unnamed_function_12560(param1);
  return;
}



/* F12572   WASM index 12572  Address 0x80e56b0e */

void unnamed_function_12572(int *param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[1] != 0) {
      iVar2 = param1[1] * 0x14;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0x14;
      } while (iVar2 != 0);
      iVar2 = *param1;
    }
    param1[1] = (iVar1 - iVar2) / 0x14;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F12573   WASM index 12573  Address 0x80e56b83 */

void unnamed_function_12573(int *param1,undefined4 param2)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined4 *******param8;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  undefined8 *puVar11;
  double dVar12;
  int param1_00;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined1 auStack_3b0 [24];
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 auStack_378 [3];
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [24];
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [24];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [24];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [24];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [24];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [24];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 *puStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  int iStack_188;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined2 uStack_160;
  undefined1 uStack_15e;
  undefined4 uStack_15d;
  uint uStack_159;
  char cStack_155;
  int *piStack_14c;
  int *piStack_144;
  int *piStack_13c;
  undefined1 *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 ******ppppppuStack_10c;
  uint uStack_108;
  char cStack_101;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined1 (*pauStack_e8) [16];
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [11];
  char cStack_bd;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined1 uStack_78;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined1 auStack_50 [3];
  undefined1 uStack_4d;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar17 = 0;
  param1_00 = *(int *)*param1;
  iVar13 = ((int *)*param1)[1];
  if (((iVar13 == 0x11) ||
      (uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
      uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), *(int *)(param1_00 + 0x90) < 1))
     || (iVar14 = *(int *)(param1_00 + 0x88),
        uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
        uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20),
        iVar14 == 0 && *(char *)(param1_00 + 0xcd) == '\x01')) {
code_r0x80e59f72:
    unnamed_function_12558(param1_00);
    return;
  }
  piVar15 = (int *)(param1_00 + 0x90);
  if (iVar13 == 0xc) {
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar11 + 0xb) = 0;
    *puVar11 = CONCAT17((undefined1)uRam001454b3,uRam001454ac);
    *(undefined4 *)((int)puVar11 + 7) = uRam001454b3;
    _auStack_c8 = ZEXT812(0x800000100000000b) << 0x20;
    auStack_c8._0_4_ = puVar11;
    unnamed_function_11891(auStack_c8);
    if (cStack_bd < '\0') {
      unnamed_function_14769(auStack_c8._0_4_);
    }
    uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
    uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
    if ((iRam001f541c != 0) &&
       (iVar17 = *(int *)(iRam001f541c + 0x264),
       uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
       uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 != 0)) {
      uStack_159 = uStack_159 & 0xffffff00;
      uStack_160 = 0x7ef6;
      uStack_15e = 0x13;
      uStack_15d = 0xe00;
      uStack_1e0 = 0xe00137ef6;
      iVar13 = unnamed_function_5358(iVar17,&uStack_1e0);
      uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
      uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
      if (iVar13 != 0) {
        uStack_190 = 0xe00137ef6;
        iStack_e4 = 1;
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        auStack_50[0] = 2;
        _auStack_38 = ZEXT816(0);
        pauStack_e8 = (undefined1 (*) [16])auStack_50;
        uStack_1e8 = CONCAT44(1,pauStack_e8);
        uStack_48 = (double)*piVar15;
        unnamed_function_5755(&puStack_28,&uStack_1e8);
        uStack_1f0 = uStack_190;
        auStack_200 = _auStack_10;
        unnamed_function_5359(auStack_c8,iVar17,&uStack_1f0,auStack_218);
        piVar15 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar17 = piVar15[2];
          if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        uVar7 = auStack_b0._4_4_;
        if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
          iVar17 = *(int *)(uVar7 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar15 = uStack_b8._4_4_;
        if ((uStack_b8._4_4_ != (int *)0x0) &&
           (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
          iVar17 = piVar15[2];
          if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        piVar15 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar17 = piStack_2c[1], piStack_2c[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar17 = piVar15[2];
          if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        uVar7 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
          iVar17 = *(int *)(uVar7 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar15 = piStack_3c;
        uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
        if ((piStack_3c != (int *)0x0) &&
           (iVar17 = piStack_3c[1], piStack_3c[1] = iVar17 + -1,
           uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar17 = piVar15[2];
          if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
          uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
        }
      }
    }
    goto code_r0x80e59f72;
  }
  if (iVar13 == 0xd) {
    uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
    uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
    if ((iRam001f541c != 0) &&
       (iVar17 = *(int *)(iRam001f541c + 0x264),
       uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
       uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 != 0)) {
      uStack_159 = (uint)uStack_159._1_3_ << 8;
      uStack_160 = 0x166c;
      uStack_15e = 0x14;
      uStack_15d = 0xf00;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      auStack_50[0] = 2;
      _auStack_38 = ZEXT816(0);
      uStack_190 = CONCAT44(1,auStack_50);
      uStack_380 = uStack_190;
      uStack_48 = (double)*piVar15;
      unnamed_function_5755(&puStack_28,&uStack_380);
      uStack_388 = CONCAT17((undefined1)uStack_159,
                            CONCAT43(uStack_15d,CONCAT12(uStack_15e,uStack_160)));
      auStack_398 = _auStack_10;
      unnamed_function_5359(auStack_c8,iVar17,&uStack_388,auStack_3b0);
      piVar15 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      uVar7 = auStack_b0._4_4_;
      if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
        iVar17 = *(int *)(uVar7 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar15 = uStack_b8._4_4_;
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar17 = piStack_2c[1], piStack_2c[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      uVar7 = auStack_38._4_4_;
      if (((int *)auStack_38._4_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
        iVar17 = *(int *)(uVar7 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar15 = piStack_3c;
      uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
      if ((piStack_3c != (int *)0x0) &&
         (iVar17 = piStack_3c[1], piStack_3c[1] = iVar17 + -1,
         uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
        uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
      }
    }
    goto code_r0x80e59f72;
  }
  if (iVar13 != 0xe) {
    uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
    uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
    if (iVar13 != 0xf) {
      if (iVar13 == 0x10) {
        if (iRam001f541c == 0) {
          uVar7 = 0;
          uVar10 = unnamed_function_5382(0,param1_00 + 0x98);
          bVar2 = false;
        }
        else {
          uVar7 = *(undefined4 *)(iRam001f541c + 0x26c);
          iVar17 = *(int *)(iRam001f541c + 0x264);
          uVar10 = unnamed_function_5382(uVar7,param1_00 + 0x98);
          if (iVar17 == 0) {
            iVar17 = 0;
            bVar2 = false;
          }
          else {
            puStack_28 = (undefined8 *)export::_Znwm(0x10);
            *(undefined1 *)((int)puStack_28 + 0xd) = 0;
            *puStack_28 = CONCAT35(uRam00147974,uRam0014796f);
            *(ulonglong *)((int)puStack_28 + 5) = CONCAT53(uRam00147977,uRam00147974);
            uStack_24 = 0xd;
            uStack_20._0_4_ = -0x7ffffff0;
            uStack_b8 = 0;
            auStack_c8[0] = 2;
            _auStack_b0 = ZEXT816(0);
            stack0xffffff40 = (ulonglong)(double)*piVar15;
            unnamed_function_5350(iVar17,&puStack_28,auStack_c8);
            piVar15 = piStack_a4;
            if ((piStack_a4 != (int *)0x0) &&
               (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            uVar8 = auStack_b0._4_4_;
            if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_b0._4_4_ + 4),
               *(int *)(auStack_b0._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                        (auStack_b0._4_4_);
              iVar13 = *(int *)(uVar8 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
              }
            }
            piVar15 = uStack_b8._4_4_;
            if ((uStack_b8._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
              iVar13 = piVar15[2];
              if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            if ((int)uStack_20 < 0) {
              unnamed_function_14769(puStack_28);
            }
            bVar2 = true;
          }
        }
        pauVar6 = (undefined1 (*) [16])(param1_00 + 0x98);
        iVar13 = unnamed_function_5383(uVar7,pauVar6);
        if (iVar13 == 0) {
          if (uVar10 == 0xffffffff) {
            uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
            uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
            if (bVar2) {
              uStack_159 = (uint)uStack_159._1_3_ << 8;
              uStack_160 = 0xcaef;
              uStack_15e = 0x13;
              uStack_15d = 0xb00;
              uStack_b8 = 0;
              auStack_c8[0] = 2;
              _auStack_b0 = ZEXT816(0);
              auStack_a0 = *pauVar6;
              iVar13 = *(int *)(param1_00 + 0xac);
              uStack_90 = *(undefined8 *)(param1_00 + 0xa8);
              stack0xffffff40 = (ulonglong)(double)*(int *)(param1_00 + 0x90);
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              iVar13 = *(int *)(param1_00 + 0xb4);
              auStack_88 = *(undefined1 (*) [8])(param1_00 + 0xb0);
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              uStack_80 = *(undefined4 *)(param1_00 + 0xb8);
              piStack_7c = *(int **)(param1_00 + 0xbc);
              if (piStack_7c != (int *)0x0) {
                *(int *)((int)piStack_7c + 4) = *(int *)((int)piStack_7c + 4) + 1;
              }
              uStack_190 = CONCAT44(2,auStack_c8);
              uStack_270 = uStack_190;
              unnamed_function_5755(auStack_50,&uStack_270);
              uStack_278 = CONCAT17((undefined1)uStack_159,
                                    CONCAT43(uStack_15d,CONCAT12(uStack_15e,uStack_160)));
              auStack_288 = _auStack_38;
              unnamed_function_5359(&puStack_28,iVar17,&uStack_278,auStack_2a0);
              piVar15 = piStack_4;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              uVar7 = auStack_10._4_4_;
              if (((int *)auStack_10._4_4_ != (int *)0x0) &&
                 (iVar17 = *(int *)(auStack_10._4_4_ + 4),
                 *(int *)(auStack_10._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))
                          (auStack_10._4_4_);
                iVar17 = *(int *)(uVar7 + 8);
                if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                }
              }
              piVar15 = piStack_14;
              if ((piStack_14 != (int *)0x0) &&
                 (iVar17 = piStack_14[1], piStack_14[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              piVar15 = piStack_7c;
              if ((piStack_7c != (int *)0x0) &&
                 (iVar17 = piStack_7c[1], piStack_7c[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              uVar7 = auStack_88._4_4_;
              if (((int *)auStack_88._4_4_ != (int *)0x0) &&
                 (iVar17 = *(int *)(auStack_88._4_4_ + 4),
                 *(int *)(auStack_88._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))
                          (auStack_88._4_4_);
                iVar17 = *(int *)(uVar7 + 8);
                if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                }
              }
              piVar15 = uStack_90._4_4_;
              if ((uStack_90._4_4_ != (int *)0x0) &&
                 (iVar17 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              piVar15 = piStack_a4;
              if ((piStack_a4 != (int *)0x0) &&
                 (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              uVar7 = auStack_b0._4_4_;
              if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
                 (iVar17 = *(int *)(auStack_b0._4_4_ + 4),
                 *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                          (auStack_b0._4_4_);
                iVar17 = *(int *)(uVar7 + 8);
                if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                }
              }
              piVar15 = uStack_b8._4_4_;
              uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
              uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
              if ((uStack_b8._4_4_ != (int *)0x0) &&
                 (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1,
                 uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
                 uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
                uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
                uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
              }
            }
          }
          else {
            uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
            uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
            if (bVar2) {
              uStack_159 = (uint)uStack_159._1_3_ << 8;
              uStack_160 = 0xcad8;
              uStack_15e = 0x13;
              uStack_15d = 0xe00;
              _auStack_c8 = *pauVar6;
              iVar13 = *(int *)(param1_00 + 0xac);
              uStack_b8 = *(undefined8 *)(param1_00 + 0xa8);
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              iVar13 = *(int *)(param1_00 + 0xb4);
              auStack_b0 = *(undefined1 (*) [8])(param1_00 + 0xb0);
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              uStack_a8 = *(undefined4 *)(param1_00 + 0xb8);
              piStack_a4 = *(int **)(param1_00 + 0xbc);
              if (piStack_a4 != (int *)0x0) {
                *(int *)((int)piStack_a4 + 4) = *(int *)((int)piStack_a4 + 4) + 1;
              }
              uStack_90 = 0;
              auStack_a0[0] = 2;
              _auStack_88 = ZEXT816(0);
              auStack_a0._8_8_ = (double)(int)uVar10;
              uStack_190 = CONCAT44(2,auStack_c8);
              uStack_238 = uStack_190;
              unnamed_function_5755(auStack_50,&uStack_238);
              uStack_240 = CONCAT17((undefined1)uStack_159,
                                    CONCAT43(uStack_15d,CONCAT12(uStack_15e,uStack_160)));
              auStack_250 = _auStack_38;
              unnamed_function_5359(&puStack_28,iVar17,&uStack_240,auStack_268);
              piVar15 = piStack_4;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              uVar7 = auStack_10._4_4_;
              if (((int *)auStack_10._4_4_ != (int *)0x0) &&
                 (iVar17 = *(int *)(auStack_10._4_4_ + 4),
                 *(int *)(auStack_10._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))
                          (auStack_10._4_4_);
                iVar17 = *(int *)(uVar7 + 8);
                if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                }
              }
              piVar15 = piStack_14;
              if ((piStack_14 != (int *)0x0) &&
                 (iVar17 = piStack_14[1], piStack_14[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              piVar15 = piStack_7c;
              if ((piStack_7c != (int *)0x0) &&
                 (iVar17 = piStack_7c[1], piStack_7c[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              uVar7 = auStack_88._4_4_;
              if (((int *)auStack_88._4_4_ != (int *)0x0) &&
                 (iVar17 = *(int *)(auStack_88._4_4_ + 4),
                 *(int *)(auStack_88._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))
                          (auStack_88._4_4_);
                iVar17 = *(int *)(uVar7 + 8);
                if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                }
              }
              piVar15 = uStack_90._4_4_;
              if ((uStack_90._4_4_ != (int *)0x0) &&
                 (iVar17 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              piVar15 = piStack_a4;
              if ((piStack_a4 != (int *)0x0) &&
                 (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              uVar7 = auStack_b0._4_4_;
              if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
                 (iVar17 = *(int *)(auStack_b0._4_4_ + 4),
                 *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                          (auStack_b0._4_4_);
                iVar17 = *(int *)(uVar7 + 8);
                if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                }
              }
              piVar15 = uStack_b8._4_4_;
              uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
              uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
              if ((uStack_b8._4_4_ != (int *)0x0) &&
                 (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1,
                 uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
                 uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
                uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
                uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
              }
            }
          }
        }
        else {
          uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
          uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
          if (!(bool)(bVar2 ^ 1U | (int)uVar10 < 0)) {
            uStack_159 = (uint)uStack_159._1_3_ << 8;
            uStack_160 = 0xec56;
            uStack_15e = 0x12;
            uStack_15d = 0xf00;
            _auStack_c8 = *pauVar6;
            iVar13 = *(int *)(param1_00 + 0xac);
            uStack_b8 = *(undefined8 *)(param1_00 + 0xa8);
            if (iVar13 != 0) {
              *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            }
            iVar13 = *(int *)(param1_00 + 0xb4);
            auStack_b0 = *(undefined1 (*) [8])(param1_00 + 0xb0);
            if (iVar13 != 0) {
              *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            }
            uStack_a8 = *(undefined4 *)(param1_00 + 0xb8);
            piStack_a4 = *(int **)(param1_00 + 0xbc);
            if (piStack_a4 != (int *)0x0) {
              *(int *)((int)piStack_a4 + 4) = *(int *)((int)piStack_a4 + 4) + 1;
            }
            uStack_90 = 0;
            auStack_a0[0] = 2;
            _auStack_88 = ZEXT816(0);
            auStack_a0._8_8_ = (double)uVar10;
            uStack_190 = CONCAT44(2,auStack_c8);
            uStack_2a8 = uStack_190;
            unnamed_function_5755(auStack_50,&uStack_2a8);
            uStack_2b0 = CONCAT17((undefined1)uStack_159,
                                  CONCAT43(uStack_15d,CONCAT12(uStack_15e,uStack_160)));
            auStack_2c0 = _auStack_38;
            unnamed_function_5359(&puStack_28,iVar17,&uStack_2b0,auStack_2d8);
            piVar15 = piStack_4;
            if ((piStack_4 != (int *)0x0) &&
               (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
              iVar17 = piVar15[2];
              if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            uVar7 = auStack_10._4_4_;
            if (((int *)auStack_10._4_4_ != (int *)0x0) &&
               (iVar17 = *(int *)(auStack_10._4_4_ + 4),
               *(int *)(auStack_10._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))
                        (auStack_10._4_4_);
              iVar17 = *(int *)(uVar7 + 8);
              if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
              }
            }
            piVar15 = piStack_14;
            if ((piStack_14 != (int *)0x0) &&
               (iVar17 = piStack_14[1], piStack_14[1] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
              iVar17 = piVar15[2];
              if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            piVar15 = piStack_7c;
            if ((piStack_7c != (int *)0x0) &&
               (iVar17 = piStack_7c[1], piStack_7c[1] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
              iVar17 = piVar15[2];
              if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            uVar7 = auStack_88._4_4_;
            if (((int *)auStack_88._4_4_ != (int *)0x0) &&
               (iVar17 = *(int *)(auStack_88._4_4_ + 4),
               *(int *)(auStack_88._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))
                        (auStack_88._4_4_);
              iVar17 = *(int *)(uVar7 + 8);
              if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
              }
            }
            piVar15 = uStack_90._4_4_;
            if ((uStack_90._4_4_ != (int *)0x0) &&
               (iVar17 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
              iVar17 = piVar15[2];
              if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            piVar15 = piStack_a4;
            if ((piStack_a4 != (int *)0x0) &&
               (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
              iVar17 = piVar15[2];
              if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            uVar7 = auStack_b0._4_4_;
            if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
               (iVar17 = *(int *)(auStack_b0._4_4_ + 4),
               *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                        (auStack_b0._4_4_);
              iVar17 = *(int *)(uVar7 + 8);
              if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
              }
            }
            piVar15 = uStack_b8._4_4_;
            uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
            uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
            if ((uStack_b8._4_4_ != (int *)0x0) &&
               (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1,
               uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
               uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
              iVar17 = piVar15[2];
              if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
              uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
              uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
            }
          }
        }
      }
      else {
        uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
        uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
        if ((iVar13 != 0x11) &&
           (uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
           uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar13 != 0x12)) {
          if (iVar13 == 0x13) {
            uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
            uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
            if (iVar14 != 0) {
              iVar17 = unnamed_function_12570(iVar14);
              if (iVar17 != 0) {
                bVar1 = iRam001e4578 != 0;
                bVar2 = *(int *)(iVar17 + 4) == iRam001e4578;
                unnamed_function_12564(auStack_50,iVar14);
                iVar17 = *(int *)(iVar14 + 4);
                unnamed_function_12558(param1_00);
                puVar11 = (undefined8 *)export::_Znwm(0x10);
                *(undefined1 *)((int)puVar11 + 0xf) = 0;
                *puVar11 = CONCAT17(uRam001420fc,uRam001420f5);
                *(ulonglong *)((int)puVar11 + 7) = CONCAT71(uRam001420fd,uRam001420fc);
                uStack_159 = 0x1000;
                cStack_155 = -0x80;
                uStack_160 = SUB42(puVar11,0);
                uStack_15e = (undefined1)((uint)puVar11 >> 0x10);
                uStack_15d._0_1_ = (undefined1)((uint)puVar11 >> 0x18);
                uStack_15d = CONCAT31(0xf,(undefined1)uStack_15d);
                uStack_b8 = 0;
                stack0xffffff40 = (ulonglong)(double)iVar17;
                auStack_c8[0] = 2;
                _auStack_b0 = ZEXT816(0);
                uStack_90 = 0;
                auStack_a0._8_8_ = (double)(bVar1 && bVar2);
                auStack_a0[0] = 1;
                _auStack_88 = ZEXT816(0);
                if ((int)uStack_48 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_190,
                             CONCAT13(uStack_4d,CONCAT21(auStack_50._1_2_,auStack_50[0])),
                             CONCAT13(uStack_49,CONCAT12(uStack_4a,uStack_4c)));
                }
                else {
                  iStack_188 = (int)uStack_48;
                  uStack_190 = CONCAT17(uStack_49,
                                        CONCAT16(uStack_4a,
                                                 CONCAT24(uStack_4c,
                                                          CONCAT13(uStack_4d,
                                                                   CONCAT21(auStack_50._1_2_,
                                                                            auStack_50[0])))));
                }
                uStack_70 = 0;
                uStack_78 = 3;
                piStack_64 = (int *)export::_Znwm(0x18);
                *piStack_64 = 0x174328;
                piStack_64[1] = 0;
                piStack_64[2] = 0;
                piStack_64[5] = iStack_188;
                *(ulonglong *)(piStack_64 + 3) = uStack_190;
                iStack_e4 = 3;
                _auStack_60 = ZEXT816(0);
                uStack_190 = 0;
                iStack_188 = 0;
                piStack_68 = piStack_64 + 3;
                pauStack_e8 = (undefined1 (*) [16])auStack_c8;
                uStack_220 = CONCAT44(3,pauStack_e8);
                unnamed_function_5755(&puStack_28,&uStack_220);
                unnamed_function_12525(&uStack_160,&puStack_28);
                piVar15 = piStack_4;
                if ((piStack_4 != (int *)0x0) &&
                   (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                  iVar17 = piVar15[2];
                  if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                  }
                }
                if (((int *)auStack_10._4_4_ != (int *)0x0) &&
                   (iVar17 = *(int *)(auStack_10._4_4_ + 4),
                   *(int *)(auStack_10._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))
                            (auStack_10._4_4_);
                  iVar17 = *(int *)(auStack_10._4_4_ + 8);
                  if ((iVar17 == 0) || (*(int *)(auStack_10._4_4_ + 8) = iVar17 + -1, iVar17 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 0x10) * 4))
                              (auStack_10._4_4_);
                  }
                }
                if ((piStack_14 != (int *)0x0) &&
                   (iVar17 = piStack_14[1], piStack_14[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                  iVar17 = piStack_14[2];
                  if ((iVar17 == 0) || (piStack_14[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
                  }
                }
                piVar15 = piStack_54;
                if ((piStack_54 != (int *)0x0) &&
                   (iVar17 = piStack_54[1], piStack_54[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
                  iVar17 = piVar15[2];
                  if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                  }
                }
                uVar7 = auStack_60._4_4_;
                if (((int *)auStack_60._4_4_ != (int *)0x0) &&
                   (iVar17 = *(int *)(auStack_60._4_4_ + 4),
                   *(int *)(auStack_60._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))
                            (auStack_60._4_4_);
                  iVar17 = *(int *)(uVar7 + 8);
                  if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                  }
                }
                piVar15 = piStack_64;
                if ((piStack_64 != (int *)0x0) &&
                   (iVar17 = piStack_64[1], piStack_64[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
                  iVar17 = piVar15[2];
                  if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                  }
                }
                piVar15 = piStack_7c;
                if ((piStack_7c != (int *)0x0) &&
                   (iVar17 = piStack_7c[1], piStack_7c[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
                  iVar17 = piVar15[2];
                  if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                  }
                }
                uVar7 = auStack_88._4_4_;
                if (((int *)auStack_88._4_4_ != (int *)0x0) &&
                   (iVar17 = *(int *)(auStack_88._4_4_ + 4),
                   *(int *)(auStack_88._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))
                            (auStack_88._4_4_);
                  iVar17 = *(int *)(uVar7 + 8);
                  if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                  }
                }
                piVar15 = uStack_90._4_4_;
                if ((uStack_90._4_4_ != (int *)0x0) &&
                   (iVar17 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
                  iVar17 = piVar15[2];
                  if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                  }
                }
                piVar15 = piStack_a4;
                if ((piStack_a4 != (int *)0x0) &&
                   (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
                  iVar17 = piVar15[2];
                  if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                  }
                }
                uVar7 = auStack_b0._4_4_;
                if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
                   (iVar17 = *(int *)(auStack_b0._4_4_ + 4),
                   *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                            (auStack_b0._4_4_);
                  iVar17 = *(int *)(uVar7 + 8);
                  if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                  }
                }
                piVar15 = uStack_b8._4_4_;
                if ((uStack_b8._4_4_ != (int *)0x0) &&
                   (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
                  iVar17 = piVar15[2];
                  if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                  }
                }
                if (iStack_188 < 0) {
                  unnamed_function_14769((undefined4 *)uStack_190);
                }
                if (cStack_155 < '\0') {
                  unnamed_function_14769
                            (CONCAT13((undefined1)uStack_15d,CONCAT12(uStack_15e,uStack_160)));
                }
                if (-1 < uStack_48._3_1_) {
                  return;
                }
                unnamed_function_14769(CONCAT13(uStack_4d,CONCAT21(auStack_50._1_2_,auStack_50[0])))
                ;
                return;
              }
              unnamed_function_12558(param1_00);
              if (*(char *)(param1_00 + 0x84) != '\x01') {
                return;
              }
              uStack_48._0_4_ = CONCAT13(6,(undefined3)uStack_48);
              uStack_4a = 0;
              auStack_50[0] = (undefined1)uRam0013ca74;
              auStack_50._1_2_ = (undefined2)((uint)uRam0013ca74 >> 8);
              uStack_4d = (undefined1)((uint)uRam0013ca74 >> 0x18);
              uStack_4c = uRam0013ca78;
              uStack_15e = 0;
              uStack_160 = 0x6b6f;
              cStack_155 = '\x02';
              uStack_20._0_4_ = 0;
              uStack_20._4_4_ = 0;
              puStack_28 = (undefined8 *)CONCAT31(puStack_28._1_3_,3);
              piVar15 = (int *)export::_Znwm(0x18);
              *piVar15 = 0x174328;
              piVar15[1] = 0;
              piVar15[2] = 0;
              puVar11 = (undefined8 *)export::_Znwm(0x30);
              piVar15[4] = 0x2c;
              piVar15[5] = -0x7fffffd0;
              piVar15[3] = (int)puVar11;
              *(undefined4 *)(puVar11 + 5) = uRam00167c9f;
              *(undefined1 (*) [16])(puVar11 + 3) = auRam00167c8f;
              *(undefined1 (*) [16])(puVar11 + 1) = auRam00167c7f;
              *puVar11 = uRam00167c77;
              *(undefined1 *)((int)puVar11 + 0x2c) = 0;
              piStack_18 = piVar15 + 3;
              _auStack_10 = ZEXT816(0);
              iStack_e4 = 1;
              pauStack_e8 = (undefined1 (*) [16])&puStack_28;
              uStack_228 = CONCAT44(1,pauStack_e8);
              piStack_14 = piVar15;
              unnamed_function_5755(auStack_c8,&uStack_228);
              iStack_188 = 0;
              uStack_190 = 0;
              unnamed_function_12534(auStack_50,&uStack_160,auStack_c8,&uStack_190);
              puVar4 = (undefined4 *)uStack_190;
              if ((undefined4 *)uStack_190 != (undefined4 *)0x0) {
                uVar10 = uStack_190._4_4_;
                puVar5 = (undefined4 *)uStack_190;
                if (uStack_190._4_4_ != 0) {
                  puVar18 = (undefined4 *)uStack_190 + uStack_190._4_4_ * 5;
                  puVar5 = puVar18;
                  if ((uStack_190 & 0x100000000) != 0) {
                    puVar5 = puVar18 + -5;
                    if (*(uint *)(puVar18[-1] + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(puVar18[-1] + 4) * 4))(puVar18[-4]);
                    }
                  }
                  if ((uVar10 & 0x3fffffff) != 1) {
                    puVar5 = puVar5 + -9;
                    do {
                      if (*(uint *)(puVar5[8] + 4) != 0) {
                        (**(code **)((ulonglong)*(uint *)(puVar5[8] + 4) * 4))(puVar5[5]);
                      }
                      if (*(uint *)(puVar5[3] + 4) != 0) {
                        (**(code **)((ulonglong)*(uint *)(puVar5[3] + 4) * 4))(*puVar5);
                      }
                      puVar18 = puVar5 + -1;
                      puVar5 = puVar5 + -10;
                    } while (puVar18 != puVar4);
                  }
                  puVar5 = (undefined4 *)uStack_190;
                }
                uStack_190 = CONCAT44(((int)puVar4 - (int)puVar5) / 0x14,(undefined4 *)uStack_190);
                unnamed_function_14769(puVar5);
              }
              piVar15 = piStack_a4;
              if ((piStack_a4 != (int *)0x0) &&
                 (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
                 (iVar17 = *(int *)(auStack_b0._4_4_ + 4),
                 *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                          (auStack_b0._4_4_);
                iVar17 = *(int *)(auStack_b0._4_4_ + 8);
                if ((iVar17 == 0) || (*(int *)(auStack_b0._4_4_ + 8) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 0x10) * 4))
                            (auStack_b0._4_4_);
                }
              }
              if ((uStack_b8._4_4_ != (int *)0x0) &&
                 (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
                iVar17 = uStack_b8._4_4_[2];
                if ((iVar17 == 0) || (uStack_b8._4_4_[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 0x10) * 4))(uStack_b8._4_4_);
                }
              }
              piVar15 = piStack_4;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              uVar7 = auStack_10._4_4_;
              if (((int *)auStack_10._4_4_ != (int *)0x0) &&
                 (iVar17 = *(int *)(auStack_10._4_4_ + 4),
                 *(int *)(auStack_10._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))
                          (auStack_10._4_4_);
                iVar17 = *(int *)(uVar7 + 8);
                if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                }
              }
              piVar15 = piStack_14;
              if ((piStack_14 != (int *)0x0) &&
                 (iVar17 = piStack_14[1], piStack_14[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                iVar17 = piVar15[2];
                if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              if (cStack_155 < '\0') {
                unnamed_function_14769
                          (CONCAT13((undefined1)uStack_15d,CONCAT12(uStack_15e,uStack_160)));
              }
              if (-1 < (int)uStack_48) {
                return;
              }
              unnamed_function_14769(CONCAT13(uStack_4d,CONCAT21(auStack_50._1_2_,auStack_50[0])));
              return;
            }
          }
          else {
            uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
            uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
            if ((((iVar13 != 0x14) &&
                 (uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
                 uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar13 != 0x15)) &&
                (uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
                uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar13 != 0x16)) &&
               (uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
               uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar13 != 0x17)) {
              if (iVar13 == 0x18) {
                iVar17 = unnamed_function_12570(iVar14);
                piVar16 = (int *)(iVar17 + 4);
                if (iVar17 == 0) {
                  piVar16 = piVar15;
                }
                iVar13 = *piVar16;
                cStack_bd = 7;
                auVar3._8_8_ = 0;
                auVar3._0_8_ = stack0xffffff40;
                _auStack_c8 = auVar3 << 0x40;
                auVar3 = _auStack_c8;
                auStack_c8._4_3_ = uRam00133947;
                auStack_c8[3] = uRam00133943._3_1_;
                stack0xffffff3f = auVar3._7_9_;
                auStack_c8._0_3_ = (undefined3)uRam00133943;
                iVar17 = unnamed_function_12529(auStack_c8);
                if (cStack_bd < '\0') {
                  unnamed_function_14769(auStack_c8._0_4_);
                }
                uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
                uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
                if (iVar17 != 0) {
                  uStack_48._0_4_ = CONCAT13(7,(undefined3)uStack_48);
                  uStack_49 = 0;
                  auStack_50[0] = (undefined1)uRam00133943;
                  auStack_50._1_2_ = (undefined2)((uint)uRam00133943 >> 8);
                  uStack_4d = uRam00133943._3_1_;
                  uStack_4c = (undefined2)uRam00133947;
                  uStack_4a = (undefined1)((uint3)uRam00133947 >> 0x10);
                  cStack_155 = '\a';
                  uStack_160 = (undefined2)uRam00130df8;
                  uStack_15e = (undefined1)((uint)uRam00130df8 >> 0x10);
                  uStack_15d = CONCAT31(uRam00130dfc,uRam00130df8._3_1_);
                  uStack_159 = uStack_159 & 0xffffff00;
                  piStack_18 = (int *)0x0;
                  piStack_14 = (int *)0x0;
                  uStack_20 = (double)iVar13;
                  puStack_28 = (undefined8 *)CONCAT31(puStack_28._1_3_,2);
                  _auStack_10 = ZEXT816(0);
                  uStack_190 = CONCAT44(1,&puStack_28);
                  uStack_230 = uStack_190;
                  unnamed_function_5755(auStack_c8,&uStack_230);
                  unnamed_function_12531(auStack_50,&uStack_160,auStack_c8);
                  piVar15 = piStack_a4;
                  if ((piStack_a4 != (int *)0x0) &&
                     (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
                    iVar17 = piVar15[2];
                    if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                    }
                  }
                  uVar7 = auStack_b0._4_4_;
                  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
                     (iVar17 = *(int *)(auStack_b0._4_4_ + 4),
                     *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                              (auStack_b0._4_4_);
                    iVar17 = *(int *)(uVar7 + 8);
                    if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                    }
                  }
                  piVar15 = uStack_b8._4_4_;
                  if ((uStack_b8._4_4_ != (int *)0x0) &&
                     (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
                    iVar17 = piVar15[2];
                    if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                    }
                  }
                  piVar15 = piStack_4;
                  if ((piStack_4 != (int *)0x0) &&
                     (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                    iVar17 = piVar15[2];
                    if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                    }
                  }
                  uVar7 = auStack_10._4_4_;
                  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
                     (iVar17 = *(int *)(auStack_10._4_4_ + 4),
                     *(int *)(auStack_10._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))
                              (auStack_10._4_4_);
                    iVar17 = *(int *)(uVar7 + 8);
                    if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                    }
                  }
                  piVar15 = piStack_14;
                  if ((piStack_14 != (int *)0x0) &&
                     (iVar17 = piStack_14[1], piStack_14[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                    iVar17 = piVar15[2];
                    if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                    }
                  }
                  if (cStack_155 < '\0') {
                    unnamed_function_14769
                              (CONCAT13((undefined1)uStack_15d,CONCAT12(uStack_15e,uStack_160)));
                  }
                  uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
                  if ((int)uStack_48 < 0) {
                    unnamed_function_14769
                              (CONCAT13(uStack_4d,CONCAT21(auStack_50._1_2_,auStack_50[0])));
                    uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
                  }
                }
              }
              else {
                uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
                uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
                if (((iVar13 == 0x19) &&
                    (uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
                    uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iRam001f541c != 0)
                    ) && (iVar17 = *(int *)(iRam001f541c + 0x264),
                         uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
                         uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 != 0))
                {
                  uStack_159 = (uint)uStack_159._1_3_ << 8;
                  uStack_160 = 0x1650;
                  uStack_15e = 0x14;
                  uStack_15d = 0xd00;
                  uStack_1a0 = 0xd00141650;
                  iVar13 = unnamed_function_5358(iVar17,&uStack_1a0);
                  uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
                  uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
                  if (iVar13 != 0) {
                    uStack_190 = 0xd00141650;
                    iStack_e4 = 1;
                    uStack_40 = 0;
                    piStack_3c = (int *)0x0;
                    auStack_50[0] = 2;
                    _auStack_38 = ZEXT816(0);
                    pauStack_e8 = (undefined1 (*) [16])auStack_50;
                    uStack_1a8 = CONCAT44(1,pauStack_e8);
                    uStack_48 = (double)*piVar15;
                    unnamed_function_5755(&puStack_28,&uStack_1a8);
                    uStack_1b0 = uStack_190;
                    auStack_1c0 = _auStack_10;
                    unnamed_function_5359(auStack_c8,iVar17,&uStack_1b0,auStack_1d8);
                    piVar15 = piStack_a4;
                    if ((piStack_a4 != (int *)0x0) &&
                       (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
                      iVar17 = piVar15[2];
                      if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                      }
                    }
                    uVar7 = auStack_b0._4_4_;
                    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
                       (iVar17 = *(int *)(auStack_b0._4_4_ + 4),
                       *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                                (auStack_b0._4_4_);
                      iVar17 = *(int *)(uVar7 + 8);
                      if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                      }
                    }
                    piVar15 = uStack_b8._4_4_;
                    if ((uStack_b8._4_4_ != (int *)0x0) &&
                       (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1, iVar17 == 0))
                    {
                      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_)
                      ;
                      iVar17 = piVar15[2];
                      if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                      }
                    }
                    piVar15 = piStack_2c;
                    if ((piStack_2c != (int *)0x0) &&
                       (iVar17 = piStack_2c[1], piStack_2c[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
                      iVar17 = piVar15[2];
                      if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                      }
                    }
                    uVar7 = auStack_38._4_4_;
                    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
                       (iVar17 = *(int *)(auStack_38._4_4_ + 4),
                       *(int *)(auStack_38._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))
                                (auStack_38._4_4_);
                      iVar17 = *(int *)(uVar7 + 8);
                      if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                      }
                    }
                    piVar15 = piStack_3c;
                    uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
                    if ((piStack_3c != (int *)0x0) &&
                       (iVar17 = piStack_3c[1], piStack_3c[1] = iVar17 + -1,
                       uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
                      iVar17 = piVar15[2];
                      if ((iVar17 == 0) ||
                         (piVar15[2] = iVar17 + -1,
                         uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 == 0))
                      {
                        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                        uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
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
    goto code_r0x80e59f72;
  }
  if (iRam001f541c == 0) {
    iVar17 = 0;
  }
  else {
    iVar17 = *(int *)(iRam001f541c + 0x26c);
  }
  iVar13 = unnamed_function_5382(iVar17,(undefined1 (*) [16])(param1_00 + 0x98));
  if (iVar13 == -1) {
    if (iRam001f541c == 0) {
      unnamed_function_12570(*(undefined4 *)(param1_00 + 0x88));
      uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
      uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
    }
    else {
      iVar13 = *(int *)(iRam001f541c + 0x264);
      iVar17 = unnamed_function_12570(*(undefined4 *)(param1_00 + 0x88));
      uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
      uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
      if (iVar13 != 0) {
        if (iVar17 == 0) {
          uStack_164 = 0x10;
          uStack_168 = 0x130e00;
          uStack_b8 = 0;
          auStack_c8[0] = 2;
          _auStack_b0 = ZEXT816(0);
          auStack_a0 = *(undefined1 (*) [16])(param1_00 + 0x98);
          iVar17 = *(int *)(param1_00 + 0xac);
          uStack_90 = *(undefined8 *)(param1_00 + 0xa8);
          stack0xffffff40 = (ulonglong)(double)*(int *)(param1_00 + 0x90);
          if (iVar17 != 0) {
            *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
          }
          iVar17 = *(int *)(param1_00 + 0xb4);
          auStack_88 = *(undefined1 (*) [8])(param1_00 + 0xb0);
          if (iVar17 != 0) {
            *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
          }
          uStack_80 = *(undefined4 *)(param1_00 + 0xb8);
          piStack_7c = *(int **)(param1_00 + 0xbc);
          if (piStack_7c != (int *)0x0) {
            *(int *)((int)piStack_7c + 4) = *(int *)((int)piStack_7c + 4) + 1;
          }
          uStack_194 = 2;
          puStack_198 = auStack_c8;
          uStack_348 = CONCAT44(2,puStack_198);
          unnamed_function_5755(&uStack_190,&uStack_348);
          uStack_350 = CONCAT44(uStack_164,uStack_168);
          auStack_378[0] = uStack_190;
          auStack_360 = auStack_178;
          unnamed_function_5359(&uStack_160,iVar13,&uStack_350,auStack_378);
          if ((piStack_13c != (int *)0x0) &&
             (iVar17 = piStack_13c[1], piStack_13c[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
            iVar17 = piStack_13c[2];
            if ((iVar17 == 0) || (piStack_13c[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
            }
          }
          if ((piStack_144 != (int *)0x0) &&
             (iVar17 = piStack_144[1], piStack_144[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
            iVar17 = piStack_144[2];
            if ((iVar17 == 0) || (piStack_144[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(piStack_144);
            }
          }
          if ((piStack_14c != (int *)0x0) &&
             (iVar17 = piStack_14c[1], piStack_14c[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
            iVar17 = piStack_14c[2];
            if ((iVar17 == 0) || (piStack_14c[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(piStack_14c);
            }
          }
          piVar15 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar17 = piStack_7c[1], piStack_7c[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          uVar7 = auStack_88._4_4_;
          if (((int *)auStack_88._4_4_ != (int *)0x0) &&
             (iVar17 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar17 + -1,
             iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
            iVar17 = *(int *)(uVar7 + 8);
            if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          piVar15 = uStack_90._4_4_;
          if ((uStack_90._4_4_ != (int *)0x0) &&
             (iVar17 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          piVar15 = piStack_a4;
          if ((piStack_a4 != (int *)0x0) &&
             (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          uVar7 = auStack_b0._4_4_;
          if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
             (iVar17 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1,
             iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
            iVar17 = *(int *)(uVar7 + 8);
            if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          piVar15 = uStack_b8._4_4_;
          uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
          uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
          if ((uStack_b8._4_4_ != (int *)0x0) &&
             (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1,
             uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
             uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
            uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
            uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
          }
        }
        else {
          uStack_128 = 0x10;
          uStack_12c = 0x130e00;
          auStack_c8[0] = 2;
          uStack_b8 = 0;
          _auStack_b0 = ZEXT816(0);
          stack0xffffff40 = (ulonglong)(double)*(int *)(iVar17 + 4);
          unnamed_function_5750(auStack_a0,(longlong)*(int *)(iVar17 + 4));
          uStack_130 = 2;
          puStack_134 = auStack_c8;
          uStack_310 = CONCAT44(2,puStack_134);
          unnamed_function_5755(auStack_50,&uStack_310);
          uStack_318 = CONCAT44(uStack_128,uStack_12c);
          auStack_328 = _auStack_38;
          unnamed_function_5359(&puStack_28,iVar13,&uStack_318,auStack_340);
          piVar15 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          uVar7 = auStack_10._4_4_;
          if (((int *)auStack_10._4_4_ != (int *)0x0) &&
             (iVar17 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar17 + -1,
             iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
            iVar17 = *(int *)(uVar7 + 8);
            if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          piVar15 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar17 = piStack_14[1], piStack_14[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          piVar15 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar17 = piStack_7c[1], piStack_7c[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          uVar7 = auStack_88._4_4_;
          if (((int *)auStack_88._4_4_ != (int *)0x0) &&
             (iVar17 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar17 + -1,
             iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
            iVar17 = *(int *)(uVar7 + 8);
            if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          piVar15 = uStack_90._4_4_;
          if ((uStack_90._4_4_ != (int *)0x0) &&
             (iVar17 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          piVar15 = piStack_a4;
          if ((piStack_a4 != (int *)0x0) &&
             (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          uVar7 = auStack_b0._4_4_;
          if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
             (iVar17 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar17 + -1,
             iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
            iVar17 = *(int *)(uVar7 + 8);
            if ((iVar17 == 0) || (*(int *)(uVar7 + 8) = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          piVar15 = uStack_b8._4_4_;
          uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
          uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
          if ((uStack_b8._4_4_ != (int *)0x0) &&
             (iVar17 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar17 + -1,
             uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48),
             uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
            iVar17 = piVar15[2];
            if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
            uStack_48 = (double)CONCAT44(uStack_48._4_4_,(int)uStack_48);
            uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
          }
        }
      }
    }
    goto code_r0x80e59f72;
  }
  uVar7 = unnamed_function_7012(iVar17 + 0xb88,iVar13);
  uStack_cc = 0xd;
  uStack_d0 = 0x1401f2;
  uStack_2e0 = 0xd001401f2;
  uVar8 = unnamed_function_7014(uVar7,&uStack_2e0);
  dVar12 = unnamed_function_5753(uVar8);
  if (dVar12 == 1.0) {
    uStack_d4 = 0xd;
    uStack_d8 = 0x1401f2;
    uStack_2e8 = 0xd001401f2;
    pcVar9 = (char *)unnamed_function_7014(uVar7,&uStack_2e8);
    if (*pcVar9 == '\x02') {
      uStack_fc = 9;
      uStack_100 = 0x143a47;
      uStack_2f8 = 0x900143a47;
      uVar8 = unnamed_function_7014(uVar7,&uStack_2f8);
      unnamed_function_5761(&uStack_f8,uVar8);
      iVar17 = (uStack_f0 & 0x7fffffff) - 1;
      bVar2 = -1 < uStack_f0._3_1_;
      if (bVar2) {
        iVar17 = 10;
      }
      iVar13 = uStack_f8._4_4_;
      if (bVar2) {
        iVar13 = (int)uStack_f0._3_1_;
      }
      if (iVar17 == iVar13) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_f8,iVar17,1,iVar17,iVar17,0,1,0x16e88f);
      }
      else {
        puVar11 = (undefined8 *)uStack_f8;
        if (bVar2) {
          puVar11 = &uStack_f8;
        }
        *(undefined1 *)((int)puVar11 + iVar13) = 0x20;
        iVar13 = iVar13 + 1;
        if ((int)uStack_f0 < 0) {
          uStack_f8 = CONCAT44(iVar13,(undefined8 *)uStack_f8);
        }
        else {
          uStack_f0 = CONCAT13((char)iVar13,(undefined3)uStack_f0) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar11) = 0;
      }
      uStack_110 = 8;
      uStack_114 = 0x143a66;
      uStack_e0 = uStack_f0;
      pauStack_e8 = (undefined1 (*) [16])uStack_f8;
      iStack_e4 = (int)((ulonglong)uStack_f8 >> 0x20);
      uStack_f8 = 0;
      uStack_300 = 0x800143a66;
      uStack_f0 = 0;
      uVar8 = unnamed_function_7014(uVar7,&uStack_300);
      unnamed_function_5761(&ppppppuStack_10c,uVar8);
      param8 = (undefined4 *******)ppppppuStack_10c;
      if (-1 < cStack_101) {
        uStack_108 = (int)cStack_101;
        param8 = &ppppppuStack_10c;
      }
      iVar17 = (uStack_e0 & 0x7fffffff) - 1;
      iVar14 = (int)uStack_e0._3_1_;
      iVar13 = iStack_e4;
      if (-1 < iVar14) {
        iVar17 = 10;
        iVar13 = iVar14;
      }
      if ((uint)(iVar17 - iVar13) < uStack_108) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pauStack_e8,iVar17,(uStack_108 + iVar13) - iVar17,iVar13,iVar13,0,uStack_108,
                   param8);
      }
      else if (uStack_108 != 0) {
        pauVar6 = pauStack_e8;
        if (-1 < iVar14) {
          pauVar6 = (undefined1 (*) [16])&pauStack_e8;
        }
        if (uStack_108 != 0) {
          memory_copy(0,0,uStack_108,param8,(int)*pauVar6 + iVar13);
        }
        iVar13 = uStack_108 + iVar13;
        iVar17 = iVar13;
        if (-1 < (int)uStack_e0) {
          uStack_e0 = CONCAT13((char)iVar13,(undefined3)uStack_e0) & 0x7fffffff;
          iVar17 = iStack_e4;
        }
        iStack_e4 = iVar17;
        *(undefined1 *)((int)*pauVar6 + iVar13) = 0;
      }
      stack0xffffff40 = uStack_e0;
      auVar3 = _auStack_c8;
      auStack_c8._4_4_ = iStack_e4;
      auStack_c8._0_4_ = pauStack_e8;
      stack0xffffff40 = auVar3._8_8_;
      pauStack_e8 = (undefined1 (*) [16])0x0;
      iStack_e4 = 0;
      uStack_e0 = 0;
      if ((cStack_101 < '\0') && (unnamed_function_14769(ppppppuStack_10c), (int)uStack_e0 < 0)) {
        unnamed_function_14769(pauStack_e8);
      }
      if ((int)uStack_f0 < 0) {
        unnamed_function_14769((undefined8 *)uStack_f8);
      }
      goto code_r0x80e57283;
    }
  }
  uStack_118 = 5;
  uStack_11c = 0x14654e;
  uStack_2f0 = 0x50014654e;
  uVar8 = unnamed_function_7014(uVar7,&uStack_2f0);
  unnamed_function_5761(&pauStack_e8,uVar8);
  puVar11 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (&pauStack_e8,0,0x16dbea,7);
  stack0xffffff40 = *(undefined4 *)(puVar11 + 1);
  auStack_c8._0_8_ = *puVar11;
  *puVar11 = 0;
  *(undefined4 *)(puVar11 + 1) = 0;
  if ((int)uStack_e0 < 0) {
    unnamed_function_14769(pauStack_e8);
  }
code_r0x80e57283:
  uStack_120 = 7;
  uStack_124 = 0x146fad;
  uStack_308 = 0x700146fad;
  uVar8 = 0x168379;
  uVar7 = unnamed_function_7014(uVar7,&uStack_308);
  iVar17 = unnamed_function_5754(uVar7);
  if (iVar17 == 0) {
    uVar8 = 0x16740b;
  }
  unnamed_function_12565(param1_00,uVar8,auStack_c8);
  pauStack_e8 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_e8[1][0] = 0;
  *pauStack_e8 = auRam00166db4;
  iStack_e4 = 0x10;
  uStack_e0 = -0x7fffffe0;
  unnamed_function_9296(&pauStack_e8);
  if ((int)uStack_e0 < 0) {
    unnamed_function_14769(pauStack_e8);
  }
  unnamed_function_12558(param1_00);
  if (-1 < cStack_bd) {
    return;
  }
  unnamed_function_14769(auStack_c8._0_4_);
  return;
}



/* F12574   WASM index 12574  Address 0x80e59f83 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12574(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  piVar3 = (int *)*param1;
  uStack_28 = param2;
  uStack_24 = param2;
  uVar1 = unnamed_function_14745(param3);
  if (0x7fffffee < uVar1) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar2 = &uStack_20;
  if (uVar1 < 0xb) {
    uStack_18 = CONCAT13((char)uVar1,(undefined3)uStack_18);
  }
  else {
    puVar2 = (undefined8 *)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar1 & 0x7ffffff0) + 0x80000010;
    uStack_20 = CONCAT44(uVar1,puVar2);
  }
  if (uVar1 != 0) {
    memory_copy(0,0,uVar1,param3,puVar2);
  }
  *(undefined1 *)((int)puVar2 + uVar1) = 0;
  puStack_14 = (undefined8 *)(*piVar3 + piVar3[1] * 0x14);
  puStack_c = &uStack_28;
  ppuStack_10 = &puStack_14;
  piStack_8 = piVar3;
  if (piVar3[1] == piVar3[2]) {
    iVar4 = piVar3[1];
    uVar1 = iVar4 + 1;
    if (0xccccccc < uVar1) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar11 = piVar3[2] << 1;
    if (uVar11 <= uVar1) {
      uVar11 = uVar1;
    }
    uVar1 = 0xccccccc;
    if ((uint)piVar3[2] < 0x6666666) {
      uVar1 = uVar11;
    }
    if (uVar1 == 0) {
      iVar5 = 0;
    }
    else {
      if (0xccccccc < uVar1) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar5 = export::_Znwm(uVar1 * 0x14);
    }
    puVar6 = (undefined8 *)(iVar5 + iVar4 * 0x14);
    *puVar6 = CONCAT44(uStack_24,uStack_28);
    *(int *)(puVar6 + 2) = uStack_18;
    puVar6[1] = uStack_20;
    uStack_18 = 0;
    uStack_20 = 0;
    iVar4 = piVar3[1];
    puVar7 = (undefined8 *)((int)puVar6 + iVar4 * -0x14);
    puVar2 = (undefined8 *)*piVar3;
    if (iVar4 != 0) {
      iVar5 = iVar4 * 0x14;
      uVar11 = (iVar5 - 0x14U) / 0x14 + 1 & 3;
      puVar10 = puVar2;
      puVar9 = puVar7;
      if (uVar11 != 0) {
        iVar8 = uVar11 * 0x14;
        do {
          *puVar9 = *puVar10;
          *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(puVar10 + 2);
          puVar9[1] = puVar10[1];
          *(undefined4 *)(puVar10 + 2) = 0;
          puVar10[1] = 0;
          puVar9 = (undefined8 *)((int)puVar9 + 0x14);
          puVar10 = (undefined8 *)((int)puVar10 + 0x14);
          iVar8 = iVar8 + -0x14;
        } while (iVar8 != 0);
      }
      if (0x3b < iVar5 - 0x14U) {
        do {
          *puVar9 = *puVar10;
          *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(puVar10 + 2);
          puVar9[1] = puVar10[1];
          *(undefined4 *)(puVar10 + 2) = 0;
          puVar10[1] = 0;
          *(undefined8 *)((int)puVar9 + 0x14) = *(undefined8 *)((int)puVar10 + 0x14);
          *(undefined4 *)((int)puVar9 + 0x24) = *(undefined4 *)((int)puVar10 + 0x24);
          *(undefined8 *)((int)puVar9 + 0x1c) = *(undefined8 *)((int)puVar10 + 0x1c);
          *(undefined4 *)((int)puVar10 + 0x24) = 0;
          *(undefined8 *)((int)puVar10 + 0x1c) = 0;
          puVar9[5] = puVar10[5];
          *(undefined4 *)(puVar9 + 7) = *(undefined4 *)(puVar10 + 7);
          puVar9[6] = puVar10[6];
          *(undefined4 *)(puVar10 + 7) = 0;
          puVar10[6] = 0;
          *(undefined8 *)((int)puVar9 + 0x3c) = *(undefined8 *)((int)puVar10 + 0x3c);
          *(undefined4 *)((int)puVar9 + 0x4c) = *(undefined4 *)((int)puVar10 + 0x4c);
          *(undefined8 *)((int)puVar9 + 0x44) = *(undefined8 *)((int)puVar10 + 0x44);
          *(undefined4 *)((int)puVar10 + 0x4c) = 0;
          *(undefined8 *)((int)puVar10 + 0x44) = 0;
          puVar9 = puVar9 + 10;
          puVar10 = puVar10 + 10;
        } while (puVar10 != (undefined8 *)((int)puVar2 + iVar5));
      }
      puVar2 = puVar2 + 2;
      do {
        if (*(char *)((int)puVar2 + 3) < '\0') {
          unnamed_function_14769(*(undefined4 *)(puVar2 + -1));
        }
        puVar2 = (undefined8 *)((int)puVar2 + 0x14);
        iVar5 = iVar5 + -0x14;
      } while (iVar5 != 0);
      puVar2 = (undefined8 *)*piVar3;
    }
    *piVar3 = (int)puVar7;
    piVar3[2] = uVar1;
    piVar3[1] = (iVar4 * 0x14 + 0x14) / 0x14;
    if (puVar2 != (undefined8 *)0x0) {
      unnamed_function_14769(puVar2);
    }
    *ppuStack_10 = (undefined8 *)((int)puVar6 + 0x14);
  }
  else {
    *puStack_14 = CONCAT44(uStack_24,uStack_28);
    *(int *)(puStack_14 + 2) = uStack_18;
    puStack_14[1] = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    puStack_14 = (undefined8 *)((int)puStack_14 + 0x14);
  }
  piVar3[1] = ((int)puStack_14 - *piVar3) / 0x14;
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F12575   WASM index 12575  Address 0x80e5a3ba */

undefined4 * unnamed_function_12575(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 3,param1[3],param1[4]);
    return puVar1;
  }
  puVar1[5] = param1[5];
  *(undefined8 *)(puVar1 + 3) = *(undefined8 *)(param1 + 3);
  return puVar1;
}



/* F12576   WASM index 12576  Address 0x80e5a417 */

void unnamed_function_12576(int param1)

{
  if (param1 != 0) {
    if (*(char *)(param1 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F12577   WASM index 12577  Address 0x80e5a43e */

undefined4 * unnamed_function_12577(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *param3;
  undefined4 *puVar7;
  undefined4 ****ppppuVar8;
  undefined1 (*param2) [16];
  undefined1 (*param2_00) [16];
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  int aiStack_128 [5];
  int *piStack_114;
  int *piStack_10c;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined2 uStack_f8;
  undefined1 uStack_f6;
  char cStack_f5;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  char cStack_a9;
  undefined4 ***pppuStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char cStack_91;
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x80);
  uVar4 = uRam00134e9f;
  *(undefined2 *)(param3 + 3) = uRam00134e9f;
  uVar3 = uRam00134e97;
  *(undefined8 *)(param3 + 1) = uRam00134e97;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined2 *)((int)param3 + 0xe) = 0xa00;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *param3 = 0x1d2934;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined1 (*) [16])(param3 + 0x11) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x15) = 0;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar7 + 4) = 0;
  *puVar7 = 0x1c94a0;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined8 *)(param3 + 0x1a) = 0;
  param3[0x18] = 0;
  param3[0x17] = puVar7;
  *(undefined8 *)(param3 + 0x1e) = 0;
  param3[0x1c] = 0;
  param3[0x19] = param3 + 0x1a;
  puVar7[3] = puVar7 + 4;
  param3[0x16] = puVar7 + 3;
  uStack_f6 = 0;
  cStack_f5 = '\n';
  uStack_100 = (undefined4)uVar3;
  uStack_fc = (undefined4)((ulonglong)uVar3 >> 0x20);
  uStack_f8 = uVar4;
  uStack_78 = 0;
  uStack_80 = 0x3ff0000000000000;
  uStack_88 = CONCAT31(uStack_88._1_3_,1);
  auStack_90[0] = 0x12ff55;
  _auStack_70 = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 0x3ff0000000000000;
  uStack_58 = 1;
  uStack_60 = 0x13ab46;
  _auStack_40 = ZEXT816(0);
  uStack_2c = 2;
  puStack_30 = auStack_90;
  uStack_138 = CONCAT44(2,puStack_30);
  unnamed_function_5756(&iStack_28,&uStack_138);
  unnamed_function_12898(param3 + 10,&uStack_100,&iStack_28,0);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar6 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar5 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar6 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar5 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_f5 < '\0') {
    unnamed_function_14769(uStack_100);
  }
  cStack_91 = '\x03';
  uStack_9c = (int *)(uint)CONCAT12(uRam001341d7,uRam001341d5);
  iVar11 = (int)*(char *)((int)param3 + 0x3f);
  iVar9 = param3[0xe];
  if (-1 < iVar11) {
    iVar9 = iVar11;
  }
  uVar10 = iVar9 + 4;
  if (uVar10 < 0x7fffffef) {
    puVar7 = (undefined4 *)param3[0xd];
    if (uVar10 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar10,(undefined3)uStack_a0);
      ppppuVar8 = &pppuStack_a8;
    }
    else {
      ppppuVar8 = (undefined4 ****)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar10 & 0x7ffffff0) + 0x80000010;
      pppuStack_a8 = ppppuVar8;
      uStack_a4 = uVar10;
    }
    *ppppuVar8 = (undefined4 ***)0x3a647568;
    if (iVar9 != 0) {
      if (-1 < iVar11) {
        puVar7 = param3 + 0xd;
      }
      memory_copy(0,0,iVar9,puVar7,ppppuVar8 + 1);
    }
    *(undefined1 *)((int)(ppppuVar8 + 1) + iVar9) = 0;
    uStack_b0 = 0;
    uStack_b4 = 0x746f6f72;
    cStack_a9 = '\x04';
    uStack_f8 = 0;
    uStack_f6 = 0;
    cStack_f5 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    puStack_e8 = (undefined4 *)0x0;
    puStack_e4 = (undefined4 *)0x0;
    uStack_e0 = 0;
    uStack_100 = CONCAT31(uStack_100._1_3_,4);
    auStack_c8 = ZEXT816(0);
    auStack_d8 = ZEXT816(0);
    puStack_e4 = (undefined4 *)export::_Znwm(0x18);
    puStack_e4[5] = 0;
    *puStack_e4 = 0x1743b8;
    *(undefined1 (*) [16])(puStack_e4 + 1) = ZEXT816(0);
    uStack_12c = 1;
    puStack_e8 = puStack_e4 + 3;
    puStack_130 = auStack_90;
    uStack_140 = CONCAT44(1,puStack_130);
    uStack_78 = 0;
    uStack_80 = 0x3ff0000000000000;
    uStack_88 = CONCAT31(uStack_88._1_3_,1);
    auStack_90[0] = 0x13d899;
    _auStack_70 = ZEXT816(0);
    unnamed_function_5756(aiStack_128,&uStack_140);
    uStack_148 = uStack_e0;
    auStack_158._8_4_ = puStack_e8;
    auStack_158._0_8_ = uStack_f0;
    auStack_158._12_4_ = puStack_e4;
    auStack_168._4_4_ = uStack_fc;
    auStack_168._0_4_ = uStack_100;
    auStack_168._8_2_ = uStack_f8;
    auStack_168[10] = uStack_f6;
    auStack_168[0xb] = cStack_f5;
    auStack_168._12_4_ = uStack_f4;
    unnamed_function_11735(&iStack_28,&uStack_b4,auStack_d8,auStack_168,aiStack_128);
    unnamed_function_12903(param3 + 0x12,&uStack_9c,&pppuStack_a8,&iStack_28,0,0);
    if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar9 = piStack_4[2];
      if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar9 = piStack_c[2];
      if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar9 = piStack_14[2];
      if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_104 != (int *)0x0) &&
       (iVar9 = piStack_104[1], piStack_104[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar9 = piStack_104[2];
      if ((iVar9 == 0) || (piStack_104[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
      }
    }
    if ((piStack_10c != (int *)0x0) &&
       (iVar9 = piStack_10c[1], piStack_10c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar9 = piStack_10c[2];
      if ((iVar9 == 0) || (piStack_10c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(piStack_10c);
      }
    }
    if ((piStack_114 != (int *)0x0) &&
       (iVar9 = piStack_114[1], piStack_114[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar9 = piStack_114[2];
      if ((iVar9 == 0) || (piStack_114[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(piStack_114);
      }
    }
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar6 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar9 = *(int *)(uVar6 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar5 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (cStack_a9 < '\0') {
      unnamed_function_14769(uStack_b4);
    }
    if (uStack_a0 < 0) {
      unnamed_function_14769(pppuStack_a8);
    }
    if (cStack_91 < '\0') {
      unnamed_function_14769(uStack_9c);
    }
    param2 = (undefined1 (*) [16])export::_Znwm(0x20);
    param2[1][7] = 0;
    *(ulonglong *)(*param2 + 0xf) = CONCAT71(uRam0013f109,uRam0013f108);
    auVar1[0xf] = uRam0013f108;
    auVar1._0_15_ = auRam0013f0f9;
    *param2 = auVar1;
    param2_00 = (undefined1 (*) [16])export::_Znwm(0x20);
    param2_00[1][6] = 0;
    *(ulonglong *)(*param2_00 + 0xe) = CONCAT62(uRam0013f599,uRam0013f597);
    auVar2._14_2_ = uRam0013f597;
    auVar2._0_14_ = auRam0013f589;
    *param2_00 = auVar2;
    iVar9 = export::_Znwm(0x18);
    uStack_20 = 2;
    iStack_28 = iVar9;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (iVar9,param2,0x17);
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (iVar9 + 0xc,param2_00,0x16);
    iStack_84 = 0x1d2950;
    uStack_88 = 0x333e;
    iStack_24 = 2;
    unnamed_function_11902(&iStack_28,auStack_90,param3);
    if (*(uint *)(iStack_84 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(auStack_90[0]);
    }
    iVar9 = iStack_28;
    if (iStack_28 != 0) {
      if (iStack_24 != 0) {
        iVar11 = iStack_24 * 0xc;
        do {
          iVar12 = iVar11 + iVar9;
          if (*(char *)(iVar12 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar12 + -0xc));
          }
          iVar11 = iVar11 + -0xc;
        } while (iVar11 != 0);
      }
      iStack_24 = (iVar9 - iStack_28) / 0xc;
      unnamed_function_14769(iStack_28);
    }
    unnamed_function_14769(param2_00);
    unnamed_function_14769(param2);
    uStack_20 = CONCAT13(5,(undefined3)uStack_20);
    iStack_28 = iRam00138286;
    iStack_24._0_2_ = (ushort)bRam0013828a;
    uStack_9c = &iStack_28;
    auStack_d8._0_4_ = param3 + 4;
    unnamed_function_8679(aiStack_128,auStack_d8,uStack_9c,&uStack_9c);
    *(undefined4 *)(aiStack_128[0] + 0x24) = 0;
    iVar9 = *(int *)(aiStack_128[0] + 0x28);
    *(undefined4 *)(aiStack_128[0] + 0x28) = 0x1743cc;
    uVar10 = *(uint *)(iVar9 + 4);
    if (uVar10 != 0) {
      (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)(aiStack_128[0] + 0x1c));
    }
    *(undefined4 *)(aiStack_128[0] + 0x28) = 0x1d2960;
    *(undefined4 *)(aiStack_128[0] + 0x24) = 0x333f;
    *(undefined4 **)(aiStack_128[0] + 0x1c) = param3;
    if (uStack_20 < 0) {
      unnamed_function_14769(iStack_28);
    }
    return param3;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12578   WASM index 12578  Address 0x80e5b129 */

void unnamed_function_12578(undefined8 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *param2;
  piVar5 = *(int **)(iVar4 + 100);
  while (piVar5 != (int *)(iVar4 + 0x68)) {
    unnamed_function_12912(*(undefined4 *)(piVar5[5] + 0x10),piVar5[5] + 0x14);
    piVar3 = piVar5;
    piVar2 = (int *)piVar5[1];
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
  }
  unnamed_function_12580(*(undefined4 *)(iVar4 + 0x68));
  *(int **)(iVar4 + 100) = (int *)(iVar4 + 0x68);
  *(undefined8 *)(iVar4 + 0x68) = 0;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  return;
}



/* F12579   WASM index 12579  Address 0x80e5b1e0 */

undefined4 * unnamed_function_12579(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2934;
  unnamed_function_12580(param1[0x1a]);
  unnamed_function_12905(param1 + 0x12);
  unnamed_function_12899(param1 + 10);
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



/* F12580   WASM index 12580  Address 0x80e5b275 */

void unnamed_function_12580(undefined4 *param1)

{
  int param1_00;
  undefined4 *puVar1;
  
  while (param1 != (undefined4 *)0x0) {
    unnamed_function_12580((undefined4 *)*param1);
    param1_00 = param1[5];
    param1[5] = 0;
    puVar1 = (undefined4 *)param1[1];
    if (param1_00 != 0) {
      if (*(char *)(param1_00 + 0x2b) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1_00 + 0x20));
      }
      if (*(char *)(param1_00 + 0x1f) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1_00 + 0x14));
      }
      unnamed_function_14769(param1_00);
    }
    unnamed_function_14769(param1);
    param1 = puVar1;
  }
  return;
}



/* F12581   WASM index 12581  Address 0x80e5b2e3 */

void unnamed_function_12581(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2934;
  unnamed_function_12580(param1[0x1a]);
  unnamed_function_12905(param1 + 0x12);
  unnamed_function_12899(param1 + 10);
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F12582   WASM index 12582  Address 0x80e5b37d */

/* WARNING: Removing unreachable block (ram,0x80e5f00f) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_12582(int param1,double param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [16];
  double *param2_00;
  double param4;
  byte bVar7;
  char cVar8;
  undefined8 *puVar9;
  double ******ppppppdVar10;
  int iVar11;
  int *piVar12;
  undefined8 *puVar13;
  undefined4 *******pppppppuVar14;
  undefined1 (*pauVar15) [16];
  double *******pppppppdVar16;
  double dVar17;
  double dVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  undefined8 *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  undefined4 *puVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  undefined2 *puVar31;
  double *param1_00;
  uint uVar32;
  ulonglong *puVar33;
  int *piVar34;
  uint uVar35;
  int iVar36;
  undefined4 uVar37;
  double dVar38;
  double dVar39;
  undefined8 *puVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined1 *puVar44;
  uint uVar45;
  int iVar46;
  ulonglong *param2_01;
  uint uVar47;
  int iVar48;
  ulonglong *puVar49;
  undefined8 uVar50;
  ulonglong uStack_920;
  undefined8 uStack_918;
  byte *pbStack_910;
  undefined8 uStack_908;
  undefined4 uStack_900;
  undefined8 uStack_8f8;
  undefined4 uStack_8f0;
  undefined4 *******pppppppuStack_8ec;
  uint uStack_8e8;
  undefined4 uStack_8e4;
  undefined8 uStack_8e0;
  undefined4 uStack_8d8;
  undefined8 uStack_8cc;
  uint uStack_8c4;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  double dStack_898;
  undefined1 auStack_890 [16];
  undefined1 auStack_880 [16];
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined1 auStack_850 [16];
  undefined1 auStack_840 [16];
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 *puStack_7e0;
  undefined4 uStack_7dc;
  undefined4 auStack_7d8 [2];
  char cStack_7cd;
  undefined8 uStack_7cc;
  int iStack_7c4;
  undefined8 *puStack_7c0;
  undefined4 uStack_7bc;
  undefined1 *puStack_7b8;
  undefined4 uStack_7b4;
  undefined1 *puStack_7b0;
  undefined4 uStack_7ac;
  undefined1 auStack_7a8 [20];
  int *piStack_794;
  int *piStack_78c;
  int *piStack_784;
  undefined1 auStack_780 [16];
  undefined1 auStack_770 [12];
  int *piStack_764;
  undefined8 uStack_760;
  undefined1 auStack_758 [20];
  int *piStack_744;
  int *piStack_73c;
  int *piStack_734;
  uint auStack_72c [2];
  char cStack_721;
  undefined8 uStack_720;
  undefined1 auStack_718 [16];
  undefined8 uStack_708;
  undefined4 *******pppppppuStack_6fc;
  uint uStack_6f8;
  undefined4 uStack_6f4;
  undefined1 *puStack_6f0;
  undefined4 uStack_6ec;
  undefined1 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined1 auStack_6d0 [12];
  int *piStack_6c4;
  undefined1 **ppuStack_6c0;
  undefined4 uStack_6bc;
  undefined1 auStack_6b8 [16];
  undefined1 auStack_6a8 [12];
  int *piStack_69c;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined1 auStack_688 [16];
  undefined1 auStack_678 [12];
  int *piStack_66c;
  undefined8 uStack_668;
  undefined8 *puStack_660;
  undefined4 uStack_65c;
  undefined1 auStack_658 [20];
  int *piStack_644;
  int *piStack_63c;
  int *piStack_634;
  undefined4 *******pppppppuStack_630;
  uint uStack_62c;
  undefined4 uStack_628;
  undefined8 uStack_620;
  int *piStack_618;
  int *piStack_614;
  undefined1 auStack_610 [12];
  int *piStack_604;
  undefined4 uStack_600;
  undefined1 uStack_5f8;
  undefined8 uStack_5f0;
  int *piStack_5e8;
  int *piStack_5e4;
  undefined1 auStack_5e0 [12];
  int *piStack_5d4;
  undefined4 *******pppppppuStack_5d0;
  undefined4 uStack_5cc;
  undefined1 auStack_5c8 [16];
  undefined1 auStack_5b8 [12];
  int *piStack_5ac;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined1 auStack_598 [16];
  undefined1 auStack_588 [12];
  int *piStack_57c;
  undefined8 uStack_578;
  undefined8 *puStack_570;
  undefined4 uStack_56c;
  undefined1 auStack_568 [16];
  undefined1 auStack_558 [12];
  int *piStack_54c;
  undefined8 uStack_548;
  undefined1 auStack_540 [16];
  undefined1 auStack_530 [12];
  int *piStack_524;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined4 uStack_510;
  int iStack_50c;
  undefined8 uStack_508;
  undefined1 auStack_500 [3];
  char cStack_4fd;
  undefined1 auStack_4fc [12];
  undefined8 uStack_4f8;
  int *piStack_4f0;
  int *piStack_4ec;
  undefined4 uStack_4e8;
  int *piStack_4e4;
  undefined1 uStack_4e0;
  undefined7 uStack_4df;
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [8];
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined4 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined1 auStack_490 [16];
  undefined8 uStack_480;
  undefined4 uStack_478;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 *puStack_448;
  undefined4 uStack_444;
  undefined1 auStack_440 [20];
  int *piStack_42c;
  int *piStack_424;
  int *piStack_41c;
  undefined1 *puStack_418;
  undefined4 uStack_414;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined4 *******pppppppuStack_3c4;
  uint uStack_3c0;
  undefined4 uStack_3bc;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [4];
  int *apiStack_3a4 [3];
  undefined8 uStack_398;
  double *******pppppppdStack_390;
  uint uStack_38c;
  undefined1 uStack_388;
  undefined2 uStack_387;
  byte bStack_385;
  undefined4 uStack_384;
  int *piStack_380;
  int *piStack_37c;
  undefined4 uStack_378;
  int *piStack_374;
  uint uStack_370;
  int *piStack_36c;
  undefined1 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined1 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  double *******pppppppdStack_2f0;
  undefined4 uStack_2ec;
  undefined1 auStack_2e8 [20];
  int *piStack_2d4;
  int *piStack_2cc;
  int *piStack_2c4;
  undefined1 (*pauStack_2bc) [16];
  longlong lStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined4 *******pppppppuStack_28c;
  uint uStack_288;
  undefined4 uStack_284;
  undefined4 *******pppppppuStack_280;
  uint uStack_27c;
  undefined8 uStack_278;
  int *piStack_270;
  int *piStack_26c;
  undefined4 uStack_268;
  int *piStack_264;
  uint uStack_260;
  int *piStack_25c;
  undefined1 auStack_258 [20];
  int *piStack_244;
  int *piStack_23c;
  int *piStack_234;
  undefined1 auStack_230 [20];
  int *piStack_21c;
  int *piStack_214;
  int *piStack_20c;
  undefined4 *******pppppppuStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  int *piStack_1a4;
  int *piStack_19c;
  int *apiStack_194 [2];
  uint auStack_18c [2];
  char cStack_181;
  undefined1 auStack_180 [4];
  undefined3 uStack_17c;
  undefined1 uStack_179;
  undefined1 uStack_178;
  undefined2 uStack_177;
  char cStack_175;
  uint uStack_174;
  undefined8 uStack_170;
  int *piStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  uint uStack_158;
  int *piStack_154;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  int *piStack_138;
  undefined2 uStack_134;
  char cStack_132;
  undefined1 uStack_131;
  undefined4 uStack_130;
  int *piStack_12c;
  uint uStack_128;
  int *piStack_124;
  double dStack_120;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  iVar11 = iRam001f541c;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x180) != 0)) {
    dVar38 = dRam001de1a8;
    if (dRam001de1a8 == 0.0) {
      dVar38 = 1.0;
    }
    if (dVar38 != *(double *)(param1 + 0x78)) {
      *(double *)(param1 + 0x78) = dVar38;
      uStack_62c = uStack_62c & 0xffffff00;
      pppppppuStack_630 = (undefined4 *******)0x746f6f72;
      uStack_628 = CONCAT13(4,(undefined3)uStack_628);
      piStack_168 = (int *)0x0;
      piStack_164 = (int *)0x0;
      uStack_170 = 1.0 / dVar38;
      uStack_178 = 2;
      auStack_180[0] = 2;
      auStack_180._1_2_ = 0x144a;
      stack0xfffffe83 = stack0xfffffe83 & 0xffffff00;
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_508 = (double)CONCAT71(uStack_508._1_7_,2);
      _auStack_500 = ZEXT816(0);
      piStack_4f0 = (int *)0x0;
      piStack_4ec = (int *)0x0;
      uStack_4e8 = 0;
      piStack_4e4 = (int *)0x0;
      uStack_4e0 = 2;
      auStack_4d8 = ZEXT816(0);
      _auStack_4c8 = ZEXT816(0);
      uStack_7bc = 2;
      puStack_7c0 = &uStack_508;
      uStack_7e8 = CONCAT44(2,puStack_7c0);
      unnamed_function_5755(&pppppppuStack_280,&uStack_7e8);
      piStack_124 = piStack_25c;
      uStack_128 = uStack_260;
      piStack_12c = piStack_264;
      uStack_130 = uStack_268;
      uStack_7b4 = 2;
      uStack_150 = CONCAT44(uStack_150._4_4_,0x13a330);
      auStack_148._4_4_ = uStack_27c;
      auStack_148._0_4_ = pppppppuStack_280;
      auStack_148._8_4_ = (int)uStack_278;
      auStack_148._12_4_ = uStack_278._4_4_;
      uStack_268 = 0;
      piStack_264 = (int *)0x0;
      piStack_138 = piStack_270;
      uStack_134 = SUB42(piStack_26c,0);
      cStack_132 = (char)((uint)piStack_26c >> 0x10);
      uStack_131 = (undefined1)((uint)piStack_26c >> 0x18);
      uStack_260 = 0;
      piStack_25c = (int *)0x0;
      puStack_7b8 = auStack_180;
      uStack_7f0 = CONCAT44(2,puStack_7b8);
      piStack_270 = (int *)0x0;
      piStack_26c = (int *)0x0;
      unnamed_function_5756(&pppppppdStack_390,&uStack_7f0);
      unnamed_function_12909(param1 + 0x48,&pppppppuStack_630,&pppppppdStack_390);
      piVar20 = piStack_36c;
      if ((piStack_36c != (int *)0x0) &&
         (iVar19 = piStack_36c[1], piStack_36c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_374;
      if ((piStack_374 != (int *)0x0) &&
         (iVar19 = piStack_374[1], piStack_374[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(piStack_374);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_37c;
      if ((piStack_37c != (int *)0x0) &&
         (iVar19 = piStack_37c[1], piStack_37c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar19 = piStack_124[1], piStack_124[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar19 = piStack_12c[1], piStack_12c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = (int *)CONCAT13(uStack_131,CONCAT12(cStack_132,uStack_134));
      if ((piVar20 != (int *)0x0) && (iVar19 = piVar20[1], piVar20[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar19 = piStack_15c[1], piStack_15c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar19 = piStack_164[1], piStack_164[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_25c;
      if ((piStack_25c != (int *)0x0) &&
         (iVar19 = piStack_25c[1], piStack_25c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_264;
      if ((piStack_264 != (int *)0x0) &&
         (iVar19 = piStack_264[1], piStack_264[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_26c;
      if ((piStack_26c != (int *)0x0) &&
         (iVar19 = piStack_26c[1], piStack_26c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = uStack_4c0._4_4_;
      if ((uStack_4c0._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_4c0._4_4_[1], uStack_4c0._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_4c0._4_4_ + 8) * 4))(uStack_4c0._4_4_);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      uVar37 = auStack_4c8._4_4_;
      if (((int *)auStack_4c8._4_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_4c8._4_4_ + 4), *(int *)(auStack_4c8._4_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c8._4_4_ + 8) * 4))(auStack_4c8._4_4_);
        iVar19 = *(int *)(uVar37 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar37 + 8) = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
        }
      }
      uVar37 = auStack_4d8._12_4_;
      if (((int *)auStack_4d8._12_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_4d8._12_4_ + 4), *(int *)(auStack_4d8._12_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4d8._12_4_ + 8) * 4))(auStack_4d8._12_4_);
        iVar19 = *(int *)(uVar37 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar37 + 8) = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
        }
      }
      piVar20 = piStack_4e4;
      if ((piStack_4e4 != (int *)0x0) &&
         (iVar19 = piStack_4e4[1], piStack_4e4[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_4ec;
      if ((piStack_4ec != (int *)0x0) &&
         (iVar19 = piStack_4ec[1], piStack_4ec[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = uStack_4f8._4_4_;
      if ((uStack_4f8._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uStack_4f8._4_4_);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      if (uStack_628 < 0) {
        unnamed_function_14769(pppppppuStack_630);
      }
    }
    param4 = dRam001de190;
    dVar38 = dRam001de188;
    iStack_7c4 = 0;
    uStack_7cc = 0;
    iVar19 = *(int *)(*(int *)(iVar11 + 0x180) + 8);
    if (iVar19 != 0) {
      iVar19 = iVar19 << 3;
      piVar20 = *(int **)(*(int *)(iVar11 + 0x180) + 4);
      do {
        iVar11 = piVar20[1];
        if (iVar11 != 0) {
          uStack_170._0_4_ = 0;
          uStack_170._4_4_ = (int *)0x0;
          piStack_168 = (int *)0x0;
          piStack_164 = (int *)0x0;
          uStack_160 = 0;
          piStack_15c = (int *)0x0;
          auStack_180[0] = 2;
          dVar17 = (double)*piVar20;
          uStack_178 = SUB81(dVar17,0);
          uStack_177 = (undefined2)((ulonglong)dVar17 >> 8);
          cStack_175 = (char)((ulonglong)dVar17 >> 0x18);
          uStack_174 = (uint)((ulonglong)dVar17 >> 0x20);
          ppppppdVar10 = (double ******)unnamed_function_6303(auStack_180);
          piVar21 = piStack_15c;
          if ((piStack_15c != (int *)0x0) &&
             (iVar41 = piStack_15c[1], piStack_15c[1] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
            iVar41 = piVar21[2];
            if ((iVar41 == 0) || (piVar21[2] = iVar41 + -1, iVar41 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          piVar21 = piStack_164;
          if ((piStack_164 != (int *)0x0) &&
             (iVar41 = piStack_164[1], piStack_164[1] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
            iVar41 = piVar21[2];
            if ((iVar41 == 0) || (piVar21[2] = iVar41 + -1, iVar41 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          piVar21 = uStack_170._4_4_;
          if ((uStack_170._4_4_ != (int *)0x0) &&
             (iVar41 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uStack_170._4_4_);
            iVar41 = piVar21[2];
            if ((iVar41 == 0) || (piVar21[2] = iVar41 + -1, iVar41 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          if (ppppppdVar10 != (double ******)0x0) {
            _auStack_500 = (uint)ppppppdVar10;
            uStack_508 = (double)CONCAT44(iVar11,*piVar20);
            pppppppdStack_390 = (double *******)((int)(int *)uStack_7cc + uStack_7cc._4_4_ * 0xc);
            uStack_178 = SUB41(&uStack_7cc,0);
            uStack_177 = (undefined2)((uint)&uStack_7cc >> 8);
            cStack_175 = (char)((uint)&uStack_7cc >> 0x18);
            uStack_179 = (undefined1)((uint)&uStack_508 >> 0x18);
            auStack_180[0] = SUB41(&pppppppdStack_390,0);
            auStack_180._1_2_ = (undefined2)((uint)&pppppppdStack_390 >> 8);
            auStack_180[3] = (undefined1)((uint)&pppppppdStack_390 >> 0x18);
            unique0x10003202 = CONCAT31((int3)&uStack_508,auStack_180[3]);
            if (iStack_7c4 == uStack_7cc._4_4_) {
              unnamed_function_592(auStack_180);
              pppppppdVar16 = pppppppdStack_390;
            }
            else {
              pppppppdStack_390[2] = ppppppdVar10;
              *(double *)pppppppdStack_390 = uStack_508;
              pppppppdVar16 = pppppppdStack_390 + 3;
            }
            uStack_7cc = CONCAT44(((int)pppppppdVar16 - (int)(int *)uStack_7cc) / 0xc,
                                  (int *)uStack_7cc);
          }
        }
        piVar20 = piVar20 + 2;
        iVar19 = iVar19 + -8;
      } while (iVar19 != 0);
    }
    puVar40 = (undefined8 *)(param1 + 0x68);
    if (*(undefined8 **)(param1 + 100) != puVar40) {
      puVar22 = *(undefined8 **)(param1 + 100);
      iVar11 = (int)(int *)uStack_7cc;
      do {
        if (uStack_7cc._4_4_ != 0) {
          iVar19 = 0;
code_r0x80e5be50:
          if (*(int *)(puVar22 + 2) != *(int *)(iVar19 + iVar11)) goto code_r0x80e5be5d;
          puVar13 = *(undefined8 **)((int)puVar22 + 4);
          if (*(undefined8 **)((int)puVar22 + 4) == (undefined8 *)0x0) {
            do {
              puVar30 = *(undefined8 **)(puVar22 + 1);
              bVar1 = puVar22 != *(undefined8 **)puVar30;
              puVar22 = puVar30;
            } while (bVar1);
          }
          else {
            do {
              puVar30 = puVar13;
              puVar13 = *(undefined8 **)puVar30;
            } while (*(undefined8 **)puVar30 != (undefined8 *)0x0);
          }
          goto code_r0x80e5bf66;
        }
code_r0x80e5be88:
        unnamed_function_12912
                  (*(undefined4 *)(*(int *)((int)puVar22 + 0x14) + 0x10),
                   *(int *)((int)puVar22 + 0x14) + 0x14);
        puVar13 = puVar22;
        puVar29 = *(undefined8 **)((int)puVar22 + 4);
        if (*(undefined8 **)((int)puVar22 + 4) == (undefined8 *)0x0) {
          do {
            puVar30 = *(undefined8 **)(puVar13 + 1);
            bVar1 = puVar13 != *(undefined8 **)puVar30;
            puVar13 = puVar30;
          } while (bVar1);
        }
        else {
          do {
            puVar30 = puVar29;
            puVar29 = *(undefined8 **)puVar30;
          } while (*(undefined8 **)puVar30 != (undefined8 *)0x0);
        }
        if (puVar22 == *(undefined8 **)(param1 + 100)) {
          *(undefined8 **)(param1 + 100) = puVar30;
        }
        *(int *)(param1 + 0x6c) = *(int *)(param1 + 0x6c) + -1;
        unnamed_function_867(*(undefined4 *)(param1 + 0x68),puVar22);
        iVar11 = *(int *)((int)puVar22 + 0x14);
        *(undefined4 *)((int)puVar22 + 0x14) = 0;
        if (iVar11 != 0) {
          if (*(char *)(iVar11 + 0x2b) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar11 + 0x20));
          }
          if (*(char *)(iVar11 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar11 + 0x14));
          }
          unnamed_function_14769(iVar11);
        }
        unnamed_function_14769(puVar22);
        iVar11 = (int)(int *)uStack_7cc;
code_r0x80e5bf66:
        puVar22 = puVar30;
      } while (puVar30 != puVar40);
    }
    cStack_175 = '\a';
    uStack_179 = 0;
    auStack_180[0] = (undefined1)uRam00135bd2;
    auStack_180._1_2_ = (undefined2)((uint)uRam00135bd2 >> 8);
    unique0x100021ec = CONCAT31(uRam00135bd6,uRam00135bd2._3_1_);
    iVar11 = unnamed_function_12918(auStack_180);
    if (cStack_175 < '\0') {
      unnamed_function_14769(CONCAT13(auStack_180[3],CONCAT21(auStack_180._1_2_,auStack_180[0])));
    }
    piVar20 = (int *)uStack_7cc;
    if (uStack_7cc._4_4_ != 0) {
      piVar21 = (int *)uStack_7cc + uStack_7cc._4_4_ * 3;
      do {
        iVar19 = *piVar20;
        for (puVar22 = *(undefined8 **)puVar40; puVar22 != (undefined8 *)0x0;
            puVar22 = *(undefined8 **)puVar22) {
          while (*(int *)(puVar22 + 2) <= iVar19) {
            if (*(int *)(puVar22 + 2) == iVar19) {
              if (puVar22 == puVar40) goto code_r0x80e5c12f;
              goto code_r0x80e5eb8a;
            }
            puVar22 = *(undefined8 **)((int)puVar22 + 4);
            if (puVar22 == (undefined8 *)0x0) goto code_r0x80e5c12f;
          }
        }
code_r0x80e5c12f:
        iVar41 = *(int *)(param1 + 0x70) + 1;
        *(int *)(param1 + 0x70) = iVar41;
        export::_ZNSt3__29to_stringEi(auStack_7d8,iVar41);
        piVar12 = (int *)export::
                         _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                   (auStack_7d8,0,0x136f05,1);
        iVar41 = *piVar12;
        uVar23 = piVar12[1];
        piVar12[0] = 0;
        piVar12[1] = 0;
        uVar24 = piVar12[2];
        piVar12[2] = 0;
        puVar13 = (undefined8 *)export::_Znwm(0x40);
        puVar13[4] = 0;
        *(uint *)((int)puVar13 + 0x1c) = uVar24;
        *(uint *)(puVar13 + 3) = uVar23;
        *(int *)((int)puVar13 + 0x14) = iVar41;
        *(int *)(puVar13 + 2) = param1 + 0x48;
        *(undefined1 *)(puVar13 + 1) = 0;
        *puVar13 = 0;
        *(undefined8 *)((int)puVar13 + 0x25) = 0;
        *(undefined1 (*) [16])(puVar13 + 6) = ZEXT816(0);
        auStack_18c[0] = auStack_18c[0] & 0xffffff00;
        cStack_181 = '\0';
        auStack_1c8 = ZEXT816(0);
        auStack_1d8 = ZEXT816(0);
        if (-1 < (int)uVar24) {
          uVar23 = uVar24 >> 0x18;
        }
        uVar25 = uVar23 + 4;
        if (0x7fffffee < uVar25) goto code_r0x80e618f4;
        if (uVar25 < 0xb) {
          uStack_284 = CONCAT13((char)uVar25,(undefined3)uStack_284);
          pppppppuVar14 = &pppppppuStack_28c;
        }
        else {
          pppppppuVar14 = (undefined4 *******)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
          uStack_284 = (uVar25 & 0x7ffffff0) + 0x80000010;
          pppppppuStack_28c = pppppppuVar14;
          uStack_288 = uVar25;
        }
        iVar26 = (int)puVar13 + 0x14;
        if (uVar23 != 0) {
          if (-1 < (int)uVar24) {
            iVar41 = iVar26;
          }
          memory_copy(0,0,uVar23,iVar41,pppppppuVar14);
        }
        *(undefined1 *)((undefined4 *)((int)pppppppuVar14 + uVar23) + 1) = 0;
        *(undefined4 *)((int)pppppppuVar14 + uVar23) = 0x7472612e;
        auStack_2a0 = ZEXT816(0);
        auStack_2b0 = ZEXT816(0);
        pauStack_2bc = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_2bc[1][7] = 0;
        auVar2[0xf] = uRam0013f108;
        auVar2._0_15_ = auRam0013f0f9;
        *pauStack_2bc = auVar2;
        *(ulonglong *)(*pauStack_2bc + 0xf) = CONCAT71(uRam0013f109,uRam0013f108);
        lStack_2b8 = -0x7fffffdfffffffe9;
        piStack_380 = (int *)0x0;
        piStack_37c = (int *)0x0;
        uStack_378 = 0;
        piStack_374 = (int *)0x0;
        uStack_370 = 0;
        piStack_36c = (int *)0x0;
        uStack_358 = 0;
        auStack_350 = ZEXT816(0);
        uStack_330 = 0;
        auStack_328 = ZEXT816(0);
        auStack_308 = ZEXT816(0);
        uStack_2f8 = 0;
        uStack_388 = 0;
        uStack_387 = 0;
        bStack_385 = '\0';
        uStack_384 = 0x401c0000;
        pppppppdStack_390 = (double *******)CONCAT31(pppppppdStack_390._1_3_,2);
        uStack_360 = 0x4020000000000000;
        uStack_368 = 2;
        uStack_338 = 0x401c000000000000;
        uStack_340 = 2;
        uStack_310 = 0x401c000000000000;
        uStack_318 = 2;
        uStack_2ec = 4;
        pppppppdStack_2f0 = (double *******)&pppppppdStack_390;
        uStack_7f8 = CONCAT44(4,pppppppdStack_2f0);
        unnamed_function_5755(auStack_2e8,&uStack_7f8);
        uStack_398 = 0;
        _auStack_3a8 = ZEXT816(0);
        auStack_3b8 = ZEXT816(0);
        unnamed_function_11740
                  (&pppppppuStack_280,&pppppppuStack_28c,auStack_2b0,&pauStack_2bc,auStack_2e8,
                   auStack_3b8);
        iVar42 = (int)*(char *)((int)puVar13 + 0x1f);
        iVar41 = *(int *)(puVar13 + 3);
        if (-1 < iVar42) {
          iVar41 = iVar42;
        }
        uVar23 = iVar41 + 5;
        if (0x7fffffee < uVar23) goto code_r0x80e618f4;
        iVar27 = *(int *)((int)puVar13 + 0x14);
        if (uVar23 < 0xb) {
          uStack_3bc = CONCAT13((char)uVar23,(undefined3)uStack_3bc);
          pppppppuVar14 = &pppppppuStack_3c4;
        }
        else {
          pppppppuVar14 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
          uStack_3bc = (uVar23 & 0x7ffffff0) + 0x80000010;
          pppppppuStack_3c4 = pppppppuVar14;
          uStack_3c0 = uVar23;
        }
        if (-1 < iVar42) {
          iVar27 = iVar26;
        }
        if (iVar41 != 0) {
          memory_copy(0,0,iVar41,iVar27,pppppppuVar14);
        }
        puVar28 = (undefined4 *)((int)pppppppuVar14 + iVar41);
        *(undefined1 *)((int)puVar28 + 5) = 0;
        *(undefined1 *)(puVar28 + 1) = uRam0013bdc9;
        *puVar28 = uRam0013bdc5;
        auStack_3e8 = ZEXT816(0);
        uStack_3d0 = 0x4034000000000000;
        uStack_3d8 = 0x4014000000000000;
        uStack_4f8 = 0;
        stack0xfffffb01 = (uint7)((ulonglong)_auStack_500 >> 8);
        auStack_500[0] = 3;
        uStack_508 = (double)CONCAT44(uStack_508._4_4_,0x1460d2);
        piStack_4ec = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_4ec + 0x17) = 5;
        *piStack_4ec = 0x174328;
        piStack_4ec[1] = 0;
        piStack_4ec[2] = 0;
        *(undefined1 *)((int)piStack_4ec + 0x11) = 0;
        uStack_4e8 = 0;
        piStack_4e4 = (int *)0x0;
        uStack_4e0 = 0;
        uStack_4df = 0;
        piStack_4ec[3] = iRam00144eb6;
        *(undefined1 *)(piStack_4ec + 4) = uRam00144eba;
        piStack_4f0 = piStack_4ec + 3;
        if (0x7fffffe6 < iVar41) goto code_r0x80e618f4;
        uVar23 = iVar41 + 8;
        if (iVar41 < 3) {
          uStack_510 = CONCAT13((char)uVar23,(undefined3)uStack_510);
          puVar22 = &uStack_518;
        }
        else {
          puVar22 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
          uStack_510 = (uVar23 & 0x7ffffff0) + 0x80000010;
          uStack_518 = CONCAT44(uVar23,puVar22);
        }
        if (iVar41 != 0) {
          memory_copy(0,0,iVar41,iVar27,puVar22);
        }
        *(undefined8 *)((int)puVar22 + iVar41) = 0x7472416c6961742e;
        uVar50 = uStack_518;
        *(undefined1 *)((undefined8 *)((int)puVar22 + iVar41) + 1) = 0;
        auVar2 = auStack_4d8;
        iVar41 = uStack_510;
        auStack_4d8._0_4_ = 0x146670;
        auVar3 = auStack_4d8;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uStack_4c0;
        _auStack_4c8 = auVar6 << 0x40;
        auStack_4d8._9_7_ = auVar2._9_7_;
        auStack_4d8._0_8_ = auVar3._0_8_;
        auStack_4d8[8] = 3;
        uStack_510 = 0;
        uStack_518 = 0;
        puVar28 = (undefined4 *)export::_Znwm(0x18);
        puVar28[5] = iVar41;
        *(undefined8 *)(puVar28 + 3) = uVar50;
        *puVar28 = 0x174328;
        *(undefined8 *)(puVar28 + 1) = 0;
        auStack_4b8 = ZEXT816(0);
        uStack_4c0._0_4_ = puVar28 + 3;
        uStack_4c0._4_4_ = puVar28;
        unnamed_function_11486(auStack_540,-1.0,-0.9523809523809523,8.0,22.857142857142854);
        uStack_480 = uStack_520;
        auStack_4a0 = auStack_540;
        uStack_4a8 = 0x13393e;
        auStack_490 = _auStack_530;
        uStack_520 = 0;
        uStack_620 = 0;
        uStack_628 = CONCAT31(uStack_628._1_3_,3);
        pppppppuStack_630 = (undefined4 *******)0x131357;
        _auStack_530 = ZEXT816(0);
        piVar12 = (int *)export::_Znwm(0x18);
        *piVar12 = 0x174328;
        piVar12[1] = 0;
        piVar12[2] = 0;
        pauVar15 = (undefined1 (*) [16])export::_Znwm(0x20);
        piVar12[4] = 0x16;
        piVar12[5] = -0x7fffffe0;
        piVar12[3] = (int)pauVar15;
        pauVar15[1][6] = 0;
        _auStack_610 = ZEXT816(0);
        auVar3._14_2_ = uRam0013f597;
        auVar3._0_14_ = auRam0013f589;
        *pauVar15 = auVar3;
        *(ulonglong *)(*pauVar15 + 0xe) = CONCAT62(uRam0013f599,uRam0013f597);
        piStack_618 = piVar12 + 3;
        uStack_5f0 = 0;
        uStack_5f8 = 3;
        uStack_600 = 0x132917;
        piStack_614 = piVar12;
        piStack_5e4 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_5e4 + 0x17) = 4;
        *piStack_5e4 = 0x174328;
        piStack_5e4[1] = 0;
        piStack_5e4[2] = 0;
        *(undefined1 *)(piStack_5e4 + 4) = 0;
        piStack_5e4[3] = 0x6c6c6966;
        _auStack_5e0 = ZEXT816(0);
        uStack_5cc = 2;
        piStack_5e8 = piStack_5e4 + 3;
        pppppppuStack_5d0 = &pppppppuStack_630;
        uStack_800 = CONCAT44(2,pppppppuStack_5d0);
        unnamed_function_5756(auStack_5c8,&uStack_800);
        uStack_578 = uStack_5a8;
        auStack_598 = auStack_5c8;
        uStack_56c = 1;
        uStack_5a0 = (double)CONCAT44(uStack_5a0._4_4_,0x144eb6);
        _auStack_588 = _auStack_5b8;
        uStack_5a8 = 0;
        puStack_570 = &uStack_5a0;
        uStack_808 = CONCAT44(1,puStack_570);
        _auStack_5b8 = ZEXT816(0);
        unnamed_function_5756(auStack_568,&uStack_808);
        uStack_450 = uStack_548;
        auStack_470 = auStack_568;
        uStack_444 = 4;
        uStack_478 = 0x143d1f;
        auStack_460 = _auStack_558;
        uStack_548 = 0;
        puStack_448 = &uStack_508;
        uStack_810 = CONCAT44(4,puStack_448);
        _auStack_558 = ZEXT816(0);
        unnamed_function_5756(auStack_440,&uStack_810);
        uStack_414 = 1;
        uStack_818 = CONCAT44(1,auStack_440);
        puStack_418 = auStack_440;
        unnamed_function_5755(auStack_410,&uStack_818);
        _auStack_6d0 = ZEXT816(0);
        uStack_6d8 = 0;
        uStack_6bc = 1;
        uStack_6e0 = 0x3ff0000000000000;
        uStack_6e8 = 1;
        puStack_6f0 = (undefined1 *)0x138c4c;
        ppuStack_6c0 = &puStack_6f0;
        uStack_820 = CONCAT44(1,ppuStack_6c0);
        unnamed_function_5756(auStack_6b8,&uStack_820);
        uStack_668 = uStack_698;
        auStack_688 = auStack_6b8;
        uStack_65c = 1;
        uStack_690 = (double)CONCAT44(uStack_690._4_4_,0x143d1f);
        _auStack_678 = _auStack_6a8;
        uStack_698 = 0;
        puStack_660 = &uStack_690;
        uStack_828 = CONCAT44(1,puStack_660);
        _auStack_6a8 = ZEXT816(0);
        unnamed_function_5756(auStack_658,&uStack_828);
        uStack_830 = uStack_3f0;
        auStack_840 = auStack_400;
        auStack_850 = auStack_410;
        unnamed_function_11735(auStack_258,&pppppppuStack_3c4,auStack_3e8,auStack_850,auStack_658);
        iVar42 = (int)*(char *)((int)puVar13 + 0x1f);
        iVar41 = *(int *)(puVar13 + 3);
        if (-1 < iVar42) {
          iVar41 = iVar42;
        }
        uVar23 = iVar41 + 5;
        if (0x7fffffee < uVar23) goto code_r0x80e618f4;
        iVar27 = *(int *)((int)puVar13 + 0x14);
        if (uVar23 < 0xb) {
          uStack_6f4 = CONCAT13((char)uVar23,(undefined3)uStack_6f4);
          pppppppuVar14 = &pppppppuStack_6fc;
        }
        else {
          pppppppuVar14 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
          uStack_6f4 = (uVar23 & 0x7ffffff0) + 0x80000010;
          pppppppuStack_6fc = pppppppuVar14;
          uStack_6f8 = uVar23;
        }
        uVar37 = uRam001de168;
        if (iVar41 != 0) {
          if (-1 < iVar42) {
            iVar27 = iVar26;
          }
          memory_copy(0,0,iVar41,iVar27,pppppppuVar14);
        }
        puVar28 = (undefined4 *)((int)pppppppuVar14 + iVar41);
        *(undefined1 *)((int)puVar28 + 5) = 0;
        *(undefined1 *)(puVar28 + 1) = uRam00130730;
        *puVar28 = uRam0013072c;
        uStack_708 = 0;
        auStack_718 = ZEXT816(0);
        uStack_720 = 0x4024000000000000;
        auStack_72c[0] = auStack_72c[0] & 0xffffff00;
        cStack_721 = '\0';
        piStack_168 = (int *)0x0;
        piStack_164 = (int *)0x0;
        uStack_160 = 0;
        piStack_15c = (int *)0x0;
        uStack_158 = 0;
        piStack_154 = (int *)0x0;
        uStack_170._0_4_ = 0;
        uStack_170._4_4_ = (int *)0x40240000;
        uStack_178 = 2;
        auStack_180[0] = 0x53;
        auStack_180._1_2_ = 0x140d;
        stack0xfffffe83 = stack0xfffffe83 & 0xffffff00;
        uStack_150 = CONCAT44(uStack_150._4_4_,0x131a8f);
        auStack_148._8_8_ = 0;
        auStack_148[0] = 3;
        puVar28 = (undefined4 *)export::_Znwm(0x18);
        *puVar28 = 0x174328;
        *(undefined8 *)(puVar28 + 1) = 0;
        uVar23 = unnamed_function_14745(uVar37);
        if (0x7fffffee < uVar23) goto code_r0x80e618f4;
        if (uVar23 < 0xb) {
          *(char *)((int)puVar28 + 0x17) = (char)uVar23;
          piVar12 = puVar28 + 3;
        }
        else {
          piVar12 = (int *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
          puVar28[5] = (uVar23 & 0x7ffffff0) + 0x80000010;
          puVar28[4] = uVar23;
          puVar28[3] = piVar12;
        }
        if (uVar23 != 0) {
          memory_copy(0,0,uVar23,uVar37,piVar12);
        }
        *(undefined1 *)((int)piVar12 + uVar23) = 0;
        uStack_130 = 0;
        piStack_12c = (int *)0x0;
        uStack_128 = 0;
        piStack_124 = (int *)0x0;
        uStack_134 = SUB42(puVar28,0);
        cStack_132 = (char)((uint)puVar28 >> 0x10);
        uStack_131 = (undefined1)((uint)puVar28 >> 0x18);
        uStack_110 = 0;
        uStack_118 = 3;
        dStack_120 = (double)CONCAT44(dStack_120._4_4_,0x137288);
        piStack_138 = puVar28 + 3;
        puVar28 = (undefined4 *)export::_Znwm(0x18);
        *puVar28 = 0x174328;
        *(undefined8 *)(puVar28 + 1) = 0;
        puVar22 = (undefined8 *)export::_Znwm(0x10);
        *(undefined8 *)(puVar28 + 4) = 0x800000100000000c;
        puVar28[3] = puVar22;
        *(undefined1 *)((int)puVar22 + 0xc) = 0;
        uStack_100 = 0;
        uStack_f8 = 0;
        *puVar22 = uRam0016c5bd;
        *(undefined4 *)(puVar22 + 1) = uRam0016c5c5;
        puStack_108 = puVar28 + 3;
        uStack_e0 = 0;
        uStack_e8 = 3;
        uStack_f0 = 0x137620;
        puStack_104 = puVar28;
        puVar28 = (undefined4 *)export::_Znwm(0x18);
        *puVar28 = 0x174328;
        *(undefined8 *)(puVar28 + 1) = 0;
        puVar22 = (undefined8 *)export::_Znwm(0x10);
        *(undefined8 *)(puVar28 + 4) = 0x800000100000000b;
        puVar28[3] = puVar22;
        *(undefined1 *)((int)puVar22 + 0xb) = 0;
        auStack_d0 = ZEXT816(0);
        uStack_a8 = 0;
        auStack_a0 = ZEXT816(0);
        *puVar22 = CONCAT17((undefined1)uRam00137b94,uRam00137b8d);
        *(undefined4 *)((int)puVar22 + 7) = uRam00137b94;
        puStack_d8 = puVar28 + 3;
        uStack_b0 = 0x3ff0000000000000;
        uStack_b8 = 1;
        uStack_c0 = 0x138d58;
        uStack_90 = 0x1429de;
        uStack_88 = 1;
        uStack_80 = 0x3ff0000000000000;
        uStack_38 = 0;
        uStack_68 = 0;
        auStack_78 = ZEXT816(0);
        auStack_48 = ZEXT816(0);
        uStack_8 = 0;
        auStack_18 = ZEXT816(0);
        uStack_1b4 = 8;
        uStack_50 = 0x3ff0000000000000;
        uStack_58 = 1;
        uStack_60 = 0x145c78;
        uStack_20 = 0x3ff3333333333333;
        uStack_28 = 2;
        uStack_30 = 0x13fdf9;
        puStack_1b8 = auStack_180;
        uStack_858 = CONCAT44(8,puStack_1b8);
        puStack_d4 = puVar28;
        unnamed_function_5756(auStack_758,&uStack_858);
        iVar41 = 0x180;
        do {
          piVar12 = *(int **)(&stack0xfffffe7c + iVar41);
          if ((piVar12 != (int *)0x0) &&
             (iVar42 = piVar12[1], piVar12[1] = iVar42 + -1, iVar42 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar42 = piVar12[2];
            if ((iVar42 == 0) || (piVar12[2] = iVar42 + -1, iVar42 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = *(int **)((int)auStack_18c + iVar41);
          if ((piVar12 != (int *)0x0) &&
             (iVar42 = piVar12[1], piVar12[1] = iVar42 + -1, iVar42 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar42 = piVar12[2];
            if ((iVar42 == 0) || (piVar12[2] = iVar42 + -1, iVar42 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = *(int **)((int)apiStack_194 + iVar41);
          if ((piVar12 != (int *)0x0) &&
             (iVar42 = piVar12[1], piVar12[1] = iVar42 + -1, iVar42 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar42 = piVar12[2];
            if ((iVar42 == 0) || (piVar12[2] = iVar42 + -1, iVar42 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar41 = iVar41 + -0x30;
        } while (iVar41 != 0);
        uStack_760 = 0;
        _auStack_770 = ZEXT816(0);
        auStack_780 = ZEXT816(0);
        unnamed_function_11737
                  (auStack_230,&pppppppuStack_6fc,&uStack_720,auStack_72c,auStack_758,auStack_780);
        uStack_204 = 3;
        pppppppuStack_208 = &pppppppuStack_280;
        uStack_860 = CONCAT44(3,pppppppuStack_208);
        unnamed_function_5755(auStack_200,&uStack_860);
        uStack_160 = 0;
        piStack_15c = (int *)0x0;
        uStack_158 = 0;
        piStack_154 = (int *)0x0;
        uStack_170._0_4_ = 0;
        uStack_170._4_4_ = (int *)0x0;
        piStack_168 = (int *)0x0;
        piStack_164 = (int *)0x0;
        uStack_7ac = 1;
        uStack_178 = 1;
        auStack_180[0] = 0x7c;
        auStack_180._1_2_ = 0x1446;
        stack0xfffffe83 = stack0xfffffe83 & 0xffffff00;
        puStack_7b0 = auStack_180;
        uStack_868 = CONCAT44(1,puStack_7b0);
        unnamed_function_5756(auStack_7a8,&uStack_868);
        uStack_870 = uStack_1e0;
        auStack_880 = auStack_1f0;
        auStack_890 = auStack_200;
        unnamed_function_11735(&puStack_1b8,iVar26,auStack_1d8,auStack_890,auStack_7a8);
        unnamed_function_12908(param1 + 0x48,auStack_18c,&puStack_1b8,0xffffffff);
        piVar12 = apiStack_194[0];
        if ((apiStack_194[0] != (int *)0x0) &&
           (iVar41 = apiStack_194[0][1], apiStack_194[0][1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_194[0] + 8) * 4))(apiStack_194[0]);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_19c;
        if ((piStack_19c != (int *)0x0) &&
           (iVar41 = piStack_19c[1], piStack_19c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_1a4;
        if ((piStack_1a4 != (int *)0x0) &&
           (iVar41 = piStack_1a4[1], piStack_1a4[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_784;
        if ((piStack_784 != (int *)0x0) &&
           (iVar41 = piStack_784[1], piStack_784[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_784 + 8) * 4))(piStack_784);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_78c;
        if ((piStack_78c != (int *)0x0) &&
           (iVar41 = piStack_78c[1], piStack_78c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_78c + 8) * 4))(piStack_78c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_794;
        if ((piStack_794 != (int *)0x0) &&
           (iVar41 = piStack_794[1], piStack_794[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_794 + 8) * 4))(piStack_794);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar41 = piStack_154[1], piStack_154[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_15c;
        if ((piStack_15c != (int *)0x0) &&
           (iVar41 = piStack_15c[1], piStack_15c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_164;
        if ((piStack_164 != (int *)0x0) &&
           (iVar41 = piStack_164[1], piStack_164[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_20c;
        if ((piStack_20c != (int *)0x0) &&
           (iVar41 = piStack_20c[1], piStack_20c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_214;
        if ((piStack_214 != (int *)0x0) &&
           (iVar41 = piStack_214[1], piStack_214[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(piStack_214);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_21c;
        if ((piStack_21c != (int *)0x0) &&
           (iVar41 = piStack_21c[1], piStack_21c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_234;
        if ((piStack_234 != (int *)0x0) &&
           (iVar41 = piStack_234[1], piStack_234[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_23c;
        if ((piStack_23c != (int *)0x0) &&
           (iVar41 = piStack_23c[1], piStack_23c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(piStack_23c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_244;
        if ((piStack_244 != (int *)0x0) &&
           (iVar41 = piStack_244[1], piStack_244[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(piStack_244);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_25c;
        if ((piStack_25c != (int *)0x0) &&
           (iVar41 = piStack_25c[1], piStack_25c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_264;
        if ((piStack_264 != (int *)0x0) &&
           (iVar41 = piStack_264[1], piStack_264[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_26c;
        if ((piStack_26c != (int *)0x0) &&
           (iVar41 = piStack_26c[1], piStack_26c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = uStack_760._4_4_;
        if ((uStack_760._4_4_ != (int *)0x0) &&
           (iVar41 = uStack_760._4_4_[1], uStack_760._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_760._4_4_ + 8) * 4))(uStack_760._4_4_);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_764;
        if ((piStack_764 != (int *)0x0) &&
           (iVar41 = piStack_764[1], piStack_764[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_764 + 8) * 4))(piStack_764);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_770._4_4_;
        if (((int *)auStack_770._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_770._4_4_ + 4), *(int *)(auStack_770._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_770._4_4_ + 8) * 4))(auStack_770._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        piVar12 = piStack_734;
        if ((piStack_734 != (int *)0x0) &&
           (iVar41 = piStack_734[1], piStack_734[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_734 + 8) * 4))(piStack_734);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_73c;
        if ((piStack_73c != (int *)0x0) &&
           (iVar41 = piStack_73c[1], piStack_73c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_73c + 8) * 4))(piStack_73c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_744;
        if ((piStack_744 != (int *)0x0) &&
           (iVar41 = piStack_744[1], piStack_744[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_744 + 8) * 4))(piStack_744);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        if (cStack_721 < '\0') {
          unnamed_function_14769(auStack_72c[0]);
        }
        if (uStack_6f4 < 0) {
          unnamed_function_14769(pppppppuStack_6fc);
        }
        piVar12 = piStack_634;
        if ((piStack_634 != (int *)0x0) &&
           (iVar41 = piStack_634[1], piStack_634[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_634 + 8) * 4))(piStack_634);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_63c;
        if ((piStack_63c != (int *)0x0) &&
           (iVar41 = piStack_63c[1], piStack_63c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_63c + 8) * 4))(piStack_63c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_644;
        if ((piStack_644 != (int *)0x0) &&
           (iVar41 = piStack_644[1], piStack_644[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_644 + 8) * 4))(piStack_644);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = uStack_668._4_4_;
        if ((uStack_668._4_4_ != (int *)0x0) &&
           (iVar41 = uStack_668._4_4_[1], uStack_668._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_668._4_4_ + 8) * 4))(uStack_668._4_4_);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_66c;
        if ((piStack_66c != (int *)0x0) &&
           (iVar41 = piStack_66c[1], piStack_66c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_66c + 8) * 4))(piStack_66c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_678._4_4_;
        if (((int *)auStack_678._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_678._4_4_ + 4), *(int *)(auStack_678._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_678._4_4_ + 8) * 4))(auStack_678._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        piVar12 = uStack_698._4_4_;
        if ((uStack_698._4_4_ != (int *)0x0) &&
           (iVar41 = uStack_698._4_4_[1], uStack_698._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_698._4_4_ + 8) * 4))(uStack_698._4_4_);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_69c;
        if ((piStack_69c != (int *)0x0) &&
           (iVar41 = piStack_69c[1], piStack_69c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(piStack_69c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_6a8._4_4_;
        if (((int *)auStack_6a8._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_6a8._4_4_ + 4), *(int *)(auStack_6a8._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6a8._4_4_ + 8) * 4))(auStack_6a8._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        piVar12 = piStack_6c4;
        if ((piStack_6c4 != (int *)0x0) &&
           (iVar41 = piStack_6c4[1], piStack_6c4[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c4 + 8) * 4))(piStack_6c4);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_6d0._4_4_;
        if (((int *)auStack_6d0._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_6d0._4_4_ + 4), *(int *)(auStack_6d0._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6d0._4_4_ + 8) * 4))(auStack_6d0._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        piVar12 = uStack_6d8._4_4_;
        if ((uStack_6d8._4_4_ != (int *)0x0) &&
           (iVar41 = uStack_6d8._4_4_[1], uStack_6d8._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_6d8._4_4_ + 8) * 4))(uStack_6d8._4_4_);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_41c;
        if ((piStack_41c != (int *)0x0) &&
           (iVar41 = piStack_41c[1], piStack_41c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_41c + 8) * 4))(piStack_41c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_424;
        if ((piStack_424 != (int *)0x0) &&
           (iVar41 = piStack_424[1], piStack_424[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_424 + 8) * 4))(piStack_424);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_42c;
        if ((piStack_42c != (int *)0x0) &&
           (iVar41 = piStack_42c[1], piStack_42c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_42c + 8) * 4))(piStack_42c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        iVar41 = 0xc0;
        do {
          piVar12 = *(int **)((int)&iStack_50c + iVar41);
          if ((piVar12 != (int *)0x0) &&
             (iVar26 = piVar12[1], piVar12[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = *(int **)((int)&uStack_518 + iVar41 + 4);
          if ((piVar12 != (int *)0x0) &&
             (iVar26 = piVar12[1], piVar12[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = *(int **)((int)&uStack_520 + iVar41 + 4);
          if ((piVar12 != (int *)0x0) &&
             (iVar26 = piVar12[1], piVar12[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar41 = iVar41 + -0x30;
        } while (iVar41 != 0);
        piVar12 = uStack_548._4_4_;
        if ((uStack_548._4_4_ != (int *)0x0) &&
           (iVar41 = uStack_548._4_4_[1], uStack_548._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_548._4_4_ + 8) * 4))(uStack_548._4_4_);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_54c;
        if ((piStack_54c != (int *)0x0) &&
           (iVar41 = piStack_54c[1], piStack_54c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54c + 8) * 4))(piStack_54c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_558._4_4_;
        if (((int *)auStack_558._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_558._4_4_ + 4), *(int *)(auStack_558._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_558._4_4_ + 8) * 4))(auStack_558._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        piVar12 = uStack_578._4_4_;
        if ((uStack_578._4_4_ != (int *)0x0) &&
           (iVar41 = uStack_578._4_4_[1], uStack_578._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_578._4_4_ + 8) * 4))(uStack_578._4_4_);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_57c;
        if ((piStack_57c != (int *)0x0) &&
           (iVar41 = piStack_57c[1], piStack_57c[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_57c + 8) * 4))(piStack_57c);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_588._4_4_;
        if (((int *)auStack_588._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_588._4_4_ + 4), *(int *)(auStack_588._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_588._4_4_ + 8) * 4))(auStack_588._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        piVar12 = uStack_5a8._4_4_;
        if ((uStack_5a8._4_4_ != (int *)0x0) &&
           (iVar41 = uStack_5a8._4_4_[1], uStack_5a8._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_5a8._4_4_ + 8) * 4))(uStack_5a8._4_4_);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_5ac;
        if ((piStack_5ac != (int *)0x0) &&
           (iVar41 = piStack_5ac[1], piStack_5ac[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5ac + 8) * 4))(piStack_5ac);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_5b8._4_4_;
        if (((int *)auStack_5b8._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_5b8._4_4_ + 4), *(int *)(auStack_5b8._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5b8._4_4_ + 8) * 4))(auStack_5b8._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        piVar12 = piStack_5d4;
        if ((piStack_5d4 != (int *)0x0) &&
           (iVar41 = piStack_5d4[1], piStack_5d4[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5d4 + 8) * 4))(piStack_5d4);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_5e0._4_4_;
        if (((int *)auStack_5e0._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_5e0._4_4_ + 4), *(int *)(auStack_5e0._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5e0._4_4_ + 8) * 4))(auStack_5e0._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        piVar12 = piStack_5e4;
        if ((piStack_5e4 != (int *)0x0) &&
           (iVar41 = piStack_5e4[1], piStack_5e4[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5e4 + 8) * 4))(piStack_5e4);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_604;
        if ((piStack_604 != (int *)0x0) &&
           (iVar41 = piStack_604[1], piStack_604[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_604 + 8) * 4))(piStack_604);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_610._4_4_;
        if (((int *)auStack_610._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_610._4_4_ + 4), *(int *)(auStack_610._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_610._4_4_ + 8) * 4))(auStack_610._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        piVar12 = piStack_614;
        if ((piStack_614 != (int *)0x0) &&
           (iVar41 = piStack_614[1], piStack_614[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_614 + 8) * 4))(piStack_614);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = uStack_520._4_4_;
        if ((uStack_520._4_4_ != (int *)0x0) &&
           (iVar41 = uStack_520._4_4_[1], uStack_520._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_520._4_4_ + 8) * 4))(uStack_520._4_4_);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_524;
        if ((piStack_524 != (int *)0x0) &&
           (iVar41 = piStack_524[1], piStack_524[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(piStack_524);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        uVar37 = auStack_530._4_4_;
        if (((int *)auStack_530._4_4_ != (int *)0x0) &&
           (iVar41 = *(int *)(auStack_530._4_4_ + 4), *(int *)(auStack_530._4_4_ + 4) = iVar41 + -1,
           iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_530._4_4_ + 8) * 4))(auStack_530._4_4_);
          iVar41 = *(int *)(uVar37 + 8);
          if ((iVar41 == 0) || (*(int *)(uVar37 + 8) = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar37 + 0x10) * 4))(uVar37);
          }
        }
        if (uStack_510 < 0) {
          unnamed_function_14769((undefined4)uStack_518);
        }
        if (uStack_3bc < 0) {
          unnamed_function_14769(pppppppuStack_3c4);
        }
        piVar12 = uStack_398._4_4_;
        if ((uStack_398._4_4_ != (int *)0x0) &&
           (iVar41 = uStack_398._4_4_[1], uStack_398._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_398._4_4_ + 8) * 4))(uStack_398._4_4_);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = apiStack_3a4[2];
        if ((apiStack_3a4[2] != (int *)0x0) &&
           (iVar41 = apiStack_3a4[2][1], apiStack_3a4[2][1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_3a4[2] + 8) * 4))(apiStack_3a4[2]);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = apiStack_3a4[0];
        if ((apiStack_3a4[0] != (int *)0x0) &&
           (iVar41 = apiStack_3a4[0][1], apiStack_3a4[0][1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_3a4[0] + 8) * 4))(apiStack_3a4[0]);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_2c4;
        if ((piStack_2c4 != (int *)0x0) &&
           (iVar41 = piStack_2c4[1], piStack_2c4[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_2cc;
        if ((piStack_2cc != (int *)0x0) &&
           (iVar41 = piStack_2cc[1], piStack_2cc[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(piStack_2cc);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_2d4;
        if ((piStack_2d4 != (int *)0x0) &&
           (iVar41 = piStack_2d4[1], piStack_2d4[1] = iVar41 + -1, iVar41 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(piStack_2d4);
          iVar41 = piVar12[2];
          if ((iVar41 == 0) || (piVar12[2] = iVar41 + -1, iVar41 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        iVar41 = 0xa0;
        do {
          piVar12 = *(int **)((int)&uStack_398 + iVar41 + 4);
          if ((piVar12 != (int *)0x0) &&
             (iVar26 = piVar12[1], piVar12[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = *(int **)(auStack_3a8 + iVar41 + 0xc);
          if ((piVar12 != (int *)0x0) &&
             (iVar26 = piVar12[1], piVar12[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = *(int **)(auStack_3a8 + iVar41 + 4);
          if ((piVar12 != (int *)0x0) &&
             (iVar26 = piVar12[1], piVar12[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar41 = iVar41 + -0x28;
        } while (iVar41 != 0);
        if (lStack_2b8 < 0) {
          unnamed_function_14769(pauStack_2bc);
        }
        if (uStack_284 < 0) {
          unnamed_function_14769(pppppppuStack_28c);
        }
        if (cStack_181 < '\0') {
          unnamed_function_14769(auStack_18c[0]);
        }
        puVar29 = *(undefined8 **)puVar40;
        puVar30 = puVar40;
        while (puVar9 = puVar30, puVar29 != (undefined8 *)0x0) {
          while (puVar22 = puVar29, *(int *)(puVar22 + 2) <= iVar19) {
            if (*(int *)(puVar22 + 2) == iVar19) {
              if (*(char *)((int)puVar13 + 0x2b) < '\0') {
                unnamed_function_14769(*(undefined4 *)(puVar13 + 4));
              }
              if (*(char *)((int)puVar13 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)puVar13 + 0x14));
              }
              unnamed_function_14769(puVar13);
              goto code_r0x80e5eb6e;
            }
            puVar29 = *(undefined8 **)((int)puVar22 + 4);
            if (*(undefined8 **)((int)puVar22 + 4) == (undefined8 *)0x0) {
              puVar30 = (undefined8 *)((int)puVar22 + 4);
              puVar9 = puVar22;
              goto code_r0x80e5eae0;
            }
          }
          puVar30 = puVar22;
          puVar29 = *(undefined8 **)puVar22;
        }
code_r0x80e5eae0:
        puVar22 = (undefined8 *)export::_Znwm(0x18);
        *puVar22 = 0;
        *(undefined8 **)puVar30 = puVar22;
        *(undefined8 **)((int)puVar22 + 0x14) = puVar13;
        *(int *)(puVar22 + 2) = iVar19;
        *(undefined8 **)(puVar22 + 1) = puVar9;
        if (**(int **)(param1 + 100) != 0) {
          *(int *)(param1 + 100) = **(int **)(param1 + 100);
        }
        unnamed_function_395(*(undefined4 *)(param1 + 0x68),puVar22);
        *(int *)(param1 + 0x6c) = *(int *)(param1 + 0x6c) + 1;
code_r0x80e5eb6e:
        if (cStack_7cd < '\0') {
          unnamed_function_14769(auStack_7d8[0]);
        }
code_r0x80e5eb8a:
        iVar41 = *(int *)((int)puVar22 + 0x14);
        iVar26 = piVar20[1];
        iVar42 = piVar20[2];
        if (*(char *)(iVar42 + 0x27) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_180,*(undefined4 *)(iVar42 + 0x1c),*(undefined4 *)(iVar42 + 0x20));
        }
        else {
          uVar37 = *(undefined4 *)(iVar42 + 0x24);
          uStack_178 = (undefined1)uVar37;
          uStack_177 = (undefined2)((uint)uVar37 >> 8);
          cStack_175 = (char)((uint)uVar37 >> 0x18);
          uVar50 = *(undefined8 *)(iVar42 + 0x1c);
          auStack_180[0] = (undefined1)uVar50;
          auStack_180._1_2_ = (undefined2)((ulonglong)uVar50 >> 8);
          stack0xfffffe83 = (uint)((ulonglong)uVar50 >> 0x18);
          uStack_179 = (undefined1)((ulonglong)uVar50 >> 0x38);
        }
        iVar43 = (int)cStack_175;
        iVar27 = CONCAT13(uStack_179,uStack_17c);
        if (-1 < iVar43) {
          iVar27 = iVar43;
        }
        if (iVar27 == 0) {
          iVar46 = (int)*(char *)(iVar26 + 0x8f);
          iVar27 = *(int *)(iVar26 + 0x88);
          if (-1 < iVar46) {
            iVar27 = iVar46;
          }
          uVar23 = iVar27 + 8;
          uStack_278 = (double)CONCAT44(uStack_278._4_4_,(int)uStack_278);
          if (0x7fffffee < uVar23) goto code_r0x80e618f4;
          iVar36 = *(int *)(iVar26 + 0x84);
          if (uVar23 < 0xb) {
            cStack_4fd = (char)uVar23;
            puVar22 = &uStack_508;
          }
          else {
            puVar22 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
            _auStack_500 = (uVar23 & 0x7ffffff0) + 0x80000010;
            uStack_508 = (double)CONCAT44(uVar23,puVar22);
          }
          if (iVar27 != 0) {
            if (-1 < iVar46) {
              iVar36 = iVar26 + 0x84;
            }
            memory_copy(0,0,iVar27,iVar36,puVar22);
          }
          *(undefined1 *)((undefined8 *)(iVar27 + (int)puVar22) + 1) = 0;
          *(undefined8 *)(iVar27 + (int)puVar22) = 0x65726f7453207327;
          if (iVar43 < 0) {
            unnamed_function_14769
                      (CONCAT13(auStack_180[3],CONCAT21(auStack_180._1_2_,auStack_180[0])));
          }
          uStack_178 = auStack_500[0];
          uStack_177 = auStack_500._1_2_;
          cStack_175 = auStack_500[3];
          auStack_180[0] = SUB81(uStack_508,0);
          auStack_180._1_2_ = (undefined2)((ulonglong)uStack_508 >> 8);
          stack0xfffffe83 = (uint)((ulonglong)uStack_508 >> 0x18);
          uStack_179 = (undefined1)((ulonglong)uStack_508 >> 0x38);
        }
        cVar8 = cStack_175;
        if (*(int *)(iVar42 + 8) == 0) {
          if (iRam001e4578 != 0 && *(int *)(iVar42 + 4) == iRam001e4578) {
            iVar27 = (int)cStack_175;
            iVar26 = CONCAT13(uStack_179,uStack_17c);
            if (-1 < iVar27) {
              iVar26 = iVar27;
            }
            uVar23 = iVar26 + 3;
            uStack_278 = (double)CONCAT44(uStack_278._4_4_,(int)uStack_278);
            if (0x7fffffee < uVar23) goto code_r0x80e618f4;
            puVar44 = (undefined1 *)
                      CONCAT13(auStack_180[3],CONCAT21(auStack_180._1_2_,auStack_180[0]));
            if (uVar23 < 0xb) {
              bStack_385 = (byte)uVar23;
              pppppppdVar16 = (double *******)&pppppppdStack_390;
            }
            else {
              pppppppdVar16 = (double *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
              iVar43 = (uVar23 & 0x7ffffff0) + 0x80000010;
              uStack_388 = (undefined1)iVar43;
              uStack_387 = (undefined2)((uint)iVar43 >> 8);
              bStack_385 = (byte)((uint)iVar43 >> 0x18);
              pppppppdStack_390 = pppppppdVar16;
              uStack_38c = uVar23;
            }
            if (iVar26 != 0) {
              if (-1 < iVar27) {
                puVar44 = auStack_180;
              }
              memory_copy(0,0,iVar26,puVar44,pppppppdVar16);
            }
            puVar31 = (undefined2 *)((int)pppppppdVar16 + iVar26);
            *(undefined1 *)((int)puVar31 + 3) = 0;
            *(undefined1 *)(puVar31 + 1) = uRam0014fdc4;
            *puVar31 = uRam0014fdc2;
            unnamed_function_6308(&pppppppuStack_280,iVar42);
            uVar23 = uStack_27c;
            pppppppuVar14 = pppppppuStack_280;
            if (-1 < uStack_278._3_1_) {
              uVar23 = (int)uStack_278._3_1_;
              pppppppuVar14 = &pppppppuStack_280;
            }
            iVar26 = (CONCAT13(bStack_385,CONCAT21(uStack_387,uStack_388)) & 0x7fffffff) - 1;
            uVar25 = (uint)(char)bStack_385;
            uVar24 = uStack_38c;
            if (-1 < (int)uVar25) {
              iVar26 = 10;
              uVar24 = uVar25;
            }
            if (iVar26 - uVar24 < uVar23) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppppppdStack_390,iVar26,(uVar23 + uVar24) - iVar26,uVar24,uVar24,0,uVar23
                         ,pppppppuVar14);
            }
            else if (uVar23 != 0) {
              pppppppdVar16 = pppppppdStack_390;
              if (-1 < (int)uVar25) {
                pppppppdVar16 = (double *******)&pppppppdStack_390;
              }
              if (uVar23 != 0) {
                memory_copy(0,0,uVar23,pppppppuVar14,uVar24 + (int)pppppppdVar16);
              }
              uVar23 = uVar23 + uVar24;
              uVar24 = uVar23;
              if (-1 < (char)bStack_385) {
                bStack_385 = (byte)uVar23 & 0x7f;
                uVar24 = uStack_38c;
              }
              uStack_38c = uVar24;
              *(undefined1 *)(uVar23 + (int)pppppppdVar16) = 0;
            }
            bVar7 = bStack_385;
            uVar24 = uStack_38c;
            pppppppdVar16 = pppppppdStack_390;
            uVar23 = CONCAT13(bStack_385,CONCAT21(uStack_387,uStack_388));
            _auStack_500 = uVar23;
            uStack_508 = (double)CONCAT44(uStack_38c,pppppppdStack_390);
            pppppppdStack_390 = (double *******)0x0;
            uStack_38c = 0;
            uStack_388 = 0;
            uStack_387 = 0;
            bStack_385 = '\0';
            uVar23 = (uVar23 & 0x7fffffff) - 1;
            uVar25 = (uint)(char)bVar7;
            bVar1 = -1 < (int)uVar25;
            if (bVar1) {
              uVar23 = 10;
              uVar24 = uVar25;
            }
            if (uVar23 == uVar24) {
              uStack_278 = (double)CONCAT44(uStack_278._4_4_,(int)uStack_278);
              if (0x7fffffed < (int)uVar23) goto code_r0x80e618f4;
              uVar32 = uVar23 + 1;
              uVar24 = uVar32;
              if (uVar32 <= uVar23 << 1) {
                uVar24 = uVar23 << 1;
              }
              uVar45 = 0x7ffffff0;
              if (uVar23 < 0x3fffffe8) {
                uVar45 = (uVar24 & 0x7ffffff0) + 0x10;
              }
              iVar26 = export::_Znwm(uVar45);
              if (uVar23 != 0) {
                ppppppdVar10 = (double ******)uStack_508;
                if (bVar1) {
                  ppppppdVar10 = (double ******)&uStack_508;
                }
                memory_copy(0,0,uVar23,ppppppdVar10,iVar26);
              }
              *(undefined1 *)(iVar26 + uVar32) = 0;
              *(undefined1 *)(uVar23 + iVar26) = 0x5d;
              if ((int)uVar25 < 0) {
                unnamed_function_14769((double ******)uStack_508);
              }
              uStack_508 = (double)CONCAT44(uVar32,iVar26);
              _auStack_500 = uVar45 | 0x80000000;
            }
            else {
              if (bVar1) {
                pppppppdVar16 = (double *******)&uStack_508;
              }
              *(undefined1 *)((int)pppppppdVar16 + uVar24) = 0x5d;
              iVar26 = uVar24 + 1;
              if (cStack_4fd < '\0') {
                uStack_508 = (double)CONCAT44(iVar26,(double ******)uStack_508);
              }
              else {
                _auStack_500 = CONCAT13((char)iVar26,auStack_500) & 0x7fffffff;
              }
              *(undefined1 *)(iVar26 + (int)pppppppdVar16) = 0;
            }
            auStack_598._0_4_ = _auStack_500;
            uStack_5a0 = uStack_508;
            if ((int)uStack_278 < 0) {
              unnamed_function_14769(pppppppuStack_280);
            }
            cVar8 = cStack_175;
            if ((char)bStack_385 < '\0') {
              unnamed_function_14769(pppppppdStack_390);
              cVar8 = cStack_175;
            }
            goto code_r0x80e5f113;
          }
          auStack_598._1_2_ = uStack_177;
          auStack_598[0] = uStack_178;
          auStack_598[3] = cStack_175;
          uStack_5a0 = (double)CONCAT17(uStack_179,
                                        CONCAT43(stack0xfffffe83,
                                                 CONCAT21(auStack_180._1_2_,auStack_180[0])));
        }
        else {
          iVar42 = (int)cStack_175;
          iVar26 = CONCAT13(uStack_179,uStack_17c);
          if (-1 < iVar42) {
            iVar26 = iVar42;
          }
          uVar23 = iVar26 + 9;
          uStack_278 = (double)CONCAT44(uStack_278._4_4_,(int)uStack_278);
          if (0x7fffffee < uVar23) goto code_r0x80e618f4;
          puVar44 = (undefined1 *)
                    CONCAT13(auStack_180[3],CONCAT21(auStack_180._1_2_,auStack_180[0]));
          if (uVar23 < 0xb) {
            auStack_598[3] = (char)uVar23;
            puVar22 = &uStack_5a0;
          }
          else {
            puVar22 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
            auStack_598._0_4_ = (uVar23 & 0x7ffffff0) + 0x80000010;
            uStack_5a0 = (double)CONCAT44(uVar23,puVar22);
          }
          if (iVar26 != 0) {
            if (-1 < iVar42) {
              puVar44 = auStack_180;
            }
            memory_copy(0,0,iVar26,puVar44,puVar22);
          }
          puVar22 = (undefined8 *)((int)puVar22 + iVar26);
          *(undefined1 *)((int)puVar22 + 9) = 0;
          *(undefined1 *)(puVar22 + 1) = uRam0016b773;
          *puVar22 = uRam0016b76b;
code_r0x80e5f113:
          if (cVar8 < '\0') {
            unnamed_function_14769
                      (CONCAT13(auStack_180[3],CONCAT21(auStack_180._1_2_,auStack_180[0])));
          }
        }
        if (*(char *)(iVar41 + 0x2c) == '\x01') {
          iVar42 = (int)*(char *)(iVar41 + 0x2b);
          iVar26 = *(int *)(iVar41 + 0x24);
          if (-1 < iVar42) {
            iVar26 = iVar42;
          }
          cVar8 = auStack_598[3];
          iVar43 = (int)auStack_598[3];
          iVar27 = uStack_5a0._4_4_;
          if (-1 < iVar43) {
            iVar27 = iVar43;
          }
          if (iVar26 != iVar27) goto code_r0x80e5f1a9;
          iVar27 = *(int *)(iVar41 + 0x20);
          if (-1 < iVar42) {
            iVar27 = iVar41 + 0x20;
          }
          puVar22 = (double *)uStack_5a0;
          if (-1 < iVar43) {
            puVar22 = &uStack_5a0;
          }
          iVar26 = unnamed_function_14743(iVar27,puVar22,iVar26);
          if (iVar26 != 0) goto code_r0x80e5f1a9;
        }
        else {
code_r0x80e5f1a9:
          *(undefined1 *)(iVar41 + 0x2c) = 1;
          param1_00 = (double *)(iVar41 + 0x20);
          if (param1_00 != (double *)&uStack_5a0) {
            iVar26 = (int)auStack_598[3];
            if (*(char *)(iVar41 + 0x2b) < '\0') {
              iVar42 = uStack_5a0._4_4_;
              param2_00 = (double *)uStack_5a0;
              if (-1 < iVar26) {
                iVar42 = iVar26;
                param2_00 = (double *)&uStack_5a0;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (param1_00,param2_00,iVar42);
            }
            else if (iVar26 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (param1_00,(double *)uStack_5a0,uStack_5a0._4_4_);
            }
            else {
              *(undefined4 *)(iVar41 + 0x28) = auStack_598._0_4_;
              *param1_00 = uStack_5a0;
            }
          }
          uVar23 = 0;
          dVar17 = unnamed_function_12522(&uStack_5a0);
          dVar17 = dVar17 + 20.0;
          if (300.0 <= dVar17) {
            dVar17 = 300.0;
          }
          if (dVar17 <= 100.0) {
            dVar17 = 100.0;
          }
          dVar39 = dVar17 + -20.0;
          uStack_8c4 = 0;
          uStack_8cc = 0;
          do {
            uVar25 = (uint)auStack_598[3];
            uVar24 = uStack_5a0._4_4_;
            if (-1 < (int)uVar25) {
              uVar24 = uVar25;
            }
            if (uVar24 < uVar23) {
code_r0x80e5fb95:
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            uVar24 = uVar24 - uVar23;
            puVar22 = (double *)uStack_5a0;
            if (-1 < (int)uVar25) {
              puVar22 = &uStack_5a0;
            }
            iVar26 = unnamed_function_14742((int)puVar22 + uVar23,10,uVar24);
            iVar42 = iVar26 - (int)puVar22;
            if (iVar26 == 0) {
              iVar42 = -1;
            }
            uVar25 = uVar24;
            if (iVar42 - uVar23 <= uVar24) {
              uVar25 = iVar42 - uVar23;
            }
            if (iVar42 != -1) {
              uVar24 = uVar25;
            }
            if (0x7fffffee < uVar24) {
code_r0x80e5fb9a:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            if (uVar24 < 0xb) {
              uStack_8e4 = CONCAT13((char)uVar24,(undefined3)uStack_8e4);
              pppppppuVar14 = &pppppppuStack_8ec;
            }
            else {
              pppppppuVar14 = (undefined4 *******)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
              uStack_8e4 = (uVar24 & 0x7ffffff0) + 0x80000010;
              pppppppuStack_8ec = pppppppuVar14;
              uStack_8e8 = uVar24;
            }
            if (uVar24 != 0) {
              memory_copy(0,0,uVar24,(int)puVar22 + uVar23,pppppppuVar14);
            }
            *(undefined1 *)((int)pppppppuVar14 + uVar24) = 0;
            uVar25 = 0;
            uVar24 = 0;
            uVar23 = 0;
            iVar26 = 0;
            do {
              uVar45 = (uint)uStack_8e4._3_1_;
              uVar32 = uStack_8e8;
              if (-1 < (int)uVar45) {
                uVar32 = uVar45;
              }
              if (uVar32 < uVar24) goto code_r0x80e5fb95;
              uVar32 = uVar32 - uVar24;
              pppppppuVar14 = pppppppuStack_8ec;
              if (-1 < (int)uVar45) {
                pppppppuVar14 = &pppppppuStack_8ec;
              }
              iVar27 = unnamed_function_14742((int)pppppppuVar14 + uVar24,0x20,uVar32);
              iVar43 = iVar27 - (int)pppppppuVar14;
              if (iVar27 == 0) {
                iVar43 = -1;
              }
              uVar45 = uVar32;
              if (iVar43 - uVar24 <= uVar32) {
                uVar45 = iVar43 - uVar24;
              }
              if (iVar43 != -1) {
                uVar32 = uVar45;
              }
              if (0x7fffffee < uVar32) goto code_r0x80e5fb9a;
              if (uVar32 < 0xb) {
                uStack_8d8 = (byte *)CONCAT13((char)uVar32,(undefined3)uStack_8d8);
                puVar22 = &uStack_8e0;
              }
              else {
                puVar22 = (undefined8 *)export::_Znwm((uVar32 & 0x7ffffff0) + 0x10);
                uStack_8d8 = _type_ram_80000008.type_0.param_types + (uVar32 & 0x7ffffff0) + 1;
                uStack_8e0 = CONCAT44(uVar32,puVar22);
              }
              if (uVar32 != 0) {
                memory_copy(0,0,uVar32,(int)pppppppuVar14 + uVar24,puVar22);
              }
              *(undefined1 *)((int)puVar22 + uVar32) = 0;
              if (uVar23 == uVar25) {
                uVar24 = uVar23 + 1;
                if (0x15555555 < uVar24) {
code_r0x80e5fb9f:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar25 = uVar23 << 1;
                if (uVar23 << 1 <= uVar24) {
                  uVar25 = uVar24;
                }
                uVar32 = 0x15555555;
                if (uVar23 < 0xaaaaaaa) {
                  uVar32 = uVar25;
                }
                if (uVar32 == 0) {
                  iVar27 = 0;
                }
                else {
                  if (0x15555555 < uVar32) {
code_r0x80e5fba4:
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar27 = export::_Znwm(uVar32 * 0xc);
                }
                iVar46 = uVar23 * 0xc;
                puVar33 = (ulonglong *)(iVar27 + iVar46);
                *(byte **)(puVar33 + 1) = uStack_8d8;
                *puVar33 = uStack_8e0;
                uStack_8e0 = 0;
                uStack_8d8 = (byte *)0x0;
                iVar27 = (int)puVar33 + uVar23 * -0xc;
                if (iVar46 != 0) {
                  memory_copy(0,0,iVar46,iVar26,iVar27);
                }
                if (iVar26 != 0) {
                  unnamed_function_14769(iVar26);
                }
              }
              else {
                puVar33 = (ulonglong *)(iVar26 + uVar25 * 0xc);
                *(byte **)(puVar33 + 1) = uStack_8d8;
                *puVar33 = uStack_8e0;
                uStack_8e0 = 0;
                uStack_8d8 = (byte *)0x0;
                uVar32 = uVar23;
                iVar27 = iVar26;
              }
              iVar46 = (int)puVar33 + 0xc;
              uVar25 = (iVar46 - iVar27) / 0xc;
              if ((int)uStack_8d8 < 0) {
                unnamed_function_14769((undefined8 *)uStack_8e0);
              }
              uVar24 = iVar43 + 1;
              uVar23 = uVar32;
              iVar26 = iVar27;
            } while (uVar24 != 0);
            uStack_8f0 = (byte *)0x0;
            uStack_8f8 = 0;
            if (iVar27 != iVar46) {
              uVar23 = 0;
              do {
                iVar43 = (int)uStack_8f0._3_1_;
                iVar26 = uStack_8f8._4_4_;
                if (-1 < iVar43) {
                  iVar26 = iVar43;
                }
                if (iVar26 == 0) {
                  puVar49 = (ulonglong *)(iVar27 + uVar23 * 0xc);
                  if (*(char *)((int)puVar49 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_908,(int)*puVar49,*(undefined4 *)((int)puVar49 + 4));
                  }
                  else {
                    uStack_900 = *(byte **)(puVar49 + 1);
                    uStack_908 = *puVar49;
                  }
                }
                else {
                  uVar24 = iVar26 + 1;
                  if (0x7fffffee < uVar24) goto code_r0x80e5fb9a;
                  puVar22 = (undefined8 *)uStack_8f8;
                  if (uVar24 < 0xb) {
                    uStack_8d8 = (byte *)CONCAT13((char)uVar24,(undefined3)uStack_8d8);
                    puVar13 = &uStack_8e0;
                  }
                  else {
                    puVar13 = (undefined8 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
                    uStack_8d8 = _type_ram_80000008.type_0.param_types + (uVar24 & 0x7ffffff0) + 1;
                    uStack_8e0 = CONCAT44(uVar24,puVar13);
                  }
                  if (iVar26 != 0) {
                    if (-1 < iVar43) {
                      puVar22 = &uStack_8f8;
                    }
                    memory_copy(0,0,iVar26,puVar22,puVar13);
                  }
                  *(undefined2 *)(iVar26 + (int)puVar13) = 0x20;
                  piVar34 = (int *)(iVar27 + uVar23 * 0xc);
                  uVar24 = (uint)*(char *)((int)piVar34 + 0xb);
                  piVar12 = (int *)*piVar34;
                  if (-1 < (int)uVar24) {
                    piVar12 = piVar34;
                  }
                  uVar32 = piVar34[1];
                  if (-1 < (int)uVar24) {
                    uVar32 = uVar24;
                  }
                  iVar26 = ((uint)uStack_8d8 & 0x7fffffff) - 1;
                  bVar1 = -1 < uStack_8d8._3_1_;
                  if (bVar1) {
                    iVar26 = 10;
                  }
                  iVar43 = uStack_8e0._4_4_;
                  if (bVar1) {
                    iVar43 = (int)uStack_8d8._3_1_;
                  }
                  if ((uint)(iVar26 - iVar43) < uVar32) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                              (&uStack_8e0,iVar26,(uVar32 + iVar43) - iVar26,iVar43,iVar43,0,uVar32,
                               piVar12);
                  }
                  else if (uVar32 != 0) {
                    puVar22 = (undefined8 *)uStack_8e0;
                    if (bVar1) {
                      puVar22 = &uStack_8e0;
                    }
                    if (uVar32 != 0) {
                      memory_copy(0,0,uVar32,piVar12,iVar43 + (int)puVar22);
                    }
                    iVar43 = uVar32 + iVar43;
                    if ((int)uStack_8d8 < 0) {
                      uStack_8e0 = CONCAT44(iVar43,(undefined8 *)uStack_8e0);
                    }
                    else {
                      uStack_8d8 = (byte *)(CONCAT13((char)iVar43,(undefined3)uStack_8d8) &
                                           0x7fffffff);
                    }
                    *(undefined1 *)(iVar43 + (int)puVar22) = 0;
                  }
                  uStack_900 = uStack_8d8;
                  uStack_908 = uStack_8e0;
                }
                iVar26 = uStack_8f8._4_4_;
                if (-1 < uStack_8f0._3_1_) {
                  iVar26 = (int)uStack_8f0._3_1_;
                }
                if (iVar26 == 0) {
code_r0x80e5f77b:
                  iVar26 = (int)uStack_900._3_1_;
                  if (uStack_8f0._3_1_ < '\0') {
                    iVar43 = uStack_908._4_4_;
                    puVar22 = (ulonglong *)uStack_908;
                    if (-1 < iVar26) {
                      iVar43 = iVar26;
                      puVar22 = &uStack_908;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (&uStack_8f8,puVar22,iVar43);
                  }
                  else if (iVar26 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (&uStack_8f8,(ulonglong *)uStack_908,uStack_908._4_4_);
                  }
                  else {
                    uStack_8f0 = uStack_900;
                    uStack_8f8 = uStack_908;
                  }
                }
                else {
                  dVar18 = unnamed_function_12522(&uStack_908);
                  if (dVar18 <= dVar39) goto code_r0x80e5f77b;
                  puVar49 = (ulonglong *)((int)uStack_8cc + (int)uStack_8cc._4_4_ * 0xc);
                  uStack_918 = CONCAT44(uStack_918._4_4_,puVar49);
                  uStack_8e0 = CONCAT44(&uStack_8f8,&uStack_918);
                  if (uStack_8cc._4_4_ == (int *)uStack_8c4) {
                    uStack_8d8 = (byte *)&uStack_8cc;
                    unnamed_function_174(&uStack_8e0);
                  }
                  else {
                    if ((int)uStack_8f0 < 0) {
                      uStack_8d8 = (byte *)&uStack_8cc;
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (puVar49,(undefined8 *)uStack_8f8,uStack_8f8._4_4_);
                      puVar49 = (ulonglong *)uStack_918;
                    }
                    else {
                      *(byte **)(puVar49 + 1) = uStack_8f0;
                      *puVar49 = uStack_8f8;
                      uStack_8d8 = (byte *)&uStack_8cc;
                    }
                    uStack_918 = CONCAT44(uStack_918._4_4_,(int)puVar49 + 0xc);
                  }
                  uStack_8cc = CONCAT44(((int)(ulonglong *)uStack_918 - (int)uStack_8cc) / 0xc,
                                        (int)uStack_8cc);
                  puVar49 = (ulonglong *)(iVar27 + uVar23 * 0xc);
                  if (puVar49 != &uStack_8f8) {
                    iVar26 = (int)*(char *)((int)puVar49 + 0xb);
                    if ((int)uStack_8f0 < 0) {
                      param2_01 = *(ulonglong **)puVar49;
                      if (-1 < iVar26) {
                        param2_01 = puVar49;
                      }
                      iVar43 = *(int *)((int)puVar49 + 4);
                      if (-1 < iVar26) {
                        iVar43 = iVar26;
                      }
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                (&uStack_8f8,param2_01,iVar43);
                    }
                    else if (iVar26 < 0) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                (&uStack_8f8,(int)*puVar49,*(undefined4 *)((int)puVar49 + 4));
                    }
                    else {
                      uStack_8f0 = *(byte **)(puVar49 + 1);
                      uStack_8f8 = *puVar49;
                    }
                  }
                }
                do {
                  dVar18 = unnamed_function_12522(&uStack_8f8);
                  if (dVar18 <= dVar39) break;
                  iVar43 = (int)uStack_8f0._3_1_;
                  iVar26 = uStack_8f8._4_4_;
                  if (-1 < iVar43) {
                    iVar26 = iVar43;
                  }
                  puVar22 = (undefined8 *)uStack_8f8;
                  if (-1 < iVar43) {
                    puVar22 = &uStack_8f8;
                  }
                  uStack_918 = CONCAT44(iVar26,puVar22);
                  uStack_920 = uStack_918;
                  unnamed_function_7598(&uStack_8e0,&uStack_920);
                  uVar32 = uStack_8e0._4_4_;
                  uVar24 = uStack_8e0._4_4_;
                  if (1 < uStack_8e0._4_4_) {
                    do {
                      uVar24 = uVar24 - 1;
                      uVar45 = 1;
                      if (uVar24 < 2) break;
                      unnamed_function_8773(&uStack_918,&uStack_8e0,0,uVar24);
                      dVar18 = unnamed_function_12522(&uStack_918);
                      if ((int)pbStack_910 < 0) {
                        unnamed_function_14769((ulonglong *)uStack_918);
                      }
                      uVar45 = uVar24;
                    } while (dVar39 < dVar18);
                    unnamed_function_8773(&uStack_918,&uStack_8e0,0,uVar45);
                    iVar26 = (int)uStack_8cc;
                    uVar24 = (uint)uStack_8cc._4_4_;
                    if (uStack_8cc._4_4_ == (int *)uStack_8c4) {
                      uVar35 = (int)uStack_8cc._4_4_ + 1;
                      if (0x15555555 < uVar35) goto code_r0x80e5fb9f;
                      uVar47 = (int)uStack_8cc._4_4_ << 1;
                      if ((uint)((int)uStack_8cc._4_4_ << 1) <= uVar35) {
                        uVar47 = uVar35;
                      }
                      uVar35 = 0x15555555;
                      if (uStack_8cc._4_4_ < 0xaaaaaaa) {
                        uVar35 = uVar47;
                      }
                      if (uVar35 == 0) {
                        iVar43 = 0;
                      }
                      else {
                        if (0x15555555 < uVar35) goto code_r0x80e5fba4;
                        iVar43 = export::_Znwm(uVar35 * 0xc);
                      }
                      iVar48 = uVar24 * 0xc;
                      puVar49 = (ulonglong *)(iVar43 + iVar48);
                      *(byte **)(puVar49 + 1) = pbStack_910;
                      *puVar49 = uStack_918;
                      uStack_918 = 0;
                      pbStack_910 = (byte *)0x0;
                      iVar36 = (int)puVar49 + uVar24 * -0xc;
                      if (iVar48 != 0) {
                        memory_copy(0,0,iVar48,iVar26,iVar36);
                      }
                      uStack_8cc = CONCAT44((int)(uVar24 * 0xc + 0xc) / 0xc,iVar36);
                      uStack_8c4 = uVar35;
                      if (iVar26 != 0) {
                        unnamed_function_14769(iVar26);
                      }
                    }
                    else {
                      puVar49 = (ulonglong *)((int)uStack_8cc + (int)uStack_8cc._4_4_ * 0xc);
                      *(byte **)(puVar49 + 1) = pbStack_910;
                      *puVar49 = uStack_918;
                      uStack_918 = 0;
                      pbStack_910 = (byte *)0x0;
                      iVar43 = (int)uStack_8cc;
                    }
                    uStack_8cc = CONCAT44((int)(((iVar43 + uVar24 * 0xc) - (int)uStack_8cc) + 0xc) /
                                          0xc,(int)uStack_8cc);
                    if ((int)pbStack_910 < 0) {
                      unnamed_function_14769((ulonglong *)uStack_918);
                    }
                    unnamed_function_8773(&uStack_918,&uStack_8e0,uVar45,uStack_8e0._4_4_);
                    if ((int)uStack_8f0 < 0) {
                      unnamed_function_14769((undefined8 *)uStack_8f8);
                    }
                    uStack_8f0 = pbStack_910;
                    uStack_8f8 = uStack_918;
                  }
                  iVar26 = (int)(undefined8 *)uStack_8e0;
                  if ((undefined8 *)uStack_8e0 != (undefined8 *)0x0) {
                    uStack_8e0 = uStack_8e0 & 0xffffffff;
                    unnamed_function_14769(iVar26);
                  }
                } while (1 < uVar32);
                if ((int)uStack_900 < 0) {
                  unnamed_function_14769((ulonglong *)uStack_908);
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 != uVar25);
            }
            puVar49 = (ulonglong *)((int)uStack_8cc + (int)uStack_8cc._4_4_ * 0xc);
            uStack_908 = CONCAT44(uStack_908._4_4_,puVar49);
            uStack_8e0 = CONCAT44(&uStack_8f8,&uStack_908);
            if (uStack_8cc._4_4_ == (int *)uStack_8c4) {
              uStack_8d8 = (byte *)&uStack_8cc;
              unnamed_function_174(&uStack_8e0);
            }
            else {
              if ((int)uStack_8f0 < 0) {
                uStack_8d8 = (byte *)&uStack_8cc;
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puVar49,(undefined8 *)uStack_8f8,uStack_8f8._4_4_);
                puVar49 = (ulonglong *)uStack_908;
              }
              else {
                *(byte **)(puVar49 + 1) = uStack_8f0;
                *puVar49 = uStack_8f8;
                uStack_8d8 = (byte *)&uStack_8cc;
              }
              uStack_908 = CONCAT44(uStack_908._4_4_,(int)puVar49 + 0xc);
            }
            uStack_8cc = CONCAT44(((int)(ulonglong *)uStack_908 - (int)uStack_8cc) / 0xc,
                                  (int)uStack_8cc);
            if ((int)uStack_8f0 < 0) {
              unnamed_function_14769((undefined8 *)uStack_8f8);
            }
            if (iVar27 != 0) {
              if (iVar27 != iVar46) {
                iVar26 = (int)puVar33 - iVar27;
                do {
                  if (*(char *)(iVar26 + iVar27 + 0xb) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar26 + iVar27));
                  }
                  iVar26 = iVar26 + -0xc;
                } while (iVar26 != -0xc);
              }
              unnamed_function_14769(iVar27);
            }
            if (uStack_8e4 < 0) {
              unnamed_function_14769(pppppppuStack_8ec);
            }
            uVar23 = iVar42 + 1;
          } while (iVar42 != -1);
          pppppppuStack_280 = SUB84(dVar17,0);
          uStack_27c = (uint)((ulonglong)dVar17 >> 0x20);
          piStack_270 = uStack_8cc._4_4_;
          uStack_278 = (double)uStack_8cc._4_4_ * 13.71 + 20.0;
          iVar26 = (int)uStack_8cc;
          dVar17 = uStack_278;
          if ((int)uStack_8cc != 0) {
            iVar42 = (int)uStack_8cc;
            if (uStack_8cc._4_4_ != (int *)0x0) {
              iVar42 = (int)uStack_8cc._4_4_ * 0xc;
              do {
                iVar27 = iVar42 + iVar26;
                if (*(char *)(iVar27 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar27 + -0xc));
                }
                iVar42 = iVar42 + -0xc;
              } while (iVar42 != 0);
              iVar42 = (int)uStack_8cc;
            }
            uStack_8cc = CONCAT44((iVar26 - iVar42) / 0xc,(int)uStack_8cc);
            unnamed_function_14769(iVar42);
            dVar17 = uStack_278;
          }
          dVar39 = (double)CONCAT44(uStack_27c,pppppppuStack_280);
          *(double *)(iVar41 + 0x30) = dVar39;
          *(double *)(iVar41 + 0x38) = dVar17;
          iVar42 = (int)*(char *)(iVar41 + 0x1f);
          iVar26 = *(int *)(iVar41 + 0x18);
          if (-1 < iVar42) {
            iVar26 = iVar42;
          }
          uVar23 = iVar26 + 4;
          uStack_278 = dVar17;
          if (0x7fffffee < uVar23) {
code_r0x80e618f4:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          uVar37 = *(undefined4 *)(iVar41 + 0x10);
          iVar27 = *(int *)(iVar41 + 0x14);
          if (uVar23 < 0xb) {
            uStack_628 = CONCAT13((char)uVar23,(undefined3)uStack_628);
            pppppppuVar14 = &pppppppuStack_630;
          }
          else {
            pppppppuVar14 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
            uStack_628 = (uVar23 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_630 = pppppppuVar14;
            uStack_62c = uVar23;
          }
          iVar43 = iVar41 + 0x14;
          if (iVar26 != 0) {
            if (-1 < iVar42) {
              iVar27 = iVar43;
            }
            memory_copy(0,0,iVar26,iVar27,pppppppuVar14);
          }
          *(undefined1 *)((undefined4 *)((int)pppppppuVar14 + iVar26) + 1) = 0;
          *(undefined4 *)((int)pppppppuVar14 + iVar26) = 0x7472612e;
          unnamed_function_11486(&pppppppdStack_390,-4.0,-0.0,dVar39 + 4.0 + 4.0,dVar17 + 2.0);
          piStack_154 = piStack_36c;
          uStack_158 = uStack_370;
          piStack_15c = piStack_374;
          uStack_160 = uStack_378;
          auVar4._4_4_ = uStack_38c;
          auVar4._0_4_ = pppppppdStack_390;
          auVar4[8] = uStack_388;
          auVar4._9_2_ = uStack_387;
          auVar4[0xb] = bStack_385;
          uStack_178 = SUB41(pppppppdStack_390,0);
          uStack_177 = (undefined2)((uint)pppppppdStack_390 >> 8);
          cStack_175 = (char)((uint)pppppppdStack_390 >> 0x18);
          uStack_174 = uStack_38c;
          uStack_170._0_4_ = auVar4._8_4_;
          uStack_170._4_4_ = (int *)uStack_384;
          auStack_180[0] = 0x3e;
          auStack_180._1_2_ = 0x1339;
          stack0xfffffe83 = stack0xfffffe83 & 0xffffff00;
          uStack_378 = 0;
          piStack_374 = (int *)0x0;
          piStack_168 = piStack_380;
          piStack_164 = piStack_37c;
          uStack_370 = 0;
          piStack_36c = (int *)0x0;
          uStack_690 = (double)CONCAT44(1,auStack_180);
          dStack_898 = uStack_690;
          piStack_380 = (int *)0x0;
          piStack_37c = (int *)0x0;
          unnamed_function_5756(&uStack_508,&dStack_898);
          unnamed_function_12909(uVar37,&pppppppuStack_630,&uStack_508);
          piVar12 = piStack_4e4;
          if ((piStack_4e4 != (int *)0x0) &&
             (iVar26 = piStack_4e4[1], piStack_4e4[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_4ec;
          if ((piStack_4ec != (int *)0x0) &&
             (iVar26 = piStack_4ec[1], piStack_4ec[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = uStack_4f8._4_4_;
          if ((uStack_4f8._4_4_ != (int *)0x0) &&
             (iVar26 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uStack_4f8._4_4_);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_154;
          if ((piStack_154 != (int *)0x0) &&
             (iVar26 = piStack_154[1], piStack_154[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_15c;
          if ((piStack_15c != (int *)0x0) &&
             (iVar26 = piStack_15c[1], piStack_15c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_164;
          if ((piStack_164 != (int *)0x0) &&
             (iVar26 = piStack_164[1], piStack_164[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_36c;
          if ((piStack_36c != (int *)0x0) &&
             (iVar26 = piStack_36c[1], piStack_36c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_374;
          if ((piStack_374 != (int *)0x0) &&
             (iVar26 = piStack_374[1], piStack_374[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(piStack_374);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_37c;
          if ((piStack_37c != (int *)0x0) &&
             (iVar26 = piStack_37c[1], piStack_37c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          if (uStack_628 < 0) {
            unnamed_function_14769(pppppppuStack_630);
          }
          iVar42 = (int)*(char *)(iVar41 + 0x1f);
          iVar26 = *(int *)(iVar41 + 0x18);
          if (-1 < iVar42) {
            iVar26 = iVar42;
          }
          uVar23 = iVar26 + 5;
          if (0x7fffffee < uVar23) goto code_r0x80e618f4;
          uVar37 = *(undefined4 *)(iVar41 + 0x10);
          iVar27 = *(int *)(iVar41 + 0x14);
          if (uVar23 < 0xb) {
            uStack_628 = CONCAT13((char)uVar23,(undefined3)uStack_628);
            pppppppuVar14 = &pppppppuStack_630;
          }
          else {
            pppppppuVar14 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
            uStack_628 = (uVar23 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_630 = pppppppuVar14;
            uStack_62c = uVar23;
          }
          if (iVar26 != 0) {
            if (-1 < iVar42) {
              iVar27 = iVar43;
            }
            memory_copy(0,0,iVar26,iVar27,pppppppuVar14);
          }
          puVar28 = (undefined4 *)((int)pppppppuVar14 + iVar26);
          *(undefined1 *)((int)puVar28 + 5) = 0;
          *(undefined1 *)(puVar28 + 1) = uRam0013bdc9;
          *puVar28 = uRam0013bdc5;
          unnamed_function_11486
                    (&pppppppdStack_390,*(double *)(iVar41 + 0x30) * 0.5 + -4.0,
                     *(double *)(iVar41 + 0x38),5.0,20.0);
          piStack_154 = piStack_36c;
          uStack_158 = uStack_370;
          piStack_15c = piStack_374;
          uStack_160 = uStack_378;
          auVar5._4_4_ = uStack_38c;
          auVar5._0_4_ = pppppppdStack_390;
          auVar5[8] = uStack_388;
          auVar5._9_2_ = uStack_387;
          auVar5[0xb] = bStack_385;
          uStack_178 = SUB41(pppppppdStack_390,0);
          uStack_177 = (undefined2)((uint)pppppppdStack_390 >> 8);
          cStack_175 = (char)((uint)pppppppdStack_390 >> 0x18);
          uStack_174 = uStack_38c;
          uStack_170._0_4_ = auVar5._8_4_;
          uStack_170._4_4_ = (int *)uStack_384;
          uStack_6ec = 1;
          auStack_180[0] = 0x3e;
          auStack_180._1_2_ = 0x1339;
          stack0xfffffe83 = stack0xfffffe83 & 0xffffff00;
          uStack_378 = 0;
          piStack_374 = (int *)0x0;
          piStack_168 = piStack_380;
          piStack_164 = piStack_37c;
          uStack_370 = 0;
          piStack_36c = (int *)0x0;
          puStack_6f0 = auStack_180;
          uStack_8a0 = CONCAT44(1,puStack_6f0);
          piStack_380 = (int *)0x0;
          piStack_37c = (int *)0x0;
          unnamed_function_5756(&uStack_508,&uStack_8a0);
          unnamed_function_12909(uVar37,&pppppppuStack_630,&uStack_508);
          piVar12 = piStack_4e4;
          if ((piStack_4e4 != (int *)0x0) &&
             (iVar26 = piStack_4e4[1], piStack_4e4[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_4ec;
          if ((piStack_4ec != (int *)0x0) &&
             (iVar26 = piStack_4ec[1], piStack_4ec[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = uStack_4f8._4_4_;
          if ((uStack_4f8._4_4_ != (int *)0x0) &&
             (iVar26 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uStack_4f8._4_4_);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_154;
          if ((piStack_154 != (int *)0x0) &&
             (iVar26 = piStack_154[1], piStack_154[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_15c;
          if ((piStack_15c != (int *)0x0) &&
             (iVar26 = piStack_15c[1], piStack_15c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_164;
          if ((piStack_164 != (int *)0x0) &&
             (iVar26 = piStack_164[1], piStack_164[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_36c;
          if ((piStack_36c != (int *)0x0) &&
             (iVar26 = piStack_36c[1], piStack_36c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_374;
          if ((piStack_374 != (int *)0x0) &&
             (iVar26 = piStack_374[1], piStack_374[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(piStack_374);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_37c;
          if ((piStack_37c != (int *)0x0) &&
             (iVar26 = piStack_37c[1], piStack_37c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          if (uStack_628 < 0) {
            unnamed_function_14769(pppppppuStack_630);
          }
          iVar42 = (int)*(char *)(iVar41 + 0x1f);
          iVar26 = *(int *)(iVar41 + 0x18);
          if (-1 < iVar42) {
            iVar26 = iVar42;
          }
          uVar23 = iVar26 + 5;
          if (0x7fffffee < uVar23) goto code_r0x80e618f4;
          uVar37 = *(undefined4 *)(iVar41 + 0x10);
          iVar27 = *(int *)(iVar41 + 0x14);
          if (uVar23 < 0xb) {
            uStack_628 = CONCAT13((char)uVar23,(undefined3)uStack_628);
            pppppppuVar14 = &pppppppuStack_630;
          }
          else {
            pppppppuVar14 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
            uStack_628 = (uVar23 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_630 = pppppppuVar14;
            uStack_62c = uVar23;
          }
          if (iVar26 != 0) {
            if (-1 < iVar42) {
              iVar27 = iVar43;
            }
            memory_copy(0,0,iVar26,iVar27,pppppppuVar14);
          }
          puVar28 = (undefined4 *)((int)pppppppuVar14 + iVar26);
          *(undefined1 *)((int)puVar28 + 5) = 0;
          *(undefined1 *)(puVar28 + 1) = uRam00130730;
          *puVar28 = uRam0013072c;
          auStack_180[0] = 0x38;
          auStack_180._1_2_ = 0x1307;
          stack0xfffffe83 = stack0xfffffe83 & 0xffffff00;
          if (auStack_598[3] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_508,(double *)uStack_5a0,uStack_5a0._4_4_);
          }
          else {
            _auStack_500 = auStack_598._0_4_;
            uStack_508 = uStack_5a0;
          }
          uStack_170._0_4_ = 0;
          uStack_170._4_4_ = (int *)0x0;
          uStack_178 = 3;
          piStack_164 = (int *)export::_Znwm(0x18);
          *piStack_164 = 0x174328;
          piStack_164[1] = 0;
          piStack_164[2] = 0;
          uStack_160 = 0;
          piStack_15c = (int *)0x0;
          uStack_158 = 0;
          piStack_154 = (int *)0x0;
          *(double *)(piStack_164 + 3) = uStack_508;
          piStack_164[5] = _auStack_500;
          piStack_168 = piStack_164 + 3;
          if (iRam001c33b0 == 10) {
            iVar26 = 0x1c33b0;
code_r0x80e608a7:
            if (*(int *)(iVar26 + 4) == 0) goto code_r0x80e608c2;
            dVar17 = 11.0 - (double)*(int *)(iVar26 + 0xc);
          }
          else {
            if (iRam001c33c0 == 10) {
              iVar26 = 0x1c33c0;
              goto code_r0x80e608a7;
            }
            if (iRam001c33d0 == 10) {
              iVar26 = 0x1c33d0;
              goto code_r0x80e608a7;
            }
code_r0x80e608c2:
            dVar17 = 1.1449999999999996;
          }
          unnamed_function_11486
                    (&pppppppdStack_390,10.0,dVar17 + 10.0,*(double *)(iVar41 + 0x30) + -20.0,
                     *(double *)(iVar41 + 0x38));
          piStack_124 = piStack_36c;
          uStack_128 = uStack_370;
          piStack_12c = piStack_374;
          uStack_130 = uStack_378;
          auStack_148._4_4_ = uStack_38c;
          auStack_148._0_4_ = pppppppdStack_390;
          auStack_148[8] = uStack_388;
          auStack_148._9_2_ = uStack_387;
          auStack_148[0xb] = bStack_385;
          auStack_148._12_4_ = uStack_384;
          uStack_1b4 = 2;
          uStack_150 = CONCAT44(uStack_150._4_4_,0x13393e);
          uStack_378 = 0;
          piStack_374 = (int *)0x0;
          piStack_138 = piStack_380;
          uStack_134 = SUB42(piStack_37c,0);
          cStack_132 = (char)((uint)piStack_37c >> 0x10);
          uStack_131 = (undefined1)((uint)piStack_37c >> 0x18);
          uStack_370 = 0;
          piStack_36c = (int *)0x0;
          puStack_1b8 = auStack_180;
          uStack_8a8 = CONCAT44(2,puStack_1b8);
          piStack_380 = (int *)0x0;
          piStack_37c = (int *)0x0;
          unnamed_function_5756(&uStack_508,&uStack_8a8);
          unnamed_function_12909(uVar37,&pppppppuStack_630,&uStack_508);
          piVar12 = piStack_4e4;
          if ((piStack_4e4 != (int *)0x0) &&
             (iVar26 = piStack_4e4[1], piStack_4e4[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_4ec;
          if ((piStack_4ec != (int *)0x0) &&
             (iVar26 = piStack_4ec[1], piStack_4ec[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = uStack_4f8._4_4_;
          if ((uStack_4f8._4_4_ != (int *)0x0) &&
             (iVar26 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uStack_4f8._4_4_);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_124;
          if ((piStack_124 != (int *)0x0) &&
             (iVar26 = piStack_124[1], piStack_124[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_12c;
          if ((piStack_12c != (int *)0x0) &&
             (iVar26 = piStack_12c[1], piStack_12c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = (int *)CONCAT13(uStack_131,CONCAT12(cStack_132,uStack_134));
          if ((piVar12 != (int *)0x0) &&
             (iVar26 = piVar12[1], piVar12[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_154;
          if ((piStack_154 != (int *)0x0) &&
             (iVar26 = piStack_154[1], piStack_154[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_15c;
          if ((piStack_15c != (int *)0x0) &&
             (iVar26 = piStack_15c[1], piStack_15c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_164;
          if ((piStack_164 != (int *)0x0) &&
             (iVar26 = piStack_164[1], piStack_164[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_36c;
          if ((piStack_36c != (int *)0x0) &&
             (iVar26 = piStack_36c[1], piStack_36c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_374;
          if ((piStack_374 != (int *)0x0) &&
             (iVar26 = piStack_374[1], piStack_374[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(piStack_374);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_37c;
          if ((piStack_37c != (int *)0x0) &&
             (iVar26 = piStack_37c[1], piStack_37c[1] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
            iVar26 = piVar12[2];
            if ((iVar26 == 0) || (piVar12[2] = iVar26 + -1, iVar26 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          if (uStack_628 < 0) {
            unnamed_function_14769(pppppppuStack_630);
          }
          cVar8 = auStack_598[3];
        }
        if (cVar8 < '\0') {
          unnamed_function_14769((double *)uStack_5a0);
        }
        uStack_278._0_4_ = 0;
        uStack_278._4_4_ = 0;
        piStack_270 = (int *)0x0;
        piStack_26c = (int *)0x0;
        uStack_268 = 0;
        piStack_264 = (int *)0x0;
        uStack_260 = 0;
        piStack_25c = (int *)0x0;
        pppppppuStack_280 = (undefined4 *******)((uint)pppppppuStack_280 & 0xffffff00);
        if (iVar11 == 0) {
code_r0x80e610d9:
          uStack_5a0 = 0.0;
          uStack_690 = 0.0;
          iVar26 = 0;
          iVar42 = unnamed_function_7279();
          if (*(char *)(*(int *)(iVar42 + 0xc) + 8) == '\0') {
            iVar26 = (**(code **)((ulonglong)*(uint *)(iVar42 + 8) * 4))(iVar42);
          }
          auStack_148 = ZEXT816(0);
          piStack_138 = (int *)0x0;
          uStack_110 = 0;
          puStack_108 = (undefined4 *)0x0;
          puStack_104 = (undefined4 *)0x0;
          uStack_100 = 0;
          uStack_160 = 0;
          piStack_15c = (int *)0x0;
          uStack_158 = 0;
          piStack_154 = (int *)0x0;
          uStack_170._0_4_ = 0;
          uStack_170._4_4_ = (int *)0x0;
          piStack_168 = (int *)0x0;
          piStack_164 = (int *)0x0;
          auStack_180[0] = 0;
          auStack_180._1_2_ = 0;
          unique0x1000353d = 0;
          uStack_179 = 0;
          uStack_178 = 0;
          uStack_177 = 0;
          cStack_175 = '\0';
          uStack_174 = 0;
          uStack_150 = 0x3ff0000000000000;
          uStack_118 = 0;
          dStack_120 = 0.0;
          uStack_128 = uStack_128 & 0xffffff00;
          uStack_130 = 0;
          piStack_12c = (int *)0x0;
          cStack_132 = '\0';
          uStack_134 = 1;
          if (iVar26 != 0) {
            iVar19 = (**(code **)((ulonglong)*(uint *)(iVar42 + 0x28) * 4))
                               (iVar42 + 0x20,iVar19,param4,auStack_180);
            if (iVar19 != 0) {
              dVar17 = (double)CONCAT44(piStack_12c,uStack_130);
              uStack_4f8._4_4_ = uStack_170._4_4_;
              uStack_4f8._0_4_ = (undefined4)uStack_170;
              uStack_508 = (double)CONCAT17(uStack_179,
                                            CONCAT43(stack0xfffffe83,
                                                     CONCAT21(auStack_180._1_2_,auStack_180[0])));
              if (cStack_132 == '\0') {
                dVar17 = 1.6;
              }
              _auStack_500 = dVar17 + (double)CONCAT44(uStack_174,
                                                       CONCAT13(cStack_175,
                                                                CONCAT21(uStack_177,uStack_178)));
              iVar19 = unnamed_function_7281(iVar26,&uStack_508);
              if ((iVar19 != 0) &&
                 (iVar19 = (**(code **)((ulonglong)*(uint *)(iVar42 + 0x68) * 4))
                                     (iVar42 + 0x60,auStack_180,0x3ff999999999999a,iVar41,param2),
                 iVar19 == 0)) {
                unnamed_function_7282(iVar26,&uStack_508,dVar38,param4,&uStack_5a0,&uStack_690);
                uVar37 = *(undefined4 *)(iVar41 + 0x10);
                piStack_168 = (int *)0x0;
                piStack_164 = (int *)0x0;
                uStack_160 = 0;
                piStack_15c = (int *)0x0;
                uStack_158 = 0;
                piStack_154 = (int *)0x0;
                uStack_170._0_4_ = 0;
                uStack_170._4_4_ = (int *)0x3ff00000;
                uStack_178 = 1;
                auStack_180[0] = 0x7c;
                auStack_180._1_2_ = 0x1446;
                stack0xfffffe83 = stack0xfffffe83 & 0xffffff00;
                dVar17 = dStack_120 + 24.0;
                if ((char)uStack_128 == '\0') {
                  dVar17 = 24.0;
                }
                unnamed_function_11486
                          (&pppppppdStack_390,
                           FLOOR((uStack_5a0 - *(double *)(iVar41 + 0x30) * 0.5) + 0.5),
                           FLOOR(((uStack_690 - dVar17) - *(double *)(iVar41 + 0x38)) + 0.5),
                           *(double *)(iVar41 + 0x30),*(double *)(iVar41 + 0x38));
                piStack_124 = piStack_36c;
                uStack_128 = uStack_370;
                piStack_12c = piStack_374;
                uStack_130 = uStack_378;
                auStack_148._4_4_ = uStack_38c;
                auStack_148._0_4_ = pppppppdStack_390;
                auStack_148[8] = uStack_388;
                auStack_148._9_2_ = uStack_387;
                auStack_148[0xb] = bStack_385;
                auStack_148._12_4_ = uStack_384;
                uStack_62c = 2;
                uStack_150 = CONCAT44(uStack_150._4_4_,0x13393e);
                uStack_378 = 0;
                piStack_374 = (int *)0x0;
                piStack_138 = piStack_380;
                uStack_134 = SUB42(piStack_37c,0);
                cStack_132 = (char)((uint)piStack_37c >> 0x10);
                uStack_131 = (undefined1)((uint)piStack_37c >> 0x18);
                uStack_370 = 0;
                piStack_36c = (int *)0x0;
                pppppppuStack_630 = (undefined4 *******)auStack_180;
                uStack_8b8 = CONCAT44(2,pppppppuStack_630);
                piStack_380 = (int *)0x0;
                piStack_37c = (int *)0x0;
                unnamed_function_5756(&uStack_508,&uStack_8b8);
                unnamed_function_12909(uVar37,iVar41 + 0x14,&uStack_508);
                piVar12 = piStack_4e4;
                if ((piStack_4e4 != (int *)0x0) &&
                   (iVar19 = piStack_4e4[1], piStack_4e4[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = piStack_4ec;
                if ((piStack_4ec != (int *)0x0) &&
                   (iVar19 = piStack_4ec[1], piStack_4ec[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = uStack_4f8._4_4_;
                if ((uStack_4f8._4_4_ != (int *)0x0) &&
                   (iVar19 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uStack_4f8._4_4_);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = piStack_124;
                if ((piStack_124 != (int *)0x0) &&
                   (iVar19 = piStack_124[1], piStack_124[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = piStack_12c;
                if ((piStack_12c != (int *)0x0) &&
                   (iVar19 = piStack_12c[1], piStack_12c[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = (int *)CONCAT13(uStack_131,CONCAT12(cStack_132,uStack_134));
                if ((piVar12 != (int *)0x0) &&
                   (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = piStack_154;
                if ((piStack_154 != (int *)0x0) &&
                   (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = piStack_15c;
                if ((piStack_15c != (int *)0x0) &&
                   (iVar19 = piStack_15c[1], piStack_15c[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = piStack_164;
                if ((piStack_164 != (int *)0x0) &&
                   (iVar19 = piStack_164[1], piStack_164[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = piStack_36c;
                if ((piStack_36c != (int *)0x0) &&
                   (iVar19 = piStack_36c[1], piStack_36c[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = piStack_374;
                if ((piStack_374 != (int *)0x0) &&
                   (iVar19 = piStack_374[1], piStack_374[1] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(piStack_374);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                  }
                }
                piVar12 = piStack_37c;
                if ((piStack_37c != (int *)0x0) &&
                   (iVar19 = piStack_37c[1], piStack_37c[1] = iVar19 + -1,
                   uStack_170 = (double)CONCAT44(uStack_170._4_4_,(undefined4)uStack_170),
                   iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
                  iVar19 = piVar12[2];
                  if ((iVar19 == 0) ||
                     (piVar12[2] = iVar19 + -1,
                     uStack_170 = (double)CONCAT44(uStack_170._4_4_,(undefined4)uStack_170),
                     iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                    uStack_170 = (double)CONCAT44(uStack_170._4_4_,(undefined4)uStack_170);
                  }
                }
                goto code_r0x80e617e4;
              }
            }
          }
          unnamed_function_12583(iVar41);
          uStack_170 = (double)CONCAT44(uStack_170._4_4_,(undefined4)uStack_170);
        }
        else {
          iVar26 = 0;
          uStack_388 = 0;
          pppppppdStack_390 = (double *******)0x53736168;
          uStack_38c = 0x6b636174;
          bStack_385 = '\b';
          piStack_4f0 = (int *)0x0;
          piStack_4ec = (int *)0x0;
          uStack_4e8 = 0;
          piStack_4e4 = (int *)0x0;
          uStack_7dc = 1;
          uStack_4f8 = 0;
          _auStack_500 = (double)iVar19;
          uStack_508 = (double)CONCAT71(uStack_508._1_7_,2);
          puStack_7e0 = &uStack_508;
          uStack_8b0 = CONCAT44(1,puStack_7e0);
          unnamed_function_5755(auStack_180,&uStack_8b0);
          iVar42 = unnamed_function_12914(iVar11,&pppppppdStack_390,auStack_180,&pppppppuStack_280);
          if (iVar42 != 0) {
            iVar26 = unnamed_function_7010(&pppppppuStack_280);
          }
          piVar12 = piStack_15c;
          if ((piStack_15c != (int *)0x0) &&
             (iVar42 = piStack_15c[1], piStack_15c[1] = iVar42 + -1, iVar42 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
            iVar42 = piVar12[2];
            if ((iVar42 == 0) || (piVar12[2] = iVar42 + -1, iVar42 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = piStack_164;
          dVar17 = uStack_170;
          if ((piStack_164 != (int *)0x0) &&
             (iVar42 = piStack_164[1], piStack_164[1] = iVar42 + -1, iVar42 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
            iVar42 = piVar12[2];
            if ((iVar42 == 0) || (piVar12[2] = iVar42 + -1, dVar17 = uStack_170, iVar42 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              dVar17 = uStack_170;
            }
          }
          uStack_170._4_4_ = (int *)((ulonglong)dVar17 >> 0x20);
          piVar12 = uStack_170._4_4_;
          if ((uStack_170._4_4_ != (int *)0x0) &&
             (iVar42 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar42 + -1, iVar42 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uStack_170._4_4_);
            uStack_170 = dVar17;
            iVar42 = piVar12[2];
            if ((iVar42 == 0) || (piVar12[2] = iVar42 + -1, dVar17 = uStack_170, iVar42 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              dVar17 = uStack_170;
            }
          }
          piVar12 = piStack_4e4;
          if ((piStack_4e4 != (int *)0x0) &&
             (iVar42 = piStack_4e4[1], piStack_4e4[1] = iVar42 + -1, iVar42 == 0)) {
            uStack_170 = dVar17;
            (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
            iVar42 = piVar12[2];
            if ((iVar42 == 0) || (piVar12[2] = iVar42 + -1, dVar17 = uStack_170, iVar42 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              dVar17 = uStack_170;
            }
          }
          piVar12 = piStack_4ec;
          if ((piStack_4ec != (int *)0x0) &&
             (iVar42 = piStack_4ec[1], piStack_4ec[1] = iVar42 + -1, iVar42 == 0)) {
            uStack_170 = dVar17;
            (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
            iVar42 = piVar12[2];
            if ((iVar42 == 0) || (piVar12[2] = iVar42 + -1, dVar17 = uStack_170, iVar42 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              dVar17 = uStack_170;
            }
          }
          piVar12 = uStack_4f8._4_4_;
          if ((uStack_4f8._4_4_ != (int *)0x0) &&
             (iVar42 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar42 + -1, iVar42 == 0)) {
            uStack_170 = dVar17;
            (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uStack_4f8._4_4_);
            iVar42 = piVar12[2];
            if ((iVar42 == 0) || (piVar12[2] = iVar42 + -1, dVar17 = uStack_170, iVar42 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              dVar17 = uStack_170;
            }
          }
          if ((char)bStack_385 < '\0') {
            uStack_170 = dVar17;
            unnamed_function_14769(pppppppdStack_390);
            dVar17 = uStack_170;
          }
          uStack_170 = dVar17;
          if (iVar26 == 0) goto code_r0x80e610d9;
          unnamed_function_12583(iVar41);
        }
code_r0x80e617e4:
        piVar12 = piStack_25c;
        if ((piStack_25c != (int *)0x0) &&
           (iVar19 = piStack_25c[1], piStack_25c[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_264;
        if ((piStack_264 != (int *)0x0) &&
           (iVar19 = piStack_264[1], piStack_264[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = piStack_26c;
        if ((piStack_26c != (int *)0x0) &&
           (iVar19 = piStack_26c[1], piStack_26c[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar20 = piVar20 + 3;
      } while (piVar21 != piVar20);
      piVar20 = (int *)uStack_7cc;
    }
    if (piVar20 != (int *)0x0) {
      uStack_7cc = uStack_7cc & 0xffffffff;
      unnamed_function_14769(piVar20);
    }
  }
  return;
code_r0x80e5be5d:
  iVar19 = iVar19 + 0xc;
  if (iVar19 == uStack_7cc._4_4_ * 0xc) goto code_r0x80e5be88;
  goto code_r0x80e5be50;
}



/* F12583   WASM index 12583  Address 0x80e61927 */

void unnamed_function_12583(int param1)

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
  
  uStack_2c = 1;
  puStack_30 = auStack_60;
  uVar2 = *(undefined4 *)(param1 + 0x10);
  uStack_68 = CONCAT44(1,puStack_30);
  uStack_58 = 1;
  auStack_60[0] = 0x14467c;
  auStack_50 = ZEXT816(0);
  _auStack_40 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_68);
  unnamed_function_12909(uVar2,param1 + 0x14,auStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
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
  return;
}



/* F12584   WASM index 12584  Address 0x80e61bb8 */

void unnamed_function_12584(int param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  unnamed_function_11904(param1);
  piVar4 = *(int **)(param1 + 100);
  while (piVar4 != (int *)(param1 + 0x68)) {
    unnamed_function_12912(*(undefined4 *)(piVar4[5] + 0x10),piVar4[5] + 0x14);
    piVar3 = piVar4;
    piVar2 = (int *)piVar4[1];
    if ((int *)piVar4[1] == (int *)0x0) {
      do {
        piVar4 = (int *)piVar3[2];
        bVar1 = piVar3 != (int *)*piVar4;
        piVar3 = piVar4;
      } while (bVar1);
    }
    else {
      do {
        piVar4 = piVar2;
        piVar2 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
  }
  unnamed_function_12580(*(undefined4 *)(param1 + 0x68));
  *(int **)(param1 + 100) = (int *)(param1 + 0x68);
  *(undefined8 *)(param1 + 0x68) = 0;
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  return;
}



/* F12585   WASM index 12585  Address 0x80e61c49 */

undefined4 * unnamed_function_12585(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined2 uVar3;
  undefined4 *param1_00;
  undefined4 *puVar4;
  undefined4 ****ppppuVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [16];
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined1 auStack_490 [16];
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined4 *puStack_460;
  undefined1 uStack_45c;
  undefined1 uStack_45b;
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined1 auStack_440 [8];
  undefined4 uStack_438;
  int *piStack_434;
  undefined4 uStack_430;
  undefined1 uStack_428;
  int *piStack_424;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined4 uStack_400;
  int *piStack_3fc;
  undefined1 uStack_3f8;
  int *piStack_3f4;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined4 uStack_3d0;
  undefined1 uStack_3c8;
  undefined8 uStack_3c0;
  undefined4 *puStack_3b8;
  undefined4 *puStack_3b4;
  undefined1 auStack_3b0 [16];
  undefined8 uStack_3a0;
  undefined2 uStack_398;
  short sStack_396;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined1 auStack_380 [12];
  int *piStack_374;
  undefined8 *puStack_370;
  undefined4 uStack_36c;
  undefined1 auStack_368 [20];
  int *piStack_354;
  int *piStack_34c;
  int *piStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined1 uStack_338;
  undefined7 uStack_337;
  undefined1 auStack_330 [12];
  int *piStack_324;
  undefined1 auStack_320 [12];
  int *piStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined1 auStack_308 [20];
  int *piStack_2f4;
  int *piStack_2ec;
  int *piStack_2e4;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [12];
  int *piStack_2c4;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [20];
  int *piStack_2a4;
  int *piStack_29c;
  int *piStack_294;
  undefined8 uStack_290;
  undefined1 uStack_288;
  char cStack_285;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined4 uStack_25c;
  undefined1 uStack_258;
  char cStack_251;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [12];
  int *piStack_234;
  undefined8 uStack_230;
  uint *puStack_228;
  undefined4 uStack_224;
  int *piStack_214;
  int *piStack_20c;
  int *piStack_204;
  uint auStack_1fc [2];
  char cStack_1f1;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1cc;
  char cStack_1c1;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined8 uStack_1a0;
  undefined8 *puStack_198;
  undefined4 uStack_194;
  int *piStack_184;
  int *piStack_17c;
  int *piStack_174;
  undefined4 uStack_16c;
  undefined2 uStack_168;
  undefined1 uStack_166;
  char cStack_161;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_13c;
  char cStack_131;
  uint *puStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  char cStack_d1;
  undefined4 ***pppuStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined4 ***pppuStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 uStack_54;
  undefined1 uStack_50;
  char cStack_49;
  undefined4 *apuStack_48 [5];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  char cStack_9;
  uint *puStack_8;
  undefined4 uStack_4;
  
  param1_00 = (undefined4 *)export::_Znwm(200);
  uVar3 = uRam001313eb;
  *(undefined2 *)(param1_00 + 3) = uRam001313eb;
  uVar2 = uRam001313e3;
  *(undefined8 *)(param1_00 + 1) = uRam001313e3;
  *(undefined8 *)(param1_00 + 5) = 0;
  *(undefined2 *)((int)param1_00 + 0xe) = 0xa00;
  param1_00[4] = param1_00 + 5;
  param1_00[7] = param1_00 + 8;
  *(undefined1 (*) [16])(param1_00 + 8) = ZEXT816(0);
  *param1_00 = 0x1d2988;
  *(undefined1 (*) [16])(param1_00 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x10) = 0;
  *(undefined1 (*) [16])(param1_00 + 0x11) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x15) = 0;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar4 + 4) = 0;
  *puVar4 = 0x1c94a0;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined8 *)(param1_00 + 0x2a) = 0;
  param1_00[0x1c] = 0xffffffff;
  *(undefined8 *)(param1_00 + 0x1a) = 0;
  param1_00[0x18] = 0;
  param1_00[0x17] = puVar4;
  *(undefined8 *)(param1_00 + 0x1d) = 0;
  *(undefined8 *)((int)param1_00 + 0x79) = 0;
  *(undefined8 *)(param1_00 + 0x22) = 0;
  *(undefined1 (*) [16])(param1_00 + 0x24) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x28) = 0;
  *(undefined1 *)(param1_00 + 0x30) = 0;
  *(undefined8 *)(param1_00 + 0x2e) = 0;
  *(undefined8 *)(param1_00 + 0x2c) = 0xffffffffffffffff;
  puVar4[3] = puVar4 + 4;
  param1_00[0x16] = puVar4 + 3;
  unnamed_function_12521(&puStack_460);
  puVar4 = puStack_460;
  uVar13 = auStack_458._0_8_;
  sStack_396 = 0xa00;
  uStack_3a0 = uVar2;
  uStack_398 = uVar3;
  uStack_4 = 1;
  uStack_448 = 0;
  auStack_458._8_8_ = 0x3ff0000000000000;
  auStack_458[0] = 1;
  puStack_460 = (undefined4 **)0x12ff55;
  _auStack_440 = ZEXT816(0);
  uStack_468 = CONCAT44(1,&puStack_460);
  puStack_8 = (uint *)&puStack_460;
  unnamed_function_5756(&uStack_340,&uStack_468);
  unnamed_function_12898(param1_00 + 10,&uStack_3a0,&uStack_340,0);
  uVar11 = auStack_320._4_4_;
  if (((int *)auStack_320._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_320._4_4_ + 4), *(int *)(auStack_320._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(auStack_320._4_4_);
    iVar10 = *(int *)(uVar11 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  piVar9 = piStack_324;
  if ((piStack_324 != (int *)0x0) &&
     (iVar10 = piStack_324[1], piStack_324[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar11 = auStack_330._4_4_;
  if (((int *)auStack_330._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_330._4_4_ + 4), *(int *)(auStack_330._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_330._4_4_ + 8) * 4))(auStack_330._4_4_);
    iVar10 = *(int *)(uVar11 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  piVar9 = piStack_434;
  if ((piStack_434 != (int *)0x0) &&
     (iVar10 = piStack_434[1], piStack_434[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(piStack_434);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar11 = auStack_440._4_4_;
  if (((int *)auStack_440._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_440._4_4_ + 4), *(int *)(auStack_440._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_440._4_4_ + 8) * 4))(auStack_440._4_4_);
    iVar10 = *(int *)(uVar11 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  piVar9 = uStack_448._4_4_;
  if ((uStack_448._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_448._4_4_[1], uStack_448._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_448._4_4_ + 8) * 4))(uStack_448._4_4_);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (sStack_396 < 0) {
    unnamed_function_14769((int)uStack_3a0);
  }
  cStack_9 = '\x03';
  uStack_14 = (uint)CONCAT12(uRam0013707f,uRam0013707d);
  iVar12 = (int)*(char *)((int)param1_00 + 0x3f);
  iVar10 = param1_00[0xe];
  if (-1 < iVar12) {
    iVar10 = iVar12;
  }
  uVar7 = iVar10 + 4;
  if (uVar7 < 0x7fffffef) {
    puVar8 = (undefined4 *)param1_00[0xd];
    if (uVar7 < 0xb) {
      uStack_18 = CONCAT13((char)uVar7,(undefined3)uStack_18);
      ppppuVar5 = &pppuStack_20;
    }
    else {
      ppppuVar5 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar7 & 0x7ffffff0) + 0x80000010;
      pppuStack_20 = ppppuVar5;
      uStack_1c = uVar7;
    }
    *ppppuVar5 = (undefined4 ***)0x3a647568;
    if (iVar10 != 0) {
      if (-1 < iVar12) {
        puVar8 = param1_00 + 0xd;
      }
      memory_copy(0,0,iVar10,puVar8,ppppuVar5 + 1);
    }
    *(undefined1 *)((int)(ppppuVar5 + 1) + iVar10) = 0;
    uStack_50 = 0;
    uStack_54 = 0x746f6f72;
    cStack_49 = '\x04';
    auStack_68 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    uStack_d8 = 0;
    uStack_dc = 0x656e696c;
    cStack_d1 = '\x04';
    uStack_f0 = 0;
    auStack_100 = ZEXT816(0);
    if ((undefined4 **)puVar4 == (undefined4 **)0x0) {
      uVar13 = 0x402b6b851eb851ec;
    }
    cStack_131 = '\x03';
    uStack_13c = (uint)CONCAT12(uRam001429e0,uRam001429de);
    uStack_150 = 0;
    auStack_160 = ZEXT816(0);
    cStack_161 = '\x06';
    uStack_166 = 0;
    uStack_16c = uRam0016db1e;
    uStack_168 = uRam0016db22;
    uStack_148 = uVar13;
    uStack_e8 = uVar13;
    unnamed_function_12586(&puStack_198,0x16bce0);
    uStack_1a0 = 0;
    _auStack_1b0 = ZEXT816(0);
    auStack_1c0 = ZEXT816(0);
    unnamed_function_11737
              (&puStack_460,&uStack_13c,auStack_160,&uStack_16c,&puStack_198,auStack_1c0);
    cStack_1c1 = '\x03';
    uStack_1cc = (uint)CONCAT12(uRam0012eab6,uRam0012eab4);
    uStack_1e0 = 0;
    auStack_1f0 = ZEXT816(0);
    auStack_1fc[0] = auStack_1fc[0] & 0xffffff00;
    cStack_1f1 = '\0';
    uStack_1d8 = uVar13;
    unnamed_function_12586(&puStack_228,0x16bdbf);
    uStack_230 = 0;
    _auStack_240 = ZEXT816(0);
    auStack_250 = ZEXT816(0);
    unnamed_function_11737
              (auStack_440 + 8,&uStack_1cc,auStack_1f0,auStack_1fc,&puStack_228,auStack_250);
    uStack_258 = 0;
    uStack_25c = 0x74736f70;
    cStack_251 = '\x04';
    uStack_270 = 0;
    auStack_280 = ZEXT816(0);
    uStack_288 = 0;
    uStack_290 = 0x6b6c6154206f5420;
    cStack_285 = '\b';
    uStack_268 = uVar13;
    unnamed_function_12586(auStack_2b8,0x16bce0);
    uStack_2c0 = 0;
    _auStack_2d0 = ZEXT816(0);
    auStack_2e0 = ZEXT816(0);
    unnamed_function_11737(auStack_410,&uStack_25c,auStack_280,&uStack_290,auStack_2b8,auStack_2e0);
    uStack_12c = 3;
    uStack_470 = CONCAT44(3,&puStack_460);
    puStack_130 = (uint *)&puStack_460;
    unnamed_function_5755(auStack_128,&uStack_470);
    uStack_30c = 1;
    uStack_338 = 1;
    uStack_340 = 0x14467c;
    _auStack_330 = ZEXT816(0);
    _auStack_320 = ZEXT816(0);
    puStack_310 = &uStack_340;
    uStack_478 = CONCAT44(1,puStack_310);
    unnamed_function_5756(auStack_308,&uStack_478);
    uStack_480 = uStack_108;
    auStack_490 = auStack_118;
    auStack_4a0 = auStack_128;
    unnamed_function_11735(&pppuStack_d0,&uStack_dc,auStack_100,auStack_4a0,auStack_308);
    uStack_a4 = 1;
    uStack_4a8 = CONCAT44(1,&pppuStack_d0);
    pppuStack_a8 = &pppuStack_d0;
    unnamed_function_5755(auStack_a0,&uStack_4a8);
    uStack_36c = 1;
    uStack_388 = 0;
    uStack_390 = 0x3ff0000000000000;
    uStack_398 = CONCAT11(uStack_398._1_1_,1);
    uStack_3a0 = CONCAT44(uStack_3a0._4_4_,0x13d899);
    _auStack_380 = ZEXT816(0);
    puStack_370 = &uStack_3a0;
    uStack_4b0 = CONCAT44(1,puStack_370);
    unnamed_function_5756(auStack_368,&uStack_4b0);
    uStack_4b8 = uStack_80;
    auStack_4c8 = auStack_90;
    auStack_4d8 = auStack_a0;
    unnamed_function_11735(apuStack_48,&uStack_54,auStack_78,auStack_4d8,auStack_368);
    unnamed_function_12903(param1_00 + 0x12,&uStack_14,&pppuStack_20,apuStack_48,0,0);
    if ((piStack_24 != (int *)0x0) &&
       (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar10 = piStack_24[2];
      if ((iVar10 == 0) || (piStack_24[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar10 = piStack_2c[2];
      if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar10 = piStack_34[2];
      if ((iVar10 == 0) || (piStack_34[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    if ((piStack_344 != (int *)0x0) &&
       (iVar10 = piStack_344[1], piStack_344[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(piStack_344);
      iVar10 = piStack_344[2];
      if ((iVar10 == 0) || (piStack_344[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_344 + 0x10) * 4))(piStack_344);
      }
    }
    if ((piStack_34c != (int *)0x0) &&
       (iVar10 = piStack_34c[1], piStack_34c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(piStack_34c);
      iVar10 = piStack_34c[2];
      if ((iVar10 == 0) || (piStack_34c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34c + 0x10) * 4))(piStack_34c);
      }
    }
    if ((piStack_354 != (int *)0x0) &&
       (iVar10 = piStack_354[1], piStack_354[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(piStack_354);
      iVar10 = piStack_354[2];
      if ((iVar10 == 0) || (piStack_354[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_354 + 0x10) * 4))(piStack_354);
      }
    }
    piVar9 = piStack_374;
    if ((piStack_374 != (int *)0x0) &&
       (iVar10 = piStack_374[1], piStack_374[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(piStack_374);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar11 = auStack_380._4_4_;
    if (((int *)auStack_380._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_380._4_4_ + 4), *(int *)(auStack_380._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_380._4_4_ + 8) * 4))(auStack_380._4_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar9 = uStack_388._4_4_;
    if ((uStack_388._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_388._4_4_[1], uStack_388._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_388._4_4_ + 8) * 4))(uStack_388._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if ((piStack_ac != (int *)0x0) &&
       (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar10 = piStack_ac[2];
      if ((iVar10 == 0) || (piStack_ac[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
      }
    }
    if ((piStack_b4 != (int *)0x0) &&
       (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar10 = piStack_b4[2];
      if ((iVar10 == 0) || (piStack_b4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
      }
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar10 = piStack_bc[2];
      if ((iVar10 == 0) || (piStack_bc[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    if ((piStack_2e4 != (int *)0x0) &&
       (iVar10 = piStack_2e4[1], piStack_2e4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
      iVar10 = piStack_2e4[2];
      if ((iVar10 == 0) || (piStack_2e4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 0x10) * 4))(piStack_2e4);
      }
    }
    if ((piStack_2ec != (int *)0x0) &&
       (iVar10 = piStack_2ec[1], piStack_2ec[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
      iVar10 = piStack_2ec[2];
      if ((iVar10 == 0) || (piStack_2ec[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 0x10) * 4))(piStack_2ec);
      }
    }
    if ((piStack_2f4 != (int *)0x0) &&
       (iVar10 = piStack_2f4[1], piStack_2f4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
      iVar10 = piStack_2f4[2];
      if ((iVar10 == 0) || (piStack_2f4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 0x10) * 4))(piStack_2f4);
      }
    }
    piVar9 = piStack_314;
    if ((piStack_314 != (int *)0x0) &&
       (iVar10 = piStack_314[1], piStack_314[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar11 = auStack_320._4_4_;
    if (((int *)auStack_320._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_320._4_4_ + 4), *(int *)(auStack_320._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(auStack_320._4_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar9 = piStack_324;
    if ((piStack_324 != (int *)0x0) &&
       (iVar10 = piStack_324[1], piStack_324[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if ((uStack_3f0._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_3f0._4_4_[1], uStack_3f0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_3f0._4_4_ + 8) * 4))(uStack_3f0._4_4_);
      iVar10 = uStack_3f0._4_4_[2];
      if ((iVar10 == 0) || (uStack_3f0._4_4_[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_3f0._4_4_ + 0x10) * 4))(uStack_3f0._4_4_);
      }
    }
    if ((piStack_3f4 != (int *)0x0) &&
       (iVar10 = piStack_3f4[1], piStack_3f4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(piStack_3f4);
      iVar10 = piStack_3f4[2];
      if ((iVar10 == 0) || (piStack_3f4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 0x10) * 4))(piStack_3f4);
      }
    }
    if ((piStack_3fc != (int *)0x0) &&
       (iVar10 = piStack_3fc[1], piStack_3fc[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 8) * 4))(piStack_3fc);
      iVar10 = piStack_3fc[2];
      if ((iVar10 == 0) || (piStack_3fc[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 0x10) * 4))(piStack_3fc);
      }
    }
    if ((uStack_418._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_418._4_4_[1], uStack_418._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_418._4_4_ + 8) * 4))(uStack_418._4_4_);
      iVar10 = uStack_418._4_4_[2];
      if ((iVar10 == 0) || (uStack_418._4_4_[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_418._4_4_ + 0x10) * 4))(uStack_418._4_4_);
      }
    }
    if ((uStack_420._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_420._4_4_[1], uStack_420._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_420._4_4_ + 8) * 4))(uStack_420._4_4_);
      iVar10 = uStack_420._4_4_[2];
      if ((iVar10 == 0) || (uStack_420._4_4_[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_420._4_4_ + 0x10) * 4))(uStack_420._4_4_);
      }
    }
    if ((piStack_424 != (int *)0x0) &&
       (iVar10 = piStack_424[1], piStack_424[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_424 + 8) * 4))(piStack_424);
      iVar10 = piStack_424[2];
      if ((iVar10 == 0) || (piStack_424[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_424 + 0x10) * 4))(piStack_424);
      }
    }
    uVar11 = auStack_440._4_4_;
    if (((int *)auStack_440._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_440._4_4_ + 4), *(int *)(auStack_440._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_440._4_4_ + 8) * 4))(auStack_440._4_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar9 = uStack_448._4_4_;
    if ((uStack_448._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_448._4_4_[1], uStack_448._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_448._4_4_ + 8) * 4))(uStack_448._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar11 = auStack_458._12_4_;
    if (((int *)auStack_458._12_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_458._12_4_ + 4), *(int *)(auStack_458._12_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_458._12_4_ + 8) * 4))(auStack_458._12_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar9 = uStack_2c0._4_4_;
    if ((uStack_2c0._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_2c0._4_4_[1], uStack_2c0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2c0._4_4_ + 8) * 4))(uStack_2c0._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_2c4;
    if ((piStack_2c4 != (int *)0x0) &&
       (iVar10 = piStack_2c4[1], piStack_2c4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar11 = auStack_2d0._4_4_;
    if (((int *)auStack_2d0._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_2d0._4_4_ + 4), *(int *)(auStack_2d0._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d0._4_4_ + 8) * 4))(auStack_2d0._4_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    if ((piStack_294 != (int *)0x0) &&
       (iVar10 = piStack_294[1], piStack_294[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
      iVar10 = piStack_294[2];
      if ((iVar10 == 0) || (piStack_294[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_294 + 0x10) * 4))(piStack_294);
      }
    }
    if ((piStack_29c != (int *)0x0) &&
       (iVar10 = piStack_29c[1], piStack_29c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
      iVar10 = piStack_29c[2];
      if ((iVar10 == 0) || (piStack_29c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_29c + 0x10) * 4))(piStack_29c);
      }
    }
    if ((piStack_2a4 != (int *)0x0) &&
       (iVar10 = piStack_2a4[1], piStack_2a4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(piStack_2a4);
      iVar10 = piStack_2a4[2];
      if ((iVar10 == 0) || (piStack_2a4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 0x10) * 4))(piStack_2a4);
      }
    }
    if (cStack_285 < '\0') {
      unnamed_function_14769((undefined4)uStack_290);
    }
    if (cStack_251 < '\0') {
      unnamed_function_14769(uStack_25c);
    }
    piVar9 = uStack_230._4_4_;
    if ((uStack_230._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar10 = piStack_234[1], piStack_234[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar11 = auStack_240._4_4_;
    if (((int *)auStack_240._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(auStack_240._4_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    if ((piStack_204 != (int *)0x0) &&
       (iVar10 = piStack_204[1], piStack_204[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
      iVar10 = piStack_204[2];
      if ((iVar10 == 0) || (piStack_204[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_204 + 0x10) * 4))(piStack_204);
      }
    }
    if ((piStack_20c != (int *)0x0) &&
       (iVar10 = piStack_20c[1], piStack_20c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
      iVar10 = piStack_20c[2];
      if ((iVar10 == 0) || (piStack_20c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20c + 0x10) * 4))(piStack_20c);
      }
    }
    if ((piStack_214 != (int *)0x0) &&
       (iVar10 = piStack_214[1], piStack_214[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(piStack_214);
      iVar10 = piStack_214[2];
      if ((iVar10 == 0) || (piStack_214[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_214 + 0x10) * 4))(piStack_214);
      }
    }
    if (cStack_1f1 < '\0') {
      unnamed_function_14769(auStack_1fc[0]);
    }
    if (cStack_1c1 < '\0') {
      unnamed_function_14769(uStack_1cc);
    }
    piVar9 = uStack_1a0._4_4_;
    if ((uStack_1a0._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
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
    uVar11 = auStack_1b0._4_4_;
    if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    if ((piStack_174 != (int *)0x0) &&
       (iVar10 = piStack_174[1], piStack_174[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
      iVar10 = piStack_174[2];
      if ((iVar10 == 0) || (piStack_174[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 0x10) * 4))(piStack_174);
      }
    }
    if ((piStack_17c != (int *)0x0) &&
       (iVar10 = piStack_17c[1], piStack_17c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
      iVar10 = piStack_17c[2];
      if ((iVar10 == 0) || (piStack_17c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(piStack_17c);
      }
    }
    if ((piStack_184 != (int *)0x0) &&
       (iVar10 = piStack_184[1], piStack_184[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
      iVar10 = piStack_184[2];
      if ((iVar10 == 0) || (piStack_184[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 0x10) * 4))(piStack_184);
      }
    }
    if (cStack_161 < '\0') {
      unnamed_function_14769(uStack_16c);
    }
    if (cStack_131 < '\0') {
      unnamed_function_14769(uStack_13c);
    }
    if (cStack_d1 < '\0') {
      unnamed_function_14769(uStack_dc);
    }
    if (cStack_49 < '\0') {
      unnamed_function_14769(uStack_54);
    }
    if (uStack_18 < 0) {
      unnamed_function_14769(pppuStack_20);
    }
    if (cStack_9 < '\0') {
      unnamed_function_14769(uStack_14);
    }
    uStack_448 = 0;
    auStack_458._8_8_ = 0x3ff0000000000000;
    auStack_458[0] = 2;
    puStack_460 = (undefined4 **)0x12f853;
    _auStack_440 = ZEXT816(0);
    uStack_418 = 0;
    uStack_420 = 0x3ff0000000000000;
    uStack_428 = 2;
    uStack_430 = 0x12f06b;
    auStack_410 = ZEXT816(0);
    uStack_3e8 = 0;
    uStack_3f0 = 0x4000000000000000;
    uStack_3f8 = 2;
    uStack_400 = 0x136f2c;
    auStack_3e0 = ZEXT816(0);
    uStack_3c0 = 0;
    uStack_3c8 = 3;
    uStack_3d0 = 0x137288;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(puVar4 + 4) = 0x8000002000000013;
    puVar4[3] = pauVar6;
    pauVar6[1][3] = 0;
    *(undefined4 *)(*pauVar6 + 0xf) = uRam0016bc35;
    auVar1[0xf] = (undefined1)uRam0016bc35;
    auVar1._0_15_ = auRam0016bc26;
    *pauVar6 = auVar1;
    auStack_1c0._0_8_ = 0x400000000;
    puStack_3b8 = puVar4 + 3;
    auStack_3b0 = ZEXT816(0);
    auStack_1c0._0_4_ = &puStack_460;
    uStack_4e0 = auStack_1c0._0_8_;
    puStack_3b4 = puVar4;
    unnamed_function_5756(&uStack_3a0,&uStack_4e0);
    uStack_194 = 1;
    uStack_4e8 = CONCAT44(1,&uStack_3a0);
    puStack_198 = &uStack_3a0;
    unnamed_function_5755(&uStack_340,&uStack_4e8);
    uVar11 = auStack_380._4_4_;
    if (((int *)auStack_380._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_380._4_4_ + 4), *(int *)(auStack_380._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_380._4_4_ + 8) * 4))(auStack_380._4_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar9 = uStack_388._4_4_;
    if ((uStack_388._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_388._4_4_[1], uStack_388._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_388._4_4_ + 8) * 4))(uStack_388._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = uStack_390._4_4_;
    if ((uStack_390._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_390._4_4_[1], uStack_390._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_390._4_4_ + 8) * 4))(uStack_390._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar10 = 0xc0;
    do {
      piVar9 = *(int **)((int)&uStack_468 + iVar10 + 4);
      if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar12 = piVar9[2];
        if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = *(int **)((int)&uStack_470 + iVar10 + 4);
      if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar12 = piVar9[2];
        if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = *(int **)((int)&uStack_478 + iVar10 + 4);
      if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar12 = piVar9[2];
        if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar10 = iVar10 + -0x30;
    } while (iVar10 != 0);
    apuStack_48[2] = (undefined4 *)0x130a81;
    apuStack_48[1] = (undefined4 *)0x12eab4;
    apuStack_48[0] = (undefined4 *)0x1429de;
    iVar10 = 0;
    while( true ) {
      uVar11 = *(undefined4 *)((int)apuStack_48 + iVar10);
      uVar7 = unnamed_function_14745(uVar11);
      if (0x7fffffee < uVar7) break;
      if (uVar7 < 0xb) {
        uStack_c8 = CONCAT13((char)uVar7,(undefined3)uStack_c8);
        ppppuVar5 = &pppuStack_d0;
      }
      else {
        ppppuVar5 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_c8 = (uVar7 & 0x7ffffff0) + 0x80000010;
        pppuStack_d0 = ppppuVar5;
        uStack_cc = uVar7;
      }
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,uVar11,ppppuVar5);
      }
      *(undefined1 *)((int)ppppuVar5 + uVar7) = 0;
      auStack_458._4_4_ = uStack_33c;
      auStack_458._0_4_ = uStack_340;
      auStack_458[8] = uStack_338;
      auStack_458._9_7_ = uStack_337;
      puStack_460 = (undefined4 **)0x12fb87;
      uStack_448 = auStack_330._0_8_;
      if (auStack_330._4_4_ != 0) {
        *(int *)(auStack_330._4_4_ + 4) = *(int *)(auStack_330._4_4_ + 4) + 1;
      }
      auStack_440 = auStack_330._8_8_;
      if (piStack_324 != (int *)0x0) {
        *(int *)((int)piStack_324 + 4) = *(int *)((int)piStack_324 + 4) + 1;
      }
      uStack_438 = auStack_320._0_4_;
      piStack_434 = (int *)auStack_320._4_4_;
      if (auStack_320._4_4_ != 0) {
        *(int *)(auStack_320._4_4_ + 4) = *(int *)(auStack_320._4_4_ + 4) + 1;
      }
      uStack_224 = 1;
      puStack_228 = (uint *)&puStack_460;
      uStack_4f0 = CONCAT44(1,puStack_228);
      unnamed_function_5756(&uStack_3a0,&uStack_4f0);
      unnamed_function_12909(param1_00 + 0x12,&pppuStack_d0,&uStack_3a0);
      uVar11 = auStack_380._4_4_;
      if (((int *)auStack_380._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_380._4_4_ + 4), *(int *)(auStack_380._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_380._4_4_ + 8) * 4))(auStack_380._4_4_);
        iVar12 = *(int *)(uVar11 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
        }
      }
      piVar9 = uStack_388._4_4_;
      if ((uStack_388._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_388._4_4_[1], uStack_388._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_388._4_4_ + 8) * 4))(uStack_388._4_4_);
        iVar12 = piVar9[2];
        if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = uStack_390._4_4_;
      if ((uStack_390._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_390._4_4_[1], uStack_390._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_390._4_4_ + 8) * 4))(uStack_390._4_4_);
        iVar12 = piVar9[2];
        if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_434;
      if ((piStack_434 != (int *)0x0) &&
         (iVar12 = piStack_434[1], piStack_434[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(piStack_434);
        iVar12 = piVar9[2];
        if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar11 = auStack_440._4_4_;
      if (((int *)auStack_440._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_440._4_4_ + 4), *(int *)(auStack_440._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_440._4_4_ + 8) * 4))(auStack_440._4_4_);
        iVar12 = *(int *)(uVar11 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
        }
      }
      piVar9 = uStack_448._4_4_;
      if ((uStack_448._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_448._4_4_[1], uStack_448._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_448._4_4_ + 8) * 4))(uStack_448._4_4_);
        iVar12 = piVar9[2];
        if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (uStack_c8 < 0) {
        unnamed_function_14769(pppuStack_d0);
      }
      iVar10 = iVar10 + 4;
      if (iVar10 == 0xc) {
        puStack_460 = (undefined4 *)((uint)puStack_460 & 0xffffff00);
        auStack_458[3] = 0;
        unnamed_function_12587(param1_00,&puStack_460);
        if (auStack_458[3] < '\0') {
          unnamed_function_14769(puStack_460);
        }
        auStack_458[3] = 5;
        puStack_460 = ppuRam001479e8;
        uStack_45c = uRam001479ec;
        uStack_45b = 0;
        pppuStack_d0 = (undefined4 ***)&puStack_460;
        apuStack_48[0] = param1_00 + 7;
        unnamed_function_8710(&uStack_3a0,apuStack_48,pppuStack_d0,&pppuStack_d0);
        iVar10 = (int)uStack_3a0;
        *(undefined4 *)((int)uStack_3a0 + 0x24) = 0;
        iVar12 = *(int *)((int)uStack_3a0 + 0x28);
        *(undefined4 *)((int)uStack_3a0 + 0x28) = 0x1743cc;
        uVar7 = *(uint *)(iVar12 + 4);
        if (uVar7 != 0) {
          (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)((int)uStack_3a0 + 0x1c));
        }
        *(undefined4 **)(iVar10 + 0x1c) = param1_00;
        *(undefined4 *)(iVar10 + 0x28) = 0x1d29a4;
        *(undefined4 *)(iVar10 + 0x24) = 0x3345;
        *(undefined4 *)(iVar10 + 0x34) = 0;
        iVar12 = *(int *)(iVar10 + 0x38);
        *(undefined4 *)(iVar10 + 0x38) = 0x1743cc;
        uVar7 = *(uint *)(iVar12 + 4);
        if (uVar7 != 0) {
          (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar10 + 0x2c));
        }
        *(undefined4 *)(iVar10 + 0x38) = 0x1743cc;
        *(undefined4 *)(iVar10 + 0x34) = 0x1d5;
        if (auStack_458[3] < '\0') {
          unnamed_function_14769(puStack_460);
        }
        auStack_458[3] = 5;
        puStack_460 = ppuRam0014848b;
        uStack_45c = uRam0014848f;
        uStack_45b = 0;
        pppuStack_d0 = (undefined4 ***)&puStack_460;
        apuStack_48[0] = param1_00 + 7;
        unnamed_function_8710(&uStack_3a0,apuStack_48,pppuStack_d0,&pppuStack_d0);
        iVar10 = (int)uStack_3a0;
        *(undefined4 *)((int)uStack_3a0 + 0x24) = 0;
        iVar12 = *(int *)((int)uStack_3a0 + 0x28);
        *(undefined4 *)((int)uStack_3a0 + 0x28) = 0x1743cc;
        uVar7 = *(uint *)(iVar12 + 4);
        if (uVar7 != 0) {
          (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)((int)uStack_3a0 + 0x1c));
        }
        *(undefined4 **)(iVar10 + 0x1c) = param1_00;
        *(undefined4 *)(iVar10 + 0x28) = 0x1d29b4;
        *(undefined4 *)(iVar10 + 0x24) = 0x3346;
        *(undefined4 *)(iVar10 + 0x34) = 0;
        iVar12 = *(int *)(iVar10 + 0x38);
        *(undefined4 *)(iVar10 + 0x38) = 0x1743cc;
        uVar7 = *(uint *)(iVar12 + 4);
        if (uVar7 != 0) {
          (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar10 + 0x2c));
        }
        *(undefined4 *)(iVar10 + 0x38) = 0x1743cc;
        *(undefined4 *)(iVar10 + 0x34) = 0x1d5;
        if (auStack_458[3] < '\0') {
          unnamed_function_14769(puStack_460);
        }
        auStack_458[3] = 5;
        puStack_460 = ppuRam00138286;
        uStack_45c = uRam0013828a;
        uStack_45b = 0;
        pppuStack_d0 = (undefined4 ***)&puStack_460;
        apuStack_48[0] = param1_00 + 4;
        unnamed_function_8679(&uStack_3a0,apuStack_48,pppuStack_d0,&pppuStack_d0);
        iVar10 = (int)uStack_3a0;
        *(undefined4 *)((int)uStack_3a0 + 0x24) = 0;
        iVar12 = *(int *)((int)uStack_3a0 + 0x28);
        *(undefined4 *)((int)uStack_3a0 + 0x28) = 0x1743cc;
        uVar7 = *(uint *)(iVar12 + 4);
        if (uVar7 != 0) {
          (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)((int)uStack_3a0 + 0x1c));
        }
        *(undefined4 *)(iVar10 + 0x28) = 0x1d29c4;
        *(undefined4 *)(iVar10 + 0x24) = 0x3347;
        *(undefined4 **)(iVar10 + 0x1c) = param1_00;
        if (auStack_458[3] < '\0') {
          unnamed_function_14769(puStack_460);
        }
        uVar11 = auStack_320._4_4_;
        if (((int *)auStack_320._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_320._4_4_ + 4), *(int *)(auStack_320._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(auStack_320._4_4_);
          iVar10 = *(int *)(uVar11 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
          }
        }
        piVar9 = piStack_324;
        if ((piStack_324 != (int *)0x0) &&
           (iVar10 = piStack_324[1], piStack_324[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        uVar11 = auStack_330._4_4_;
        if (((int *)auStack_330._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_330._4_4_ + 4), *(int *)(auStack_330._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_330._4_4_ + 8) * 4))(auStack_330._4_4_);
          iVar10 = *(int *)(uVar11 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
          }
        }
        return param1_00;
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12586   WASM index 12586  Address 0x80e6424a */

void unnamed_function_12586(undefined4 param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int aiStack_13c [3];
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  param1_00 = uRam001de168;
  uStack_110 = 0;
  uStack_118 = 0x4024000000000000;
  uStack_120 = 2;
  auStack_128[0] = 0x140d53;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x131a8f;
  uStack_e8 = 0;
  uStack_f0 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar3 = unnamed_function_14745(param1_00);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar3;
      puVar4 = puVar2 + 3;
    }
    else {
      puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      puVar2[4] = uVar3;
      puVar2[3] = puVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param1_00,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar3) = 0;
    auStack_d8 = ZEXT816(0);
    uStack_b8 = 0;
    uStack_c0 = 3;
    uStack_c8 = 0x137288;
    puStack_e0 = puVar2 + 3;
    puStack_dc = puVar2;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    uVar3 = unnamed_function_14745(param2);
    if (uVar3 < 0x7fffffef) {
      if (uVar3 < 0xb) {
        *(char *)((int)puVar2 + 0x17) = (char)uVar3;
        puVar4 = puVar2 + 3;
      }
      else {
        puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
        puVar2[4] = uVar3;
        puVar2[3] = puVar4;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,param2,puVar4);
      }
      *(undefined1 *)((int)puVar4 + uVar3) = 0;
      auStack_a8 = ZEXT816(0);
      uStack_88 = 0;
      uStack_90 = 3;
      uStack_98 = 0x137620;
      puStack_b0 = puVar2 + 3;
      puStack_ac = puVar2;
      puStack_7c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_7c + 0x17) = 9;
      *puStack_7c = 0x174328;
      *(undefined8 *)(puStack_7c + 1) = 0;
      *(undefined1 *)((int)puStack_7c + 0x15) = 0;
      *(undefined8 *)(puStack_7c + 3) = uRam001332a9;
      *(undefined1 *)(puStack_7c + 5) = uRam001332b1;
      auStack_78 = ZEXT816(0);
      uStack_50 = 0;
      uStack_58 = 0x3ff0000000000000;
      uStack_60 = 1;
      uStack_68 = 0x1429de;
      auStack_48 = ZEXT816(0);
      uStack_28 = 0x3ff3333333333333;
      uStack_30 = 2;
      uStack_38 = 0x13fdf9;
      puStack_80 = puStack_7c + 3;
      uStack_4 = 6;
      uStack_10 = 0;
      auStack_20 = ZEXT816(0);
      puStack_8 = auStack_128;
      uStack_130 = CONCAT44(6,puStack_8);
      unnamed_function_5756(param1,&uStack_130);
      iVar1 = 0x120;
      do {
        piVar5 = *(int **)((int)auStack_128 + iVar1 + -4);
        if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = *(int **)((int)aiStack_13c + iVar1 + 8);
        if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = *(int **)((int)aiStack_13c + iVar1);
        if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        iVar1 = iVar1 + -0x30;
      } while (iVar1 != 0);
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12587   WASM index 12587  Address 0x80e646a0 */

void unnamed_function_12587(int param1,undefined8 *param2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int *piVar3;
  double param2_00;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  double param5;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  undefined8 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined2 uStack_97;
  char cStack_95;
  undefined4 uStack_94;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  unnamed_function_12521(&uStack_a0);
  param5 = (double)CONCAT44(uStack_94,CONCAT13(cStack_95,CONCAT21(uStack_97,uStack_98)));
  iVar6 = (int)uStack_a0;
  cStack_95 = '\x06';
  uVar1 = uStack_a0 >> 0x30;
  uStack_a0._0_6_ = CONCAT24(uRam0016db22,iRam0016db1e);
  uStack_a0 = CONCAT26((short)uVar1,(undefined6)uStack_a0) & 0xff00ffffffffffff;
  param2_00 = unnamed_function_12590(&uStack_a0);
  if (cStack_95 < '\0') {
    unnamed_function_14769((int)uStack_a0);
  }
  dVar4 = unnamed_function_12590(param2);
  uStack_98 = 0;
  uStack_a0 = 0x6b6c6154206f5420;
  cStack_95 = '\b';
  dVar5 = unnamed_function_12590(&uStack_a0);
  if (cStack_95 < '\0') {
    unnamed_function_14769((int)uStack_a0);
  }
  *(double *)(param1 + 0x98) = param2_00 + dVar4 + dVar5;
  cStack_1 = '\x03';
  uStack_c._0_3_ = CONCAT12(uRam001429e0,uRam001429de);
  uStack_c = (uint)(uint3)uStack_c;
  uStack_90 = 0;
  uStack_98 = 3;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0x130738);
  piStack_84 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_84 + 0x17) = 6;
  *piStack_84 = 0x174328;
  piStack_84[1] = 0;
  piStack_84[2] = 0;
  *(undefined1 *)((int)piStack_84 + 0x12) = 0;
  piStack_84[3] = iRam0016db1e;
  *(undefined2 *)(piStack_84 + 4) = uRam0016db22;
  _auStack_80 = ZEXT816(0);
  piStack_88 = piStack_84 + 3;
  if (iVar6 == 0) {
    param5 = 13.71;
  }
  unnamed_function_11486(auStack_c8,0.0,0.0,param2_00 + 1.0,param5);
  uStack_48 = uStack_a8;
  uStack_3c = 2;
  uStack_70 = 0x13393e;
  auStack_68 = auStack_c8;
  _auStack_58 = _auStack_b8;
  uStack_a8 = 0;
  puStack_40 = &uStack_a0;
  uStack_e0 = CONCAT44(2,puStack_40);
  _auStack_b8 = ZEXT816(0);
  unnamed_function_5756(&uStack_38,&uStack_e0);
  iVar6 = param1 + 0x48;
  unnamed_function_12909(iVar6,&uStack_c,&uStack_38);
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  cStack_1 = '\x03';
  uStack_c._0_3_ = CONCAT12(uRam0012eab6,uRam0012eab4);
  uStack_c = (uint)(uint3)uStack_c;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0x130738);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_30 = *(int *)(param2 + 1);
    uStack_38 = *param2;
  }
  uStack_90 = 0;
  uStack_98 = 3;
  piStack_84 = (int *)export::_Znwm(0x18);
  *piStack_84 = 0x174328;
  piStack_84[1] = 0;
  piStack_84[2] = 0;
  *(undefined8 *)(piStack_84 + 3) = uStack_38;
  piStack_84[5] = iStack_30;
  _auStack_80 = ZEXT816(0);
  piStack_88 = piStack_84 + 3;
  unnamed_function_11486(auStack_c8,param2_00,0.0,dVar4 + 1.0,param5);
  uStack_48 = uStack_a8;
  uStack_cc = 2;
  uStack_70 = 0x13393e;
  auStack_68 = auStack_c8;
  _auStack_58 = _auStack_b8;
  uStack_a8 = 0;
  puStack_d0 = &uStack_a0;
  uStack_e8 = CONCAT44(2,puStack_d0);
  _auStack_b8 = ZEXT816(0);
  unnamed_function_5756(&uStack_38,&uStack_e8);
  unnamed_function_12909(iVar6,&uStack_c,&uStack_38);
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uStack_8 = 0;
  uStack_c = 0x74736f70;
  cStack_1 = '\x04';
  uStack_90 = 0;
  uStack_98 = 3;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0x130738);
  piStack_84 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_84 + 0x17) = 8;
  *piStack_84 = 0x174328;
  piStack_84[1] = 0;
  piStack_84[2] = 0;
  *(undefined1 *)(piStack_84 + 5) = 0;
  piStack_84[3] = 0x206f5420;
  piStack_84[4] = 0x6b6c6154;
  _auStack_80 = ZEXT816(0);
  piStack_88 = piStack_84 + 3;
  unnamed_function_11486(auStack_c8,param2_00 + dVar4,0.0,dVar5 + 1.0,param5);
  uStack_48 = uStack_a8;
  uStack_d4 = 2;
  uStack_70 = 0x13393e;
  auStack_68 = auStack_c8;
  _auStack_58 = _auStack_b8;
  uStack_a8 = 0;
  puStack_d8 = &uStack_a0;
  uStack_f0 = CONCAT44(2,puStack_d8);
  _auStack_b8 = ZEXT816(0);
  unnamed_function_5756(&uStack_38,&uStack_f0);
  unnamed_function_12909(iVar6,&uStack_c,&uStack_38);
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
  piVar3 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  unnamed_function_12591(param1);
  return;
}



/* F12588   WASM index 12588  Address 0x80e65812 */

void unnamed_function_12588(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x68);
  return;
}



/* F12589   WASM index 12589  Address 0x80e65848 */

void unnamed_function_12589(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  
  param1_00 = *param2;
  *(undefined8 *)(param1_00 + 0x68) = 0;
  if (*(int *)(param1_00 + 0x70) != -1) {
    *(undefined4 *)(param1_00 + 0xb0) = 0xffffffff;
  }
  *(undefined4 *)(param1_00 + 0x70) = 0xffffffff;
  unnamed_function_12596(param1_00,0);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12590   WASM index 12590  Address 0x80e658b0 */

/* WARNING: Removing unreachable block (ram,0x80e65a45) */
/* WARNING: Removing unreachable block (ram,0x80e65be7) */

double unnamed_function_12590(undefined4 param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 **ppuVar8;
  uint uVar9;
  char cVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined4 ***pppuVar13;
  double dVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  undefined8 *puVar21;
  int iVar22;
  uint uVar23;
  undefined8 uVar24;
  uint uVar25;
  undefined4 **ppuStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 **ppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  
  uVar25 = 0;
  uVar23 = 0;
  if (cRam001f46fc == '\0') {
    unnamed_function_14685(0x3348);
    cRam001f46fc = '\x01';
  }
  uVar16 = (uint)uRam001f46f8._3_1_;
  uVar9 = uRam001f46f4;
  if (-1 < (int)uVar16) {
    uVar9 = uVar16;
  }
  cVar10 = uRam001f46f8._3_1_;
  if (uVar9 == 0) {
    unnamed_function_12521(&ppuStack_18);
    ppuVar8 = ppuStack_18;
    if ((undefined4 ***)ppuStack_18 == (undefined4 ***)0x0) {
      uStack_20 = 0;
      uStack_28 = 0;
      iVar22 = -1;
      uVar9 = 0;
      uVar16 = uStack_20;
      bVar15 = 0;
    }
    else {
      uVar25 = unnamed_function_14745(ppuStack_18);
      if (0x7fffffee < uVar25) goto code_r0x80e65e51;
      if (uVar25 < 0xb) {
        uStack_3c = CONCAT13((char)uVar25,(undefined3)uStack_3c);
        pppuVar13 = &ppuStack_44;
      }
      else {
        pppuVar13 = (undefined4 ***)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
        uStack_3c = (uVar25 & 0x7ffffff0) + 0x80000010;
        ppuStack_44 = pppuVar13;
        uStack_40 = uVar25;
      }
      if (uVar25 != 0) {
        memory_copy(0,0,uVar25,ppuVar8,pppuVar13);
      }
      *(undefined1 *)((int)pppuVar13 + uVar25) = 0;
      puVar11 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&ppuStack_44,0,0x16d6ce,1);
      uVar24 = *puVar11;
      *puVar11 = 0;
      uVar25 = *(uint *)(puVar11 + 1);
      *(undefined4 *)(puVar11 + 1) = 0;
      uVar23 = (uVar25 & 0x7fffffff) - 1;
      uStack_30._3_1_ = (char)(uVar25 >> 0x18);
      iVar22 = (int)uStack_30._3_1_;
      bVar1 = -1 < iVar22;
      if (bVar1) {
        uVar23 = 10;
      }
      uStack_38._4_4_ = (int)((ulonglong)uVar24 >> 0x20);
      iVar17 = uStack_38._4_4_;
      if (bVar1) {
        iVar17 = iVar22;
      }
      uStack_38 = uVar24;
      uStack_30 = uVar25;
      if (uVar23 - iVar17 < 3) {
        uVar25 = iVar17 + 3;
        if (0x7fffffee < uVar25) goto code_r0x80e65e51;
        uVar16 = uVar25;
        if (uVar25 <= uVar23 << 1) {
          uVar16 = uVar23 << 1;
        }
        uVar9 = 0x7ffffff0;
        if (uVar23 < 0x3fffffe8) {
          uVar9 = (uVar16 & 0x7ffffff0) + 0x10;
        }
        iVar12 = export::_Znwm(uVar9);
        if (iVar17 != 0) {
          puVar11 = (undefined8 *)uStack_38;
          if (-1 < iVar22) {
            puVar11 = &uStack_38;
          }
          memory_copy(0,0,iVar17,puVar11,iVar12);
        }
        *(undefined1 *)((undefined2 *)(iVar17 + iVar12) + 1) = uRam0016e554;
        *(undefined2 *)(iVar17 + iVar12) = uRam0016e552;
        *(undefined1 *)(uVar25 + iVar12) = 0;
        if (iVar22 < 0) {
          unnamed_function_14769((undefined8 *)uStack_38);
        }
        uStack_38 = CONCAT44(uVar25,iVar12);
        uStack_30 = uVar9 | 0x80000000;
      }
      else {
        uStack_38._0_4_ = (undefined8 *)uVar24;
        puVar11 = (undefined8 *)uStack_38;
        if (bVar1) {
          puVar11 = &uStack_38;
        }
        *(undefined1 *)((undefined2 *)((int)puVar11 + iVar17) + 1) = uRam0016e554;
        *(undefined2 *)((int)puVar11 + iVar17) = uRam0016e552;
        iVar17 = iVar17 + 3;
        if ((int)uStack_30 < 0) {
          uStack_38 = CONCAT44(iVar17,(undefined8 *)uStack_38);
        }
        else {
          uStack_30 = CONCAT13((char)iVar17,(undefined3)uStack_30) & 0x7fffffff;
        }
        *(undefined1 *)(iVar17 + (int)puVar11) = 0;
      }
      uStack_28 = uStack_38;
      uVar24 = uStack_28;
      uStack_20 = uStack_30;
      uVar16 = uStack_20;
      uVar23 = uStack_30 >> 0x1f;
      uVar25 = uStack_30 & 0x7fffffff;
      iVar22 = uVar25 - 1;
      uStack_28._4_4_ = (uint)((ulonglong)uStack_38 >> 0x20);
      uStack_20._3_1_ = (byte)(uStack_30 >> 0x18);
      uVar9 = uStack_28._4_4_;
      uStack_28 = uVar24;
      bVar15 = uStack_20._3_1_;
    }
    uStack_20 = uVar16;
    bVar1 = -1 < (char)bVar15;
    if (bVar1) {
      iVar22 = 10;
    }
    if (bVar1) {
      uVar9 = (uint)bVar15;
    }
    if (iVar22 - uVar9 < 0x38) {
      uVar18 = uVar9 + 0x38;
      if (0x7fffffee < uVar18) goto code_r0x80e65e51;
      uVar25 = uVar25 - 1;
      if (uVar23 == 0) {
        uVar25 = 10;
      }
      uVar16 = uVar18;
      if (uVar18 <= uVar25 << 1) {
        uVar16 = uVar25 << 1;
      }
      uVar20 = 0x7ffffff0;
      if (uVar25 < 0x3fffffe8) {
        uVar20 = (uVar16 & 0x7ffffff0) + 0x10;
      }
      iVar22 = export::_Znwm(uVar20);
      if (uVar9 != 0) {
        puVar11 = (undefined8 *)uStack_28;
        if (uVar23 == 0) {
          puVar11 = &uStack_28;
        }
        memory_copy(0,0,uVar9,puVar11,iVar22);
      }
      pauVar19 = (undefined1 (*) [16])(iVar22 + uVar9);
      *(undefined8 *)pauVar19[3] = uRam00140598;
      auVar6._8_8_ = uRam00140590;
      auVar6._0_8_ = uRam00140588;
      pauVar19[2] = auVar6;
      auVar4._8_8_ = uRam00140580;
      auVar4._0_8_ = uRam00140578;
      pauVar19[1] = auVar4;
      auVar2._8_8_ = uRam00140570;
      auVar2._0_8_ = uRam00140568;
      *pauVar19 = auVar2;
      *(undefined1 *)(uVar18 + iVar22) = 0;
      if (uVar23 != 0) {
        unnamed_function_14769((undefined8 *)uStack_28);
      }
      uVar20 = uVar20 | 0x80000000;
    }
    else {
      puVar11 = (undefined8 *)uStack_28;
      if (bVar1) {
        puVar11 = &uStack_28;
      }
      puVar21 = (undefined8 *)((int)puVar11 + uVar9);
      auVar3._8_8_ = uRam00140578;
      auVar3._0_8_ = uRam00140570;
      *(undefined1 (*) [16])(puVar21 + 1) = auVar3;
      auVar5._8_8_ = uRam00140588;
      auVar5._0_8_ = uRam00140580;
      *(undefined1 (*) [16])(puVar21 + 3) = auVar5;
      auVar7._8_8_ = uRam00140598;
      auVar7._0_8_ = uRam00140590;
      *(undefined1 (*) [16])(puVar21 + 5) = auVar7;
      *puVar21 = uRam00140568;
      iVar22 = uVar9 + 0x38;
      if (uVar23 == 0) {
        uStack_20 = CONCAT13((char)iVar22,(undefined3)uStack_20) & 0x7fffffff;
      }
      else {
        uStack_28 = CONCAT44(iVar22,(undefined8 *)uStack_28);
      }
      *(undefined1 *)(iVar22 + (int)puVar11) = 0;
      uVar18 = uStack_28._4_4_;
      iVar22 = (int)(undefined8 *)uStack_28;
      uVar20 = uStack_20;
    }
    if ((int)uRam001f46f8 < 0) {
      unnamed_function_14769(iRam001f46f0);
    }
    uVar16 = uVar20 >> 0x18;
    iRam001f46f0 = iVar22;
    uRam001f46f4 = uVar18;
    uRam001f46f8 = uVar20;
    if (((undefined4 ***)ppuVar8 != (undefined4 ***)0x0) && (uStack_3c < 0)) {
      unnamed_function_14769(ppuStack_44);
      uVar16 = uRam001f46f8 >> 0x18;
    }
    cVar10 = (char)uVar16;
  }
  iVar22 = iRam001f46f0;
  uVar25 = uRam001f46f4;
  if (-1 < cVar10) {
    uVar25 = uVar16;
  }
  uVar23 = uVar25 + 5;
  if (uVar23 < 0x7fffffef) {
    if (uVar23 < 0xb) {
      uStack_10 = CONCAT13((char)uVar23,(undefined3)uStack_10);
      pppuVar13 = &ppuStack_18;
    }
    else {
      pppuVar13 = (undefined4 ***)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
      uStack_10 = (uVar23 & 0x7ffffff0) + 0x80000010;
      ppuStack_18 = pppuVar13;
      uStack_14 = uVar23;
    }
    *(undefined1 *)(pppuVar13 + 1) = uRam0016da21;
    *pppuVar13 = ppuRam0016da1d;
    if (uVar25 != 0) {
      iVar17 = 0x1f46f0;
      if (cVar10 < '\0') {
        iVar17 = iVar22;
      }
      memory_copy(0,0,uVar25,iVar17,(int)pppuVar13 + 5);
    }
    *(undefined1 *)((int)pppuVar13 + 5 + uVar25) = 0;
    dVar14 = unnamed_function_11210(&ppuStack_18,param1);
    if (uStack_10 < 0) {
      unnamed_function_14769(ppuStack_18);
    }
    return dVar14;
  }
code_r0x80e65e51:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12591   WASM index 12591  Address 0x80e65e58 */

void unnamed_function_12591(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  double param3;
  double dVar3;
  double param4;
  int iVar4;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  int aiStack_70 [2];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  uStack_8 = 0;
  uStack_c = 0x656e696c;
  cStack_1 = '\x04';
  param3 = *(double *)(param1 + 0x90);
  dVar3 = *(double *)(param1 + 0x88);
  param4 = *(double *)(param1 + 0x98);
  unnamed_function_12521(aiStack_70);
  if (aiStack_70[0] == 0) {
    auStack_68._0_8_ = 13.71;
  }
  unnamed_function_11486(auStack_98,dVar3 + param4 * -0.5,param3,param4,(double)auStack_68._0_8_);
  uStack_48 = uStack_78;
  uStack_3c = 1;
  aiStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  uStack_a0 = CONCAT44(1,aiStack_70);
  _auStack_88 = ZEXT816(0);
  piStack_40 = aiStack_70;
  unnamed_function_5756(auStack_38,&uStack_a0);
  unnamed_function_12909(param1 + 0x48,&uStack_c,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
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
  piVar2 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F12592   WASM index 12592  Address 0x80e66287 */

undefined4 * unnamed_function_12592(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2988;
  if (*(char *)((int)param1 + 0x7f) < '\0') {
    unnamed_function_14769(param1[0x1d]);
  }
  unnamed_function_12905(param1 + 0x12);
  unnamed_function_12899(param1 + 10);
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



/* F12593   WASM index 12593  Address 0x80e6632e */

void unnamed_function_12593(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2988;
  if (*(char *)((int)param1 + 0x7f) < '\0') {
    unnamed_function_14769(param1[0x1d]);
  }
  unnamed_function_12905(param1 + 0x12);
  unnamed_function_12899(param1 + 10);
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F12594   WASM index 12594  Address 0x80e663d8 */

void unnamed_function_12594(int param1,double param2)

{
  ulonglong uVar1;
  double dVar2;
  int *piVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  byte bVar7;
  char cVar8;
  undefined8 in_i3q;
  undefined4 uVar9;
  int iVar10;
  int param1_00;
  int iVar11;
  undefined8 *puVar12;
  ulonglong *param1_01;
  double dVar13;
  undefined1 auVar14 [16];
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  uint uVar19;
  double dVar20;
  char cVar21;
  undefined8 uStack_1d8;
  undefined4 auStack_1d0 [2];
  undefined1 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [20];
  int *piStack_184;
  int *piStack_17c;
  int *piStack_174;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  char cStack_161;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined1 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined8 *puStack_f8;
  undefined4 uStack_f4;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  char cStack_b5;
  int *piStack_ac;
  int *piStack_a4;
  int *piStack_9c;
  undefined4 uStack_94;
  undefined1 uStack_90;
  char cStack_89;
  undefined1 auStack_88 [11];
  byte bStack_7d;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [5];
  char cStack_3b;
  undefined2 uStack_3a;
  undefined8 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  char cStack_20;
  ulonglong uStack_18;
  undefined1 auStack_10 [16];
  
  uVar9 = (undefined4)((ulonglong)in_i3q >> 0x20);
  dVar20 = dRam001de1a8;
  if (dRam001de1a8 == 0.0) {
    dVar20 = 1.0;
  }
  if (dVar20 != *(double *)(param1 + 0xa8)) {
    *(double *)(param1 + 0xa8) = dVar20;
    uStack_90 = 0;
    uStack_94 = 0x746f6f72;
    cStack_89 = '\x04';
    auStack_78._8_8_ = 0;
    auStack_78._0_8_ = 1.0 / dVar20;
    auStack_88[8] = 2;
    auStack_88._0_4_ = 0x144a02;
    _auStack_68 = ZEXT816(0);
    uStack_148 = CONCAT71(uStack_148._1_7_,2);
    auStack_140 = ZEXT816(0);
    _auStack_130 = ZEXT816(0);
    uStack_120 = 2;
    auStack_118 = ZEXT816(0);
    _auStack_108 = ZEXT816(0);
    uStack_f4 = 2;
    puStack_f8 = &uStack_148;
    uStack_150 = CONCAT44(2,puStack_f8);
    unnamed_function_5755(&dStack_f0,&uStack_150);
    uStack_30 = uStack_d0;
    uStack_c4 = 2;
    uStack_58 = CONCAT44(uStack_58._4_4_,0x13a330);
    auStack_50._8_8_ = uStack_e8;
    auStack_50._0_8_ = dStack_f0;
    _auStack_40 = _auStack_e0;
    uStack_d0 = 0;
    puStack_c8 = auStack_88;
    uStack_158 = CONCAT44(2,puStack_c8);
    _auStack_e0 = ZEXT816(0);
    unnamed_function_5756(&uStack_c0,&uStack_158);
    unnamed_function_12909(param1 + 0x48,&uStack_94,&uStack_c0);
    if ((piStack_9c != (int *)0x0) &&
       (iVar10 = piStack_9c[1], piStack_9c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar10 = piStack_9c[2];
      if ((iVar10 == 0) || (piStack_9c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
      }
    }
    if ((piStack_a4 != (int *)0x0) &&
       (iVar10 = piStack_a4[1], piStack_a4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar10 = piStack_a4[2];
      if ((iVar10 == 0) || (piStack_a4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
      }
    }
    if ((piStack_ac != (int *)0x0) &&
       (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar10 = piStack_ac[2];
      if ((iVar10 == 0) || (piStack_ac[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
      }
    }
    piVar3 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = stack0xffffffc4;
    if ((stack0xffffffc4 != (int *)0x0) &&
       (iVar10 = stack0xffffffc4[1], stack0xffffffc4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*stack0xffffffc4 + 8) * 4))(stack0xffffffc4);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar4 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    uVar4 = auStack_78._12_4_;
    if (((int *)auStack_78._12_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_78._12_4_ + 4), *(int *)(auStack_78._12_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(auStack_78._12_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar3 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar10 = piStack_d4[1], piStack_d4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar4 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar3 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar10 = piStack_fc[1], piStack_fc[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar4 = auStack_108._4_4_;
    if (((int *)auStack_108._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    uVar4 = auStack_118._12_4_;
    if (((int *)auStack_118._12_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_118._12_4_ + 4), *(int *)(auStack_118._12_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._12_4_ + 8) * 4))(auStack_118._12_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar3 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar10 = piStack_124[1], piStack_124[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar4 = auStack_130._4_4_;
    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(auStack_130._4_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    uVar4 = auStack_140._12_4_;
    if (((int *)auStack_140._12_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_140._12_4_ + 4), *(int *)(auStack_140._12_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._12_4_ + 8) * 4))(auStack_140._12_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    if (cStack_89 < '\0') {
      unnamed_function_14769(uStack_94);
    }
  }
  dVar2 = dRam001de190;
  dVar20 = dRam001de188;
  dVar13 = 0.1;
  if (param2 <= 0.1) {
    dVar13 = param2;
  }
  dVar6 = 0.0;
  dVar5 = 0.0;
  iVar10 = unnamed_function_7279();
  if ((*(char *)(*(int *)(iVar10 + 0xc) + 8) == '\0') &&
     (param1_00 = (**(code **)((ulonglong)*(uint *)(iVar10 + 8) * 4))(iVar10), dVar6 = dVar5,
     param1_00 != 0)) {
    _auStack_68 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    _auStack_88 = ZEXT816(0);
    uStack_58 = 0x3ff0000000000000;
    auStack_50 = ZEXT816(0);
    uStack_18 = 0;
    cStack_20 = '\0';
    uStack_28 = 0;
    uStack_30 = uStack_30 & 0xffffffffffffff00;
    uStack_3a = (short)(((ulonglong)auStack_40[7] << 0x38) >> 0x30);
    _auStack_40 = 0x100000000;
    uStack_38 = 0;
    auStack_10 = ZEXT816(0);
    (**(code **)((ulonglong)*(uint *)(iVar10 + 0x78) * 4))(&uStack_148,iVar10 + 0x70);
    auVar14._5_3_ = 0;
    auVar14._0_5_ = CONCAT14((char)(uStack_148 >> 8),(undefined8 *)uStack_148) & 0xff000000ff;
    auVar14[8] = (char)(uStack_148 >> 0x10);
    auVar14._9_3_ = 0;
    auVar14[0xc] = (char)(uStack_148 >> 0x18);
    auVar14._13_3_ = 0;
    auVar14 = i32x4_shl(0x1f,auVar14 ^ ZEXT816(0xffffffff));
    auVar14 = i32x4_shr_s(0x1f,auVar14);
    if ((auVar14 == (undefined1  [16])0x0) &&
       (((uStack_148._4_1_ == '\x01' && ((uStack_148 & 0x10000000000) == 0)) &&
        (-1 < (int)auStack_140._0_4_)))) {
      iVar11 = (**(code **)((ulonglong)*(uint *)(iVar10 + 0x18) * 4))
                         (iVar10 + 0x10,auStack_140._0_4_,dVar2,CONCAT44(uVar9,auStack_88));
      if ((((iVar11 != 0) && ((auStack_40[4] & 1) != 0)) && (cStack_3b != '\x01')) &&
         (-1 < (int)auStack_140._0_4_)) {
        dVar5 = (double)auStack_50._8_8_;
        if ((double)auStack_50._8_8_ <= 0.2) {
          dVar5 = 1.6;
        }
        if (*(int *)(param1 + 0xb0) != auStack_140._0_4_) {
          *(undefined1 *)(param1 + 0xc0) = 0;
          *(undefined8 *)(param1 + 0xb8) = 0;
          *(undefined4 *)(param1 + 0xb0) = auStack_140._0_4_;
        }
        *(undefined4 *)(param1 + 0xb4) = auStack_140._0_4_;
        iVar10 = (**(code **)((ulonglong)*(uint *)(iVar10 + 0x68) * 4))
                           (iVar10 + 0x60,auStack_88,dVar5 * 0.9,param1 + 0xb8,dVar13);
        if (iVar10 == 0) {
          if (cStack_20 == '\x01') {
            uStack_148 = uStack_18;
            auStack_140._8_8_ = auStack_10._8_8_;
            auStack_140._0_8_ = (double)auStack_10._0_8_ + -0.28;
          }
          else {
            uStack_148 = auStack_88._0_8_;
            auStack_140._8_8_ = auStack_78._0_8_;
            auStack_140._0_8_ = dVar5 * 0.9 + stack0xffffff80;
          }
          iVar10 = unnamed_function_7281(param1_00,&uStack_148);
          if (iVar10 != 0) {
            uStack_c0 = 0.0;
            dStack_f0 = 0.0;
            unnamed_function_7282(param1_00,&uStack_148,dVar20,dVar2,&uStack_c0,&dStack_f0);
            dVar2 = uStack_c0;
            dVar20 = dStack_f0;
            uVar1 = uStack_148;
            *(undefined4 *)(param1 + 0x70) = *(undefined4 *)(param1 + 0xb4);
            auStack_140[3] = 6;
            uStack_148._7_1_ = SUB81(uVar1,7);
            uStack_148._0_7_ = (uint7)CONCAT24(uRam0013ccdd,uRam0013ccd9);
            unnamed_function_11897(auStack_88,&uStack_148,0);
            if ((char)auStack_140[3] < '\0') {
              unnamed_function_14769((undefined8 *)uStack_148);
            }
            uVar15 = (uint)(char)bStack_7d;
            uVar16 = auStack_88._4_4_;
            if (-1 < (int)uVar15) {
              uVar16 = uVar15;
            }
            if (uVar16 == 0) {
              cStack_b5 = '\x06';
              uVar1 = (ulonglong)uStack_c0 >> 0x30;
              uStack_c0._0_6_ = CONCAT24(uRam0013ccdd,uRam0013ccd9);
              uStack_c0 = (double)(CONCAT26((short)uVar1,(undefined6)uStack_c0) & 0xff00ffffffffffff
                                  );
              unnamed_function_11897(&uStack_148,&uStack_c0,1);
              if ((char)bStack_7d < '\0') {
                unnamed_function_14769(auStack_88._0_4_);
              }
              stack0xffffff80 = auStack_140._0_4_;
              auStack_88._0_8_ = uStack_148;
              auStack_140[3] = 0;
              uStack_148 = uStack_148 & 0xffffffffffffff00;
              if (cStack_b5 < '\0') {
                unnamed_function_14769((undefined4)uStack_c0);
              }
              uVar15 = (uint)bStack_7d;
            }
            uVar16 = auStack_88._4_4_;
            if (-1 < (char)uVar15) {
              uVar16 = uVar15;
            }
            if (uVar16 == 0) {
              auStack_140[3] = 5;
              uVar1 = uStack_148 >> 0x28;
              uStack_148._0_5_ = CONCAT14(uRam0013cc03,uRam0013cbff);
              uStack_148 = CONCAT35((int3)uVar1,(undefined5)uStack_148) & 0xffff00ffffffffff;
            }
            else {
              unnamed_function_11895(&uStack_148,auStack_88);
            }
            bVar7 = auStack_140[3];
            if (*(char *)(param1 + 0x80) == '\0') {
              cVar8 = *(char *)(param1 + 0x7f);
              uVar16 = (uint)auStack_140[3];
code_r0x80e670e9:
              *(undefined1 *)(param1 + 0x80) = 1;
              param1_01 = (ulonglong *)(param1 + 0x74);
              cVar21 = (char)uVar16;
              if (cVar8 < '\0') {
                puVar12 = (undefined8 *)uStack_148;
                if (-1 < cVar21) {
                  puVar12 = &uStack_148;
                }
                uVar15 = uStack_148._4_4_;
                if (-1 < cVar21) {
                  uVar15 = uVar16 & 0xff;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (param1_01,puVar12,uVar15);
              }
              else if (cVar21 < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (param1_01,(undefined8 *)uStack_148,uStack_148._4_4_);
              }
              else {
                *(undefined4 *)(param1 + 0x7c) = auStack_140._0_4_;
                *param1_01 = uStack_148;
              }
              unnamed_function_12587(param1,&uStack_148);
              bVar7 = auStack_140[3];
            }
            else {
              uVar16 = (uint)(char)auStack_140[3];
              uVar15 = uStack_148._4_4_;
              if (-1 < (int)uVar16) {
                uVar15 = uVar16;
              }
              cVar8 = *(char *)(param1 + 0x7f);
              uVar19 = (uint)cVar8;
              uVar17 = *(uint *)(param1 + 0x78);
              if (-1 < (int)uVar19) {
                uVar17 = uVar19;
              }
              if (uVar15 != uVar17) goto code_r0x80e670e9;
              puVar12 = (undefined8 *)uStack_148;
              if (-1 < (int)uVar16) {
                puVar12 = &uStack_148;
              }
              iVar10 = *(int *)(param1 + 0x74);
              if (-1 < (int)uVar19) {
                iVar10 = param1 + 0x74;
              }
              iVar10 = unnamed_function_14743(puVar12,iVar10,uVar15);
              if (iVar10 != 0) goto code_r0x80e670e9;
            }
            if ((char)bVar7 < '\0') {
              unnamed_function_14769((undefined8 *)uStack_148);
            }
            if ((char)bStack_7d < '\0') {
              unnamed_function_14769(auStack_88._0_4_);
            }
            auVar18._0_8_ = dVar2 + 0.5;
            auVar18._8_8_ = dVar20 + 0.5;
            auVar14 = f64x2_floor(auVar18);
            *(undefined1 (*) [16])(param1 + 0x88) = auVar14;
            unnamed_function_12591(param1);
            dVar6 = 1.0;
            goto code_r0x80e671d3;
          }
        }
        *(undefined4 *)(param1 + 0x70) = *(undefined4 *)(param1 + 0xb4);
        goto code_r0x80e671d3;
      }
    }
    *(undefined4 *)(param1 + 0xb4) = *(undefined4 *)(param1 + 0xb0);
    *(undefined4 *)(param1 + 0x70) = *(undefined4 *)(param1 + 0xb0);
  }
code_r0x80e671d3:
  dVar20 = *(double *)(param1 + 0x68);
  if (dVar20 < dVar6) {
    dVar20 = dVar13 / 0.15 + dVar20;
    if (dVar6 <= dVar20) {
      dVar20 = dVar6;
    }
  }
  else {
    if (dVar20 <= dVar6) goto code_r0x80e6722f;
    dVar20 = dVar20 - dVar13 / 0.15;
    if (dVar20 <= dVar6) {
      dVar20 = dVar6;
    }
  }
  *(double *)(param1 + 0x68) = dVar20;
code_r0x80e6722f:
  if (dVar20 <= 0.0) {
    if (*(char *)(param1 + 0xa0) == '\x01') {
      unnamed_function_12596(param1,0);
    }
    if (*(int *)(param1 + 0x70) != -1) {
      *(undefined4 *)(param1 + 0xb0) = 0xffffffff;
    }
    *(undefined4 *)(param1 + 0x70) = 0xffffffff;
  }
  else {
    unnamed_function_12596(param1,1);
    uStack_168 = 0;
    uStack_16c = 0x656e696c;
    cStack_161 = '\x04';
    uStack_19c = 1;
    auStack_1d0[0] = 0x12e523;
    uStack_1b8 = 0;
    uStack_1c8 = 2;
    _auStack_1b0 = ZEXT816(0);
    puStack_1a0 = auStack_1d0;
    uStack_1c0 = *(undefined8 *)(param1 + 0x68);
    uStack_1d8 = CONCAT44(1,puStack_1a0);
    unnamed_function_5756(auStack_198,&uStack_1d8);
    unnamed_function_12909(param1 + 0x48,&uStack_16c,auStack_198);
    if ((piStack_174 != (int *)0x0) &&
       (iVar10 = piStack_174[1], piStack_174[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
      iVar10 = piStack_174[2];
      if ((iVar10 == 0) || (piStack_174[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 0x10) * 4))(piStack_174);
      }
    }
    if ((piStack_17c != (int *)0x0) &&
       (iVar10 = piStack_17c[1], piStack_17c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
      iVar10 = piStack_17c[2];
      if ((iVar10 == 0) || (piStack_17c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(piStack_17c);
      }
    }
    if ((piStack_184 != (int *)0x0) &&
       (iVar10 = piStack_184[1], piStack_184[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
      iVar10 = piStack_184[2];
      if ((iVar10 == 0) || (piStack_184[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 0x10) * 4))(piStack_184);
      }
    }
    piVar3 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar10 = piStack_1a4[1], piStack_1a4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar9 = auStack_1b0._4_4_;
    if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
      iVar10 = *(int *)(uVar9 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
    piVar3 = uStack_1b8._4_4_;
    if ((uStack_1b8._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (cStack_161 < '\0') {
      unnamed_function_14769(uStack_16c);
    }
  }
  return;
}



/* F12595   WASM index 12595  Address 0x80e67530 */

void unnamed_function_12595(int param1)

{
  *(undefined8 *)(param1 + 0x68) = 0;
  if (*(int *)(param1 + 0x70) != -1) {
    *(undefined4 *)(param1 + 0xb0) = 0xffffffff;
  }
  *(undefined4 *)(param1 + 0x70) = 0xffffffff;
  unnamed_function_12596(param1,0);
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  return;
}



/* F12596   WASM index 12596  Address 0x80e6756d */

void unnamed_function_12596(int param1,uint param2)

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
  undefined1 uStack_8;
  char cStack_1;
  
  *(char *)(param1 + 0xa0) = (char)param2;
  uStack_3c = 1;
  uStack_8 = 0;
  uStack_c = 0x656e696c;
  cStack_1 = '\x04';
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  uStack_58 = 0;
  dStack_60 = (double)param2;
  uStack_68 = 1;
  auStack_70[0] = 0x14467c;
  _auStack_50 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_78);
  unnamed_function_12909(param1 + 0x48,&uStack_c,auStack_38);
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
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piStack_24[2];
    if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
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
  return;
}



/* F12597   WASM index 12597  Address 0x80e67830 */

void unnamed_function_12597(undefined4 param1)

{
  if (iRam001f46f8 < 0) {
    unnamed_function_14769(uRam001f46f0);
  }
  return;
}



/* F12598   WASM index 12598  Address 0x80e67856 */

undefined4 * unnamed_function_12598(undefined4 param1)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 ****ppppuVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *apuStack_128 [5];
  int *piStack_114;
  int *piStack_10c;
  int *piStack_104;
  undefined4 uStack_100;
  undefined1 uStack_fc;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  char cStack_a9;
  undefined4 ***pppuStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char cStack_91;
  undefined1 auStack_90 [4];
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  undefined1 uStack_88;
  char cStack_85;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  int aiStack_28 [5];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  puVar4 = (undefined4 *)export::_Znwm(0xb0);
  *(undefined2 *)(puVar4 + 3) = uRam0013528b;
  *(undefined8 *)(puVar4 + 1) = uRam00135283;
  *(undefined8 *)(puVar4 + 5) = 0;
  *(undefined2 *)((int)puVar4 + 0xe) = 0xa00;
  puVar4[4] = puVar4 + 5;
  puVar4[7] = puVar4 + 8;
  *(undefined1 (*) [16])(puVar4 + 8) = ZEXT816(0);
  *puVar4 = 0x1d29ec;
  *(undefined1 (*) [16])(puVar4 + 0xc) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x10) = 0;
  *(undefined1 (*) [16])(puVar4 + 0x11) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x15) = 0;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar5 + 4) = 0;
  *puVar5 = 0x1c94a0;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar4[0x17] = puVar5;
  *(undefined1 (*) [16])(puVar4 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar4 + 0x23) = 0;
  puVar4[0x21] = 0;
  *(undefined1 (*) [16])(puVar4 + 0x1d) = ZEXT816(0);
  puVar4[0x1c] = puVar4 + 0x1d;
  *(undefined8 *)(puVar4 + 0x28) = 0;
  puVar4[0x26] = 0;
  *(undefined2 *)(puVar4 + 0x25) = 0;
  puVar4[0x22] = puVar4 + 0x23;
  puVar5[3] = puVar5 + 4;
  puVar4[0x16] = puVar5 + 3;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar4[0x2b] = puVar5;
  puVar4[0x2a] = puVar5 + 3;
  uStack_f8 = CONCAT13(5,(undefined3)uStack_f8);
  uStack_100 = uRam0014594d;
  uStack_fc = uRam00145951;
  uStack_fb = 0;
  uStack_78 = 0;
  uStack_80 = 0x3ff0000000000000;
  uStack_88 = 1;
  _auStack_90 = CONCAT44(_uStack_8c,0x12ff55);
  _auStack_70 = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 0x3ff0000000000000;
  uStack_58 = 1;
  uStack_60 = 0x13ab46;
  _auStack_40 = ZEXT816(0);
  uStack_2c = 2;
  puStack_30 = auStack_90;
  uStack_138 = CONCAT44(2,puStack_30);
  unnamed_function_5756(aiStack_28,&uStack_138);
  unnamed_function_12898(puVar4 + 10,&uStack_100,aiStack_28,0);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar8 = piStack_64[1], piStack_64[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (uStack_f8 < 0) {
    unnamed_function_14769(uStack_100);
  }
  cStack_91 = '\x03';
  uStack_9c = (uint)CONCAT12(uRam00147e15,uRam00147e13);
  iVar9 = (int)*(char *)((int)puVar4 + 0x3f);
  iVar8 = puVar4[0xe];
  if (-1 < iVar9) {
    iVar8 = iVar9;
  }
  uVar7 = iVar8 + 4;
  if (uVar7 < 0x7fffffef) {
    puVar5 = (undefined4 *)puVar4[0xd];
    if (uVar7 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar7,(undefined3)uStack_a0);
      ppppuVar6 = &pppuStack_a8;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar7 & 0x7ffffff0) + 0x80000010;
      pppuStack_a8 = ppppuVar6;
      uStack_a4 = uVar7;
    }
    *ppppuVar6 = (undefined4 ***)0x3a647568;
    if (iVar8 != 0) {
      if (-1 < iVar9) {
        puVar5 = puVar4 + 0xd;
      }
      memory_copy(0,0,iVar8,puVar5,ppppuVar6 + 1);
    }
    *(undefined1 *)((int)(ppppuVar6 + 1) + iVar8) = 0;
    uStack_b0 = 0;
    uStack_b4 = 0x746f6f72;
    cStack_a9 = '\x04';
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    puStack_e8 = (undefined4 *)0x0;
    puStack_e4 = (undefined4 *)0x0;
    uStack_e0 = 0;
    uStack_100 = CONCAT31(uStack_100._1_3_,4);
    auStack_c8 = ZEXT816(0);
    auStack_d8 = ZEXT816(0);
    puStack_e4 = (undefined4 *)export::_Znwm(0x18);
    puStack_e4[5] = 0;
    *puStack_e4 = 0x1743b8;
    *(undefined1 (*) [16])(puStack_e4 + 1) = ZEXT816(0);
    uStack_12c = 1;
    puStack_e8 = puStack_e4 + 3;
    puStack_130 = auStack_90;
    uStack_140 = CONCAT44(1,puStack_130);
    uStack_78 = 0;
    uStack_80 = 0x3ff0000000000000;
    uStack_88 = 1;
    _auStack_90 = CONCAT44(_uStack_8c,0x13d899);
    _auStack_70 = ZEXT816(0);
    unnamed_function_5756(apuStack_128,&uStack_140);
    uStack_148 = uStack_e0;
    auStack_158._8_4_ = puStack_e8;
    auStack_158._0_8_ = uStack_f0;
    auStack_158._12_4_ = puStack_e4;
    auStack_168[4] = uStack_fc;
    auStack_168._0_4_ = uStack_100;
    auStack_168[5] = uStack_fb;
    auStack_168._6_2_ = uStack_fa;
    auStack_168._8_4_ = uStack_f8;
    auStack_168._12_4_ = uStack_f4;
    unnamed_function_11735(aiStack_28,&uStack_b4,auStack_d8,auStack_168,apuStack_128);
    unnamed_function_12903(puVar4 + 0x12,&uStack_9c,&pppuStack_a8,aiStack_28,0,0);
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar8 = piStack_4[2];
      if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar8 = piStack_c[2];
      if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar8 = piStack_14[2];
      if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_104 != (int *)0x0) &&
       (iVar8 = piStack_104[1], piStack_104[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar8 = piStack_104[2];
      if ((iVar8 == 0) || (piStack_104[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
      }
    }
    if ((piStack_10c != (int *)0x0) &&
       (iVar8 = piStack_10c[1], piStack_10c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar8 = piStack_10c[2];
      if ((iVar8 == 0) || (piStack_10c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(piStack_10c);
      }
    }
    if ((piStack_114 != (int *)0x0) &&
       (iVar8 = piStack_114[1], piStack_114[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar8 = piStack_114[2];
      if ((iVar8 == 0) || (piStack_114[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(piStack_114);
      }
    }
    piVar2 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar8 = piStack_64[1], piStack_64[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar8 = *(int *)(uVar3 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_a9 < '\0') {
      unnamed_function_14769(uStack_b4);
    }
    if (uStack_a0 < 0) {
      unnamed_function_14769(pppuStack_a8);
    }
    if (cStack_91 < '\0') {
      unnamed_function_14769(uStack_9c);
    }
    uVar1 = _auStack_90;
    cStack_85 = '\x05';
    _auStack_90 = CONCAT14(uRam00143888,uRam00143884);
    uStack_8a = SUB82(uVar1,6);
    _auStack_90 = (uint6)_auStack_90;
    auStack_d8._0_4_ = auStack_90;
    puVar5 = puVar4 + 4;
    apuStack_128[0] = puVar5;
    unnamed_function_8679(aiStack_28,apuStack_128,auStack_90,auStack_d8);
    iVar8 = aiStack_28[0];
    *(undefined4 *)(aiStack_28[0] + 0x24) = 0;
    iVar9 = *(int *)(aiStack_28[0] + 0x28);
    *(undefined4 *)(aiStack_28[0] + 0x28) = 0x1743cc;
    uVar7 = *(uint *)(iVar9 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_28[0] + 0x1c));
    }
    *(undefined4 *)(iVar8 + 0x28) = 0x1d2a24;
    *(undefined4 *)(iVar8 + 0x24) = 0x334e;
    *(undefined4 **)(iVar8 + 0x1c) = puVar4;
    if (cStack_85 < '\0') {
      unnamed_function_14769(auStack_90);
    }
    uVar1 = _auStack_90;
    cStack_85 = '\x06';
    _auStack_90 = CONCAT24(uRam0012f71c,uRam0012f718);
    uStack_8a._1_1_ = SUB81(uVar1,7);
    _auStack_90 = (uint7)_auStack_90;
    auStack_d8._0_4_ = auStack_90;
    apuStack_128[0] = puVar5;
    unnamed_function_8679(aiStack_28,apuStack_128,auStack_90,auStack_d8);
    iVar8 = aiStack_28[0];
    *(undefined4 *)(aiStack_28[0] + 0x24) = 0;
    iVar9 = *(int *)(aiStack_28[0] + 0x28);
    *(undefined4 *)(aiStack_28[0] + 0x28) = 0x1743cc;
    uVar7 = *(uint *)(iVar9 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_28[0] + 0x1c));
    }
    *(undefined4 *)(iVar8 + 0x28) = 0x1d2a34;
    *(undefined4 *)(iVar8 + 0x24) = 0x334f;
    *(undefined4 **)(iVar8 + 0x1c) = puVar4;
    if (cStack_85 < '\0') {
      unnamed_function_14769(auStack_90);
    }
    uStack_88 = 0;
    _auStack_90 = 0x6574617453747261;
    cStack_85 = '\b';
    auStack_d8._0_4_ = auStack_90;
    apuStack_128[0] = puVar5;
    unnamed_function_8679(aiStack_28,apuStack_128,auStack_90,auStack_d8);
    iVar8 = aiStack_28[0];
    *(undefined4 *)(aiStack_28[0] + 0x24) = 0;
    iVar9 = *(int *)(aiStack_28[0] + 0x28);
    *(undefined4 *)(aiStack_28[0] + 0x28) = 0x1743cc;
    uVar7 = *(uint *)(iVar9 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_28[0] + 0x1c));
    }
    *(undefined4 *)(iVar8 + 0x28) = 0x1d2a44;
    *(undefined4 *)(iVar8 + 0x24) = 0x3350;
    *(undefined4 **)(iVar8 + 0x1c) = puVar4;
    if (cStack_85 < '\0') {
      unnamed_function_14769(auStack_90);
    }
    uVar1 = _auStack_90;
    cStack_85 = '\x05';
    _auStack_90 = CONCAT14(uRam0013828a,uRam00138286);
    uStack_8a = SUB82(uVar1,6);
    _auStack_90 = (uint6)_auStack_90;
    auStack_d8._0_4_ = auStack_90;
    apuStack_128[0] = puVar5;
    unnamed_function_8679(aiStack_28,apuStack_128,auStack_90,auStack_d8);
    iVar8 = aiStack_28[0];
    *(undefined4 *)(aiStack_28[0] + 0x24) = 0;
    iVar9 = *(int *)(aiStack_28[0] + 0x28);
    *(undefined4 *)(aiStack_28[0] + 0x28) = 0x1743cc;
    uVar7 = *(uint *)(iVar9 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_28[0] + 0x1c));
    }
    *(undefined4 *)(iVar8 + 0x28) = 0x1d2a54;
    *(undefined4 *)(iVar8 + 0x24) = 0x3351;
    *(undefined4 **)(iVar8 + 0x1c) = puVar4;
    if (cStack_85 < '\0') {
      unnamed_function_14769(auStack_90);
    }
    uVar1 = _auStack_90;
    cStack_85 = '\x05';
    _auStack_90 = CONCAT14(uRam0013db06,uRam0013db02);
    uStack_8a = SUB82(uVar1,6);
    _auStack_90 = (uint6)_auStack_90;
    auStack_d8._0_4_ = auStack_90;
    apuStack_128[0] = puVar5;
    unnamed_function_8679(aiStack_28,apuStack_128,auStack_90,auStack_d8);
    *(undefined4 *)(aiStack_28[0] + 0x24) = 0;
    iVar8 = *(int *)(aiStack_28[0] + 0x28);
    *(undefined4 *)(aiStack_28[0] + 0x28) = 0x1743cc;
    uVar7 = *(uint *)(iVar8 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_28[0] + 0x1c));
    }
    *(undefined4 *)(aiStack_28[0] + 0x28) = 0x1d2a64;
    *(undefined4 *)(aiStack_28[0] + 0x24) = 0x3352;
    *(undefined4 **)(aiStack_28[0] + 0x1c) = puVar4;
    if (cStack_85 < '\0') {
      unnamed_function_14769(auStack_90);
    }
    return puVar4;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12599   WASM index 12599  Address 0x80e6876c */

void unnamed_function_12599(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 uVar15;
  double param4;
  undefined4 uVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  undefined4 in_register_20000004;
  undefined8 uVar19;
  undefined4 in_register_20000014;
  undefined8 uVar20;
  undefined4 in_register_20000024;
  char *pcVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 (*param2_00) [16];
  undefined1 (*param2_01) [16];
  undefined1 (*param2_02) [16];
  int iVar25;
  int *piVar26;
  int iVar27;
  undefined8 *puVar28;
  undefined4 *puVar29;
  undefined1 (*pauVar30) [16];
  undefined4 uVar31;
  undefined4 *******pppppppuVar32;
  undefined1 *puVar33;
  double dVar34;
  longlong lVar35;
  double dVar36;
  int param1_00;
  int param1_01;
  uint uVar37;
  undefined4 uVar38;
  int *piVar39;
  undefined8 *puVar40;
  int *piVar41;
  undefined8 *puVar42;
  undefined8 *puVar43;
  undefined4 *puVar44;
  double param1_02;
  int *piVar45;
  undefined4 *puVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  uint *puVar50;
  double dVar51;
  uint uVar52;
  undefined8 uStack_a88;
  undefined8 uStack_a80;
  undefined8 uStack_a78;
  undefined8 uStack_a70;
  undefined1 auStack_a68 [16];
  undefined1 auStack_a58 [16];
  undefined8 uStack_a48;
  undefined8 uStack_a40;
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined8 uStack_a28;
  undefined8 uStack_a20;
  undefined8 uStack_a18;
  undefined8 uStack_a10;
  undefined8 uStack_a08;
  undefined8 uStack_a00;
  undefined8 uStack_9f8;
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined1 *puStack_9d8;
  undefined4 uStack_9d4;
  undefined1 *puStack_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  int iStack_9c0;
  undefined1 uStack_9bc;
  undefined8 uStack_9b8;
  undefined1 auStack_9b0 [16];
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined1 uStack_990;
  undefined2 uStack_988;
  double dStack_980;
  undefined1 auStack_978 [16];
  char cStack_968;
  uint uStack_960;
  undefined8 *puStack_95c;
  undefined8 uStack_958;
  undefined8 *puStack_950;
  undefined4 uStack_94c;
  undefined1 *puStack_948;
  undefined4 uStack_944;
  undefined1 *puStack_940;
  undefined4 uStack_93c;
  undefined4 auStack_938 [2];
  undefined1 uStack_930;
  undefined1 auStack_928 [16];
  undefined1 auStack_918 [12];
  int *piStack_90c;
  undefined4 *puStack_908;
  undefined4 uStack_904;
  undefined1 auStack_900 [20];
  int *apiStack_8ec [5];
  undefined1 auStack_8d8 [8];
  undefined8 uStack_8d0;
  undefined1 auStack_8c8 [8];
  undefined8 uStack_8c0;
  undefined1 auStack_8b8 [12];
  int *piStack_8ac;
  undefined8 uStack_8a8;
  undefined1 auStack_8a0 [16];
  undefined4 *puStack_890;
  undefined2 uStack_88c;
  char cStack_88a;
  undefined1 uStack_889;
  undefined4 uStack_888;
  int *piStack_884;
  uint uStack_880;
  int *piStack_87c;
  undefined8 uStack_878;
  undefined1 uStack_870;
  undefined8 uStack_868;
  undefined1 auStack_860 [16];
  undefined8 uStack_850;
  undefined4 uStack_848;
  undefined1 uStack_840;
  undefined8 uStack_838;
  undefined4 *puStack_830;
  undefined4 *puStack_82c;
  undefined1 auStack_828 [16];
  undefined4 uStack_818;
  undefined1 uStack_810;
  undefined8 uStack_808;
  undefined4 *puStack_800;
  undefined4 *puStack_7fc;
  undefined1 auStack_7f8 [16];
  undefined4 uStack_7e8;
  undefined1 uStack_7e0;
  undefined8 uStack_7d8;
  undefined4 *puStack_7d0;
  undefined4 *puStack_7cc;
  undefined1 auStack_7c8 [16];
  undefined4 uStack_7b8;
  undefined1 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined1 auStack_798 [16];
  undefined1 *puStack_788;
  undefined4 uStack_784;
  undefined1 auStack_780 [16];
  undefined1 auStack_770 [12];
  int *piStack_764;
  undefined8 uStack_760;
  undefined4 auStack_758 [2];
  undefined1 auStack_750 [16];
  undefined1 auStack_740 [12];
  int *piStack_734;
  undefined8 uStack_730;
  undefined4 *puStack_728;
  undefined4 uStack_724;
  undefined1 auStack_720 [16];
  undefined1 auStack_710 [12];
  int *piStack_704;
  undefined8 uStack_700;
  undefined1 auStack_6f8 [16];
  undefined1 auStack_6e8 [12];
  int *piStack_6dc;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined4 uStack_6c8;
  int iStack_6c4;
  undefined8 uStack_6c0;
  undefined1 auStack_6b8 [3];
  char cStack_6b5;
  undefined1 auStack_6b4 [12];
  undefined8 uStack_6b0;
  int *piStack_6a8;
  int *piStack_6a4;
  undefined4 uStack_6a0;
  int *piStack_69c;
  undefined1 uStack_698;
  undefined7 uStack_697;
  undefined1 auStack_690 [16];
  undefined1 auStack_680 [8];
  undefined8 uStack_678;
  undefined1 auStack_670 [16];
  undefined4 uStack_660;
  undefined1 auStack_658 [16];
  undefined1 auStack_648 [16];
  undefined8 uStack_638;
  undefined4 uStack_630;
  undefined1 uStack_628;
  undefined8 uStack_620;
  undefined4 *puStack_618;
  undefined4 *puStack_614;
  undefined1 auStack_610 [16];
  undefined4 uStack_600;
  undefined1 uStack_5f8;
  undefined1 auStack_5f0 [16];
  undefined1 auStack_5e0 [16];
  undefined4 uStack_5d0;
  undefined1 auStack_5c8 [16];
  undefined1 auStack_5b8 [16];
  undefined8 uStack_5a8;
  undefined8 *puStack_5a0;
  int iStack_59c;
  undefined1 auStack_598 [8];
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined1 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined1 auStack_558 [16];
  undefined1 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  undefined1 uStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined1 *puStack_4f8;
  undefined4 uStack_4f4;
  undefined1 auStack_4f0 [16];
  undefined1 auStack_4e0 [12];
  int *piStack_4d4;
  undefined8 uStack_4d0;
  undefined4 auStack_4c8 [2];
  undefined1 uStack_4c0;
  undefined8 uStack_4b8;
  int *piStack_4b0;
  int *piStack_4ac;
  undefined1 auStack_4a8 [12];
  int *piStack_49c;
  undefined4 uStack_498;
  undefined1 auStack_490 [16];
  undefined1 auStack_480 [12];
  int *piStack_474;
  undefined8 uStack_470;
  undefined4 *puStack_468;
  undefined4 uStack_464;
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [12];
  int *piStack_444;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [12];
  int *piStack_41c;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined4 uStack_408;
  int iStack_404;
  undefined4 ******ppppppuStack_400;
  uint uStack_3fc;
  undefined1 uStack_3f8;
  undefined2 uStack_3f7;
  char cStack_3f5;
  undefined4 uStack_3f4;
  undefined1 auStack_3f0 [8];
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [8];
  ulonglong uStack_3d8;
  undefined4 uStack_3d0;
  undefined1 uStack_3c8;
  undefined8 uStack_3c0;
  undefined4 *puStack_3b8;
  undefined4 *puStack_3b4;
  undefined1 auStack_3b0 [16];
  undefined4 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined4 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined4 uStack_340;
  undefined1 uStack_338;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined4 ******ppppppuStack_310;
  undefined4 uStack_30c;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [12];
  int *piStack_2ec;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined1 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined1 uStack_2c8;
  undefined7 uStack_2c7;
  undefined1 auStack_2c0 [8];
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [8];
  ulonglong uStack_2a8;
  undefined4 uStack_2a0;
  undefined1 uStack_298;
  undefined8 uStack_290;
  undefined4 *puStack_288;
  undefined4 *puStack_284;
  undefined1 auStack_280 [16];
  undefined4 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined1 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined1 **ppuStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [12];
  int *piStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 auStack_1d0 [2];
  undefined1 uStack_1c8;
  undefined8 uStack_1c0;
  int *piStack_1b8;
  int *piStack_1b4;
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined1 uStack_198;
  undefined8 uStack_190;
  int *piStack_188;
  int *piStack_184;
  undefined1 auStack_180 [12];
  int *piStack_174;
  undefined4 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  int iStack_13c;
  undefined1 *puStack_138;
  uint uStack_134;
  char cStack_12d;
  undefined1 auStack_110 [40];
  undefined1 auStack_e8 [40];
  undefined1 auStack_c0 [40];
  undefined1 **ppuStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar37 = 0;
  param1_00 = *param2;
  pcVar21 = (char *)unnamed_function_7012(param3,0);
  dVar51 = *(double *)(pcVar21 + 8);
  if (1 < (byte)(*pcVar21 - 1U)) {
    dVar51 = 0.0;
  }
  uVar22 = unnamed_function_7012(param3,1);
  uVar23 = unnamed_function_7010(uVar22);
  uVar22 = unnamed_function_7012(param3,2);
  dVar34 = 0.1;
  if (dVar51 <= 0.1) {
    dVar34 = dVar51;
  }
  *(double *)(param1_00 + 0x68) = dVar34 + *(double *)(param1_00 + 0x68);
  uStack_8d0._3_1_ = 7;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uStack_8d0;
  _auStack_8d8 = auVar14 << 0x40;
  auVar14 = _auStack_8d8;
  auStack_8d8._4_3_ = uRam0012ef4b;
  auStack_8d8[3] = uRam0012ef47._3_1_;
  stack0xfffff72f = auVar14._7_9_;
  auStack_8d8._0_3_ = (undefined3)uRam0012ef47;
  _auStack_6b8 = 0xa000000;
  uStack_6c0 = uRam00144756;
  auStack_6b8._0_2_ = uRam0014475e;
  uVar24 = unnamed_function_11894(auStack_8d8,&uStack_6c0);
  if (cStack_6b5 < '\0') {
    unnamed_function_14769((uint *)uStack_6c0);
  }
  if (uStack_8d0._3_1_ < '\0') {
    unnamed_function_14769(auStack_8d8._0_4_);
  }
  uStack_93c = 1;
  uStack_3fc = uStack_3fc & 0xffffff00;
  ppppppuStack_400 = (undefined4 *******)0x746f6f72;
  cStack_3f5 = '\x04';
  puStack_940 = auStack_8d8;
  uStack_9e0 = CONCAT44(1,puStack_940);
  uStack_8c0 = 0;
  auStack_8c8 = (undefined1  [8])(double)(uVar23 & uVar24);
  uStack_8d0._0_1_ = 1;
  auStack_8d8._0_4_ = 0x14467c;
  _auStack_8b8 = ZEXT816(0);
  unnamed_function_5756(&uStack_6c0,&uStack_9e0);
  param1_01 = param1_00 + 0x48;
  dVar51 = (double)CONCAT44(in_register_20000024,&uStack_6c0);
  unnamed_function_12909(param1_01,&ppppppuStack_400,&uStack_6c0);
  piVar45 = piStack_69c;
  if ((piStack_69c != (int *)0x0) &&
     (iVar25 = piStack_69c[1], piStack_69c[1] = iVar25 + -1, iVar25 == 0)) {
    uVar19 = CONCAT44(in_register_20000004,piStack_69c);
    (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar19);
    in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar25 = piVar45[2];
    if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piVar45);
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    }
  }
  piVar45 = piStack_6a4;
  if ((piStack_6a4 != (int *)0x0) &&
     (iVar25 = piStack_6a4[1], piStack_6a4[1] = iVar25 + -1, iVar25 == 0)) {
    uVar19 = CONCAT44(in_register_20000004,piStack_6a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 8) * 4))(uVar19);
    in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar25 = piVar45[2];
    if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piVar45);
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    }
  }
  piVar45 = uStack_6b0._4_4_;
  if ((uStack_6b0._4_4_ != (int *)0x0) &&
     (iVar25 = uStack_6b0._4_4_[1], uStack_6b0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
    uVar19 = CONCAT44(in_register_20000004,uStack_6b0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_6b0._4_4_ + 8) * 4))(uVar19);
    in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar25 = piVar45[2];
    if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piVar45);
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    }
  }
  piVar45 = piStack_8ac;
  if ((piStack_8ac != (int *)0x0) &&
     (iVar25 = piStack_8ac[1], piStack_8ac[1] = iVar25 + -1, iVar25 == 0)) {
    uVar19 = CONCAT44(in_register_20000004,piStack_8ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_8ac + 8) * 4))(uVar19);
    in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar25 = piVar45[2];
    if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piVar45);
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    }
  }
  uVar38 = auStack_8b8._4_4_;
  if (((int *)auStack_8b8._4_4_ != (int *)0x0) &&
     (iVar25 = *(int *)(auStack_8b8._4_4_ + 4), *(int *)(auStack_8b8._4_4_ + 4) = iVar25 + -1,
     iVar25 == 0)) {
    uVar19 = CONCAT44(in_register_20000004,auStack_8b8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8b8._4_4_ + 8) * 4))(uVar19);
    in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar25 = *(int *)(uVar38 + 8);
    if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,uVar38);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    }
  }
  piVar45 = uStack_8c0._4_4_;
  if ((uStack_8c0._4_4_ != (int *)0x0) &&
     (iVar25 = uStack_8c0._4_4_[1], uStack_8c0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
    uVar19 = CONCAT44(in_register_20000004,uStack_8c0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8c0._4_4_ + 8) * 4))(uVar19);
    in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar25 = piVar45[2];
    if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piVar45);
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
    }
  }
  if (cStack_3f5 < '\0') {
    unnamed_function_14769(ppppppuStack_400);
  }
  uVar38 = (undefined4)((ulonglong)dVar51 >> 0x20);
  dVar34 = dRam001de1a8;
  if (dRam001de1a8 == 0.0) {
    dVar34 = 1.0;
  }
  if (dVar34 != *(double *)(param1_00 + 0xa0)) {
    *(double *)(param1_00 + 0xa0) = dVar34;
    uStack_134 = uStack_134 & 0xffffff00;
    puStack_138 = (undefined1 *)0x746f6f72;
    cStack_12d = '\x04';
    uStack_8c0 = 0;
    auStack_8c8 = (undefined1  [8])(1.0 / dVar34);
    uStack_8d0._0_1_ = 2;
    auStack_8d8._0_4_ = 0x144a02;
    _auStack_8b8 = ZEXT816(0);
    uStack_6c0 = CONCAT71(uStack_6c0._1_7_,2);
    _auStack_6b8 = ZEXT816(0);
    piStack_6a8 = (int *)0x0;
    piStack_6a4 = (int *)0x0;
    uStack_6a0 = 0;
    piStack_69c = (int *)0x0;
    uStack_698 = 2;
    auStack_690 = ZEXT816(0);
    _auStack_680 = ZEXT816(0);
    uStack_94c = 2;
    puStack_950 = &uStack_6c0;
    uStack_9e8 = CONCAT44(2,puStack_950);
    unnamed_function_5755(&puStack_2d0,&uStack_9e8);
    auVar14 = _auStack_2b0;
    uStack_944 = 2;
    uStack_8a8 = CONCAT44(uStack_8a8._4_4_,0x13a330);
    auStack_8a0._4_4_ = uStack_2cc;
    auStack_8a0._0_4_ = puStack_2d0;
    auStack_8a0[8] = uStack_2c8;
    auStack_8a0._9_7_ = uStack_2c7;
    puStack_890 = auStack_2c0._0_4_;
    uStack_88c = auStack_2c0._4_2_;
    cStack_88a = auStack_2c0[6];
    uStack_889 = auStack_2c0[7];
    uStack_888 = auStack_2c0._8_4_;
    piStack_884 = auStack_2c0._12_4_;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uStack_2a8;
    _auStack_2b0 = auVar7 << 0x40;
    uStack_880 = auVar14._0_4_;
    piStack_87c = auVar14._4_4_;
    puStack_948 = auStack_8d8;
    uStack_9f0 = CONCAT44(2,puStack_948);
    _auStack_2c0 = ZEXT816(0);
    unnamed_function_5756(&ppppppuStack_400,&uStack_9f0);
    dVar51 = (double)CONCAT44(uVar38,&ppppppuStack_400);
    unnamed_function_12909(param1_01,&puStack_138,&ppppppuStack_400);
    uVar38 = auStack_3e0._4_4_;
    if (((int *)auStack_3e0._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_3e0._4_4_ + 4), *(int *)(auStack_3e0._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,auStack_3e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3e0._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = *(int *)(uVar38 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = uStack_3e8._4_4_;
    if ((uStack_3e8._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_3e8._4_4_[1], uStack_3e8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,uStack_3e8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_3e8._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    uVar38 = auStack_3f0._4_4_;
    if (((int *)auStack_3f0._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_3f0._4_4_ + 4), *(int *)(auStack_3f0._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,auStack_3f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3f0._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = *(int *)(uVar38 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = piStack_87c;
    if ((piStack_87c != (int *)0x0) &&
       (iVar25 = piStack_87c[1], piStack_87c[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piStack_87c);
      (**(code **)((ulonglong)*(uint *)(*piStack_87c + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = piStack_884;
    if ((piStack_884 != (int *)0x0) &&
       (iVar25 = piStack_884[1], piStack_884[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piStack_884);
      (**(code **)((ulonglong)*(uint *)(*piStack_884 + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = (int *)CONCAT13(uStack_889,CONCAT12(cStack_88a,uStack_88c));
    if ((piVar45 != (int *)0x0) && (iVar25 = piVar45[1], piVar45[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piVar45);
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = piStack_8ac;
    if ((piStack_8ac != (int *)0x0) &&
       (iVar25 = piStack_8ac[1], piStack_8ac[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piStack_8ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_8ac + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    uVar38 = auStack_8b8._4_4_;
    if (((int *)auStack_8b8._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_8b8._4_4_ + 4), *(int *)(auStack_8b8._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,auStack_8b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8b8._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = *(int *)(uVar38 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = uStack_8c0._4_4_;
    if ((uStack_8c0._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_8c0._4_4_[1], uStack_8c0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,uStack_8c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_8c0._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    uVar38 = auStack_2b0._4_4_;
    if (((int *)auStack_2b0._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_2b0._4_4_ + 4), *(int *)(auStack_2b0._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,auStack_2b0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b0._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = *(int *)(uVar38 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = uStack_2b8._4_4_;
    if ((uStack_2b8._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_2b8._4_4_[1], uStack_2b8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,uStack_2b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_2b8._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    uVar38 = auStack_2c0._4_4_;
    if (((int *)auStack_2c0._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_2c0._4_4_ + 4), *(int *)(auStack_2c0._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,auStack_2c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = *(int *)(uVar38 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = uStack_678._4_4_;
    if ((uStack_678._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_678._4_4_[1], uStack_678._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,uStack_678._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_678._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    uVar38 = auStack_680._4_4_;
    if (((int *)auStack_680._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_680._4_4_ + 4), *(int *)(auStack_680._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,auStack_680._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_680._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = *(int *)(uVar38 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    uVar38 = auStack_690._12_4_;
    if (((int *)auStack_690._12_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_690._12_4_ + 4), *(int *)(auStack_690._12_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,auStack_690._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_690._12_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = *(int *)(uVar38 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = piStack_69c;
    if ((piStack_69c != (int *)0x0) &&
       (iVar25 = piStack_69c[1], piStack_69c[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piStack_69c);
      (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = piStack_6a4;
    if ((piStack_6a4 != (int *)0x0) &&
       (iVar25 = piStack_6a4[1], piStack_6a4[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,piStack_6a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    piVar45 = uStack_6b0._4_4_;
    if ((uStack_6b0._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_6b0._4_4_[1], uStack_6b0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      uVar19 = CONCAT44(in_register_20000004,uStack_6b0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_6b0._4_4_ + 8) * 4))(uVar19);
      in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = piVar45[2];
      if ((iVar25 == 0) || (piVar45[2] = iVar25 + -1, iVar25 == 0)) {
        uVar19 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    if (cStack_12d < '\0') {
      unnamed_function_14769(puStack_138);
    }
  }
  if ((uVar23 & uVar24) == 0) {
    if (*(int *)(param1_00 + 0x78) != 0) {
      unnamed_function_12608(param1_00);
    }
    auStack_8d8._0_4_ = param1_00 + 0x88;
    unnamed_function_4767(auStack_8d8,*(undefined4 *)(param1_00 + 0x8c));
    *(int *)(param1_00 + 0x88) = param1_00 + 0x8c;
    *(undefined8 *)(param1_00 + 0x8c) = 0;
  }
  else {
    piVar45 = (int *)(param1_00 + 0x88);
    auStack_8d8._0_4_ = piVar45;
    unnamed_function_4767(auStack_8d8,*(undefined4 *)(param1_00 + 0x8c));
    uVar38 = (undefined4)((ulonglong)dVar51 >> 0x20);
    puVar46 = (undefined4 *)(param1_00 + 0x8c);
    *(undefined4 **)(param1_00 + 0x88) = puVar46;
    *(undefined8 *)(param1_00 + 0x8c) = 0;
    if (*(char *)(param1_00 + 0x95) == '\0') {
      *(undefined1 *)(param1_00 + 0x95) = 1;
      iVar25 = *(int *)(param1_00 + 0xa8);
      piVar26 = *(int **)(param1_00 + 0xac);
      if (piVar26 != (int *)0x0) {
        piVar26[2] = piVar26[2] + 1;
      }
      pauVar30 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar30[1][0xe] = 0;
      *(ulonglong *)(pauVar30[1] + 6) = CONCAT62(uRam0013f793,uRam0013f791);
      *(ulonglong *)pauVar30[1] = CONCAT26(uRam0013f791,uRam0013f78b);
      auVar3._8_8_ = uRam0013f783;
      auVar3._0_8_ = uRam0013f77b;
      *pauVar30 = auVar3;
      param2_00 = (undefined1 (*) [16])export::_Znwm(0x20);
      param2_00[1][0xe] = 0;
      *(ulonglong *)(param2_00[1] + 6) = CONCAT62(uRam0013f6ff,uRam0013f6fd);
      *(ulonglong *)param2_00[1] = CONCAT26(uRam0013f6fd,uRam0013f6f7);
      *param2_00 = auRam0013f6e7;
      param2_01 = (undefined1 (*) [16])export::_Znwm(0x20);
      param2_01[1][0xe] = 0;
      *(ulonglong *)(param2_01[1] + 6) = CONCAT62(uRam0013f659,uRam0013f657);
      *(ulonglong *)param2_01[1] = CONCAT26(uRam0013f657,uRam0013f651);
      *param2_01 = auRam0013f641;
      param2_02 = (undefined1 (*) [16])export::_Znwm(0x20);
      param2_02[1][7] = 0;
      *(ulonglong *)(*param2_02 + 0xf) = CONCAT71(uRam0013f121,uRam0013f120);
      auVar1[0xf] = uRam0013f120;
      auVar1._0_15_ = auRam0013f111;
      *param2_02 = auVar1;
      iVar27 = export::_Znwm(0x30);
      _auStack_6b8 = 4;
      uStack_6c0 = CONCAT44(uStack_6c0._4_4_,iVar27);
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (iVar27,pauVar30,0x1e);
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (iVar27 + 0xc,param2_00,0x1e);
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (iVar27 + 0x18,param2_01,0x1e);
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (iVar27 + 0x24,param2_02,0x17);
      uStack_6c0 = CONCAT44(4,(uint *)uStack_6c0);
      if (piVar26 != (int *)0x0) {
        piVar26[2] = piVar26[2] + 1;
      }
      uStack_8d0._0_4_ = 0x3353;
      uStack_8d0._4_4_ = 0x1d2a14;
      piVar41 = (int *)export::_Znwm(0xc);
      piVar41[2] = (int)piVar26;
      piVar41[1] = iVar25;
      *piVar41 = param1_00;
      auStack_8d8._0_4_ = piVar41;
      uVar19 = CONCAT44(in_register_20000004,&uStack_6c0);
      dVar51 = (double)CONCAT44(uVar38,param1_00);
      unnamed_function_11902(&uStack_6c0,auStack_8d8,param1_00);
      if (*(uint *)(uStack_8d0._4_4_ + 4) != 0) {
        uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_8d8._0_4_);
        (**(code **)((ulonglong)*(uint *)(uStack_8d0._4_4_ + 4) * 4))(uVar19);
      }
      uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar25 = (int)(uint *)uStack_6c0;
      if ((uint *)uStack_6c0 != (uint *)0x0) {
        iVar27 = (int)(uint *)uStack_6c0;
        if (uStack_6c0._4_4_ != 0) {
          iVar27 = uStack_6c0._4_4_ * 0xc;
          do {
            iVar49 = iVar25 + iVar27;
            if (*(char *)(iVar49 + -1) < '\0') {
              uVar38 = *(undefined4 *)(iVar49 + -0xc);
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              unnamed_function_14769(uVar38);
            }
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar27 = iVar27 + -0xc;
          } while (iVar27 != 0);
          iVar27 = (int)(uint *)uStack_6c0;
        }
        uStack_6c0 = CONCAT44((iVar25 - iVar27) / 0xc,(uint *)uStack_6c0);
        unnamed_function_14769(iVar27);
      }
      unnamed_function_14769(param2_02);
      unnamed_function_14769(param2_01);
      unnamed_function_14769(param2_00);
      unnamed_function_14769(pauVar30);
      if ((piVar26 != (int *)0x0) &&
         ((iVar25 = piVar26[2], iVar25 == 0 || (piVar26[2] = iVar25 + -1, iVar25 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(CONCAT44(uVar38,piVar26));
      }
    }
    uStack_958 = 0;
    puStack_95c = &uStack_958;
    iVar25 = unnamed_function_7011(uVar22);
    if (iVar25 != 0) {
      do {
        uVar38 = unnamed_function_7012(uVar22,uVar37);
        uVar38 = unnamed_function_7012(uVar38,0);
        iVar25 = unnamed_function_5749(uVar38);
        if (iVar25 == 0) {
          dVar34 = unnamed_function_5753(uVar38);
        }
        else {
          lVar35 = unnamed_function_5751(uVar38);
          dVar34 = (double)lVar35;
        }
        iVar25 = unnamed_function_5280(dVar34);
        puVar40 = &uStack_958;
        puVar42 = (undefined8 *)uStack_958;
        while (puVar28 = puVar40, puVar42 != (undefined8 *)0x0) {
          while (puVar28 = puVar42, *(int *)(puVar28 + 2) <= iVar25) {
            if (*(int *)(puVar28 + 2) == iVar25) goto code_r0x80e6971b;
            puVar42 = *(undefined8 **)((int)puVar28 + 4);
            if (*(undefined8 **)((int)puVar28 + 4) == (undefined8 *)0x0) {
              puVar40 = (undefined8 *)((int)puVar28 + 4);
              goto code_r0x80e696c9;
            }
          }
          puVar40 = puVar28;
          puVar42 = *(undefined8 **)puVar28;
        }
code_r0x80e696c9:
        puVar42 = (undefined8 *)export::_Znwm(0x14);
        *puVar42 = 0;
        *(undefined8 **)puVar40 = puVar42;
        *(int *)(puVar42 + 2) = iVar25;
        *(undefined8 **)(puVar42 + 1) = puVar28;
        puVar40 = *(undefined8 **)puStack_95c;
        if (*(undefined8 **)puStack_95c == (undefined8 *)0x0) {
          puVar40 = puStack_95c;
        }
        puStack_95c = puVar40;
        unnamed_function_395((undefined8 *)uStack_958,puVar42);
        uStack_958 = CONCAT44(uStack_958._4_4_ + 1,(undefined8 *)uStack_958);
code_r0x80e6971b:
        uVar23 = unnamed_function_7011(uVar22);
        uVar37 = uVar37 + 1;
      } while (uVar37 < uVar23);
    }
    uVar37 = *(uint *)(param1_00 + 0x80);
    if (uVar37 == 0) {
      piVar26 = (int *)0x0;
    }
    else {
      if (0x3fffffff < uVar37) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar38 = *(undefined4 *)(param1_00 + 0x7c);
      iVar25 = uVar37 * 4;
      piVar26 = (int *)export::_Znwm(iVar25);
      if (iVar25 != 0) {
        memory_copy(0,0,iVar25,uVar38,piVar26);
      }
      piVar41 = piVar26;
      do {
        iVar25 = *piVar41;
        for (piVar39 = (int *)(undefined8 *)uStack_958; piVar39 != (int *)0x0;
            piVar39 = (int *)*piVar39) {
          if (piVar39[4] <= iVar25) {
            if (iVar25 == piVar39[4]) goto code_r0x80e697bc;
            piVar39 = piVar39 + 1;
          }
        }
        unnamed_function_12611(param1_00,iVar25);
code_r0x80e697bc:
        piVar41 = piVar41 + 1;
      } while (piVar26 + uVar37 != piVar41);
    }
    iVar25 = unnamed_function_7011(uVar22);
    param4 = dRam001de190;
    dVar34 = dRam001de188;
    if ((iVar25 != 0) && (iVar25 = unnamed_function_7011(uVar22), iVar25 != 0)) {
      puVar40 = (undefined8 *)(param1_00 + 0x74);
      uVar37 = 0;
      do {
        uVar38 = unnamed_function_7012(uVar22,uVar37);
        uVar38 = unnamed_function_7012(uVar38,0);
        iVar25 = unnamed_function_5749(uVar38);
        if (iVar25 == 0) {
          dVar36 = unnamed_function_5753(uVar38);
        }
        else {
          lVar35 = unnamed_function_5751(uVar38);
          dVar36 = (double)lVar35;
        }
        uVar23 = unnamed_function_5280(dVar36);
        uVar31 = (undefined4)((ulonglong)dVar51 >> 0x20);
        uVar38 = (undefined4)((ulonglong)dVar36 >> 0x20);
        dStack_980 = 0.0;
        auStack_978 = ZEXT816(0);
        cStack_968 = '\0';
        uStack_988 = 0;
        uStack_960 = uVar23;
        if (iRam001f541c == 0) {
code_r0x80e6dd84:
          uStack_988 = 1;
code_r0x80e6dd8d:
          unnamed_function_12611(param1_00,uStack_960);
        }
        else {
          if ((*(int *)(iRam001f541c + 0x264) == 0) ||
             (*(double *)(*(int *)(iRam001f541c + 0x264) + 0x28) != (double)(int)uVar23)) {
            iVar25 = *(int *)(iRam001f541c + 0x180);
            if ((iVar25 != 0) &&
               ((uVar24 = *(uint *)(iVar25 + 0x14), uVar24 != 0 && (*(int *)(iVar25 + 0x1c) != 0))))
            {
              uVar47 = uVar24 - 1 & uVar23;
              uVar52 = popcnt(uVar24);
              if ((1 < uVar52) && (uVar47 = uVar23, uVar24 <= uVar23)) {
                uVar47 = uVar23 % uVar24;
              }
              piVar41 = *(int **)(*(int *)(iVar25 + 0x10) + uVar47 * 4);
              if ((piVar41 != (int *)0x0) && (piVar41 = (int *)*piVar41, piVar41 != (int *)0x0)) {
                do {
                  uVar48 = piVar41[1];
                  if (uVar23 == uVar48) {
                    if (piVar41[2] == uVar23) {
                      if (*(int *)(*(int *)(iVar25 + 4) + piVar41[3] * 8 + 4) != 0) {
                        bVar8 = false;
                        goto code_r0x80e69ad6;
                      }
                      break;
                    }
                  }
                  else {
                    if (1 < uVar52) {
                      if (uVar24 <= uVar48) {
                        uVar48 = uVar48 % uVar24;
                      }
                    }
                    else {
                      uVar48 = uVar48 & uVar24 - 1;
                    }
                    if (uVar48 != uVar47) break;
                  }
                  piVar41 = (int *)*piVar41;
                } while (piVar41 != (int *)0x0);
              }
            }
            goto code_r0x80e6dd84;
          }
          bVar8 = true;
code_r0x80e69ad6:
          iVar25 = 0;
          iVar27 = unnamed_function_7279();
          if (*(char *)(*(int *)(iVar27 + 0xc) + 8) == '\0') {
            uVar19 = CONCAT44(uVar38,iVar27);
            iVar25 = (**(code **)((ulonglong)*(uint *)(iVar27 + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
          }
          auStack_8a0 = ZEXT816(0);
          puStack_890 = (undefined4 *)0x0;
          uStack_868 = 0;
          auStack_860 = ZEXT816(0);
          _auStack_8b8 = ZEXT816(0);
          _auStack_8c8 = ZEXT816(0);
          _auStack_8d8 = ZEXT816(0);
          uStack_8a8 = 0x3ff0000000000000;
          uStack_870 = 0;
          uStack_878 = 0;
          uStack_880 = uStack_880 & 0xffffff00;
          uStack_888 = 0;
          piStack_884 = (int *)0x0;
          cStack_88a = '\0';
          uStack_88c = 1;
          if (bVar8) {
            uVar19 = CONCAT44(uVar38,iVar27 + 0x30);
            dVar51 = (double)CONCAT44(uVar31,auStack_8d8);
            dVar36 = param4;
            iVar27 = (**(code **)((ulonglong)*(uint *)(iVar27 + 0x38) * 4))(uVar19,param4,dVar51);
            in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
          }
          else {
            uVar19 = CONCAT44(uVar38,iVar27 + 0x20);
            uVar20 = CONCAT44(in_register_20000014,uVar23);
            dVar51 = param4;
            iVar27 = (**(code **)((ulonglong)*(uint *)(iVar27 + 0x28) * 4))
                               (uVar19,uVar20,param4,auStack_8d8);
            in_register_20000014 = (undefined4)((ulonglong)uVar20 >> 0x20);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
          }
          iVar49 = iVar25;
          if (iVar27 == 0) {
            iVar49 = 0;
          }
          if (iVar49 == 0) {
            uStack_988 = CONCAT11(uStack_988._1_1_,1);
            goto code_r0x80e6dd8d;
          }
          dVar36 = (double)CONCAT44(piStack_884,uStack_888);
          uStack_6c0 = auStack_8d8;
          if (cStack_88a == '\0') {
            dVar36 = 1.6;
          }
          uStack_6b0 = auStack_8c8;
          _auStack_6b8 = dVar36 + uStack_8d0;
          iVar27 = unnamed_function_7281(iVar25,&uStack_6c0);
          if (iVar27 == 0) {
            uStack_988 = CONCAT11(1,(char)uStack_988);
          }
          else {
            dVar51 = dVar34;
            unnamed_function_7282(iVar25,&uStack_6c0,dVar34,param4,&dStack_980,auStack_978);
            cStack_968 = (char)uStack_880;
            auStack_978._8_8_ = uStack_878;
          }
          if ((char)uStack_988 == '\x01') goto code_r0x80e6dd8d;
          for (puVar42 = *(undefined8 **)puVar40; puVar42 != (undefined8 *)0x0;
              puVar42 = *(undefined8 **)((int)puVar42 + 4)) {
            while ((int)uStack_960 < (int)*(uint *)(puVar42 + 2)) {
              puVar42 = *(undefined8 **)puVar42;
              if (puVar42 == (undefined8 *)0x0) goto code_r0x80e69cec;
            }
            if (uStack_960 == *(uint *)(puVar42 + 2)) {
              if (puVar42 != puVar40) goto code_r0x80e6cbec;
              break;
            }
          }
code_r0x80e69cec:
          iVar25 = *(int *)(param1_00 + 0x98) + 1;
          *(int *)(param1_00 + 0x98) = iVar25;
          export::_ZNSt3__29to_stringEi(auStack_8d8,iVar25);
          puVar42 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (auStack_8d8,0,0x13b833,1);
          uStack_8 = *(int *)(puVar42 + 1);
          uStack_10 = *puVar42;
          *puVar42 = 0;
          *(undefined4 *)(puVar42 + 1) = 0;
          if (uStack_8d0._3_1_ < '\0') {
            unnamed_function_14769(auStack_8d8._0_4_);
          }
          uStack_18 = 0;
          uStack_1c = 0x746f6f72;
          cStack_11 = '\x04';
          auStack_68 = ZEXT816(0);
          uStack_50 = 0x4040000000000000;
          uStack_58 = 0x4040000000000000;
          uStack_1c0 = 0;
          uStack_1c8 = 3;
          auStack_1d0[0] = 0x1460d2;
          piStack_1b4 = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_1b4 + 0x17) = 5;
          *piStack_1b4 = 0x174328;
          piStack_1b4[1] = 0;
          piStack_1b4[2] = 0;
          *(undefined1 *)((int)piStack_1b4 + 0x11) = 0;
          iVar25 = iRam00144eb6;
          _auStack_1b0 = ZEXT816(0);
          piStack_1b4[3] = iRam00144eb6;
          uVar15 = uRam00144eba;
          *(undefined1 *)(piStack_1b4 + 4) = uRam00144eba;
          piStack_1b8 = piStack_1b4 + 3;
          iVar49 = (int)uStack_8._3_1_;
          iVar27 = uStack_10._4_4_;
          if (-1 < iVar49) {
            iVar27 = iVar49;
          }
          uVar23 = iVar27 + 2;
          if (0x7fffffee < uVar23) {
code_r0x80e6dd7f:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          puVar42 = (undefined8 *)uStack_10;
          if (uVar23 < 0xb) {
            uStack_1d8 = CONCAT13((char)uVar23,(undefined3)uStack_1d8);
            puVar28 = &uStack_1e0;
          }
          else {
            puVar28 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
            uStack_1d8 = (uVar23 & 0x7ffffff0) + 0x80000010;
            uStack_1e0 = CONCAT44(uVar23,puVar28);
          }
          if (iVar27 != 0) {
            if (-1 < iVar49) {
              puVar42 = &uStack_10;
            }
            memory_copy(0,0,iVar27,puVar42,puVar28);
          }
          *(undefined1 *)((undefined2 *)(iVar27 + (int)puVar28) + 1) = 0;
          *(undefined2 *)(iVar27 + (int)puVar28) = 0x612e;
          iVar27 = uStack_1d8;
          uVar19 = uStack_1e0;
          uStack_1a0 = 0x146670;
          uStack_190 = 0;
          uStack_198 = 3;
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          piStack_184 = (int *)export::_Znwm(0x18);
          piStack_184[5] = iVar27;
          *(undefined8 *)(piStack_184 + 3) = uVar19;
          *piStack_184 = 0x174328;
          piStack_184[1] = 0;
          piStack_184[2] = 0;
          _auStack_180 = ZEXT816(0);
          piStack_188 = piStack_184 + 3;
          unnamed_function_11486(auStack_208,0.0,0.0,32.0,32.0);
          uStack_148 = uStack_1e8;
          auStack_168 = auStack_208;
          iStack_13c = 3;
          uStack_170 = 0x13393e;
          _auStack_158 = _auStack_1f8;
          uStack_1e8 = 0;
          puStack_140 = auStack_1d0;
          uStack_9f8 = CONCAT44(3,puStack_140);
          _auStack_1f8 = ZEXT816(0);
          unnamed_function_5756(&puStack_138,&uStack_9f8);
          auVar9._8_8_ = 0;
          auVar9._0_8_ = uStack_2b8;
          _auStack_2c0 = auVar9 << 0x40;
          uStack_2c8 = 3;
          puStack_2d0 = (undefined1 *)0x1460d2;
          puVar29 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puVar29 + 0x17) = 5;
          *puVar29 = 0x174328;
          *(undefined8 *)(puVar29 + 1) = 0;
          *(undefined1 *)((int)puVar29 + 0x11) = 0;
          _auStack_2b0 = ZEXT816(0);
          puVar29[3] = iVar25;
          *(undefined1 *)(puVar29 + 4) = uVar15;
          uStack_2b8._0_4_ = puVar29 + 3;
          uStack_2b8._4_4_ = puVar29;
          iVar27 = (int)uStack_8._3_1_;
          iVar25 = uStack_10._4_4_;
          if (-1 < iVar27) {
            iVar25 = iVar27;
          }
          uVar23 = iVar25 + 2;
          if (0x7fffffee < uVar23) goto code_r0x80e6dd7f;
          puVar42 = (undefined8 *)uStack_10;
          if (uVar23 < 0xb) {
            uStack_2d8 = CONCAT13((char)uVar23,(undefined3)uStack_2d8);
            puVar28 = &uStack_2e0;
          }
          else {
            puVar28 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
            uStack_2d8 = (uVar23 & 0x7ffffff0) + 0x80000010;
            uStack_2e0 = CONCAT44(uVar23,puVar28);
          }
          if (iVar25 != 0) {
            if (-1 < iVar27) {
              puVar42 = &uStack_10;
            }
            memory_copy(0,0,iVar25,puVar42,puVar28);
          }
          *(undefined1 *)((undefined2 *)(iVar25 + (int)puVar28) + 1) = 0;
          *(undefined2 *)(iVar25 + (int)puVar28) = 0x622e;
          iVar25 = uStack_2d8;
          uVar19 = uStack_2e0;
          uStack_2a0 = 0x146670;
          uStack_290 = 0;
          uStack_298 = 3;
          uStack_2d8 = 0;
          uStack_2e0 = 0;
          puStack_284 = (undefined4 *)export::_Znwm(0x18);
          puStack_284[5] = iVar25;
          *(undefined8 *)(puStack_284 + 3) = uVar19;
          *puStack_284 = 0x174328;
          *(undefined8 *)(puStack_284 + 1) = 0;
          auStack_280 = ZEXT816(0);
          puStack_288 = puStack_284 + 3;
          unnamed_function_11486(auStack_308,0.0,0.0,32.0,32.0);
          uStack_248 = uStack_2e8;
          auStack_230 = ZEXT816(0);
          auStack_220 = ZEXT816(0);
          auStack_268 = auStack_308;
          uStack_270 = 0x13393e;
          uStack_238 = 1;
          uStack_240 = 0x14467c;
          auStack_258 = _auStack_2f8;
          uStack_2e8 = 0;
          ppuStack_210 = &puStack_2d0;
          uStack_20c = 4;
          uStack_a00 = CONCAT44(4,ppuStack_210);
          _auStack_2f8 = ZEXT816(0);
          unnamed_function_5756(auStack_110,&uStack_a00);
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uStack_3e8;
          _auStack_3f0 = auVar10 << 0x40;
          uStack_3f8 = 3;
          ppppppuStack_400 = (undefined4 *******)0x1460d2;
          puVar29 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puVar29 + 0x17) = 6;
          *puVar29 = 0x174328;
          *(undefined8 *)(puVar29 + 1) = 0;
          *(undefined1 *)((int)puVar29 + 0x12) = 0;
          _auStack_3e0 = ZEXT816(0);
          puVar29[3] = uRam00147457;
          *(undefined2 *)(puVar29 + 4) = uRam0014745b;
          uStack_3e8._0_4_ = puVar29 + 3;
          uStack_3e8._4_4_ = puVar29;
          iVar27 = (int)uStack_8._3_1_;
          iVar25 = uStack_10._4_4_;
          if (-1 < iVar27) {
            iVar25 = iVar27;
          }
          uVar23 = iVar25 + 4;
          if (0x7fffffee < uVar23) goto code_r0x80e6dd7f;
          puVar42 = (undefined8 *)uStack_10;
          if (uVar23 < 0xb) {
            uStack_408 = CONCAT13((char)uVar23,(undefined3)uStack_408);
            puVar28 = &uStack_410;
          }
          else {
            puVar28 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
            uStack_408 = (uVar23 & 0x7ffffff0) + 0x80000010;
            uStack_410 = CONCAT44(uVar23,puVar28);
          }
          if (iVar25 != 0) {
            if (-1 < iVar27) {
              puVar42 = &uStack_10;
            }
            memory_copy(0,0,iVar25,puVar42,puVar28);
          }
          *(undefined1 *)((undefined4 *)(iVar25 + (int)puVar28) + 1) = 0;
          *(undefined4 *)(iVar25 + (int)puVar28) = 0x786f622e;
          iVar25 = uStack_408;
          uVar19 = uStack_410;
          uStack_3d0 = 0x146670;
          uStack_3c0 = 0;
          uStack_3c8 = 3;
          uStack_408 = 0;
          uStack_410 = 0;
          puStack_3b4 = (undefined4 *)export::_Znwm(0x18);
          puStack_3b4[5] = iVar25;
          *(undefined8 *)(puStack_3b4 + 3) = uVar19;
          *puStack_3b4 = 0x174328;
          *(undefined8 *)(puStack_3b4 + 1) = 0;
          auStack_3b0 = ZEXT816(0);
          puStack_3b8 = puStack_3b4 + 3;
          unnamed_function_11486(auStack_438,0.0,0.0,32.0,32.0);
          uStack_378 = uStack_418;
          auStack_398 = auStack_438;
          uStack_3a0 = 0x13393e;
          auStack_388 = _auStack_428;
          uStack_418 = 0;
          uStack_4b8 = 0;
          uStack_4c0 = 3;
          auStack_4c8[0] = 0x1427cf;
          _auStack_428 = ZEXT816(0);
          piVar41 = (int *)export::_Znwm(0x18);
          *piVar41 = 0x174328;
          piVar41[1] = 0;
          piVar41[2] = 0;
          pauVar30 = (undefined1 (*) [16])export::_Znwm(0x20);
          piVar41[4] = 0x17;
          piVar41[5] = -0x7fffffe0;
          piVar41[3] = (int)pauVar30;
          pauVar30[1][7] = 0;
          _auStack_4a8 = ZEXT816(0);
          auVar2[0xf] = uRam0013f120;
          auVar2._0_15_ = auRam0013f111;
          *pauVar30 = auVar2;
          *(ulonglong *)(*pauVar30 + 0xf) = CONCAT71(uRam0013f121,uRam0013f120);
          piStack_4b0 = piVar41 + 3;
          uStack_588 = 0;
          auStack_580 = ZEXT816(0);
          uStack_560 = 0;
          auStack_558 = ZEXT816(0);
          uStack_538 = 0;
          auStack_530 = ZEXT816(0);
          auStack_510 = ZEXT816(0);
          uStack_500 = 0;
          uStack_590 = 0x401c000000000000;
          auStack_598[0] = 2;
          uStack_568 = 0x401c000000000000;
          uStack_570 = 2;
          uStack_540 = 0x4018000000000000;
          uStack_548 = 2;
          uStack_518 = 0x401c000000000000;
          uStack_520 = 2;
          uStack_4f4 = 4;
          puStack_4f8 = auStack_598;
          uStack_a08 = CONCAT44(4,puStack_4f8);
          piStack_4ac = piVar41;
          unnamed_function_5755(auStack_4f0,&uStack_a08);
          uStack_470 = uStack_4d0;
          auStack_490 = auStack_4f0;
          uStack_464 = 2;
          uStack_498 = 0x1459b0;
          _auStack_480 = _auStack_4e0;
          uStack_4d0 = 0;
          puStack_468 = auStack_4c8;
          uStack_a10 = CONCAT44(2,puStack_468);
          _auStack_4e0 = ZEXT816(0);
          unnamed_function_5756(auStack_460,&uStack_a10);
          uStack_348 = uStack_440;
          auStack_330 = ZEXT816(0);
          auStack_320 = ZEXT816(0);
          auStack_368 = auStack_460;
          uStack_30c = 5;
          uStack_370 = 0x140ba4;
          uStack_338 = 1;
          uStack_340 = 0x14467c;
          auStack_358 = _auStack_450;
          uStack_440 = 0;
          ppppppuStack_310 = &ppppppuStack_400;
          uStack_a18 = CONCAT44(5,ppppppuStack_310);
          _auStack_450 = ZEXT816(0);
          unnamed_function_5756(auStack_e8,&uStack_a18);
          uStack_6b0 = 0;
          auStack_6b8[0] = 3;
          uStack_6c0 = CONCAT44(uStack_6c0._4_4_,0x1460d2);
          piStack_6a4 = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_6a4 + 0x17) = 5;
          *piStack_6a4 = 0x174328;
          piStack_6a4[1] = 0;
          piStack_6a4[2] = 0;
          *(undefined1 *)((int)piStack_6a4 + 0x11) = 0;
          uStack_6a0 = 0;
          piStack_69c = (int *)0x0;
          uStack_698 = 0;
          uStack_697 = 0;
          piStack_6a4[3] = iRam0013c24a;
          *(undefined1 *)(piStack_6a4 + 4) = uRam0013c24e;
          piStack_6a8 = piStack_6a4 + 3;
          iVar27 = (int)uStack_8._3_1_;
          iVar25 = uStack_10._4_4_;
          if (-1 < iVar27) {
            iVar25 = iVar27;
          }
          uVar23 = iVar25 + 5;
          if (0x7fffffee < uVar23) goto code_r0x80e6dd7f;
          puVar42 = (undefined8 *)uStack_10;
          if (uVar23 < 0xb) {
            uStack_6c8 = CONCAT13((char)uVar23,(undefined3)uStack_6c8);
            puVar28 = &uStack_6d0;
          }
          else {
            puVar28 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
            uStack_6c8 = (uVar23 & 0x7ffffff0) + 0x80000010;
            uStack_6d0 = CONCAT44(uVar23,puVar28);
          }
          if (iVar25 != 0) {
            if (-1 < iVar27) {
              puVar42 = &uStack_10;
            }
            memory_copy(0,0,iVar25,puVar42,puVar28);
          }
          puVar29 = (undefined4 *)(iVar25 + (int)puVar28);
          *(undefined1 *)((int)puVar29 + 5) = 0;
          *(undefined1 *)(puVar29 + 1) = uRam00134297;
          *puVar29 = uRam00134293;
          auVar14 = auStack_690;
          iVar25 = uStack_6c8;
          uVar19 = uStack_6d0;
          auStack_690._0_4_ = 0x146670;
          auVar7 = auStack_690;
          auVar11._8_8_ = 0;
          auVar11._0_8_ = uStack_678;
          _auStack_680 = auVar11 << 0x40;
          auStack_690._9_7_ = auVar14._9_7_;
          auStack_690._0_8_ = auVar7._0_8_;
          auStack_690[8] = 3;
          uStack_6c8 = 0;
          uStack_6d0 = 0;
          puVar29 = (undefined4 *)export::_Znwm(0x18);
          puVar29[5] = iVar25;
          *(undefined8 *)(puVar29 + 3) = uVar19;
          *puVar29 = 0x174328;
          *(undefined8 *)(puVar29 + 1) = 0;
          auStack_670 = ZEXT816(0);
          uStack_678._0_4_ = puVar29 + 3;
          uStack_678._4_4_ = puVar29;
          in_register_20000014 = 0;
          uVar31 = 0;
          unnamed_function_11486(auStack_6f8,0.0,0.0,32.0,26.0);
          uStack_638 = uStack_6d8;
          auStack_658 = auStack_6f8;
          uStack_660 = 0x13393e;
          uStack_620 = 0;
          uStack_628 = 3;
          uStack_630 = 0x130738;
          auStack_648 = _auStack_6e8;
          uStack_6d8 = 0;
          _auStack_6e8 = ZEXT816(0);
          puStack_614 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puStack_614 + 0x17) = 3;
          *puStack_614 = 0x174328;
          *(undefined8 *)(puStack_614 + 1) = 0;
          *(undefined1 *)((int)puStack_614 + 0xf) = 0;
          auStack_610 = ZEXT816(0);
          auStack_5f0 = ZEXT816(0);
          auStack_5e0 = ZEXT816(0);
          *(undefined2 *)(puStack_614 + 3) = uRam0016a898;
          *(undefined1 *)((int)puStack_614 + 0xe) = uRam0016a89a;
          uStack_5f8 = 1;
          uStack_600 = 0x14467c;
          puStack_618 = puStack_614 + 3;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = uStack_8c0;
          _auStack_8c8 = auVar12 << 0x40;
          uStack_8d0._0_1_ = 3;
          auStack_8d8._0_4_ = 0x12e990;
          puVar29 = (undefined4 *)export::_Znwm(0x18);
          *puVar29 = 0x174328;
          *(undefined8 *)(puVar29 + 1) = 0;
          *(undefined2 *)((int)puVar29 + 0x16) = 0xa00;
          _auStack_8b8 = ZEXT816(0);
          *(undefined8 *)(puVar29 + 3) = uRam0013c8c4;
          *(undefined2 *)(puVar29 + 5) = uRam0013c8cc;
          auStack_8a0._8_8_ = 0;
          auStack_8a0[0] = 3;
          uStack_8a8 = CONCAT44(uStack_8a8._4_4_,0x13cd1e);
          uStack_8c0._0_4_ = puVar29 + 3;
          uStack_8c0._4_4_ = puVar29;
          puVar29 = (undefined4 *)export::_Znwm(0x18);
          *puVar29 = 0x174328;
          *(undefined8 *)(puVar29 + 1) = 0;
          pauVar30 = (undefined1 (*) [16])export::_Znwm(0x40);
          *(undefined8 *)(puVar29 + 4) = 0x8000004000000033;
          puVar29[3] = pauVar30;
          pauVar30[3][3] = 0;
          uStack_888 = 0;
          piStack_884 = (int *)0x0;
          uStack_880 = 0;
          piStack_87c = (int *)0x0;
          auStack_860 = ZEXT816(0);
          uStack_850 = 0;
          *pauVar30 = auRam00140534;
          pauVar30[1] = auRam00140544;
          auVar5[0xf] = (undefined1)uRam00140563;
          auVar5._0_15_ = auRam00140554;
          pauVar30[2] = auVar5;
          *(undefined4 *)(pauVar30[2] + 0xf) = uRam00140563;
          uStack_88c = SUB42(puVar29,0);
          cStack_88a = (char)((uint)puVar29 >> 0x10);
          uStack_889 = (undefined1)((uint)puVar29 >> 0x18);
          puStack_890 = puVar29 + 3;
          uStack_878 = CONCAT44(uStack_878._4_4_,0x140d53);
          uStack_870 = 2;
          uStack_868 = 0x402c000000000000;
          uStack_838 = 0;
          uStack_840 = 3;
          uStack_848 = 0x137288;
          puVar29 = (undefined4 *)export::_Znwm(0x18);
          *puVar29 = 0x174328;
          *(undefined8 *)(puVar29 + 1) = 0;
          puVar42 = (undefined8 *)export::_Znwm(0x10);
          *(undefined8 *)(puVar29 + 4) = 0x800000100000000c;
          puVar29[3] = puVar42;
          *(undefined1 *)((int)puVar42 + 0xc) = 0;
          auStack_828 = ZEXT816(0);
          *puVar42 = uRam0016c5bd;
          *(undefined4 *)(puVar42 + 1) = uRam0016c5c5;
          puStack_830 = puVar29 + 3;
          uStack_808 = 0;
          uStack_810 = 3;
          uStack_818 = 0x13a739;
          puStack_82c = puVar29;
          puStack_7fc = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puStack_7fc + 0x17) = 6;
          *puStack_7fc = 0x174328;
          *(undefined8 *)(puStack_7fc + 1) = 0;
          *(undefined1 *)((int)puStack_7fc + 0x12) = 0;
          auStack_7f8 = ZEXT816(0);
          puStack_7fc[3] = uRam00137b86;
          *(undefined2 *)(puStack_7fc + 4) = uRam00137b8a;
          uStack_7d8 = 0;
          uStack_7e0 = 3;
          uStack_7e8 = 0x13a738;
          puStack_800 = puStack_7fc + 3;
          puStack_7cc = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puStack_7cc + 0x17) = 6;
          *puStack_7cc = 0x174328;
          *(undefined8 *)(puStack_7cc + 1) = 0;
          *(undefined1 *)((int)puStack_7cc + 0x12) = 0;
          auStack_7c8 = ZEXT816(0);
          uStack_7a0 = 0;
          auStack_798 = ZEXT816(0);
          puStack_7cc[3] = uRam00144580;
          *(undefined2 *)(puStack_7cc + 4) = uRam00144584;
          uStack_784 = 7;
          uStack_7a8 = 0x403a000000000000;
          uStack_7b0 = 2;
          uStack_7b8 = 0x132dc5;
          puStack_7d0 = puStack_7cc + 3;
          puStack_788 = auStack_8d8;
          uStack_a20 = CONCAT44(7,puStack_788);
          unnamed_function_5756(auStack_780,&uStack_a20);
          uStack_730 = uStack_760;
          auStack_750 = auStack_780;
          uStack_724 = 1;
          auStack_758[0] = 0x131a8f;
          _auStack_740 = _auStack_770;
          uStack_760 = 0;
          puStack_728 = auStack_758;
          uStack_a28 = CONCAT44(1,puStack_728);
          _auStack_770 = ZEXT816(0);
          unnamed_function_5756(auStack_720,&uStack_a28);
          uStack_5a8 = uStack_700;
          auStack_5c8 = auStack_720;
          iStack_59c = 6;
          uStack_5d0 = 0x143d1f;
          auStack_5b8 = _auStack_710;
          uStack_700 = 0;
          puStack_5a0 = &uStack_6c0;
          uStack_a30 = CONCAT44(6,puStack_5a0);
          _auStack_710 = ZEXT816(0);
          unnamed_function_5756(auStack_c0,&uStack_a30);
          uStack_94 = 4;
          ppuStack_98 = &puStack_138;
          uStack_a38 = CONCAT44(4,ppuStack_98);
          unnamed_function_5755(auStack_90,&uStack_a38);
          _auStack_918 = ZEXT816(0);
          auStack_928 = ZEXT816(0);
          uStack_904 = 1;
          uStack_930 = 1;
          auStack_938[0] = 0x14467c;
          puStack_908 = auStack_938;
          uStack_a40 = CONCAT44(1,puStack_908);
          unnamed_function_5756(auStack_900,&uStack_a40);
          uStack_a48 = uStack_70;
          auStack_a58 = auStack_80;
          auStack_a68 = auStack_90;
          unnamed_function_11735(auStack_48,&uStack_10,auStack_68,auStack_a68,auStack_900);
          uVar19 = CONCAT44(uVar38,param1_01);
          dVar51 = (double)CONCAT44(uVar31,auStack_48);
          unnamed_function_12908(param1_01,&uStack_1c,auStack_48,0xffffffff);
          piVar41 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar25 = piStack_24[1], piStack_24[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_24);
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar25 = piStack_2c[1], piStack_2c[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_34;
          if ((piStack_34 != (int *)0x0) &&
             (iVar25 = piStack_34[1], piStack_34[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_34);
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = apiStack_8ec[4];
          if ((apiStack_8ec[4] != (int *)0x0) &&
             (iVar25 = apiStack_8ec[4][1], apiStack_8ec[4][1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),apiStack_8ec[4]);
            (**(code **)((ulonglong)*(uint *)(*apiStack_8ec[4] + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = apiStack_8ec[2];
          if ((apiStack_8ec[2] != (int *)0x0) &&
             (iVar25 = apiStack_8ec[2][1], apiStack_8ec[2][1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),apiStack_8ec[2]);
            (**(code **)((ulonglong)*(uint *)(*apiStack_8ec[2] + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = apiStack_8ec[0];
          if ((apiStack_8ec[0] != (int *)0x0) &&
             (iVar25 = apiStack_8ec[0][1], apiStack_8ec[0][1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),apiStack_8ec[0]);
            (**(code **)((ulonglong)*(uint *)(*apiStack_8ec[0] + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_90c;
          if ((piStack_90c != (int *)0x0) &&
             (iVar25 = piStack_90c[1], piStack_90c[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_90c);
            (**(code **)((ulonglong)*(uint *)(*piStack_90c + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_918._4_4_;
          if (((int *)auStack_918._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_918._4_4_ + 4),
             *(int *)(auStack_918._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_918._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_918._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_928._12_4_;
          if (((int *)auStack_928._12_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_928._12_4_ + 4),
             *(int *)(auStack_928._12_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_928._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_928._12_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          iVar25 = 0xa0;
          do {
            piVar41 = *(int **)((int)&iStack_13c + iVar25);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)&uStack_148 + iVar25 + 4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)(auStack_158 + iVar25 + 0xc);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            iVar25 = iVar25 + -0x28;
          } while (iVar25 != 0);
          iVar25 = 0x120;
          do {
            piVar41 = *(int **)((int)&iStack_6c4 + iVar25);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)&uStack_6d0 + iVar25 + 4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)&uStack_6d8 + iVar25 + 4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            iVar25 = iVar25 + -0x30;
          } while (iVar25 != 0);
          piVar41 = uStack_700._4_4_;
          if ((uStack_700._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_700._4_4_[1], uStack_700._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_700._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_700._4_4_ + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_704;
          if ((piStack_704 != (int *)0x0) &&
             (iVar25 = piStack_704[1], piStack_704[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_704);
            (**(code **)((ulonglong)*(uint *)(*piStack_704 + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_710._4_4_;
          if (((int *)auStack_710._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_710._4_4_ + 4),
             *(int *)(auStack_710._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_710._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_710._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = uStack_730._4_4_;
          if ((uStack_730._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_730._4_4_[1], uStack_730._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_730._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_730._4_4_ + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_734;
          if ((piStack_734 != (int *)0x0) &&
             (iVar25 = piStack_734[1], piStack_734[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_734);
            (**(code **)((ulonglong)*(uint *)(*piStack_734 + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_740._4_4_;
          if (((int *)auStack_740._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_740._4_4_ + 4),
             *(int *)(auStack_740._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_740._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_740._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = uStack_760._4_4_;
          if ((uStack_760._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_760._4_4_[1], uStack_760._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_760._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_760._4_4_ + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_764;
          if ((piStack_764 != (int *)0x0) &&
             (iVar25 = piStack_764[1], piStack_764[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_764);
            (**(code **)((ulonglong)*(uint *)(*piStack_764 + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_770._4_4_;
          if (((int *)auStack_770._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_770._4_4_ + 4),
             *(int *)(auStack_770._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_770._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_770._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          iVar25 = 0x150;
          do {
            piVar41 = *(int **)(auStack_8d8 + iVar25 + -4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)apiStack_8ec + iVar25 + 8);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)apiStack_8ec + iVar25);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            iVar25 = iVar25 + -0x30;
          } while (iVar25 != 0);
          piVar41 = uStack_6d8._4_4_;
          if ((uStack_6d8._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_6d8._4_4_[1], uStack_6d8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_6d8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_6d8._4_4_ + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_6dc;
          if ((piStack_6dc != (int *)0x0) &&
             (iVar25 = piStack_6dc[1], piStack_6dc[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_6dc);
            (**(code **)((ulonglong)*(uint *)(*piStack_6dc + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_6e8._4_4_;
          if (((int *)auStack_6e8._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_6e8._4_4_ + 4),
             *(int *)(auStack_6e8._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_6e8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6e8._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          if (uStack_6c8 < 0) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),(undefined4)uStack_6d0);
            unnamed_function_14769((undefined4)uStack_6d0);
          }
          iVar25 = 0xf0;
          do {
            piVar41 = *(int **)((int)&iStack_404 + iVar25);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)&uStack_410 + iVar25 + 4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)&uStack_418 + iVar25 + 4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            iVar25 = iVar25 + -0x30;
          } while (iVar25 != 0);
          piVar41 = uStack_440._4_4_;
          if ((uStack_440._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_440._4_4_[1], uStack_440._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_440._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_440._4_4_ + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_444;
          if ((piStack_444 != (int *)0x0) &&
             (iVar25 = piStack_444[1], piStack_444[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_444);
            (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_450._4_4_;
          if (((int *)auStack_450._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_450._4_4_ + 4),
             *(int *)(auStack_450._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_450._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_450._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = uStack_470._4_4_;
          if ((uStack_470._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_470._4_4_[1], uStack_470._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_470._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_470._4_4_ + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_474;
          if ((piStack_474 != (int *)0x0) &&
             (iVar25 = piStack_474[1], piStack_474[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_474);
            (**(code **)((ulonglong)*(uint *)(*piStack_474 + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_480._4_4_;
          if (((int *)auStack_480._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_480._4_4_ + 4),
             *(int *)(auStack_480._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_480._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_480._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_49c;
          if ((piStack_49c != (int *)0x0) &&
             (iVar25 = piStack_49c[1], piStack_49c[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_49c);
            (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_4a8._4_4_;
          if (((int *)auStack_4a8._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_4a8._4_4_ + 4),
             *(int *)(auStack_4a8._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_4a8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4a8._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_4ac;
          if ((piStack_4ac != (int *)0x0) &&
             (iVar25 = piStack_4ac[1], piStack_4ac[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_4ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_4ac + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = uStack_4d0._4_4_;
          if ((uStack_4d0._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_4d0._4_4_[1], uStack_4d0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_4d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_4d0._4_4_ + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_4d4;
          if ((piStack_4d4 != (int *)0x0) &&
             (iVar25 = piStack_4d4[1], piStack_4d4[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_4d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4d4 + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_4e0._4_4_;
          if (((int *)auStack_4e0._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_4e0._4_4_ + 4),
             *(int *)(auStack_4e0._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_4e0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4e0._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          iVar25 = 0xa0;
          do {
            piVar41 = *(int **)(auStack_598 + iVar25 + -4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)&uStack_5a8 + iVar25 + 4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)(auStack_5b8 + iVar25 + 0xc);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            iVar25 = iVar25 + -0x28;
          } while (iVar25 != 0);
          piVar41 = uStack_418._4_4_;
          if ((uStack_418._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_418._4_4_[1], uStack_418._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_418._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_418._4_4_ + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          piVar41 = piStack_41c;
          if ((piStack_41c != (int *)0x0) &&
             (iVar25 = piStack_41c[1], piStack_41c[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piStack_41c);
            (**(code **)((ulonglong)*(uint *)(*piStack_41c + 8) * 4))(uVar19);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
            }
          }
          uVar38 = auStack_428._4_4_;
          if (((int *)auStack_428._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_428._4_4_ + 4),
             *(int *)(auStack_428._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_428._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_428._4_4_ + 8) * 4))(uVar19);
            iVar25 = *(int *)(uVar38 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar38 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar38);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar19);
            }
          }
          if (uStack_408 < 0) {
            uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),(undefined4)uStack_410);
            unnamed_function_14769((undefined4)uStack_410);
          }
          iVar25 = 0xc0;
          do {
            piVar41 = *(int **)((int)&iStack_2d4 + iVar25);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)&uStack_2e0 + iVar25 + 4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            piVar41 = *(int **)((int)&uStack_2e8 + iVar25 + 4);
            if ((piVar41 != (int *)0x0) &&
               (iVar27 = piVar41[1], piVar41[1] = iVar27 + -1, iVar27 == 0)) {
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              iVar27 = piVar41[2];
              if ((iVar27 == 0) || (piVar41[2] = iVar27 + -1, iVar27 == 0)) {
                uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              }
            }
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = iVar25 + -0x30;
          } while (iVar25 != 0);
          piVar41 = uStack_2e8._4_4_;
          if ((uStack_2e8._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,uStack_2e8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          piVar41 = piStack_2ec;
          if ((piStack_2ec != (int *)0x0) &&
             (iVar25 = piStack_2ec[1], piStack_2ec[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,piStack_2ec);
            (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          uVar31 = auStack_2f8._4_4_;
          if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_2f8._4_4_ + 4),
             *(int *)(auStack_2f8._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,auStack_2f8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = *(int *)(uVar31 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,uVar31);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          if (uStack_2d8 < 0) {
            unnamed_function_14769((undefined4)uStack_2e0);
          }
          piVar41 = uStack_148._4_4_;
          if ((uStack_148._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,uStack_148._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          piVar41 = piStack_14c;
          if ((piStack_14c != (int *)0x0) &&
             (iVar25 = piStack_14c[1], piStack_14c[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,piStack_14c);
            (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          uVar31 = auStack_158._4_4_;
          if (((int *)auStack_158._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_158._4_4_ + 4),
             *(int *)(auStack_158._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,auStack_158._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = *(int *)(uVar31 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,uVar31);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          piVar41 = piStack_174;
          if ((piStack_174 != (int *)0x0) &&
             (iVar25 = piStack_174[1], piStack_174[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,piStack_174);
            (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          uVar31 = auStack_180._4_4_;
          if (((int *)auStack_180._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_180._4_4_ + 4),
             *(int *)(auStack_180._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,auStack_180._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = *(int *)(uVar31 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,uVar31);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          piVar41 = piStack_184;
          if ((piStack_184 != (int *)0x0) &&
             (iVar25 = piStack_184[1], piStack_184[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,piStack_184);
            (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          piVar41 = piStack_1a4;
          if ((piStack_1a4 != (int *)0x0) &&
             (iVar25 = piStack_1a4[1], piStack_1a4[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,piStack_1a4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          uVar31 = auStack_1b0._4_4_;
          if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_1b0._4_4_ + 4),
             *(int *)(auStack_1b0._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,auStack_1b0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = *(int *)(uVar31 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,uVar31);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          piVar41 = piStack_1b4;
          if ((piStack_1b4 != (int *)0x0) &&
             (iVar25 = piStack_1b4[1], piStack_1b4[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,piStack_1b4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          piVar41 = uStack_1e8._4_4_;
          if ((uStack_1e8._4_4_ != (int *)0x0) &&
             (iVar25 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,uStack_1e8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          piVar41 = piStack_1ec;
          if ((piStack_1ec != (int *)0x0) &&
             (iVar25 = piStack_1ec[1], piStack_1ec[1] = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,piStack_1ec);
            (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = piVar41[2];
            if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          uVar31 = auStack_1f8._4_4_;
          if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
             (iVar25 = *(int *)(auStack_1f8._4_4_ + 4),
             *(int *)(auStack_1f8._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
            uVar19 = CONCAT44(uVar38,auStack_1f8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(uVar19);
            uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar25 = *(int *)(uVar31 + 8);
            if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,uVar31);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
            }
          }
          if (uStack_1d8 < 0) {
            unnamed_function_14769((undefined4)uStack_1e0);
          }
          if (cStack_11 < '\0') {
            unnamed_function_14769(uStack_1c);
          }
          uStack_9b8 = 0;
          auStack_9b0 = ZEXT816(0);
          uStack_9c8 = 0;
          uStack_9c4 = 0;
          iStack_9c0 = 0;
          uStack_9bc = 0;
          uStack_990 = 0;
          uStack_998 = 0;
          uStack_9a0 = 0x3ff0000000000000;
          if (uStack_8 < 0) {
            dVar51 = (double)CONCAT44((int)((ulonglong)dVar51 >> 0x20),uStack_10._4_4_);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_9c8,(undefined8 *)uStack_10,uStack_10._4_4_);
          }
          else {
            iStack_9c0 = uStack_8;
            uStack_9c8 = (undefined8 *)uStack_10;
            uStack_9c4 = uStack_10._4_4_;
          }
          unnamed_function_12612(param1_00,&uStack_9c8);
          if (uStack_8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
          uVar23 = uStack_960;
          puVar43 = *(undefined8 **)puVar40;
          puVar28 = puVar40;
          while (puVar17 = puVar28, puVar43 != (undefined8 *)0x0) {
            while (puVar42 = puVar43, (int)*(uint *)(puVar42 + 2) <= (int)uStack_960) {
              if (*(uint *)(puVar42 + 2) == uStack_960) goto code_r0x80e6cb1b;
              puVar43 = *(undefined8 **)((int)puVar42 + 4);
              if (*(undefined8 **)((int)puVar42 + 4) == (undefined8 *)0x0) {
                puVar28 = (undefined8 *)((int)puVar42 + 4);
                puVar17 = puVar42;
                goto code_r0x80e6ca3a;
              }
            }
            puVar28 = puVar42;
            puVar43 = *(undefined8 **)puVar42;
          }
code_r0x80e6ca3a:
          puVar42 = (undefined8 *)export::_Znwm(0x58);
          uVar19 = uStack_9b8;
          *(uint *)(puVar42 + 2) = uVar23;
          puVar42[3] = CONCAT44(uStack_9c4,uStack_9c8);
          *(int *)(puVar42 + 4) = iStack_9c0;
          *(undefined1 *)((int)puVar42 + 0x24) = uStack_9bc;
          uStack_9b8 = 0;
          puVar42[5] = uVar19;
          *(undefined4 *)(puVar42 + 6) = auStack_9b0._0_4_;
          *(undefined8 *)((int)puVar42 + 0x34) = auStack_9b0._4_8_;
          *(undefined4 *)((int)puVar42 + 0x3c) = auStack_9b0._12_4_;
          auStack_9b0 = ZEXT416(0);
          uStack_9c8 = 0;
          uStack_9c4 = 0;
          iStack_9c0 = 0;
          *(undefined1 *)(puVar42 + 10) = uStack_990;
          auVar6._8_8_ = uStack_998;
          auVar6._0_8_ = uStack_9a0;
          *(undefined1 (*) [16])(puVar42 + 8) = auVar6;
          *puVar42 = 0;
          *(undefined8 **)puVar28 = puVar42;
          *(undefined8 **)(puVar42 + 1) = puVar17;
          if (**(int **)(param1_00 + 0x70) != 0) {
            *(int *)(param1_00 + 0x70) = **(int **)(param1_00 + 0x70);
          }
          unnamed_function_395(*(undefined4 *)(param1_00 + 0x74),puVar42);
          *(int *)(param1_00 + 0x78) = *(int *)(param1_00 + 0x78) + 1;
code_r0x80e6cb1b:
          if (auStack_9b0[0xf] < '\0') {
            unnamed_function_14769(auStack_9b0._4_4_);
          }
          if (auStack_9b0[3] < '\0') {
            unnamed_function_14769((undefined4)uStack_9b8);
          }
          if (iStack_9c0 < 0) {
            unnamed_function_14769(uStack_9c8);
          }
          puVar50 = (uint *)(*(int *)(param1_00 + 0x7c) + *(int *)(param1_00 + 0x80) * 4);
          uStack_6c0 = CONCAT44(uStack_6c0._4_4_,puVar50);
          uStack_8d0._0_4_ = param1_00 + 0x7c;
          auStack_8d8._4_4_ = &uStack_960;
          auStack_8d8._0_4_ = &uStack_6c0;
          if (*(int *)(param1_00 + 0x80) == *(int *)(param1_00 + 0x84)) {
            unnamed_function_350(auStack_8d8);
            puVar50 = (uint *)uStack_6c0;
          }
          else {
            *puVar50 = uStack_960;
            puVar50 = puVar50 + 1;
          }
          *(int *)(param1_00 + 0x80) = (int)puVar50 - *(int *)(param1_00 + 0x7c) >> 2;
code_r0x80e6cbec:
          uVar23 = uStack_960;
          uVar31 = (undefined4)((ulonglong)dVar51 >> 0x20);
          puVar28 = puVar42 + 3;
          if (uStack_988._1_1_ == '\x01') {
            if (*(char *)((int)puVar42 + 0x24) == '\x01') {
              *(undefined1 *)((int)puVar42 + 0x24) = 0;
              _auStack_8b8 = ZEXT816(0);
              _auStack_8c8 = ZEXT816(0);
              uStack_9cc = 1;
              uStack_8d0._0_1_ = 1;
              auStack_8d8._0_4_ = 0x14467c;
              puStack_9d0 = auStack_8d8;
              uStack_a88 = CONCAT44(1,puStack_9d0);
              unnamed_function_5756(&uStack_6c0,&uStack_a88);
              dVar51 = (double)CONCAT44(uVar31,&uStack_6c0);
              unnamed_function_12909(param1_01,puVar28,&uStack_6c0);
              piVar41 = piStack_69c;
              if ((piStack_69c != (int *)0x0) &&
                 (iVar25 = piStack_69c[1], piStack_69c[1] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piStack_69c);
                (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                iVar25 = piVar41[2];
                if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piVar41);
                  (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                }
              }
              piVar41 = piStack_6a4;
              if ((piStack_6a4 != (int *)0x0) &&
                 (iVar25 = piStack_6a4[1], piStack_6a4[1] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piStack_6a4);
                (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 8) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                iVar25 = piVar41[2];
                if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piVar41);
                  (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                }
              }
              piVar41 = uStack_6b0._4_4_;
              if ((uStack_6b0._4_4_ != (int *)0x0) &&
                 (iVar25 = uStack_6b0._4_4_[1], uStack_6b0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,uStack_6b0._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_6b0._4_4_ + 8) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                iVar25 = piVar41[2];
                if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piVar41);
                  (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                }
              }
              piVar41 = piStack_8ac;
              if ((piStack_8ac != (int *)0x0) &&
                 (iVar25 = piStack_8ac[1], piStack_8ac[1] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piStack_8ac);
                (**(code **)((ulonglong)*(uint *)(*piStack_8ac + 8) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                iVar25 = piVar41[2];
                if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piVar41);
                  (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                }
              }
              uVar31 = auStack_8b8._4_4_;
              if (((int *)auStack_8b8._4_4_ != (int *)0x0) &&
                 (iVar25 = *(int *)(auStack_8b8._4_4_ + 4),
                 *(int *)(auStack_8b8._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,auStack_8b8._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8b8._4_4_ + 8) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                iVar25 = *(int *)(uVar31 + 8);
                if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,uVar31);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                }
              }
              piVar41 = uStack_8c0._4_4_;
              if ((uStack_8c0._4_4_ != (int *)0x0) &&
                 (iVar25 = uStack_8c0._4_4_[1], uStack_8c0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_8c0._4_4_ + 8) * 4))
                          (CONCAT44(uVar38,uStack_8c0._4_4_));
                iVar25 = piVar41[2];
                if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(piVar41);
                }
              }
            }
          }
          else {
            dVar51 = (double)auStack_978._8_8_ + 20.0;
            if (cStack_968 == '\0') {
              dVar51 = 0.0;
            }
            dVar51 = (double)auStack_978._0_8_ - dVar51;
            puVar44 = (undefined4 *)*puVar46;
            puVar29 = puVar46;
            while (puVar18 = puVar29, puVar44 != (undefined4 *)0x0) {
              while (puVar18 = puVar44, (int)puVar18[4] <= (int)uStack_960) {
                if (puVar18[4] == uStack_960) goto code_r0x80e6cf58;
                puVar44 = (undefined4 *)puVar18[1];
                if ((undefined4 *)puVar18[1] == (undefined4 *)0x0) {
                  puVar29 = puVar18 + 1;
                  goto code_r0x80e6cf08;
                }
              }
              puVar29 = puVar18;
              puVar44 = (undefined4 *)*puVar18;
            }
code_r0x80e6cf08:
            puVar43 = (undefined8 *)export::_Znwm(0x14);
            *puVar43 = 0;
            *puVar29 = puVar43;
            *(uint *)(puVar43 + 2) = uVar23;
            *(undefined4 **)(puVar43 + 1) = puVar18;
            if (*(int *)*piVar45 != 0) {
              *piVar45 = *(int *)*piVar45;
            }
            unnamed_function_395(*(undefined4 *)(param1_00 + 0x8c),puVar43);
            *(int *)(param1_00 + 0x90) = *(int *)(param1_00 + 0x90) + 1;
code_r0x80e6cf58:
            *(undefined1 *)((int)puVar42 + 0x24) = 1;
            _auStack_8b8 = ZEXT816(0);
            _auStack_8c8 = ZEXT816(0x3ff0000000000000);
            uStack_8d0._0_1_ = 1;
            auStack_8d8._0_4_ = 0x14467c;
            dVar36 = FLOOR(dStack_980 + -16.0 + 0.5);
            dVar51 = FLOOR(dVar51 + -32.0 + 0.5);
            unnamed_function_11486(&ppppppuStack_400,dVar36,dVar51,32.0,32.0);
            auVar14 = _auStack_3e0;
            uVar31 = (undefined4)((ulonglong)dVar51 >> 0x20);
            auStack_8a0._4_4_ = uStack_3fc;
            auStack_8a0._0_4_ = ppppppuStack_400;
            auStack_8a0[8] = uStack_3f8;
            auStack_8a0._9_2_ = uStack_3f7;
            auStack_8a0[0xb] = cStack_3f5;
            auStack_8a0._12_4_ = uStack_3f4;
            uStack_9d4 = 2;
            uStack_8a8 = CONCAT44(uStack_8a8._4_4_,0x13393e);
            puStack_890 = auStack_3f0._0_4_;
            uStack_88c = auStack_3f0._4_2_;
            cStack_88a = auStack_3f0[6];
            uStack_889 = auStack_3f0[7];
            uStack_888 = auStack_3f0._8_4_;
            piStack_884 = auStack_3f0._12_4_;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = uStack_3d8;
            _auStack_3e0 = auVar13 << 0x40;
            uStack_880 = auVar14._0_4_;
            piStack_87c = auVar14._4_4_;
            puStack_9d8 = auStack_8d8;
            uStack_a70 = CONCAT44(2,puStack_9d8);
            in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
            _auStack_3f0 = ZEXT816(0);
            unnamed_function_5756(&uStack_6c0,&uStack_a70);
            dVar51 = (double)CONCAT44(uVar31,&uStack_6c0);
            unnamed_function_12909(param1_01,puVar28,&uStack_6c0);
            piVar41 = piStack_69c;
            if ((piStack_69c != (int *)0x0) &&
               (iVar25 = piStack_69c[1], piStack_69c[1] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piStack_69c);
              (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = piVar41[2];
              if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            piVar41 = piStack_6a4;
            if ((piStack_6a4 != (int *)0x0) &&
               (iVar25 = piStack_6a4[1], piStack_6a4[1] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piStack_6a4);
              (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = piVar41[2];
              if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            piVar41 = uStack_6b0._4_4_;
            if ((uStack_6b0._4_4_ != (int *)0x0) &&
               (iVar25 = uStack_6b0._4_4_[1], uStack_6b0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,uStack_6b0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_6b0._4_4_ + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = piVar41[2];
              if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            piVar41 = piStack_87c;
            if ((piStack_87c != (int *)0x0) &&
               (iVar25 = piStack_87c[1], piStack_87c[1] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piStack_87c);
              (**(code **)((ulonglong)*(uint *)(*piStack_87c + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = piVar41[2];
              if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            piVar41 = piStack_884;
            if ((piStack_884 != (int *)0x0) &&
               (iVar25 = piStack_884[1], piStack_884[1] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piStack_884);
              (**(code **)((ulonglong)*(uint *)(*piStack_884 + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = piVar41[2];
              if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            piVar41 = (int *)CONCAT13(uStack_889,CONCAT12(cStack_88a,uStack_88c));
            if ((piVar41 != (int *)0x0) &&
               (iVar25 = piVar41[1], piVar41[1] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piVar41);
              (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = piVar41[2];
              if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            piVar41 = piStack_8ac;
            if ((piStack_8ac != (int *)0x0) &&
               (iVar25 = piStack_8ac[1], piStack_8ac[1] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,piStack_8ac);
              (**(code **)((ulonglong)*(uint *)(*piStack_8ac + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = piVar41[2];
              if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            uVar31 = auStack_8b8._4_4_;
            if (((int *)auStack_8b8._4_4_ != (int *)0x0) &&
               (iVar25 = *(int *)(auStack_8b8._4_4_ + 4),
               *(int *)(auStack_8b8._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,auStack_8b8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8b8._4_4_ + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = *(int *)(uVar31 + 8);
              if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,uVar31);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            piVar41 = uStack_8c0._4_4_;
            if ((uStack_8c0._4_4_ != (int *)0x0) &&
               (iVar25 = uStack_8c0._4_4_[1], uStack_8c0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,uStack_8c0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_8c0._4_4_ + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = piVar41[2];
              if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            uVar31 = auStack_3e0._4_4_;
            if (((int *)auStack_3e0._4_4_ != (int *)0x0) &&
               (iVar25 = *(int *)(auStack_3e0._4_4_ + 4),
               *(int *)(auStack_3e0._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,auStack_3e0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3e0._4_4_ + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = *(int *)(uVar31 + 8);
              if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,uVar31);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            piVar41 = uStack_3e8._4_4_;
            if ((uStack_3e8._4_4_ != (int *)0x0) &&
               (iVar25 = uStack_3e8._4_4_[1], uStack_3e8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,uStack_3e8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_3e8._4_4_ + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = piVar41[2];
              if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,piVar41);
                (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            uVar31 = auStack_3f0._4_4_;
            if (((int *)auStack_3f0._4_4_ != (int *)0x0) &&
               (iVar25 = *(int *)(auStack_3f0._4_4_ + 4),
               *(int *)(auStack_3f0._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
              uVar19 = CONCAT44(uVar38,auStack_3f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3f0._4_4_ + 8) * 4))(uVar19);
              uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              iVar25 = *(int *)(uVar31 + 8);
              if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
                uVar19 = CONCAT44(uVar38,uVar31);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
                uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
              }
            }
            uVar31 = unnamed_function_7012(uVar22,uVar37);
            uVar31 = unnamed_function_7012(uVar31,1);
            iVar25 = unnamed_function_7010(uVar31);
            uVar31 = (undefined4)((ulonglong)dVar51 >> 0x20);
            if (*(char *)(param1_00 + 0x94) == '\0') {
              dVar36 = 1.0;
              if (iVar25 == 0) {
                dVar36 = 0.75;
              }
              if (dVar36 != (double)puVar42[8]) {
                puVar42[8] = dVar36;
                iVar27 = (int)*(char *)((int)puVar42 + 0x23);
                iVar25 = *(int *)((int)puVar42 + 0x1c);
                if (-1 < iVar27) {
                  iVar25 = iVar27;
                }
                uVar23 = iVar25 + 4;
                if (0x7fffffee < uVar23) goto code_r0x80e6dd7f;
                puVar43 = *(undefined8 **)(puVar42 + 3);
                if (uVar23 < 0xb) {
                  cStack_3f5 = (char)uVar23;
                  pppppppuVar32 = &ppppppuStack_400;
                }
                else {
                  pppppppuVar32 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
                  iVar49 = (uVar23 & 0x7ffffff0) + 0x80000010;
                  uStack_3f8 = (undefined1)iVar49;
                  uStack_3f7 = (undefined2)((uint)iVar49 >> 8);
                  cStack_3f5 = (char)((uint)iVar49 >> 0x18);
                  ppppppuStack_400 = pppppppuVar32;
                  uStack_3fc = uVar23;
                }
                if (iVar25 != 0) {
                  if (-1 < iVar27) {
                    puVar43 = puVar28;
                  }
                  memory_copy(0,0,iVar25,puVar43,pppppppuVar32);
                }
                *(undefined1 *)((undefined4 *)((int)pppppppuVar32 + iVar25) + 1) = 0;
                *(undefined4 *)((int)pppppppuVar32 + iVar25) = 0x786f622e;
                _auStack_8b8 = ZEXT816(0);
                uStack_2cc = 1;
                uStack_8c0 = 0;
                auStack_8c8 = (undefined1  [8])dVar36;
                uStack_8d0._0_1_ = 2;
                auStack_8d8._0_4_ = 0x12e523;
                puStack_2d0 = auStack_8d8;
                uStack_a78 = CONCAT44(1,puStack_2d0);
                unnamed_function_5756(&uStack_6c0,&uStack_a78);
                unnamed_function_12909(param1_01,&ppppppuStack_400,&uStack_6c0);
                piVar41 = piStack_69c;
                if ((piStack_69c != (int *)0x0) &&
                   (iVar25 = piStack_69c[1], piStack_69c[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piStack_69c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                piVar41 = piStack_6a4;
                if ((piStack_6a4 != (int *)0x0) &&
                   (iVar25 = piStack_6a4[1], piStack_6a4[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piStack_6a4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                piVar41 = uStack_6b0._4_4_;
                if ((uStack_6b0._4_4_ != (int *)0x0) &&
                   (iVar25 = uStack_6b0._4_4_[1], uStack_6b0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,uStack_6b0._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_6b0._4_4_ + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                piVar41 = piStack_8ac;
                if ((piStack_8ac != (int *)0x0) &&
                   (iVar25 = piStack_8ac[1], piStack_8ac[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piStack_8ac);
                  (**(code **)((ulonglong)*(uint *)(*piStack_8ac + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                uVar16 = auStack_8b8._4_4_;
                if (((int *)auStack_8b8._4_4_ != (int *)0x0) &&
                   (iVar25 = *(int *)(auStack_8b8._4_4_ + 4),
                   *(int *)(auStack_8b8._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,auStack_8b8._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8b8._4_4_ + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = *(int *)(uVar16 + 8);
                  if ((iVar25 == 0) || (*(int *)(uVar16 + 8) = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,uVar16);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                piVar41 = uStack_8c0._4_4_;
                if ((uStack_8c0._4_4_ != (int *)0x0) &&
                   (iVar25 = uStack_8c0._4_4_[1], uStack_8c0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,uStack_8c0._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_8c0._4_4_ + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                if (cStack_3f5 < '\0') {
                  unnamed_function_14769(ppppppuStack_400);
                }
                iVar27 = (int)*(char *)((int)puVar42 + 0x23);
                iVar25 = *(int *)((int)puVar42 + 0x1c);
                if (-1 < iVar27) {
                  iVar25 = iVar27;
                }
                uVar23 = iVar25 + 5;
                if (0x7fffffee < uVar23) goto code_r0x80e6dd7f;
                puVar42 = *(undefined8 **)(puVar42 + 3);
                if (uVar23 < 0xb) {
                  cStack_3f5 = (char)uVar23;
                  pppppppuVar32 = &ppppppuStack_400;
                }
                else {
                  pppppppuVar32 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
                  iVar49 = (uVar23 & 0x7ffffff0) + 0x80000010;
                  uStack_3f8 = (undefined1)iVar49;
                  uStack_3f7 = (undefined2)((uint)iVar49 >> 8);
                  cStack_3f5 = (char)((uint)iVar49 >> 0x18);
                  ppppppuStack_400 = pppppppuVar32;
                  uStack_3fc = uVar23;
                }
                if (iVar25 != 0) {
                  if (-1 < iVar27) {
                    puVar42 = puVar28;
                  }
                  memory_copy(0,0,iVar25,puVar42,pppppppuVar32);
                }
                puVar29 = (undefined4 *)(iVar25 + (int)pppppppuVar32);
                *(undefined1 *)((int)puVar29 + 5) = 0;
                *(undefined1 *)(puVar29 + 1) = uRam00134297;
                *puVar29 = uRam00134293;
                _auStack_8b8 = ZEXT816(0);
                uStack_134 = 1;
                uStack_8c0 = 0;
                uStack_8d0._0_1_ = 2;
                auStack_8d8._0_4_ = 0x12e523;
                puStack_138 = auStack_8d8;
                uStack_a80 = CONCAT44(1,puStack_138);
                unnamed_function_5756(&uStack_6c0,&uStack_a80);
                dVar51 = (double)CONCAT44(uVar31,&uStack_6c0);
                unnamed_function_12909(param1_01,&ppppppuStack_400,&uStack_6c0);
                piVar41 = piStack_69c;
                if ((piStack_69c != (int *)0x0) &&
                   (iVar25 = piStack_69c[1], piStack_69c[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piStack_69c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                piVar41 = piStack_6a4;
                if ((piStack_6a4 != (int *)0x0) &&
                   (iVar25 = piStack_6a4[1], piStack_6a4[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piStack_6a4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                piVar41 = uStack_6b0._4_4_;
                if ((uStack_6b0._4_4_ != (int *)0x0) &&
                   (iVar25 = uStack_6b0._4_4_[1], uStack_6b0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,uStack_6b0._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_6b0._4_4_ + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                piVar41 = piStack_8ac;
                if ((piStack_8ac != (int *)0x0) &&
                   (iVar25 = piStack_8ac[1], piStack_8ac[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,piStack_8ac);
                  (**(code **)((ulonglong)*(uint *)(*piStack_8ac + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,piVar41);
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                uVar31 = auStack_8b8._4_4_;
                if (((int *)auStack_8b8._4_4_ != (int *)0x0) &&
                   (iVar25 = *(int *)(auStack_8b8._4_4_ + 4),
                   *(int *)(auStack_8b8._4_4_ + 4) = iVar25 + -1, iVar25 == 0)) {
                  uVar19 = CONCAT44(uVar38,auStack_8b8._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8b8._4_4_ + 8) * 4))(uVar19);
                  uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  iVar25 = *(int *)(uVar31 + 8);
                  if ((iVar25 == 0) || (*(int *)(uVar31 + 8) = iVar25 + -1, iVar25 == 0)) {
                    uVar19 = CONCAT44(uVar38,uVar31);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar19);
                    uVar38 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  }
                }
                piVar41 = uStack_8c0._4_4_;
                if ((uStack_8c0._4_4_ != (int *)0x0) &&
                   (iVar25 = uStack_8c0._4_4_[1], uStack_8c0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_8c0._4_4_ + 8) * 4))
                            (CONCAT44(uVar38,uStack_8c0._4_4_));
                  iVar25 = piVar41[2];
                  if ((iVar25 == 0) || (piVar41[2] = iVar25 + -1, iVar25 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(piVar41);
                  }
                }
                if (cStack_3f5 < '\0') {
                  unnamed_function_14769(ppppppuStack_400);
                }
              }
            }
            else if (iVar25 == 0) {
              puVar43 = (undefined8 *)export::_Znwm(0x20);
              *(undefined1 *)((int)puVar43 + 0x1e) = 0;
              *puVar43 = uRam0013f77b;
              auVar4._8_6_ = uRam0013f78b;
              auVar4._0_8_ = uRam0013f783;
              auVar4._14_2_ = uRam0013f791;
              *(undefined1 (*) [16])(puVar43 + 1) = auVar4;
              *(ulonglong *)((int)puVar43 + 0x16) = CONCAT62(uRam0013f793,uRam0013f791);
              _auStack_8d8 = ZEXT812(0x800000200000001e) << 0x20;
              auStack_8d8._0_4_ = puVar43;
              dVar51 = (double)CONCAT44(uVar31,auStack_8d8);
              unnamed_function_12613
                        (param1_00,puVar28,auStack_8d8,(int)puVar42 + 0x34,1.0,(double)puVar42[9],0)
              ;
              if (uStack_8d0._3_1_ < '\0') {
                unnamed_function_14769(auStack_8d8._0_4_);
              }
            }
            else {
              dVar36 = *(double *)(param1_00 + 0x68) / 0.35;
              param1_02 = FLOOR(dVar36);
              in_register_20000014 = 0x40080000;
              dVar51 = unnamed_function_14700(param1_02,3.0);
              uVar38 = *(undefined4 *)((int)dVar51 * 4 + 0x1d2a08);
              uVar23 = unnamed_function_14745(uVar38);
              if (0x7fffffee < uVar23) goto code_r0x80e6dd7f;
              if (uVar23 < 0xb) {
                uStack_8d0._3_1_ = (char)uVar23;
                puVar33 = auStack_8d8;
              }
              else {
                puVar33 = (undefined1 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
                uStack_8d0._0_4_ = (uVar23 & 0x7ffffff0) + 0x80000010;
                auStack_8d8._4_4_ = uVar23;
                auStack_8d8._0_4_ = puVar33;
              }
              if (uVar23 != 0) {
                memory_copy(0,0,uVar23,uVar38,puVar33);
              }
              puVar33[uVar23] = 0;
              uVar38 = *(undefined4 *)((((int)dVar51 + 1) % 3) * 4 + 0x1d2a08);
              uVar23 = unnamed_function_14745(uVar38);
              if (0x7fffffee < uVar23) goto code_r0x80e6dd7f;
              if (uVar23 < 0xb) {
                cStack_6b5 = (char)uVar23;
                puVar42 = &uStack_6c0;
              }
              else {
                puVar42 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
                _auStack_6b8 = (uVar23 & 0x7ffffff0) + 0x80000010;
                uStack_6c0 = CONCAT44(uVar23,puVar42);
              }
              if (uVar23 != 0) {
                memory_copy(0,0,uVar23,uVar38,puVar42);
              }
              *(undefined1 *)(uVar23 + (int)puVar42) = 0;
              dVar36 = dVar36 - param1_02;
              dVar51 = (double)CONCAT44(uVar31,auStack_8d8);
              unnamed_function_12613
                        (param1_00,puVar28,auStack_8d8,&uStack_6c0,1.0 - dVar36,dVar36,1);
              if (cStack_6b5 < '\0') {
                unnamed_function_14769((uint *)uStack_6c0);
              }
              if (uStack_8d0._3_1_ < '\0') {
                unnamed_function_14769(auStack_8d8._0_4_);
              }
            }
          }
        }
        uVar23 = unnamed_function_7011(uVar22);
        uVar37 = uVar37 + 1;
      } while (uVar37 < uVar23);
    }
    if (piVar26 != (int *)0x0) {
      unnamed_function_14769(piVar26);
    }
    auStack_8d8._0_4_ = &puStack_95c;
    unnamed_function_4767(auStack_8d8,(undefined8 *)uStack_958);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}


