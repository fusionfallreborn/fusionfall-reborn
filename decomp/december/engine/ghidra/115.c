
/* F11500   WASM index 11500  Address 0x80c5567d */

void unnamed_function_11500(int param1,double param2)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 (*pauStack_94) [16];
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [2];
  undefined1 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar4 = *(int *)(param1 + 300);
  dVar7 = param2 + *(double *)(iVar4 + 0x38);
  *(double *)(iVar4 + 0x38) = dVar7;
  if ((((*(char *)(iVar4 + 8) == '\x01') && (10.0 < dVar7 - *(double *)(iVar4 + 0x28))) &&
      (*(double *)(iVar4 + 0x28) = dVar7, *(int *)(iVar4 + 0x40) != 0)) &&
     ((*(int *)(iVar4 + 0x48) != 0 &&
      (dVar7 = unnamed_function_5753(*(int *)(iVar4 + 0x48) + 3000), 0.0 < dVar7)))) {
    uStack_5c = 0xe;
    uStack_60 = 0x1419cc;
    auStack_20 = ZEXT816(0);
    _auStack_10 = ZEXT816(0);
    uStack_28 = 4;
    uVar6 = *(undefined4 *)(iVar4 + 0x40);
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar3;
    auStack_10 = (undefined1  [4])(puVar3 + 3);
    uStack_a0 = CONCAT44(uStack_5c,uStack_60);
    uStack_c8 = CONCAT71(uStack_27,uStack_28);
    auStack_c0 = auStack_20;
    uStack_a8 = auStack_c._4_8_;
    uStack_b0 = _auStack_10;
    unnamed_function_5359(auStack_58,uVar6,&uStack_a0,&uStack_c8);
    uVar6 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar5 = *(int *)(uVar6 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar2 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  iVar5 = *(int *)(iVar4 + 0x40);
  if (iVar5 != 0) {
    pauStack_94 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_94[1][1] = 0;
    *pauStack_94 = auRam001395da;
    pauStack_94[1][0] = uRam001395ea;
    uStack_90 = 0x11;
    iStack_8c = -0x7fffffe0;
    unnamed_function_5346(&uStack_88,iVar5,&pauStack_94);
    dVar7 = unnamed_function_5753(&uStack_88);
    piVar2 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar6 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar5 = *(int *)(uVar6 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar2 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (iStack_8c < 0) {
      unnamed_function_14769(pauStack_94);
    }
    if ((0.0 < dVar7) && (1.0 < *(double *)(iVar4 + 0x38) - *(double *)(iVar4 + 0x30))) {
      uVar6 = *(undefined4 *)(iVar4 + 0x40);
      pauStack_94 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_94[1][1] = 0;
      *pauStack_94 = auRam001395da;
      pauStack_94[1][0] = uRam001395ea;
      uStack_90 = 0x11;
      iStack_8c = -0x7fffffe0;
      uStack_78 = 0;
      uStack_80 = dVar7 + -1.0;
      uStack_88 = CONCAT31(uStack_88._1_3_,2);
      _auStack_70 = ZEXT816(0);
      unnamed_function_5350(uVar6,&pauStack_94,&uStack_88);
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar6 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar2 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (iStack_8c < 0) {
        unnamed_function_14769(pauStack_94);
      }
      *(undefined8 *)(iVar4 + 0x30) = *(undefined8 *)(iVar4 + 0x38);
    }
  }
  iVar4 = *(int *)(param1 + 0x128);
  if (*(int *)(iVar4 + 0x40) != 0) {
    unnamed_function_9913(*(int *)(iVar4 + 0x40),param2);
    bVar1 = *(byte *)(*(int *)(*(int *)(iVar4 + 0x40) + 0x1c) + 0x62);
    if (bVar1 != *(byte *)(iVar4 + 0x71)) {
      *(byte *)(iVar4 + 0x71) = bVar1;
      uStack_90 = 1;
      uStack_80._0_4_ = CONCAT13(5,(undefined3)uStack_80);
      uStack_83 = 0;
      uStack_88 = uRam00145516;
      uStack_84 = uRam0014551a;
      pauStack_94 = (undefined1 (*) [16])auStack_58;
      uStack_d0 = CONCAT44(1,pauStack_94);
      uStack_40 = 0;
      uStack_48 = (double)bVar1;
      uStack_50 = 1;
      auStack_58[0] = 0x14467c;
      _auStack_38 = ZEXT816(0);
      unnamed_function_5756(&uStack_28,&uStack_d0);
      unnamed_function_12909(iVar4 + 0x20,&uStack_88,&uStack_28);
      uVar6 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar4 = *(int *)(uVar6 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar4 = *(int *)(uVar6 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
        iVar4 = *(int *)(uVar6 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar2 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar6 = auStack_38._4_4_;
      if (((int *)auStack_38._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
        iVar4 = *(int *)(uVar6 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar2 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (uStack_80._3_1_ < '\0') {
        unnamed_function_14769(uStack_88);
      }
    }
  }
  if (0.0 < *(double *)(param1 + 0x218)) {
    dVar7 = *(double *)(param1 + 0x218) - (param2 + param2);
    if (dVar7 <= 0.0) {
      dVar7 = 0.0;
    }
    *(double *)(param1 + 0x218) = dVar7;
    unnamed_function_11463(param1);
  }
  return;
}



/* F11501   WASM index 11501  Address 0x80c55f5a */

void unnamed_function_11501(int param1)

{
  unnamed_function_11462(param1);
  unnamed_function_11502(*(int *)(param1 + 300) + 0x6c);
  return;
}



/* F11502   WASM index 11502  Address 0x80c55f70 */

void unnamed_function_11502(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_a0;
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
  char cStack_1;
  
  cStack_1 = '\x03';
  uStack_c = (uint)CONCAT12(uRam0013a1fe,uRam0013a1fc);
  unnamed_function_11486
            (auStack_98,FLOOR(dRam001de1b0 * 0.5 + 0.5) + -263.0,
             FLOOR(dRam001de1b8 * 0.5 + 0.5) + -82.0,526.0,164.0);
  uStack_48 = uStack_78;
  uStack_3c = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_40 = auStack_70;
  uStack_a0 = CONCAT44(1,puStack_40);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_a0);
  unnamed_function_12909(param1 + 0x40,&uStack_c,auStack_38);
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



/* F11503   WASM index 11503  Address 0x80c563c6 */

void unnamed_function_11503(int param1)

{
  uint uVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar4 = *(int **)(param1 + 0x2a4);
  *(undefined8 *)(param1 + 0x2a0) = 0;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_11904(param1);
  if (*(int *)(param1 + 0x13c) != 0) {
    unnamed_function_11646(*(int *)(param1 + 0x13c));
  }
  iVar5 = *(int *)(param1 + 300);
  piVar4 = *(int **)(iVar5 + 0xe0);
  *(undefined8 *)(iVar5 + 0xdc) = 0;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_11904(iVar5);
  if (*(int *)(iVar5 + 0x40) != 0) {
    iVar7 = -0x1c;
    do {
      iVar6 = *(int *)(iVar5 + 0x40);
      uVar3 = *(undefined4 *)(iVar7 + 0x1cf3dc);
      uVar1 = unnamed_function_14745(uVar3);
      if (0x7fffffee < uVar1) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar1 < 0xb) {
        uStack_4 = CONCAT13((char)uVar1,(undefined3)uStack_4);
        ppppuVar2 = &pppuStack_c;
      }
      else {
        ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar1 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar2;
        uStack_8 = uVar1;
      }
      if (uVar1 != 0) {
        memory_copy(0,0,uVar1,uVar3,ppppuVar2);
      }
      *(undefined1 *)(uVar1 + (int)ppppuVar2) = 0;
      unnamed_function_8733(iVar6 + 0x11c,&pppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      iVar7 = iVar7 + 4;
    } while (iVar7 != 0);
  }
  unnamed_function_12906(iVar5 + 0xac);
  unnamed_function_12900(iVar5 + 0x8c);
  if (*(char *)(iVar5 + 0x68) == '\x01') {
    uStack_8 = uStack_8 & 0xffffff00;
    pppuStack_c = (undefined4 ****)0x74616863;
    uStack_4 = CONCAT13(4,(undefined3)uStack_4);
    unnamed_function_12537(&pppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  iVar5 = *(int *)(param1 + 0x128);
  piVar4 = *(int **)(iVar5 + 0x78);
  *(undefined8 *)(iVar5 + 0x74) = 0;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_11904(iVar5);
  if (*(int *)(iVar5 + 0x40) != 0) {
    unnamed_function_9915(*(int *)(iVar5 + 0x40));
    iVar7 = *(int *)(iVar5 + 0x40);
    *(undefined4 *)(iVar5 + 0x40) = 0;
    if (iVar7 != 0) {
      uVar3 = unnamed_function_9909(iVar7);
      unnamed_function_14769(uVar3);
    }
  }
  unnamed_function_12906(iVar5 + 0x20);
  unnamed_function_12900(iVar5);
  unnamed_function_12906(param1 + 0x30);
  unnamed_function_12900(param1 + 0x4c);
  return;
}



/* F11504   WASM index 11504  Address 0x80c5668f */

void unnamed_function_11504(undefined8 *param1,int param2)

{
  if (*(char *)(param2 + 99) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)(param2 + 0x58),*(undefined4 *)(param2 + 0x5c));
    return;
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 0x60);
  *param1 = *(undefined8 *)(param2 + 0x58);
  return;
}



/* F11505   WASM index 11505  Address 0x80c566c7 */

void unnamed_function_11505(int param1,undefined4 param2,undefined4 param3)

{
  uint auStack_c [2];
  char cStack_1;
  
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_11602(param1 + 0x70,param2,param3,auStack_c,0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F11506   WASM index 11506  Address 0x80c56718 */

void unnamed_function_11506(int param1,undefined4 param2,int *param3,int *param4,int param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint param7;
  int iVar10;
  int iVar11;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  if (0 < param5) {
    iVar11 = param3[1];
    if (-1 < *(char *)((int)param3 + 0xb)) {
      iVar11 = (int)*(char *)((int)param3 + 0xb);
    }
    if (iVar11 != 0) {
      if (cRam001f3e58 == '\0') {
        piRam001f3e4c = (int *)0x1f3e50;
        uRam001f3e50 = 0;
        unnamed_function_14685(0x2fa7);
        cRam001f3e58 = '\x01';
      }
      piVar8 = piRam001f3e4c;
      puVar6 = (undefined8 *)uRam001f3e50;
      if (1000 < uRam001f3e50._4_4_) {
        for (; puVar6 != (undefined8 *)0x0; puVar6 = *(undefined8 **)puVar6) {
          if (*(int *)(puVar6 + 2) <= param5) {
            if (*(int *)(puVar6 + 2) == param5) goto code_r0x80c5684e;
            puVar6 = (undefined8 *)((int)puVar6 + 4);
          }
        }
        piVar3 = piRam001f3e4c;
        piVar2 = (int *)piRam001f3e4c[1];
        if ((int *)piRam001f3e4c[1] == (int *)0x0) {
          do {
            piRam001f3e4c = (int *)piVar3[2];
            bVar1 = piVar3 != (int *)*piRam001f3e4c;
            piVar3 = piRam001f3e4c;
          } while (bVar1);
        }
        else {
          do {
            piRam001f3e4c = piVar2;
            piVar2 = (int *)*piRam001f3e4c;
          } while ((int *)*piRam001f3e4c != (int *)0x0);
        }
        uRam001f3e50 = CONCAT44(uRam001f3e50._4_4_ - 1,(undefined8 *)uRam001f3e50);
        unnamed_function_867((undefined8 *)uRam001f3e50,piVar8);
        if (*(char *)((int)piVar8 + 0x1f) < '\0') {
          unnamed_function_14769(piVar8[5]);
        }
        unnamed_function_14769(piVar8);
      }
code_r0x80c5684e:
      puVar6 = (undefined8 *)uRam001f3e50;
      if ((undefined8 *)uRam001f3e50 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x1f3e50;
        puVar5 = (undefined8 *)0x1f3e50;
      }
      else {
        do {
          while (puVar4 = puVar6, param5 < *(int *)(puVar4 + 2)) {
            puVar6 = *(undefined8 **)puVar4;
            puVar5 = puVar4;
            if (*(undefined8 **)puVar4 == (undefined8 *)0x0) goto code_r0x80c568a2;
          }
          if (*(int *)(puVar4 + 2) == param5) goto code_r0x80c5690c;
          puVar6 = *(undefined8 **)((int)puVar4 + 4);
        } while (*(undefined8 **)((int)puVar4 + 4) != (undefined8 *)0x0);
        puVar5 = (undefined8 *)((int)puVar4 + 4);
      }
code_r0x80c568a2:
      puVar6 = (undefined8 *)export::_Znwm(0x20);
      *(undefined8 *)((int)puVar6 + 0x14) = 0;
      *(undefined4 *)((int)puVar6 + 0x1c) = 0;
      *puVar6 = 0;
      *(undefined8 **)puVar5 = puVar6;
      *(int *)(puVar6 + 2) = param5;
      *(undefined8 **)(puVar6 + 1) = puVar4;
      piVar8 = (int *)*piRam001f3e4c;
      if ((int *)*piRam001f3e4c == (int *)0x0) {
        piVar8 = piRam001f3e4c;
      }
      piRam001f3e4c = piVar8;
      unnamed_function_395((undefined8 *)uRam001f3e50,puVar6);
      uRam001f3e50 = CONCAT44(uRam001f3e50._4_4_ + 1,(undefined8 *)uRam001f3e50);
      puVar4 = puVar6;
code_r0x80c5690c:
      puVar6 = (undefined8 *)((int)puVar4 + 0x14);
      if ((int *)puVar6 != param3) {
        iVar11 = (int)*(char *)((int)param3 + 0xb);
        if (*(char *)((int)puVar4 + 0x1f) < '\0') {
          piVar8 = (int *)*param3;
          if (-1 < iVar11) {
            piVar8 = param3;
          }
          iVar9 = param3[1];
          if (-1 < iVar11) {
            iVar9 = iVar11;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar6,piVar8,iVar9);
        }
        else if (iVar11 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar6,*param3,param3[1]);
        }
        else {
          *(int *)((int)puVar4 + 0x1c) = param3[2];
          *puVar6 = *(undefined8 *)param3;
        }
      }
    }
  }
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  iVar11 = param3[1];
  if (-1 < iVar9) {
    iVar11 = iVar9;
  }
  uVar7 = iVar11 + 2;
  if (uVar7 < 0x7fffffef) {
    piVar8 = (int *)*param3;
    if (uVar7 < 0xb) {
      uStack_18 = CONCAT13((char)uVar7,(undefined3)uStack_18);
      puVar6 = &uStack_20;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar7 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar7,puVar6);
    }
    if (iVar11 != 0) {
      if (-1 < iVar9) {
        piVar8 = param3;
      }
      memory_copy(0,0,iVar11,piVar8,puVar6);
    }
    *(undefined1 *)((undefined2 *)((int)puVar6 + iVar11) + 1) = 0;
    *(undefined2 *)((int)puVar6 + iVar11) = 0x203a;
    uVar7 = (uint)*(char *)((int)param4 + 0xb);
    piVar8 = (int *)*param4;
    if (-1 < (int)uVar7) {
      piVar8 = param4;
    }
    param7 = param4[1];
    if (-1 < (int)uVar7) {
      param7 = uVar7;
    }
    iVar11 = (uStack_18 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_18._3_1_;
    if (-1 < iVar9) {
      iVar11 = 10;
    }
    iVar10 = uStack_20._4_4_;
    if (-1 < iVar9) {
      iVar10 = iVar9;
    }
    if ((uint)(iVar11 - iVar10) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar11,(param7 + iVar10) - iVar11,iVar10,iVar10,0,param7,piVar8);
    }
    else if (param7 != 0) {
      puVar6 = (undefined8 *)uStack_20;
      if (-1 < iVar9) {
        puVar6 = &uStack_20;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,piVar8,iVar10 + (int)puVar6);
      }
      iVar10 = param7 + iVar10;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar10,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar10,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar6) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    unnamed_function_11602(param1 + 0x70,param2,&uStack_10,param3,param5);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11507   WASM index 11507  Address 0x80c56b5a */

void unnamed_function_11507(int param1,undefined4 param2)

{
  unnamed_function_241(param1 + 0xb0,param2);
  return;
}



/* F11508   WASM index 11508  Address 0x80c56b68 */

undefined4 unnamed_function_11508(int param1)

{
  return *(undefined4 *)(param1 + 0x13c);
}



/* F11509   WASM index 11509  Address 0x80c56b71 */

void unnamed_function_11509(undefined4 *param1,int param2)

{
  int iVar1;
  
  *param1 = *(undefined4 *)(param2 + 0x2a0);
  iVar1 = *(int *)(param2 + 0x2a4);
  param1[1] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  return;
}



/* F11510   WASM index 11510  Address 0x80c56b9e */

undefined4 unnamed_function_11510(int param1)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_11497(param1 + -0x28);
  return uVar1;
}



/* F11511   WASM index 11511  Address 0x80c56ba9 */

void unnamed_function_11511(int param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11497(param1 + -0x28);
  unnamed_function_14769(param1_00);
  return;
}



/* F11512   WASM index 11512  Address 0x80c56bb7 */

void unnamed_function_11512(int param1,undefined4 param2,undefined4 param3)

{
  uint auStack_c [2];
  char cStack_1;
  
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_11602(param1 + 0x48,param2,param3,auStack_c,0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F11513   WASM index 11513  Address 0x80c56c07 */

void unnamed_function_11513
               (int param1,undefined4 param2,undefined4 param3,undefined4 param4,undefined4 param5)

{
  unnamed_function_11506(param1 + -0x28,param2,param3,param4,param5);
  return;
}



/* F11514   WASM index 11514  Address 0x80c56c1a */

void unnamed_function_11514(int param1,undefined4 param2)

{
  unnamed_function_241(param1 + 0x88,param2);
  return;
}



/* F11515   WASM index 11515  Address 0x80c56c28 */

undefined4 unnamed_function_11515(int param1)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_11497(param1 + -0x2c);
  return uVar1;
}



/* F11516   WASM index 11516  Address 0x80c56c33 */

void unnamed_function_11516(int param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11497(param1 + -0x2c);
  unnamed_function_14769(param1_00);
  return;
}



/* F11517   WASM index 11517  Address 0x80c56c41 */

void unnamed_function_11517(int param1,undefined4 param2,undefined4 param3)

{
  uint auStack_c [2];
  char cStack_1;
  
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_11602(param1 + 0x44,param2,param3,auStack_c,0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F11518   WASM index 11518  Address 0x80c56c91 */

undefined4 unnamed_function_11518(int param1)

{
  return *(undefined4 *)(param1 + 0x110);
}



/* F11519   WASM index 11519  Address 0x80c56c9a */

void unnamed_function_11519(undefined4 *param1,int param2)

{
  int iVar1;
  
  *param1 = *(undefined4 *)(param2 + 0x274);
  iVar1 = *(int *)(param2 + 0x278);
  param1[1] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  return;
}



/* F11520   WASM index 11520  Address 0x80c56cc8 */

void unnamed_function_11520(int param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_9910(*(undefined4 *)(param1 + 0x40),auStack_28);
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
  unnamed_function_9911(*(undefined4 *)(param1 + 0x40),param2,0);
  return;
}



/* F11521   WASM index 11521  Address 0x80c56e2d */

void unnamed_function_11521(int *param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined8 uStack_20;
  undefined8 *puStack_18;
  longlong lStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar5 = ((int *)*param1)[2];
  if (((iVar5 != 0) && (*(int *)(iVar5 + 4) != -1)) &&
     (iVar5 = *(int *)*param1, *(char *)(iVar5 + 0x2c) == '\x01')) {
    uVar3 = export::_Znwm(0x20);
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xf) = 0;
    *puStack_c = CONCAT17(uRam00138568,uRam00138561);
    *(ulonglong *)((int)puStack_c + 7) = CONCAT71(uRam00138569,uRam00138568);
    lStack_8 = -0x7fffffeffffffff1;
    puStack_18 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_18 + 0xf) = 0;
    *puStack_18 = CONCAT17(uRam00135e6b,uRam00135e64);
    *(ulonglong *)((int)puStack_18 + 7) = CONCAT71(uRam00135e6c,uRam00135e6b);
    lStack_14 = -0x7fffffeffffffff1;
    auStack_40._8_4_ = 0x25e4;
    auStack_40._12_4_ = 0x1743cc;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auStack_40._8_8_;
    auStack_40 = auVar1 << 0x40;
    iVar4 = unnamed_function_9908(uVar3,&puStack_c,&puStack_18,iVar5 + 0x3c,auStack_40);
    if (*(uint *)(auStack_40._12_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_40._12_4_ + 4) * 4))(auStack_40._0_4_);
    }
    if (lStack_14 < 0) {
      unnamed_function_14769(puStack_18);
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    iVar6 = *(int *)(iVar5 + 0x40);
    *(int *)(iVar5 + 0x40) = iVar4;
    if (iVar6 != 0) {
      uVar3 = unnamed_function_9909(iVar6);
      unnamed_function_14769(uVar3);
      iVar4 = *(int *)(iVar5 + 0x40);
    }
    *(undefined1 *)(iVar4 + 0x18) = 1;
    iVar6 = iVar5 + 0x48;
    iVar4 = unnamed_function_5754(iVar6);
    if (iVar4 != 0) {
      unnamed_function_11520(iVar5,iVar6);
    }
    uStack_20 = 0;
    _auStack_30 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
    unnamed_function_240(iVar6,auStack_40);
    piVar2 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_30._4_4_;
    if (((int *)auStack_30._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
  }
  return;
}



/* F11522   WASM index 11522  Address 0x80c570dd */

void unnamed_function_11522(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  char cStack_d;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  iVar2 = *param1;
  if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(*(int *)(iVar2 + 4) + 4) != -1)) {
    cStack_1 = '\x06';
    uStack_6 = 0;
    uStack_c = uRam0013ca74;
    uStack_8 = uRam0013ca78;
    cStack_d = '\x06';
    uStack_18 = uRam00139491;
    uStack_14 = uRam00139495;
    uStack_12 = 0;
    auStack_70 = *(undefined1 (*) [16])(iVar2 + 8);
    uStack_60 = *(undefined4 *)(iVar2 + 0x18);
    piStack_5c = *(int **)(iVar2 + 0x1c);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_58 = *(undefined4 *)(iVar2 + 0x20);
    piStack_54 = *(int **)(iVar2 + 0x24);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined4 *)(iVar2 + 0x28);
    piStack_4c = *(int **)(iVar2 + 0x2c);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_44 = 1;
    puStack_48 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_48);
    unnamed_function_5755(auStack_40,&uStack_78);
    unnamed_function_12531(&uStack_c,&uStack_18,auStack_40);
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
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar2 = piStack_2c[2];
      if ((iVar2 == 0) || (piStack_2c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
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
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(uStack_18);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F11523   WASM index 11523  Address 0x80c57456 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11523(int *param1)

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
  ulonglong uVar11;
  undefined1 uVar12;
  uint *param1_00;
  undefined4 in_register_20000004;
  undefined8 uVar13;
  short *psVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined4 *param3;
  undefined4 *puVar17;
  char *param1_01;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined1 (*pauVar20) [16];
  double dVar21;
  longlong lVar22;
  double dVar23;
  undefined4 *******pppppppuVar24;
  uint uVar25;
  undefined4 *******pppppppuVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int *piVar30;
  int *piVar31;
  uint uVar32;
  int *piVar33;
  uint *puVar34;
  uint *puVar35;
  uint uVar36;
  undefined4 *******param1_02;
  int iVar37;
  int *piVar38;
  ulonglong *puVar39;
  uint uVar40;
  int iVar41;
  undefined4 uVar42;
  ushort uVar43;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  double dStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  ulonglong uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 (*pauStack_340) [16];
  int *piStack_33c;
  undefined8 uStack_338;
  undefined1 (*pauStack_330) [16];
  int *piStack_32c;
  undefined1 (*pauStack_328) [16];
  int *piStack_324;
  undefined1 (*pauStack_320) [16];
  int *piStack_31c;
  undefined1 auStack_318 [8];
  undefined8 uStack_310;
  undefined1 (*pauStack_308) [16];
  int *piStack_304;
  undefined8 uStack_300;
  undefined1 (*pauStack_2f8) [16];
  int *piStack_2f4;
  int *piStack_2f0;
  int *piStack_2ec;
  undefined1 (*pauStack_2e8) [16];
  int *piStack_2e4;
  undefined1 (**ppauStack_2e0) [16];
  int iStack_2dc;
  undefined4 uStack_2d8;
  undefined8 *puStack_2d4;
  undefined1 (*pauStack_2d0) [16];
  int *piStack_2cc;
  undefined1 (*pauStack_2c8) [16];
  int *piStack_2c4;
  undefined1 (*pauStack_2c0) [16];
  int *piStack_2bc;
  undefined1 (*pauStack_2b8) [16];
  int *piStack_2b4;
  undefined1 (*pauStack_2b0) [16];
  int *piStack_2ac;
  undefined1 (*pauStack_2a8) [16];
  int *piStack_2a4;
  undefined1 (*pauStack_2a0) [16];
  undefined4 uStack_29c;
  undefined4 uStack_298;
  int *piStack_294;
  undefined1 (*pauStack_290) [16];
  int *piStack_28c;
  undefined1 uStack_288;
  undefined2 uStack_287;
  char cStack_285;
  int *piStack_284;
  undefined1 (*pauStack_280) [16];
  int *piStack_27c;
  int *piStack_278;
  int *piStack_274;
  undefined1 (*pauStack_270) [16];
  int *piStack_26c;
  undefined8 uStack_268;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [8];
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 (*pauStack_210) [16];
  int *piStack_20c;
  undefined8 uStack_208;
  undefined4 uStack_200;
  int *piStack_1fc;
  int *piStack_1f8;
  int *piStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined1 auStack_1e0 [12];
  int *piStack_1d4;
  undefined1 auStack_1d0 [16];
  undefined1 (**ppauStack_1c0) [16];
  int iStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined8 *puStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  int *piStack_124;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *******pppppppuStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [12];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 *******pppppppuStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  undefined1 (*pauStack_1c) [16];
  int *piStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  char cStack_1;
  
  cStack_1 = 0;
  unnamed_function_11524(&pppppppuStack_e0,param1 + 0x44);
  uVar32 = uStack_dc;
  pppppppuVar26 = pppppppuStack_e0;
  cStack_1 = '\0';
  uVar36 = (uint)uStack_d8._3_1_;
  bVar1 = -1 < (int)uVar36;
  uVar40 = uStack_dc;
  if (bVar1) {
    uVar40 = uVar36;
  }
  if (2 < (int)uVar40) {
    pppppppuVar24 = pppppppuStack_e0;
    if (bVar1) {
      pppppppuVar24 = &pppppppuStack_e0;
    }
    param1_02 = pppppppuVar24;
    uVar25 = uVar40;
    while (psVar14 = (short *)unnamed_function_14742(param1_02,0x7b,uVar25 - 2),
          psVar14 != (short *)0x0) {
      if (*psVar14 == 0x697b && (char)psVar14[1] == ':') {
        if ((psVar14 != (short *)((int)pppppppuVar24 + uVar40)) &&
           ((int)psVar14 - (int)pppppppuVar24 != -1)) {
          uStack_8 = 0;
          uStack_10 = 0;
          uVar25 = 0;
          goto code_r0x80c5757b;
        }
        break;
      }
      param1_02 = (undefined4 *******)((int)psVar14 + 1);
      uVar25 = (int)((int)pppppppuVar24 + uVar40) - (int)param1_02;
      if ((int)uVar25 < 3) break;
    }
  }
  if (bVar1) {
    uStack_8 = uStack_d8;
    uStack_10 = CONCAT44(uStack_dc,pppppppuStack_e0);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,pppppppuVar26,uVar32);
  }
  goto code_r0x80c57b93;
code_r0x80c5757b:
  do {
    pppppppuVar26 = pppppppuStack_e0;
    if (-1 < (int)uVar36) {
      pppppppuVar26 = &pppppppuStack_e0;
    }
    uVar27 = uVar40 - uVar25;
    if ((int)uVar27 < 3) {
code_r0x80c57600:
      if (0x7fffffee < uVar27) {
code_r0x80c57b9d:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar27 < 0xb) {
        uStack_12c._0_4_ = (uint *)CONCAT13((char)uVar27,(undefined3)uStack_12c);
        iVar15 = (int)&uStack_138 + 4;
      }
      else {
        iVar15 = export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
        uStack_12c = CONCAT44(uStack_12c._4_4_,(uVar27 & 0x7ffffff0) + 0x80000010);
        uStack_138 = CONCAT44(iVar15,(int)uStack_138);
        uStack_130 = uVar27;
      }
      if (uVar27 != 0) {
        memory_copy(0,0,uVar27,(int)pppppppuVar26 + uVar25,iVar15);
      }
      *(undefined1 *)(iVar15 + uVar27) = 0;
      uVar32 = uStack_130;
      iVar15 = (int)uStack_138._4_4_;
      if (-1 < uStack_12c._3_1_) {
        uVar32 = (int)uStack_12c._3_1_;
        iVar15 = (int)&uStack_138 + 4;
      }
      iVar37 = (uStack_8 & 0x7fffffff) - 1;
      iVar41 = (int)uStack_8._3_1_;
      if (-1 < iVar41) {
        iVar37 = 10;
      }
      iVar29 = uStack_10._4_4_;
      if (-1 < iVar41) {
        iVar29 = iVar41;
      }
      if ((uint)(iVar37 - iVar29) < uVar32) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar37,(uVar32 + iVar29) - iVar37,iVar29,iVar29,0,uVar32,iVar15);
      }
      else if (uVar32 != 0) {
        puVar16 = (undefined8 *)uStack_10;
        if (-1 < iVar41) {
          puVar16 = &uStack_10;
        }
        if (uVar32 != 0) {
          memory_copy(0,0,uVar32,iVar15,iVar29 + (int)puVar16);
        }
        iVar29 = uVar32 + iVar29;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar29,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar29,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar29 + (int)puVar16) = 0;
      }
      if (uStack_12c._3_1_ < '\0') {
        unnamed_function_14769(uStack_138._4_4_);
      }
      break;
    }
    iVar15 = (int)pppppppuVar26 + uVar25;
    uVar28 = uVar27;
    while( true ) {
      psVar14 = (short *)unnamed_function_14742(iVar15,0x7b,uVar28 - 2);
      if (psVar14 == (short *)0x0) goto code_r0x80c57600;
      if (*psVar14 == 0x697b && (char)psVar14[1] == ':') break;
      iVar15 = (int)psVar14 + 1;
      uVar28 = (int)(uVar40 + (int)pppppppuVar26) - iVar15;
      if ((int)uVar28 < 3) goto code_r0x80c57600;
    }
    if ((psVar14 == (short *)(uVar40 + (int)pppppppuVar26)) ||
       (uVar28 = (int)psVar14 - (int)pppppppuVar26, uVar28 == 0xffffffff)) goto code_r0x80c57600;
    if (uVar40 < uVar28) {
code_r0x80c579e0:
      pppppppuVar26 = pppppppuStack_e0;
      if (-1 < (int)uVar36) {
        uVar32 = uVar36 & 0xff;
      }
      if (uVar32 < uVar25) {
code_r0x80c57ba2:
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar28 = uVar28 + 3;
      uVar40 = uVar32 - uVar25;
      if (uVar28 - uVar25 <= uVar32 - uVar25) {
        uVar40 = uVar28 - uVar25;
      }
      if (0x7fffffee < uVar40) goto code_r0x80c57b9d;
      if (uVar40 < 0xb) {
        uStack_138._0_4_ = CONCAT13((char)uVar40,(undefined3)uStack_138);
        puVar18 = &uStack_140;
      }
      else {
        uStack_140 = (undefined4 *)export::_Znwm((uVar40 & 0x7ffffff0) + 0x10);
        uStack_138 = CONCAT44(uStack_138._4_4_,(uVar40 & 0x7ffffff0) + 0x80000010);
        puVar18 = uStack_140;
        uStack_13c = uVar40;
      }
      if (uVar40 != 0) {
        if (-1 < (int)uVar36) {
          pppppppuVar26 = &pppppppuStack_e0;
        }
        memory_copy(0,0,uVar40,(int)pppppppuVar26 + uVar25,puVar18);
      }
      *(undefined1 *)((int)puVar18 + uVar40) = 0;
      uVar32 = uStack_13c;
      puVar18 = uStack_140;
      if (-1 < uStack_138._3_1_) {
        uVar32 = (int)uStack_138._3_1_;
        puVar18 = &uStack_140;
      }
      iVar15 = (uStack_8 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_8._3_1_;
      if (bVar1) {
        iVar15 = 10;
      }
      iVar37 = uStack_10._4_4_;
      if (bVar1) {
        iVar37 = (int)uStack_8._3_1_;
      }
      if ((uint)(iVar15 - iVar37) < uVar32) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar15,(uVar32 + iVar37) - iVar15,iVar37,iVar37,0,uVar32,puVar18);
      }
      else if (uVar32 != 0) {
        puVar16 = (undefined8 *)uStack_10;
        if (bVar1) {
          puVar16 = &uStack_10;
        }
        if (uVar32 != 0) {
          memory_copy(0,0,uVar32,puVar18,iVar37 + (int)puVar16);
        }
        iVar37 = uVar32 + iVar37;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar37,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar37,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar37 + (int)puVar16) = 0;
      }
      uVar25 = uVar28;
      if (uStack_138._3_1_ < '\0') {
        unnamed_function_14769(uStack_140);
      }
    }
    else {
      iVar15 = unnamed_function_14742(uVar28 + (int)pppppppuVar26,0x7d,uVar40 - uVar28);
      uVar27 = iVar15 - (int)pppppppuVar26;
      if (iVar15 == 0) {
        uVar27 = 0xffffffff;
      }
      if ((uVar27 == 0xffffffff) || (uVar27 <= uVar28)) goto code_r0x80c579e0;
      uVar32 = uVar28 + 3;
      if (uVar40 < uVar32) goto code_r0x80c57ba2;
      uVar36 = uVar40 - uVar32;
      if (uVar27 - uVar32 <= uVar40 - uVar32) {
        uVar36 = uVar27 - uVar32;
      }
      if (0x7fffffee < uVar36) goto code_r0x80c57b9d;
      if (uVar36 < 0xb) {
        uStack_138._0_4_ = CONCAT13((char)uVar36,(undefined3)uStack_138);
        puVar18 = &uStack_140;
      }
      else {
        uStack_140 = (undefined4 *)export::_Znwm((uVar36 & 0x7ffffff0) + 0x10);
        uStack_138 = CONCAT44(uStack_138._4_4_,(uVar36 & 0x7ffffff0) + 0x80000010);
        puVar18 = uStack_140;
        uStack_13c = uVar36;
      }
      if (uVar36 != 0) {
        memory_copy(0,0,uVar36,uVar32 + (int)pppppppuVar26,puVar18);
      }
      *(undefined1 *)((int)puVar18 + uVar36) = 0;
      iVar15 = unnamed_function_11589(&uStack_140,(int)&uStack_138 + 4);
      if (uStack_138._3_1_ < '\0') {
        unnamed_function_14769(uStack_140);
      }
      pppppppuVar26 = pppppppuStack_e0;
      uVar36 = (uint)uStack_d8._3_1_;
      uVar32 = uStack_dc;
      if (iVar15 == 0) goto code_r0x80c579e0;
      if (-1 < (int)uVar36) {
        uVar32 = uVar36;
      }
      if (uVar32 < uVar25) goto code_r0x80c57ba2;
      uVar40 = uVar32 - uVar25;
      if (uVar28 - uVar25 <= uVar32 - uVar25) {
        uVar40 = uVar28 - uVar25;
      }
      if (0x7fffffee < uVar40) goto code_r0x80c57b9d;
      if (uVar40 < 0xb) {
        uStack_138._0_4_ = CONCAT13((char)uVar40,(undefined3)uStack_138);
        puVar18 = &uStack_140;
      }
      else {
        uStack_140 = (undefined4 *)export::_Znwm((uVar40 & 0x7ffffff0) + 0x10);
        uStack_138 = CONCAT44(uStack_138._4_4_,(uVar40 & 0x7ffffff0) + 0x80000010);
        puVar18 = uStack_140;
        uStack_13c = uVar40;
      }
      if (uVar40 != 0) {
        if (-1 < (int)uVar36) {
          pppppppuVar26 = &pppppppuStack_e0;
        }
        memory_copy(0,0,uVar40,(int)pppppppuVar26 + uVar25,puVar18);
      }
      *(undefined1 *)((int)puVar18 + uVar40) = 0;
      uVar32 = uStack_13c;
      puVar18 = uStack_140;
      if (-1 < uStack_138._3_1_) {
        uVar32 = (int)uStack_138._3_1_;
        puVar18 = &uStack_140;
      }
      iVar15 = (uStack_8 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_8._3_1_;
      if (bVar1) {
        iVar15 = 10;
      }
      iVar37 = uStack_10._4_4_;
      if (bVar1) {
        iVar37 = (int)uStack_8._3_1_;
      }
      if ((uint)(iVar15 - iVar37) < uVar32) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar15,(uVar32 + iVar37) - iVar15,iVar37,iVar37,0,uVar32,puVar18);
      }
      else if (uVar32 != 0) {
        puVar16 = (undefined8 *)uStack_10;
        if (bVar1) {
          puVar16 = &uStack_10;
        }
        if (uVar32 != 0) {
          memory_copy(0,0,uVar32,puVar18,iVar37 + (int)puVar16);
        }
        iVar37 = uVar32 + iVar37;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar37,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar37,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar37 + (int)puVar16) = 0;
      }
      if (uStack_138._3_1_ < '\0') {
        unnamed_function_14769(uStack_140);
      }
      cStack_1 = '\x01';
      uVar25 = uVar27 + 1;
    }
    uVar36 = (uint)uStack_d8._3_1_;
    uVar40 = uStack_dc;
    if (-1 < (int)uVar36) {
      uVar40 = uVar36;
    }
    uVar32 = uStack_dc;
  } while (uVar25 < uVar40);
code_r0x80c57b93:
  if ((int)uStack_d8 < 0) {
    unnamed_function_14769(pppppppuStack_e0);
  }
  if (cStack_1 == '\x01') {
    pppppppuStack_e0 = (undefined4 *******)export::_Znwm(0x50);
    uStack_dc = 0x41;
    uStack_d8 = 0x80000050;
    memory_copy(0,0,0x41,0x1692c3,pppppppuStack_e0);
    *(undefined1 *)((int)pppppppuStack_e0 + 0x41) = 0;
    uVar13 = CONCAT44(in_register_20000004,param1);
    (**(code **)((ulonglong)*(uint *)(*param1 + 0x1c) * 4))(uVar13,1,&pppppppuStack_e0);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uStack_d8 < 0) {
      unnamed_function_14769(pppppppuStack_e0);
    }
    unnamed_function_1503(&pppppppuStack_e0,&uStack_10);
    uVar40 = uStack_dc;
    uVar32 = (uint)uStack_d8._3_1_;
    if ((int)uVar32 < 0) {
      unnamed_function_14769(pppppppuStack_e0);
      uVar32 = uVar40;
    }
    if (uVar32 == 0) {
      pppppppuStack_e0 = (undefined4 *******)((uint)pppppppuStack_e0 & 0xffffff00);
      uStack_d8 = uStack_d8 & 0xffffff;
      unnamed_function_11525(param1 + 0x44,&pppppppuStack_e0);
      goto code_r0x80c5b1de;
    }
  }
  iVar37 = (int)uStack_8._3_1_;
  iVar15 = uStack_10._4_4_;
  if (-1 < iVar37) {
    iVar15 = iVar37;
  }
  if (iVar15 == 0) goto code_r0x80c5b1de;
  if (-1 < iVar37) {
    uStack_20 = uStack_8;
    uStack_28 = uStack_10;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,(undefined8 *)uStack_10,uStack_10._4_4_);
  }
  uVar13 = CONCAT44(in_register_20000004,&pauStack_1c);
  unnamed_function_11526(&pauStack_1c,param1,&uStack_28);
  if ((int)uStack_20 < 0) {
    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(undefined4)uStack_28);
    unnamed_function_14769((undefined4)uStack_28);
  }
  piVar30 = param1 + 0xb;
  piVar33 = (int *)0x0;
  piStack_124 = (int *)0x0;
  uStack_12c = 0;
  do {
    piVar38 = (int *)(int)uStack_14._3_1_;
    piVar31 = piStack_18;
    if (-1 < (int)piVar38) {
      piVar31 = piVar38;
    }
    if (piVar31 < piVar33) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar32 = (int)piVar31 - (int)piVar33;
    pauVar20 = pauStack_1c;
    if (-1 < (int)piVar38) {
      pauVar20 = (undefined1 (*) [16])&pauStack_1c;
    }
    iVar37 = (int)*pauVar20 + (int)piVar33;
    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar37);
    iVar15 = unnamed_function_14742(iVar37,0x20,uVar32);
    iVar41 = iVar15 - (int)pauVar20;
    if (iVar15 == 0) {
      iVar41 = -1;
    }
    uVar40 = uVar32;
    if ((uint)(iVar41 - (int)piVar33) <= uVar32) {
      uVar40 = iVar41 - (int)piVar33;
    }
    if (iVar41 != -1) {
      uVar32 = uVar40;
    }
    if (0x7fffffee < uVar32) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar32 < 0xb) {
      uStack_178._0_4_ = CONCAT13((char)uVar32,(undefined3)uStack_178);
      puVar16 = &uStack_180;
    }
    else {
      iVar15 = (uVar32 & 0x7ffffff0) + 0x10;
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar15);
      puVar16 = (undefined8 *)export::_Znwm(iVar15);
      uStack_178 = (double)CONCAT44(uStack_178._4_4_,(uVar32 & 0x7ffffff0) + 0x80000010);
      uStack_180 = CONCAT44(uVar32,puVar16);
    }
    if (uVar32 != 0) {
      memory_copy(0,0,uVar32,iVar37,puVar16);
    }
    *(undefined1 *)(uVar32 + (int)puVar16) = 0;
    puVar39 = (ulonglong *)((int)(uint *)uStack_12c + (int)uStack_12c._4_4_ * 0xc);
    uStack_138 = CONCAT44(uStack_138._4_4_,puVar39);
    uStack_208._0_4_ = &uStack_12c;
    piStack_20c = (int *)&uStack_180;
    pauStack_210 = (undefined1 (*) [16])&uStack_138;
    if (uStack_12c._4_4_ == piStack_124) {
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),&pauStack_210);
      unnamed_function_378(&pauStack_210);
      iVar15 = (int)uStack_138;
    }
    else {
      *(undefined4 *)(puVar39 + 1) = (undefined4)uStack_178;
      *puVar39 = uStack_180;
      uStack_180 = 0;
      uStack_178 = (double)((ulonglong)uStack_178 & 0xffffffff00000000);
      iVar15 = (int)puVar39 + 0xc;
    }
    uStack_12c = CONCAT44((iVar15 - (int)(uint *)uStack_12c) / 0xc,(uint *)uStack_12c);
    if (uStack_178._3_1_ < '\0') {
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(int)uStack_180);
      unnamed_function_14769((int)uStack_180);
    }
    uVar12 = uRam001393d9;
    uVar11 = uRam001393d1;
    piVar33 = (int *)(iVar41 + 1);
  } while (piVar33 != (int *)0x0);
  bVar1 = false;
  bVar2 = false;
  param1_00 = (uint *)uStack_12c;
  uVar40 = (uint)*(char *)((int)(uint *)uStack_12c + 0xb);
  uVar32 = ((uint *)uStack_12c)[1];
  if (-1 < (int)uVar40) {
    uVar32 = uVar40;
  }
  if (uVar32 != 0) {
    puVar34 = (uint *)*(uint *)uStack_12c;
    puVar35 = puVar34;
    if (-1 < (int)uVar40) {
      puVar35 = (uint *)uStack_12c;
    }
    bVar1 = bVar2;
    uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
    uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
    if ((char)*puVar35 == '/') {
      uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if (uVar32 == 8) {
        if (*(longlong *)puVar35 != 0x6b636974736e752f) goto code_r0x80c58290;
code_r0x80c59ae3:
        iVar15 = unnamed_function_14404();
        uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if (iVar15 < 0) {
          pauStack_210 = (undefined1 (*) [16])export::_Znwm(0x20);
          *(undefined1 *)((int)pauStack_210[1] + 4) = 0;
          *pauStack_210 = auRam0016a256;
          *(undefined4 *)pauStack_210[1] = uRam0016a266;
          piStack_20c = (int *)0x14;
          uStack_208._0_4_ = (undefined8 *)0x80000020;
          uVar13 = CONCAT44(uVar42,piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,&pauStack_210);
          bVar1 = true;
          uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
          uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
          if ((int)(undefined8 *)uStack_208 < 0) {
            uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pauStack_210);
            unnamed_function_14769(pauStack_210);
            uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
            uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
          }
          goto code_r0x80c59c09;
        }
        if (iVar15 != 0) {
          pauStack_210 = (undefined1 (*) [16])export::_Znwm(0x40);
          *(undefined1 *)((int)pauStack_210[3] + 0xb) = 0;
          *(undefined8 *)*pauStack_210 = uRam00168fdb;
          *(undefined1 (*) [16])((int)*pauStack_210 + 8) = auRam00168fe3;
          *(undefined1 (*) [16])((int)pauStack_210[1] + 8) = auRam00168ff3;
          auVar6[0xf] = (undefined1)uRam00169012;
          auVar6._0_15_ = auRam00169003;
          *(undefined1 (*) [16])((int)pauStack_210[2] + 8) = auVar6;
          *(undefined4 *)((int)pauStack_210[3] + 7) = uRam00169012;
          piStack_20c = (int *)0x3b;
          uStack_208._0_4_ = (undefined8 *)0x80000040;
          uVar13 = CONCAT44(uVar42,piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,&pauStack_210);
          bVar1 = true;
          uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
          uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
          if ((int)(undefined8 *)uStack_208 < 0) {
            uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pauStack_210);
            unnamed_function_14769(pauStack_210);
            uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
            uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
          }
          goto code_r0x80c59c09;
        }
code_r0x80c59c04:
        bVar1 = true;
      }
      else {
        if (uVar32 == 9) {
          if (*(longlong *)puVar35 == 0x617761707261772f && (char)puVar35[2] == 'y')
          goto code_r0x80c59ae3;
        }
        else if (((int)uVar40 < 0) && (uVar32 == 0xb)) {
          if ((*(longlong *)puVar34 == 0x7267657661656c2f &&
               *(longlong *)((int)puVar34 + 3) == 0x70756f7267657661) ||
             (*(longlong *)puVar34 == 0x6170657661656c2f &&
              *(longlong *)((int)puVar34 + 3) == 0x7974726170657661)) {
            uStack_178._0_4_ = CONCAT13(9,(undefined3)uStack_178);
            uStack_180 = uRam001393d1;
            uStack_178 = (double)(CONCAT71((int7)((ulonglong)uStack_178 >> 8),uRam001393d9) &
                                 0xffffffffffff00ff);
            uVar32 = 1;
            uVar13 = CONCAT44(uVar42,&uStack_180);
            iVar15 = unnamed_function_12529(&uStack_180);
            if (iVar15 != 0) {
              uStack_130._3_1_ = 9;
              uStack_138 = uVar11;
              uStack_130 = CONCAT31(SUB43(uStack_130,1),uVar12) & 0xffff00ff;
              uStack_148 = uRam001385fd;
              uStack_140 = (undefined4 *)CONCAT22(0xa00,uRam00138605);
              piStack_1f8 = (int *)0x0;
              piStack_1f4 = (int *)0x0;
              uStack_1f0 = 0;
              piStack_1ec = (int *)0x0;
              uStack_208._0_4_ = (undefined8 *)0x0;
              uStack_208._4_4_ = (int *)0x0;
              uStack_200 = 0;
              piStack_1fc = (int *)0x0;
              pauStack_210 = (undefined1 (*) [16])CONCAT31(pauStack_210._1_3_,4);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
              piStack_1f4 = (int *)export::_Znwm(0x18);
              piStack_1f4[5] = 0;
              *piStack_1f4 = 0x1743b8;
              *(undefined1 (*) [16])(piStack_1f4 + 1) = ZEXT816(0);
              piStack_1f8 = piStack_1f4 + 3;
              uVar13 = CONCAT44(uVar42,&uStack_138);
              uVar32 = unnamed_function_12531(&uStack_138,&uStack_148,&pauStack_210);
              piVar33 = piStack_1ec;
              if ((piStack_1ec != (int *)0x0) &&
                 (iVar15 = piStack_1ec[1], piStack_1ec[1] = iVar15 + -1, iVar15 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_1ec);
                (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar13);
                iVar15 = piVar33[2];
                if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = piStack_1f4;
              if ((piStack_1f4 != (int *)0x0) &&
                 (iVar15 = piStack_1f4[1], piStack_1f4[1] = iVar15 + -1, iVar15 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_1f4);
                (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar13);
                iVar15 = piVar33[2];
                if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = piStack_1fc;
              if ((piStack_1fc != (int *)0x0) &&
                 (iVar15 = piStack_1fc[1], piStack_1fc[1] = iVar15 + -1, iVar15 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_1fc);
                (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar13);
                iVar15 = piVar33[2];
                if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              if ((int)uStack_140 < 0) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(undefined4)uStack_148);
                unnamed_function_14769((undefined4)uStack_148);
              }
              if ((int)uStack_130 < 0) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(int)uStack_138);
                unnamed_function_14769((int)uStack_138);
              }
              uVar32 = uVar32 ^ 1;
            }
            if (uStack_178._3_1_ < '\0') {
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(int)uStack_180);
              unnamed_function_14769((int)uStack_180);
            }
            if (uVar32 != 0) {
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
              pauStack_210 = (undefined1 (*) [16])export::_Znwm(0x20);
              *(undefined1 *)((int)pauStack_210[1] + 7) = 0;
              auVar5[0xf] = uRam001689d9;
              auVar5._0_15_ = auRam001689ca;
              *pauStack_210 = auVar5;
              *(ulonglong *)((int)*pauStack_210 + 0xf) = CONCAT71(uRam001689da,uRam001689d9);
              piStack_20c = (int *)0x17;
              uStack_208._0_4_ = (undefined8 *)0x80000020;
              uVar13 = CONCAT44(uVar42,piVar30);
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,&pauStack_210);
              bVar1 = true;
              uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
              uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
              if ((int)(undefined8 *)uStack_208 < 0) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pauStack_210);
                unnamed_function_14769(pauStack_210);
                uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
                uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
              }
              goto code_r0x80c59c09;
            }
            goto code_r0x80c59c04;
          }
        }
code_r0x80c58290:
        iVar15 = unnamed_function_677((uint *)uStack_12c,0x140f7e);
        if (iVar15 == 0) {
          uVar13 = CONCAT44(uVar42,piVar30);
          iVar15 = (**(code **)((ulonglong)*(uint *)(*piVar30 + 0xc) * 4))(uVar13);
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar15);
          dVar21 = unnamed_function_11584(iVar15);
          uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
          uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
          if (dVar21 <= 50.0) {
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar37 = unnamed_function_677(param1_00,0x13bd3e);
            if (((((iVar37 != 0) || (iVar37 = unnamed_function_677(param1_00,0x1376fb), iVar37 != 0)
                  ) || (iVar37 = unnamed_function_677(param1_00,0x13db8c), iVar37 != 0)) ||
                ((iVar37 = unnamed_function_677(param1_00,0x13b2c2), iVar37 != 0 ||
                 (iVar37 = unnamed_function_677(param1_00,0x166671), iVar37 != 0)))) ||
               ((iVar37 = unnamed_function_677(param1_00,0x13b2d8), iVar37 != 0 ||
                ((iVar37 = unnamed_function_677(param1_00,0x144ff7), iVar37 != 0 ||
                 (iVar37 = unnamed_function_677(param1_00,0x13b2f6), iVar37 != 0)))))) {
code_r0x80c595ea:
              pauStack_270 = (undefined1 (*) [16])0x0;
              piStack_26c = (int *)0x0;
              pauStack_280 = (undefined1 (*) [16])0x0;
              piStack_27c = (int *)0x0;
              piStack_278 = (int *)0x0;
              piStack_274 = (int *)0x0;
              uStack_288 = 5;
              puVar18 = (undefined4 *)export::_Znwm(0x18);
              puVar18[5] = 0;
              *puVar18 = 0x174360;
              *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
              piStack_28c = (int *)0x4;
              pauStack_290 = (undefined1 (*) [16])0x130738;
              uStack_268 = (double)CONCAT44(puVar18,puVar18 + 3);
              if ((int)uStack_14 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pauStack_2c8,pauStack_1c,piStack_18);
              }
              else {
                pauStack_2c0 = uStack_14;
                pauStack_2c8 = pauStack_1c;
                piStack_2c4 = piStack_18;
              }
              pauStack_2b0 = (undefined1 (*) [16])0x0;
              piStack_2ac = (int *)0x0;
              pauStack_2b8 = (undefined1 (*) [16])CONCAT31(pauStack_2b8._1_3_,3);
              piStack_31c = (int *)export::_Znwm(0x18);
              *piStack_31c = 0x174328;
              piStack_31c[1] = 0;
              piStack_31c[2] = 0;
              piStack_31c[5] = (int)pauStack_2c0;
              *(ulonglong *)(piStack_31c + 3) = CONCAT44(piStack_2c4,pauStack_2c8);
              pauStack_2a0 = (undefined1 (*) [16])0x0;
              uStack_29c = 0;
              uStack_298 = 0;
              piStack_294 = (int *)0x0;
              pauStack_320 = (undefined1 (*) [16])(piStack_31c + 3);
              pauStack_2c8 = (undefined1 (*) [16])0x0;
              piStack_2c4 = (int *)0x0;
              pauStack_2c0 = (undefined1 (*) [16])0x0;
              pauStack_330 = pauStack_2b8;
              piStack_32c = piStack_2b4;
              pauStack_328 = pauStack_2b0;
              piStack_324 = piStack_2ac;
              pauStack_308 = pauStack_290;
              piStack_304 = piStack_28c;
              uStack_310._4_4_ = 0;
              _auStack_318 = ZEXT812(0);
              pauStack_2a8 = pauStack_320;
              piStack_2a4 = piStack_31c;
              unnamed_function_7016(&uStack_288,&pauStack_308,&pauStack_330);
              if ((int)pauStack_2c0 < 0) {
                unnamed_function_14769(pauStack_2c8);
              }
              puStack_2d4 = (undefined8 *)export::_Znwm(0x10);
              *(undefined1 *)((int)puStack_2d4 + 0xb) = 0;
              *puStack_2d4 = CONCAT17((undefined1)uRam00130204,uRam001301fd);
              *(undefined4 *)((int)puStack_2d4 + 7) = uRam00130204;
              pauStack_2d0 = (undefined1 (*) [16])0xb;
              piStack_2cc = (int *)&_type_ram_80000008.type_0.return_count;
              uStack_358 = CONCAT44(piStack_284,CONCAT13(cStack_285,CONCAT21(uStack_287,uStack_288))
                                   );
              auVar7._8_4_ = pauStack_280;
              auVar7._0_8_ = uStack_358;
              pauStack_2f8 = pauStack_280;
              piStack_2f4 = piStack_27c;
              piStack_2f0 = piStack_278;
              piStack_2ec = piStack_274;
              if (piStack_274 != (int *)0x0) {
                piStack_274[1] = piStack_274[1] + 1;
              }
              pauStack_2e8 = pauStack_270;
              piStack_2e4 = piStack_26c;
              if (piStack_26c != (int *)0x0) {
                piStack_26c[1] = piStack_26c[1] + 1;
              }
              ppauStack_2e0 = (undefined1 (**) [16])uStack_268;
              iStack_2dc = (int)uStack_268._4_4_;
              if (uStack_268._4_4_ != (int *)0x0) {
                *(int *)((int)uStack_268._4_4_ + 4) = *(int *)((int)uStack_268._4_4_ + 4) + 1;
              }
              uStack_338._0_4_ = (undefined1 (*) [16])(undefined1 (**) [16])uStack_268;
              uStack_338._4_4_ = uStack_268._4_4_;
              uStack_348 = CONCAT44(piStack_274,piStack_278);
              pauStack_340 = pauStack_270;
              piStack_33c = piStack_26c;
              auVar7._12_4_ = piStack_27c;
              uStack_350 = auVar7._8_8_;
              uVar13 = CONCAT44(uVar42,&puStack_2d4);
              uStack_300 = uStack_358;
              unnamed_function_10563(&puStack_2d4,&uStack_358);
              if ((int)piStack_2cc < 0) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),puStack_2d4);
                unnamed_function_14769(puStack_2d4);
              }
              piVar33 = uStack_268._4_4_;
              if ((uStack_268._4_4_ != (int *)0x0) &&
                 (iVar15 = uStack_268._4_4_[1], uStack_268._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uStack_268._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_268._4_4_ + 8) * 4))(uVar13);
                iVar15 = piVar33[2];
                if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = piStack_26c;
              if ((piStack_26c != (int *)0x0) &&
                 (iVar15 = piStack_26c[1], piStack_26c[1] = iVar15 + -1, iVar15 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_26c);
                (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar13);
                iVar15 = piVar33[2];
                if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = piStack_274;
              if ((piStack_274 != (int *)0x0) &&
                 (iVar15 = piStack_274[1], piStack_274[1] = iVar15 + -1, iVar15 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_274);
                (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar13);
                iVar15 = piVar33[2];
                if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              goto code_r0x80c59c04;
            }
            iVar37 = unnamed_function_677(param1_00,0x13b7b3);
            if (iVar37 != 0) {
              puVar18 = (undefined4 *)unnamed_function_547(&uStack_138,0x13b7ca);
              puVar17 = (undefined4 *)unnamed_function_547(&uStack_148,0x13b7c2);
              uVar32 = unnamed_function_12529(puVar17);
              uStack_150 = 1;
              uStack_170 = 0;
              uStack_180 = CONCAT71(uStack_180._1_7_,1);
              uStack_168 = 0;
              uStack_160 = 0;
              uStack_178 = (double)(uVar32 ^ 1);
              uStack_258 = CONCAT44(1,&uStack_180);
              puStack_154 = &uStack_180;
              unnamed_function_5755(&pauStack_210,&uStack_258);
              unnamed_function_12525(puVar18,&pauStack_210);
              unnamed_function_517(&pauStack_210);
              uVar13 = CONCAT44(uVar42,&uStack_180);
              unnamed_function_517(&uStack_180);
              if (*(char *)((int)puVar17 + 0xb) < '\0') {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*puVar17);
                unnamed_function_14769(*puVar17);
              }
              if (*(char *)((int)puVar18 + 0xb) < '\0') {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*puVar18);
                unnamed_function_14769(*puVar18);
              }
              goto code_r0x80c59c04;
            }
            iVar37 = unnamed_function_677(param1_00,0x1433c3);
            if ((iVar37 != 0) || (iVar37 = unnamed_function_677(param1_00,0x147d97), iVar37 != 0)) {
              uVar13 = CONCAT44(uVar42,iVar15);
              dVar21 = unnamed_function_11584(iVar15);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
              uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
              uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
              if (30.0 < dVar21) goto code_r0x80c59c09;
              goto code_r0x80c595ea;
            }
            iVar37 = unnamed_function_677(param1_00,0x139162);
            if (iVar37 != 0) {
              uStack_268 = 0.0;
              if (uStack_12c._4_4_ < 2) {
code_r0x80c584f3:
                pauStack_290 = (undefined1 (*) [16])export::_Znwm(0x20);
                pauStack_290[1][6] = 0;
                auVar3._14_2_ = uRam0015595d;
                auVar3._0_14_ = auRam0015594f;
                *pauStack_290 = auVar3;
                *(ulonglong *)(*pauStack_290 + 0xe) = CONCAT62(uRam0015595f,uRam0015595d);
                piStack_28c = (int *)0x16;
                uStack_288 = 0x20;
                uStack_287 = 0;
                cStack_285 = -0x80;
                uVar13 = CONCAT44(uVar42,piVar30);
                (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,&pauStack_290);
                if (cStack_285 < '\0') {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pauStack_290);
                  unnamed_function_14769(pauStack_290);
                }
              }
              else {
                iVar15 = unnamed_function_11582((int)(uint *)uStack_12c + 0xc,&uStack_268);
                if (iVar15 == 0) goto code_r0x80c584f3;
                unnamed_function_4942(&pauStack_290);
                iVar15 = unnamed_function_5754(&pauStack_290);
                if (iVar15 == 0) {
                  unnamed_function_4941(&uStack_298);
                  piVar33 = piStack_294;
                  if ((piStack_294 != (int *)0x0) &&
                     (iVar15 = piStack_294[1], piStack_294[1] = iVar15 + -1, iVar15 == 0)) {
                    uVar13 = CONCAT44(uVar42,piStack_294);
                    (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar13);
                    uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
                    iVar15 = piVar33[2];
                    if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                      uVar13 = CONCAT44(uVar42,piVar33);
                      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                      uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
                    }
                  }
                  pauStack_340 = (undefined1 (*) [16])export::_Znwm(0x40);
                  *(undefined1 *)((int)pauStack_340[3] + 7) = 0;
                  *pauStack_340 = auRam00167abd;
                  pauStack_340[1] = auRam00167acd;
                  auVar4[0xf] = uRam00167aec;
                  auVar4._0_15_ = auRam00167add;
                  pauStack_340[2] = auVar4;
                  *(ulonglong *)((int)pauStack_340[2] + 0xf) = CONCAT71(uRam00167aed,uRam00167aec);
                  piStack_33c = (int *)0x37;
                  uStack_338._0_4_ = (undefined1 (*) [16])0x80000040;
                  uVar13 = CONCAT44(uVar42,piVar30);
                  (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,&pauStack_340);
                  if ((int)(undefined1 (*) [16])uStack_338 < 0) {
                    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pauStack_340);
                    unnamed_function_14769(pauStack_340);
                  }
                }
                else {
                  uStack_29c = 5;
                  pauStack_2a0 = (undefined1 (*) [16])0x134c5a;
                  uStack_348 = 0x500134c5a;
                  uVar32 = 0;
                  uVar40 = 0;
                  param1_01 = (char *)unnamed_function_7014(&pauStack_290,&uStack_348);
                  dVar21 = uStack_268;
                  if (*param1_01 == '\x04') {
                    iVar15 = unnamed_function_7011(param1_01);
                    dVar21 = uStack_268;
                    if (iVar15 != 0) {
                      do {
                        uVar42 = unnamed_function_7012(param1_01,uVar32);
                        piStack_2a4 = (int *)0x6;
                        pauStack_2a8 = (undefined1 (*) [16])0x1380a3;
                        uStack_358 = 0x6001380a3;
                        uVar42 = unnamed_function_7014(uVar42,&uStack_358);
                        iVar15 = unnamed_function_5749(uVar42);
                        if (iVar15 == 0) {
                          dVar23 = unnamed_function_5753(uVar42);
                        }
                        else {
                          lVar22 = unnamed_function_5751(uVar42);
                          dVar23 = (double)lVar22;
                        }
                        iVar15 = unnamed_function_5280(dVar23);
                        uVar42 = (undefined4)((ulonglong)dVar23 >> 0x20);
                        if (dVar21 == (double)iVar15) goto code_r0x80c587e2;
                        uVar40 = unnamed_function_7011(param1_01);
                        uVar32 = uVar32 + 1;
                      } while (uVar32 < uVar40);
                      uVar32 = 0;
                    }
                  }
                  else {
                    uVar32 = uVar40;
                    if (*param1_01 == '\x05') {
                      piVar33 = (int *)0x1c0b84;
                      if (*param1_01 == '\x05') {
                        piVar33 = *(int **)(param1_01 + 0x20);
                      }
                      if (piVar33[1] != 0) {
                        iVar37 = piVar33[1] * 0x38;
                        iVar15 = *piVar33;
                        piStack_2ac = (int *)0x6;
                        pauStack_2b0 = (undefined1 (*) [16])0x1380a3;
                        do {
                          uStack_350 = CONCAT44(piStack_2ac,pauStack_2b0);
                          uVar42 = unnamed_function_7014(iVar15 + 0x10,&uStack_350);
                          iVar41 = unnamed_function_5749(uVar42);
                          if (iVar41 == 0) {
                            dVar23 = unnamed_function_5753(uVar42);
                          }
                          else {
                            lVar22 = unnamed_function_5751(uVar42);
                            dVar23 = (double)lVar22;
                          }
                          iVar41 = unnamed_function_5280(dVar23);
                          uVar42 = (undefined4)((ulonglong)dVar23 >> 0x20);
                          if ((double)iVar41 == dVar21) {
                            pauStack_340 = (undefined1 (*) [16])0x0;
                            piStack_33c = (int *)0x0;
                            iVar15 = unnamed_function_11582(iVar15,&pauStack_340);
                            if (iVar15 != 0) {
                              dVar21 = (double)CONCAT44(piStack_33c,pauStack_340);
                              uVar32 = unnamed_function_5280(dVar21);
                              uVar42 = (undefined4)((ulonglong)dVar21 >> 0x20);
                            }
                            break;
                          }
                          iVar15 = iVar15 + 0x38;
                          iVar37 = iVar37 + -0x38;
                        } while (iVar37 != 0);
                      }
                    }
                  }
code_r0x80c587e2:
                  uVar13 = CONCAT44(uVar42,piVar30);
                  iVar15 = (**(code **)((ulonglong)*(uint *)(*piVar30 + 0xc) * 4))(uVar13);
                  uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
                  if (iVar15 != 0) {
                    piStack_2b4 = (int *)0x8;
                    pauStack_2b8 = (undefined1 (*) [16])0x1391a0;
                    uStack_360 = 0x8001391a0;
                    iVar37 = unnamed_function_5358(iVar15,&uStack_360);
                    if (iVar37 != 0) {
                      piStack_2e4 = (int *)0x8;
                      pauStack_2e8 = (undefined1 (*) [16])0x1391a0;
                      auStack_318 = (undefined1  [8])0x100000000;
                      pauStack_330 = (undefined1 (*) [16])0x0;
                      piStack_32c = (int *)0x0;
                      uStack_338 = (double)(int)uVar32;
                      pauStack_340 = (undefined1 (*) [16])CONCAT31(pauStack_340._1_3_,2);
                      pauStack_328 = (undefined1 (*) [16])0x0;
                      piStack_324 = (int *)0x0;
                      pauStack_320 = (undefined1 (*) [16])0x0;
                      piStack_31c = (int *)0x0;
                      auStack_318._0_4_ = &pauStack_340;
                      uStack_368 = auStack_318;
                      unnamed_function_5755(auStack_318 + 8,&uStack_368);
                      uStack_370 = CONCAT44(piStack_2e4,pauStack_2e8);
                      uStack_398 = uStack_310;
                      uStack_390 = CONCAT44(piStack_304,pauStack_308);
                      uStack_388 = uStack_300;
                      uStack_380 = CONCAT44(piStack_2f4,pauStack_2f8);
                      auVar8._8_4_ = piStack_2f0;
                      auVar8._0_8_ = uStack_380;
                      auVar8._12_4_ = piStack_2ec;
                      uStack_378 = auVar8._8_8_;
                      uVar13 = CONCAT44(uVar42,&ppauStack_2e0);
                      unnamed_function_5359(&ppauStack_2e0,iVar15,&uStack_370,&uStack_398);
                      piVar33 = piStack_2bc;
                      if ((piStack_2bc != (int *)0x0) &&
                         (iVar15 = piStack_2bc[1], piStack_2bc[1] = iVar15 + -1, iVar15 == 0)) {
                        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_2bc);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar13);
                        iVar15 = piVar33[2];
                        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                        }
                      }
                      piVar33 = piStack_2c4;
                      if ((piStack_2c4 != (int *)0x0) &&
                         (iVar15 = piStack_2c4[1], piStack_2c4[1] = iVar15 + -1, iVar15 == 0)) {
                        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_2c4);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar13);
                        iVar15 = piVar33[2];
                        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                        }
                      }
                      piVar33 = piStack_2cc;
                      if ((piStack_2cc != (int *)0x0) &&
                         (iVar15 = piStack_2cc[1], piStack_2cc[1] = iVar15 + -1, iVar15 == 0)) {
                        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_2cc);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar13);
                        iVar15 = piVar33[2];
                        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                        }
                      }
                      piVar33 = piStack_31c;
                      if ((piStack_31c != (int *)0x0) &&
                         (iVar15 = piStack_31c[1], piStack_31c[1] = iVar15 + -1, iVar15 == 0)) {
                        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_31c);
                        (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(uVar13);
                        iVar15 = piVar33[2];
                        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                        }
                      }
                      piVar33 = piStack_324;
                      if ((piStack_324 != (int *)0x0) &&
                         (iVar15 = piStack_324[1], piStack_324[1] = iVar15 + -1, iVar15 == 0)) {
                        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_324);
                        (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(uVar13);
                        iVar15 = piVar33[2];
                        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                        }
                      }
                      piVar33 = piStack_32c;
                      if ((piStack_32c != (int *)0x0) &&
                         (iVar15 = piStack_32c[1], piStack_32c[1] = iVar15 + -1, iVar15 == 0)) {
                        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_32c);
                        (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(uVar13);
                        iVar15 = piVar33[2];
                        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                        }
                      }
                      goto code_r0x80c58b44;
                    }
                  }
                  pauStack_340 = (undefined1 (*) [16])export::_Znwm(0x30);
                  pauStack_340[2][0] = 0;
                  *pauStack_340 = auRam00167a71;
                  pauStack_340[1] = auRam00167a81;
                  piStack_33c = (int *)0x20;
                  uStack_338._0_4_ = (undefined1 (*) [16])0x80000030;
                  uVar13 = CONCAT44(uVar42,piVar30);
                  (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,&pauStack_340);
                  if ((int)(undefined1 (*) [16])uStack_338 < 0) {
                    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pauStack_340);
                    unnamed_function_14769(pauStack_340);
                  }
                }
code_r0x80c58b44:
                piVar33 = piStack_26c;
                if ((piStack_26c != (int *)0x0) &&
                   (iVar15 = piStack_26c[1], piStack_26c[1] = iVar15 + -1, iVar15 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_26c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar13);
                  iVar15 = piVar33[2];
                  if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                    (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                  }
                }
                piVar33 = piStack_274;
                if ((piStack_274 != (int *)0x0) &&
                   (iVar15 = piStack_274[1], piStack_274[1] = iVar15 + -1, iVar15 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_274);
                  (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar13);
                  iVar15 = piVar33[2];
                  if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                    (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                  }
                }
                piVar33 = piStack_27c;
                if ((piStack_27c != (int *)0x0) &&
                   (iVar15 = piStack_27c[1], piStack_27c[1] = iVar15 + -1, iVar15 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_27c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar13);
                  iVar15 = piVar33[2];
                  if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                    (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                  }
                }
              }
              goto code_r0x80c59c04;
            }
            iVar37 = unnamed_function_677(param1_00,0x145b48);
            if ((iVar37 == 0) && (iVar37 = unnamed_function_677(param1_00,0x1361ff), iVar37 == 0)) {
              uVar13 = CONCAT44(uVar42,param1_00);
              iVar37 = unnamed_function_677(param1_00,0x141237);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if (iVar37 == 0) {
                uVar40 = (uint)*(char *)((int)param1_00 + 0xb);
                bVar2 = (int)uVar40 < 0;
                uVar32 = uVar40;
                if (bVar2) {
                  uVar32 = param1_00[1];
                }
                if (uVar32 == 3) {
                  puVar35 = param1_00;
                  if ((int)uVar40 < 0) {
                    puVar35 = (uint *)*param1_00;
                  }
                  if ((short)*puVar35 == 0x682f && *(char *)((int)puVar35 + 2) == 'p') {
                    uVar32 = 1;
                    goto code_r0x80c593c9;
                  }
code_r0x80c592f6:
                  if (uVar32 == 5) {
code_r0x80c592fe:
                    puVar35 = param1_00;
                    if ((int)uVar40 < 0) {
                      puVar35 = (uint *)*param1_00;
                    }
                    if (*puVar35 == 0x6d756a2f && (char)puVar35[1] == 'p') {
                      uVar32 = 7;
                      goto code_r0x80c593c9;
                    }
                  }
joined_r0x80c59388:
                  uVar32 = 0xffffffff;
                  if ((int)uVar40 < 0) {
joined_r0x80c5938f:
                    uVar32 = 0xffffffff;
                    if ((param1_00[1] == 0xd) &&
                       (uVar32 = 4,
                       *(longlong *)*param1_00 != 0x6d6e6f697375662f ||
                       *(longlong *)((int)*param1_00 + 5) != 0x72657474616d6e6f)) {
                      uVar32 = 0xffffffff;
                    }
                  }
                }
                else {
                  if (uVar32 == 4) goto joined_r0x80c59388;
                  if (uVar32 == 5) goto code_r0x80c592fe;
                  if (uVar32 == 6) {
                    puVar35 = param1_00;
                    if (bVar2) {
                      puVar35 = (uint *)*param1_00;
                    }
                    if (*puVar35 == 0x6570732f && (short)puVar35[1] == 0x6465) {
                      uVar32 = 6;
                      goto code_r0x80c593c9;
                    }
                    uVar32 = 0xffffffff;
                    puVar35 = param1_00;
                    if ((int)uVar40 < 0) {
                      puVar35 = (uint *)*param1_00;
                    }
                    uVar43 = (ushort)puVar35[1] ^ 0x736f;
                    if ((*puVar35 ^ 0x7261742f) == 0 && uVar43 == 0) {
                      uVar32 = 5;
                    }
                    if (((int)uVar40 >= 0) || ((*puVar35 ^ 0x7261742f) == 0 && uVar43 == 0))
                    goto code_r0x80c593c9;
                    goto joined_r0x80c5938f;
                  }
                  if (uVar32 != 7) goto joined_r0x80c59388;
                  puVar35 = param1_00;
                  if (bVar2) {
                    puVar35 = (uint *)*param1_00;
                  }
                  if (*puVar35 != 0x6165682f || *(int *)((int)puVar35 + 3) != 0x68746c61)
                  goto code_r0x80c592f6;
                  uVar32 = 1;
                }
code_r0x80c593c9:
                uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
                uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
                if (-1 < (int)uVar32) {
                  uStack_138 = 0;
                  if (1 < uStack_12c._4_4_) {
                    iVar37 = unnamed_function_11582((int)(uint *)uStack_12c + 0xc,&uStack_138);
                    if (iVar37 != 0) {
                      if (iVar15 != 0) {
                        iStack_184 = 10;
                        uStack_188 = 0x141499;
                        uStack_218 = 0xa00141499;
                        iVar37 = unnamed_function_5358(iVar15,&uStack_218);
                        if (iVar37 != 0) {
                          iStack_18c = 10;
                          uStack_190 = 0x141499;
                          iStack_1bc = 2;
                          uStack_200 = 0;
                          piStack_1fc = (int *)0x0;
                          uStack_208 = (double)uVar32;
                          pauStack_210 = (undefined1 (*) [16])CONCAT31(pauStack_210._1_3_,2);
                          piStack_1f8 = (int *)0x0;
                          piStack_1f4 = (int *)0x0;
                          uStack_1f0 = 0;
                          piStack_1ec = (int *)0x0;
                          stack0xfffffe28 = 0;
                          auStack_1e0._0_8_ = uStack_138;
                          uStack_1e8 = CONCAT31(uStack_1e8._1_3_,2);
                          auStack_1d0 = ZEXT816(0);
                          uStack_220._4_4_ = 2;
                          uStack_220._0_4_ = &pauStack_210;
                          ppauStack_1c0 = &pauStack_210;
                          unnamed_function_5755(&uStack_1b8,&uStack_220);
                          uStack_228 = CONCAT44(iStack_18c,uStack_190);
                          uStack_250 = CONCAT44(iStack_1b4,uStack_1b8);
                          auStack_248._4_4_ = iStack_1ac;
                          auStack_248._0_4_ = uStack_1b0;
                          uStack_240 = uStack_1a8;
                          auStack_238._8_4_ = uStack_198;
                          auStack_238._0_8_ = uStack_1a0;
                          auStack_238._12_4_ = iStack_194;
                          unnamed_function_5359(&uStack_180,iVar15,&uStack_228,&uStack_250);
                          iVar15 = unnamed_function_5754(&uStack_180);
                          unnamed_function_517(&uStack_180);
                          unnamed_function_517(&uStack_1e8);
                          uVar13 = CONCAT44(uVar42,&pauStack_210);
                          unnamed_function_517(&pauStack_210);
                          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
                          if (iVar15 != 0) goto code_r0x80c59c04;
                        }
                      }
                      puVar18 = (undefined4 *)unnamed_function_547(&pauStack_210,0x167a71);
                      uVar13 = CONCAT44(uVar42,piVar30);
                      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,puVar18);
                      if (*(char *)((int)puVar18 + 0xb) < '\0') {
                        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*puVar18);
                        unnamed_function_14769(*puVar18);
                      }
                      goto code_r0x80c59c04;
                    }
                  }
                  export::
                  _ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT_T0_T1_EEPKS6_RKS9_
                            (&uStack_180,0x16e267,param1_00);
                  unnamed_function_549(&pauStack_210,&uStack_180,0x1558fd);
                  uVar13 = CONCAT44(uVar42,piVar30);
                  (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,&pauStack_210);
                  if ((int)(undefined8 *)uStack_208 < 0) {
                    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pauStack_210);
                    unnamed_function_14769(pauStack_210);
                  }
                  if (uStack_178._3_1_ < '\0') {
                    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(int)uStack_180);
                    unnamed_function_14769((int)uStack_180);
                  }
                  goto code_r0x80c59c04;
                }
                goto code_r0x80c59c09;
              }
            }
            uVar13 = CONCAT44(uVar42,piVar30);
            iVar15 = (**(code **)((ulonglong)*(uint *)(*piVar30 + 0xc) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if (iVar15 == 0) {
code_r0x80c58cc1:
              pauStack_2a8 = (undefined1 (*) [16])export::_Znwm(0x30);
              pauStack_2a8[2][0] = 0;
              *pauStack_2a8 = auRam00167a71;
              pauStack_2a8[1] = auRam00167a81;
              piStack_2a4 = (int *)0x20;
              pauStack_2a0 = (undefined1 (*) [16])&_type_ram_80000008.type_6.return_count;
              uVar13 = CONCAT44(uVar42,piVar30);
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,&pauStack_2a8);
              if ((int)pauStack_2a0 < 0) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pauStack_2a8);
                unnamed_function_14769(pauStack_2a8);
              }
            }
            else {
              pauStack_270 = (undefined1 (*) [16])0xe;
              piStack_274 = (int *)0x141989;
              uStack_310 = 0xe00141989;
              iVar37 = unnamed_function_5358(iVar15,auStack_318 + 8);
              if (iVar37 == 0) goto code_r0x80c58cc1;
              uVar13 = CONCAT44(uVar42,&piStack_27c);
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13,piVar30);
              piVar31 = piStack_278;
              piVar33 = piStack_27c;
              if (piStack_278 != (int *)0x0) {
                piStack_278[2] = piStack_278[2] + 1;
              }
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
              pauStack_2a8 = (undefined1 (*) [16])export::_Znwm(0x10);
              *(undefined1 *)((int)*pauStack_2a8 + 0xe) = 0;
              *(ulonglong *)*pauStack_2a8 = CONCAT26(uRam00141980,uRam0014197a);
              *(ulonglong *)((int)*pauStack_2a8 + 6) = CONCAT62(uRam00141982,uRam00141980);
              piStack_2a4 = (int *)0xe;
              pauStack_2a0 = (undefined1 (*) [16])&_type_ram_80000008.type_0.return_count;
              uStack_268 = (double)CONCAT44(iVar15 + 0x11c,&pauStack_2a8);
              unnamed_function_6992(&pauStack_308,(int)&uStack_268 + 4,&pauStack_2a8,&uStack_268);
              pauVar20 = pauStack_308;
              piVar38 = (int *)export::_Znwm(0x10);
              piVar38[3] = iVar15;
              piVar38[2] = (int)piVar31;
              piVar38[1] = (int)piVar33;
              *piVar38 = (int)piVar30;
              *(undefined4 *)(pauVar20[1] + 0xc) = 0x2fa3;
              uVar19 = *(undefined4 *)(pauVar20[1] + 4);
              *(int **)(pauVar20[1] + 4) = piVar38;
              iVar37 = *(int *)pauVar20[2];
              *(undefined4 *)pauVar20[2] = 0x1cf3fc;
              uVar32 = *(uint *)(iVar37 + 4);
              if (uVar32 != 0) {
                uVar13 = CONCAT44(uVar42,uVar19);
                (**(code **)((ulonglong)uVar32 * 4))(uVar13);
                uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
              }
              if ((int)pauStack_2a0 < 0) {
                unnamed_function_14769(pauStack_2a8);
              }
              auVar5 = _auStack_318;
              piStack_2ac = (int *)0xe;
              pauStack_2b0 = (undefined1 (*) [16])0x141989;
              iStack_2dc = 1;
              pauStack_2f8 = (undefined1 (*) [16])0x0;
              piStack_2f4 = (int *)0x0;
              uStack_300 = 0x4010000000000000;
              pauStack_308 = (undefined1 (*) [16])CONCAT31(pauStack_308._1_3_,2);
              piStack_2f0 = (int *)0x0;
              piStack_2ec = (int *)0x0;
              pauStack_2e8 = (undefined1 (*) [16])0x0;
              piStack_2e4 = (int *)0x0;
              ppauStack_2e0 = &pauStack_308;
              auStack_318._4_4_ = 1;
              auStack_318._0_4_ = ppauStack_2e0;
              uStack_310 = auVar5._8_8_;
              unnamed_function_5755(&uStack_2d8,auStack_318);
              pauStack_320 = pauStack_2b0;
              piStack_31c = piStack_2ac;
              uStack_348 = CONCAT44(puStack_2d4,uStack_2d8);
              pauStack_340 = pauStack_2d0;
              piStack_33c = piStack_2cc;
              uStack_338._0_4_ = pauStack_2c8;
              uStack_338._4_4_ = piStack_2c4;
              pauStack_330 = pauStack_2c0;
              piStack_32c = piStack_2bc;
              pauStack_328 = pauStack_2b8;
              piStack_324 = piStack_2b4;
              unnamed_function_5359(&pauStack_2a8,iVar15,&pauStack_320,&uStack_348);
              uVar13 = CONCAT44(uVar42,&pauStack_2a8);
              iVar37 = unnamed_function_5754(&pauStack_2a8);
              piVar33 = piStack_284;
              if ((piStack_284 != (int *)0x0) &&
                 (iVar41 = piStack_284[1], piStack_284[1] = iVar41 + -1, iVar41 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_284);
                (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(uVar13);
                iVar41 = piVar33[2];
                if ((iVar41 == 0) || (piVar33[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = piStack_28c;
              if ((piStack_28c != (int *)0x0) &&
                 (iVar41 = piStack_28c[1], piStack_28c[1] = iVar41 + -1, iVar41 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_28c);
                (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(uVar13);
                iVar41 = piVar33[2];
                if ((iVar41 == 0) || (piVar33[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = piStack_294;
              if ((piStack_294 != (int *)0x0) &&
                 (iVar41 = piStack_294[1], piStack_294[1] = iVar41 + -1, iVar41 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_294);
                (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar13);
                iVar41 = piVar33[2];
                if ((iVar41 == 0) || (piVar33[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = piStack_2e4;
              if ((piStack_2e4 != (int *)0x0) &&
                 (iVar41 = piStack_2e4[1], piStack_2e4[1] = iVar41 + -1, iVar41 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_2e4);
                (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar13);
                iVar41 = piVar33[2];
                if ((iVar41 == 0) || (piVar33[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = piStack_2ec;
              if ((piStack_2ec != (int *)0x0) &&
                 (iVar41 = piStack_2ec[1], piStack_2ec[1] = iVar41 + -1, iVar41 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_2ec);
                (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar13);
                iVar41 = piVar33[2];
                if ((iVar41 == 0) || (piVar33[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = piStack_2f4;
              if ((piStack_2f4 != (int *)0x0) &&
                 (iVar41 = piStack_2f4[1], piStack_2f4[1] = iVar41 + -1, iVar41 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_2f4);
                (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar13);
                iVar41 = piVar33[2];
                if ((iVar41 == 0) || (piVar33[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              if (iVar37 == 0) {
                uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
                pauStack_2a8 = (undefined1 (*) [16])export::_Znwm(0x10);
                (*pauStack_2a8)[0xe] = 0;
                *(ulonglong *)*pauStack_2a8 = CONCAT26(uRam00141980,uRam0014197a);
                *(ulonglong *)(*pauStack_2a8 + 6) = CONCAT62(uRam00141982,uRam00141980);
                piStack_2a4 = (int *)0xe;
                pauStack_2a0 = (undefined1 (*) [16])0x80000010;
                unnamed_function_8733(iVar15 + 0x11c,&pauStack_2a8);
                if ((int)pauStack_2a0 < 0) {
                  unnamed_function_14769(pauStack_2a8);
                }
                pauStack_2a8 = (undefined1 (*) [16])export::_Znwm(0x30);
                pauStack_2a8[2][0] = 0;
                *pauStack_2a8 = auRam00167a71;
                pauStack_2a8[1] = auRam00167a81;
                piStack_2a4 = (int *)0x20;
                pauStack_2a0 = (undefined1 (*) [16])&_type_ram_80000008.type_6.return_count;
                uVar13 = CONCAT44(uVar42,piVar30);
                (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,&pauStack_2a8);
                if ((int)pauStack_2a0 < 0) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pauStack_2a8);
                  unnamed_function_14769(pauStack_2a8);
                }
              }
              if ((piStack_278 != (int *)0x0) &&
                 ((iVar15 = piStack_278[2], iVar15 == 0 ||
                  (piStack_278[2] = iVar15 + -1, iVar15 == 0)))) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_278);
                (**(code **)((ulonglong)*(uint *)(*piStack_278 + 0x10) * 4))(uVar13);
              }
            }
            goto code_r0x80c59c04;
          }
        }
        else {
          puVar18 = (undefined4 *)unnamed_function_547(&uStack_180,0x140f7f);
          iVar15 = unnamed_function_12529(puVar18);
          if (iVar15 == 0) {
            uVar32 = 1;
          }
          else {
            puVar17 = (undefined4 *)unnamed_function_547(&uStack_138,0x140f7f);
            param3 = (undefined4 *)unnamed_function_547(&uStack_148,0x12ece4);
            unnamed_function_12532(&pauStack_210,puVar17,param3);
            uVar32 = unnamed_function_7010(&pauStack_210);
            unnamed_function_517(&pauStack_210);
            if (*(char *)((int)param3 + 0xb) < '\0') {
              unnamed_function_14769(*param3);
            }
            if (*(char *)((int)puVar17 + 0xb) < '\0') {
              unnamed_function_14769(*puVar17);
            }
            uVar32 = uVar32 ^ 1;
          }
          if (*(char *)((int)puVar18 + 0xb) < '\0') {
            unnamed_function_14769(*puVar18);
          }
          if (uVar32 == 0) {
            puVar18 = (undefined4 *)unnamed_function_547(&uStack_180,0x140f7f);
            puVar17 = (undefined4 *)unnamed_function_547(&uStack_138,0x14451a);
            piStack_1f8 = (int *)0x0;
            piStack_1f4 = (int *)0x0;
            uStack_1f0 = 0;
            piStack_1ec = (int *)0x0;
            uStack_208._0_4_ = (undefined8 *)0x0;
            uStack_208._4_4_ = (int *)0x0;
            uStack_200 = 0;
            piStack_1fc = (int *)0x0;
            pauStack_210 = (undefined1 (*) [16])CONCAT31(pauStack_210._1_3_,4);
            piStack_1f4 = (int *)export::_Znwm(0x18);
            piStack_1f4[5] = 0;
            *piStack_1f4 = 0x1743b8;
            *(undefined1 (*) [16])(piStack_1f4 + 1) = ZEXT816(0);
            piStack_1f8 = piStack_1f4 + 3;
            unnamed_function_12531(puVar18,puVar17,&pauStack_210);
            uVar13 = CONCAT44(uVar42,&pauStack_210);
            unnamed_function_517(&pauStack_210);
            if (*(char *)((int)puVar17 + 0xb) < '\0') {
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*puVar17);
              unnamed_function_14769(*puVar17);
            }
            if (*(char *)((int)puVar18 + 0xb) < '\0') {
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*puVar18);
              unnamed_function_14769(*puVar18);
            }
            goto code_r0x80c59c04;
          }
          puVar18 = (undefined4 *)unnamed_function_547(&pauStack_210,0x167bef);
          uVar13 = CONCAT44(uVar42,piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar13,1,puVar18);
          bVar1 = true;
          uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
          uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
          if (*(char *)((int)puVar18 + 0xb) < '\0') {
            uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*puVar18);
            unnamed_function_14769(*puVar18);
            uStack_338 = (double)CONCAT44(uStack_338._4_4_,(undefined1 (*) [16])uStack_338);
            uStack_208 = (double)CONCAT44(uStack_208._4_4_,(undefined8 *)uStack_208);
          }
        }
      }
    }
  }
code_r0x80c59c09:
  uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar15 = (int)(uint *)uStack_12c;
  if ((uint *)uStack_12c != (uint *)0x0) {
    iVar37 = (int)(uint *)uStack_12c;
    if (uStack_12c._4_4_ != (int *)0x0) {
      iVar37 = (int)uStack_12c._4_4_ * 0xc;
      do {
        iVar41 = iVar37 + iVar15;
        if (*(char *)(iVar41 + -1) < '\0') {
          uVar42 = *(undefined4 *)(iVar41 + -0xc);
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar42);
          unnamed_function_14769(uVar42);
        }
        uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar37 = iVar37 + -0xc;
      } while (iVar37 != 0);
      iVar37 = (int)(uint *)uStack_12c;
    }
    uStack_12c = CONCAT44((iVar15 - iVar37) / 0xc,(uint *)uStack_12c);
    unnamed_function_14769(iVar37);
  }
  if (bVar1) {
    unnamed_function_11527(param1,&uStack_10);
  }
  else {
    iVar15 = unnamed_function_11528(param1);
    if (iVar15 != 0) {
      iVar15 = param1[0x88];
      if (iVar15 == 2) {
        unnamed_function_11529(auStack_50,param1[0x4b]);
        iVar15 = param1[0x88];
      }
      else {
        uStack_30 = 0;
        _auStack_40 = ZEXT816(0);
        auStack_50 = ZEXT816(0);
      }
      iVar41 = param1[0x4f];
      iVar37 = unnamed_function_5754(auStack_50);
      if (iVar37 == 0) {
        uStack_58 = 0;
        _auStack_68 = ZEXT816(0);
        auStack_78 = ZEXT816(0);
      }
      else {
        uStack_e4 = 3;
        uStack_e8 = 0x12f8c9;
        uStack_100 = 0x30012f8c9;
        uVar19 = unnamed_function_7014(auStack_50,&uStack_100);
        uStack_ec = 5;
        uStack_f0 = 0x14654e;
        uStack_108 = 0x50014654e;
        pauVar20 = (undefined1 (*) [16])unnamed_function_7014(uVar19,&uStack_108);
        pppppppuStack_e0 = (undefined4 *******)0x146550;
        uStack_d8 = SUB164(*pauVar20,0);
        auStack_d4 = SUB1612(*pauVar20,4);
        uStack_c8 = *(undefined4 *)pauVar20[1];
        piStack_c4 = *(int **)(pauVar20[1] + 4);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_c0 = *(undefined4 *)(pauVar20[1] + 8);
        piStack_bc = *(int **)(pauVar20[1] + 0xc);
        if (piStack_bc != (int *)0x0) {
          piStack_bc[1] = piStack_bc[1] + 1;
        }
        uStack_b8 = *(undefined4 *)pauVar20[2];
        piStack_b4 = *(int **)(pauVar20[2] + 4);
        if (piStack_b4 != (int *)0x0) {
          piStack_b4[1] = piStack_b4[1] + 1;
        }
        uStack_f4 = 4;
        uStack_f8 = 0x1314fc;
        uStack_110 = 0x4001314fc;
        pauVar20 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_110);
        uStack_b0 = 0x1314fc;
        auStack_a8 = *pauVar20;
        piStack_94 = *(int **)(pauVar20[1] + 4);
        uStack_98 = *(undefined4 *)pauVar20[1];
        if (piStack_94 != (int *)0x0) {
          piStack_94[1] = piStack_94[1] + 1;
        }
        uStack_90 = *(undefined4 *)(pauVar20[1] + 8);
        piStack_8c = *(int **)(pauVar20[1] + 0xc);
        if (piStack_8c != (int *)0x0) {
          piStack_8c[1] = piStack_8c[1] + 1;
        }
        uStack_88 = *(undefined4 *)pauVar20[2];
        piStack_84 = *(int **)(pauVar20[2] + 4);
        if (piStack_84 != (int *)0x0) {
          piStack_84[1] = piStack_84[1] + 1;
        }
        uStack_7c = 2;
        pppppppuStack_80 = &pppppppuStack_e0;
        uStack_118 = CONCAT44(2,pppppppuStack_80);
        unnamed_function_5756(auStack_78,&uStack_118);
      }
      if (iVar41 != 0) {
        if (iVar15 == 1) {
          piStack_26c = (int *)0xd;
          pauStack_270 = (undefined1 (*) [16])0x133ce6;
          if ((int)uStack_14 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&pauStack_2b0,pauStack_1c,piStack_18);
          }
          else {
            pauStack_2a8 = uStack_14;
            pauStack_2b0 = pauStack_1c;
            piStack_2ac = piStack_18;
          }
          uStack_218 = 0;
          uStack_220._0_1_ = 3;
          piStack_20c = (int *)export::_Znwm(0x18);
          *piStack_20c = 0x174328;
          piStack_20c[1] = 0;
          piStack_20c[2] = 0;
          piStack_20c[5] = (int)pauStack_2a8;
          *(ulonglong *)(piStack_20c + 3) = CONCAT44(piStack_2ac,pauStack_2b0);
          uStack_29c = 2;
          uStack_208._0_4_ = (undefined8 *)0x0;
          uStack_208._4_4_ = (int *)0x0;
          uStack_200 = 0;
          piStack_1fc = (int *)0x0;
          piStack_1f8 = (int *)CONCAT31(piStack_1f8._1_3_,2);
          uStack_1f0 = 0;
          piStack_1ec = (int *)0x0;
          uStack_1e8 = 0;
          piStack_1e4 = (int *)0x0;
          _auStack_1e0 = ZEXT816(0);
          pauStack_2b0 = (undefined1 (*) [16])0x0;
          piStack_2ac = (int *)0x0;
          pauStack_2a8 = (undefined1 (*) [16])0x0;
          pauStack_210 = (undefined1 (*) [16])(piStack_20c + 3);
          pauStack_328 = (undefined1 (*) [16])&uStack_220;
          piStack_324 = (int *)0x2;
          pauStack_2a0 = pauStack_328;
          unnamed_function_5755(&uStack_298,&pauStack_328);
          pauStack_330 = pauStack_270;
          piStack_32c = piStack_26c;
          uStack_358 = CONCAT44(piStack_294,uStack_298);
          uStack_350 = CONCAT44(piStack_28c,pauStack_290);
          auVar9[8] = uStack_288;
          auVar9._0_8_ = uStack_350;
          auVar9._9_2_ = uStack_287;
          auVar9[0xb] = cStack_285;
          auVar9._12_4_ = piStack_284;
          uStack_348 = auVar9._8_8_;
          pauStack_340 = pauStack_280;
          piStack_33c = piStack_27c;
          uStack_338._0_4_ = (undefined1 (*) [16])piStack_278;
          uStack_338._4_4_ = piStack_274;
          unnamed_function_5359(&uStack_268,iVar41,&pauStack_330,&uStack_358);
          uVar19 = auStack_248._4_4_;
          if (((int *)auStack_248._4_4_ != (int *)0x0) &&
             (iVar15 = *(int *)(auStack_248._4_4_ + 4),
             *(int *)(auStack_248._4_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,auStack_248._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_248._4_4_ + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = *(int *)(uVar19 + 8);
            if ((iVar15 == 0) || (*(int *)(uVar19 + 8) = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,uVar19);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          if ((uStack_250._4_4_ != (int *)0x0) &&
             (iVar15 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,uStack_250._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = uStack_250._4_4_[2];
            if ((iVar15 == 0) || (uStack_250._4_4_[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,uStack_250._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = uStack_258._4_4_;
          if ((uStack_258._4_4_ != (int *)0x0) &&
             (iVar15 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,uStack_258._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = piStack_1d4;
          if ((piStack_1d4 != (int *)0x0) &&
             (iVar15 = piStack_1d4[1], piStack_1d4[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_1d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          uVar19 = auStack_1e0._4_4_;
          if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
             (iVar15 = *(int *)(auStack_1e0._4_4_ + 4),
             *(int *)(auStack_1e0._4_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,auStack_1e0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = *(int *)(uVar19 + 8);
            if ((iVar15 == 0) || (*(int *)(uVar19 + 8) = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,uVar19);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = piStack_1e4;
          if ((piStack_1e4 != (int *)0x0) &&
             (iVar15 = piStack_1e4[1], piStack_1e4[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_1e4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = piStack_1fc;
          if ((piStack_1fc != (int *)0x0) &&
             (iVar15 = piStack_1fc[1], piStack_1fc[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = uStack_208._4_4_;
          if ((uStack_208._4_4_ != (int *)0x0) &&
             (iVar15 = uStack_208._4_4_[1], uStack_208._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,uStack_208._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_208._4_4_ + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = piStack_20c;
          if ((piStack_20c != (int *)0x0) &&
             (iVar15 = piStack_20c[1], piStack_20c[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_20c);
            (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          if ((int)pauStack_2a8 < 0) {
            unnamed_function_14769(pauStack_2b0);
          }
        }
        else if (iVar15 == 2) {
          iVar15 = unnamed_function_5754(auStack_78);
          auVar5 = auStack_238;
          if (iVar15 != 0) {
            uStack_14c = 0xd;
            uStack_150 = 0x133c7a;
            if ((int)uStack_14 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (auStack_238 + 8,pauStack_1c,piStack_18);
            }
            else {
              uStack_228 = CONCAT44(uStack_228._4_4_,uStack_14);
              auStack_238._12_4_ = piStack_18;
              auStack_238._8_4_ = pauStack_1c;
              auStack_238._0_8_ = auVar5._0_8_;
            }
            uStack_218 = 0;
            uStack_220._0_1_ = 3;
            piStack_20c = (int *)export::_Znwm(0x18);
            *piStack_20c = 0x174328;
            piStack_20c[1] = 0;
            piStack_20c[2] = 0;
            piStack_20c[5] = (int)uStack_228;
            *(undefined8 *)(piStack_20c + 3) = auStack_238._8_8_;
            uStack_208._0_4_ = (undefined8 *)0x0;
            uStack_208._4_4_ = (int *)0x0;
            uStack_200 = 0;
            piStack_1fc = (int *)0x0;
            piStack_1f8 = (int *)CONCAT31(piStack_1f8._1_3_,2);
            uStack_1f0 = 0;
            piStack_1ec = (int *)0x0;
            uStack_1e8 = 0;
            piStack_1e4 = (int *)0x0;
            _auStack_1e0 = ZEXT816(0);
            auStack_238 = ZEXT816(0x300146550);
            uStack_228 = uStack_228 & 0xffffffff00000000;
            pauStack_210 = (undefined1 (*) [16])(piStack_20c + 3);
            uStack_360 = 0x300146550;
            pauVar20 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_360);
            auStack_1d0 = *pauVar20;
            ppauStack_1c0 = *(undefined1 (***) [16])pauVar20[1];
            iStack_1bc = *(int *)(pauVar20[1] + 4);
            if (iStack_1bc != 0) {
              *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
            }
            uStack_1b8 = *(undefined4 *)(pauVar20[1] + 8);
            iStack_1b4 = *(int *)(pauVar20[1] + 0xc);
            if (iStack_1b4 != 0) {
              *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
            }
            uStack_1b0 = *(undefined4 *)pauVar20[2];
            iStack_1ac = *(int *)(pauVar20[2] + 4);
            if (iStack_1ac != 0) {
              *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
            }
            uStack_240._0_4_ = 0x1314fc;
            uStack_240._4_4_ = 4;
            uStack_368 = uStack_240;
            pauVar20 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_368);
            uStack_1a8 = SUB168(*pauVar20,0);
            uStack_1a0 = SUB168(*pauVar20,8);
            uStack_198 = *(undefined4 *)pauVar20[1];
            iStack_194 = *(int *)(pauVar20[1] + 4);
            if (iStack_194 != 0) {
              *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
            }
            uStack_190 = *(undefined4 *)(pauVar20[1] + 8);
            iStack_18c = *(int *)(pauVar20[1] + 0xc);
            if (iStack_18c != 0) {
              *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
            }
            uStack_188 = *(undefined4 *)pauVar20[2];
            iStack_184 = *(int *)(pauVar20[2] + 4);
            if (iStack_184 != 0) {
              *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
            }
            uStack_180 = CONCAT44(4,&uStack_220);
            uStack_370 = uStack_180;
            unnamed_function_5755(&uStack_178,&uStack_370);
            uStack_378 = CONCAT44(uStack_14c,uStack_150);
            dStack_3a0 = uStack_178;
            uStack_398 = uStack_170;
            uStack_390 = uStack_168;
            auVar10._8_4_ = uStack_158;
            auVar10._0_8_ = uStack_160;
            auVar10._12_4_ = puStack_154;
            uStack_388 = uStack_160;
            uStack_380 = auVar10._8_8_;
            uVar13 = CONCAT44(uVar42,&uStack_148);
            unnamed_function_5359(&uStack_148,iVar41,&uStack_378,&dStack_3a0);
            piVar33 = piStack_124;
            if ((piStack_124 != (int *)0x0) &&
               (iVar15 = piStack_124[1], piStack_124[1] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piStack_124);
              (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar13);
              iVar15 = piVar33[2];
              if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              }
            }
            piVar33 = (int *)(uint *)uStack_12c;
            if (((uint *)uStack_12c != (uint *)0x0) &&
               (iVar15 = ((int *)(uint *)uStack_12c)[1],
               ((int *)(uint *)uStack_12c)[1] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(uint *)uStack_12c);
              (**(code **)((ulonglong)*(uint *)(*(uint *)uStack_12c + 8) * 4))(uVar13);
              iVar15 = piVar33[2];
              if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              }
            }
            piVar33 = uStack_138._4_4_;
            if ((uStack_138._4_4_ != (int *)0x0) &&
               (iVar15 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uStack_138._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uVar13);
              iVar15 = piVar33[2];
              if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              }
            }
            iVar15 = 0xa0;
            do {
              piVar33 = *(int **)((int)&uStack_228 + iVar15 + 4);
              if ((piVar33 != (int *)0x0) &&
                 (iVar41 = piVar33[1], piVar33[1] = iVar41 + -1, iVar41 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar13);
                iVar41 = piVar33[2];
                if ((iVar41 == 0) || (piVar33[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = *(int **)(auStack_238 + iVar15 + 0xc);
              if ((piVar33 != (int *)0x0) &&
                 (iVar41 = piVar33[1], piVar33[1] = iVar41 + -1, iVar41 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar13);
                iVar41 = piVar33[2];
                if ((iVar41 == 0) || (piVar33[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              piVar33 = *(int **)(auStack_238 + iVar15 + 4);
              if ((piVar33 != (int *)0x0) &&
                 (iVar41 = piVar33[1], piVar33[1] = iVar41 + -1, iVar41 == 0)) {
                uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar13);
                iVar41 = piVar33[2];
                if ((iVar41 == 0) || (piVar33[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar33);
                  (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
                }
              }
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
              iVar15 = iVar15 + -0x28;
            } while (iVar15 != 0);
            if (uStack_228._3_1_ < '\0') {
              unnamed_function_14769(auStack_238._8_4_);
            }
          }
        }
        else {
          iStack_2dc = 8;
          ppauStack_2e0 = (undefined1 (**) [16])0x133d63;
          if ((int)uStack_14 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&pauStack_320,pauStack_1c,piStack_18);
          }
          else {
            auStack_318._0_4_ = uStack_14;
            pauStack_320 = pauStack_1c;
            piStack_31c = piStack_18;
          }
          uStack_218 = 0;
          uStack_220._0_1_ = 3;
          piStack_20c = (int *)export::_Znwm(0x18);
          *piStack_20c = 0x174328;
          piStack_20c[1] = 0;
          piStack_20c[2] = 0;
          piStack_20c[5] = auStack_318._0_4_;
          *(ulonglong *)(piStack_20c + 3) = CONCAT44(piStack_31c,pauStack_320);
          uStack_208._0_4_ = (undefined8 *)0x0;
          uStack_208._4_4_ = (int *)0x0;
          uStack_200 = 0;
          piStack_1fc = (int *)0x0;
          piStack_1f8 = (int *)CONCAT31(piStack_1f8._1_3_,2);
          uStack_1f0 = 0;
          piStack_1ec = (int *)0x0;
          uStack_1e8 = 0;
          piStack_1e4 = (int *)0x0;
          _auStack_1e0 = ZEXT816(0);
          pauStack_320 = (undefined1 (*) [16])0x0;
          piStack_31c = (int *)0x0;
          auStack_318 = (undefined1  [8])(auStack_318._4_8_ << 0x20);
          pauStack_210 = (undefined1 (*) [16])(piStack_20c + 3);
          uStack_310._0_4_ = &uStack_220;
          uStack_310._4_4_ = 2;
          uStack_3a8 = uStack_310;
          unnamed_function_5755(&pauStack_308,&uStack_3a8);
          uStack_3b0 = CONCAT44(iStack_2dc,ppauStack_2e0);
          uStack_3d8 = CONCAT44(piStack_304,pauStack_308);
          auStack_3d0._8_4_ = pauStack_2f8;
          auStack_3d0._0_8_ = uStack_300;
          auStack_3d0._12_4_ = piStack_2f4;
          auStack_3c0._4_4_ = piStack_2ec;
          auStack_3c0._0_4_ = piStack_2f0;
          auStack_3c0._8_4_ = pauStack_2e8;
          auStack_3c0._12_4_ = piStack_2e4;
          unnamed_function_5359(&uStack_2d8,iVar41,&uStack_3b0,&uStack_3d8);
          piVar33 = piStack_2b4;
          if ((piStack_2b4 != (int *)0x0) &&
             (iVar15 = piStack_2b4[1], piStack_2b4[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_2b4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          if ((piStack_2bc != (int *)0x0) &&
             (iVar15 = piStack_2bc[1], piStack_2bc[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_2bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piStack_2bc[2];
            if ((iVar15 == 0) || (piStack_2bc[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piStack_2bc);
              (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = piStack_2c4;
          if ((piStack_2c4 != (int *)0x0) &&
             (iVar15 = piStack_2c4[1], piStack_2c4[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_2c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = piStack_1d4;
          if ((piStack_1d4 != (int *)0x0) &&
             (iVar15 = piStack_1d4[1], piStack_1d4[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_1d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          uVar19 = auStack_1e0._4_4_;
          if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
             (iVar15 = *(int *)(auStack_1e0._4_4_ + 4),
             *(int *)(auStack_1e0._4_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,auStack_1e0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = *(int *)(uVar19 + 8);
            if ((iVar15 == 0) || (*(int *)(uVar19 + 8) = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,uVar19);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = piStack_1e4;
          if ((piStack_1e4 != (int *)0x0) &&
             (iVar15 = piStack_1e4[1], piStack_1e4[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_1e4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = piStack_1fc;
          if ((piStack_1fc != (int *)0x0) &&
             (iVar15 = piStack_1fc[1], piStack_1fc[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = uStack_208._4_4_;
          if ((uStack_208._4_4_ != (int *)0x0) &&
             (iVar15 = uStack_208._4_4_[1], uStack_208._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,uStack_208._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_208._4_4_ + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          piVar33 = piStack_20c;
          if ((piStack_20c != (int *)0x0) &&
             (iVar15 = piStack_20c[1], piStack_20c[1] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piStack_20c);
            (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar15 = piVar33[2];
            if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
              uVar13 = CONCAT44(uVar42,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
              uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
            }
          }
          if (auStack_318[3] < '\0') {
            unnamed_function_14769(pauStack_320);
          }
        }
      }
      piVar33 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        uVar13 = CONCAT44(uVar42,uStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar13);
        uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar15 = piVar33[2];
        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar33 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar15 = piStack_5c[1], piStack_5c[1] = iVar15 + -1, iVar15 == 0)) {
        uVar13 = CONCAT44(uVar42,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar13);
        uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar15 = piVar33[2];
        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar19 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        uVar13 = CONCAT44(uVar42,auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar13);
        uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar15 = *(int *)(uVar19 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar19 + 8) = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,uVar19);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar33 = piStack_84;
      if (iVar37 != 0) {
        if ((piStack_84 != (int *)0x0) &&
           (iVar15 = piStack_84[1], piStack_84[1] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piStack_84);
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar15 = piVar33[2];
          if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar33 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar15 = piStack_8c[1], piStack_8c[1] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piStack_8c);
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar15 = piVar33[2];
          if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar33 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar15 = piStack_94[1], piStack_94[1] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar15 = piVar33[2];
          if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar33 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar15 = piStack_b4[1], piStack_b4[1] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar15 = piVar33[2];
          if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar33 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar15 = piStack_bc[1], piStack_bc[1] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar15 = piVar33[2];
          if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar33 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar15 = piStack_c4[1], piStack_c4[1] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar15 = piVar33[2];
          if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
            uVar13 = CONCAT44(uVar42,piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
            uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
      }
      unnamed_function_11527(param1,&uStack_10);
      piVar33 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        uVar13 = CONCAT44(uVar42,uStack_30._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar13);
        uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar15 = piVar33[2];
        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar33 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar15 = piStack_34[1], piStack_34[1] = iVar15 + -1, iVar15 == 0)) {
        uVar13 = CONCAT44(uVar42,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar13);
        uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar15 = piVar33[2];
        if ((iVar15 == 0) || (piVar33[2] = iVar15 + -1, iVar15 == 0)) {
          uVar13 = CONCAT44(uVar42,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar13);
          uVar42 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar19 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))
                  (CONCAT44(uVar42,auStack_40._4_4_));
        iVar15 = *(int *)(uVar19 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar19 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
        }
      }
    }
  }
  if ((int)uStack_14 < 0) {
    unnamed_function_14769(pauStack_1c);
  }
code_r0x80c5b1de:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F11524   WASM index 11524  Address 0x80c5b205 */

void unnamed_function_11524(undefined8 *param1,undefined4 *param2)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uStack_48;
  undefined1 auStack_3c [11];
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_12911(auStack_28,*param2,param2 + 1);
  uStack_2c = 5;
  uStack_30 = 0x14147f;
  uStack_48 = 0x50014147f;
  pcVar1 = (char *)unnamed_function_7014(auStack_28,&uStack_48);
  uStack_31 = 0;
  auStack_3c[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_3c;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
    *param1 = *puVar2;
  }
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
  return;
}



/* F11525   WASM index 11525  Address 0x80c5b3ab */

void unnamed_function_11525(undefined4 *param1,undefined8 *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar2 = *param1;
  auStack_c0[0] = 0x14147f;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    auStack_58._0_4_ = *(undefined4 *)(param2 + 1);
    uStack_60 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  piStack_a4 = (int *)export::_Znwm(0x18);
  *piStack_a4 = 0x174328;
  piStack_a4[1] = 0;
  piStack_a4[2] = 0;
  piStack_a4[5] = auStack_58._0_4_;
  *(undefined8 *)(piStack_a4 + 3) = uStack_60;
  uStack_8c = 1;
  _auStack_a0 = ZEXT816(0);
  piStack_a8 = piStack_a4 + 3;
  puStack_90 = auStack_c0;
  uStack_c8 = CONCAT44(1,puStack_90);
  unnamed_function_5756(auStack_88,&uStack_c8);
  uStack_38 = uStack_68;
  uStack_2c = 1;
  uStack_60 = CONCAT44(uStack_60._4_4_,0x1336c1);
  auStack_58 = auStack_88;
  _auStack_48 = _auStack_78;
  uStack_68 = 0;
  puStack_30 = &uStack_60;
  uStack_d0 = CONCAT44(1,puStack_30);
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_d0);
  unnamed_function_12909(uVar2,param1 + 1,auStack_28);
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
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11526   WASM index 11526  Address 0x80c5b924 */

void unnamed_function_11526(undefined8 *param1,int param2,undefined8 *param3)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 ****ppppuVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(int *)(param2 + 0x238) != 0) {
    pcVar8 = *(char **)(param2 + 0x234);
    pcVar9 = pcVar8 + *(int *)(param2 + 0x238) * 0x18;
    do {
      uVar12 = (uint)*(char *)((int)param3 + 0xb);
      uVar16 = *(uint *)((int)param3 + 4);
      if (-1 < (int)uVar12) {
        uVar16 = uVar12;
      }
      puVar11 = *(undefined8 **)param3;
      if (-1 < (int)uVar12) {
        puVar11 = param3;
      }
      uVar12 = 0;
      iVar13 = (int)pcVar8[0xb];
      iVar14 = *(int *)(pcVar8 + 4);
      if (-1 < iVar13) {
        iVar14 = iVar13;
      }
      if (iVar14 == 0) {
code_r0x80c5ba05:
        if (uVar12 <= uVar16) {
          uVar16 = uVar12;
        }
        if (0x7fffffee < uVar16) {
code_r0x80c5bdc6:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar16 < 0xb) {
          uStack_18 = CONCAT13((char)uVar16,(undefined3)uStack_18);
          puVar6 = &uStack_20;
        }
        else {
          puVar6 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
          uStack_18 = (uVar16 & 0x7ffffff0) + 0x80000010;
          uStack_20 = CONCAT44(uVar16,puVar6);
        }
        if (uVar16 != 0) {
          memory_copy(0,0,uVar16,puVar11,puVar6);
        }
        *(undefined1 *)((int)puVar6 + uVar16) = 0;
        uVar16 = (uint)pcVar8[0x17];
        pcVar10 = *(char **)(pcVar8 + 0xc);
        if (-1 < (int)uVar16) {
          pcVar10 = pcVar8 + 0xc;
        }
        uVar15 = *(uint *)(pcVar8 + 0x10);
        if (-1 < (int)uVar16) {
          uVar15 = uVar16;
        }
        iVar14 = (uStack_18 & 0x7fffffff) - 1;
        bVar2 = -1 < uStack_18._3_1_;
        if (bVar2) {
          iVar14 = 10;
        }
        iVar13 = uStack_20._4_4_;
        if (bVar2) {
          iVar13 = (int)uStack_18._3_1_;
        }
        if ((uint)(iVar14 - iVar13) < uVar15) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_20,iVar14,(uVar15 + iVar13) - iVar14,iVar13,iVar13,0,uVar15,pcVar10);
        }
        else if (uVar15 != 0) {
          puVar11 = (undefined8 *)uStack_20;
          if (bVar2) {
            puVar11 = &uStack_20;
          }
          if (uVar15 != 0) {
            memory_copy(0,0,uVar15,pcVar10,iVar13 + (int)puVar11);
          }
          iVar13 = uVar15 + iVar13;
          if ((int)uStack_18 < 0) {
            uStack_20 = CONCAT44(iVar13,(undefined8 *)uStack_20);
          }
          else {
            uStack_18 = CONCAT13((char)iVar13,(undefined3)uStack_18) & 0x7fffffff;
          }
          *(undefined1 *)(iVar13 + (int)puVar11) = 0;
        }
        uStack_8 = uStack_18;
        uStack_10 = uStack_20;
        uStack_20 = 0;
        uStack_18 = 0;
        uVar15 = (uint)*(char *)((int)param3 + 0xb);
        uVar16 = *(uint *)((int)param3 + 4);
        if (-1 < (int)uVar15) {
          uVar16 = uVar15;
        }
        iVar14 = *(int *)(pcVar8 + 4);
        if (-1 < pcVar8[0xb]) {
          iVar14 = (int)pcVar8[0xb];
        }
        uVar12 = uVar12 + iVar14;
        if (uVar16 < uVar12) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        uVar16 = uVar16 - uVar12;
        if (0x7fffffee < uVar16) goto code_r0x80c5bdc6;
        puVar11 = *(undefined8 **)param3;
        if (uVar16 < 0xb) {
          uStack_24 = CONCAT13((char)uVar16,(undefined3)uStack_24);
          ppppuVar7 = &pppuStack_2c;
        }
        else {
          ppppuVar7 = (undefined4 ****)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
          uStack_24 = (uVar16 & 0x7ffffff0) + 0x80000010;
          pppuStack_2c = ppppuVar7;
          uStack_28 = uVar16;
        }
        if (uVar16 != 0) {
          if (-1 < (int)uVar15) {
            puVar11 = param3;
          }
          memory_copy(0,0,uVar16,(int)puVar11 + uVar12,ppppuVar7);
        }
        *(undefined1 *)((int)ppppuVar7 + uVar16) = 0;
        uVar16 = uStack_28;
        ppppuVar7 = (undefined4 ****)pppuStack_2c;
        if (-1 < uStack_24._3_1_) {
          uVar16 = (int)uStack_24._3_1_;
          ppppuVar7 = &pppuStack_2c;
        }
        iVar14 = (uStack_8 & 0x7fffffff) - 1;
        bVar2 = -1 < uStack_8._3_1_;
        if (bVar2) {
          iVar14 = 10;
        }
        iVar13 = uStack_10._4_4_;
        if (bVar2) {
          iVar13 = (int)uStack_8._3_1_;
        }
        if ((uint)(iVar14 - iVar13) < uVar16) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_10,iVar14,(uVar16 + iVar13) - iVar14,iVar13,iVar13,0,uVar16,ppppuVar7);
        }
        else if (uVar16 != 0) {
          puVar11 = (undefined8 *)uStack_10;
          if (bVar2) {
            puVar11 = &uStack_10;
          }
          if (uVar16 != 0) {
            memory_copy(0,0,uVar16,ppppuVar7,iVar13 + (int)puVar11);
          }
          iVar13 = uVar16 + iVar13;
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(iVar13,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)iVar13,(undefined3)uStack_8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar13 + (int)puVar11) = 0;
        }
        uVar16 = uStack_8;
        uVar4 = uStack_10._4_4_;
        uVar3 = (undefined8 *)uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        if (*(char *)((int)param3 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param3);
        }
        *(uint *)(param3 + 1) = uVar16;
        *(undefined4 *)((int)param3 + 4) = uVar4;
        *(undefined4 *)param3 = uVar3;
        if (uStack_24 < 0) {
          unnamed_function_14769(pppuStack_2c);
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
        if ((int)uStack_18 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
        }
      }
      else if (iVar14 <= (int)uVar16) {
        pcVar10 = *(char **)pcVar8;
        if (-1 < iVar13) {
          pcVar10 = pcVar8;
        }
        cVar1 = *pcVar10;
        uVar12 = uVar16;
        puVar6 = puVar11;
        while (iVar13 = unnamed_function_14742(puVar6,(int)cVar1,uVar12 + (1 - iVar14)), iVar13 != 0
              ) {
          iVar5 = unnamed_function_14743(iVar13,pcVar10,iVar14);
          if (iVar5 == 0) {
            if ((iVar13 != uVar16 + (int)puVar11) &&
               (uVar12 = iVar13 - (int)puVar11, uVar12 != 0xffffffff)) goto code_r0x80c5ba05;
            break;
          }
          puVar6 = (undefined8 *)(iVar13 + 1);
          uVar12 = (uVar16 + (int)puVar11) - (int)puVar6;
          if ((int)uVar12 < iVar14) break;
        }
      }
      pcVar8 = pcVar8 + 0x18;
    } while (pcVar8 != pcVar9);
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param3 + 1);
  *param1 = *param3;
  *param3 = 0;
  *(undefined4 *)(param3 + 1) = 0;
  return;
}



/* F11527   WASM index 11527  Address 0x80c5bdd2 */

void unnamed_function_11527(int param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  puStack_14 = (undefined8 *)(*(int *)(param1 + 0x224) + *(int *)(param1 + 0x228) * 0xc);
  piVar5 = (int *)(param1 + 0x224);
  ppuStack_10 = &puStack_14;
  puStack_c = param2;
  piStack_8 = piVar5;
  if (*(int *)(param1 + 0x228) == *(int *)(param1 + 0x22c)) {
    unnamed_function_174(&ppuStack_10);
  }
  else {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_14,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      *(undefined4 *)(puStack_14 + 1) = *(undefined4 *)(param2 + 1);
      *puStack_14 = *param2;
    }
    puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
  }
  puVar1 = puStack_14;
  iVar7 = *(int *)(param1 + 0x224);
  iVar6 = ((int)puStack_14 - iVar7) / 0xc;
  *(int *)(param1 + 0x228) = iVar6;
  if (0xf0 < (int)puStack_14 - iVar7) {
    iVar6 = 0;
    do {
      puVar3 = (undefined8 *)(iVar6 + iVar7);
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar3);
      }
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)((int)puVar3 + 0x14);
      *puVar3 = *(undefined8 *)((int)puVar3 + 0xc);
      *(undefined1 *)((int)puVar3 + 0xc) = 0;
      *(undefined1 *)((int)puVar3 + 0x17) = 0;
      iVar6 = iVar6 + 0xc;
      puVar4 = (undefined4 *)(iVar7 + iVar6);
    } while ((undefined8 *)(puVar4 + 3) != puVar1);
    iVar8 = *(int *)(param1 + 0x224);
    puVar9 = (undefined4 *)(iVar8 + *(int *)(param1 + 0x228) * 0xc);
    if (puVar9 != puVar4) {
      do {
        puVar2 = puVar9 + -3;
        if (*(char *)((int)puVar9 + -1) < '\0') {
          unnamed_function_14769(*puVar2);
        }
        puVar9 = puVar2;
      } while (puVar2 != puVar4);
      iVar8 = *piVar5;
    }
    iVar6 = (iVar6 + (iVar7 - iVar8)) / 0xc;
    *(int *)(param1 + 0x228) = iVar6;
  }
  *(int *)(param1 + 0x230) = iVar6;
  ppuStack_10 = (undefined8 **)((uint)ppuStack_10 & 0xffffff00);
  piStack_8 = (int *)((uint)piStack_8 & 0xffffff);
  unnamed_function_11525(param1 + 0x110,&ppuStack_10);
  return;
}



/* F11528   WASM index 11528  Address 0x80c5bf9f */

undefined4 unnamed_function_11528(int param1)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  dVar2 = import::h::now();
  dVar2 = dVar2 / 1000.0;
  dVar4 = dVar2 - *(double *)(param1 + 0x240);
  dVar3 = *(double *)(param1 + 0x248) - dVar4;
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  *(double *)(param1 + 0x248) = dVar3 + 1.0;
  if (15.0 < dVar3 + 1.0) {
    *(double *)(param1 + 0x250) = dVar2;
  }
  if ((dVar4 < 1.0) || (dVar2 - *(double *)(param1 + 0x250) < 15.0)) {
    uVar1 = 0;
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][0] = 0;
    *pauStack_c = auRam00166db4;
    lStack_8 = -0x7fffffdffffffff0;
    unnamed_function_9296(&pauStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
      uVar1 = 0;
    }
  }
  else {
    *(double *)(param1 + 0x240) = dVar2;
    uVar1 = 1;
  }
  return uVar1;
}



/* F11529   WASM index 11529  Address 0x80c5c0ad */

void unnamed_function_11529(undefined1 (*param1) [16],int param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 (*param1_00) [16];
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  if (*(int *)(param2 + 0x1c) < 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    if ((*(int *)(param2 + 0x48) == 0) ||
       (iVar4 = unnamed_function_5754(*(int *)(param2 + 0x48) + 0xb88), iVar4 == 0)) {
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 4;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      puVar3[5] = 0;
      *puVar3 = 0x1743b8;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar3;
      auStack_10 = (undefined1  [4])(puVar3 + 3);
    }
    else {
      iVar4 = *(int *)(param2 + 0x48);
      auVar6 = *(undefined1 (*) [16])(iVar4 + 0xb88);
      uStack_28 = auVar6[0];
      uStack_27 = auVar6._1_7_;
      uStack_20 = auVar6._8_8_;
      uStack_18 = *(undefined4 *)(iVar4 + 0xb98);
      piStack_14 = *(int **)(iVar4 + 0xb9c);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iVar5 = *(int *)(iVar4 + 0xba4);
      _auStack_10 = *(undefined8 *)(iVar4 + 0xba0);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      auStack_c._4_4_ = *(undefined4 *)(iVar4 + 0xba8);
      auStack_c._8_4_ = *(int *)(iVar4 + 0xbac);
      if (auStack_c._8_4_ != 0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
    }
    param1_00 = (undefined1 (*) [16])
                unnamed_function_7012(&uStack_28,*(undefined4 *)(param2 + 0x20));
    iVar4 = unnamed_function_5754(param1_00);
    if (iVar4 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      auStack_90[0] = 0x1314fc;
      uStack_88 = 2;
      _auStack_70 = ZEXT816(0);
      uStack_78 = 0;
      uStack_60 = 0x12f8c9;
      dStack_80 = (double)*(int *)(param2 + 0x20);
      auStack_58 = *param1_00;
      piStack_44 = *(int **)(param1_00[1] + 4);
      uStack_48 = *(undefined4 *)param1_00[1];
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      uStack_40 = *(undefined4 *)(param1_00[1] + 8);
      piStack_3c = *(int **)(param1_00[1] + 0xc);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_38 = *(undefined4 *)param1_00[2];
      piStack_34 = *(int **)(param1_00[2] + 4);
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_2c = 2;
      puStack_30 = auStack_90;
      uStack_98 = CONCAT44(2,puStack_30);
      unnamed_function_5756(param1,&uStack_98);
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    uVar2 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F11530   WASM index 11530  Address 0x80c5c674 */

void unnamed_function_11530(int param1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  uVar3 = 0;
  if (((*(char *)(param1 + 0x210) == '\x01') && (*(char *)(param1 + 0x3c) == '\x01')) &&
     (*(char *)(*(int *)(param1 + 300) + 0xd8) == '\0')) {
    iVar1 = unnamed_function_9285();
    if (iVar1 != 0) {
      cStack_1 = '\x05';
      uStack_7 = 0;
      uStack_c = uRam001308fc;
      uStack_8 = uRam00130900;
      iVar2 = unnamed_function_12907(param1 + 0x30,&uStack_c);
      if (iVar2 != iVar1) {
        uVar3 = unnamed_function_11531(param1 + 0x110);
        uVar3 = uVar3 ^ 1;
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      if (uVar3 != 0) {
        return;
      }
    }
    unnamed_function_11532(param1 + 0x110);
  }
  return;
}



/* F11531   WASM index 11531  Address 0x80c5c725 */

undefined4 unnamed_function_11531(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_12911(auStack_28,*param1,param1 + 1);
  uStack_2c = 7;
  uStack_30 = 0x1468ef;
  uStack_38 = 0x7001468ef;
  uVar1 = unnamed_function_7014(auStack_28,&uStack_38);
  uVar1 = unnamed_function_7010(uVar1);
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
  return uVar1;
}



/* F11532   WASM index 11532  Address 0x80c5c876 */

void unnamed_function_11532(undefined4 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_8c = 1;
  puStack_90 = auStack_c0;
  uVar2 = *param1;
  uStack_c8 = CONCAT44(1,puStack_90);
  uStack_a8 = 0;
  uStack_b0 = 0x3ff0000000000000;
  uStack_b8 = 1;
  auStack_c0[0] = 0x134188;
  _auStack_a0 = ZEXT816(0);
  unnamed_function_5756(auStack_88,&uStack_c8);
  uStack_38 = uStack_68;
  uStack_2c = 1;
  auStack_60[0] = 0x1336c1;
  auStack_58 = auStack_88;
  _auStack_48 = _auStack_78;
  uStack_68 = 0;
  puStack_30 = auStack_60;
  uStack_d0 = CONCAT44(1,puStack_30);
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_d0);
  unnamed_function_12909(uVar2,param1 + 1,auStack_28);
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
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11533   WASM index 11533  Address 0x80c5cd8c */

void unnamed_function_11533(int param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [8];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined1 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  int *piStack_104;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 uStack_70;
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
  char cStack_1;
  
  uStack_8 = 0;
  uStack_c = 0x70697267;
  cStack_1 = '\x04';
  uStack_b8 = 0;
  uStack_c8 = 2;
  auStack_d0[0] = 0x12e523;
  _auStack_b0 = ZEXT816(0);
  uStack_88 = 0;
  uStack_90 = 0x3fe70a3d70a3d70a;
  if (param2 == 0) {
    uStack_90 = 0x3ff0000000000000;
  }
  uStack_98 = 2;
  uStack_a0 = 0x144a02;
  _auStack_80 = ZEXT816(0);
  uVar4 = 0x3ff0000000000000;
  if ((*(byte *)(param1 + 0x270) & 1) == 0) {
    uVar4 = 0x3fe6666666666666;
  }
  uStack_c0 = 0x3ff0000000000000;
  if (param2 == 0) {
    uStack_c0 = uVar4;
  }
  uStack_140 = 0;
  uStack_148 = 0x3fe0000000000000;
  auStack_150[0] = 2;
  _auStack_138 = ZEXT816(0);
  uStack_118 = 0;
  uStack_120 = 0x3fe0000000000000;
  uStack_128 = 2;
  _auStack_110 = ZEXT816(0);
  uStack_fc = 2;
  puStack_100 = auStack_150;
  uStack_158 = CONCAT44(2,puStack_100);
  unnamed_function_5755(auStack_f8,&uStack_158);
  uStack_48 = uStack_d8;
  uStack_3c = 3;
  uStack_70 = 0x13a330;
  auStack_68 = auStack_f8;
  _auStack_58 = _auStack_e8;
  uStack_d8 = 0;
  puStack_40 = auStack_d0;
  uStack_160 = CONCAT44(3,puStack_40);
  _auStack_e8 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_160);
  unnamed_function_12909(param1 + 0x30,&uStack_c,auStack_38);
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
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_d8._4_4_;
  if ((uStack_d8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_dc;
  if ((piStack_dc != (int *)0x0) && (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_e8._4_4_;
  if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar3 = piStack_104[1], piStack_104[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_110._4_4_;
  if (((int *)auStack_110._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_118._4_4_;
  if ((uStack_118._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uStack_118._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar3 = piStack_12c[1], piStack_12c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_138._4_4_;
  if (((int *)auStack_138._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_140._4_4_;
  if ((uStack_140._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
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



/* F11534   WASM index 11534  Address 0x80c5d6c0 */

void unnamed_function_11534(int param1,longlong *param2)

{
  undefined4 uVar1;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iVar5 = *(int *)((int)param2 + 4);
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 == 5) {
    plVar3 = *(longlong **)param2;
    if (-1 < iVar4) {
      plVar3 = param2;
    }
    if ((int)*plVar3 == 0x65746e45 && *(char *)((int)plVar3 + 4) == 'r') goto code_r0x80c5d756;
  }
  if (((-1 < iVar4) || (*(int *)((int)param2 + 4) != 0xb)) ||
     (**(longlong **)param2 != 0x6e456461706d754e ||
      *(longlong *)((int)*(longlong **)param2 + 3) != 0x7265746e45646170)) {
    if (iVar5 == 6) {
      plVar3 = *(longlong **)param2;
      if (-1 < iVar4) {
        plVar3 = param2;
      }
      if ((int)*plVar3 != 0x61637345 || *(short *)((int)plVar3 + 4) != 0x6570) {
        return;
      }
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *(undefined4 *)((int)puStack_c + 7) = uRam0014516b;
      *puStack_c = CONCAT17((undefined1)uRam0014516b,uRam00145164);
      uStack_6c = 1;
      lStack_8 = -0x7fffffeffffffff5;
      puStack_70 = auStack_68;
      uStack_78 = CONCAT44(1,puStack_70);
      auStack_68[0] = 1;
      auStack_60 = ZEXT816(0);
      _auStack_50 = ZEXT816(0);
      unnamed_function_5755(&uStack_38,&uStack_78);
      unnamed_function_12525(&puStack_c,&uStack_38);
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
      piVar2 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_60._12_4_;
      if (((int *)auStack_60._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if (-1 < lStack_8) {
        return;
      }
      unnamed_function_14769(puStack_c);
      return;
    }
    if (iVar5 == 7) {
      plVar3 = *(longlong **)param2;
      if (-1 < iVar4) {
        plVar3 = param2;
      }
      if ((int)*plVar3 != 0x6f727241 || *(int *)((int)plVar3 + 3) != 0x7055776f) {
        return;
      }
      iVar5 = 1;
      if (1 < *(int *)(param1 + 0x230)) {
        iVar5 = *(int *)(param1 + 0x230);
      }
      *(int *)(param1 + 0x230) = iVar5 + -1;
      if (*(int *)(param1 + 0x228) < iVar5) {
        return;
      }
      unnamed_function_11525(param1 + 0x110,*(int *)(param1 + 0x224) + (iVar5 + -1) * 0xc);
      return;
    }
    if (iVar5 == 8) {
      return;
    }
    if (iVar5 != 9) {
      return;
    }
    plVar3 = *(longlong **)param2;
    if (-1 < iVar4) {
      plVar3 = param2;
    }
    if (*plVar3 != 0x776f44776f727241 || (char)plVar3[1] != 'n') {
      return;
    }
    iVar4 = *(int *)(param1 + 0x230) + 1;
    iVar7 = *(int *)(param1 + 0x228);
    iVar5 = iVar4;
    if (iVar4 >= iVar7) {
      iVar5 = iVar7;
    }
    *(int *)(param1 + 0x230) = iVar5;
    if (iVar4 < iVar7) {
      puVar6 = (undefined8 *)(*(int *)(param1 + 0x224) + iVar4 * 0xc);
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_38,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        uStack_30 = *(int *)(puVar6 + 1);
        uStack_38 = *puVar6;
      }
    }
    else {
      unnamed_function_547(&uStack_38,0x174302);
    }
    unnamed_function_11525(param1 + 0x110,&uStack_38);
    if (-1 < uStack_30) {
      return;
    }
    unnamed_function_14769((undefined4)uStack_38);
    return;
  }
code_r0x80c5d756:
  unnamed_function_11524(&uStack_38,param1 + 0x110);
  iVar5 = (int)uStack_30._3_1_;
  if (iVar5 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
    iVar5 = uStack_38._4_4_;
  }
  if (iVar5 != 0) {
    unnamed_function_11523(param1);
  }
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *(undefined4 *)((int)puStack_c + 7) = uRam0014516b;
  *puStack_c = CONCAT17((undefined1)uRam0014516b,uRam00145164);
  uStack_3c = 1;
  lStack_8 = -0x7fffffeffffffff5;
  puStack_40 = auStack_68;
  uStack_80 = CONCAT44(1,puStack_40);
  auStack_68[0] = 1;
  auStack_60 = ZEXT816(0);
  _auStack_50 = ZEXT816(0);
  unnamed_function_5755(&uStack_38,&uStack_80);
  unnamed_function_12525(&puStack_c,&uStack_38);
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
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_60._12_4_;
  if (((int *)auStack_60._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F11535   WASM index 11535  Address 0x80c5de9c */

void unnamed_function_11535(int *param1,undefined4 param2)

{
  *(undefined1 *)(*param1 + 0x24) = 1;
  return;
}



/* F11536   WASM index 11536  Address 0x80c5dea9 */

void unnamed_function_11536(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  *(undefined1 *)(param1_00 + 0x24) = 0;
  unnamed_function_11546(param1_00);
  return;
}



/* F11537   WASM index 11537  Address 0x80c5debe */

void unnamed_function_11537(int *param1,int param2)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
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
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  iVar3 = *param1;
  dStack_60 = FLOOR(*(double *)(param2 + 0x30) + *(double *)(iVar3 + 0x60) + 0.5);
  dVar1 = (double)*(int *)(iVar3 + 0x18) * 16.0 - (*(double *)(iVar3 + 0x50) + 91.0 + -10.0);
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  if (dVar1 <= dStack_60) {
    dStack_60 = dVar1;
  }
  if (dStack_60 <= 0.0) {
    dStack_60 = 0.0;
  }
  *(double *)(iVar3 + 0x60) = dStack_60;
  uVar4 = *(undefined4 *)(iVar3 + 4);
  cStack_1 = '\a';
  uStack_5 = 0;
  uStack_c = uRam00147f92;
  uStack_8 = uRam00147f96;
  uStack_58 = 0;
  dStack_60 = -dStack_60;
  uStack_68 = 2;
  auStack_70[0] = 0x12f06b;
  _auStack_50 = ZEXT816(0);
  uStack_3c = 1;
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  unnamed_function_5756(auStack_38,&uStack_78);
  unnamed_function_12909(uVar4,&uStack_c,auStack_38);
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
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F11538   WASM index 11538  Address 0x80c5e210 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11538(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  char *pcVar9;
  ulonglong *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined1 (*pauVar17) [16];
  undefined4 *puVar18;
  undefined4 *puVar19;
  longlong lVar20;
  double dVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  undefined1 auVar26 [16];
  undefined4 *puVar27;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  ulonglong auStack_1c8 [3];
  ulonglong uStack_1b0;
  undefined4 *puStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined1 (***pppauStack_19c) [16];
  undefined4 uStack_198;
  undefined1 (**ppauStack_194) [16];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [12];
  undefined8 uStack_170;
  int iStack_168;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined1 (**ppauStack_150) [16];
  undefined4 uStack_14c;
  undefined8 uStack_148;
  int *piStack_140;
  int *piStack_13c;
  undefined1 auStack_138 [4];
  int *apiStack_134 [3];
  undefined1 (***pppauStack_128) [16];
  int iStack_124;
  undefined1 (*pauStack_120) [16];
  undefined1 uStack_11c;
  undefined1 uStack_11b;
  undefined2 uStack_11a;
  undefined1 uStack_118;
  undefined2 uStack_117;
  char cStack_115;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined1 auStack_a8 [44];
  undefined1 (**ppauStack_7c) [16];
  undefined4 uStack_78;
  int iStack_74;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  char cStack_69;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 (*pauStack_58) [16];
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar22 = (int *)*param1;
  piVar24 = piVar22 + 1;
  iVar23 = *piVar22;
  iVar25 = (int)*(char *)((int)piVar22 + 0xf);
  iVar11 = piVar22[2];
  if (-1 < iVar25) {
    iVar11 = iVar25;
  }
  if (iVar11 == 3) {
    piVar22 = (int *)*piVar24;
    if (-1 < iVar25) {
      piVar22 = piVar24;
    }
    if ((short)*piVar22 != 0x6461 || *(char *)((int)piVar22 + 2) != 'd') {
      return;
    }
    if (*(char *)(iVar23 + 0xd8) != '\0') {
      return;
    }
    *(undefined1 *)(iVar23 + 0xd8) = 1;
    pauStack_120 = (undefined1 (*) [16])((uint)pauStack_120 & 0xffffff00);
    cStack_115 = 0;
    unnamed_function_11525(iVar23 + 200,&pauStack_120);
    uStack_14c = 1;
    uStack_54 = uStack_54 & 0xffffff00;
    pauStack_58 = (undefined1 (*) [16])0x746f6f72;
    uStack_50 = CONCAT13(4,(undefined3)uStack_50);
    uStack_268 = CONCAT44(1,&pauStack_120);
    uStack_108 = 0;
    uStack_110 = 0x3ff0000000000000;
    uStack_118 = 1;
    pauStack_120 = (undefined1 (*) [16])0x14467c;
    _auStack_100 = ZEXT816(0);
    ppauStack_150 = &pauStack_120;
    unnamed_function_5756(&uStack_28,&uStack_268);
    unnamed_function_12909(iVar23 + 0xac,&pauStack_58,&uStack_28);
    if ((piStack_4 != (int *)0x0) &&
       (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar11 = piStack_4[2];
      if ((iVar11 == 0) || (piStack_4[2] = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar11 = piStack_c[2];
      if ((iVar11 == 0) || (piStack_c[2] = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar11 = piStack_14[2];
      if ((iVar11 == 0) || (piStack_14[2] = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar22 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar11 = piStack_f4[1], piStack_f4[1] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar11 = piVar22[2];
      if ((iVar11 == 0) || (piVar22[2] = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar12 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,auStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar11 = *(int *)(uVar12 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar12 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar22 = uStack_108._4_4_;
    if ((uStack_108._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_108._4_4_));
      iVar11 = piVar22[2];
      if ((iVar11 == 0) || (piVar22[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    if (uStack_50 < 0) {
      unnamed_function_14769(pauStack_58);
    }
    unnamed_function_11502(iVar23 + 0x6c);
    unnamed_function_11532(iVar23 + 200);
    return;
  }
  if (*(int *)(iVar23 + 0x1c) < 0) {
    return;
  }
  if (iVar11 == 4) {
    piVar22 = (int *)*piVar24;
    if (-1 < iVar25) {
      piVar22 = piVar24;
    }
    if (*piVar22 != 0x70726177) {
      return;
    }
    unnamed_function_11889();
    unnamed_function_11529(&uStack_28,iVar23);
    iVar11 = unnamed_function_5754(&uStack_28);
    if (iVar11 != 0) {
      uStack_1a4 = 3;
      puStack_1a8 = (undefined4 *)0x12f8c9;
      uStack_1d0 = 0x30012f8c9;
      uVar12 = unnamed_function_7014(&uStack_28,&uStack_1d0);
      iVar11 = *(int *)(iVar23 + 0x40);
      if (iVar11 != 0) {
        pauStack_58 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_58[1][1] = 0;
        *pauStack_58 = auRam001395da;
        pauStack_58[1][0] = uRam001395ea;
        uStack_54 = 0x11;
        uStack_50 = -0x7fffffe0;
        unnamed_function_5346(&pauStack_120,iVar11,&pauStack_58);
        dVar21 = unnamed_function_5753(&pauStack_120);
        uVar13 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,auStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar11 = *(int *)(uVar13 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar13 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        piVar22 = uStack_108._4_4_;
        if ((uStack_108._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uStack_108._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar11 = piVar22[2];
          if ((iVar11 == 0) || (piVar22[2] = iVar11 + -1, iVar11 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,piVar22);
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        piVar22 = uStack_110._4_4_;
        if ((uStack_110._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uStack_110._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar11 = piVar22[2];
          if ((iVar11 == 0) || (piVar22[2] = iVar11 + -1, iVar11 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,piVar22);
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        if (uStack_50 < 0) {
          unnamed_function_14769(pauStack_58);
        }
        if (0.0 < dVar21) {
          uStack_11c = 5;
          uStack_11b = 0;
          uStack_11a = 0;
          pauStack_120 = (undefined1 (*) [16])0x14654e;
          uStack_1d8 = 0x50014654e;
          uVar12 = unnamed_function_7014(uVar12,&uStack_1d8);
          unnamed_function_11565(iVar23,6,uVar12);
          goto code_r0x80c602fe;
        }
      }
      uStack_2c = 5;
      uStack_30 = 0x141915;
      uStack_1e0 = 0x500141915;
      uVar13 = unnamed_function_7014(uVar12,&uStack_1e0);
      iVar11 = unnamed_function_5749(uVar13);
      if (iVar11 == 0) {
        dVar21 = unnamed_function_5753(uVar13);
      }
      else {
        lVar20 = unnamed_function_5751(uVar13);
        dVar21 = (double)lVar20;
      }
      iVar11 = unnamed_function_5280(dVar21);
      in_register_20000004 = (undefined4)((ulonglong)dVar21 >> 0x20);
      if (iVar11 == 0) {
        pauStack_120 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_120[1][0] = 0;
        *pauStack_120 = auRam00166db4;
        uStack_11c = 0x10;
        uStack_11b = 0;
        uStack_11a = 0;
        uStack_118 = 0x20;
        uStack_117 = 0;
        cStack_115 = -0x80;
        unnamed_function_9296(&pauStack_120);
        if (cStack_115 < '\0') {
          unnamed_function_14769(pauStack_120);
        }
        uStack_14c = 5;
        ppauStack_150 = (undefined1 (**) [16])0x14654e;
        uStack_1f8 = 0x50014654e;
        uVar12 = unnamed_function_7014(uVar12,&uStack_1f8);
        unnamed_function_11565(iVar23,1,uVar12);
        iVar11 = *(int *)(iVar23 + 0x40);
        if (iVar11 != 0) {
          uStack_180 = 0xe;
          uStack_184 = 0x1419cc;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          _auStack_40 = ZEXT816(0);
          pauStack_58 = (undefined1 (*) [16])CONCAT31(pauStack_58._1_3_,4);
          puVar15 = (undefined4 *)export::_Znwm(0x18);
          puVar15[5] = 0;
          *puVar15 = 0x1743b8;
          *(undefined1 (*) [16])(puVar15 + 1) = ZEXT816(0);
          auStack_3c._0_4_ = puVar15;
          auStack_40 = (undefined1  [4])(puVar15 + 3);
          uStack_200 = CONCAT44(uStack_180,uStack_184);
          uStack_228 = CONCAT44(uStack_54,pauStack_58);
          auStack_220._4_4_ = uStack_4c;
          auStack_220._0_4_ = uStack_50;
          auStack_220._8_4_ = uStack_48;
          auStack_220._12_4_ = piStack_44;
          uStack_208 = auStack_3c._4_8_;
          uStack_210 = _auStack_40;
          unnamed_function_5359(&pauStack_120,iVar11,&uStack_200,&uStack_228);
          if (((int *)auStack_100._4_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_100._4_4_ + 4),
             *(int *)(auStack_100._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,auStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar11 = *(int *)(auStack_100._4_4_ + 8);
            if ((iVar11 == 0) || (*(int *)(auStack_100._4_4_ + 8) = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,auStack_100._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
          if ((uStack_108._4_4_ != (int *)0x0) &&
             (iVar11 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uStack_108._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar11 = uStack_108._4_4_[2];
            if ((iVar11 == 0) || (uStack_108._4_4_[2] = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,uStack_108._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
          if ((uStack_110._4_4_ != (int *)0x0) &&
             (iVar11 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uStack_110._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar11 = uStack_110._4_4_[2];
            if ((iVar11 == 0) || (uStack_110._4_4_[2] = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,uStack_110._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
        }
      }
      else {
        cStack_115 = '\x05';
        iVar11 = 0;
        uStack_11b = 0;
        pauStack_120 = pauRam0013b1ad;
        uStack_11c = uRam0013b1b1;
        iVar25 = unnamed_function_12529(&pauStack_120);
        if (iVar25 != 0) {
          pauStack_58 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_58)[0xc] = 0;
          *(undefined8 *)*pauStack_58 = uRam0014116b;
          *(undefined4 *)(*pauStack_58 + 8) = uRam00141173;
          uStack_54 = 0xc;
          uStack_50 = -0x7ffffff0;
          iVar11 = unnamed_function_12529(&pauStack_58);
          if (uStack_50 < 0) {
            unnamed_function_14769(pauStack_58);
          }
        }
        if (cStack_115 < '\0') {
          unnamed_function_14769(pauStack_120);
        }
        if (iVar11 == 0) {
          if (*(char *)(iVar23 + 0x68) == '\x01') {
            iVar11 = *(int *)(iVar23 + 0xdc);
            piVar22 = *(int **)(iVar23 + 0xe0);
            if (piVar22 != (int *)0x0) {
              piVar22[2] = piVar22[2] + 1;
            }
            uStack_68._4_4_ = (uint)(uStack_68 >> 0x20) & 0xffffff00;
            uStack_68 = CONCAT44(uStack_68._4_4_,0x74616863);
            uStack_60 = CONCAT13(4,(undefined3)uStack_60);
            cStack_69 = '\x06';
            iStack_74 = iRam0013b42b;
            uStack_70 = (undefined1)uRam0013b42f;
            uStack_6f = (undefined1)((ushort)uRam0013b42f >> 8);
            uStack_6e = 0;
            uStack_118 = 0;
            uStack_117 = 0;
            cStack_115 = '\0';
            uStack_114 = 0x406aa000;
            pauStack_120 = (undefined1 (*) [16])CONCAT31(pauStack_120._1_3_,2);
            memory_fill(0,0x68,0,&uStack_110);
            unnamed_function_5386(auStack_160,uVar12,1);
            uStack_148 = 0;
            ppauStack_150 = (undefined1 (**) [16])CONCAT31(ppauStack_150._1_3_,3);
            piStack_13c = (int *)export::_Znwm(0x18);
            *piStack_13c = 0x174328;
            piStack_13c[1] = 0;
            piStack_13c[2] = 0;
            piStack_13c[5] = uStack_158;
            *(undefined1 (*) [8])(piStack_13c + 3) = auStack_160;
            iStack_124 = 1;
            _auStack_138 = ZEXT816(0);
            auStack_160 = (undefined1  [8])0x0;
            uStack_158 = 0;
            piStack_140 = piStack_13c + 3;
            pppauStack_128 = &ppauStack_150;
            uStack_1e8 = CONCAT44(1,pppauStack_128);
            unnamed_function_5755(auStack_a8,&uStack_1e8);
            uStack_78 = 4;
            ppauStack_7c = &pauStack_120;
            uStack_1f0 = CONCAT44(4,ppauStack_7c);
            unnamed_function_5755(&pauStack_58,&uStack_1f0);
            piVar6 = piStack_4;
            piVar5 = piStack_c;
            piVar24 = piStack_14;
            if (piVar22 != (int *)0x0) {
              piVar22[2] = piVar22[2] + 1;
            }
            auVar26._4_4_ = uStack_24;
            auVar26._0_4_ = uStack_28;
            auVar26._8_4_ = uStack_20;
            auVar26._12_4_ = uStack_1c;
            uStack_180 = uStack_28;
            auStack_17c = auVar26._4_12_;
            if (piStack_14 != (int *)0x0) {
              piStack_14[1] = piStack_14[1] + 1;
            }
            if (piStack_c != (int *)0x0) {
              piStack_c[1] = piStack_c[1] + 1;
            }
            if (piStack_4 != (int *)0x0) {
              piStack_4[1] = piStack_4[1] + 1;
            }
            if (piStack_14 != (int *)0x0) {
              piStack_14[1] = piStack_14[1] + 1;
            }
            if (piStack_c != (int *)0x0) {
              piStack_c[1] = piStack_c[1] + 1;
            }
            if (piStack_4 != (int *)0x0) {
              piStack_4[1] = piStack_4[1] + 1;
            }
            piVar14 = (int *)export::_Znwm(0x38);
            piVar14[2] = (int)piVar22;
            piVar14[1] = iVar11;
            *piVar14 = iVar23;
            piVar14[9] = (int)piVar24;
            piVar14[8] = iStack_18;
            auVar2._4_12_ = auStack_17c;
            auVar2._0_4_ = uStack_180;
            *(undefined1 (*) [16])(piVar14 + 4) = auVar2;
            if (piVar24 != (int *)0x0) {
              piVar24[1] = piVar24[1] + 1;
            }
            piVar14[0xb] = (int)piVar5;
            piVar14[10] = iStack_10;
            if (piVar5 != (int *)0x0) {
              piVar5[1] = piVar5[1] + 1;
            }
            piVar14[0xd] = (int)piVar6;
            piVar14[0xc] = iStack_8;
            if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
              uVar8 = CONCAT44(in_register_20000004,piVar6);
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar11 = piVar6[2];
              if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44(in_register_20000004,piVar6);
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
                in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if ((piVar5 != (int *)0x0) && (iVar11 = piVar5[1], piVar5[1] = iVar11 + -1, iVar11 == 0)
               ) {
              uVar8 = CONCAT44(in_register_20000004,piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar11 = piVar5[2];
              if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44(in_register_20000004,piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar8);
                in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if ((piVar24 != (int *)0x0) &&
               (iVar11 = piVar24[1], piVar24[1] = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,piVar24);
              (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar11 = piVar24[2];
              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44(in_register_20000004,piVar24);
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
                in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            puVar15 = (undefined4 *)export::_Znwm(0x14);
            puVar15[4] = 0x1cf0c0;
            puVar15[3] = 0x2f63;
            *(ulonglong *)(puVar15 + 1) = ZEXT48(piVar14);
            *puVar15 = 1;
            iStack_168 = 1;
            uStack_170 = CONCAT44(uStack_170._4_4_,puVar15);
            puVar16 = (undefined8 *)export::_Znwm(0x38);
            *puVar16 = *(undefined8 *)piVar14;
            iVar11 = piVar14[2];
            *(int *)(puVar16 + 1) = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + 1;
            }
            *(undefined1 (*) [16])(puVar16 + 2) = *(undefined1 (*) [16])(piVar14 + 4);
            *(int *)(puVar16 + 4) = piVar14[8];
            iVar11 = piVar14[9];
            *(int *)((int)puVar16 + 0x24) = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            }
            *(int *)(puVar16 + 5) = piVar14[10];
            iVar11 = piVar14[0xb];
            *(int *)((int)puVar16 + 0x2c) = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            }
            *(int *)(puVar16 + 6) = piVar14[0xc];
            iVar11 = piVar14[0xd];
            *(int *)((int)puVar16 + 0x34) = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            }
            puVar15[1] = puVar16;
            uStack_170 = CONCAT44(1,(undefined4 *)uStack_170);
            uVar8 = CONCAT44(in_register_20000004,&uStack_68);
            unnamed_function_12534(&uStack_68,&iStack_74,&pauStack_58,&uStack_170);
            uVar12 = (undefined4)((ulonglong)uVar8 >> 0x20);
            puVar15 = (undefined4 *)uStack_170;
            if ((undefined4 *)uStack_170 != (undefined4 *)0x0) {
              uVar4 = uStack_170._4_4_;
              puVar18 = (undefined4 *)uStack_170;
              if (uStack_170._4_4_ != 0) {
                puVar19 = (undefined4 *)uStack_170 + uStack_170._4_4_ * 5;
                puVar18 = puVar19;
                if ((uStack_170 & 0x100000000) != 0) {
                  puVar18 = puVar19 + -5;
                  if (*(uint *)(puVar19[-1] + 4) != 0) {
                    uVar8 = CONCAT44(uVar12,puVar19[-4]);
                    (**(code **)((ulonglong)*(uint *)(puVar19[-1] + 4) * 4))(uVar8);
                  }
                }
                uVar12 = (undefined4)((ulonglong)uVar8 >> 0x20);
                if ((uVar4 & 0x3fffffff) != 1) {
                  puVar18 = puVar18 + -9;
                  do {
                    if (*(uint *)(puVar18[8] + 4) != 0) {
                      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),puVar18[5]);
                      (**(code **)((ulonglong)*(uint *)(puVar18[8] + 4) * 4))(uVar8);
                    }
                    if (*(uint *)(puVar18[3] + 4) != 0) {
                      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),*puVar18);
                      (**(code **)((ulonglong)*(uint *)(puVar18[3] + 4) * 4))(uVar8);
                    }
                    uVar12 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    puVar19 = puVar18 + -1;
                    puVar18 = puVar18 + -10;
                  } while (puVar19 != puVar15);
                }
                puVar18 = (undefined4 *)uStack_170;
              }
              uStack_170 = CONCAT44(((int)puVar15 - (int)puVar18) / 0x14,(undefined4 *)uStack_170);
              unnamed_function_14769(puVar18);
            }
            uVar8 = CONCAT44(uVar12,piVar14);
            unnamed_function_10184(piVar14);
            if ((piVar6 != (int *)0x0) && (iVar11 = piVar6[1], piVar6[1] = iVar11 + -1, iVar11 == 0)
               ) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar6);
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar8);
              iVar11 = piVar6[2];
              if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar6);
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
              }
            }
            if ((piVar5 != (int *)0x0) && (iVar11 = piVar5[1], piVar5[1] = iVar11 + -1, iVar11 == 0)
               ) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar8);
              iVar11 = piVar5[2];
              if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar5);
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar8);
              }
            }
            if ((piVar24 != (int *)0x0) &&
               (iVar11 = piVar24[1], piVar24[1] = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
              (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
              iVar11 = piVar24[2];
              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
              }
            }
            uVar12 = auStack_3c._8_4_;
            if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
               (iVar11 = *(int *)(auStack_3c._8_4_ + 4),
               *(int *)(auStack_3c._8_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_3c._8_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar8);
              iVar11 = *(int *)(uVar12 + 8);
              if ((iVar11 == 0) || (*(int *)(uVar12 + 8) = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar12);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar8);
              }
            }
            uVar12 = auStack_3c._0_4_;
            if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
               (iVar11 = *(int *)(auStack_3c._0_4_ + 4),
               *(int *)(auStack_3c._0_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_3c._0_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar8);
              iVar11 = *(int *)(uVar12 + 8);
              if ((iVar11 == 0) || (*(int *)(uVar12 + 8) = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar12);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar8);
              }
            }
            piVar24 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_44);
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar8);
              iVar11 = piVar24[2];
              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
              }
            }
            iVar11 = 0xa0;
            do {
              piVar24 = *(int **)((int)&iStack_124 + iVar11);
              if ((piVar24 != (int *)0x0) &&
                 (iVar23 = piVar24[1], piVar24[1] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
                iVar23 = piVar24[2];
                if ((iVar23 == 0) || (piVar24[2] = iVar23 + -1, iVar23 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
                }
              }
              piVar24 = *(int **)(auStack_138 + iVar11 + 0xc);
              if ((piVar24 != (int *)0x0) &&
                 (iVar23 = piVar24[1], piVar24[1] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
                iVar23 = piVar24[2];
                if ((iVar23 == 0) || (piVar24[2] = iVar23 + -1, iVar23 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
                }
              }
              piVar24 = *(int **)(auStack_138 + iVar11 + 4);
              if ((piVar24 != (int *)0x0) &&
                 (iVar23 = piVar24[1], piVar24[1] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
                iVar23 = piVar24[2];
                if ((iVar23 == 0) || (piVar24[2] = iVar23 + -1, iVar23 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
                }
              }
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar11 = iVar11 + -0x28;
            } while (iVar11 != 0);
            piVar24 = apiStack_134[2];
            if ((apiStack_134[2] != (int *)0x0) &&
               (iVar11 = apiStack_134[2][1], apiStack_134[2][1] = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,apiStack_134[2]);
              (**(code **)((ulonglong)*(uint *)(*apiStack_134[2] + 8) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar11 = piVar24[2];
              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44(in_register_20000004,piVar24);
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
                in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            piVar24 = apiStack_134[0];
            if ((apiStack_134[0] != (int *)0x0) &&
               (iVar11 = apiStack_134[0][1], apiStack_134[0][1] = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,apiStack_134[0]);
              (**(code **)((ulonglong)*(uint *)(*apiStack_134[0] + 8) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar11 = piVar24[2];
              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44(in_register_20000004,piVar24);
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
                in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            piVar24 = piStack_13c;
            if ((piStack_13c != (int *)0x0) &&
               (iVar11 = piStack_13c[1], piStack_13c[1] = iVar11 + -1, iVar11 == 0)) {
              uVar8 = CONCAT44(in_register_20000004,piStack_13c);
              (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar11 = piVar24[2];
              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                uVar8 = CONCAT44(in_register_20000004,piVar24);
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
                in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (uStack_158 < 0) {
              unnamed_function_14769(auStack_160._0_4_);
            }
            if (cStack_69 < '\0') {
              unnamed_function_14769(iStack_74);
            }
            if (uStack_60 < 0) {
              unnamed_function_14769((undefined4 *)uStack_68);
            }
            if ((piVar22 != (int *)0x0) &&
               ((iVar11 = piVar22[2], iVar11 == 0 || (piVar22[2] = iVar11 + -1, iVar11 == 0)))) {
              uVar8 = CONCAT44(in_register_20000004,piVar22);
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
          }
        }
        else {
          pauStack_120 = (undefined1 (*) [16])export::_Znwm(0x20);
          pauStack_120[1][0] = 0;
          *pauStack_120 = auRam00166db4;
          uStack_11c = 0x10;
          uStack_11b = 0;
          uStack_11a = 0;
          uStack_118 = 0x20;
          uStack_117 = 0;
          cStack_115 = -0x80;
          unnamed_function_9296(&pauStack_120);
          if (cStack_115 < '\0') {
            unnamed_function_14769(pauStack_120);
          }
          pauStack_120 = (undefined1 (*) [16])export::_Znwm(0x60);
          uStack_11c = 0x5b;
          uStack_11b = 0;
          uStack_11a = 0;
          uStack_118 = 0x60;
          uStack_117 = 0;
          cStack_115 = -0x80;
          memory_copy(0,0,0x5b,0x167d46,pauStack_120);
          pauStack_120[5][0xb] = 0;
          unnamed_function_11566(iVar23,&pauStack_120);
          if (cStack_115 < '\0') {
            unnamed_function_14769(pauStack_120);
          }
        }
      }
    }
code_r0x80c602fe:
    if ((piStack_4 != (int *)0x0) &&
       (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar11 = piStack_4[2];
      if ((iVar11 == 0) || (piStack_4[2] = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar11 = piStack_c[2];
      if ((iVar11 == 0) || (piStack_c[2] = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if (piStack_14 == (int *)0x0) {
      return;
    }
    iVar11 = piStack_14[1];
    piStack_14[1] = iVar11 + -1;
    if (iVar11 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar11 = piStack_14[2];
    if ((iVar11 != 0) && (piStack_14[2] = iVar11 + -1, iVar11 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    return;
  }
  if (iVar11 == 5) {
    return;
  }
  if (iVar11 != 6) {
    if (iVar11 != 7) {
      return;
    }
    piVar22 = (int *)*piVar24;
    if (-1 < iVar25) {
      piVar22 = piVar24;
    }
    if (*piVar22 != 0x70736e69 || *(int *)((int)piVar22 + 3) != 0x74636570) {
      return;
    }
    unnamed_function_11889();
    unnamed_function_11529(&pauStack_120,iVar23);
    uStack_20._3_1_ = '\a';
    uStack_28 = uRam00133943;
    uStack_24 = (uint)uRam00133947;
    iVar11 = unnamed_function_12529(&uStack_28);
    if (iVar11 == 0) {
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769(uStack_28);
      }
    }
    else {
      iVar11 = unnamed_function_5754(&pauStack_120);
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769(uStack_28);
      }
      if (iVar11 != 0) {
        puVar15 = (undefined4 *)unnamed_function_547(&ppauStack_150,0x133943);
        puVar18 = (undefined4 *)unnamed_function_547(&uStack_184,0x130df8);
        uStack_70 = 3;
        uStack_6f = 0;
        uStack_6e = 0;
        uStack_6d = 0;
        iStack_74 = 0x12f8c9;
        auStack_1c8[2] = 0x30012f8c9;
        uVar12 = unnamed_function_7014(&pauStack_120,auStack_1c8 + 2);
        auStack_160 = (undefined1  [8])0x200146670;
        auStack_1c8[1] = 0x200146670;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(uVar12,auStack_1c8 + 1);
        auVar26 = *pauVar17;
        pauStack_58 = auVar26._0_4_;
        uStack_54 = auVar26._4_4_;
        uStack_50 = auVar26._8_4_;
        uStack_4c = auVar26._12_4_;
        uStack_48 = *(undefined4 *)pauVar17[1];
        piStack_44 = *(int **)(pauVar17[1] + 4);
        if (piStack_44 != (int *)0x0) {
          piStack_44[1] = piStack_44[1] + 1;
        }
        iVar11 = *(int *)(pauVar17[1] + 0xc);
        _auStack_40 = *(undefined8 *)(pauVar17[1] + 8);
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        auStack_3c._4_4_ = *(undefined4 *)pauVar17[2];
        auStack_3c._8_4_ = *(undefined4 *)(pauVar17[2] + 4);
        if (auStack_3c._8_4_ != 0) {
          *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
        }
        uStack_68 = CONCAT44(1,&pauStack_58);
        auStack_1c8[0] = uStack_68;
        unnamed_function_5755(&uStack_28,auStack_1c8);
        unnamed_function_12531(puVar15,puVar18,&uStack_28);
        unnamed_function_517(&uStack_28);
        uVar12 = auStack_3c._8_4_;
        if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,auStack_3c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar11 = *(int *)(uVar12 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar12 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uVar12);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        uVar12 = auStack_3c._0_4_;
        if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,auStack_3c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar11 = *(int *)(uVar12 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar12 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,uVar12);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        piVar22 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar11 = piVar22[2];
          if ((iVar11 == 0) || (piVar22[2] = iVar11 + -1, iVar11 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,piVar22);
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        if (*(char *)((int)puVar18 + 0xb) < '\0') {
          unnamed_function_14769(*puVar18);
        }
        if (*(char *)((int)puVar15 + 0xb) < '\0') {
          unnamed_function_14769(*puVar15);
        }
        goto code_r0x80c609c9;
      }
    }
    if (*(char *)(iVar23 + 0x68) == '\x01') {
      puVar18 = (undefined4 *)unnamed_function_547(&ppauStack_150,0x133c5a);
      puVar19 = (undefined4 *)unnamed_function_547(&uStack_184,0x13c8de);
      iVar11 = unnamed_function_3716(&pauStack_58,0x167c3f);
      uStack_70 = 1;
      uStack_6f = 0;
      uStack_6e = 0;
      uStack_6d = 0;
      uStack_1b0 = (ulonglong)CONCAT14(1,iVar11);
      iStack_74 = iVar11;
      unnamed_function_5755(&uStack_28,&uStack_1b0);
      uStack_60 = 0;
      uStack_68 = 0;
      uVar8 = CONCAT44(in_register_20000004,puVar18);
      unnamed_function_12534(puVar18,puVar19,&uStack_28,&uStack_68);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      puVar15 = (undefined4 *)uStack_68;
      if ((undefined4 *)uStack_68 != (undefined4 *)0x0) {
        uVar4 = uStack_68._4_4_;
        puVar7 = (undefined4 *)uStack_68;
        if (uStack_68._4_4_ != 0) {
          puVar27 = (undefined4 *)uStack_68 + uStack_68._4_4_ * 5;
          puVar7 = puVar27;
          if ((uStack_68 & 0x100000000) != 0) {
            puVar7 = puVar27 + -5;
            if (*(uint *)(puVar27[-1] + 4) != 0) {
              uVar8 = CONCAT44(in_register_20000004,puVar27[-4]);
              (**(code **)((ulonglong)*(uint *)(puVar27[-1] + 4) * 4))(uVar8);
            }
          }
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((uVar4 & 0x3fffffff) != 1) {
            puVar7 = puVar7 + -9;
            do {
              if (*(uint *)(puVar7[8] + 4) != 0) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),puVar7[5]);
                (**(code **)((ulonglong)*(uint *)(puVar7[8] + 4) * 4))(uVar8);
              }
              if (*(uint *)(puVar7[3] + 4) != 0) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),*puVar7);
                (**(code **)((ulonglong)*(uint *)(puVar7[3] + 4) * 4))(uVar8);
              }
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              puVar27 = puVar7 + -1;
              puVar7 = puVar7 + -10;
            } while (puVar15 != puVar27);
          }
          puVar7 = (undefined4 *)uStack_68;
        }
        uStack_68 = CONCAT44(((int)puVar15 - (int)puVar7) / 0x14,(undefined4 *)uStack_68);
        unnamed_function_14769(puVar7);
      }
      unnamed_function_517(&uStack_28);
      piVar22 = *(int **)(iVar11 + 0x24);
      if ((piVar22 != (int *)0x0) && (iVar23 = piVar22[1], piVar22[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar22[2];
        if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar22 = *(int **)(iVar11 + 0x1c);
      if ((piVar22 != (int *)0x0) && (iVar23 = piVar22[1], piVar22[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar22[2];
        if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar22 = *(int **)(iVar11 + 0x14);
      if ((piVar22 != (int *)0x0) && (iVar11 = piVar22[1], piVar22[1] = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar11 = piVar22[2];
        if ((iVar11 == 0) || (piVar22[2] = iVar11 + -1, iVar11 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      if (*(char *)((int)puVar19 + 0xb) < '\0') {
        unnamed_function_14769(*puVar19);
      }
      if (*(char *)((int)puVar18 + 0xb) < '\0') {
        unnamed_function_14769(*puVar18);
      }
    }
code_r0x80c609c9:
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,auStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar11 = *(int *)(auStack_100._4_4_ + 8);
      if ((iVar11 == 0) || (*(int *)(auStack_100._4_4_ + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_100._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if ((uStack_108._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,uStack_108._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar11 = uStack_108._4_4_[2];
      if ((iVar11 == 0) || (uStack_108._4_4_[2] = iVar11 + -1, iVar11 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uStack_108._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if ((uStack_110._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_110._4_4_));
      iVar11 = uStack_110._4_4_[2];
      if ((iVar11 == 0) || (uStack_110._4_4_[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 0x10) * 4))(uStack_110._4_4_);
      }
    }
    return;
  }
  piVar22 = (int *)*piVar24;
  if (-1 < iVar25) {
    piVar22 = piVar24;
  }
  if (*piVar22 != 0x6f6d6572 || (short)piVar22[1] != 0x6576) {
    return;
  }
  unnamed_function_11889();
  unnamed_function_11529(&uStack_28,iVar23);
  iVar11 = unnamed_function_5754(&uStack_28);
  if ((iVar11 == 0) || (*(char *)(iVar23 + 0x68) != '\x01')) goto code_r0x80c5f184;
  uStack_2c = 3;
  uStack_30 = 0x12f8c9;
  uStack_230 = 0x30012f8c9;
  uVar12 = unnamed_function_7014(&uStack_28,&uStack_230);
  uStack_78 = 0xd;
  ppauStack_7c = (undefined1 (**) [16])0x1401f2;
  uStack_238 = 0xd001401f2;
  uVar13 = unnamed_function_7014(uVar12,&uStack_238);
  dVar21 = unnamed_function_5753(uVar13);
  if (dVar21 == 0.0) {
    iStack_124 = 0xd;
    pppauStack_128 = (undefined1 (***) [16])0x1401f2;
    uStack_240 = 0xd001401f2;
    pcVar9 = (char *)unnamed_function_7014(uVar12,&uStack_240);
    if (*pcVar9 != '\x02') goto code_r0x80c5e6f4;
    uStack_188 = 5;
    uStack_18c = 0x14654e;
    uStack_250 = 0x50014654e;
    uVar12 = unnamed_function_7014(uVar12,&uStack_250);
    unnamed_function_5761(&pauStack_120,uVar12);
    puVar10 = (ulonglong *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&pauStack_120,0,0x16dbea,7);
    uStack_60 = (int)puVar10[1];
    uStack_68 = *puVar10;
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = 0;
    if (cStack_115 < '\0') {
      unnamed_function_14769(pauStack_120);
    }
  }
  else {
code_r0x80c5e6f4:
    uStack_188 = 9;
    uStack_18c = 0x143a47;
    uStack_248 = 0x900143a47;
    uVar12 = unnamed_function_7014(uVar12,&uStack_248);
    unnamed_function_5761(&uStack_68,uVar12);
  }
  iVar11 = *(int *)(iVar23 + 0xdc);
  piVar22 = *(int **)(iVar23 + 0xe0);
  if (piVar22 != (int *)0x0) {
    piVar22[2] = piVar22[2] + 1;
  }
  uStack_70 = 0;
  iStack_74 = 0x74616863;
  cStack_69 = '\x04';
  uStack_158 = CONCAT13(6,(undefined3)uStack_158);
  auStack_160._4_2_ = uRam0013b42f;
  auStack_160._0_4_ = iRam0013b42b;
  auStack_160[6] = 0;
  uStack_118 = 0;
  uStack_117 = 0;
  cStack_115 = '\0';
  uStack_114 = 0x406a8000;
  pauStack_120 = (undefined1 (*) [16])CONCAT31(pauStack_120._1_3_,2);
  memory_fill(0,0x68,0,&uStack_110);
  if (uStack_60 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_170,(undefined4 *)uStack_68,uStack_68._4_4_);
  }
  else {
    iStack_168 = uStack_60;
    uStack_170 = uStack_68;
  }
  uStack_148 = 0;
  ppauStack_150 = (undefined1 (**) [16])CONCAT31(ppauStack_150._1_3_,3);
  piStack_13c = (int *)export::_Znwm(0x18);
  *piStack_13c = 0x174328;
  piStack_13c[1] = 0;
  piStack_13c[2] = 0;
  piStack_13c[5] = iStack_168;
  *(ulonglong *)(piStack_13c + 3) = uStack_170;
  uStack_198 = 1;
  _auStack_138 = ZEXT816(0);
  uStack_170 = 0;
  iStack_168 = 0;
  piStack_140 = piStack_13c + 3;
  pppauStack_19c = &ppauStack_150;
  uStack_258 = CONCAT44(1,pppauStack_19c);
  unnamed_function_5755(auStack_a8,&uStack_258);
  uStack_190 = 4;
  ppauStack_194 = &pauStack_120;
  uStack_260 = CONCAT44(4,ppauStack_194);
  unnamed_function_5755(&pauStack_58,&uStack_260);
  piVar6 = piStack_4;
  piVar5 = piStack_c;
  piVar24 = piStack_14;
  if (piVar22 != (int *)0x0) {
    piVar22[2] = piVar22[2] + 1;
  }
  auVar3._4_4_ = uStack_24;
  auVar3._0_4_ = uStack_28;
  auVar3._8_4_ = uStack_20;
  auVar3._12_4_ = uStack_1c;
  uStack_180 = uStack_28;
  auStack_17c = auVar3._4_12_;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  piVar14 = (int *)export::_Znwm(0x38);
  piVar14[2] = (int)piVar22;
  piVar14[1] = iVar11;
  *piVar14 = iVar23;
  piVar14[9] = (int)piVar24;
  piVar14[8] = iStack_18;
  auVar1._4_12_ = auStack_17c;
  auVar1._0_4_ = uStack_180;
  *(undefined1 (*) [16])(piVar14 + 4) = auVar1;
  if (piVar24 != (int *)0x0) {
    piVar24[1] = piVar24[1] + 1;
  }
  piVar14[0xb] = (int)piVar5;
  piVar14[10] = iStack_10;
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  piVar14[0xd] = (int)piVar6;
  piVar14[0xc] = iStack_8;
  if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
    uVar8 = CONCAT44(in_register_20000004,piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar11 = piVar5[1], piVar5[1] = iVar11 + -1, iVar11 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar5);
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piVar24 != (int *)0x0) && (iVar11 = piVar24[1], piVar24[1] = iVar11 + -1, iVar11 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar24);
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar11 = piVar24[2];
    if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  puVar15 = (undefined4 *)export::_Znwm(0x14);
  puVar15[4] = 0x1cf0a0;
  puVar15[3] = 0x2f62;
  *(ulonglong *)(puVar15 + 1) = ZEXT48(piVar14);
  *puVar15 = 1;
  uStack_1a0 = 1;
  puStack_1a8 = puVar15;
  puVar16 = (undefined8 *)export::_Znwm(0x38);
  *puVar16 = *(undefined8 *)piVar14;
  iVar11 = piVar14[2];
  *(int *)(puVar16 + 1) = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + 1;
  }
  *(undefined1 (*) [16])(puVar16 + 2) = *(undefined1 (*) [16])(piVar14 + 4);
  *(int *)(puVar16 + 4) = piVar14[8];
  iVar11 = piVar14[9];
  *(int *)((int)puVar16 + 0x24) = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  *(int *)(puVar16 + 5) = piVar14[10];
  iVar11 = piVar14[0xb];
  *(int *)((int)puVar16 + 0x2c) = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  *(int *)(puVar16 + 6) = piVar14[0xc];
  iVar11 = piVar14[0xd];
  *(int *)((int)puVar16 + 0x34) = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  puVar15[1] = puVar16;
  uStack_1a4 = 1;
  uVar8 = CONCAT44(in_register_20000004,&iStack_74);
  unnamed_function_12534(&iStack_74,auStack_160,&pauStack_58,&puStack_1a8);
  uVar4 = uStack_1a4;
  puVar15 = puStack_1a8;
  uVar12 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if (puStack_1a8 != (undefined4 *)0x0) {
    if (uStack_1a4 != 0) {
      puVar19 = puStack_1a8 + uStack_1a4 * 5;
      puVar18 = puVar19;
      if ((uStack_1a4 & 1) != 0) {
        puVar18 = puVar19 + -5;
        if (*(uint *)(puVar19[-1] + 4) != 0) {
          uVar8 = CONCAT44(uVar12,puVar19[-4]);
          (**(code **)((ulonglong)*(uint *)(puVar19[-1] + 4) * 4))(uVar8);
        }
      }
      uVar12 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((uVar4 & 0x3fffffff) != 1) {
        puVar18 = puVar18 + -9;
        do {
          if (*(uint *)(puVar18[8] + 4) != 0) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),puVar18[5]);
            (**(code **)((ulonglong)*(uint *)(puVar18[8] + 4) * 4))(uVar8);
          }
          if (*(uint *)(puVar18[3] + 4) != 0) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),*puVar18);
            (**(code **)((ulonglong)*(uint *)(puVar18[3] + 4) * 4))(uVar8);
          }
          uVar12 = (undefined4)((ulonglong)uVar8 >> 0x20);
          puVar19 = puVar18 + -1;
          puVar18 = puVar18 + -10;
        } while (puVar19 != puVar15);
      }
    }
    uStack_1a4 = ((int)puVar15 - (int)puStack_1a8) / 0x14;
    unnamed_function_14769(puStack_1a8);
  }
  uVar8 = CONCAT44(uVar12,piVar14);
  unnamed_function_10184(piVar14);
  if ((piVar6 != (int *)0x0) && (iVar11 = piVar6[1], piVar6[1] = iVar11 + -1, iVar11 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar8);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar11 = piVar5[1], piVar5[1] = iVar11 + -1, iVar11 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar5);
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar8);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar8);
    }
  }
  if ((piVar24 != (int *)0x0) && (iVar11 = piVar24[1], piVar24[1] = iVar11 + -1, iVar11 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
    iVar11 = piVar24[2];
    if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
    }
  }
  uVar12 = auStack_3c._8_4_;
  if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_3c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar8);
    iVar11 = *(int *)(uVar12 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar12 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar8);
    }
  }
  if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_3c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar8);
    iVar11 = *(int *)(auStack_3c._0_4_ + 8);
    if ((iVar11 == 0) || (*(int *)(auStack_3c._0_4_ + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_3c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 0x10) * 4))(uVar8);
    }
  }
  if ((piStack_44 != (int *)0x0) &&
     (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar8);
    iVar11 = piStack_44[2];
    if ((iVar11 == 0) || (piStack_44[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar8);
    }
  }
  iVar11 = 0xa0;
  do {
    piVar24 = *(int **)((int)&iStack_124 + iVar11);
    if ((piVar24 != (int *)0x0) && (iVar23 = piVar24[1], piVar24[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
      iVar23 = piVar24[2];
      if ((iVar23 == 0) || (piVar24[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
      }
    }
    piVar24 = *(int **)(auStack_138 + iVar11 + 0xc);
    if ((piVar24 != (int *)0x0) && (iVar23 = piVar24[1], piVar24[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
      iVar23 = piVar24[2];
      if ((iVar23 == 0) || (piVar24[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
      }
    }
    piVar24 = *(int **)(auStack_138 + iVar11 + 4);
    if ((piVar24 != (int *)0x0) && (iVar23 = piVar24[1], piVar24[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
      iVar23 = piVar24[2];
      if ((iVar23 == 0) || (piVar24[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
      }
    }
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar11 = iVar11 + -0x28;
  } while (iVar11 != 0);
  piVar24 = apiStack_134[2];
  if ((apiStack_134[2] != (int *)0x0) &&
     (iVar11 = apiStack_134[2][1], apiStack_134[2][1] = iVar11 + -1, iVar11 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,apiStack_134[2]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_134[2] + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar11 = piVar24[2];
    if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  piVar24 = apiStack_134[0];
  if ((apiStack_134[0] != (int *)0x0) &&
     (iVar11 = apiStack_134[0][1], apiStack_134[0][1] = iVar11 + -1, iVar11 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,apiStack_134[0]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_134[0] + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar11 = piVar24[2];
    if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  piVar24 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar11 = piStack_13c[1], piStack_13c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar11 = piVar24[2];
    if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if (iStack_168 < 0) {
    unnamed_function_14769((undefined4 *)uStack_170);
  }
  if (uStack_158 < 0) {
    unnamed_function_14769(auStack_160._0_4_);
  }
  if (cStack_69 < '\0') {
    unnamed_function_14769(iStack_74);
  }
  if ((piVar22 != (int *)0x0) &&
     ((iVar11 = piVar22[2], iVar11 == 0 || (piVar22[2] = iVar11 + -1, iVar11 == 0)))) {
    uVar8 = CONCAT44(in_register_20000004,piVar22);
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
  }
  if (uStack_60 < 0) {
    unnamed_function_14769((undefined4 *)uStack_68);
  }
code_r0x80c5f184:
  if ((piStack_4 != (int *)0x0) && (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0))
  {
    uVar8 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar11 = piStack_4[2];
    if ((iVar11 == 0) || (piStack_4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0))
  {
    uVar8 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar11 = piStack_c[2];
    if ((iVar11 == 0) || (piStack_c[2] = iVar11 + -1, iVar11 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if (piStack_14 == (int *)0x0) {
    return;
  }
  iVar11 = piStack_14[1];
  piStack_14[1] = iVar11 + -1;
  if (iVar11 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
            (CONCAT44(in_register_20000004,piStack_14));
  iVar11 = piStack_14[2];
  if ((iVar11 != 0) && (piStack_14[2] = iVar11 + -1, iVar11 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
  return;
}



/* F11539   WASM index 11539  Address 0x80c60ad2 */

void unnamed_function_11539(int *param1,undefined8 *param2,undefined8 *param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 uStack_88;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *(int *)(*param1 + 0x40);
  if (iVar3 != 0) {
    uStack_2c = 0x17;
    uStack_30 = 0x12ec66;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_b8 = *(int *)(param2 + 1);
      uStack_c0 = *param2;
    }
    uStack_a8 = 0;
    auStack_b0[0] = 3;
    piStack_9c = (int *)export::_Znwm(0x18);
    *piStack_9c = 0x174328;
    piStack_9c[1] = 0;
    piStack_9c[2] = 0;
    *(undefined8 *)(piStack_9c + 3) = uStack_c0;
    piStack_9c[5] = iStack_b8;
    _auStack_98 = ZEXT816(0);
    uStack_c0 = 0;
    piStack_a0 = piStack_9c + 3;
    iStack_b8 = 0;
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d0,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      iStack_c8 = *(int *)(param3 + 1);
      uStack_d0 = *param3;
    }
    uStack_80 = 0;
    uStack_88 = 3;
    piStack_74 = (int *)export::_Znwm(0x18);
    *piStack_74 = 0x174328;
    piStack_74[1] = 0;
    piStack_74[2] = 0;
    piStack_74[5] = iStack_c8;
    *(undefined8 *)(piStack_74 + 3) = uStack_d0;
    uStack_5c = 2;
    _auStack_70 = ZEXT816(0);
    uStack_d0 = 0;
    iStack_c8 = 0;
    piStack_78 = piStack_74 + 3;
    puStack_60 = auStack_b0;
    uStack_d8 = CONCAT44(2,puStack_60);
    unnamed_function_5755(&uStack_58,&uStack_d8);
    uStack_e0 = CONCAT44(uStack_2c,uStack_30);
    uStack_108 = uStack_58;
    auStack_100 = auStack_50;
    auStack_f0 = auStack_40;
    unnamed_function_5359(auStack_28,iVar3,&uStack_e0,&uStack_108);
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
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (iStack_c8 < 0) {
      unnamed_function_14769((undefined4)uStack_d0);
    }
    if (iStack_b8 < 0) {
      unnamed_function_14769((undefined4)uStack_c0);
    }
  }
  return;
}



/* F11540   WASM index 11540  Address 0x80c61007 */

void unnamed_function_11540(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 param1_00;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  param1_00 = *param1;
  pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c[1][6] = 0;
  auVar1._14_2_ = uRam00169c09;
  auVar1._0_14_ = auRam00169bfb;
  *pauStack_c = auVar1;
  *(ulonglong *)(*pauStack_c + 0xe) = CONCAT62(uRam00169c0b,uRam00169c09);
  lStack_8 = -0x7fffffdfffffffea;
  unnamed_function_11566(param1_00,&pauStack_c);
  if (lStack_8 < 0) {
    unnamed_function_14769(pauStack_c);
  }
  return;
}



/* F11541   WASM index 11541  Address 0x80c61081 */

void unnamed_function_11541(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
     (iVar1 = *(int *)*param1, *(char *)(*(int *)(iVar1 + 4) + 0xc) == '\x01')) {
    *(undefined1 *)(iVar1 + 0x68) = 1;
    unnamed_function_11546(iVar1);
  }
  return;
}



/* F11542   WASM index 11542  Address 0x80c610c0 */

void unnamed_function_11542(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11544(*param1);
  return;
}



/* F11543   WASM index 11543  Address 0x80c610cc */

void unnamed_function_11543(int *param1,undefined4 param2)

{
  undefined4 ***param2_00;
  undefined4 ****ppppuVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 ****param1_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int param1_01;
  uint uVar7;
  undefined4 ***pppuStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [2];
  char cStack_19;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  param1_01 = *param1;
  unnamed_function_11524(&uStack_18,param1_01 + 0x5c);
  unnamed_function_1503(&pppuStack_c,&uStack_18);
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  uVar5 = uStack_8;
  param2_00 = pppuStack_c;
  uVar7 = (uint)uStack_4._3_1_;
  uVar6 = uStack_8;
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  if (uVar6 == 0) {
    if (*(char *)(*(int *)(param1_01 + 0x1c) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(param1_01 + 0x18) * 4))(param1_01 + 0x10);
    }
    unnamed_function_11544(param1_01);
  }
  else {
    param1_00 = (undefined4 ****)pppuStack_c;
    if (-1 < (int)uVar7) {
      param1_00 = &pppuStack_c;
    }
    iVar2 = unnamed_function_14742(param1_00,0x20,uVar6);
    if ((iVar2 == 0) || (uVar4 = iVar2 - (int)param1_00, uVar4 == 0xffffffff)) {
      if ((int)uVar7 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,param2_00,uVar5);
      }
      else {
        uStack_10 = uStack_4;
        uStack_18 = CONCAT44(uStack_8,pppuStack_c);
      }
      auStack_24[0] = auStack_24[0] & 0xffffff00;
      cStack_19 = '\0';
    }
    else {
      uVar5 = uVar6;
      if (uVar4 <= uVar6) {
        uVar5 = uVar4;
      }
      if (0x7fffffee < uVar5) {
code_r0x80c61356:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar5 < 0xb) {
        uStack_10 = CONCAT13((char)uVar5,(undefined3)uStack_10);
        puVar3 = &uStack_18;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_10 = (uVar5 & 0x7ffffff0) + 0x80000010;
        uStack_18 = CONCAT44(uVar5,puVar3);
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,param1_00,puVar3);
      }
      *(undefined1 *)(uVar5 + (int)puVar3) = 0;
      if (uVar6 <= uVar4) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar6 = uVar6 - (uVar4 + 1);
      if (0x7fffffee < uVar6) goto code_r0x80c61356;
      if (uVar6 < 0xb) {
        uStack_28 = CONCAT13((char)uVar6,(undefined3)uStack_28);
        ppppuVar1 = &pppuStack_30;
      }
      else {
        pppuStack_30 = (undefined4 ***)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_28 = (uVar6 & 0x7ffffff0) + 0x80000010;
        ppppuVar1 = (undefined4 ****)pppuStack_30;
        uStack_2c = uVar6;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,uVar4 + 1 + (int)param1_00,ppppuVar1);
      }
      *(undefined1 *)((int)ppppuVar1 + uVar6) = 0;
      unnamed_function_1503(auStack_24,&pppuStack_30);
      if (uStack_28 < 0) {
        unnamed_function_14769(pppuStack_30);
      }
    }
    if (*(char *)(*(int *)(param1_01 + 0xc) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(param1_01 + 8) * 4))(param1_01,&uStack_18,auStack_24);
    }
    unnamed_function_11544(param1_01);
    if (cStack_19 < '\0') {
      unnamed_function_14769(auStack_24[0]);
    }
    if (uStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F11544   WASM index 11544  Address 0x80c61362 */

void unnamed_function_11544(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_78;
  uint auStack_70 [2];
  undefined1 uStack_68;
  undefined1 uStack_65;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  if (*(char *)(param1 + 0x6c) == '\x01') {
    *(undefined1 *)(param1 + 0x6c) = 0;
    auStack_70[0] = auStack_70[0] & 0xffffff00;
    uStack_65 = 0;
    unnamed_function_11525(param1 + 0x5c,auStack_70);
    unnamed_function_11545(param1 + 0x5c);
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    uStack_78 = CONCAT44(1,auStack_70);
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    auStack_60 = ZEXT816(0);
    _auStack_50 = ZEXT816(0);
    puStack_40 = auStack_70;
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1 + 0x40,&uStack_c,auStack_38);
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
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_60._12_4_;
    if (((int *)auStack_60._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F11545   WASM index 11545  Address 0x80c6165b */

void unnamed_function_11545(undefined4 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_8c = 1;
  puStack_90 = auStack_c0;
  uVar2 = *param1;
  uStack_c8 = CONCAT44(1,puStack_90);
  uStack_b8 = 1;
  auStack_c0[0] = 0x134188;
  auStack_b0 = ZEXT816(0);
  _auStack_a0 = ZEXT816(0);
  unnamed_function_5756(auStack_88,&uStack_c8);
  uStack_38 = uStack_68;
  uStack_2c = 1;
  auStack_60[0] = 0x1336c1;
  auStack_58 = auStack_88;
  _auStack_48 = _auStack_78;
  uStack_68 = 0;
  puStack_30 = auStack_60;
  uStack_d0 = CONCAT44(1,puStack_30);
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_d0);
  unnamed_function_12909(uVar2,param1 + 1,auStack_28);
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
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_b0._12_4_;
  if (((int *)auStack_b0._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_b0._12_4_ + 4), *(int *)(auStack_b0._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._12_4_ + 8) * 4))(auStack_b0._12_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F11546   WASM index 11546  Address 0x80c61b73 */

void unnamed_function_11546(int param1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  double param1_00;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  uint **ppuStack_28;
  uint *puStack_24;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar11 = 0;
  uVar13 = 0;
  uVar12 = 0;
  if ((*(char *)(param1 + 0x24) == '\x01') && (0 < *(int *)(param1 + 0x18))) {
    uStack_38 = 0;
    uStack_40 = 0;
    do {
      uStack_34 = *(uint *)(*(int *)(param1 + 0xc) + iVar11);
      if ((uStack_34 < 0x32) && (iVar10 = unnamed_function_11547(param1,uStack_34), iVar10 != 0)) {
        puStack_30 = (uint *)((int)uStack_40 + uStack_40._4_4_ * 4);
        puStack_20 = &uStack_40;
        puStack_24 = &uStack_34;
        ppuStack_28 = &puStack_30;
        if (uStack_40._4_4_ == uStack_38) {
          unnamed_function_350(&ppuStack_28);
          puVar5 = puStack_30;
        }
        else {
          *puStack_30 = uStack_34;
          puVar5 = puStack_30 + 1;
        }
        uStack_40 = CONCAT44((int)puVar5 - (int)uStack_40 >> 2,(int)uStack_40);
      }
      iVar11 = iVar11 + 4;
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < *(int *)(param1 + 0x18));
    uStack_34 = 0;
    do {
      iVar11 = unnamed_function_11547(param1,uStack_34);
      if (iVar11 != 0) {
        iVar11 = (int)uStack_40;
        iVar10 = uStack_40._4_4_;
        puVar5 = (uint *)unnamed_function_14748((int)uStack_40,uStack_34,uStack_40._4_4_);
        if (puVar5 == (uint *)0x0) {
          puVar5 = (uint *)(iVar11 + iVar10 * 4);
        }
        puVar14 = (uint *)((int)uStack_40 + uStack_40._4_4_ * 4);
        if (puVar5 == puVar14) {
          puStack_20 = &uStack_40;
          puStack_24 = &uStack_34;
          ppuStack_28 = &puStack_30;
          puStack_30 = puVar14;
          if (uStack_40._4_4_ == uStack_38) {
            unnamed_function_350(&ppuStack_28);
            puVar14 = puStack_30;
          }
          else {
            *puVar14 = uStack_34;
            puVar14 = puVar14 + 1;
          }
          uStack_40 = CONCAT44((int)puVar14 - (int)uStack_40 >> 2,(int)uStack_40);
        }
      }
      uVar12 = uStack_34 + 1;
      bVar1 = (int)uStack_34 < 0x31;
      uStack_34 = uVar12;
    } while (bVar1);
    goto code_r0x80c6218a;
  }
  if (*(int *)(param1 + 0x48) == 0) {
code_r0x80c61dd6:
    _auStack_10 = ZEXT816(0);
    puStack_20 = (undefined8 *)0x0;
    uStack_1c = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    ppuStack_28 = (uint **)CONCAT31(ppuStack_28._1_3_,4);
    param1_00 = (double)CONCAT44(in_register_20000004,0x18);
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar6;
    auStack_10 = (undefined1  [4])(puVar6 + 3);
  }
  else {
    iVar10 = *(int *)(param1 + 0x48) + 0xb88;
    param1_00 = (double)CONCAT44(in_register_20000004,iVar10);
    iVar10 = unnamed_function_5754(iVar10);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if (iVar10 == 0) goto code_r0x80c61dd6;
    iVar10 = *(int *)(param1 + 0x48);
    auVar17 = *(undefined1 (*) [16])(iVar10 + 0xb88);
    ppuStack_28 = auVar17._0_4_;
    puStack_24 = auVar17._4_4_;
    puStack_20 = auVar17._8_4_;
    uStack_1c = auVar17._12_4_;
    uStack_18 = *(undefined4 *)(iVar10 + 0xb98);
    piStack_14 = *(int **)(iVar10 + 0xb9c);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar7 = *(int *)(iVar10 + 0xba4);
    _auStack_10 = *(undefined8 *)(iVar10 + 0xba0);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    auStack_c._4_4_ = *(undefined4 *)(iVar10 + 0xba8);
    auStack_c._8_4_ = *(int *)(iVar10 + 0xbac);
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
  }
  iVar10 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  do {
    param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),param1);
    iVar7 = unnamed_function_11547(param1,iVar11);
    if (iVar7 != 0) {
      uVar8 = unnamed_function_7012(&ppuStack_28,iVar11);
      uStack_2c = 5;
      puStack_30 = (uint *)0x141915;
      uStack_48 = 0x500141915;
      uVar8 = unnamed_function_7014(uVar8,&uStack_48);
      iVar7 = unnamed_function_5749(uVar8);
      if (iVar7 == 0) {
        param1_00 = unnamed_function_5753(uVar8);
      }
      else {
        lVar9 = unnamed_function_5751(uVar8);
        param1_00 = (double)lVar9;
      }
      iVar7 = unnamed_function_5280(param1_00);
      if (iVar7 != 0) {
        if (uVar13 == uVar12) {
          uVar12 = uVar13 + 1;
          if (0x3fffffff < uVar12) goto code_r0x80c62180;
          uVar15 = uVar13 << 1;
          if (uVar13 << 1 <= uVar12) {
            uVar15 = uVar12;
          }
          uVar12 = 0x3fffffff;
          if (uVar13 < 0x1fffffff) {
            uVar12 = uVar15;
          }
          if (uVar12 == 0) {
            iVar7 = 0;
          }
          else {
            if (0x3fffffff < uVar12) goto code_r0x80c62185;
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),uVar12 << 2);
            iVar7 = export::_Znwm(uVar12 << 2);
          }
          iVar16 = uVar13 * 4;
          *(int *)(iVar7 + iVar16) = iVar11;
          if (iVar16 != 0) {
            memory_copy(0,0,iVar16,iVar10,iVar7);
          }
          if (iVar10 != 0) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),iVar10);
            unnamed_function_14769(iVar10);
          }
        }
        else {
          *(int *)(iVar10 + uVar13 * 4) = iVar11;
          iVar7 = iVar10;
        }
        uVar13 = uVar13 + 1;
        iVar10 = iVar7;
      }
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 0x32);
  iVar11 = 0;
  do {
    param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),param1);
    iVar7 = unnamed_function_11547(param1,iVar11);
    if (iVar7 != 0) {
      uVar8 = unnamed_function_7012(&ppuStack_28,iVar11);
      uStack_2c = 5;
      puStack_30 = (uint *)0x141915;
      uStack_50 = 0x500141915;
      uVar8 = unnamed_function_7014(uVar8,&uStack_50);
      iVar7 = unnamed_function_5749(uVar8);
      if (iVar7 == 0) {
        param1_00 = unnamed_function_5753(uVar8);
      }
      else {
        lVar9 = unnamed_function_5751(uVar8);
        param1_00 = (double)lVar9;
      }
      iVar7 = unnamed_function_5280(param1_00);
      if (iVar7 == 0) {
        if (uVar13 == uVar12) {
          uVar12 = uVar13 + 1;
          if (0x3fffffff < uVar12) {
code_r0x80c62180:
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar15 = uVar13 << 1;
          if (uVar13 << 1 <= uVar12) {
            uVar15 = uVar12;
          }
          uVar12 = 0x3fffffff;
          if (uVar13 < 0x1fffffff) {
            uVar12 = uVar15;
          }
          if (uVar12 == 0) {
            iVar7 = 0;
          }
          else {
            if (0x3fffffff < uVar12) {
code_r0x80c62185:
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),uVar12 << 2);
            iVar7 = export::_Znwm(uVar12 << 2);
          }
          iVar16 = uVar13 * 4;
          *(int *)(iVar7 + iVar16) = iVar11;
          if (iVar16 != 0) {
            memory_copy(0,0,iVar16,iVar10,iVar7);
          }
          if (iVar10 != 0) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),iVar10);
            unnamed_function_14769(iVar10);
          }
        }
        else {
          *(int *)(iVar10 + uVar13 * 4) = iVar11;
          iVar7 = iVar10;
        }
        uVar13 = uVar13 + 1;
        iVar10 = iVar7;
      }
    }
    uVar8 = (undefined4)((ulonglong)param1_00 >> 0x20);
    iVar11 = iVar11 + 1;
  } while (iVar11 != 0x32);
  uStack_40 = CONCAT44(uVar13,iVar10);
  uVar3 = auStack_c._8_4_;
  uStack_38 = uVar12;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar4 = CONCAT44(uVar8,auStack_c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar4);
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar8,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar4 = CONCAT44(uVar8,auStack_c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar4);
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar8,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar8,piStack_14));
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
code_r0x80c6218a:
  if (*(int *)(param1 + 0xc) != 0) {
    *(undefined4 *)(param1 + 0x10) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xc));
  }
  iVar11 = (int)uStack_40;
  *(int *)(param1 + 0xc) = (int)uStack_40;
  iVar10 = uStack_40._4_4_;
  *(uint *)(param1 + 0x10) = uStack_40._4_4_;
  *(uint *)(param1 + 0x14) = uStack_38;
  *(uint *)(param1 + 0x18) = uStack_40._4_4_;
  if (-1 < *(int *)(param1 + 0x1c)) {
    iVar7 = unnamed_function_14748((int)uStack_40,*(undefined4 *)(param1 + 0x20),uStack_40._4_4_);
    if (iVar7 == 0) {
      iVar7 = iVar11 + iVar10 * 4;
    }
    iVar11 = -1;
    if (iVar7 != *(int *)(param1 + 0xc) + *(int *)(param1 + 0x10) * 4) {
      iVar11 = iVar7 - *(int *)(param1 + 0xc) >> 2;
    }
    *(int *)(param1 + 0x1c) = iVar11;
  }
  unnamed_function_11496(param1);
  unnamed_function_11548(param1);
  return;
}



/* F11547   WASM index 11547  Address 0x80c6222b */

uint unnamed_function_11547(int param1,undefined4 param2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 param1_00;
  int iVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  if ((*(int *)(param1 + 0x48) == 0) ||
     (iVar5 = unnamed_function_5754(*(int *)(param1 + 0x48) + 0xb88), iVar5 == 0)) {
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar3;
    auStack_10 = (undefined1  [4])(puVar3 + 3);
  }
  else {
    iVar5 = *(int *)(param1 + 0x48);
    auVar7 = *(undefined1 (*) [16])(iVar5 + 0xb88);
    uStack_28 = auVar7[0];
    uStack_27 = auVar7._1_7_;
    uStack_20 = auVar7._8_8_;
    uStack_18 = *(undefined4 *)(iVar5 + 0xb98);
    piStack_14 = *(int **)(iVar5 + 0xb9c);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar6 = *(int *)(iVar5 + 0xba4);
    _auStack_10 = *(undefined8 *)(iVar5 + 0xba0);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    auStack_c._4_4_ = *(undefined4 *)(iVar5 + 0xba8);
    auStack_c._8_4_ = *(int *)(iVar5 + 0xbac);
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
  }
  uVar2 = 0;
  uVar4 = unnamed_function_7012(&uStack_28,param2);
  iVar5 = unnamed_function_5754(uVar4);
  if (iVar5 != 0) {
    uStack_2c = 5;
    uStack_30 = 0x14654e;
    uStack_40 = 0x50014654e;
    param1_00 = unnamed_function_7014(uVar4,&uStack_40);
    iVar5 = unnamed_function_5754(param1_00);
    if (iVar5 != 0) {
      uStack_34 = 7;
      uStack_38 = 0x146fad;
      uStack_48 = 0x700146fad;
      uVar4 = unnamed_function_7014(uVar4,&uStack_48);
      uVar2 = unnamed_function_5754(uVar4);
      uVar2 = uVar2 ^ 1;
    }
  }
  uVar4 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return uVar2;
}



/* F11548   WASM index 11548  Address 0x80c624d9 */

void unnamed_function_11548(int param1)

{
  ulonglong uVar1;
  int *piVar2;
  uint param7;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 param1_00;
  int iVar7;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 auStack_148 [2];
  undefined1 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined4 auStack_b8 [2];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 auStack_c [3];
  
  iVar4 = 0;
  auStack_c[2] = 0x133943;
  auStack_c[1] = 0x1386c9;
  auStack_c[0] = 0x141051;
  uVar5 = 0x3ff0000000000000;
  if (*(int *)(param1 + 0x1c) < 0) {
    uVar5 = 0;
  }
  uVar6 = 0x3ff0000000000000;
  if (-1 < *(int *)(param1 + 0x1c)) {
    uVar6 = 0;
  }
  do {
    uVar3 = *(undefined4 *)(param1 + 4);
    param1_00 = *(undefined4 *)((int)auStack_c + iVar4);
    uVar1 = (ulonglong)uStack_28 >> 0x10;
    uStack_28 = CONCAT62((uint6)uVar1 & 0xffffffffff00,0x5f62);
    uStack_20 = CONCAT13(2,(undefined3)uStack_20);
    param7 = unnamed_function_14745(param1_00);
    if (param7 < 9) {
      if (param7 != 0) {
        if (param7 != 0) {
          memory_copy(0,0,param7,param1_00,(uint)&uStack_28 | 2);
        }
        if (uStack_20 < 0) {
          uStack_28 = CONCAT44(param7 + 2,(undefined4)uStack_28);
        }
        else {
          uStack_20 = CONCAT13((char)(param7 + 2),(undefined3)uStack_20);
        }
        *(undefined1 *)((int)&uStack_28 + param7 + 2) = 0;
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_28,10,param7 - 8,2,2,0,param7,param1_00);
    }
    iStack_10 = uStack_20;
    uStack_18 = uStack_28;
    uStack_28 = 0;
    uStack_20 = 0;
    _auStack_128 = ZEXT816(0);
    uStack_130 = 0;
    uStack_100 = 0;
    _auStack_f8 = ZEXT816(0);
    uStack_140 = 1;
    auStack_148[0] = 0x13a74b;
    uStack_110 = 1;
    uStack_118 = 0x13b3b9;
    uStack_e4 = 2;
    puStack_e8 = auStack_148;
    uStack_150 = CONCAT44(2,puStack_e8);
    uStack_138 = uVar6;
    uStack_108 = uVar6;
    unnamed_function_5756(auStack_e0,&uStack_150);
    uStack_90 = uStack_c0;
    uStack_70 = 0;
    _auStack_68 = ZEXT816(0);
    auStack_b0 = auStack_e0;
    uStack_54 = 2;
    auStack_b8[0] = 0x1336c1;
    uStack_80 = 1;
    uStack_88 = 0x132900;
    _auStack_a0 = _auStack_d0;
    uStack_c0 = 0;
    puStack_58 = auStack_b8;
    uStack_158 = CONCAT44(2,puStack_58);
    _auStack_d0 = ZEXT816(0);
    uStack_78 = uVar5;
    unnamed_function_5756(auStack_50,&uStack_158);
    unnamed_function_12909(uVar3,&uStack_18,auStack_50);
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    piVar2 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar7 = piStack_94[1], piStack_94[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar7 = piStack_ec[1], piStack_ec[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_f8._4_4_;
    if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar7 = piStack_11c[1], piStack_11c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_128._4_4_;
    if (((int *)auStack_128._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = uStack_130._4_4_;
    if ((uStack_130._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if (uStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0xc);
  return;
}



/* F11549   WASM index 11549  Address 0x80c62dfa */

void unnamed_function_11549(int *param1,int param2)

{
  undefined4 *param1_00;
  int iVar1;
  
  if (*(char *)(param2 + 0x18) == '\0') {
    param1_00 = (undefined4 *)*param1;
    iVar1 = param1[1];
    param1_00[7] = iVar1;
    param1_00[8] = *(undefined4 *)(param1_00[3] + iVar1 * 4);
    unnamed_function_11496(param1_00);
    unnamed_function_11548(param1_00);
    unnamed_function_11550(*param1_00);
  }
  return;
}



/* F11550   WASM index 11550  Address 0x80c62e3d */

void unnamed_function_11550(int param1)

{
  undefined4 param2;
  int *piVar1;
  undefined4 param1_00;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 *puStack_4;
  
  param1_00 = *(undefined4 *)(param1 + 0x124);
  param2 = unnamed_function_11489(param1);
  unnamed_function_11490(param1_00,param2);
  unnamed_function_11491(*(int *)(param1 + 0x124),*(double *)(*(int *)(param1 + 0x124) + 0x50));
  piVar1 = (int *)unnamed_function_11489(param1);
  uVar2 = piVar1[1];
  uStack_c = 0;
  uStack_10 = 0;
  uVar3 = (uVar2 - (int)FLOOR(*(double *)(param1 + 0x260) / 14.0)) - 5;
  if (uVar2 < uVar3) {
    uVar3 = 0;
  }
  unnamed_function_11492
            (&uStack_10,*piVar1 + uVar3 * 0x28,*piVar1 + uVar2 * 0x28,
             (int)(uVar2 * 0x28 + uVar3 * -0x28) / 0x28);
  unnamed_function_11490(*(undefined4 *)(param1 + 0x120),&uStack_10);
  puStack_4 = &uStack_10;
  unnamed_function_11493(&puStack_4);
  return;
}



/* F11551   WASM index 11551  Address 0x80c62ef6 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11551(int param1,uint param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 *******pppppppuVar4;
  undefined8 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  double dVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint param2_00;
  int iVar15;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined4 *******pppppppuStack_4e8;
  uint uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  int iStack_4d4;
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [12];
  int *piStack_4b4;
  undefined4 uStack_4b0;
  int *piStack_4ac;
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [12];
  int *piStack_48c;
  undefined8 uStack_488;
  undefined4 *******pppppppuStack_47c;
  uint uStack_478;
  undefined4 uStack_474;
  undefined8 uStack_470;
  undefined4 uStack_468;
  int aiStack_464 [3];
  undefined1 uStack_458;
  undefined8 uStack_450;
  undefined4 *puStack_448;
  undefined4 *puStack_444;
  undefined1 auStack_440 [16];
  undefined4 uStack_430;
  undefined1 uStack_428;
  undefined8 uStack_420;
  undefined4 *puStack_418;
  undefined4 *puStack_414;
  undefined1 auStack_410 [16];
  undefined4 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined4 uStack_3d0;
  undefined1 uStack_3c8;
  undefined8 uStack_3c0;
  undefined4 *puStack_3b8;
  undefined4 *puStack_3b4;
  undefined1 auStack_3b0 [16];
  undefined4 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined4 uStack_378;
  int *piStack_374;
  undefined4 uStack_370;
  undefined1 uStack_368;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined8 uStack_340;
  int iStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined4 uStack_310;
  undefined1 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined4 uStack_2e0;
  undefined1 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined4 uStack_2b0;
  undefined1 uStack_2a8;
  undefined8 uStack_2a0;
  undefined4 *puStack_298;
  undefined4 *puStack_294;
  undefined1 auStack_290 [16];
  undefined8 *puStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [20];
  int *piStack_264;
  int *piStack_25c;
  int *piStack_254;
  undefined1 *puStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [12];
  int *piStack_22c;
  undefined8 uStack_228;
  undefined4 uStack_220;
  int iStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined8 uStack_208;
  int *piStack_200;
  int *piStack_1fc;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined1 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined1 uStack_180;
  undefined8 uStack_178;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0x30) == '\x01') {
    dVar10 = dRam001f46d8;
    if ((*(byte *)(param1 + 0x58) & 1) == 0) {
      dVar10 = 0.0;
    }
  }
  else {
    dVar10 = 0.0;
  }
  if (param2 < *(uint *)(param1 + 100)) {
    dVar10 = *(double *)(param1 + 0x38) - dVar10;
    if (dVar10 <= 0.0) {
      dVar10 = 0.0;
    }
    param2_00 = param2;
    do {
      iVar11 = (int)*(char *)(param1 + 0x2f);
      iVar15 = *(int *)(param1 + 0x28);
      if (-1 < iVar11) {
        iVar15 = iVar11;
      }
      uVar8 = iVar15 + 2;
      if (0x7fffffee < uVar8) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar9 = *(undefined4 *)(param1 + 0x20);
      iVar12 = *(int *)(param1 + 0x24);
      if (uVar8 < 0xb) {
        uStack_4e0 = CONCAT13((char)uVar8,(undefined3)uStack_4e0);
        pppppppuVar4 = &pppppppuStack_4e8;
      }
      else {
        pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_4e0 = (uVar8 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_4e8 = pppppppuVar4;
        uStack_4e4 = uVar8;
      }
      if (-1 < iVar11) {
        iVar12 = param1 + 0x24;
      }
      if (iVar15 != 0) {
        memory_copy(0,0,iVar15,iVar12,pppppppuVar4);
      }
      *(undefined1 *)((undefined2 *)((int)pppppppuVar4 + iVar15) + 1) = 0;
      *(undefined2 *)((int)pppppppuVar4 + iVar15) = 0x632e;
      iVar11 = *(int *)(param1 + 0x60);
      uStack_450 = 0;
      uStack_458 = 3;
      aiStack_464[1] = 0x1460d2;
      puStack_444 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_444 + 0x17) = 5;
      *puStack_444 = 0x174328;
      *(undefined8 *)(puStack_444 + 1) = 0;
      *(undefined1 *)((int)puStack_444 + 0x11) = 0;
      auStack_440 = ZEXT816(0);
      puStack_444[3] = uRam0013c24a;
      *(undefined1 *)(puStack_444 + 4) = uRam0013c24e;
      puStack_448 = puStack_444 + 3;
      if (uVar8 < 0xb) {
        uStack_468 = CONCAT13((char)uVar8,(undefined3)uStack_468);
        puVar5 = &uStack_470;
      }
      else {
        puVar5 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_468 = (uVar8 & 0x7ffffff0) + 0x80000010;
        uStack_470 = CONCAT44(uVar8,puVar5);
      }
      if (iVar15 != 0) {
        memory_copy(0,0,iVar15,iVar12,puVar5);
      }
      puVar13 = (undefined4 *)(iVar11 + param2_00 * 0x28);
      *(undefined2 *)((int)puVar5 + iVar15) = 0x6c2e;
      *(undefined1 *)((undefined2 *)((int)puVar5 + iVar15) + 1) = 0;
      export::_ZNSt3__29to_stringEm(&pppppppuStack_47c,param2_00);
      uVar8 = uStack_478;
      pppppppuVar4 = pppppppuStack_47c;
      if (-1 < uStack_474._3_1_) {
        uVar8 = (int)uStack_474._3_1_;
        pppppppuVar4 = &pppppppuStack_47c;
      }
      iVar15 = (uStack_468 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_468._3_1_;
      if (bVar1) {
        iVar15 = 10;
      }
      iVar11 = uStack_470._4_4_;
      if (bVar1) {
        iVar11 = (int)uStack_468._3_1_;
      }
      if ((uint)(iVar15 - iVar11) < uVar8) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_470,iVar15,(uVar8 + iVar11) - iVar15,iVar11,iVar11,0,uVar8,pppppppuVar4);
      }
      else if (uVar8 != 0) {
        puVar5 = (undefined8 *)uStack_470;
        if (bVar1) {
          puVar5 = &uStack_470;
        }
        if (uVar8 != 0) {
          memory_copy(0,0,uVar8,pppppppuVar4,iVar11 + (int)puVar5);
        }
        iVar11 = uVar8 + iVar11;
        if ((int)uStack_468 < 0) {
          uStack_470 = CONCAT44(iVar11,(undefined8 *)uStack_470);
        }
        else {
          uStack_468 = CONCAT13((char)iVar11,(undefined3)uStack_468) & 0x7fffffff;
        }
        *(undefined1 *)(iVar11 + (int)puVar5) = 0;
      }
      uVar8 = uStack_468;
      uVar3 = uStack_470;
      uStack_470 = 0;
      uStack_420 = 0;
      uStack_428 = 3;
      uStack_430 = 0x146670;
      uStack_468 = 0;
      puStack_414 = (undefined4 *)export::_Znwm(0x18);
      puStack_414[5] = uVar8;
      *(undefined8 *)(puStack_414 + 3) = uVar3;
      *puStack_414 = 0x174328;
      *(undefined8 *)(puStack_414 + 1) = 0;
      auStack_410 = ZEXT816(0);
      puStack_418 = puStack_414 + 3;
      unnamed_function_11486(auStack_4a8,0.0,0.0,dVar10,dRam001f3e40);
      uStack_3d8 = uStack_488;
      auStack_3f8 = auStack_4a8;
      uStack_400 = 0x13393e;
      auStack_3e8 = _auStack_498;
      uStack_488 = 0;
      uStack_3d0 = 0x130738;
      _auStack_498 = ZEXT816(0);
      if (*(char *)((int)puVar13 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_218,puVar13[1],puVar13[2]);
      }
      else {
        uStack_210 = puVar13[3];
        uStack_218 = *(undefined8 *)(puVar13 + 1);
      }
      uStack_3c0 = 0;
      uStack_3c8 = 3;
      puStack_3b4 = (undefined4 *)export::_Znwm(0x18);
      *puStack_3b4 = 0x174328;
      *(undefined8 *)(puStack_3b4 + 1) = 0;
      auStack_3b0 = ZEXT816(0);
      *(undefined8 *)(puStack_3b4 + 3) = uStack_218;
      puStack_3b4[5] = uStack_210;
      puStack_3b8 = puStack_3b4 + 3;
      unnamed_function_8033(&uStack_4dc,*puVar13);
      uStack_208 = 0;
      uStack_210 = CONCAT31(uStack_210._1_3_,3);
      uStack_218 = CONCAT44(uStack_218._4_4_,0x12e990);
      piStack_1fc = (int *)export::_Znwm(0x18);
      *piStack_1fc = 0x174328;
      piStack_1fc[1] = 0;
      piStack_1fc[2] = 0;
      *(undefined2 *)((int)piStack_1fc + 0x16) = 0xa00;
      auStack_1f8 = ZEXT816(0);
      *(undefined8 *)(piStack_1fc + 3) = uRam0013c8c4;
      *(undefined2 *)(piStack_1fc + 5) = uRam0013c8cc;
      uStack_1d8 = 0;
      uStack_1e0 = 3;
      uStack_1e8 = 0x13cd1e;
      piStack_200 = piStack_1fc + 3;
      puVar13 = (undefined4 *)export::_Znwm(0x18);
      *puVar13 = 0x174328;
      *(undefined8 *)(puVar13 + 1) = 0;
      pauVar6 = (undefined1 (*) [16])export::_Znwm(0x40);
      *(undefined8 *)(puVar13 + 4) = 0x8000004000000033;
      puVar13[3] = pauVar6;
      pauVar6[3][3] = 0;
      auStack_1c8 = ZEXT816(0);
      *pauVar6 = auRam00140534;
      pauVar6[1] = auRam00140544;
      auVar2[0xf] = (undefined1)uRam00140563;
      auVar2._0_15_ = auRam00140554;
      pauVar6[2] = auVar2;
      *(undefined4 *)(pauVar6[2] + 0xf) = uRam00140563;
      puStack_1d0 = puVar13 + 3;
      puStack_1cc = puVar13;
      uVar7 = unnamed_function_8018();
      iStack_21c = 4;
      uStack_220 = 0x140d53;
      uStack_4f0 = 0x400140d53;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar7,&uStack_4f0);
      uStack_1b8 = 0x140d53;
      auStack_1b0 = *pauVar6;
      iStack_19c = *(int *)(pauVar6[1] + 4);
      uStack_1a0 = *(undefined4 *)pauVar6[1];
      if (iStack_19c != 0) {
        *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
      }
      uStack_198 = *(undefined4 *)(pauVar6[1] + 8);
      iStack_194 = *(int *)(pauVar6[1] + 0xc);
      if (iStack_194 != 0) {
        *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
      }
      uStack_190 = *(undefined4 *)pauVar6[2];
      iStack_18c = *(int *)(pauVar6[2] + 4);
      if (iStack_18c != 0) {
        *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
      }
      uStack_188 = 0x137288;
      if (iStack_4d4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_340,uStack_4dc,uStack_4d8);
      }
      else {
        iStack_338 = iStack_4d4;
        uStack_340 = CONCAT44(uStack_4d8,uStack_4dc);
      }
      uStack_178 = 0;
      uStack_180 = 3;
      puStack_16c = (undefined4 *)export::_Znwm(0x18);
      *puStack_16c = 0x174328;
      *(undefined8 *)(puStack_16c + 1) = 0;
      auStack_168 = ZEXT816(0);
      *(undefined8 *)(puStack_16c + 3) = uStack_340;
      puStack_16c[5] = iStack_338;
      puStack_170 = puStack_16c + 3;
      uStack_140 = 0;
      auStack_138 = ZEXT816(0);
      uStack_110 = 0;
      auStack_108 = ZEXT816(0);
      uStack_e0 = 0;
      auStack_d8 = ZEXT816(0);
      uStack_158 = 0x132dc5;
      uStack_150 = 2;
      uStack_128 = 0x138d58;
      uStack_118 = 0x3ff0000000000000;
      uStack_120 = 1;
      dStack_148 = dRam001f3e40;
      uStack_e8 = 0x3ff0000000000000;
      uStack_f0 = 1;
      uStack_f8 = 0x145c78;
      uStack_b8 = 0x3ff0000000000000;
      uStack_c0 = 1;
      uStack_c8 = 0x1429de;
      uStack_a0 = 0;
      auStack_b0 = ZEXT816(0);
      uStack_328 = 0;
      auStack_320 = ZEXT816(0);
      uStack_2f8 = 0;
      auStack_2f0 = ZEXT816(0);
      auStack_2d0 = ZEXT816(0);
      auStack_2c0 = ZEXT816(0);
      uStack_330 = 0x3ff0000000000000;
      iStack_338 = CONCAT31(iStack_338._1_3_,2);
      uStack_340 = CONCAT44(uStack_340._4_4_,0x12f853);
      uStack_300 = 0x3ff0000000000000;
      uStack_308 = 2;
      uStack_310 = 0x12f06b;
      uStack_2d8 = 2;
      uStack_2e0 = 0x136f2c;
      uStack_2b0 = 0x137288;
      uStack_2a8 = 3;
      uStack_2a0 = 0;
      puStack_294 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_294 + 0x17) = 4;
      *puStack_294 = 0x174328;
      *(undefined8 *)(puStack_294 + 1) = 0;
      *(undefined1 *)(puStack_294 + 4) = 0;
      puStack_294[3] = 0x30303023;
      auStack_290 = ZEXT816(0);
      uStack_27c = 4;
      puStack_298 = puStack_294 + 3;
      puStack_280 = &uStack_340;
      uStack_4f8 = CONCAT44(4,puStack_280);
      unnamed_function_5756(auStack_278,&uStack_4f8);
      uStack_24c = 1;
      uStack_500 = CONCAT44(1,auStack_278);
      puStack_250 = auStack_278;
      unnamed_function_5755(auStack_248,&uStack_500);
      uStack_70 = uStack_228;
      auStack_90 = auStack_248;
      uStack_64 = 9;
      uStack_98 = 0x13400e;
      auStack_80 = _auStack_238;
      uStack_228 = 0;
      puStack_68 = &uStack_218;
      uStack_508 = CONCAT44(9,puStack_68);
      _auStack_238 = ZEXT816(0);
      unnamed_function_5756(auStack_60,&uStack_508);
      uStack_10 = uStack_40;
      auStack_30 = auStack_60;
      uStack_4 = 1;
      auStack_38[0] = 0x131a8f;
      _auStack_20 = _auStack_50;
      uStack_40 = 0;
      puStack_8 = auStack_38;
      uStack_510 = CONCAT44(1,puStack_8);
      _auStack_50 = ZEXT816(0);
      unnamed_function_5756(auStack_4d0,&uStack_510);
      piVar14 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar7 = auStack_20._4_4_;
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
        iVar15 = *(int *)(uVar7 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar14 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar15 = piStack_44[1], piStack_44[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar7 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar15 = *(int *)(uVar7 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      iVar15 = 0x1b0;
      do {
        piVar14 = *(int **)((int)&iStack_21c + iVar15);
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = *(int **)((int)&uStack_228 + iVar15 + 4);
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = *(int **)(auStack_238 + iVar15 + 0xc);
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
      piVar14 = uStack_228._4_4_;
      if ((uStack_228._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_228._4_4_[1], uStack_228._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_228._4_4_ + 8) * 4))(uStack_228._4_4_);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar15 = piStack_22c[1], piStack_22c[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar7 = auStack_238._4_4_;
      if (((int *)auStack_238._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_238._4_4_ + 4), *(int *)(auStack_238._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))(auStack_238._4_4_);
        iVar15 = *(int *)(uVar7 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar14 = piStack_254;
      if ((piStack_254 != (int *)0x0) &&
         (iVar15 = piStack_254[1], piStack_254[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_25c;
      if ((piStack_25c != (int *)0x0) &&
         (iVar15 = piStack_25c[1], piStack_25c[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_264;
      if ((piStack_264 != (int *)0x0) &&
         (iVar15 = piStack_264[1], piStack_264[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      iVar15 = 0xc0;
      do {
        piVar14 = *(int **)(auStack_350 + iVar15 + 0xc);
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = *(int **)(auStack_350 + iVar15 + 4);
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = *(int **)(auStack_360 + iVar15 + 0xc);
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = piStack_4ac;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
      auStack_398 = auStack_4d0;
      auStack_360 = ZEXT816(0);
      auStack_350 = ZEXT816(0);
      uStack_3a0 = 0x143d1f;
      auStack_388 = _auStack_4c0;
      uStack_378 = uStack_4b0;
      uStack_4b0 = 0;
      piStack_4ac = (int *)0x0;
      piStack_374 = piVar14;
      uStack_368 = 1;
      uStack_370 = 0x132900;
      uStack_340 = CONCAT44(6,aiStack_464 + 1);
      uStack_518 = uStack_340;
      _auStack_4c0 = ZEXT816(0);
      unnamed_function_5756(&uStack_218,&uStack_518);
      iVar15 = 0x120;
      do {
        piVar14 = *(int **)((int)aiStack_464 + iVar15);
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = *(int **)((int)&uStack_470 + iVar15 + 4);
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = *(int **)((int)&uStack_474 + iVar15);
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = piStack_4ac;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
      if ((piStack_4ac != (int *)0x0) &&
         (iVar15 = piStack_4ac[1], piStack_4ac[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4ac + 8) * 4))(piStack_4ac);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_4b4;
      if ((piStack_4b4 != (int *)0x0) &&
         (iVar15 = piStack_4b4[1], piStack_4b4[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(piStack_4b4);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar7 = auStack_4c0._4_4_;
      if (((int *)auStack_4c0._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_4c0._4_4_ + 4), *(int *)(auStack_4c0._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c0._4_4_ + 8) * 4))(auStack_4c0._4_4_);
        iVar15 = *(int *)(uVar7 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      if (iStack_4d4 < 0) {
        unnamed_function_14769(uStack_4dc);
      }
      piVar14 = uStack_488._4_4_;
      if ((uStack_488._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_488._4_4_[1], uStack_488._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_488._4_4_ + 8) * 4))(uStack_488._4_4_);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_48c;
      if ((piStack_48c != (int *)0x0) &&
         (iVar15 = piStack_48c[1], piStack_48c[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(piStack_48c);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar7 = auStack_498._4_4_;
      if (((int *)auStack_498._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_498._4_4_ + 4), *(int *)(auStack_498._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_498._4_4_ + 8) * 4))(auStack_498._4_4_);
        iVar15 = *(int *)(uVar7 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      if (uStack_474._3_1_ < '\0') {
        unnamed_function_14769(pppppppuStack_47c);
      }
      if ((int)uStack_468 < 0) {
        unnamed_function_14769((undefined8 *)uStack_470);
      }
      unnamed_function_12908(uVar9,&pppppppuStack_4e8,&uStack_218,0xffffffff);
      uVar9 = auStack_1f8._4_4_;
      if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
        iVar15 = *(int *)(uVar9 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar9 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar14 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar15 = piStack_1fc[1], piStack_1fc[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = uStack_208._4_4_;
      if ((uStack_208._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_208._4_4_[1], uStack_208._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_208._4_4_ + 8) * 4))(uStack_208._4_4_);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (uStack_4e0 < 0) {
        unnamed_function_14769(pppppppuStack_4e8);
      }
      param2_00 = param2_00 + 1;
      *(uint *)(param1 + 0x5c) = param2_00;
    } while (param2_00 < *(uint *)(param1 + 100));
  }
  unnamed_function_11552(param1,param2);
  return;
}



/* F11552   WASM index 11552  Address 0x80c646bc */

void unnamed_function_11552(int param1,uint param2)

{
  bool bVar1;
  undefined4 ****param8;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  double dVar6;
  int *param1_00;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 ***pppuStack_54;
  uint uStack_50;
  char cStack_49;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  uint uStack_30;
  undefined8 auStack_28 [2];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param1_00 = (int *)(param1 + 0x6c);
  uVar7 = *(uint *)(param1 + 100);
  if (*(uint *)(param1 + 0x70) < uVar7) {
    auStack_28[0] = 0;
    unnamed_function_3197(param1_00,uVar7,auStack_28);
    uVar7 = *(uint *)(param1 + 100);
  }
  if (param2 < uVar7) {
    iVar8 = param2 << 3;
    do {
      iVar11 = (int)*(char *)(param1 + 0x2f);
      iVar12 = *(int *)(param1 + 0x28);
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      uVar7 = iVar12 + 2;
      if (0x7fffffee < uVar7) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar9 = *(undefined4 *)(param1 + 0x20);
      iVar10 = *(int *)(param1 + 0x24);
      if (uVar7 < 0xb) {
        uStack_40 = CONCAT13((char)uVar7,(undefined3)uStack_40);
        puVar3 = &uStack_48;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_40 = (uVar7 & 0x7ffffff0) + 0x80000010;
        uStack_48 = CONCAT44(uVar7,puVar3);
      }
      if (iVar12 != 0) {
        if (-1 < iVar11) {
          iVar10 = param1 + 0x24;
        }
        memory_copy(0,0,iVar12,iVar10,puVar3);
      }
      *(undefined1 *)((undefined2 *)((int)puVar3 + iVar12) + 1) = 0;
      *(undefined2 *)((int)puVar3 + iVar12) = 0x6c2e;
      export::_ZNSt3__29to_stringEm(&pppuStack_54,param2);
      uVar7 = uStack_50;
      param8 = (undefined4 ****)pppuStack_54;
      if (-1 < cStack_49) {
        uVar7 = (int)cStack_49;
        param8 = &pppuStack_54;
      }
      iVar12 = (uStack_40 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_40._3_1_;
      if (bVar1) {
        iVar12 = 10;
      }
      iVar11 = uStack_48._4_4_;
      if (bVar1) {
        iVar11 = (int)uStack_40._3_1_;
      }
      if ((uint)(iVar12 - iVar11) < uVar7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_48,iVar12,(uVar7 + iVar11) - iVar12,iVar11,iVar11,0,uVar7,param8);
      }
      else if (uVar7 != 0) {
        puVar3 = (undefined8 *)uStack_48;
        if (bVar1) {
          puVar3 = &uStack_48;
        }
        if (uVar7 != 0) {
          memory_copy(0,0,uVar7,param8,iVar11 + (int)puVar3);
        }
        iVar11 = uVar7 + iVar11;
        if ((int)uStack_40 < 0) {
          uStack_48 = CONCAT44(iVar11,(undefined8 *)uStack_48);
        }
        else {
          uStack_40 = CONCAT13((char)iVar11,(undefined3)uStack_40) & 0x7fffffff;
        }
        *(undefined1 *)(iVar11 + (int)puVar3) = 0;
      }
      uStack_30 = uStack_40;
      uStack_38 = uStack_48;
      uStack_48 = 0;
      uStack_40 = 0;
      unnamed_function_12910(auStack_28,uVar9,&uStack_38);
      if ((int)uStack_30 < 0) {
        unnamed_function_14769((undefined4)uStack_38);
      }
      if (cStack_49 < '\0') {
        unnamed_function_14769(pppuStack_54);
      }
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined8 *)uStack_48);
      }
      dVar6 = dRam001f3e40;
      if ((char)auStack_28[0] == '\x05') {
        uStack_58 = 5;
        uStack_5c = 0x135932;
        uStack_68 = 0x500135932;
        uVar9 = unnamed_function_7014(auStack_28,&uStack_68);
        iVar12 = unnamed_function_5749(uVar9);
        if (iVar12 == 0) {
          dVar6 = unnamed_function_5753(uVar9);
        }
        else {
          lVar5 = unnamed_function_5751(uVar9);
          dVar6 = (double)lVar5;
        }
        uVar4 = unnamed_function_5280(dVar6);
        uVar7 = 1;
        if (1 < (int)uVar4) {
          uVar7 = uVar4;
        }
        dVar6 = dRam001f3e40 * (double)uVar7;
      }
      piVar2 = piStack_4;
      *(double *)(*param1_00 + iVar8) = dVar6;
      if ((piStack_4 != (int *)0x0) &&
         (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar12 = piVar2[2];
        if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar12 = piVar2[2];
        if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar12 = piVar2[2];
        if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar8 = iVar8 + 8;
      param2 = param2 + 1;
      uVar7 = *(uint *)(param1 + 100);
    } while (param2 < uVar7);
  }
  unnamed_function_4121(param1_00,uVar7);
  unnamed_function_11554(param1);
  return;
}



/* F11553   WASM index 11553  Address 0x80c64acc */

void unnamed_function_11553(int *param1,undefined4 *param2,undefined4 *param3,undefined4 *param4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  
  iVar5 = 0;
  if (param2 != param3) {
    do {
      puVar1 = (undefined4 *)((int)param4 + iVar5);
      puVar6 = (undefined4 *)((int)param2 + iVar5);
      *puVar1 = *puVar6;
      if (param2 != param4) {
        piVar2 = puVar6 + 1;
        puVar3 = (undefined8 *)(puVar1 + 1);
        iVar4 = (int)*(char *)((int)puVar6 + 0xf);
        if (*(char *)((int)puVar1 + 0xf) < '\0') {
          piVar7 = (int *)*piVar2;
          if (-1 < iVar4) {
            piVar7 = piVar2;
          }
          iVar8 = puVar6[2];
          if (-1 < iVar4) {
            iVar8 = iVar4;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar3,piVar7,iVar8);
        }
        else if (iVar4 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar3,*piVar2,puVar6[2]);
        }
        else {
          puVar1[3] = puVar6[3];
          *puVar3 = *(undefined8 *)piVar2;
        }
        piVar2 = puVar6 + 4;
        puVar3 = (undefined8 *)(puVar1 + 4);
        iVar4 = (int)*(char *)((int)puVar6 + 0x1b);
        if (*(char *)((int)puVar1 + 0x1b) < '\0') {
          piVar7 = (int *)*piVar2;
          if (-1 < iVar4) {
            piVar7 = piVar2;
          }
          iVar8 = puVar6[5];
          if (-1 < iVar4) {
            iVar8 = iVar4;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar3,piVar7,iVar8);
        }
        else if (iVar4 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar3,*piVar2,puVar6[5]);
        }
        else {
          puVar1[6] = puVar6[6];
          *puVar3 = *(undefined8 *)piVar2;
        }
      }
      puVar1[9] = puVar6[9];
      *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(puVar6 + 7);
      iVar5 = iVar5 + 0x28;
    } while (puVar6 + 10 != param3);
    param4 = (undefined4 *)((int)param4 + iVar5);
    param2 = (undefined4 *)((int)param2 + iVar5);
  }
  param1[1] = (int)param4;
  *param1 = (int)param2;
  return;
}



/* F11554   WASM index 11554  Address 0x80c64c41 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11554(undefined1 (*param1) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  bool bVar4;
  int *piVar5;
  undefined4 *******pppppppuVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  int *piVar12;
  int iVar13;
  undefined1 *puVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  double *pdVar19;
  undefined1 (*pauVar20) [16];
  double *pdVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  char *pcVar26;
  int *piVar27;
  undefined4 uVar28;
  uint param2;
  double dVar29;
  double dVar30;
  undefined1 auVar31 [16];
  int iVar32;
  undefined1 *puVar33;
  undefined4 *******pppppppuVar34;
  double *pdVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  undefined4 *puVar39;
  uint *puVar40;
  int iVar41;
  int iVar42;
  char *param1_00;
  uint uVar43;
  byte *pbVar44;
  double *pdVar45;
  double *pdVar46;
  uint uVar47;
  undefined1 auStack_3a0 [8];
  undefined8 uStack_398;
  undefined4 uStack_390;
  undefined1 auStack_380 [8];
  undefined8 uStack_378;
  undefined4 uStack_370;
  undefined1 (**ppauStack_368) [16];
  undefined1 (*pauStack_364) [16];
  undefined1 (**ppauStack_360) [16];
  undefined1 *puStack_35c;
  undefined8 *puStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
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
  undefined8 uStack_258;
  undefined1 (**ppauStack_250) [16];
  undefined4 uStack_24c;
  double dStack_248;
  undefined1 (*pauStack_240) [16];
  double *pdStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  uint uStack_230;
  byte *pbStack_22c;
  int *piStack_228;
  int *piStack_224;
  undefined8 uStack_220;
  int iStack_218;
  undefined4 *******pppppppuStack_214;
  uint uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined1 (**ppauStack_1f8) [16];
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [16];
  uint uStack_1e0;
  byte *pbStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined8 uStack_1c8;
  int iStack_1c0;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 (**ppauStack_188) [16];
  undefined4 uStack_184;
  undefined1 (**ppauStack_180) [16];
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 (*pauStack_150) [16];
  double *pdStack_14c;
  undefined1 uStack_148;
  undefined2 uStack_147;
  byte bStack_145;
  uint uStack_144;
  uint uStack_140;
  byte *pbStack_13c;
  int *piStack_138;
  int *piStack_134;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined1 (**ppauStack_c0) [16];
  undefined4 uStack_bc;
  undefined4 *******pppppppuStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 (*pauStack_90) [16];
  double *pdStack_8c;
  undefined4 uStack_88;
  undefined1 (**ppauStack_80) [16];
  undefined4 uStack_7c;
  undefined4 *******pppppppuStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined4 *******pppppppuStack_50;
  uint uStack_4c;
  uint uStack_48;
  byte *pbStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [16];
  undefined1 (*pauStack_24) [16];
  double *pdStack_20;
  byte *pbStack_1c;
  undefined1 (*pauStack_18) [16];
  double *pdStack_14;
  int iStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  param2 = 0;
  dStack_248 = 0.0;
  iVar13 = *(int *)param1[7];
  if (iVar13 != 0) {
    pdVar21 = *(double **)(param1[6] + 0xc);
    uVar16 = iVar13 * 8 - 8;
    uVar36 = (uVar16 >> 3) + 1 & 7;
    pdVar35 = pdVar21;
    if (uVar36 != 0) {
      iVar32 = uVar36 << 3;
      pdVar46 = pdVar21;
      do {
        dStack_248 = dStack_248 + *pdVar46;
        iVar32 = iVar32 + -8;
        pdVar35 = pdVar46 + 1;
        pdVar46 = pdVar46 + 1;
      } while (iVar32 != 0);
    }
    if (0x37 < uVar16) {
      do {
        dStack_248 = dStack_248 + *pdVar35 + pdVar35[1] + pdVar35[2] + pdVar35[3] + pdVar35[4] +
                     pdVar35[5] + pdVar35[6] + pdVar35[7];
        pdVar35 = pdVar35 + 8;
      } while (pdVar35 != pdVar21 + iVar13);
    }
  }
  *(double *)param1[5] = dStack_248;
  if (param1[3][0] != '\0') {
    bVar4 = *(double *)param1[4] + 0.5 < dStack_248 && 0.0 < dRam001f46d8;
    if (bVar4 != (bool)param1[5][8]) {
      param1[5][8] = bVar4;
      unnamed_function_11555(param1);
      return;
    }
    if (param1[3][0] != '\0') {
      dStack_248 = 0.0;
      goto code_r0x80c64d8f;
    }
  }
  dStack_248 = *(double *)param1[4] - dStack_248;
code_r0x80c64d8f:
  *(undefined4 *)(param1[7] + 0xc) = 0;
  if (*(int *)param1[7] != 0) {
    puVar14 = param1[7] + 8;
    piVar15 = (int *)(param1[8] + 4);
    do {
      pauStack_240 = (undefined1 (*) [16])(*(int *)(param1[7] + 8) + *(int *)(param1[7] + 0xc) * 8);
      uStack_148 = SUB41(puVar14,0);
      uStack_147 = (undefined2)((uint)puVar14 >> 8);
      bStack_145 = (byte)((uint)puVar14 >> 0x18);
      pdStack_14c = &dStack_248;
      pauStack_150 = (undefined1 (*) [16])&pauStack_240;
      if (*(int *)(param1[7] + 0xc) == *(int *)param1[8]) {
        unnamed_function_566(&pauStack_150);
        pauVar10 = pauStack_240;
      }
      else {
        *(double *)*pauStack_240 = dStack_248;
        pauVar10 = (undefined1 (*) [16])(*pauStack_240 + 8);
      }
      *(int *)(param1[7] + 0xc) = (int)pauVar10 - *(int *)(param1[7] + 8) >> 3;
      iVar32 = (int)(char)param1[2][0xf];
      iVar13 = *(int *)(param1[2] + 8);
      if (-1 < iVar32) {
        iVar13 = iVar32;
      }
      uVar16 = iVar13 + 2;
      if (0x7fffffee < uVar16) goto code_r0x80c6817c;
      uVar17 = *(undefined4 *)param1[2];
      puVar33 = *(undefined1 **)(param1[2] + 4);
      if (uVar16 < 0xb) {
        uStack_70 = CONCAT13((char)uVar16,(undefined3)uStack_70);
        pppppppuVar6 = &pppppppuStack_78;
      }
      else {
        pppppppuVar6 = (undefined4 *******)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
        uStack_70 = (uVar16 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_78 = pppppppuVar6;
        uStack_74 = uVar16;
      }
      if (iVar13 != 0) {
        if (-1 < iVar32) {
          puVar33 = param1[2] + 4;
        }
        memory_copy(0,0,iVar13,puVar33,pppppppuVar6);
      }
      *(undefined1 *)((undefined2 *)((int)pppppppuVar6 + iVar13) + 1) = 0;
      *(undefined2 *)((int)pppppppuVar6 + iVar13) = 0x6c2e;
      export::_ZNSt3__29to_stringEm(&pppppppuStack_b8,param2);
      uVar16 = uStack_b4;
      pppppppuVar6 = pppppppuStack_b8;
      if (-1 < uStack_b0._3_1_) {
        uVar16 = (int)uStack_b0._3_1_;
        pppppppuVar6 = &pppppppuStack_b8;
      }
      iVar13 = (uStack_70 & 0x7fffffff) - 1;
      uVar47 = (uint)uStack_70._3_1_;
      uVar36 = uStack_74;
      if (-1 < (int)uVar47) {
        iVar13 = 10;
        uVar36 = uVar47;
      }
      if (iVar13 - uVar36 < uVar16) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pppppppuStack_78,iVar13,(uVar36 + uVar16) - iVar13,uVar36,uVar36,0,uVar16,
                   pppppppuVar6);
      }
      else if (uVar16 != 0) {
        pppppppuVar34 = pppppppuStack_78;
        if (-1 < (int)uVar47) {
          pppppppuVar34 = &pppppppuStack_78;
        }
        if (uVar16 != 0) {
          memory_copy(0,0,uVar16,pppppppuVar6,uVar36 + (int)pppppppuVar34);
        }
        uVar36 = uVar36 + uVar16;
        uVar16 = uVar36;
        if (-1 < (int)uStack_70) {
          uStack_70 = CONCAT13((char)uVar36,(undefined3)uStack_70) & 0x7fffffff;
          uVar16 = uStack_74;
        }
        uStack_74 = uVar16;
        *(undefined1 *)(uVar36 + (int)pppppppuVar34) = 0;
      }
      uStack_48 = uStack_70;
      pppppppuStack_50 = pppppppuStack_78;
      uStack_4c = uStack_74;
      pppppppuStack_78 = (undefined4 *******)0x0;
      uStack_74 = 0;
      uStack_70 = 0;
      piStack_138 = (int *)0x0;
      piStack_134 = (int *)0x0;
      _auStack_130 = ZEXT816(0);
      uStack_140 = SUB84(dStack_248,0);
      pbStack_13c = (byte *)((ulonglong)dStack_248 >> 0x20);
      iVar13 = param2 * 8;
      uStack_110 = *(undefined8 *)(iVar13 + *(int *)(param1[6] + 0xc));
      uStack_108 = 0;
      _auStack_100 = ZEXT816(0);
      pauStack_150 = (undefined1 (*) [16])0x12f06b;
      uStack_148 = 2;
      uStack_120 = 0x13daef;
      uStack_118 = 2;
      uStack_24c = 2;
      ppauStack_250 = &pauStack_150;
      uStack_258 = CONCAT44(2,ppauStack_250);
      unnamed_function_5756(&pauStack_240,&uStack_258);
      unnamed_function_12909(uVar17,&pppppppuStack_50,&pauStack_240);
      piVar22 = uStack_220._4_4_;
      if ((uStack_220._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_220._4_4_[1], uStack_220._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_220._4_4_ + 8) * 4))(uStack_220._4_4_);
        iVar32 = piVar22[2];
        if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      piVar22 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar32 = piStack_224[1], piStack_224[1] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
        iVar32 = piVar22[2];
        if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      pbVar44 = pbStack_22c;
      if ((pbStack_22c != (byte *)0x0) &&
         (iVar32 = *(int *)(pbStack_22c + 4), *(int *)(pbStack_22c + 4) = iVar32 + -1, iVar32 == 0))
      {
        (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_22c + 8) * 4))(pbStack_22c);
        iVar32 = *(int *)(pbVar44 + 8);
        if ((iVar32 == 0) || (*(int *)(pbVar44 + 8) = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)pbVar44 + 0x10) * 4))(pbVar44);
        }
      }
      piVar22 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar32 = piStack_f4[1], piStack_f4[1] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar32 = piVar22[2];
        if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      uVar17 = auStack_100._4_4_;
      if (((int *)auStack_100._4_4_ != (int *)0x0) &&
         (iVar32 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar32 + -1,
         iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
        iVar32 = *(int *)(uVar17 + 8);
        if ((iVar32 == 0) || (*(int *)(uVar17 + 8) = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar22 = uStack_108._4_4_;
      if ((uStack_108._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
        iVar32 = piVar22[2];
        if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      piVar22 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar32 = piStack_124[1], piStack_124[1] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar32 = piVar22[2];
        if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      uVar17 = auStack_130._4_4_;
      if (((int *)auStack_130._4_4_ != (int *)0x0) &&
         (iVar32 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar32 + -1,
         iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(auStack_130._4_4_);
        iVar32 = *(int *)(uVar17 + 8);
        if ((iVar32 == 0) || (*(int *)(uVar17 + 8) = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar22 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar32 = piStack_134[1], piStack_134[1] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar32 = piVar22[2];
        if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769(pppppppuStack_50);
      }
      if (uStack_b0 < 0) {
        unnamed_function_14769(pppppppuStack_b8);
      }
      if ((int)uStack_70 < 0) {
        unnamed_function_14769(pppppppuStack_78);
      }
      if (param2 < *(uint *)(param1[6] + 4)) {
        puVar18 = (undefined4 *)(*(int *)param1[6] + param2 * 0x28);
        iVar32 = puVar18[5];
        if (-1 < *(char *)((int)puVar18 + 0x1b)) {
          iVar32 = (int)*(char *)((int)puVar18 + 0x1b);
        }
        if ((iVar32 != 0) || (puVar18[8] != 0)) {
          dVar29 = 0.0;
          if ((param1[3][0] == '\x01') && (dVar29 = dRam001f46d8, (param1[5][8] & 1) == 0)) {
            dVar29 = 0.0;
          }
          dVar29 = *(double *)(param1[3] + 8) - dVar29;
          dVar30 = 0.0;
          if (param2 < *(uint *)param1[7]) {
            dVar30 = *(double *)(*(int *)(param1[6] + 0xc) + iVar13);
          }
          uVar16 = *(uint *)(param1[6] + 4);
          if (*(uint *)(param1[8] + 8) < uVar16) {
            uStack_148 = 0;
            uStack_147 = 0;
            bStack_145 = '\0';
            uStack_144 = 0xbff00000;
            pauStack_150 = (undefined1 (*) [16])0x0;
            pdStack_14c = (double *)0xbff00000;
            uVar36 = *(uint *)(param1[8] + 8);
            if (uVar36 < uVar16) {
              uVar47 = *(uint *)(param1[8] + 0xc);
              if (uVar47 < uVar16) {
                if (0xfffffff < uVar16) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar43 = uVar47 << 1;
                if (uVar47 << 1 <= uVar16) {
                  uVar43 = uVar16;
                }
                uVar37 = 0xfffffff;
                if (uVar47 < 0x7ffffff) {
                  uVar37 = uVar43;
                }
                if (0xfffffff < uVar37) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar32 = uVar36 << 4;
                iVar41 = export::_Znwm(uVar37 << 4);
                do {
                  auVar1._4_4_ = pdStack_14c;
                  auVar1._0_4_ = pauStack_150;
                  auVar1[8] = uStack_148;
                  auVar1._9_2_ = uStack_147;
                  auVar1[0xb] = bStack_145;
                  auVar1._12_4_ = uStack_144;
                  *(undefined1 (*) [16])(iVar32 + iVar41) = auVar1;
                  iVar32 = iVar32 + 0x10;
                } while (uVar16 << 4 != iVar32);
                iVar32 = *piVar15;
                if (uVar36 << 4 != 0) {
                  memory_copy(0,0,uVar36 << 4,iVar32,iVar41);
                }
                *(uint *)(param1[8] + 0xc) = uVar37;
                *(int *)(param1[8] + 8) = (int)(uVar16 << 4) >> 4;
                *piVar15 = iVar41;
                if (iVar32 != 0) {
                  unnamed_function_14769(iVar32);
                }
              }
              else {
                pauVar20 = (undefined1 (*) [16])(*piVar15 + uVar36 * 0x10);
                iVar41 = (uVar16 - uVar36) * 0x10;
                pauVar10 = pauVar20;
                iVar32 = iVar41;
                do {
                  auVar31._12_4_ = 0xbff00000;
                  auVar31._0_12_ = ZEXT812(0xbff0000000000000);
                  *pauVar10 = auVar31;
                  pauVar10 = pauVar10 + 1;
                  iVar32 = iVar32 + -0x10;
                } while (iVar32 != 0);
                *(int *)(param1[8] + 8) = (int)pauVar20 + (iVar41 - *piVar15) >> 4;
              }
            }
            else if (uVar16 < uVar36) {
              *(uint *)(param1[8] + 8) = uVar16;
            }
          }
          if (dVar29 <= 0.0) {
            dVar29 = 0.0;
          }
          pdVar35 = (double *)(*piVar15 + param2 * 0x10);
          if ((dVar29 != *pdVar35) || (pdVar35[1] != dVar30)) {
            pdVar35[1] = dVar30;
            *pdVar35 = dVar29;
            iStack_4 = 0;
            uStack_c = 0;
            iStack_10 = 0;
            pauStack_18 = (undefined1 (*) [16])0x0;
            pdStack_14 = (double *)0x0;
            iVar32 = puVar18[5];
            if (-1 < *(char *)((int)puVar18 + 0x1b)) {
              iVar32 = (int)*(char *)((int)puVar18 + 0x1b);
            }
            if (iVar32 == 0) {
              if (*(char *)((int)puVar18 + 0xf) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pauStack_150,puVar18[1],puVar18[2]);
                uStack_144 = 0xffffffff;
                if (pdStack_14 == (double *)iStack_10) goto code_r0x80c65dd7;
                pauVar10 = pauStack_18 + (int)pdStack_14;
                *(uint *)(*pauVar10 + 8) = CONCAT13(bStack_145,CONCAT21(uStack_147,uStack_148));
                *(ulonglong *)*pauVar10 = CONCAT44(pdStack_14c,pauStack_150);
                pauStack_150 = (undefined1 (*) [16])0x0;
                pdStack_14c = (double *)0x0;
                uStack_148 = 0;
                uStack_147 = 0;
                bStack_145 = '\0';
                *(undefined4 *)(*pauVar10 + 0xc) = 0xffffffff;
                pauVar10 = pauVar10 + 1;
              }
              else {
                uVar17 = puVar18[3];
                uStack_148 = (undefined1)uVar17;
                uStack_147 = (undefined2)((uint)uVar17 >> 8);
                bStack_145 = (byte)((uint)uVar17 >> 0x18);
                pauStack_150 = (undefined1 (*) [16])*(undefined8 *)(puVar18 + 1);
                pdStack_14c = (double *)((ulonglong)*(undefined8 *)(puVar18 + 1) >> 0x20);
code_r0x80c65dd7:
                uStack_144 = 0xffffffff;
                pauVar10 = (undefined1 (*) [16])unnamed_function_2113(&pauStack_18,&pauStack_150);
              }
              pdStack_14 = (double *)((int)pauVar10 - (int)pauStack_18 >> 4);
              if ((char)bStack_145 < '\0') {
                unnamed_function_14769(pauStack_150);
              }
            }
            else {
              uVar47 = 0;
              uStack_148 = 0;
              uStack_147 = 0;
              bStack_145 = '\0';
              pauStack_150 = (undefined1 (*) [16])0x0;
              pdStack_14c = (double *)0x0;
              uStack_c = 0;
              puVar8 = puVar18 + 4;
              uVar36 = puVar18[5];
              uVar43 = (uint)*(char *)((int)puVar18 + 0x1b);
              uVar16 = uVar36;
              if (-1 < (int)uVar43) {
                uVar16 = uVar43;
              }
              ppauStack_368 = &pauStack_150;
              if (uVar16 != 0) {
                do {
                  puVar39 = (undefined4 *)*puVar8;
                  if (-1 < (int)uVar43) {
                    puVar39 = puVar8;
                  }
                  uVar37 = uVar16 - uVar47;
                  if ((int)uVar37 < 3) {
code_r0x80c65887:
                    if (0x7fffffee < uVar37) {
code_r0x80c65d3c:
                      unnamed_function_209();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    if (uVar37 < 0xb) {
                      uStack_378._3_1_ = (char)uVar37;
                      puVar33 = auStack_380;
                    }
                    else {
                      puVar33 = (undefined1 *)export::_Znwm((uVar37 & 0x7ffffff0) + 0x10);
                      uStack_378._0_4_ = (uVar37 & 0x7ffffff0) + 0x80000010;
                      auStack_380._4_4_ = uVar37;
                      auStack_380._0_4_ = puVar33;
                    }
                    if (uVar37 != 0) {
                      memory_copy(0,0,uVar37,(int)puVar39 + uVar47,puVar33);
                    }
                    puVar33[uVar37] = 0;
                    unnamed_function_11593(&ppauStack_368,auStack_380);
                    if (uStack_378._3_1_ < '\0') {
                      unnamed_function_14769(auStack_380._0_4_);
                    }
                    break;
                  }
                  iVar32 = (int)puVar39 + uVar47;
                  uVar38 = uVar37;
                  while( true ) {
                    psVar7 = (short *)unnamed_function_14742(iVar32,0x7b,uVar38 - 2);
                    if (psVar7 == (short *)0x0) goto code_r0x80c65887;
                    if (*psVar7 == 0x697b && (char)psVar7[1] == ':') break;
                    iVar32 = (int)psVar7 + 1;
                    uVar38 = (int)(uVar16 + (int)puVar39) - iVar32;
                    if ((int)uVar38 < 3) goto code_r0x80c65887;
                  }
                  if ((psVar7 == (short *)(uVar16 + (int)puVar39)) ||
                     (uVar38 = (int)psVar7 - (int)puVar39, uVar38 == 0xffffffff))
                  goto code_r0x80c65887;
                  uVar37 = 0xffffffff;
                  if (uVar38 <= uVar16) {
                    iVar32 = unnamed_function_14742(uVar38 + (int)puVar39,0x7d,uVar16 - uVar38);
                    uVar37 = iVar32 - (int)puVar39;
                    if (iVar32 == 0) {
                      uVar37 = 0xffffffff;
                    }
                  }
                  uStack_370 = 0;
                  _auStack_380 = ZEXT816(0);
                  if (((uVar38 < uVar37) && (uVar37 != 0xffffffff)) && (uStack_c._4_4_ < 6)) {
                    uVar36 = uVar38 + 3;
                    if (uVar16 < uVar36) goto code_r0x80c65d41;
                    uVar43 = uVar16 - uVar36;
                    if (uVar37 - uVar36 <= uVar16 - uVar36) {
                      uVar43 = uVar37 - uVar36;
                    }
                    if (0x7fffffee < uVar43) goto code_r0x80c65d3c;
                    if (uVar43 < 0xb) {
                      uStack_398._3_1_ = (char)uVar43;
                      puVar33 = auStack_3a0;
                    }
                    else {
                      puVar33 = (undefined1 *)export::_Znwm((uVar43 & 0x7ffffff0) + 0x10);
                      uStack_398._0_4_ = (uVar43 & 0x7ffffff0) + 0x80000010;
                      auStack_3a0._4_4_ = uVar43;
                      auStack_3a0._0_4_ = puVar33;
                    }
                    if (uVar43 != 0) {
                      memory_copy(0,0,uVar43,uVar36 + (int)puVar39,puVar33);
                    }
                    puVar33[uVar43] = 0;
                    iVar32 = unnamed_function_11589(auStack_3a0,auStack_380);
                    if (uStack_398._3_1_ < '\0') {
                      unnamed_function_14769(auStack_3a0._0_4_);
                    }
                    uVar36 = puVar18[5];
                    uVar43 = (uint)*(char *)((int)puVar18 + 0x1b);
                    if (iVar32 == 0) goto code_r0x80c65c3f;
                    if (-1 < (int)uVar43) {
                      uVar36 = uVar43;
                    }
                    if (uVar36 < uVar47) goto code_r0x80c65d41;
                    uVar16 = uVar36 - uVar47;
                    if (uVar38 - uVar47 <= uVar36 - uVar47) {
                      uVar16 = uVar38 - uVar47;
                    }
                    if (0x7fffffee < uVar16) goto code_r0x80c65d3c;
                    puVar39 = (undefined4 *)*puVar8;
                    if (uVar16 < 0xb) {
                      uStack_398._3_1_ = (char)uVar16;
                      puVar33 = auStack_3a0;
                    }
                    else {
                      puVar33 = (undefined1 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
                      uStack_398._0_4_ = (uVar16 & 0x7ffffff0) + 0x80000010;
                      auStack_3a0._4_4_ = uVar16;
                      auStack_3a0._0_4_ = puVar33;
                    }
                    if (uVar16 != 0) {
                      if (-1 < (int)uVar43) {
                        puVar39 = puVar8;
                      }
                      memory_copy(0,0,uVar16,(int)puVar39 + uVar47,puVar33);
                    }
                    puVar33[uVar16] = 0;
                    unnamed_function_11593(&ppauStack_368,auStack_3a0);
                    if (uStack_398._3_1_ < '\0') {
                      unnamed_function_14769(auStack_3a0._0_4_);
                    }
                    unnamed_function_11592(auStack_3a0,auStack_380);
                    auVar31 = _auStack_3a0;
                    uStack_398._4_4_ = uStack_c._4_4_;
                    if (pdStack_14c ==
                        (double *)CONCAT13(bStack_145,CONCAT21(uStack_147,uStack_148))) {
                      pauVar10 = (undefined1 (*) [16])
                                 unnamed_function_2113(&pauStack_150,auStack_3a0);
                    }
                    else {
                      pauVar10 = pauStack_150 + (int)pdStack_14c;
                      uStack_398._0_4_ = auVar31._8_4_;
                      *(undefined4 *)(*pauVar10 + 8) = (undefined4)uStack_398;
                      auStack_3a0 = auVar31._0_8_;
                      *(undefined1 (*) [8])*pauVar10 = auStack_3a0;
                      _auStack_3a0 = ZEXT812(0);
                      *(int *)(*pauVar10 + 0xc) = uStack_c._4_4_;
                      pauVar10 = pauVar10 + 1;
                    }
                    pdStack_14c = (double *)((int)pauVar10 - (int)pauStack_150 >> 4);
                    if (uStack_398._3_1_ < '\0') {
                      unnamed_function_14769(auStack_3a0._0_4_);
                    }
                    _auStack_3a0 = _auStack_380;
                    uStack_390 = uStack_370;
                    pauStack_364 = (undefined1 (*) [16])((int)uStack_c + uStack_c._4_4_ * 0x14);
                    ppauStack_360 = &pauStack_364;
                    puStack_35c = auStack_3a0;
                    puStack_358 = &uStack_c;
                    if (iStack_4 == uStack_c._4_4_) {
                      unnamed_function_1143(&ppauStack_360);
                      pauVar10 = pauStack_364;
                    }
                    else {
                      *(undefined4 *)pauStack_364[1] = uStack_370;
                      *pauStack_364 = _auStack_380;
                      pauVar10 = (undefined1 (*) [16])(pauStack_364[1] + 4);
                    }
                    uStack_c = CONCAT44(((int)pauVar10 - (int)uStack_c) / 0x14,(int)uStack_c);
                    uVar47 = uVar37 + 1;
                  }
                  else {
code_r0x80c65c3f:
                    uVar38 = uVar38 + 3;
                    bVar4 = -1 < (char)uVar43;
                    if (bVar4) {
                      uVar36 = uVar43 & 0xff;
                    }
                    if (uVar36 < uVar47) {
code_r0x80c65d41:
                      unnamed_function_655();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    uVar16 = uVar36 - uVar47;
                    if (uVar38 - uVar47 <= uVar36 - uVar47) {
                      uVar16 = uVar38 - uVar47;
                    }
                    if (0x7fffffee < uVar16) goto code_r0x80c65d3c;
                    puVar39 = (undefined4 *)*puVar8;
                    if (uVar16 < 0xb) {
                      uStack_398._3_1_ = (char)uVar16;
                      puVar33 = auStack_3a0;
                    }
                    else {
                      puVar33 = (undefined1 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
                      uStack_398._0_4_ = (uVar16 & 0x7ffffff0) + 0x80000010;
                      auStack_3a0._4_4_ = uVar16;
                      auStack_3a0._0_4_ = puVar33;
                    }
                    if (uVar16 != 0) {
                      if (bVar4) {
                        puVar39 = puVar8;
                      }
                      memory_copy(0,0,uVar16,(int)puVar39 + uVar47,puVar33);
                    }
                    puVar33[uVar16] = 0;
                    unnamed_function_11593(&ppauStack_368,auStack_3a0);
                    uVar47 = uVar38;
                    if (uStack_398._3_1_ < '\0') {
                      unnamed_function_14769(auStack_3a0._0_4_);
                    }
                  }
                  uVar43 = (uint)*(char *)((int)puVar18 + 0x1b);
                  uVar36 = puVar18[5];
                  uVar16 = uVar36;
                  if (-1 < (int)uVar43) {
                    uVar16 = uVar43;
                  }
                } while (uVar47 < uVar16);
              }
              pauVar10 = pauStack_18;
              if (pauStack_18 != (undefined1 (*) [16])0x0) {
                if (pdStack_14 != (double *)0x0) {
                  iVar32 = (int)pdStack_14 << 4;
                  do {
                    if ((char)pauVar10[-1][iVar32 + 0xb] < '\0') {
                      unnamed_function_14769(*(undefined4 *)(pauVar10[-1] + iVar32));
                    }
                    iVar32 = iVar32 + -0x10;
                  } while (iVar32 != 0);
                }
                pdStack_14 = (double *)((int)pauVar10 - (int)pauStack_18 >> 4);
                unnamed_function_14769(pauStack_18);
              }
              pauStack_18 = pauStack_150;
              pdStack_14 = pdStack_14c;
              iStack_10 = (int)(CONCAT17(bStack_145,
                                         CONCAT25(uStack_147,CONCAT14(uStack_148,pdStack_14c))) >>
                               0x20);
            }
            unnamed_function_8033(&pauStack_24,*puVar18);
            _auStack_38 = ZEXT816(0);
            uStack_48 = 0;
            pbStack_44 = (byte *)0x0;
            piStack_40 = (int *)0x0;
            piStack_3c = (int *)0x0;
            pppppppuStack_50 = (undefined4 *******)CONCAT31(pppppppuStack_50._1_3_,4);
            bVar4 = false;
            puVar8 = (undefined4 *)export::_Znwm(0x18);
            puVar8[5] = 0;
            *puVar8 = 0x1743b8;
            *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
            auStack_34._0_4_ = puVar8;
            auStack_38 = (undefined1  [4])(puVar8 + 3);
            if (pdStack_14 != (double *)0x0) {
              iVar32 = (int)pdStack_14 << 4;
              uVar16 = 0;
              pauVar10 = pauStack_18;
              do {
                piVar22 = (int *)(*pauVar10 + 0xc);
                if (((-1 < *piVar22) ||
                    (pdVar35 = (double *)puVar18[8], (bool)(bVar4 | pdVar35 == (double *)0x0))) ||
                   (uVar36 = puVar18[7], uVar36 < uVar16)) {
code_r0x80c66dba:
                  pauStack_150 = (undefined1 (*) [16])0x130738;
                  if ((char)(*pauVar10)[0xb] < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&pauStack_240,*(undefined4 *)*pauVar10,*(undefined4 *)(*pauVar10 + 4)
                              );
                  }
                  else {
                    uStack_238 = *(byte **)(*pauVar10 + 8);
                    pauStack_240 = (undefined1 (*) [16])*(undefined8 *)*pauVar10;
                    pdStack_23c = (double *)((ulonglong)*(undefined8 *)*pauVar10 >> 0x20);
                  }
                  uStack_140 = 0;
                  pbStack_13c = (byte *)0x0;
                  uStack_148 = 3;
                  piStack_134 = (int *)export::_Znwm(0x18);
                  *piStack_134 = 0x174328;
                  piStack_134[1] = 0;
                  piStack_134[2] = 0;
                  _auStack_130 = ZEXT816(0);
                  *(ulonglong *)(piStack_134 + 3) = CONCAT44(pdStack_23c,pauStack_240);
                  piStack_134[5] = (int)uStack_238;
                  piStack_138 = piStack_134 + 3;
                  if (*piVar22 < 0) {
                    if ((int)pbStack_1c < 0) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&pauStack_90,pauStack_24,pdStack_20);
                    }
                    else {
                      uStack_88 = pbStack_1c;
                      pauStack_90 = pauStack_24;
                      pdStack_8c = pdStack_20;
                    }
                  }
                  else {
                    pauStack_90 = (undefined1 (*) [16])export::_Znwm(0x20);
                    pauStack_90[1][0] = 0;
                    *pauStack_90 = auRam0016bd3f;
                    pdStack_8c = (double *)0x10;
                    uStack_88 = _type_ram_80000008.type_3.return_types;
                  }
                  uStack_120 = 0x137288;
                  if ((int)uStack_88 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&pauStack_240,pauStack_90,pdStack_8c);
                  }
                  else {
                    uStack_238 = uStack_88;
                    pauStack_240 = pauStack_90;
                    pdStack_23c = pdStack_8c;
                  }
                  uStack_110 = 0;
                  uStack_118 = 3;
                  puVar8 = (undefined4 *)export::_Znwm(0x18);
                  *puVar8 = 0x174328;
                  *(undefined8 *)(puVar8 + 1) = 0;
                  _auStack_100 = ZEXT816(0);
                  puVar8[5] = uStack_238;
                  *(ulonglong *)(puVar8 + 3) = CONCAT44(pdStack_23c,pauStack_240);
                  uStack_184 = 2;
                  uStack_108 = CONCAT44(puVar8,puVar8 + 3);
                  ppauStack_188 = &pauStack_150;
                  uStack_2f0 = CONCAT44(2,ppauStack_188);
                  unnamed_function_5756(&pauStack_240,&uStack_2f0);
                  piVar23 = piStack_f4;
                  if ((piStack_f4 != (int *)0x0) &&
                     (iVar41 = piStack_f4[1], piStack_f4[1] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
                    iVar41 = piVar23[2];
                    if ((iVar41 == 0) || (piVar23[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                    }
                  }
                  uVar17 = auStack_100._4_4_;
                  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
                     (iVar41 = *(int *)(auStack_100._4_4_ + 4),
                     *(int *)(auStack_100._4_4_ + 4) = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))
                              (auStack_100._4_4_);
                    iVar41 = *(int *)(uVar17 + 8);
                    if ((iVar41 == 0) || (*(int *)(uVar17 + 8) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
                    }
                  }
                  piVar23 = uStack_108._4_4_;
                  if ((uStack_108._4_4_ != (int *)0x0) &&
                     (iVar41 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar41 + -1, iVar41 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_)
                    ;
                    iVar41 = piVar23[2];
                    if ((iVar41 == 0) || (piVar23[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                    }
                  }
                  piVar23 = piStack_124;
                  if ((piStack_124 != (int *)0x0) &&
                     (iVar41 = piStack_124[1], piStack_124[1] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
                    iVar41 = piVar23[2];
                    if ((iVar41 == 0) || (piVar23[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                    }
                  }
                  uVar17 = auStack_130._4_4_;
                  if (((int *)auStack_130._4_4_ != (int *)0x0) &&
                     (iVar41 = *(int *)(auStack_130._4_4_ + 4),
                     *(int *)(auStack_130._4_4_ + 4) = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))
                              (auStack_130._4_4_);
                    iVar41 = *(int *)(uVar17 + 8);
                    if ((iVar41 == 0) || (*(int *)(uVar17 + 8) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
                    }
                  }
                  piVar23 = piStack_134;
                  if ((piStack_134 != (int *)0x0) &&
                     (iVar41 = piStack_134[1], piStack_134[1] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
                    iVar41 = piVar23[2];
                    if ((iVar41 == 0) || (piVar23[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                    }
                  }
                  if ((int)uStack_88 < 0) {
                    unnamed_function_14769(pauStack_90);
                  }
                  if (-1 < *piVar22) {
                    uStack_18c = 3;
                    uStack_190 = 0x13ffcd;
                    export::_ZNSt3__29to_stringEi(&uStack_1c8,*piVar22);
                    uStack_1b0 = 0;
                    uStack_1b8 = 3;
                    puStack_1a4 = (undefined4 *)export::_Znwm(0x18);
                    *puStack_1a4 = 0x174328;
                    *(undefined8 *)(puStack_1a4 + 1) = 0;
                    auStack_308 = ZEXT816(0);
                    puStack_1a4[5] = iStack_1c0;
                    *(undefined8 *)(puStack_1a4 + 3) = uStack_1c8;
                    puStack_1a8 = puStack_1a4 + 3;
                    uStack_1c8 = 0;
                    iStack_1c0 = 0;
                    uStack_2f8 = CONCAT44(uStack_18c,uStack_190);
                    auStack_318._8_4_ = puStack_1a8;
                    auStack_318._0_8_ = uStack_1b0;
                    auStack_318._12_4_ = puStack_1a4;
                    uStack_320 = CONCAT71(uStack_1b7,uStack_1b8);
                    auStack_1a0 = auStack_308;
                    unnamed_function_7016(&pauStack_240,&uStack_2f8,&uStack_320);
                    if (iStack_1c0 < 0) {
                      unnamed_function_14769((undefined4)uStack_1c8);
                    }
                  }
                  auStack_348._4_4_ = pdStack_23c;
                  auStack_348._0_4_ = pauStack_240;
                  auStack_348._8_4_ = uStack_238;
                  auStack_348._12_4_ = uStack_234;
                  uStack_1e0 = uStack_230;
                  pbStack_1dc = pbStack_22c;
                  if (pbStack_22c != (byte *)0x0) {
                    *(int *)(pbStack_22c + 4) = *(int *)(pbStack_22c + 4) + 1;
                  }
                  piStack_1d8 = piStack_228;
                  piStack_1d4 = piStack_224;
                  if (piStack_224 != (int *)0x0) {
                    piStack_224[1] = piStack_224[1] + 1;
                  }
                  uStack_1d0 = (undefined4)uStack_220;
                  iStack_1cc = (int)uStack_220._4_4_;
                  if (uStack_220._4_4_ != (int *)0x0) {
                    *(int *)((int)uStack_220._4_4_ + 4) = *(int *)((int)uStack_220._4_4_ + 4) + 1;
                  }
                  uStack_328 = uStack_220;
                  auStack_338._4_4_ = pbStack_22c;
                  auStack_338._0_4_ = uStack_230;
                  auStack_338._8_4_ = piStack_228;
                  auStack_338._12_4_ = piStack_224;
                  auStack_1f0 = auStack_348;
                  unnamed_function_7013(&pppppppuStack_50,auStack_348);
                  piVar22 = uStack_220._4_4_;
                  if ((uStack_220._4_4_ != (int *)0x0) &&
                     (iVar41 = uStack_220._4_4_[1], uStack_220._4_4_[1] = iVar41 + -1, iVar41 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*uStack_220._4_4_ + 8) * 4))(uStack_220._4_4_)
                    ;
                    iVar41 = piVar22[2];
                    if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  piVar22 = piStack_224;
                  if ((piStack_224 != (int *)0x0) &&
                     (iVar41 = piStack_224[1], piStack_224[1] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
                    iVar41 = piVar22[2];
                    if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  pbVar44 = pbStack_22c;
                  if ((pbStack_22c != (byte *)0x0) &&
                     (iVar41 = *(int *)(pbStack_22c + 4), *(int *)(pbStack_22c + 4) = iVar41 + -1,
                     iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_22c + 8) * 4))(pbStack_22c);
                    iVar41 = *(int *)(pbVar44 + 8);
                    if ((iVar41 == 0) || (*(int *)(pbVar44 + 8) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)pbVar44 + 0x10) * 4))(pbVar44);
                    }
                  }
                }
                else {
                  puVar40 = (uint *)(*pauVar10 + 4);
                  pdVar46 = (double *)*puVar40;
                  pbVar44 = *pauVar10 + 0xb;
                  pdVar45 = (double *)(int)(char)*pbVar44;
                  pdVar21 = pdVar46;
                  if (-1 < (int)pdVar45) {
                    pdVar21 = pdVar45;
                  }
                  if ((int)pdVar21 + uVar16 < uVar36 + (int)pdVar35) goto code_r0x80c66dba;
                  pdVar19 = (double *)(uVar36 - uVar16);
                  if (uVar36 != uVar16) {
                    if (pdVar19 <= pdVar21) {
                      pdVar21 = pdVar19;
                    }
                    if ((double *)0x7fffffee < pdVar21) goto code_r0x80c6817c;
                    pauVar20 = *(undefined1 (**) [16])*pauVar10;
                    if (pdVar21 < (double *)0xb) {
                      uStack_88 = (byte *)CONCAT13((char)pdVar21,(undefined3)uStack_88);
                      pauVar9 = (undefined1 (*) [16])&pauStack_90;
                    }
                    else {
                      pauVar9 = (undefined1 (*) [16])
                                export::_Znwm(((uint)pdVar21 & 0x7ffffff0) + 0x10);
                      uStack_88 = (byte *)(((uint)pdVar21 & 0x7ffffff0) + 0x80000010);
                      pauStack_90 = pauVar9;
                      pdStack_8c = pdVar21;
                    }
                    if (pdVar21 != (double *)0x0) {
                      if (-1 < (int)pdVar45) {
                        pauVar20 = pauVar10;
                      }
                      memory_copy(0,0,pdVar21,pauVar20,pauVar9);
                    }
                    *(undefined1 *)((int)pdVar21 + (int)pauVar9) = 0;
                    iVar41 = (int)uStack_88;
                    pauStack_150 = (undefined1 (*) [16])0x130738;
                    uStack_140 = 0;
                    pbStack_13c = (byte *)0x0;
                    uStack_148 = 3;
                    uStack_88 = (byte *)0x0;
                    uVar3 = CONCAT44(pdStack_8c,pauStack_90);
                    pauStack_90 = (undefined1 (*) [16])0x0;
                    pdStack_8c = (double *)0x0;
                    piStack_134 = (int *)export::_Znwm(0x18);
                    piStack_134[5] = iVar41;
                    *(undefined8 *)(piStack_134 + 3) = uVar3;
                    *piStack_134 = 0x174328;
                    piStack_134[1] = 0;
                    piStack_134[2] = 0;
                    _auStack_130 = ZEXT816(0);
                    piStack_138 = piStack_134 + 3;
                    uStack_120 = 0x137288;
                    if ((int)pbStack_1c < 0) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&pauStack_240,pauStack_24,pdStack_20);
                    }
                    else {
                      uStack_238 = pbStack_1c;
                      pauStack_240 = pauStack_24;
                      pdStack_23c = pdStack_20;
                    }
                    uStack_110 = 0;
                    uStack_118 = 3;
                    puVar8 = (undefined4 *)export::_Znwm(0x18);
                    *puVar8 = 0x174328;
                    *(undefined8 *)(puVar8 + 1) = 0;
                    _auStack_100 = ZEXT816(0);
                    puVar8[5] = uStack_238;
                    *(ulonglong *)(puVar8 + 3) = CONCAT44(pdStack_23c,pauStack_240);
                    uStack_7c = 2;
                    uStack_108 = CONCAT44(puVar8,puVar8 + 3);
                    ppauStack_80 = &pauStack_150;
                    uStack_260 = CONCAT44(2,ppauStack_80);
                    unnamed_function_5756(&pppppppuStack_78,&uStack_260);
                    uStack_268 = uStack_58;
                    auStack_278 = auStack_68;
                    auStack_288._4_4_ = uStack_74;
                    auStack_288._0_4_ = pppppppuStack_78;
                    auStack_288._8_4_ = uStack_70;
                    auStack_288._12_4_ = uStack_6c;
                    unnamed_function_7013(&pppppppuStack_50,auStack_288);
                    piVar22 = piStack_f4;
                    if ((piStack_f4 != (int *)0x0) &&
                       (iVar41 = piStack_f4[1], piStack_f4[1] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
                      iVar41 = piVar22[2];
                      if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    uVar17 = auStack_100._4_4_;
                    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
                       (iVar41 = *(int *)(auStack_100._4_4_ + 4),
                       *(int *)(auStack_100._4_4_ + 4) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))
                                (auStack_100._4_4_);
                      iVar41 = *(int *)(uVar17 + 8);
                      if ((iVar41 == 0) || (*(int *)(uVar17 + 8) = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
                      }
                    }
                    piVar22 = uStack_108._4_4_;
                    if ((uStack_108._4_4_ != (int *)0x0) &&
                       (iVar41 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar41 + -1, iVar41 == 0
                       )) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))
                                (uStack_108._4_4_);
                      iVar41 = piVar22[2];
                      if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    piVar22 = piStack_124;
                    if ((piStack_124 != (int *)0x0) &&
                       (iVar41 = piStack_124[1], piStack_124[1] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
                      iVar41 = piVar22[2];
                      if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    uVar17 = auStack_130._4_4_;
                    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
                       (iVar41 = *(int *)(auStack_130._4_4_ + 4),
                       *(int *)(auStack_130._4_4_ + 4) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))
                                (auStack_130._4_4_);
                      iVar41 = *(int *)(uVar17 + 8);
                      if ((iVar41 == 0) || (*(int *)(uVar17 + 8) = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
                      }
                    }
                    piVar22 = piStack_134;
                    if ((piStack_134 != (int *)0x0) &&
                       (iVar41 = piStack_134[1], piStack_134[1] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
                      iVar41 = piVar22[2];
                      if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    pdVar45 = (double *)(uint)*pbVar44;
                    pdVar35 = (double *)puVar18[8];
                    pdVar46 = (double *)*puVar40;
                  }
                  bVar4 = -1 < (char)pdVar45;
                  if (bVar4) {
                    pdVar46 = pdVar45;
                  }
                  if (pdVar46 < pdVar19) goto code_r0x80c68181;
                  pdVar21 = (double *)((int)pdVar46 - (int)pdVar19);
                  if (pdVar35 <= (double *)((int)pdVar46 - (int)pdVar19)) {
                    pdVar21 = pdVar35;
                  }
                  if ((double *)0x7fffffee < pdVar21) goto code_r0x80c6817c;
                  pauVar20 = *(undefined1 (**) [16])*pauVar10;
                  if (pdVar21 < (double *)0xb) {
                    uStack_88 = (byte *)CONCAT13((char)pdVar21,(undefined3)uStack_88);
                    pauVar9 = (undefined1 (*) [16])&pauStack_90;
                  }
                  else {
                    pauVar9 = (undefined1 (*) [16])
                              export::_Znwm(((uint)pdVar21 & 0x7ffffff0) + 0x10);
                    uStack_88 = (byte *)(((uint)pdVar21 & 0x7ffffff0) + 0x80000010);
                    pauStack_90 = pauVar9;
                    pdStack_8c = pdVar21;
                  }
                  if (pdVar21 != (double *)0x0) {
                    if (bVar4) {
                      pauVar20 = pauVar10;
                    }
                    memory_copy(0,0,pdVar21,(int)pauVar20 + (int)pdVar19,pauVar9);
                  }
                  *(undefined1 *)((int)pdVar21 + (int)pauVar9) = 0;
                  iVar41 = (int)uStack_88;
                  pauStack_150 = (undefined1 (*) [16])0x130738;
                  uStack_140 = 0;
                  pbStack_13c = (byte *)0x0;
                  uStack_148 = 3;
                  uStack_88 = (byte *)0x0;
                  uVar3 = CONCAT44(pdStack_8c,pauStack_90);
                  pauStack_90 = (undefined1 (*) [16])0x0;
                  pdStack_8c = (double *)0x0;
                  piStack_134 = (int *)export::_Znwm(0x18);
                  piStack_134[5] = iVar41;
                  *(undefined8 *)(piStack_134 + 3) = uVar3;
                  *piStack_134 = 0x174328;
                  piStack_134[1] = 0;
                  piStack_134[2] = 0;
                  _auStack_130 = ZEXT816(0);
                  piStack_138 = piStack_134 + 3;
                  uStack_120 = 0x137288;
                  if ((int)pbStack_1c < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&pauStack_240,pauStack_24,pdStack_20);
                  }
                  else {
                    uStack_238 = pbStack_1c;
                    pauStack_240 = pauStack_24;
                    pdStack_23c = pdStack_20;
                  }
                  uStack_110 = 0;
                  uStack_118 = 3;
                  puVar8 = (undefined4 *)export::_Znwm(0x18);
                  *puVar8 = 0x174328;
                  *(undefined8 *)(puVar8 + 1) = 0;
                  _auStack_100 = ZEXT816(0);
                  *(ulonglong *)(puVar8 + 3) = CONCAT44(pdStack_23c,pauStack_240);
                  puVar8[5] = uStack_238;
                  uStack_108 = CONCAT44(puVar8,puVar8 + 3);
                  uStack_e0 = 0;
                  uStack_e8 = 3;
                  uStack_f0 = 0x13ffcd;
                  piStack_d4 = (int *)export::_Znwm(0x18);
                  *(undefined1 *)((int)piStack_d4 + 0x17) = 1;
                  *piStack_d4 = 0x174328;
                  piStack_d4[1] = 0;
                  piStack_d4[2] = 0;
                  *(undefined2 *)(piStack_d4 + 3) = 0x6e;
                  _auStack_d0 = ZEXT816(0);
                  uStack_bc = 3;
                  piStack_d8 = piStack_d4 + 3;
                  ppauStack_c0 = &pauStack_150;
                  uStack_290 = CONCAT44(3,ppauStack_c0);
                  unnamed_function_5756(&pppppppuStack_b8,&uStack_290);
                  uStack_298 = uStack_98;
                  auStack_2a8 = auStack_a8;
                  unnamed_function_7013(&pppppppuStack_50,auStack_2b8);
                  piVar22 = piStack_c4;
                  if ((piStack_c4 != (int *)0x0) &&
                     (iVar41 = piStack_c4[1], piStack_c4[1] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
                    iVar41 = piVar22[2];
                    if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  uVar17 = auStack_d0._4_4_;
                  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
                     (iVar41 = *(int *)(auStack_d0._4_4_ + 4),
                     *(int *)(auStack_d0._4_4_ + 4) = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))
                              (auStack_d0._4_4_);
                    iVar41 = *(int *)(uVar17 + 8);
                    if ((iVar41 == 0) || (*(int *)(uVar17 + 8) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
                    }
                  }
                  piVar22 = piStack_d4;
                  if ((piStack_d4 != (int *)0x0) &&
                     (iVar41 = piStack_d4[1], piStack_d4[1] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
                    iVar41 = piVar22[2];
                    if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  piVar22 = piStack_f4;
                  if ((piStack_f4 != (int *)0x0) &&
                     (iVar41 = piStack_f4[1], piStack_f4[1] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
                    iVar41 = piVar22[2];
                    if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  uVar17 = auStack_100._4_4_;
                  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
                     (iVar41 = *(int *)(auStack_100._4_4_ + 4),
                     *(int *)(auStack_100._4_4_ + 4) = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))
                              (auStack_100._4_4_);
                    iVar41 = *(int *)(uVar17 + 8);
                    if ((iVar41 == 0) || (*(int *)(uVar17 + 8) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
                    }
                  }
                  piVar22 = uStack_108._4_4_;
                  if ((uStack_108._4_4_ != (int *)0x0) &&
                     (iVar41 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar41 + -1, iVar41 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_)
                    ;
                    iVar41 = piVar22[2];
                    if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  piVar22 = piStack_124;
                  if ((piStack_124 != (int *)0x0) &&
                     (iVar41 = piStack_124[1], piStack_124[1] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
                    iVar41 = piVar22[2];
                    if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  uVar17 = auStack_130._4_4_;
                  if (((int *)auStack_130._4_4_ != (int *)0x0) &&
                     (iVar41 = *(int *)(auStack_130._4_4_ + 4),
                     *(int *)(auStack_130._4_4_ + 4) = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))
                              (auStack_130._4_4_);
                    iVar41 = *(int *)(uVar17 + 8);
                    if ((iVar41 == 0) || (*(int *)(uVar17 + 8) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
                    }
                  }
                  piVar22 = piStack_134;
                  if ((piStack_134 != (int *)0x0) &&
                     (iVar41 = piStack_134[1], piStack_134[1] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
                    iVar41 = piVar22[2];
                    if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  uVar47 = (uint)(char)*pbVar44;
                  uVar36 = *puVar40;
                  if (-1 < (int)uVar47) {
                    uVar36 = uVar47;
                  }
                  uVar43 = puVar18[8] + (int)pdVar19;
                  if (uVar36 < uVar43) goto code_r0x80c68181;
                  pdVar35 = (double *)(uVar36 - uVar43);
                  if ((double *)0x7fffffee < pdVar35) goto code_r0x80c6817c;
                  pauVar20 = *(undefined1 (**) [16])*pauVar10;
                  if (pdVar35 < (double *)0xb) {
                    uStack_88 = (byte *)CONCAT13((char)pdVar35,(undefined3)uStack_88);
                    pauVar9 = (undefined1 (*) [16])&pauStack_90;
                  }
                  else {
                    pauVar9 = (undefined1 (*) [16])
                              export::_Znwm(((uint)pdVar35 & 0x7ffffff0) + 0x10);
                    uStack_88 = _type_ram_80000008.type_0.param_types +
                                ((uint)pdVar35 & 0x7ffffff0) + 1;
                    pauStack_90 = pauVar9;
                    pdStack_8c = pdVar35;
                  }
                  if (pdVar35 != (double *)0x0) {
                    if (-1 < (int)uVar47) {
                      pauVar20 = pauVar10;
                    }
                    memory_copy(0,0,pdVar35,(int)pauVar20 + uVar43,pauVar9);
                  }
                  *(undefined1 *)((int)pauVar9 + (int)pdVar35) = 0;
                  pdVar21 = (double *)(int)uStack_88._3_1_;
                  pdVar35 = pdStack_8c;
                  if (-1 < (int)pdVar21) {
                    pdVar35 = pdVar21;
                  }
                  if (pdVar35 != (double *)0x0) {
                    pauStack_150 = (undefined1 (*) [16])0x130738;
                    if (-1 < (int)pdVar21) {
                      uStack_238 = uStack_88;
                      pauStack_240 = pauStack_90;
                      pdStack_23c = pdStack_8c;
                    }
                    else {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&pauStack_240,pauStack_90,pdStack_8c);
                    }
                    uStack_140 = 0;
                    pbStack_13c = (byte *)0x0;
                    uStack_148 = 3;
                    piStack_134 = (int *)export::_Znwm(0x18);
                    *piStack_134 = 0x174328;
                    piStack_134[1] = 0;
                    piStack_134[2] = 0;
                    _auStack_130 = ZEXT816(0);
                    *(ulonglong *)(piStack_134 + 3) = CONCAT44(pdStack_23c,pauStack_240);
                    piStack_134[5] = (int)uStack_238;
                    piStack_138 = piStack_134 + 3;
                    uStack_120 = 0x137288;
                    if ((int)pbStack_1c < 0) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&pauStack_240,pauStack_24,pdStack_20);
                    }
                    else {
                      uStack_238 = pbStack_1c;
                      pauStack_240 = pauStack_24;
                      pdStack_23c = pdStack_20;
                    }
                    uStack_110 = 0;
                    uStack_118 = 3;
                    puVar8 = (undefined4 *)export::_Znwm(0x18);
                    *puVar8 = 0x174328;
                    *(undefined8 *)(puVar8 + 1) = 0;
                    _auStack_100 = ZEXT816(0);
                    puVar8[5] = uStack_238;
                    *(ulonglong *)(puVar8 + 3) = CONCAT44(pdStack_23c,pauStack_240);
                    uStack_17c = 2;
                    uStack_108 = CONCAT44(puVar8,puVar8 + 3);
                    ppauStack_180 = &pauStack_150;
                    uStack_2c0 = CONCAT44(2,ppauStack_180);
                    unnamed_function_5756(auStack_178,&uStack_2c0);
                    uStack_2c8 = uStack_158;
                    auStack_2d8 = auStack_168;
                    auStack_2e8 = auStack_178;
                    unnamed_function_7013(&pppppppuStack_50,auStack_2e8);
                    piVar22 = piStack_f4;
                    if ((piStack_f4 != (int *)0x0) &&
                       (iVar41 = piStack_f4[1], piStack_f4[1] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
                      iVar41 = piVar22[2];
                      if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    uVar17 = auStack_100._4_4_;
                    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
                       (iVar41 = *(int *)(auStack_100._4_4_ + 4),
                       *(int *)(auStack_100._4_4_ + 4) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))
                                (auStack_100._4_4_);
                      iVar41 = *(int *)(uVar17 + 8);
                      if ((iVar41 == 0) || (*(int *)(uVar17 + 8) = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
                      }
                    }
                    piVar22 = uStack_108._4_4_;
                    if ((uStack_108._4_4_ != (int *)0x0) &&
                       (iVar41 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar41 + -1, iVar41 == 0
                       )) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))
                                (uStack_108._4_4_);
                      iVar41 = piVar22[2];
                      if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    piVar22 = piStack_124;
                    if ((piStack_124 != (int *)0x0) &&
                       (iVar41 = piStack_124[1], piStack_124[1] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
                      iVar41 = piVar22[2];
                      if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    uVar17 = auStack_130._4_4_;
                    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
                       (iVar41 = *(int *)(auStack_130._4_4_ + 4),
                       *(int *)(auStack_130._4_4_ + 4) = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))
                                (auStack_130._4_4_);
                      iVar41 = *(int *)(uVar17 + 8);
                      if ((iVar41 == 0) || (*(int *)(uVar17 + 8) = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
                      }
                    }
                    piVar22 = piStack_134;
                    if ((piStack_134 != (int *)0x0) &&
                       (iVar41 = piStack_134[1], piStack_134[1] = iVar41 + -1, iVar41 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
                      iVar41 = piVar22[2];
                      if ((iVar41 == 0) || (piVar22[2] = iVar41 + -1, iVar41 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                  }
                  if ((int)pdVar21 < 0) {
                    unnamed_function_14769(pauStack_90);
                  }
                  bVar4 = true;
                }
                iVar41 = *(int *)(*pauVar10 + 4);
                if (-1 < (char)(*pauVar10)[0xb]) {
                  iVar41 = (int)(char)(*pauVar10)[0xb];
                }
                uVar16 = iVar41 + uVar16;
                pauVar10 = pauVar10 + 1;
                iVar32 = iVar32 + -0x10;
              } while (iVar32 != 0);
            }
            iVar41 = (int)(char)param1[2][0xf];
            iVar32 = *(int *)(param1[2] + 8);
            if (-1 < iVar41) {
              iVar32 = iVar41;
            }
            pdVar35 = (double *)(iVar32 + 2);
            if ((double *)0x7fffffee < pdVar35) {
code_r0x80c6817c:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            puVar33 = *(undefined1 **)(param1[2] + 4);
            if (pdVar35 < (double *)0xb) {
              bStack_145 = (byte)pdVar35;
              pauVar10 = (undefined1 (*) [16])&pauStack_150;
            }
            else {
              pauVar10 = (undefined1 (*) [16])export::_Znwm(((uint)pdVar35 & 0x7ffffff0) + 0x10);
              iVar42 = ((uint)pdVar35 & 0x7ffffff0) + 0x80000010;
              uStack_148 = (undefined1)iVar42;
              uStack_147 = (undefined2)((uint)iVar42 >> 8);
              bStack_145 = (byte)((uint)iVar42 >> 0x18);
              pauStack_150 = pauVar10;
              pdStack_14c = pdVar35;
            }
            if (iVar32 != 0) {
              if (-1 < iVar41) {
                puVar33 = param1[2] + 4;
              }
              memory_copy(0,0,iVar32,puVar33,pauVar10);
            }
            *(undefined1 *)((int)(*pauVar10 + iVar32) + 2) = 0;
            *(undefined2 *)(*pauVar10 + iVar32) = 0x6c2e;
            export::_ZNSt3__29to_stringEm((undefined1 (*) [16])&pauStack_240,param2);
            pdVar35 = pdStack_23c;
            pauVar10 = pauStack_240;
            if (-1 < uStack_238._3_1_) {
              pdVar35 = (double *)(int)uStack_238._3_1_;
              pauVar10 = (undefined1 (*) [16])&pauStack_240;
            }
            iVar32 = (CONCAT13(bStack_145,CONCAT21(uStack_147,uStack_148)) & 0x7fffffff) - 1;
            pdVar46 = (double *)(int)(char)bStack_145;
            pdVar21 = pdStack_14c;
            if (-1 < (int)pdVar46) {
              iVar32 = 10;
              pdVar21 = pdVar46;
            }
            if ((double *)(iVar32 - (int)pdVar21) < pdVar35) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pauStack_150,iVar32,((int)pdVar21 + (int)pdVar35) - iVar32,pdVar21,pdVar21
                         ,0,pdVar35,pauVar10);
            }
            else if (pdVar35 != (double *)0x0) {
              pauVar20 = pauStack_150;
              if (-1 < (int)pdVar46) {
                pauVar20 = (undefined1 (*) [16])&pauStack_150;
              }
              if (pdVar35 != (double *)0x0) {
                memory_copy(0,0,pdVar35,pauVar10,(int)pdVar21 + (int)pauVar20);
              }
              pdVar21 = (double *)((int)pdVar21 + (int)pdVar35);
              pdVar35 = pdVar21;
              if (-1 < (char)bStack_145) {
                bStack_145 = (byte)pdVar21 & 0x7f;
                pdVar35 = pdStack_14c;
              }
              pdStack_14c = pdVar35;
              *(undefined1 *)((int)pdVar21 + (int)pauVar20) = 0;
            }
            uStack_88 = (byte *)CONCAT13(bStack_145,CONCAT21(uStack_147,uStack_148));
            pauStack_90 = pauStack_150;
            pdStack_8c = pdStack_14c;
            pauStack_150 = (undefined1 (*) [16])0x0;
            pdStack_14c = (double *)0x0;
            uStack_148 = 0;
            uStack_147 = 0;
            bStack_145 = '\0';
            if (((int)uStack_238 < 0) &&
               (unnamed_function_14769(pauStack_240), (char)bStack_145 < '\0')) {
              unnamed_function_14769(pauStack_150);
            }
            uVar17 = *(undefined4 *)param1[2];
            uStack_148 = SUB41(pppppppuStack_50,0);
            uStack_147 = (undefined2)((uint)pppppppuStack_50 >> 8);
            bStack_145 = (byte)((uint)pppppppuStack_50 >> 0x18);
            uStack_144 = uStack_4c;
            uStack_140 = uStack_48;
            pbStack_13c = pbStack_44;
            pauStack_150 = (undefined1 (*) [16])0x134d1c;
            piStack_138 = piStack_40;
            piStack_134 = piStack_3c;
            if (piStack_3c != (int *)0x0) {
              piStack_3c[1] = piStack_3c[1] + 1;
            }
            if (auStack_34._0_4_ != 0) {
              *(int *)(auStack_34._0_4_ + 4) = *(int *)(auStack_34._0_4_ + 4) + 1;
            }
            _auStack_130 = _auStack_38;
            if (auStack_34._8_4_ != 0) {
              *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
            }
            uStack_1f4 = 1;
            ppauStack_1f8 = &pauStack_150;
            uStack_350 = CONCAT44(1,ppauStack_1f8);
            unnamed_function_5756(&pauStack_240,&uStack_350);
            unnamed_function_12909(uVar17,&pauStack_90,&pauStack_240);
            piVar22 = uStack_220._4_4_;
            if ((uStack_220._4_4_ != (int *)0x0) &&
               (iVar32 = uStack_220._4_4_[1], uStack_220._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_220._4_4_ + 8) * 4))(uStack_220._4_4_);
              iVar32 = piVar22[2];
              if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            piVar22 = piStack_224;
            if ((piStack_224 != (int *)0x0) &&
               (iVar32 = piStack_224[1], piStack_224[1] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
              iVar32 = piVar22[2];
              if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            pbVar44 = pbStack_22c;
            if ((pbStack_22c != (byte *)0x0) &&
               (iVar32 = *(int *)(pbStack_22c + 4), *(int *)(pbStack_22c + 4) = iVar32 + -1,
               iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_22c + 8) * 4))(pbStack_22c);
              iVar32 = *(int *)(pbVar44 + 8);
              if ((iVar32 == 0) || (*(int *)(pbVar44 + 8) = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)pbVar44 + 0x10) * 4))(pbVar44);
              }
            }
            piVar22 = piStack_124;
            if ((piStack_124 != (int *)0x0) &&
               (iVar32 = piStack_124[1], piStack_124[1] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
              iVar32 = piVar22[2];
              if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            uVar17 = auStack_130._4_4_;
            if (((int *)auStack_130._4_4_ != (int *)0x0) &&
               (iVar32 = *(int *)(auStack_130._4_4_ + 4),
               *(int *)(auStack_130._4_4_ + 4) = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))
                        (auStack_130._4_4_);
              iVar32 = *(int *)(uVar17 + 8);
              if ((iVar32 == 0) || (*(int *)(uVar17 + 8) = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
              }
            }
            piVar22 = piStack_134;
            if ((piStack_134 != (int *)0x0) &&
               (iVar32 = piStack_134[1], piStack_134[1] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
              iVar32 = piVar22[2];
              if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            iVar32 = unnamed_function_12907(*(undefined4 *)param1[2],&pauStack_90);
            if (iVar32 != 0) {
              uVar17 = *(undefined4 *)param1[0xc];
              piVar22 = *(int **)(param1[0xc] + 4);
              if (piVar22 != (int *)0x0) {
                piVar22[2] = piVar22[2] + 1;
              }
              if (bVar4) {
                uVar36 = (uint)*(char *)((int)puVar18 + 0xf);
                uVar16 = puVar18[2];
                if (-1 < (int)uVar36) {
                  uVar16 = uVar36;
                }
                uVar47 = puVar18[7];
                if (uVar16 < uVar47) {
code_r0x80c68181:
                  unnamed_function_655();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar43 = uVar16 - uVar47;
                if ((uint)puVar18[8] <= uVar16 - uVar47) {
                  uVar43 = puVar18[8];
                }
                if (0x7fffffee < uVar43) goto code_r0x80c6817c;
                puVar8 = (undefined4 *)puVar18[1];
                if (uVar43 < 0xb) {
                  uStack_200 = (byte *)CONCAT13((char)uVar43,(undefined3)uStack_200);
                  puVar11 = &uStack_208;
                }
                else {
                  puVar11 = (undefined8 *)export::_Znwm((uVar43 & 0x7ffffff0) + 0x10);
                  uStack_200 = _type_ram_80000008.type_0.param_types + (uVar43 & 0x7ffffff0) + 1;
                  uStack_208 = CONCAT44(uVar43,puVar11);
                }
                if (uVar43 != 0) {
                  if (-1 < (int)uVar36) {
                    puVar8 = puVar18 + 1;
                  }
                  memory_copy(0,0,uVar43,(int)puVar8 + uVar47,puVar11);
                }
                *(undefined1 *)((int)puVar11 + uVar43) = 0;
              }
              else {
                uStack_200 = (byte *)0x0;
                uStack_208 = 0;
              }
              if (*(int *)(iVar32 + 0x438) != 0) {
                piVar23 = *(int **)(iVar32 + 0x434);
                piVar24 = piVar23 + *(int *)(iVar32 + 0x438);
                piVar25 = (int *)puVar18[9];
                do {
                  iVar32 = *piVar23;
                  uVar36 = (uint)*(char *)(iVar32 + 0xf);
                  uVar16 = *(uint *)(iVar32 + 8);
                  if (-1 < (int)uVar36) {
                    uVar16 = uVar36;
                  }
                  if (uVar16 != 0) {
                    pcVar26 = *(char **)(iVar32 + 4);
                    if (-1 < (int)uVar36) {
                      pcVar26 = (char *)(iVar32 + 4);
                    }
                    piVar27 = (int *)(pcVar26 + uVar16);
                    uVar36 = 0;
                    piVar5 = piVar27;
                    do {
                      piVar5 = (int *)((int)piVar5 + -1);
                      if (*(char *)piVar5 == '#') {
                        if ((uVar16 != uVar36) && (3 < (int)uVar16)) {
                          param1_00 = pcVar26;
                          uVar47 = uVar16;
                          goto code_r0x80c67b57;
                        }
                        break;
                      }
                      uVar36 = uVar36 + 1;
                    } while (uVar36 != uVar16);
                  }
code_r0x80c6816c:
                  piVar23 = piVar23 + 1;
                } while (piVar23 != piVar24);
              }
              if ((int)uStack_200 < 0) {
                unnamed_function_14769((uint)uStack_208);
              }
              if ((piVar22 != (int *)0x0) &&
                 ((iVar32 = piVar22[2], iVar32 == 0 || (piVar22[2] = iVar32 + -1, iVar32 == 0)))) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            if ((int)uStack_88 < 0) {
              unnamed_function_14769(pauStack_90);
            }
            uVar17 = auStack_34._8_4_;
            if (((int *)auStack_34._8_4_ != (int *)0x0) &&
               (iVar32 = *(int *)(auStack_34._8_4_ + 4),
               *(int *)(auStack_34._8_4_ + 4) = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))
                        (auStack_34._8_4_);
              iVar32 = *(int *)(uVar17 + 8);
              if ((iVar32 == 0) || (*(int *)(uVar17 + 8) = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
              }
            }
            uVar17 = auStack_34._0_4_;
            if (((int *)auStack_34._0_4_ != (int *)0x0) &&
               (iVar32 = *(int *)(auStack_34._0_4_ + 4),
               *(int *)(auStack_34._0_4_ + 4) = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))
                        (auStack_34._0_4_);
              iVar32 = *(int *)(uVar17 + 8);
              if ((iVar32 == 0) || (*(int *)(uVar17 + 8) = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
              }
            }
            piVar22 = piStack_3c;
            if ((piStack_3c != (int *)0x0) &&
               (iVar32 = piStack_3c[1], piStack_3c[1] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
              iVar32 = piVar22[2];
              if ((iVar32 == 0) || (piVar22[2] = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            if ((int)pbStack_1c < 0) {
              unnamed_function_14769(pauStack_24);
            }
            pauVar10 = pauStack_18;
            if (pauStack_18 != (undefined1 (*) [16])0x0) {
              if (pdStack_14 != (double *)0x0) {
                iVar32 = (int)pdStack_14 << 4;
                do {
                  if ((char)pauVar10[-1][iVar32 + 0xb] < '\0') {
                    unnamed_function_14769(*(undefined4 *)(pauVar10[-1] + iVar32));
                  }
                  iVar32 = iVar32 + -0x10;
                } while (iVar32 != 0);
              }
              pdStack_14 = (double *)((int)pauVar10 - (int)pauStack_18 >> 4);
              unnamed_function_14769(pauStack_18);
            }
            iVar32 = (int)uStack_c;
            if ((int)uStack_c != 0) {
              uStack_c = uStack_c & 0xffffffff;
              unnamed_function_14769(iVar32);
            }
          }
        }
      }
      dStack_248 = *(double *)(*(int *)(param1[6] + 0xc) + iVar13) + dStack_248;
      param2 = param2 + 1;
    } while (param2 < *(uint *)param1[7]);
  }
  *(undefined4 *)(param1[9] + 4) = 0;
  unnamed_function_11491(param1,*(double *)(param1[4] + 8));
  return;
code_r0x80c67b57:
  piVar12 = (int *)unnamed_function_14742(param1_00,0x2e,uVar47 - 3);
  if (piVar12 == (int *)0x0) goto code_r0x80c6816c;
  if (*piVar12 == 0x6e75722e) {
    if ((piVar12 != piVar27) && ((int)piVar12 - (int)pcVar26 != -1)) {
      if (uVar16 < (uVar36 ^ 0xffffffff) + uVar16) goto code_r0x80c68181;
      uVar47 = uVar36 + 1;
      uVar16 = 2;
      if (uVar47 < 2) {
        uVar16 = uVar47;
      }
      iVar32 = unnamed_function_14743(piVar5,0x13ad0b,uVar16);
      if ((uVar36 == 1) && (iVar32 == 0)) {
        if (piVar22 != (int *)0x0) {
          piVar22[2] = piVar22[2] + 1;
        }
        if ((int)uStack_200 < 0) {
          pauStack_240 = param1;
          pdStack_23c = (double *)uVar17;
          uStack_238 = (byte *)piVar22;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_234,(uint)uStack_208,uStack_208._4_4_);
          pdStack_14c = pdStack_23c;
        }
        else {
          pbStack_22c = uStack_200;
          pdStack_14c = (double *)uVar17;
          pauStack_240 = param1;
          uStack_238 = (byte *)piVar22;
          uStack_234 = (uint)uStack_208;
          uStack_230 = uStack_208._4_4_;
        }
        piVar5 = (int *)uStack_238;
        pdStack_23c = (double *)0x0;
        uStack_238 = (byte *)0x0;
        iVar32 = *piVar23;
        uStack_148 = SUB41(piVar5,0);
        uStack_147 = (undefined2)((uint)piVar5 >> 8);
        bStack_145 = (byte)((uint)piVar5 >> 0x18);
        piStack_228 = piVar25;
        pauStack_150 = pauStack_240;
        if ((int)pbStack_22c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_144,uStack_234,uStack_230);
          piVar5 = (int *)CONCAT13(bStack_145,CONCAT21(uStack_147,uStack_148));
        }
        else {
          pbStack_13c = pbStack_22c;
          uStack_144 = uStack_234;
          uStack_140 = uStack_230;
        }
        pdVar35 = pdStack_14c;
        pauVar10 = pauStack_150;
        piVar27 = piStack_228;
        piStack_138 = piStack_228;
        puVar18 = (undefined4 *)export::_Znwm(0x1c);
        puVar18[2] = piVar5;
        puVar18[1] = pdVar35;
        *puVar18 = pauVar10;
        pdStack_14c = (double *)0x0;
        uStack_148 = 0;
        uStack_147 = 0;
        bStack_145 = '\0';
        if ((int)pbStack_13c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar18 + 3,uStack_144,uStack_140);
          piVar27 = piStack_138;
        }
        else {
          puVar18[5] = pbStack_13c;
          *(ulonglong *)(puVar18 + 3) = CONCAT44(uStack_140,uStack_144);
        }
        puVar18[6] = piVar27;
        *(undefined4 *)(iVar32 + 0x318) = 0x2f64;
        uVar28 = *(undefined4 *)(iVar32 + 0x310);
        *(undefined4 **)(iVar32 + 0x310) = puVar18;
        iVar41 = *(int *)(iVar32 + 0x31c);
        *(undefined4 *)(iVar32 + 0x31c) = 0x1cf040;
        uVar16 = *(uint *)(iVar41 + 4);
        if (uVar16 != 0) {
          (**(code **)((ulonglong)uVar16 * 4))(uVar28);
        }
        if ((int)pbStack_13c < 0) {
          unnamed_function_14769(uStack_144);
        }
        piVar5 = (int *)CONCAT13(bStack_145,CONCAT21(uStack_147,uStack_148));
        if ((piVar5 != (int *)0x0) &&
           ((iVar32 = piVar5[2], iVar32 == 0 || (piVar5[2] = iVar32 + -1, iVar32 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
        if ((int)pbStack_22c < 0) {
          unnamed_function_14769(uStack_234);
        }
        if ((uStack_238 != (byte *)0x0) &&
           ((iVar32 = *(int *)(uStack_238 + 8), iVar32 == 0 ||
            (*(int *)(uStack_238 + 8) = iVar32 + -1, iVar32 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uStack_238 + 0x10) * 4))(uStack_238);
        }
      }
      else {
        iVar32 = unnamed_function_14730((int)piVar27 - uVar36);
        if ((-1 < iVar32) && (iVar32 < uStack_c._4_4_)) {
          if (0x7fffffee < uVar47) goto code_r0x80c6817c;
          pauVar10 = (undefined1 (*) [16])((int)uStack_c + iVar32 * 0x14);
          piVar27 = *(int **)pauVar10[1];
          auVar31 = *pauVar10;
          if (uVar47 < 0xb) {
            uStack_20c = CONCAT13((char)uVar47,(undefined3)uStack_20c);
            pppppppuVar6 = &pppppppuStack_214;
          }
          else {
            pppppppuVar6 = (undefined4 *******)export::_Znwm((uVar47 & 0x7ffffff0) + 0x10);
            uStack_20c = (uVar47 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_214 = pppppppuVar6;
            uStack_210 = uVar47;
          }
          if (uVar47 != 0) {
            memory_copy(0,0,uVar47,piVar5,pppppppuVar6);
          }
          *(undefined1 *)((int)pppppppuVar6 + uVar36 + 1) = 0;
          iVar32 = uStack_20c;
          if (piVar22 != (int *)0x0) {
            piVar22[2] = piVar22[2] + 1;
          }
          uStack_234 = auVar31._0_4_;
          uStack_230 = auVar31._4_4_;
          pbStack_22c = auVar31._8_4_;
          piStack_228 = auVar31._12_4_;
          piStack_224 = piVar27;
          if (uStack_20c < 0) {
            pauStack_240 = param1;
            pdStack_23c = (double *)uVar17;
            uStack_238 = (byte *)piVar22;
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_220,pppppppuStack_214,uStack_210);
            pdStack_14c = pdStack_23c;
          }
          else {
            iStack_218 = uStack_20c;
            uStack_220 = CONCAT44(uStack_210,pppppppuStack_214);
            pdStack_14c = (double *)uVar17;
            pauStack_240 = param1;
            uStack_238 = (byte *)piVar22;
          }
          piVar5 = (int *)uStack_238;
          iVar41 = *piVar23;
          uStack_144 = uStack_234;
          uStack_140 = uStack_230;
          pbStack_13c = pbStack_22c;
          piStack_138 = piStack_228;
          piStack_134 = piStack_224;
          pdStack_23c = (double *)0x0;
          uStack_238 = (byte *)0x0;
          uStack_148 = SUB41(piVar5,0);
          uStack_147 = (undefined2)((uint)piVar5 >> 8);
          bStack_145 = (byte)((uint)piVar5 >> 0x18);
          pauStack_150 = pauStack_240;
          if (iStack_218 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (auStack_130,(undefined4)uStack_220,uStack_220._4_4_);
            piVar5 = (int *)CONCAT13(bStack_145,CONCAT21(uStack_147,uStack_148));
          }
          else {
            uStack_128 = iStack_218;
            auStack_130 = (undefined1  [8])uStack_220;
          }
          pdVar35 = pdStack_14c;
          pauVar10 = pauStack_150;
          puVar18 = (undefined4 *)export::_Znwm(0x2c);
          puVar18[2] = piVar5;
          puVar18[1] = pdVar35;
          *puVar18 = pauVar10;
          auVar2._4_4_ = uStack_140;
          auVar2._0_4_ = uStack_144;
          auVar2._8_4_ = pbStack_13c;
          auVar2._12_4_ = piStack_138;
          *(undefined1 (*) [16])(puVar18 + 3) = auVar2;
          puVar18[7] = piStack_134;
          pdStack_14c = (double *)0x0;
          uStack_148 = 0;
          uStack_147 = 0;
          bStack_145 = '\0';
          if (uStack_128._3_1_ < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar18 + 8,auStack_130._0_4_,auStack_130._4_4_);
          }
          else {
            puVar18[10] = uStack_128;
            *(undefined1 (*) [8])(puVar18 + 8) = auStack_130;
          }
          *(undefined4 *)(iVar41 + 0x318) = 0x2f65;
          uVar28 = *(undefined4 *)(iVar41 + 0x310);
          *(undefined4 **)(iVar41 + 0x310) = puVar18;
          iVar42 = *(int *)(iVar41 + 0x31c);
          *(undefined4 *)(iVar41 + 0x31c) = 0x1cf060;
          uVar16 = *(uint *)(iVar42 + 4);
          if (uVar16 != 0) {
            (**(code **)((ulonglong)uVar16 * 4))(uVar28);
          }
          if (uStack_128._3_1_ < '\0') {
            unnamed_function_14769(auStack_130._0_4_);
          }
          piVar5 = (int *)CONCAT13(bStack_145,CONCAT21(uStack_147,uStack_148));
          if ((piVar5 != (int *)0x0) &&
             ((iVar41 = piVar5[2], iVar41 == 0 || (piVar5[2] = iVar41 + -1, iVar41 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
          if (iStack_218 < 0) {
            unnamed_function_14769((undefined4)uStack_220);
          }
          if ((uStack_238 != (byte *)0x0) &&
             ((iVar41 = *(int *)(uStack_238 + 8), iVar41 == 0 ||
              (*(int *)(uStack_238 + 8) = iVar41 + -1, iVar41 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uStack_238 + 0x10) * 4))(uStack_238);
          }
          if (iVar32 < 0) {
            unnamed_function_14769(pppppppuStack_214);
          }
        }
      }
    }
    goto code_r0x80c6816c;
  }
  param1_00 = (char *)((int)piVar12 + 1);
  uVar47 = (int)piVar27 - (int)param1_00;
  if ((int)uVar47 < 4) goto code_r0x80c6816c;
  goto code_r0x80c67b57;
}



/* F11555   WASM index 11555  Address 0x80c683e7 */

void unnamed_function_11555(int param1)

{
  bool bVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint param2;
  double dVar6;
  int iVar7;
  undefined4 ****param8;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  param2 = 0;
  if (*(char *)(param1 + 0x30) == '\x01') {
    dVar6 = dRam001f46d8;
    if ((*(byte *)(param1 + 0x58) & 1) == 0) {
      dVar6 = 0.0;
    }
  }
  else {
    dVar6 = 0.0;
  }
  if (*(int *)(param1 + 100) != 0) {
    dVar6 = *(double *)(param1 + 0x38) - dVar6;
    if (dVar6 <= 0.0) {
      dVar6 = 0.0;
    }
    do {
      iVar7 = (int)*(char *)(param1 + 0x2f);
      uVar4 = iVar7 + 2;
      if (0x7fffffee < uVar4) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar5 = *(undefined4 *)(param1 + 0x20);
      if (uVar4 < 0xb) {
        uStack_18 = CONCAT13((char)uVar4,(undefined3)uStack_18);
        puVar3 = &uStack_20;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_18 = (uVar4 & 0x7ffffff0) + 0x80000010;
        uStack_20 = CONCAT44(uVar4,puVar3);
      }
      if (iVar7 != 0) {
        memory_copy(0,0,iVar7,param1 + 0x24,puVar3);
      }
      *(undefined1 *)((undefined2 *)((int)puVar3 + iVar7) + 1) = 0;
      *(undefined2 *)((int)puVar3 + iVar7) = 0x6c2e;
      export::_ZNSt3__29to_stringEm(&pppuStack_2c,param2);
      param8 = (undefined4 ****)pppuStack_2c;
      if (-1 < cStack_21) {
        param8 = &pppuStack_2c;
      }
      uVar4 = uStack_28;
      if (-1 < cStack_21) {
        uVar4 = CONCAT22(cStack_21 >> 7,(short)cStack_21);
      }
      iVar7 = (uStack_18 & 0x7fffffff) - 1;
      uVar8 = (undefined1)iVar7;
      uVar9 = (undefined1)((uint)iVar7 >> 8);
      uVar10 = (undefined2)((uint)iVar7 >> 0x10);
      bVar1 = -1 < uStack_18._3_1_;
      if (bVar1) {
        uVar8 = 10;
        uVar9 = 0;
        uVar10 = 0;
      }
      iVar7 = uStack_20._4_4_;
      if (bVar1) {
        iVar7 = (int)uStack_18._3_1_;
      }
      if ((uint)(CONCAT22(uVar10,CONCAT11(uVar9,uVar8)) - iVar7) < uVar4) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,CONCAT22(uVar10,CONCAT11(uVar9,uVar8)),
                   (uVar4 + iVar7) - CONCAT22(uVar10,CONCAT11(uVar9,uVar8)),iVar7,iVar7,0,uVar4,
                   param8);
      }
      else if (uVar4 != 0) {
        puVar3 = (undefined8 *)uStack_20;
        if (bVar1) {
          puVar3 = &uStack_20;
        }
        if (uVar4 != 0) {
          memory_copy(0,0,uVar4,param8,iVar7 + (int)puVar3);
        }
        iVar7 = uVar4 + iVar7;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar7,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar7,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar7 + (int)puVar3) = 0;
      }
      uStack_8 = uStack_18;
      uStack_10 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      _auStack_70 = ZEXT216(0);
      uStack_78 = 0;
      uStack_5c = 1;
      uStack_88 = 2;
      auStack_90[0] = 0x130162;
      puStack_60 = auStack_90;
      uStack_98 = CONCAT44(1,puStack_60);
      dStack_80 = dVar6;
      unnamed_function_5756(auStack_58,&uStack_98);
      unnamed_function_12909(uVar5,&uStack_10,auStack_58);
      piVar2 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
      piVar2 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar5 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar7 = *(int *)(uVar5 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar2 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (cStack_21 < '\0') {
        unnamed_function_14769(pppuStack_2c);
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      param2 = param2 + 1;
    } while (param2 < *(uint *)(param1 + 100));
  }
  unnamed_function_11552(param1,0);
  return;
}



/* F11556   WASM index 11556  Address 0x80c68902 */

/* WARNING: Removing unreachable block (ram,0x80c68b8a) */
/* WARNING: Removing unreachable block (ram,0x80c68b93) */
/* WARNING: Removing unreachable block (ram,0x80c68b9f) */
/* WARNING: Removing unreachable block (ram,0x80c68b91) */
/* WARNING: Removing unreachable block (ram,0x80c68ba2) */

void unnamed_function_11556(int *param1,int param2,uint *param3)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined4 *)*param1;
  iVar2 = puVar1[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    uVar11 = (uint)*(char *)((int)param3 + 0xb);
    uVar4 = param3[1];
    if (-1 < (int)uVar11) {
      uVar4 = uVar11;
    }
    if (uVar4 == 5) {
      puVar3 = (uint *)*param3;
      if (-1 < (int)uVar11) {
        puVar3 = param3;
      }
      uVar4 = *puVar3;
      bVar10 = (byte)puVar3[1] ^ 0x72;
      if (((uVar4 ^ 0x65746e65) == 0 && bVar10 == 0) ||
         (*puVar3 == 0x7661656c && (byte)puVar3[1] == 0x65)) {
        iVar2 = *(int *)(param2 + 0x430);
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0x438) != 0) {
            iVar5 = *(int *)(iVar2 + 0x438) << 2;
            piVar6 = *(int **)(iVar2 + 0x434);
            do {
              iVar2 = *piVar6;
              uVar12 = (uint)*(char *)(iVar2 + 0xf);
              uVar11 = *(uint *)(iVar2 + 8);
              if (-1 < (int)uVar12) {
                uVar11 = uVar12;
              }
              if (1 < uVar11) {
                iVar7 = *(int *)(iVar2 + 4);
                if (-1 < (int)uVar12) {
                  iVar7 = iVar2 + 4;
                }
                if (*(short *)(iVar7 + uVar11 + -2) == 0x6e23) {
                  *(bool *)(iVar2 + 0x378) = (uVar4 ^ 0x65746e65) == 0 && bVar10 == 0;
                }
              }
              piVar6 = piVar6 + 1;
              iVar5 = iVar5 + -4;
            } while (iVar5 != 0);
          }
          uRam001f2fd8 = 0;
        }
      }
      else if (*puVar3 == 0x63696c63 && (char)puVar3[1] == 'k') {
        uVar8 = *puVar1;
        uVar9 = puVar1[1];
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        if (*(char *)((int)puVar1 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,puVar1[3],puVar1[4]);
        }
        else {
          iStack_18 = puVar1[5];
          uStack_20 = *(undefined8 *)(puVar1 + 3);
        }
        iStack_4 = 0x1cf030;
        uStack_8 = 0x2f66;
        uVar13 = puVar1[6];
        uStack_14 = uVar13;
        apuStack_10[0] = (undefined4 *)export::_Znwm(0x1c);
        apuStack_10[0][2] = iVar2;
        apuStack_10[0][1] = uVar9;
        *apuStack_10[0] = uVar8;
        if (iStack_18 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (apuStack_10[0] + 3,(undefined4)uStack_20,uStack_20._4_4_);
          uVar13 = uStack_14;
        }
        else {
          apuStack_10[0][5] = iStack_18;
          *(undefined8 *)(apuStack_10[0] + 3) = uStack_20;
        }
        apuStack_10[0][6] = uVar13;
        unnamed_function_10567(apuStack_10);
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
        }
        if (iStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
      }
    }
  }
  return;
}



/* F11557   WASM index 11557  Address 0x80c68bbb */

void unnamed_function_11557(int *param1,int param2,uint *param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint param3_00;
  undefined4 *puVar13;
  int *param2_00;
  uint uVar14;
  undefined1 auStack_1c8 [376];
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  undefined8 uStack_8;
  
  puVar3 = (undefined4 *)*param1;
  iVar4 = puVar3[2];
  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != -1)) {
    uVar10 = (uint)*(char *)((int)param3 + 0xb);
    uVar6 = param3[1];
    if (-1 < (int)uVar10) {
      uVar6 = uVar10;
    }
    if (uVar6 == 5) {
      puVar5 = (uint *)*param3;
      if (-1 < (int)uVar10) {
        puVar5 = param3;
      }
      uVar6 = *puVar5 ^ 0x65746e65;
      bVar9 = (byte)puVar5[1] ^ 0x72;
      if ((uVar6 == 0 && bVar9 == 0) || (*puVar5 == 0x7661656c && (byte)puVar5[1] == 0x65)) {
        if (*(int *)(param2 + 0x430) != 0) {
          uStack_48 = 0;
          auStack_50[0] = 3;
          piVar2 = (int *)export::_Znwm(0x18);
          *piVar2 = 0x174328;
          piVar2[1] = 0;
          piVar2[2] = 0;
          iVar4 = export::_Znwm(0x20);
          piVar2[5] = -0x7fffffe0;
          iVar11 = 0x10;
          if (uVar6 == 0 && bVar9 == 0) {
            iVar11 = 0x12;
          }
          piVar2[4] = iVar11;
          piVar2[3] = iVar4;
          if (iVar11 != 0) {
            uVar12 = 0x16bd3f;
            if (uVar6 == 0 && bVar9 == 0) {
              uVar12 = 0x16bd19;
            }
            memory_copy(0,0,iVar11,uVar12,iVar4);
          }
          *(undefined1 *)(iVar4 + iVar11) = 0;
          piStack_40 = piVar2 + 3;
          _auStack_38 = ZEXT816(0);
          piStack_3c = piVar2;
          unnamed_function_11192(&puStack_28,auStack_50);
          piVar2 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar4 = piVar2[2];
            if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar12 = auStack_38._4_4_;
          if (((int *)auStack_38._4_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
            iVar4 = *(int *)(uVar12 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar12 + 8) = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
            }
          }
          piVar2 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
            iVar4 = piVar2[2];
            if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          iVar4 = *(int *)(*(int *)(param2 + 0x430) + 0x438);
          if (iVar4 != 0) {
            iVar4 = iVar4 << 2;
            piVar2 = *(int **)(*(int *)(param2 + 0x430) + 0x434);
            do {
              puVar7 = (undefined1 *)*piVar2;
              uVar10 = (uint)(char)puVar7[0xf];
              uVar6 = *(uint *)(puVar7 + 8);
              if (-1 < (int)uVar10) {
                uVar6 = uVar10;
              }
              uVar14 = (uint)*(char *)((int)puVar3 + 0x2b);
              param3_00 = puVar3[9];
              if (-1 < (int)uVar14) {
                param3_00 = uVar14;
              }
              if (param3_00 <= uVar6) {
                if (param3_00 == 0xffffffff) {
                  unnamed_function_655();
                  do {
                    halt_trap();
                  } while( true );
                }
                puVar13 = *(undefined4 **)(puVar7 + 4);
                if (-1 < (int)uVar10) {
                  puVar13 = (undefined4 *)(puVar7 + 4);
                }
                param2_00 = (int *)puVar3[8];
                if (-1 < (int)uVar14) {
                  param2_00 = puVar3 + 8;
                }
                iVar11 = unnamed_function_14743
                                   ((undefined1 *)((uVar6 - param3_00) + (int)puVar13),param2_00,
                                    param3_00);
                if (iVar11 == 0) {
                  *(undefined4 *)(puVar7 + 0x1b0) = uStack_18;
                  auVar1._4_4_ = uStack_24;
                  auVar1._0_4_ = puStack_28;
                  auVar1._8_4_ = uStack_20;
                  auVar1._12_4_ = iStack_1c;
                  *(undefined1 (*) [16])(puVar7 + 0x1a0) = auVar1;
                  if (auStack_1c8 != puVar7) {
                    unnamed_function_641
                              (puVar7 + 0x1b4,iStack_14,iStack_14 + iStack_10 * 0x18,iStack_10);
                  }
                  *(undefined8 *)(puVar7 + 0x1c0) = uStack_8;
                  iVar11 = *piVar2;
                  if (*(char *)(iVar11 + 0x4ef) < '\0') {
                    **(undefined1 **)(iVar11 + 0x4e4) = 0;
                    *(undefined4 *)(iVar11 + 0x4e8) = 0;
                  }
                  else {
                    *(undefined1 *)(iVar11 + 0x4ef) = 0;
                    *(undefined1 *)(iVar11 + 0x4e4) = 0;
                  }
                }
              }
              piVar2 = piVar2 + 1;
              iVar4 = iVar4 + -4;
            } while (iVar4 != 0);
          }
          uRam001f2fd8 = 0;
          if (iStack_14 != 0) {
            iStack_10 = 0;
            unnamed_function_14769(iStack_14);
          }
        }
      }
      else if (*puVar5 == 0x63696c63 && (char)puVar5[1] == 'k') {
        uVar12 = *puVar3;
        uVar8 = puVar3[1];
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
        iStack_1c = 0x1cf050;
        uStack_20 = 0x2f67;
        puStack_28 = (undefined4 *)export::_Znwm(0x20);
        puStack_28[2] = iVar4;
        puStack_28[1] = uVar8;
        *puStack_28 = uVar12;
        *(undefined1 (*) [16])(puStack_28 + 3) = *(undefined1 (*) [16])(puVar3 + 3);
        puStack_28[7] = puVar3[7];
        unnamed_function_10567(&puStack_28);
        if (*(uint *)(iStack_1c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
        }
      }
    }
  }
  return;
}



/* F11558   WASM index 11558  Address 0x80c68ff0 */

void unnamed_function_11558(int *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param1;
  if (((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
     (iVar2 = *piVar1, *(char *)(*(int *)(iVar2 + 0x1c) + 8) == '\0')) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 0x18) * 4))(iVar2 + 0x10,piVar1 + 3,piVar1[6]);
  }
  return;
}



/* F11559   WASM index 11559  Address 0x80c69037 */

undefined8 * unnamed_function_11559(undefined8 *param1)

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
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  return puVar1;
}



/* F11560   WASM index 11560  Address 0x80c690b4 */

void unnamed_function_11560(int *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param1;
  if (((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
     (iVar2 = *piVar1, *(char *)(*(int *)(iVar2 + 0xc) + 8) == '\0')) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(iVar2,piVar1 + 3);
  }
  return;
}



/* F11561   WASM index 11561  Address 0x80c690f3 */

undefined8 * unnamed_function_11561(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  *(undefined1 (*) [16])((int)puVar1 + 0xc) = *(undefined1 (*) [16])((int)param1 + 0xc);
  return puVar1;
}



/* F11562   WASM index 11562  Address 0x80c6913e */

undefined8 * unnamed_function_11562(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x2c);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  *(undefined1 (*) [16])((int)puVar1 + 0xc) = *(undefined1 (*) [16])((int)param1 + 0xc);
  if (-1 < *(char *)((int)param1 + 0x2b)) {
    *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
    puVar1[4] = param1[4];
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 4,*(undefined4 *)(param1 + 4),*(undefined4 *)((int)param1 + 0x24));
  return puVar1;
}



/* F11563   WASM index 11563  Address 0x80c691c5 */

void unnamed_function_11563(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x2b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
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



/* F11564   WASM index 11564  Address 0x80c69220 */

void unnamed_function_11564(int *param1)

{
  undefined4 param1_00;
  undefined1 (*pauVar1) [16];
  int *piVar2;
  int param1_01;
  int iVar3;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  if ((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) {
    param1_01 = *piVar2;
    iVar3 = *(int *)(param1_01 + 0x40);
    if (iVar3 != 0) {
      uStack_b4 = 3;
      uStack_b8 = 0x12f8c9;
      uStack_2c = 0x11;
      uStack_30 = 0x12ec44;
      uStack_d0 = 0x30012f8c9;
      param1_00 = unnamed_function_7014(piVar2 + 4,&uStack_d0);
      uStack_bc = 5;
      uStack_c0 = 0x14654e;
      uStack_d8 = 0x50014654e;
      pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_d8);
      auStack_b0 = *pauVar1;
      uStack_a0 = *(undefined4 *)pauVar1[1];
      piStack_9c = *(int **)(pauVar1[1] + 4);
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      uStack_98 = *(undefined4 *)(pauVar1[1] + 8);
      piStack_94 = *(int **)(pauVar1[1] + 0xc);
      if (piStack_94 != (int *)0x0) {
        piStack_94[1] = piStack_94[1] + 1;
      }
      uStack_90 = *(undefined4 *)pauVar1[2];
      piStack_8c = *(int **)(pauVar1[2] + 4);
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      uStack_c4 = 4;
      uStack_c8 = 0x1314fc;
      uStack_e0 = 0x4001314fc;
      pauVar1 = (undefined1 (*) [16])unnamed_function_7014(piVar2 + 4,&uStack_e0);
      auStack_88 = *pauVar1;
      uStack_78 = *(undefined4 *)pauVar1[1];
      piStack_74 = *(int **)(pauVar1[1] + 4);
      if (piStack_74 != (int *)0x0) {
        piStack_74[1] = piStack_74[1] + 1;
      }
      uStack_70 = *(undefined4 *)(pauVar1[1] + 8);
      piStack_6c = *(int **)(pauVar1[1] + 0xc);
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      uStack_68 = *(undefined4 *)pauVar1[2];
      piStack_64 = *(int **)(pauVar1[2] + 4);
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      uStack_5c = 2;
      puStack_60 = auStack_b0;
      uStack_e8 = CONCAT44(2,puStack_60);
      unnamed_function_5755(&uStack_58,&uStack_e8);
      uStack_f0 = CONCAT44(uStack_2c,uStack_30);
      uStack_118 = uStack_58;
      auStack_110 = auStack_50;
      auStack_100 = auStack_40;
      unnamed_function_5359(auStack_28,iVar3,&uStack_f0,&uStack_118);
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
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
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
      piVar2 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
    }
    *(undefined4 *)(param1_01 + 0x1c) = 0xffffffff;
    unnamed_function_11548(param1_01);
  }
  return;
}



/* F11565   WASM index 11565  Address 0x80c69787 */

/* WARNING: Removing unreachable block (ram,0x80c69aa1) */

void unnamed_function_11565(int param1,int param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 ****param8;
  ulonglong uVar3;
  int *piVar4;
  char cVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  ulonglong *puVar14;
  undefined1 (*pauVar15) [16];
  longlong lVar16;
  double dVar17;
  int iVar18;
  uint uVar19;
  uint param1_00;
  undefined1 (*pauVar20) [16];
  uint uVar21;
  undefined8 *puVar22;
  undefined1 auVar23 [16];
  uint uVar24;
  uint uVar25;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 (**ppauStack_c0) [16];
  undefined4 uStack_bc;
  ulonglong uStack_b8;
  uint uStack_b0;
  undefined1 (*pauStack_a8) [16];
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined1 (**ppauStack_80) [16];
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 ***pppuStack_64;
  uint uStack_60;
  char cStack_59;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 (*pauStack_28) [16];
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  if ((*(int *)(param1 + 0x48) == 0) ||
     (iVar11 = unnamed_function_5754(*(int *)(param1 + 0x48) + 0xb88), iVar11 == 0)) {
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    pauStack_28 = (undefined1 (*) [16])CONCAT31(pauStack_28._1_3_,4);
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar7;
    auStack_10 = (undefined1  [4])(puVar7 + 3);
  }
  else {
    iVar11 = *(int *)(param1 + 0x48);
    auVar23 = *(undefined1 (*) [16])(iVar11 + 0xb88);
    pauStack_28 = auVar23._0_4_;
    uStack_24 = auVar23._4_4_;
    uStack_20 = auVar23._8_4_;
    uStack_1c = auVar23._12_4_;
    uStack_18 = *(undefined4 *)(iVar11 + 0xb98);
    piStack_14 = *(int **)(iVar11 + 0xb9c);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar8 = *(int *)(iVar11 + 0xba4);
    _auStack_10 = *(undefined8 *)(iVar11 + 0xba0);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    auStack_c._4_4_ = *(undefined4 *)(iVar11 + 0xba8);
    auStack_c._8_4_ = *(int *)(iVar11 + 0xbac);
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
  }
  iVar18 = *(int *)(param1 + 0x20);
  iVar8 = unnamed_function_5754(param3);
  iVar11 = iVar18;
  if (iVar8 != 0) {
    iVar8 = 0;
    do {
      uVar10 = unnamed_function_7012(&pauStack_28,iVar8);
      iVar11 = unnamed_function_5754(uVar10);
      if (iVar11 != 0) {
        uStack_2c = 5;
        uStack_30 = 0x14654e;
        uStack_c8 = 0x50014654e;
        uVar10 = unnamed_function_7014(uVar10,&uStack_c8);
        iVar9 = unnamed_function_5759(uVar10,param3);
        iVar11 = iVar8;
        if (iVar9 != 0) break;
      }
      iVar8 = iVar8 + 1;
      iVar11 = iVar18;
    } while (iVar8 != 0x32);
  }
  uVar10 = unnamed_function_7012(&pauStack_28,iVar11);
  iVar11 = unnamed_function_5754(uVar10);
  if (iVar11 == 0) {
    uStack_70 = CONCAT13(6,(undefined3)uStack_70);
    uVar3 = uStack_78 >> 0x30;
    uStack_78._0_6_ = CONCAT24(uRam0013782e,uRam0013782a);
    uStack_78 = CONCAT26((short)uVar3,(undefined6)uStack_78) & 0xff00ffffffffffff;
  }
  else {
    uStack_34 = 0xd;
    uStack_38 = 0x1401f2;
    uStack_d0 = 0xd001401f2;
    pcVar12 = (char *)unnamed_function_7014(uVar10,&uStack_d0);
    if (*pcVar12 == '\x02') {
      uStack_3c = 0xd;
      uStack_40 = 0x1401f2;
      uStack_d8 = 0xd001401f2;
      uVar13 = unnamed_function_7014(uVar10,&uStack_d8);
      dVar17 = unnamed_function_5753(uVar13);
      if (dVar17 == 0.0) {
        uStack_50 = 0x50014654e;
        uStack_f0 = 0x50014654e;
        uVar10 = unnamed_function_7014(uVar10,&uStack_f0);
        unnamed_function_5761(&pauStack_a8,uVar10);
        puVar14 = (ulonglong *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&pauStack_a8,0,0x16dbea,7);
        uStack_78 = *puVar14;
        *puVar14 = 0;
        uStack_70 = (uint)puVar14[1];
        *(undefined4 *)(puVar14 + 1) = 0;
        if ((int)uStack_a0 < 0) {
          unnamed_function_14769(pauStack_a8);
        }
        goto code_r0x80c69d77;
      }
    }
    uStack_54 = 9;
    uStack_58 = 0x143a47;
    uStack_e0 = 0x900143a47;
    uVar13 = unnamed_function_7014(uVar10,&uStack_e0);
    unnamed_function_5761(&uStack_50,uVar13);
    uVar19 = (uStack_48 & 0x7fffffff) - 1;
    uVar24 = (uint)uStack_48._3_1_;
    bVar1 = -1 < (int)uVar24;
    if (bVar1) {
      uVar19 = 10;
    }
    uVar25 = uStack_50._4_4_;
    if (bVar1) {
      uVar25 = uVar24;
    }
    if (uVar19 == uVar25) {
      if (0x7fffffed < (int)uVar19) goto code_r0x80c6ae8d;
      uVar21 = uVar19 + 1;
      uVar25 = uVar21;
      if (uVar21 <= uVar19 << 1) {
        uVar25 = uVar19 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar19 < 0x3fffffe8) {
        param1_00 = (uVar25 & 0x7ffffff0) + 0x10;
      }
      iVar11 = export::_Znwm(param1_00);
      if (uVar19 != 0) {
        puVar22 = (undefined8 *)uStack_50;
        if (-1 < (int)uVar24) {
          puVar22 = &uStack_50;
        }
        memory_copy(0,0,uVar19,puVar22,iVar11);
      }
      *(undefined1 *)(iVar11 + uVar21) = 0;
      *(undefined1 *)(uVar19 + iVar11) = 0x20;
      if ((int)uVar24 < 0) {
        unnamed_function_14769((undefined8 *)uStack_50);
      }
      uStack_50 = CONCAT44(uVar21,iVar11);
      uStack_48 = param1_00 | 0x80000000;
    }
    else {
      puVar22 = (undefined8 *)uStack_50;
      if (bVar1) {
        puVar22 = &uStack_50;
      }
      *(undefined1 *)((int)puVar22 + uVar25) = 0x20;
      iVar11 = uVar25 + 1;
      if ((int)uStack_48 < 0) {
        uStack_50 = CONCAT44(iVar11,(undefined8 *)uStack_50);
      }
      else {
        uStack_48 = CONCAT13((char)iVar11,(undefined3)uStack_48) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar22) = 0;
    }
    uStack_68 = 8;
    uStack_6c = 0x143a66;
    uStack_a0 = uStack_48;
    pauStack_a8 = (undefined1 (*) [16])uStack_50;
    uStack_a4 = (uint)((ulonglong)uStack_50 >> 0x20);
    uStack_50 = 0;
    uStack_e8 = 0x800143a66;
    uStack_48 = 0;
    uVar10 = unnamed_function_7014(uVar10,&uStack_e8);
    unnamed_function_5761(&pppuStack_64,uVar10);
    param8 = (undefined4 ****)pppuStack_64;
    if (-1 < cStack_59) {
      uStack_60 = (int)cStack_59;
      param8 = &pppuStack_64;
    }
    iVar11 = (uStack_a0 & 0x7fffffff) - 1;
    iVar8 = (int)uStack_a0._3_1_;
    uVar19 = uStack_a4;
    if (-1 < iVar8) {
      iVar11 = 10;
      uVar19 = iVar8;
    }
    if (iVar11 - uVar19 < uStack_60) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pauStack_a8,iVar11,(uStack_60 + uVar19) - iVar11,uVar19,uVar19,0,uStack_60,param8)
      ;
    }
    else if (uStack_60 != 0) {
      pauVar15 = pauStack_a8;
      if (-1 < iVar8) {
        pauVar15 = (undefined1 (*) [16])&pauStack_a8;
      }
      if (uStack_60 != 0) {
        memory_copy(0,0,uStack_60,param8,(int)*pauVar15 + uVar19);
      }
      iVar11 = uStack_60 + uVar19;
      uVar19 = iVar11;
      if (-1 < (int)uStack_a0) {
        uStack_a0 = CONCAT13((char)iVar11,(undefined3)uStack_a0) & 0x7fffffff;
        uVar19 = uStack_a4;
      }
      uStack_a4 = uVar19;
      *(undefined1 *)((int)*pauVar15 + iVar11) = 0;
    }
    uStack_70 = uStack_a0;
    uStack_78 = CONCAT44(uStack_a4,pauStack_a8);
    pauStack_a8 = (undefined1 (*) [16])0x0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    if ((cStack_59 < '\0') && (unnamed_function_14769(pppuStack_64), (int)uStack_a0 < 0)) {
      unnamed_function_14769(pauStack_a8);
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
  }
code_r0x80c69d77:
  uVar10 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar11 = *(int *)(uVar10 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar10 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar11 = *(int *)(uVar10 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  cVar5 = uStack_70._3_1_;
  puVar22 = (undefined8 *)uStack_78;
  if (param2 - 3U < 2) {
    if ((int)uStack_70 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b8,(undefined8 *)uStack_78,uStack_78._4_4_);
    }
    else {
      uStack_b0 = uStack_70;
      uStack_b8 = uStack_78;
    }
    uStack_a0 = 0;
    uStack_9c = 0;
    pauStack_a8 = (undefined1 (*) [16])CONCAT31(pauStack_a8._1_3_,3);
    piStack_94 = (int *)export::_Znwm(0x18);
    *piStack_94 = 0x174328;
    piStack_94[1] = 0;
    piStack_94[2] = 0;
    piStack_94[5] = uStack_b0;
    *(ulonglong *)(piStack_94 + 3) = uStack_b8;
    uStack_7c = 1;
    _auStack_90 = ZEXT816(0);
    uStack_b8 = 0;
    uStack_b0 = 0;
    piStack_98 = piStack_94 + 3;
    ppauStack_80 = &pauStack_a8;
    uStack_100 = CONCAT44(1,ppauStack_80);
    unnamed_function_5755(&pauStack_28,&uStack_100);
    unnamed_function_11569(param1,0xd7,&pauStack_28);
    uVar10 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = *(int *)(uVar10 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar10 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = *(int *)(uVar10 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar4 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar11 = piStack_84[1], piStack_84[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar10 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_90._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = *(int *)(uVar10 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar4 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_94));
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((int)uStack_b0 < 0) {
      unnamed_function_14769((undefined4)uStack_b8);
    }
    goto code_r0x80c6ae6a;
  }
  if (param2 == 6) {
    uVar10 = 0;
    iVar11 = *(int *)(param1 + 0x40);
    if (iVar11 != 0) {
      pauStack_a8 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_a8[1][1] = 0;
      *pauStack_a8 = auRam001395da;
      pauStack_a8[1][0] = uRam001395ea;
      uStack_a4 = 0x11;
      uStack_a0 = -0x7fffffe0;
      unnamed_function_5346(&pauStack_28,iVar11,&pauStack_a8);
      iVar11 = unnamed_function_5749(&pauStack_28);
      if (iVar11 == 0) {
        dVar17 = unnamed_function_5753(&pauStack_28);
      }
      else {
        lVar16 = unnamed_function_5751(&pauStack_28);
        dVar17 = (double)lVar16;
      }
      uVar10 = unnamed_function_5280(dVar17);
      in_register_20000004 = (undefined4)((ulonglong)dVar17 >> 0x20);
      uVar13 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,auStack_c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar11 = *(int *)(uVar13 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar13 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar13 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,auStack_c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar11 = *(int *)(uVar13 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar13 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar4 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar11 = piVar4[2];
        if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((int)uStack_a0 < 0) {
        unnamed_function_14769(pauStack_a8);
      }
    }
    export::_ZNSt3__29to_stringEi(&uStack_50,uVar10);
    iVar11 = (uStack_48 & 0x7fffffff) - 1;
    iVar8 = (int)uStack_48._3_1_;
    if (-1 < iVar8) {
      iVar11 = 10;
    }
    iVar18 = uStack_50._4_4_;
    if (-1 < iVar8) {
      iVar18 = iVar8;
    }
    if (iVar11 == iVar18) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_50,iVar11,1,iVar11,iVar11,0,1,0x136f05);
    }
    else {
      puVar22 = (undefined8 *)uStack_50;
      if (-1 < iVar8) {
        puVar22 = &uStack_50;
      }
      *(undefined1 *)((int)puVar22 + iVar18) = 0x73;
      iVar18 = iVar18 + 1;
      if ((int)uStack_48 < 0) {
        uStack_50 = CONCAT44(iVar18,(undefined8 *)uStack_50);
      }
      else {
        uStack_48 = CONCAT13((char)iVar18,(undefined3)uStack_48) & 0x7fffffff;
      }
      *(undefined1 *)(iVar18 + (int)puVar22) = 0;
    }
    uVar19 = uStack_48;
    uVar6 = uStack_50;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    pauStack_a8 = (undefined1 (*) [16])CONCAT31(pauStack_a8._1_3_,3);
    piStack_94 = (int *)export::_Znwm(0x18);
    piStack_94[5] = uVar19;
    *(undefined8 *)(piStack_94 + 3) = uVar6;
    *piStack_94 = 0x174328;
    piStack_94[1] = 0;
    piStack_94[2] = 0;
    uStack_bc = 1;
    _auStack_90 = ZEXT816(0);
    piStack_98 = piStack_94 + 3;
    ppauStack_c0 = &pauStack_a8;
    uStack_f8 = CONCAT44(1,ppauStack_c0);
    unnamed_function_5755(&pauStack_28,&uStack_f8);
    unnamed_function_11569(param1,0xdb,&pauStack_28);
    uVar10 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = *(int *)(uVar10 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar10 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = *(int *)(uVar10 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar4 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar11 = piStack_84[1], piStack_84[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar10 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_90._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = *(int *)(uVar10 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar4 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_94));
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
    cVar5 = uStack_70._3_1_;
    goto code_r0x80c6ae6a;
  }
  uStack_20 = 0;
  pauStack_28 = (undefined1 (*) [16])0x0;
  uStack_24 = 0;
  if (param2 == 1) {
    iVar8 = (int)uStack_70._3_1_;
    iVar11 = uStack_78._4_4_;
    if (-1 < iVar8) {
      iVar11 = iVar8;
    }
    uVar19 = iVar11 + 0x15;
    if (0x7fffffee < uVar19) goto code_r0x80c6ae8d;
    if (uVar19 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar19,(undefined3)uStack_a0);
      pauVar15 = (undefined1 (*) [16])&pauStack_a8;
    }
    else {
      pauVar15 = (undefined1 (*) [16])export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar19 & 0x7ffffff0) + 0x80000010;
      pauStack_a8 = pauVar15;
      uStack_a4 = uVar19;
    }
    if (iVar11 != 0) {
      if (-1 < iVar8) {
        puVar22 = &uStack_78;
      }
      memory_copy(0,0,iVar11,puVar22,pauVar15);
    }
    pauVar15 = (undefined1 (*) [16])(*pauVar15 + iVar11);
    pauVar15[1][5] = 0;
    auVar2._13_3_ = uRam00169baf;
    auVar2._0_13_ = auRam00169ba2;
    *pauVar15 = auVar2;
    *(ulonglong *)(*pauVar15 + 0xd) = CONCAT53(uRam00169bb2,uRam00169baf);
    pauStack_28 = pauStack_a8;
    uStack_24 = uStack_a4;
    uStack_20 = uStack_a0;
  }
  else if (param2 == 2) {
    iVar8 = (int)uStack_70._3_1_;
    iVar11 = uStack_78._4_4_;
    if (-1 < iVar8) {
      iVar11 = iVar8;
    }
    uVar19 = iVar11 + 0x12;
    if (0x7fffffee < uVar19) goto code_r0x80c6ae8d;
    if (uVar19 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar19,(undefined3)uStack_a0);
      pauVar15 = (undefined1 (*) [16])&pauStack_a8;
    }
    else {
      pauVar15 = (undefined1 (*) [16])export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar19 & 0x7ffffff0) + 0x80000010;
      pauStack_a8 = pauVar15;
      uStack_a4 = uVar19;
    }
    *(undefined2 *)pauVar15[1] = uRam0016dca1;
    *pauVar15 = auRam0016dc91;
    uVar19 = uStack_a0;
    if (iVar11 != 0) {
      if (-1 < iVar8) {
        puVar22 = &uStack_78;
      }
      memory_copy(0,0,iVar11,puVar22,pauVar15[1] + 2);
    }
    (pauVar15[1] + 2)[iVar11] = 0;
    iVar11 = (uStack_a0 & 0x7fffffff) - 1;
    uVar25 = (uint)uStack_a0._3_1_;
    uVar24 = uStack_a4;
    if (-1 < (int)uVar25) {
      iVar11 = 10;
      uVar24 = uVar25;
    }
    if (iVar11 - uVar24 < 0x38) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pauStack_a8,iVar11,(uVar24 - iVar11) + 0x38,uVar24,uVar24,0,0x38,0x169dc7);
    }
    else {
      pauVar15 = pauStack_a8;
      if (-1 < (int)uVar25) {
        pauVar15 = (undefined1 (*) [16])&pauStack_a8;
      }
      puVar22 = (undefined8 *)(*pauVar15 + uVar24);
      *(undefined1 (*) [16])(puVar22 + 1) = auRam00169dcf;
      *(undefined1 (*) [16])(puVar22 + 3) = auRam00169ddf;
      *(undefined1 (*) [16])(puVar22 + 5) = auRam00169def;
      *puVar22 = uRam00169dc7;
      uVar25 = uVar24 + 0x38;
      if (-1 < (int)uVar19) {
        uStack_a0 = CONCAT13((char)(uVar24 + 0x38),(undefined3)uStack_a0) & 0x7fffffff;
        uVar25 = uStack_a4;
      }
      uStack_a4 = uVar25;
      pauVar15[3][uVar24 + 8] = 0;
    }
    uStack_20 = uStack_a0;
    pauStack_28 = pauStack_a8;
    uStack_24 = uStack_a4;
  }
  else if ((param2 == 3) || (param2 == 4)) {
code_r0x80c6acd0:
    iVar8 = (int)uStack_70._3_1_;
    iVar11 = uStack_78._4_4_;
    if (-1 < iVar8) {
      iVar11 = iVar8;
    }
    uVar19 = iVar11 + 0x11;
    if (0x7fffffee < uVar19) {
code_r0x80c6ae8d:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar19 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar19,(undefined3)uStack_a0);
      pauVar15 = (undefined1 (*) [16])&pauStack_a8;
    }
    else {
      pauVar15 = (undefined1 (*) [16])export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar19 & 0x7ffffff0) + 0x80000010;
      pauStack_a8 = pauVar15;
      uStack_a4 = uVar19;
    }
    pauVar15[1][0] = uRam0016dc8f;
    *pauVar15 = auRam0016dc7f;
    if (iVar11 != 0) {
      if (-1 < iVar8) {
        puVar22 = &uStack_78;
      }
      memory_copy(0,0,iVar11,puVar22,pauVar15[1] + 1);
    }
    (pauVar15[1] + 1)[iVar11] = 0;
    uVar19 = (uStack_a0 & 0x7fffffff) - 1;
    uVar25 = (uint)uStack_a0._3_1_;
    uVar24 = uStack_a4;
    if (-1 < (int)uVar25) {
      uVar19 = 10;
      uVar24 = uVar25;
    }
    if (uVar19 == uVar24) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pauStack_a8,uVar19,1,uVar19,uVar19,0,1,0x16a94b);
    }
    else {
      pauVar15 = pauStack_a8;
      if (-1 < (int)uVar25) {
        pauVar15 = (undefined1 (*) [16])&pauStack_a8;
      }
      (*pauVar15)[uVar24] = 0x2e;
      uVar24 = uVar24 + 1;
      uVar19 = uVar24;
      if (-1 < (int)uStack_a0) {
        uStack_a0 = CONCAT13((char)uVar24,(undefined3)uStack_a0) & 0x7fffffff;
        uVar19 = uStack_a4;
      }
      uStack_a4 = uVar19;
      (*pauVar15)[uVar24] = 0;
    }
    uStack_20 = uStack_a0;
    pauStack_28 = pauStack_a8;
    uStack_24 = uStack_a4;
  }
  else if (param2 == 5) {
    iVar8 = (int)uStack_70._3_1_;
    iVar11 = uStack_78._4_4_;
    if (-1 < iVar8) {
      iVar11 = iVar8;
    }
    uVar19 = iVar11 + 0x1f;
    if (0x7fffffee < uVar19) goto code_r0x80c6ae8d;
    if (uVar19 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar19,(undefined3)uStack_a0);
      pauVar15 = (undefined1 (*) [16])&pauStack_a8;
    }
    else {
      pauVar15 = (undefined1 (*) [16])export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar19 & 0x7ffffff0) + 0x80000010;
      pauStack_a8 = pauVar15;
      uStack_a4 = uVar19;
    }
    if (iVar11 != 0) {
      if (-1 < iVar8) {
        puVar22 = &uStack_78;
      }
      memory_copy(0,0,iVar11,puVar22,pauVar15);
    }
    pauVar15 = (undefined1 (*) [16])(*pauVar15 + iVar11);
    pauVar15[1][0xf] = 0;
    *pauVar15 = auRam00169e77;
    *(ulonglong *)(pauVar15[1] + 7) = CONCAT71(uRam00169e8f,uRam00169e8e);
    *(ulonglong *)pauVar15[1] = CONCAT17(uRam00169e8e,uRam00169e87);
    pauStack_28 = pauStack_a8;
    uStack_24 = uStack_a4;
    uStack_20 = uStack_a0;
  }
  else {
    if (param2 == 6) goto code_r0x80c6acd0;
    if (param2 == 7) {
      iVar8 = (int)uStack_70._3_1_;
      iVar11 = uStack_78._4_4_;
      if (-1 < iVar8) {
        iVar11 = iVar8;
      }
      uVar19 = iVar11 + 0x12;
      if (0x7fffffee < uVar19) goto code_r0x80c6ae8d;
      if (uVar19 < 0xb) {
        uStack_a0 = CONCAT13((char)uVar19,(undefined3)uStack_a0);
        pauVar15 = (undefined1 (*) [16])&pauStack_a8;
      }
      else {
        pauVar15 = (undefined1 (*) [16])export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
        uStack_a0 = (uVar19 & 0x7ffffff0) + 0x80000010;
        pauStack_a8 = pauVar15;
        uStack_a4 = uVar19;
      }
      *(undefined2 *)pauVar15[1] = uRam0016dca1;
      *pauVar15 = auRam0016dc91;
      uVar19 = uStack_a0;
      if (iVar11 != 0) {
        if (-1 < iVar8) {
          puVar22 = &uStack_78;
        }
        memory_copy(0,0,iVar11,puVar22,pauVar15[1] + 2);
      }
      (pauVar15[1] + 2)[iVar11] = 0;
      iVar11 = (uStack_a0 & 0x7fffffff) - 1;
      uVar25 = (uint)uStack_a0._3_1_;
      uVar24 = uStack_a4;
      if (-1 < (int)uVar25) {
        iVar11 = 10;
        uVar24 = uVar25;
      }
      if (iVar11 - uVar24 < 0x22) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pauStack_a8,iVar11,(uVar24 - iVar11) + 0x22,uVar24,uVar24,0,0x22,0x167425);
      }
      else {
        pauVar15 = pauStack_a8;
        if (-1 < (int)uVar25) {
          pauVar15 = (undefined1 (*) [16])&pauStack_a8;
        }
        pauVar20 = (undefined1 (*) [16])(*pauVar15 + uVar24);
        *pauVar20 = auRam00167425;
        pauVar20[1] = auRam00167435;
        *(undefined2 *)pauVar20[2] = uRam00167445;
        uVar25 = uVar24 + 0x22;
        if (-1 < (int)uVar19) {
          uStack_a0 = CONCAT13((char)(uVar24 + 0x22),(undefined3)uStack_a0) & 0x7fffffff;
          uVar25 = uStack_a4;
        }
        uStack_a4 = uVar25;
        pauVar15[2][uVar24 + 2] = 0;
      }
      uStack_20 = uStack_a0;
      pauStack_28 = pauStack_a8;
      uStack_24 = uStack_a4;
    }
    else {
      if (param2 != 8) goto code_r0x80c6acd0;
      iVar8 = (int)uStack_70._3_1_;
      iVar11 = uStack_78._4_4_;
      if (-1 < iVar8) {
        iVar11 = iVar8;
      }
      uVar19 = iVar11 + 0x26;
      if (0x7fffffee < uVar19) goto code_r0x80c6ae8d;
      if (uVar19 < 0xb) {
        uStack_a0 = CONCAT13((char)uVar19,(undefined3)uStack_a0);
        pauVar15 = (undefined1 (*) [16])&pauStack_a8;
      }
      else {
        pauVar15 = (undefined1 (*) [16])export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
        uStack_a0 = (uVar19 & 0x7ffffff0) + 0x80000010;
        pauStack_a8 = pauVar15;
        uStack_a4 = uVar19;
      }
      if (iVar11 != 0) {
        if (-1 < iVar8) {
          puVar22 = &uStack_78;
        }
        memory_copy(0,0,iVar11,puVar22,pauVar15);
      }
      pauVar15 = (undefined1 (*) [16])(*pauVar15 + iVar11);
      pauVar15[2][6] = 0;
      *pauVar15 = auRam00167471;
      *(ulonglong *)(pauVar15[1] + 0xe) = CONCAT62(uRam00167491,uRam0016748f);
      auVar23._14_2_ = uRam0016748f;
      auVar23._0_14_ = auRam00167481;
      pauVar15[1] = auVar23;
      pauStack_28 = pauStack_a8;
      uStack_24 = uStack_a4;
      uStack_20 = uStack_a0;
    }
  }
  pauStack_a8 = pauStack_28;
  uStack_a4 = uStack_24;
  uStack_a0 = uStack_20;
  unnamed_function_11566(param1,&pauStack_28);
  if ((int)uStack_20 < 0) {
    unnamed_function_14769(pauStack_28);
  }
code_r0x80c6ae6a:
  if (cVar5 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_78);
  }
  return;
}



/* F11566   WASM index 11566  Address 0x80c6ae94 */

void unnamed_function_11566(undefined4 *param1,undefined8 *param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  int iStack_f0;
  int iStack_ec;
  undefined8 *puStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [16];
  undefined1 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 uStack_98;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined1 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 **ppuStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  char cStack_d;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puStack_e8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_e8 + 0xb) = 0;
  *puStack_e8 = CONCAT17((undefined1)uRam00144e80,uRam00144e79);
  *(undefined4 *)((int)puStack_e8 + 7) = uRam00144e80;
  uStack_e4 = 0xb;
  iStack_e0 = -0x7ffffff0;
  iVar1 = unnamed_function_12529(&puStack_e8);
  if (iStack_e0 < 0) {
    unnamed_function_14769(puStack_e8);
  }
  if (iVar1 == 0) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x1c) * 4))((int *)*param1,1,param2);
  }
  else {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam00144e80,uRam00144e79);
    *(undefined4 *)((int)puStack_c + 7) = uRam00144e80;
    lStack_8 = -0x7fffffeffffffff5;
    uStack_14 = 0;
    uStack_18 = 0x68737570;
    cStack_d = '\x04';
    puStack_e8 = (undefined8 *)CONCAT31(puStack_e8._1_3_,2);
    iStack_e0 = 0;
    auStack_dc = SUB1612(ZEXT816(0),4);
    auStack_d0 = ZEXT816(0);
    uStack_c0 = 2;
    auStack_b8 = ZEXT816(0);
    auStack_a8 = ZEXT816(0);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_f8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_f0 = *(int *)(param2 + 1);
      uStack_f8 = *param2;
    }
    uStack_90 = 0;
    uStack_98 = 3;
    puStack_84 = (undefined4 *)export::_Znwm(0x18);
    *puStack_84 = 0x174328;
    *(undefined8 *)(puStack_84 + 1) = 0;
    puStack_84[5] = iStack_f0;
    *(undefined8 *)(puStack_84 + 3) = uStack_f8;
    uStack_44 = 4;
    auStack_80 = ZEXT816(0);
    uStack_60 = 0;
    uStack_68 = 0x401c000000000000;
    uStack_70 = 2;
    auStack_58 = ZEXT816(0);
    uStack_f8 = 0;
    iStack_f0 = 0;
    puStack_88 = puStack_84 + 3;
    ppuStack_48 = &puStack_e8;
    uStack_100 = CONCAT44(4,ppuStack_48);
    unnamed_function_5755(auStack_40,&uStack_100);
    unnamed_function_12531(&puStack_c,&uStack_18,auStack_40);
    if ((piStack_1c != (int *)0x0) &&
       (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar1 = piStack_1c[2];
      if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar1 = piStack_24[2];
      if ((iVar1 == 0) || (piStack_24[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar1 = piStack_2c[2];
      if ((iVar1 == 0) || (piStack_2c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    iVar1 = 0xa0;
    do {
      piVar2 = *(int **)((int)&iStack_ec + iVar1);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = *(int **)((int)&uStack_f8 + iVar1 + 4);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = *(int **)((int)&uStack_100 + iVar1 + 4);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar1 = iVar1 + -0x28;
    } while (iVar1 != 0);
    if (iStack_f0 < 0) {
      unnamed_function_14769((undefined4)uStack_f8);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(uStack_18);
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F11567   WASM index 11567  Address 0x80c6b385 */

void unnamed_function_11567(int *param1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  int *param1_00;
  undefined4 *puVar6;
  undefined8 *puVar7;
  double dVar8;
  int *piVar9;
  int iVar10;
  undefined1 (*param1_01) [16];
  undefined4 param2;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1bc [16];
  undefined4 *puStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *apiStack_174 [4];
  int iStack_164;
  undefined4 uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined8 uStack_158;
  undefined1 auStack_150 [4];
  int *piStack_14c;
  int *piStack_144;
  int *piStack_13c;
  undefined1 auStack_e8 [40];
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  char cStack_ad;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  char cStack_a1;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar9 = (int *)*param1;
  if (piVar9[2] == 0) {
    return;
  }
  if (*(int *)(piVar9[2] + 4) == -1) {
    return;
  }
  iVar10 = *piVar9;
  if (*(int *)(iVar10 + 0x40) == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_158._0_4_ = CONCAT13(5,(undefined3)uStack_158);
    uStack_15b = 0;
    uStack_160 = uRam001385be;
    uStack_15c = uRam001385c2;
    unnamed_function_5346(auStack_28,*(int *)(iVar10 + 0x40),&uStack_160);
    if (uStack_158._3_1_ < '\0') {
      unnamed_function_14769(uStack_160);
    }
  }
  param1_01 = (undefined1 (*) [16])(piVar9 + 4);
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 != 0) {
    uStack_2c = 4;
    uStack_30 = 0x140d53;
    uStack_1c8 = 0x400140d53;
    uVar4 = unnamed_function_7014(auStack_28,&uStack_1c8);
    dVar8 = unnamed_function_5753(uVar4);
    if (1.0 < dVar8) {
      uStack_94 = 3;
      uStack_98 = 0x12f8c9;
      uStack_34 = 0xf;
      uStack_38 = 0x138140;
      param2 = *(undefined4 *)(iVar10 + 0x40);
      uStack_1d0 = 0x30012f8c9;
      uVar4 = unnamed_function_7014(param1_01,&uStack_1d0);
      uStack_9c = 5;
      uStack_a0 = 0x14654e;
      uStack_1d8 = 0x50014654e;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_1d8);
      auStack_90 = *pauVar5;
      uStack_80 = *(undefined4 *)pauVar5[1];
      piStack_7c = *(int **)(pauVar5[1] + 4);
      if (piStack_7c != (int *)0x0) {
        piStack_7c[1] = piStack_7c[1] + 1;
      }
      uStack_78 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_74 = *(int **)(pauVar5[1] + 0xc);
      if (piStack_74 != (int *)0x0) {
        piStack_74[1] = piStack_74[1] + 1;
      }
      uStack_70 = *(undefined4 *)pauVar5[2];
      piStack_6c = *(int **)(pauVar5[2] + 4);
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      uStack_64 = 1;
      puStack_68 = auStack_90;
      uStack_1e0 = CONCAT44(1,puStack_68);
      unnamed_function_5755(&uStack_60,&uStack_1e0);
      uStack_1e8 = CONCAT44(uStack_34,uStack_38);
      uStack_210 = uStack_60;
      auStack_208 = auStack_58;
      auStack_1f8 = auStack_48;
      unnamed_function_5359(&uStack_160,param2,&uStack_1e8,&uStack_210);
      iVar3 = unnamed_function_5754(&uStack_160);
      if ((piStack_13c != (int *)0x0) &&
         (iVar12 = piStack_13c[1], piStack_13c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
        iVar12 = piStack_13c[2];
        if ((iVar12 == 0) || (piStack_13c[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
        }
      }
      if ((piStack_144 != (int *)0x0) &&
         (iVar12 = piStack_144[1], piStack_144[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar12 = piStack_144[2];
        if ((iVar12 == 0) || (piStack_144[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(piStack_144);
        }
      }
      if ((piStack_14c != (int *)0x0) &&
         (iVar12 = piStack_14c[1], piStack_14c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
        iVar12 = piStack_14c[2];
        if ((iVar12 == 0) || (piStack_14c[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(piStack_14c);
        }
      }
      piVar11 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar12 = piStack_6c[1], piStack_6c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar12 = piStack_74[1], piStack_74[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar12 = piStack_7c[1], piStack_7c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar10 + 0xdc);
        piVar11 = *(int **)(iVar10 + 0xe0);
        if (piVar11 != (int *)0x0) {
          piVar11[2] = piVar11[2] + 1;
        }
        if (*(char *)(iVar10 + 0x68) == '\x01') {
          uStack_a8 = 0;
          uStack_ac = 0x74616863;
          cStack_a1 = '\x04';
          cStack_ad = '\x06';
          uStack_b8 = uRam0013b42b;
          uStack_b4 = uRam0013b42f;
          uStack_b2 = 0;
          uStack_158 = 0x406b800000000000;
          uStack_160 = CONCAT31(uStack_160._1_3_,2);
          memory_fill(0,0x68,0,auStack_150);
          uStack_194 = 3;
          uStack_198 = 0x12f8c9;
          uStack_218 = 0x30012f8c9;
          uVar4 = unnamed_function_7014(param1_01,&uStack_218);
          uStack_19c = 9;
          uStack_1a0 = 0x143a47;
          uStack_220 = 0x900143a47;
          pauVar5 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_220);
          auStack_190 = *pauVar5;
          uStack_180 = *(undefined4 *)pauVar5[1];
          piStack_17c = *(int **)(pauVar5[1] + 4);
          if (piStack_17c != (int *)0x0) {
            piStack_17c[1] = piStack_17c[1] + 1;
          }
          uStack_178 = *(undefined4 *)(pauVar5[1] + 8);
          apiStack_174[0] = *(int **)(pauVar5[1] + 0xc);
          if (apiStack_174[0] != (int *)0x0) {
            apiStack_174[0][1] = apiStack_174[0][1] + 1;
          }
          apiStack_174[1] = *(int **)pauVar5[2];
          apiStack_174[2] = *(int **)(pauVar5[2] + 4);
          if (apiStack_174[2] != (int *)0x0) {
            apiStack_174[2][1] = apiStack_174[2][1] + 1;
          }
          iStack_164 = 1;
          apiStack_174[3] = (int *)auStack_190;
          uStack_228 = CONCAT44(1,apiStack_174[3]);
          unnamed_function_5755(auStack_e8,&uStack_228);
          uStack_bc = 4;
          puStack_c0 = &uStack_160;
          uStack_230 = CONCAT44(4,puStack_c0);
          unnamed_function_5755(auStack_90,&uStack_230);
          if (piVar11 != (int *)0x0) {
            piVar11[2] = piVar11[2] + 1;
          }
          auStack_1bc = *param1_01;
          iVar12 = piVar9[8];
          piVar13 = (int *)piVar9[9];
          if (piVar13 != (int *)0x0) {
            piVar13[1] = piVar13[1] + 1;
          }
          iVar14 = piVar9[10];
          piVar15 = (int *)piVar9[0xb];
          if (piVar15 != (int *)0x0) {
            piVar15[1] = piVar15[1] + 1;
          }
          iVar16 = piVar9[0xc];
          piVar9 = (int *)piVar9[0xd];
          if (piVar9 != (int *)0x0) {
            piVar9[1] = piVar9[1] + 1;
          }
          if (piVar13 != (int *)0x0) {
            piVar13[1] = piVar13[1] + 1;
          }
          if (piVar15 != (int *)0x0) {
            piVar15[1] = piVar15[1] + 1;
          }
          if (piVar9 != (int *)0x0) {
            piVar9[1] = piVar9[1] + 1;
          }
          param1_00 = (int *)export::_Znwm(0x38);
          param1_00[2] = (int)piVar11;
          param1_00[1] = iVar3;
          *param1_00 = iVar10;
          param1_00[9] = (int)piVar13;
          param1_00[8] = iVar12;
          *(undefined1 (*) [16])(param1_00 + 4) = auStack_1bc;
          if (piVar13 != (int *)0x0) {
            piVar13[1] = piVar13[1] + 1;
          }
          param1_00[0xb] = (int)piVar15;
          param1_00[10] = iVar14;
          if (piVar15 != (int *)0x0) {
            piVar15[1] = piVar15[1] + 1;
          }
          param1_00[0xd] = (int)piVar9;
          param1_00[0xc] = iVar16;
          if ((piVar9 != (int *)0x0) && (piVar9[1] == -1)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          if ((piVar15 != (int *)0x0) &&
             (iVar10 = piVar15[1], piVar15[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar10 = piVar15[2];
            if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          if ((piVar13 != (int *)0x0) &&
             (iVar10 = piVar13[1], piVar13[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar10 = piVar13[2];
            if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          puVar6 = (undefined4 *)export::_Znwm(0x14);
          puVar6[4] = 0x1cf0b0;
          puVar6[3] = 0x2f68;
          *(ulonglong *)(puVar6 + 1) = ZEXT48(param1_00);
          *puVar6 = 1;
          uStack_1a4 = 1;
          puStack_1ac = puVar6;
          puVar7 = (undefined8 *)export::_Znwm(0x38);
          *puVar7 = *(undefined8 *)param1_00;
          iVar10 = param1_00[2];
          *(int *)(puVar7 + 1) = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + 1;
          }
          *(undefined1 (*) [16])(puVar7 + 2) = *(undefined1 (*) [16])(param1_00 + 4);
          *(int *)(puVar7 + 4) = param1_00[8];
          iVar10 = param1_00[9];
          *(int *)((int)puVar7 + 0x24) = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          *(int *)(puVar7 + 5) = param1_00[10];
          iVar10 = param1_00[0xb];
          *(int *)((int)puVar7 + 0x2c) = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          *(int *)(puVar7 + 6) = param1_00[0xc];
          iVar10 = param1_00[0xd];
          *(int *)((int)puVar7 + 0x34) = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          puVar6[1] = puVar7;
          uStack_1a8 = 1;
          unnamed_function_12534(&uStack_ac,&uStack_b8,auStack_90,&puStack_1ac);
          uVar1 = uStack_1a8;
          puVar6 = puStack_1ac;
          if (puStack_1ac != (undefined4 *)0x0) {
            if (uStack_1a8 != 0) {
              puVar17 = puStack_1ac + uStack_1a8 * 5;
              puVar2 = puVar17;
              if ((uStack_1a8 & 1) != 0) {
                puVar2 = puVar17 + -5;
                if (*(uint *)(puVar17[-1] + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(puVar17[-1] + 4) * 4))(puVar17[-4]);
                }
              }
              if ((uVar1 & 0x3fffffff) != 1) {
                puVar2 = puVar2 + -9;
                do {
                  if (*(uint *)(puVar2[8] + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(puVar2[8] + 4) * 4))(puVar2[5]);
                  }
                  if (*(uint *)(puVar2[3] + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(puVar2[3] + 4) * 4))(*puVar2);
                  }
                  puVar17 = puVar2 + -1;
                  puVar2 = puVar2 + -10;
                } while (puVar6 != puVar17);
              }
            }
            uStack_1a8 = ((int)puVar6 - (int)puStack_1ac) / 0x14;
            unnamed_function_14769(puStack_1ac);
          }
          unnamed_function_10184(param1_00);
          if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          if ((piVar15 != (int *)0x0) &&
             (iVar10 = piVar15[1], piVar15[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar10 = piVar15[2];
            if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          if ((piVar13 != (int *)0x0) &&
             (iVar10 = piVar13[1], piVar13[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar10 = piVar13[2];
            if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar9 = piStack_6c;
          if ((piStack_6c != (int *)0x0) &&
             (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = piStack_74;
          if ((piStack_74 != (int *)0x0) &&
             (iVar10 = piStack_74[1], piStack_74[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          iVar10 = 0xa0;
          do {
            piVar9 = *(int **)((int)&iStack_164 + iVar10);
            if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar3 = piVar9[2];
              if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar9 = *(int **)((int)apiStack_174 + iVar10 + 8);
            if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar3 = piVar9[2];
              if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar9 = *(int **)((int)apiStack_174 + iVar10);
            if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar3 = piVar9[2];
              if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar9 = apiStack_174[2];
            iVar10 = iVar10 + -0x28;
          } while (iVar10 != 0);
          if ((apiStack_174[2] != (int *)0x0) &&
             (iVar10 = apiStack_174[2][1], apiStack_174[2][1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*apiStack_174[2] + 8) * 4))(apiStack_174[2]);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = apiStack_174[0];
          if ((apiStack_174[0] != (int *)0x0) &&
             (iVar10 = apiStack_174[0][1], apiStack_174[0][1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*apiStack_174[0] + 8) * 4))(apiStack_174[0]);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = piStack_17c;
          if ((piStack_17c != (int *)0x0) &&
             (iVar10 = piStack_17c[1], piStack_17c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          if (cStack_ad < '\0') {
            unnamed_function_14769(uStack_b8);
          }
          if (cStack_a1 < '\0') {
            unnamed_function_14769(uStack_ac);
          }
        }
        if ((piVar11 != (int *)0x0) &&
           ((iVar10 = piVar11[2], iVar10 == 0 || (piVar11[2] = iVar10 + -1, iVar10 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
        goto code_r0x80c6c27c;
      }
    }
  }
  unnamed_function_11571(iVar10,param1_01);
code_r0x80c6c27c:
  piVar9 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F11568   WASM index 11568  Address 0x80c6c385 */

undefined8 * unnamed_function_11568(undefined8 *param1)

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



/* F11569   WASM index 11569  Address 0x80c6c43e */

void unnamed_function_11569(int param1,uint param2,undefined1 (*param3) [16])

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uStack_100;
  undefined8 uStack_f4;
  int iStack_ec;
  undefined1 auStack_e8 [8];
  double dStack_e0;
  undefined1 auStack_d8 [104];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  char cStack_d;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  if (*(char *)(param1 + 0x68) == '\x01') {
    uStack_8 = 0;
    uStack_c = 0x74616863;
    cStack_1 = '\x04';
    cStack_d = '\x06';
    uStack_18 = uRam0013b42b;
    uStack_14 = uRam0013b42f;
    uStack_12 = 0;
    dStack_e0 = (double)param2;
    auStack_e8[0] = 2;
    memory_fill(0,0x68,0,auStack_d8);
    auStack_70 = *param3;
    uStack_60 = *(undefined4 *)param3[1];
    iStack_5c = *(int *)(param3[1] + 4);
    if (iStack_5c != 0) {
      *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
    }
    uStack_58 = *(undefined4 *)(param3[1] + 8);
    iStack_54 = *(int *)(param3[1] + 0xc);
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    uStack_50 = *(undefined4 *)param3[2];
    iStack_4c = *(int *)(param3[2] + 4);
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    uStack_44 = 4;
    puStack_48 = auStack_e8;
    uStack_100 = CONCAT44(4,puStack_48);
    unnamed_function_5755(auStack_40,&uStack_100);
    iStack_ec = 0;
    uStack_f4 = 0;
    unnamed_function_12534(&uStack_c,&uStack_18,auStack_40,&uStack_f4);
    puVar1 = (undefined4 *)uStack_f4;
    if ((undefined4 *)uStack_f4 != (undefined4 *)0x0) {
      uVar2 = uStack_f4._4_4_;
      puVar3 = (undefined4 *)uStack_f4;
      if (uStack_f4._4_4_ != 0) {
        puVar7 = (undefined4 *)uStack_f4 + uStack_f4._4_4_ * 5;
        puVar3 = puVar7;
        if ((uStack_f4 & 0x100000000) != 0) {
          puVar3 = puVar7 + -5;
          if (*(uint *)(puVar7[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar7[-1] + 4) * 4))(puVar7[-4]);
          }
        }
        if ((uVar2 & 0x3fffffff) != 1) {
          puVar3 = puVar3 + -9;
          do {
            if (*(uint *)(puVar3[8] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[8] + 4) * 4))(puVar3[5]);
            }
            if (*(uint *)(puVar3[3] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar3[3] + 4) * 4))(*puVar3);
            }
            puVar7 = puVar3 + -1;
            puVar3 = puVar3 + -10;
          } while (puVar7 != puVar1);
        }
        puVar3 = (undefined4 *)uStack_f4;
      }
      uStack_f4 = CONCAT44(((int)puVar1 - (int)puVar3) / 0x14,(undefined4 *)uStack_f4);
      unnamed_function_14769(puVar3);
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
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar4 = piStack_2c[2];
      if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    iVar4 = 0xa0;
    do {
      piVar5 = *(int **)(auStack_e8 + iVar4 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_f4 + iVar4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_100 + iVar4 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar4 = iVar4 + -0x28;
    } while (iVar4 != 0);
    if (cStack_d < '\0') {
      unnamed_function_14769(uStack_18);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F11570   WASM index 11570  Address 0x80c6c8d0 */

void unnamed_function_11570(int *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  if ((puVar1[2] != 0) && (*(int *)(puVar1[2] + 4) != -1)) {
    unnamed_function_11571(*puVar1,puVar1 + 4);
  }
  return;
}



/* F11571   WASM index 11571  Address 0x80c6c8ff */

void unnamed_function_11571(int param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 (*pauStack_d4) [16];
  longlong lStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar4 = *(int *)(param1 + 0x40);
  if (iVar4 != 0) {
    uStack_b4 = 3;
    uStack_b8 = 0x12f8c9;
    uStack_2c = 10;
    uStack_30 = 0x1386b8;
    uStack_e0 = 0x30012f8c9;
    uVar2 = unnamed_function_7014(param2,&uStack_e0);
    uStack_bc = 5;
    uStack_c0 = 0x14654e;
    uStack_e8 = 0x50014654e;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_e8);
    auStack_b0 = *pauVar3;
    iVar5 = *(int *)(pauVar3[1] + 4);
    uStack_a0 = *(undefined8 *)pauVar3[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar5 = *(int *)(pauVar3[1] + 0xc);
    auStack_98 = *(undefined1 (*) [8])(pauVar3[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_90 = *(undefined4 *)pauVar3[2];
    piStack_8c = *(int **)(pauVar3[2] + 4);
    if (piStack_8c != (int *)0x0) {
      *(int *)((int)piStack_8c + 4) = *(int *)((int)piStack_8c + 4) + 1;
    }
    uStack_c4 = 4;
    uStack_c8 = 0x1314fc;
    uStack_f0 = 0x4001314fc;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_f0);
    auStack_88 = *pauVar3;
    uStack_78 = *(undefined4 *)pauVar3[1];
    piStack_74 = *(int **)(pauVar3[1] + 4);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_6c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_68 = *(undefined4 *)pauVar3[2];
    piStack_64 = *(int **)(pauVar3[2] + 4);
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_5c = 2;
    puStack_60 = auStack_b0;
    uStack_f8 = CONCAT44(2,puStack_60);
    unnamed_function_5755(&uStack_58,&uStack_f8);
    uStack_100 = CONCAT44(uStack_2c,uStack_30);
    uStack_128 = uStack_58;
    auStack_120 = auStack_50;
    auStack_110 = auStack_40;
    unnamed_function_5359(auStack_28,iVar4,&uStack_100,&uStack_128);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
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
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = *(undefined4 *)(param1 + 0x40);
    pauStack_d4 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_d4[1][1] = 0;
    *pauStack_d4 = auRam001395da;
    pauStack_d4[1][0] = uRam001395ea;
    lStack_d0 = -0x7fffffdfffffffef;
    uStack_a0 = 0;
    auStack_b0._8_8_ = 0x404e000000000000;
    auStack_b0[0] = 2;
    _auStack_98 = ZEXT816(0);
    unnamed_function_5350(uVar2,&pauStack_d4,auStack_b0);
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (lStack_d0 < 0) {
      unnamed_function_14769(pauStack_d4);
    }
    uVar2 = *(undefined4 *)(param1 + 0x40);
    pauStack_d4 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_d4[1][0] = 0;
    *pauStack_d4 = auRam0013fa1a;
    lStack_d0 = -0x7fffffdffffffff0;
    uStack_a0 = 0;
    auStack_b0._8_8_ = 0x3ff0000000000000;
    auStack_b0[0] = 1;
    _auStack_98 = ZEXT816(0);
    unnamed_function_5350(uVar2,&pauStack_d4,auStack_b0);
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (lStack_d0 < 0) {
      unnamed_function_14769(pauStack_d4);
    }
    *(undefined8 *)(param1 + 0x30) = *(undefined8 *)(param1 + 0x38);
    auStack_b0._10_2_ = 0xa00;
    auStack_b0._8_2_ = uRam00138763;
    auStack_b0._0_8_ = uRam0013875b;
    unnamed_function_9296(auStack_b0);
    if (auStack_b0[0xb] < '\0') {
      unnamed_function_14769(auStack_b0._0_4_);
    }
  }
  return;
}



/* F11572   WASM index 11572  Address 0x80c6d1cd */

void unnamed_function_11572(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar3 = param1[1];
  iVar7 = *param3;
  puVar4 = (undefined4 *)(iVar3 + iVar7 * -0x28);
  if (iVar7 != 0) {
    puVar5 = (undefined4 *)*param2;
    puVar1 = puVar5;
    puVar2 = puVar4;
    do {
      *puVar2 = *puVar1;
      puVar2[3] = puVar1[3];
      *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar1 + 1);
      *(undefined8 *)(puVar1 + 1) = 0;
      puVar1[3] = 0;
      puVar2[6] = puVar1[6];
      *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar1 + 4);
      *(undefined8 *)(puVar1 + 4) = 0;
      puVar1[6] = 0;
      puVar2[9] = puVar1[9];
      *(undefined8 *)(puVar2 + 7) = *(undefined8 *)(puVar1 + 7);
      puVar2 = puVar2 + 10;
      puVar1 = puVar1 + 10;
    } while (puVar1 != puVar5 + iVar7 * 10);
    iVar3 = 0;
    do {
      if (*(char *)((int)puVar5 + iVar3 + 0x1b) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)puVar5 + iVar3 + 0x10));
      }
      if (*(char *)((int)puVar5 + iVar3 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)puVar5 + iVar3 + 4));
      }
      iVar3 = iVar3 + 0x28;
    } while (iVar7 * 0x28 != iVar3);
    iVar3 = param1[1];
  }
  param1[2] = ((iVar3 + param1[2] * 0x28) - (int)puVar4) / 0x28;
  *param3 = 0;
  param1[1] = puVar4;
  iVar3 = param1[2];
  param1[2] = 0;
  param1[1] = *param2;
  *param3 = iVar3;
  *param2 = (int)puVar4;
  uVar6 = param1[3];
  param1[3] = *param4;
  *param1 = param1[1];
  *param4 = uVar6;
  return;
}



/* F11573   WASM index 11573  Address 0x80c6d377 */

undefined4 unnamed_function_11573(int *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  puVar2 = (undefined4 *)*param1;
  iVar3 = puVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    uVar4 = *puVar2;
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
  return uVar4;
}



/* F11574   WASM index 11574  Address 0x80c6d3ea */

void unnamed_function_11574(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];
  undefined8 *puStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  unnamed_function_11546(*param1);
  uStack_8 = 0;
  uStack_10 = 0x73676e6974746573;
  cStack_5 = '\b';
  uStack_18 = CONCAT17(6,(undefined7)uStack_18);
  puStack_1c = puRam0013a871;
  uStack_18._0_3_ = (uint3)uRam0013a875;
  _auStack_30 = ZEXT216(0);
  auStack_40 = ZEXT216(0);
  auStack_48[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT216(0);
  auStack_2c._0_4_ = puVar2;
  auStack_30 = (undefined1  [4])(puVar2 + 3);
  iVar3 = unnamed_function_12531(&uStack_10,&puStack_1c,auStack_48);
  uVar1 = auStack_2c._8_4_;
  if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(auStack_2c._8_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_2c._0_4_;
  if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(auStack_2c._0_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_40._12_4_;
  if (((int *)auStack_40._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_40._12_4_ + 4), *(int *)(auStack_40._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._12_4_ + 8) * 4))(auStack_40._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769(puStack_1c);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (iVar3 != 0) {
    uStack_8 = 0;
    uStack_10 = 0x73676e6974746573;
    cStack_5 = '\b';
    puStack_1c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_1c + 0xd) = 0;
    *puStack_1c = CONCAT35(uRam0013c5b4,uRam0013c5af);
    *(ulonglong *)((int)puStack_1c + 5) = CONCAT53(uRam0013c5b7,uRam0013c5b4);
    uStack_18 = -0x7fffffeffffffff3;
    _auStack_30 = ZEXT216(0);
    auStack_40 = ZEXT216(0);
    auStack_48[0] = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT216(0);
    auStack_2c._0_4_ = puVar2;
    auStack_30 = (undefined1  [4])(puVar2 + 3);
    unnamed_function_12531(&uStack_10,&puStack_1c,auStack_48);
    uVar1 = auStack_2c._8_4_;
    if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(auStack_2c._8_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_2c._0_4_;
    if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(auStack_2c._0_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_40._12_4_;
    if (((int *)auStack_40._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_40._12_4_ + 4), *(int *)(auStack_40._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._12_4_ + 8) * 4))(auStack_40._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (uStack_18 < 0) {
      unnamed_function_14769(puStack_1c);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F11575   WASM index 11575  Address 0x80c6d826 */

void unnamed_function_11575(undefined4 *param1,undefined4 param2)

{
  undefined4 param2_00;
  int iVar1;
  undefined4 auStack_18 [2];
  char cStack_d;
  uint auStack_c [2];
  char cStack_1;
  
  iVar1 = *(int *)*param1;
  param2_00 = unnamed_function_7012(param2,0);
  unnamed_function_5761(auStack_18,param2_00);
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_11602(iVar1 + 0x70,2,auStack_18,auStack_c,0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  return;
}



/* F11576   WASM index 11576  Address 0x80c6d8a6 */

void unnamed_function_11576(undefined4 *param1,undefined4 param2)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *(undefined4 *)*param1;
  param2_00 = unnamed_function_7012(param2,0);
  unnamed_function_11580(param1_00,param2_00);
  return;
}



/* F11577   WASM index 11577  Address 0x80c6d8bc */

void unnamed_function_11577(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  double param2_00;
  undefined4 param1_00;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [2];
  char cStack_3d;
  uint auStack_3c [2];
  char cStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param1_00 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  uStack_2c = 2;
  uStack_30 = 0x146670;
  uStack_70 = 0x200146670;
  uVar2 = unnamed_function_7014(uVar1,&uStack_70);
  param2_00 = unnamed_function_5753(uVar2);
  unnamed_function_8375(auStack_28,param2_00);
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 == 0) {
    auStack_3c[0] = auStack_3c[0] & 0xffffff00;
    cStack_31 = '\0';
  }
  else {
    uStack_4c = 4;
    uStack_50 = 0x130738;
    uStack_78 = 0x400130738;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_78);
    unnamed_function_5761(auStack_48,uVar2);
    uStack_54 = 4;
    uStack_58 = 0x1353f1;
    uStack_80 = 0x4001353f1;
    uVar2 = unnamed_function_7014(uVar1,&uStack_80);
    unnamed_function_8943(auStack_3c,auStack_48,uVar2);
  }
  unnamed_function_11566(param1_00,auStack_3c);
  if (cStack_31 < '\0') {
    unnamed_function_14769(auStack_3c[0]);
  }
  if ((iVar3 != 0) && (cStack_3d < '\0')) {
    unnamed_function_14769(auStack_48[0]);
  }
  uStack_5c = 5;
  uStack_60 = 0x145ee4;
  uStack_88 = 0x500145ee4;
  uVar2 = unnamed_function_7014(uVar1,&uStack_88);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 != 0) {
    uStack_64 = 5;
    uStack_68 = 0x145ee4;
    uStack_90 = 0x500145ee4;
    uVar1 = unnamed_function_7014(uVar1,&uStack_90);
    unnamed_function_5761(auStack_3c,uVar1);
    unnamed_function_9296(auStack_3c);
    if (cStack_31 < '\0') {
      unnamed_function_14769(auStack_3c[0]);
    }
  }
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
  return;
}



/* F11578   WASM index 11578  Address 0x80c6db4d */

void unnamed_function_11578(undefined4 param1,undefined4 param2)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  uint uStack_168;
  int iStack_164;
  undefined8 *puStack_160;
  undefined4 uStack_15c;
  int iStack_158;
  undefined8 uStack_154;
  int *piStack_14c;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [4];
  int *piStack_10c;
  undefined8 uStack_108;
  int *piStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined8 **ppuStack_94;
  undefined4 uStack_90;
  undefined8 **ppuStack_8c;
  uint uStack_88;
  char cStack_81;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauVar1 = (undefined1 (*) [16])unnamed_function_7012(param2,0);
  unnamed_function_8375(auStack_28,69.0);
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 == 0) {
    uStack_34 = uStack_34 & 0xffffff00;
    uStack_2c = uStack_2c & 0xffffff;
  }
  else {
    uStack_44 = 4;
    uStack_48 = 0x130738;
    uStack_178 = 0x400130738;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_178);
    unnamed_function_5761(&puStack_40,uVar3);
    uStack_7c = 4;
    uStack_80 = 0x1439bf;
    uStack_180 = 0x4001439bf;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(pauVar1,&uStack_180);
    auStack_78 = *pauVar4;
    uStack_68 = *(undefined4 *)pauVar4[1];
    piStack_64 = *(int **)(pauVar4[1] + 4);
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_60 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_5c = *(int **)(pauVar4[1] + 0xc);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_58 = *(undefined4 *)pauVar4[2];
    piStack_54 = *(int **)(pauVar4[2] + 4);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_4c = 1;
    puStack_50 = auStack_78;
    uStack_188 = CONCAT44(1,puStack_50);
    unnamed_function_5755(&puStack_160,&uStack_188);
    unnamed_function_8943(&uStack_34,&puStack_40,&puStack_160);
    piVar5 = piStack_13c;
    if ((piStack_13c != (int *)0x0) &&
       (iVar2 = piStack_13c[1], piStack_13c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (((int *)auStack_148._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(auStack_148._4_4_);
      iVar2 = *(int *)(auStack_148._4_4_ + 8);
      if ((iVar2 == 0) || (*(int *)(auStack_148._4_4_ + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 0x10) * 4))(auStack_148._4_4_)
        ;
      }
    }
    if ((piStack_14c != (int *)0x0) &&
       (iVar2 = piStack_14c[1], piStack_14c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
      iVar2 = piStack_14c[2];
      if ((iVar2 == 0) || (piStack_14c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(piStack_14c);
      }
    }
    piVar5 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_38 < 0) {
      unnamed_function_14769(puStack_40);
    }
  }
  puStack_160 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_160 + 0xb) = 0;
  *puStack_160 = CONCAT17((undefined1)uRam00144e80,uRam00144e79);
  *(undefined4 *)((int)puStack_160 + 7) = uRam00144e80;
  uStack_15c = 0xb;
  iStack_158 = -0x7ffffff0;
  iVar2 = unnamed_function_12529(&puStack_160);
  if (iStack_158 < 0) {
    unnamed_function_14769(puStack_160);
  }
  if (iVar2 == 0) {
    uStack_170 = 0x7001378a3;
    uStack_3c = 0xb;
    puStack_40 = (undefined8 *)0x137880;
    uStack_190 = 0x7001378a3;
    pauVar1 = (undefined1 (*) [16])unnamed_function_7014(pauVar1,&uStack_190);
    puStack_160 = (undefined8 *)0x133f4f;
    auVar7 = *pauVar1;
    iStack_158 = auVar7._0_4_;
    uStack_154 = auVar7._4_8_;
    piStack_14c = auVar7._12_4_;
    iVar2 = *(int *)(pauVar1[1] + 4);
    auStack_148 = *(undefined1 (*) [8])pauVar1[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_140 = *(undefined4 *)(pauVar1[1] + 8);
    piStack_13c = *(int **)(pauVar1[1] + 0xc);
    if (piStack_13c != (int *)0x0) {
      *(int *)((int)piStack_13c + 4) = *(int *)((int)piStack_13c + 4) + 1;
    }
    uStack_138 = *(undefined4 *)pauVar1[2];
    piStack_134 = *(int **)(pauVar1[2] + 4);
    if (piStack_134 != (int *)0x0) {
      piStack_134[1] = piStack_134[1] + 1;
    }
    uStack_88 = 2;
    auStack_130[8] = 1;
    auStack_130._0_4_ = 0x12f06b;
    auStack_120 = ZEXT816(0);
    _auStack_110 = ZEXT816(0);
    ppuStack_8c = &puStack_160;
    uStack_198 = CONCAT44(2,ppuStack_8c);
    unnamed_function_5756(auStack_78,&uStack_198);
    uStack_1a0 = CONCAT44(uStack_3c,puStack_40);
    unnamed_function_5372(&uStack_1a0,auStack_78);
    piVar5 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar2 = piStack_104[1], piStack_104[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar2 = piStack_10c[1], piStack_10c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_120._12_4_;
    if (((int *)auStack_120._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_120._12_4_ + 4), *(int *)(auStack_120._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._12_4_ + 8) * 4))(auStack_120._12_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar5 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar2 = piStack_134[1], piStack_134[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_13c;
    if ((piStack_13c != (int *)0x0) &&
       (iVar2 = piStack_13c[1], piStack_13c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_148._4_4_;
    if (((int *)auStack_148._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(auStack_148._4_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
  }
  else {
    puStack_40 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_40 + 0xb) = 0;
    *puStack_40 = CONCAT17((undefined1)uRam00144e80,uRam00144e79);
    *(undefined4 *)((int)puStack_40 + 7) = uRam00144e80;
    uStack_3c = 0xb;
    iStack_38 = -0x7ffffff0;
    uStack_88 = uStack_88 & 0xffffff00;
    ppuStack_8c = (undefined8 **)0x68737570;
    cStack_81 = '\x04';
    puStack_160 = (undefined8 *)CONCAT31(puStack_160._1_3_,2);
    iStack_158 = 0;
    uStack_154 = SUB168(ZEXT816(0),4);
    piStack_14c = (int *)0x0;
    _auStack_148 = ZEXT816(0);
    uStack_138 = CONCAT31(uStack_138._1_3_,2);
    auStack_130 = ZEXT816(0);
    auStack_120 = ZEXT816(0);
    if ((int)uStack_2c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_170,uStack_34,uStack_30);
    }
    else {
      uStack_168 = uStack_2c;
      uStack_170 = CONCAT44(uStack_30,uStack_34);
    }
    uStack_108 = 0;
    stack0xfffffef1 = (uint7)((ulonglong)_auStack_110 >> 8);
    auStack_110[0] = 3;
    puStack_fc = (undefined4 *)export::_Znwm(0x18);
    *puStack_fc = 0x174328;
    *(undefined8 *)(puStack_fc + 1) = 0;
    *(undefined8 *)(puStack_fc + 3) = uStack_170;
    puStack_fc[5] = uStack_168;
    auStack_f8 = ZEXT816(0);
    uStack_d8 = 0;
    uStack_e0 = 0x402a000000000000;
    uStack_e8 = 2;
    auStack_d0 = ZEXT816(0);
    puStack_100 = puStack_fc + 3;
    auStack_c0 = *pauVar1;
    uStack_170 = 0;
    uStack_168 = 0;
    uStack_b0 = *(undefined4 *)pauVar1[1];
    iStack_ac = *(int *)(pauVar1[1] + 4);
    if (iStack_ac != 0) {
      *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
    }
    uStack_a8 = *(undefined4 *)(pauVar1[1] + 8);
    iStack_a4 = *(int *)(pauVar1[1] + 0xc);
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_a0 = *(undefined4 *)pauVar1[2];
    iStack_9c = *(int *)(pauVar1[2] + 4);
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    uStack_90 = 5;
    ppuStack_94 = &puStack_160;
    uStack_1a8 = CONCAT44(5,ppuStack_94);
    unnamed_function_5755(auStack_78,&uStack_1a8);
    unnamed_function_12531(&puStack_40,&ppuStack_8c,auStack_78);
    piVar5 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar2 = 200;
    do {
      piVar5 = *(int **)((int)&iStack_164 + iVar2);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_170 + iVar2 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_178 + iVar2 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar2 = iVar2 + -0x28;
    } while (iVar2 != 0);
    if ((int)uStack_168 < 0) {
      unnamed_function_14769((undefined4)uStack_170);
    }
    if (cStack_81 < '\0') {
      unnamed_function_14769(ppuStack_8c);
    }
    if (iStack_38 < 0) {
      unnamed_function_14769(puStack_40);
    }
  }
  if ((int)uStack_2c < 0) {
    unnamed_function_14769(uStack_34);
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



/* F11579   WASM index 11579  Address 0x80c6e9ad */

void unnamed_function_11579(undefined4 *param1,undefined4 param2)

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
  unnamed_function_11565(param1_01,uVar1,param3);
  return;
}



/* F11580   WASM index 11580  Address 0x80c6e9e2 */

void unnamed_function_11580(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 param2_00;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 ****param1_00;
  undefined4 param1_01;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  char cStack_11;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 *puStack_4;
  
  unnamed_function_5761(&pppuStack_1c,param2);
  uVar3 = (uint)cStack_11;
  piVar4 = (int *)(param1 + 0xa4);
  piVar5 = *(int **)(param1 + 0xa4);
  piVar2 = piVar4;
  if (piVar5 != (int *)0x0) {
    uVar11 = uStack_18;
    param1_00 = (undefined4 ****)pppuStack_1c;
    if (-1 < (int)uVar3) {
      uVar11 = uVar3;
      param1_00 = &pppuStack_1c;
    }
    do {
      while( true ) {
        uVar12 = (uint)*(char *)((int)piVar5 + 0x1b);
        piVar2 = (int *)piVar5[4];
        if (-1 < (int)uVar12) {
          piVar2 = piVar5 + 4;
        }
        uVar7 = piVar5[5];
        if (-1 < (int)uVar12) {
          uVar7 = uVar12;
        }
        uVar12 = uVar7;
        if (uVar11 <= uVar7) {
          uVar12 = uVar11;
        }
        iVar10 = unnamed_function_14743(param1_00,piVar2,uVar12);
        if (iVar10 == 0) break;
        if (-1 < iVar10) goto code_r0x80c6eaa3;
code_r0x80c6eaaf:
        piVar5 = (int *)*piVar5;
        piVar2 = piVar4;
        if (piVar5 == (int *)0x0) goto code_r0x80c6eabf;
      }
      piVar2 = piVar5;
      if (uVar11 == uVar7) break;
      if (uVar11 < uVar7) goto code_r0x80c6eaaf;
code_r0x80c6eaa3:
      piVar5 = (int *)piVar5[1];
      piVar2 = piVar4;
    } while (piVar5 != (int *)0x0);
  }
code_r0x80c6eabf:
  if ((int)uVar3 < 0) {
    unnamed_function_14769(pppuStack_1c);
  }
  if (piVar2 != piVar4) {
    iVar6 = piVar2[7];
    iVar10 = iVar6;
    if (piVar2[8] != 0) {
      iVar8 = piVar2[8] * 0x28;
      iVar1 = 0;
      do {
        iVar9 = iVar10 + iVar8;
        if (*(char *)(iVar9 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar9 + -0x18));
        }
        if (*(char *)(iVar9 + -0x19) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar9 + -0x24));
        }
        iVar10 = iVar10 + -0x28;
        iVar1 = iVar1 + 0x28;
      } while (iVar8 != iVar1);
      iVar10 = piVar2[7];
    }
    piVar2[8] = (iVar6 - iVar10) / 0x28;
  }
  param1_01 = *(undefined4 *)(param1 + 0x124);
  param2_00 = unnamed_function_11489(param1);
  unnamed_function_11490(param1_01,param2_00);
  unnamed_function_11491(*(int *)(param1 + 0x124),*(double *)(*(int *)(param1 + 0x124) + 0x50));
  piVar2 = (int *)unnamed_function_11489(param1);
  uVar3 = piVar2[1];
  uStack_c = 0;
  uStack_10 = 0;
  uVar11 = (uVar3 - (int)FLOOR(*(double *)(param1 + 0x260) / 14.0)) - 5;
  if (uVar3 < uVar11) {
    uVar11 = 0;
  }
  unnamed_function_11492
            (&uStack_10,*piVar2 + uVar11 * 0x28,*piVar2 + uVar3 * 0x28,
             (int)(uVar3 * 0x28 + uVar11 * -0x28) / 0x28);
  unnamed_function_11490(*(undefined4 *)(param1 + 0x120),&uStack_10);
  puStack_4 = &uStack_10;
  unnamed_function_11493(&puStack_4);
  return;
}



/* F11581   WASM index 11581  Address 0x80c6ec1a */

void unnamed_function_11581(int *param1)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_11530(*(undefined4 *)*param1);
  }
  return;
}



/* F11582   WASM index 11582  Address 0x80c6ec44 */

undefined4 unnamed_function_11582(undefined4 *param1,double *param2)

{
  char cVar1;
  undefined4 uVar2;
  double dVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  double dVar10;
  uint uVar11;
  uint uVar12;
  
  uVar12 = 0;
  uVar2 = 0;
  dVar3 = 1.0;
  uVar11 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar11) {
    uVar4 = uVar11;
  }
  if (uVar4 != 0) {
    puVar6 = (undefined4 *)*param1;
    if (-1 < (int)uVar11) {
      puVar6 = param1;
    }
    while (((((pcVar5 = (char *)(uVar12 + (int)puVar6), *pcVar5 == ' ' ||
              (cVar1 = *pcVar5, cVar1 == '\t')) || (cVar1 == '\n')) ||
            ((cVar1 != '\v' && ((cVar1 == '\f' || (cVar1 == '\r')))))) || (cVar1 == '\v'))) {
      uVar12 = uVar12 + 1;
      if (uVar4 == uVar12) {
        return 0;
      }
    }
    if (*pcVar5 == '+' || *pcVar5 == '-') {
      dVar3 = -1.0;
      if (*pcVar5 != '-') {
        dVar3 = 1.0;
      }
      uVar12 = uVar12 + 1;
    }
  }
  if (uVar12 < uVar4) {
    puVar6 = (undefined4 *)*param1;
    if (-1 < (int)uVar11) {
      puVar6 = param1;
    }
    if ('/' < *(char *)((int)puVar6 + uVar12)) {
      puVar6 = (undefined4 *)*param1;
      if (-1 < (int)uVar11) {
        puVar6 = param1;
      }
      if (*(char *)((int)puVar6 + uVar12) < ':') {
        uVar2 = 1;
        dVar10 = (double)(*(char *)((int)puVar6 + uVar12) + -0x30);
        if (uVar12 + 1 != uVar4) {
          iVar7 = (uVar12 ^ 0xffffffff) + uVar4;
          pcVar8 = (char *)((int)puVar6 + uVar12 + 1);
          pcVar5 = pcVar8;
          pcVar9 = pcVar8;
          do {
            if ((*pcVar8 < '0') || ('9' < *pcVar5)) break;
            dVar10 = dVar10 * 10.0 + (double)(*pcVar9 + -0x30);
            pcVar9 = pcVar9 + 1;
            pcVar5 = pcVar5 + 1;
            pcVar8 = pcVar8 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        *param2 = dVar3 * dVar10;
      }
    }
  }
  return uVar2;
}



/* F11583   WASM index 11583  Address 0x80c6edc7 */

uint unnamed_function_11583(undefined4 *param1,double *param2)

{
  char cVar1;
  uint uVar2;
  byte ******ppppppbVar3;
  double dVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte ******ppppppbVar7;
  byte ******ppppppbVar8;
  byte ******ppppppbVar9;
  byte ******ppppppbVar10;
  uint uVar11;
  byte ******ppppppbVar12;
  uint uVar13;
  byte *****pppppbStack_10;
  byte *****pppppbStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar13 = 0;
  uVar11 = (uint)*(char *)((int)param1 + 0xb);
  uVar5 = param1[1];
  if (-1 < (int)uVar11) {
    uVar5 = uVar11;
  }
  uVar2 = uVar5;
  if (uVar5 != 0) {
    puVar6 = (undefined4 *)*param1;
    if (-1 < (int)uVar11) {
      puVar6 = param1;
    }
    do {
      if (((((*(char *)(uVar13 + (int)puVar6) != ' ') &&
            (cVar1 = *(char *)(uVar13 + (int)puVar6), cVar1 != '\t')) && (cVar1 != '\n')) &&
          ((cVar1 == '\v' || ((cVar1 != '\f' && (cVar1 != '\r')))))) && (cVar1 != '\v')) {
        uVar2 = uVar13;
        if (uVar5 < uVar13) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        break;
      }
      uVar13 = uVar13 + 1;
    } while (uVar5 != uVar13);
  }
  uVar5 = uVar5 - uVar2;
  if (0x7fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar6 = (undefined4 *)*param1;
  if (uVar5 < 0xb) {
    uStack_4 = CONCAT13((char)uVar5,(undefined3)uStack_4);
    ppppppbVar3 = &pppppbStack_c;
  }
  else {
    ppppppbVar3 = (byte ******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar5 & 0x7ffffff0) + 0x80000010;
    uStack_8 = uVar5;
    pppppbStack_c = (byte *****)ppppppbVar3;
  }
  if (uVar5 != 0) {
    if (-1 < (int)uVar11) {
      puVar6 = param1;
    }
    memory_copy(0,0,uVar5,(int)puVar6 + uVar2,ppppppbVar3);
  }
  *(byte *)((int)ppppppbVar3 + uVar5) = 0;
  uVar13 = (uint)uStack_4._3_1_;
  uVar5 = uStack_8;
  ppppppbVar3 = (byte ******)pppppbStack_c;
  if (-1 < (int)uVar13) {
    uVar5 = uVar13;
    ppppppbVar3 = &pppppbStack_c;
  }
  if (uVar5 < 8) {
code_r0x80c6f1b8:
    if (uVar5 == 0) {
      uVar5 = 0;
      goto code_r0x80c6f25e;
    }
  }
  else {
    ppppppbVar7 = (byte ******)pppppbStack_c;
    if (-1 < (int)uVar13) {
      ppppppbVar7 = &pppppbStack_c;
    }
    ppppppbVar10 = ppppppbVar3;
    ppppppbVar12 = ppppppbVar3 + 2;
    while ((byte ******)((int)ppppppbVar7 + 7) != ppppppbVar12) {
      for (; ppppppbVar12 = (byte ******)((int)ppppppbVar10 + 7), *(byte *)ppppppbVar12 == 0x79;
          ppppppbVar10 = (byte ******)((int)ppppppbVar10 + -1)) {
        if (((*(byte *)((int)ppppppbVar10 + 6) == 0x74) &&
            (*(byte *)((int)ppppppbVar10 + 5) == 0x69)) &&
           ((*(byte *)(ppppppbVar10 + 1) == 0x6e &&
            ((((*(byte *)((int)ppppppbVar10 + 3) == 0x69 &&
               (*(byte *)((int)ppppppbVar10 + 2) == 0x66)) &&
              (*(byte *)((int)ppppppbVar10 + 1) == 0x6e)) && (*(byte *)ppppppbVar10 == 0x49)))))) {
          if ((ppppppbVar3 + 2 == ppppppbVar10) || (ppppppbVar10 != ppppppbVar3))
          goto code_r0x80c6efdc;
          goto code_r0x80c6f0c5;
        }
        if ((byte ******)((int)ppppppbVar7 + 7) == ppppppbVar12) goto code_r0x80c6efdc;
      }
      ppppppbVar10 = (byte ******)((int)ppppppbVar10 + -1);
    }
code_r0x80c6efdc:
    if (uVar5 != 8) {
      ppppppbVar7 = (byte ******)pppppbStack_c;
      if (-1 < (int)uVar13) {
        ppppppbVar7 = &pppppbStack_c;
      }
      ppppppbVar10 = ppppppbVar7 + 2;
      uVar11 = 9;
      if (uVar5 < 9) {
        uVar11 = uVar5;
      }
      ppppppbVar12 = (byte ******)((int)ppppppbVar3 + uVar11);
      if (ppppppbVar10 != ppppppbVar12) {
        ppppppbVar8 = (byte ******)((int)ppppppbVar12 + -9);
        do {
          for (; ppppppbVar9 = ppppppbVar8 + 2, *(byte *)ppppppbVar9 == 0x79;
              ppppppbVar8 = (byte ******)((int)ppppppbVar8 + -1)) {
            if ((((*(byte *)((int)ppppppbVar8 + 7) == 0x74) &&
                 (*(byte *)((int)ppppppbVar8 + 6) == 0x69)) &&
                ((*(byte *)((int)ppppppbVar8 + 5) == 0x6e &&
                 (((*(byte *)(ppppppbVar8 + 1) == 0x69 && (*(byte *)((int)ppppppbVar8 + 3) == 0x66))
                  && (*(byte *)((int)ppppppbVar8 + 2) == 0x6e)))))) &&
               ((*(byte *)((int)ppppppbVar8 + 1) == 0x49 && (*(byte *)ppppppbVar8 == 0x2b)))) {
              if ((ppppppbVar8 != ppppppbVar12) && (ppppppbVar8 == ppppppbVar3))
              goto code_r0x80c6f0c5;
              goto code_r0x80c6f0dc;
            }
            if (ppppppbVar10 == ppppppbVar9) goto code_r0x80c6f0dc;
          }
          ppppppbVar8 = (byte ******)((int)ppppppbVar8 + -1);
        } while (ppppppbVar10 != ppppppbVar9);
      }
code_r0x80c6f0dc:
      ppppppbVar7 = ppppppbVar7 + 2;
      if (ppppppbVar7 != ppppppbVar12) {
        ppppppbVar10 = (byte ******)((int)ppppppbVar12 + -9);
        do {
          for (; ppppppbVar8 = ppppppbVar10 + 2, *(byte *)ppppppbVar8 == 0x79;
              ppppppbVar10 = (byte ******)((int)ppppppbVar10 + -1)) {
            if ((((*(byte *)((int)ppppppbVar10 + 7) == 0x74) &&
                 (*(byte *)((int)ppppppbVar10 + 6) == 0x69)) &&
                ((*(byte *)((int)ppppppbVar10 + 5) == 0x6e &&
                 (((*(byte *)(ppppppbVar10 + 1) == 0x69 &&
                   (*(byte *)((int)ppppppbVar10 + 3) == 0x66)) &&
                  (*(byte *)((int)ppppppbVar10 + 2) == 0x6e)))))) &&
               ((*(byte *)((int)ppppppbVar10 + 1) == 0x49 && (*(byte *)ppppppbVar10 == 0x2d)))) {
              if ((ppppppbVar10 != ppppppbVar12) && (ppppppbVar10 == ppppppbVar3)) {
                *param2 = -INFINITY;
                uVar5 = 1;
                goto code_r0x80c6f25e;
              }
              goto code_r0x80c6f1b8;
            }
            if (ppppppbVar7 == ppppppbVar8) goto code_r0x80c6f1b8;
          }
          ppppppbVar10 = (byte ******)((int)ppppppbVar10 + -1);
        } while (ppppppbVar7 != ppppppbVar8);
      }
      goto code_r0x80c6f1b8;
    }
  }
  uVar11 = *(byte *)ppppppbVar3 - 0x2b;
  if ((uVar11 < 4 && uVar11 != 1) || ((int)(char)*(byte *)ppppppbVar3 - 0x30U < 10)) {
    if (uVar5 != 1) {
      ppppppbVar7 = (byte ******)pppppbStack_c;
      if (-1 < (int)uVar13) {
        ppppppbVar7 = &pppppbStack_c;
      }
      if ((*(byte *)((int)ppppppbVar7 + 1) | 0x20) == 0x78) {
        *param2 = 0.0;
        uVar5 = 1;
        goto code_r0x80c6f25e;
      }
    }
    pppppbStack_10 = (byte *****)0x0;
    dVar4 = unnamed_function_14765(ppppppbVar3,&pppppbStack_10);
    uVar13 = (uint)uStack_4._3_1_;
    ppppppbVar3 = (byte ******)pppppbStack_c;
    if (-1 < (int)uVar13) {
      ppppppbVar3 = &pppppbStack_c;
    }
    uVar5 = (uint)((byte ******)pppppbStack_10 != ppppppbVar3);
    if (uVar5 != 0) {
      *param2 = dVar4;
    }
  }
  else {
    uVar5 = 0;
  }
code_r0x80c6f25e:
  if ((int)uVar13 < 0) {
    unnamed_function_14769(pppppbStack_c);
  }
  return uVar5;
code_r0x80c6f0c5:
  *param2 = INFINITY;
  uVar5 = 1;
  goto code_r0x80c6f25e;
}



/* F11584   WASM index 11584  Address 0x80c6f288 */

double unnamed_function_11584(int param1)

{
  double dVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar1 = 99.0;
  if (param1 != 0) {
    uStack_4 = 7;
    uStack_8 = 0x13c0a5;
    uStack_68 = 0x70013c0a5;
    iVar2 = unnamed_function_5358(param1,&uStack_68);
    if (iVar2 != 0) {
      uStack_34 = 7;
      uStack_38 = 0x13c0a5;
      auStack_58 = ZEXT816(0);
      _auStack_48 = ZEXT816(0);
      uStack_60 = 4;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      puVar3[5] = 0;
      *puVar3 = 0x1743b8;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
      auStack_48._4_4_ = puVar3;
      auStack_48._0_4_ = puVar3 + 3;
      uStack_70 = CONCAT44(uStack_34,uStack_38);
      uStack_98 = CONCAT71(uStack_5f,uStack_60);
      auStack_90 = auStack_58;
      uStack_78 = uStack_40;
      uStack_80 = auStack_48;
      unnamed_function_5359(auStack_30,param1,&uStack_70,&uStack_98);
      dVar1 = unnamed_function_5753(auStack_30);
      if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)
         ) {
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
      if ((piStack_1c != (int *)0x0) &&
         (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar2 = piStack_1c[2];
        if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
    }
  }
  return dVar1;
}



/* F11585   WASM index 11585  Address 0x80c6f4ba */

void unnamed_function_11585(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar8 = (undefined4 *)*param2;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar6 = unnamed_function_5753(uVar2);
  }
  else {
    lVar7 = unnamed_function_5751(uVar2);
    dVar6 = (double)lVar7;
  }
  uVar4 = unnamed_function_5280(dVar6);
  uVar2 = unnamed_function_7012(param3,1);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar6 = unnamed_function_5753(uVar2);
  }
  else {
    lVar7 = unnamed_function_5751(uVar2);
    dVar6 = (double)lVar7;
  }
  uVar5 = unnamed_function_5280(dVar6);
  if ((uVar5 & 4) != 0) {
    iStack_4 = 0x1cf3ec;
    uStack_8 = 0x2fa4;
    auStack_10[0] = puVar8[3];
    uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_10567(auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      uVar1 = CONCAT44(uVar2,auStack_10[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    if ((puVar8[2] != 0) && (*(int *)(puVar8[2] + 4) != -1)) {
      piVar9 = (int *)*puVar8;
      uVar5 = 0x77;
      if ((uVar4 & 4) == 0) {
        uVar5 = 0x26;
      }
      iStack_1c = export::_Znwm((uVar5 & 0x70) + 0x10);
      iStack_14 = (uVar5 & 0x70) + 0x80000010;
      if (uVar5 != 0) {
        uVar10 = 0x16946d;
        if ((uVar4 & 4) == 0) {
          uVar10 = 0x168cb2;
        }
        memory_copy(0,0,uVar5,uVar10,iStack_1c);
      }
      *(undefined1 *)(uVar5 + iStack_1c) = 0;
      uStack_18 = uVar5;
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(CONCAT44(uVar2,piVar9),1,&iStack_1c);
      if (iStack_14 < 0) {
        unnamed_function_14769(iStack_1c);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11586   WASM index 11586  Address 0x80c6f63c */

void unnamed_function_11586(int *param1)

{
  int iVar1;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar1 = *param1;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xe) = 0;
  *puStack_c = CONCAT26(uRam00141980,uRam0014197a);
  *(ulonglong *)((int)puStack_c + 6) = CONCAT62(uRam00141982,uRam00141980);
  lStack_8 = -0x7fffffeffffffff2;
  unnamed_function_8733(iVar1 + 0x11c,&puStack_c);
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F11587   WASM index 11587  Address 0x80c6f6b9 */

int unnamed_function_11587(uint *param1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  auVar1 = (undefined1  [16])0x0;
  iVar4 = 0;
  uVar8 = (uint)(char)*(byte *)((int)param1 + 0xb);
  uVar2 = param1[1];
  if (-1 < (int)uVar8) {
    uVar2 = uVar8;
  }
  if (uVar2 != 0) {
    puVar3 = (uint *)*param1;
    if (-1 < (int)uVar8) {
      puVar3 = param1;
    }
    puVar5 = puVar3;
    if (3 < uVar2) {
      uVar9 = uVar2 & 0xfffffffc;
      uVar8 = uVar9;
      do {
        auVar10._8_8_ = 0xbfbfbfbfbfbfbfbf;
        auVar10._0_8_ = 0xbfbfbfbfbfbfbfbf;
        auVar10 = i8x16_gt_s(auVar10,ZEXT416(*puVar5));
        auVar10 = i16x8_extend_low_i8x16_u(auVar10);
        auVar10 = i32x4_extend_low_i16x8_u(auVar10);
        auVar11._8_8_ = 0x100000001;
        auVar11._0_8_ = 0x100000001;
        auVar10 = auVar10 & auVar11;
        iVar4 = auVar1._4_4_;
        iVar6 = auVar1._8_4_;
        iVar7 = auVar1._12_4_;
        auVar12._8_8_ = 0xefefefefefefefef;
        auVar12._0_8_ = 0xefefefefefefefef;
        auVar11 = i8x16_gt_u(auVar12,ZEXT416(*puVar5));
        auVar11 = i16x8_extend_low_i8x16_u(auVar11);
        auVar11 = i32x4_extend_low_i16x8_u(auVar11);
        auVar13._8_8_ = 0x100000001;
        auVar13._0_8_ = 0x100000001;
        auVar11 = auVar11 & auVar13;
        auVar1._0_4_ = auVar1._0_4_ + auVar10._0_4_ + auVar11._0_4_;
        auVar1._4_4_ = iVar4 + auVar10._4_4_ + auVar11._4_4_;
        auVar1._8_4_ = iVar6 + auVar10._8_4_ + auVar11._8_4_;
        auVar1._12_4_ = iVar7 + auVar10._12_4_ + auVar11._12_4_;
        puVar5 = puVar5 + 1;
        uVar8 = uVar8 - 4;
      } while (uVar8 != 0);
      iVar4 = auVar1._0_4_ + auVar1._8_4_ +
              auVar1._4_4_ +
              (int)(CONCAT17((char)((uint)auVar1._12_4_ >> 0x18),
                             CONCAT16((char)((uint)auVar1._12_4_ >> 0x10),
                                      CONCAT15((char)((uint)auVar1._12_4_ >> 8),
                                               CONCAT14((char)auVar1._12_4_,auVar1._8_4_)))) >> 0x20
                   );
      puVar5 = (uint *)((int)puVar3 + uVar9);
      if (uVar2 == uVar9) {
        return iVar4;
      }
    }
    do {
      iVar4 = iVar4 + (uint)(-0x41 < (char)(byte)*puVar5) + (uint)(0xef < (byte)*puVar5);
      puVar5 = (uint *)((int)puVar5 + 1);
    } while (puVar5 != (uint *)(uVar2 + (int)puVar3));
  }
  return iVar4;
}



/* F11588   WASM index 11588  Address 0x80c6f7fc */

void unnamed_function_11588
               (undefined8 *param1,undefined4 param2,undefined4 param3,int param4,int param5)

{
  undefined8 *param8;
  undefined8 *puVar1;
  undefined4 param1_00;
  int iVar2;
  undefined8 *param7;
  ulonglong *puVar3;
  undefined8 *puVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  undefined8 uStack_70;
  undefined4 auStack_64 [2];
  char cStack_59;
  undefined8 uStack_58;
  uint uStack_50;
  undefined4 auStack_4c [2];
  char cStack_41;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4652(auStack_28,param2,param3,param4 + 1U & 0xffff | param5 << 0x10);
  uStack_2c = 4;
  uStack_30 = 0x1439bf;
  uStack_70 = 0x4001439bf;
  param1_00 = unnamed_function_7014(auStack_28,&uStack_70);
  iVar2 = unnamed_function_5754(param1_00);
  if (iVar2 == 0) {
    export::_ZNSt3__29to_stringEi(auStack_4c,param3);
    puVar1 = (undefined8 *)0x0;
    param7 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_4c,0,0x16ddb8,5);
    uStack_38 = *(uint *)(param7 + 1);
    uStack_40 = *param7;
    *param7 = 0;
    *(undefined4 *)(param7 + 1) = 0;
    if (param4 < 1) {
      uStack_58 = uStack_58 & 0xffffffffffffff00;
      uStack_50 = uStack_50 & 0xffffff;
    }
    else {
      export::_ZNSt3__29to_stringEi(auStack_64,param4);
      puVar3 = (ulonglong *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_64,0,0x16b4d1,2);
      uStack_50 = (uint)puVar3[1];
      uVar6 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      uStack_58._4_4_ = (undefined8 *)(uVar6 >> 0x20);
      puVar1 = (undefined8 *)(uStack_50 >> 0x18);
      param7 = uStack_58._4_4_;
      uStack_58 = uVar6;
    }
    param8 = (undefined8 *)uStack_58;
    if (-1 < (char)puVar1) {
      param7 = puVar1;
      param8 = &uStack_58;
    }
    iVar2 = (uStack_38 & 0x7fffffff) - 1;
    iVar7 = (int)uStack_38._3_1_;
    if (-1 < iVar7) {
      iVar2 = 10;
    }
    iVar5 = uStack_40._4_4_;
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    if ((undefined8 *)(iVar2 - iVar5) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_40,iVar2,(int)param7 + (iVar5 - iVar2),iVar5,iVar5,0,param7,param8);
      puVar1 = (undefined8 *)(uStack_50 >> 0x18);
    }
    else if (param7 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)uStack_40;
      if (-1 < iVar7) {
        puVar4 = &uStack_40;
      }
      if (param7 != (undefined8 *)0x0) {
        memory_copy(0,0,param7,param8,iVar5 + (int)puVar4);
      }
      iVar5 = (int)param7 + iVar5;
      if ((int)uStack_38 < 0) {
        uStack_40 = CONCAT44(iVar5,(undefined8 *)uStack_40);
      }
      else {
        uStack_38 = CONCAT13((char)iVar5,(undefined3)uStack_38) & 0x7fffffff;
      }
      *(undefined1 *)(iVar5 + (int)puVar4) = 0;
    }
    *(uint *)(param1 + 1) = uStack_38;
    *param1 = uStack_40;
    uStack_40 = 0;
    uStack_38 = 0;
    if ((char)puVar1 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_58);
    }
    if ((0 < param4) && (cStack_59 < '\0')) {
      unnamed_function_14769(auStack_64[0]);
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined8 *)uStack_40);
    }
    if (cStack_41 < '\0') {
      unnamed_function_14769(auStack_4c[0]);
    }
  }
  else {
    unnamed_function_5761(param1,param1_00);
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



/* F11589   WASM index 11589  Address 0x80c6fb71 */

undefined4 unnamed_function_11589(undefined4 *param1,uint *param2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  char **ppcVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  char *pcStack_20;
  uint uStack_1c;
  uint uStack_18;
  char *pcStack_14;
  char **ppcStack_10;
  undefined8 *puStack_c;
  char **ppcStack_8;
  
  uVar11 = 0;
  bVar2 = false;
  uVar6 = 0;
  iVar7 = param1[1];
  if (-1 < *(char *)((int)param1 + 0xb)) {
    iVar7 = (int)*(char *)((int)param1 + 0xb);
  }
  if (iVar7 - 0x3dU < 0xffffffc4) {
    return 0;
  }
  uStack_18 = 0;
  pcStack_20 = (char *)0x0;
  uStack_1c = 0;
  do {
    uVar15 = (uint)*(char *)((int)param1 + 0xb);
    uVar10 = param1[1];
    if (-1 < (int)uVar15) {
      uVar10 = uVar15;
    }
    if (uVar10 < uVar11) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar10 = uVar10 - uVar11;
    puVar16 = (undefined4 *)*param1;
    if (-1 < (int)uVar15) {
      puVar16 = param1;
    }
    iVar7 = unnamed_function_14742((int)puVar16 + uVar11,0x3a,uVar10);
    iVar17 = iVar7 - (int)puVar16;
    if (iVar7 == 0) {
      iVar17 = -1;
    }
    uVar15 = uVar10;
    if (iVar17 - uVar11 <= uVar10) {
      uVar15 = iVar17 - uVar11;
    }
    if (iVar17 != -1) {
      uVar10 = uVar15;
    }
    if (0x7fffffee < uVar10) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar10 < 0xb) {
      uStack_28 = CONCAT13((char)uVar10,(undefined3)uStack_28);
      puVar8 = &uStack_30;
    }
    else {
      puVar8 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      uStack_28 = (uVar10 & 0x7ffffff0) + 0x80000010;
      uStack_30 = CONCAT44(uVar10,puVar8);
    }
    if (uVar10 != 0) {
      memory_copy(0,0,uVar10,(int)puVar16 + uVar11,puVar8);
    }
    *(undefined1 *)(uVar10 + (int)puVar8) = 0;
    pcStack_14 = pcStack_20 + uStack_1c * 0xc;
    ppcStack_8 = &pcStack_20;
    ppcStack_10 = &pcStack_14;
    puStack_c = &uStack_30;
    if (uStack_1c == uStack_18) {
      unnamed_function_378(&ppcStack_10);
      pcVar9 = pcStack_14;
    }
    else {
      *(int *)(pcStack_14 + 8) = uStack_28;
      *(undefined8 *)pcStack_14 = uStack_30;
      uStack_30 = 0;
      uStack_28 = 0;
      pcVar9 = pcStack_14 + 0xc;
    }
    uStack_1c = ((int)pcVar9 - (int)pcStack_20) / 0xc;
    if (uStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    uVar11 = iVar17 + 1;
  } while (uVar11 != 0);
  if (uStack_1c - 7 < 0xfffffffc) {
code_r0x80c705cd:
    if (pcStack_20 == (char *)0x0) {
      return uVar6;
    }
code_r0x80c705d8:
    pcVar9 = pcStack_20;
    if (uStack_1c == 0) goto code_r0x80c70626;
  }
  else {
    uVar11 = 0xffffffff;
    uVar10 = 0xffffffff;
    iVar17 = (int)pcStack_20[0xb];
    iVar7 = *(int *)(pcStack_20 + 4);
    if (-1 < iVar17) {
      iVar7 = iVar17;
    }
    if (iVar7 - 7U < 0xfffffffa) {
      uVar15 = 0xffffffff;
    }
    else {
      pcVar9 = *(char **)pcStack_20;
      if (-1 < iVar17) {
        pcVar9 = pcStack_20;
      }
      if ((byte)(*pcVar9 - 0x30U) < 10) {
        if (iVar7 == 1) {
code_r0x80c6fe22:
          uVar15 = export::
                   _ZNSt3__24stolERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                             (pcStack_20,0,10);
        }
        else if ((byte)(pcVar9[1] - 0x30U) < 10) {
          if (iVar7 == 2) goto code_r0x80c6fe22;
          if ((byte)(pcVar9[2] - 0x30U) < 10) {
            if (iVar7 == 3) goto code_r0x80c6fe22;
            if ((byte)(pcVar9[3] - 0x30U) < 10) {
              if (iVar7 == 4) goto code_r0x80c6fe22;
              if ((byte)(pcVar9[4] - 0x30U) < 10) {
                if ((iVar7 == 5) || ((byte)(pcVar9[5] - 0x30U) < 10)) goto code_r0x80c6fe22;
                uVar15 = 0xffffffff;
              }
              else {
                uVar15 = 0xffffffff;
              }
            }
            else {
              uVar15 = 0xffffffff;
            }
          }
          else {
            uVar15 = 0xffffffff;
          }
        }
        else {
          uVar15 = 0xffffffff;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
    }
    iVar17 = (int)pcStack_20[0x17];
    iVar7 = *(int *)(pcStack_20 + 0x10);
    if (-1 < iVar17) {
      iVar7 = iVar17;
    }
    if (0xfffffff9 < iVar7 - 7U) {
      pcVar12 = pcStack_20 + 0xc;
      pcVar9 = *(char **)pcVar12;
      if (-1 < iVar17) {
        pcVar9 = pcVar12;
      }
      if (((byte)(*pcVar9 - 0x30U) < 10) &&
         ((iVar7 == 1 ||
          ((uVar11 = uVar10, (byte)(pcVar9[1] - 0x30U) < 10 &&
           ((iVar7 == 2 ||
            (((byte)(pcVar9[2] - 0x30U) < 10 &&
             ((iVar7 == 3 ||
              (((byte)(pcVar9[3] - 0x30U) < 10 &&
               ((iVar7 == 4 ||
                (((byte)(pcVar9[4] - 0x30U) < 10 &&
                 ((iVar7 == 5 || ((byte)(pcVar9[5] - 0x30U) < 10)))))))))))))))))))) {
        uVar11 = export::
                 _ZNSt3__24stolERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                           (pcVar12,0,10);
      }
    }
    uVar10 = 0xffffffff;
    uVar5 = 0xffffffff;
    iVar17 = (int)pcStack_20[0x23];
    iVar7 = *(int *)(pcStack_20 + 0x1c);
    if (-1 < iVar17) {
      iVar7 = iVar17;
    }
    if (0xfffffff9 < iVar7 - 7U) {
      pcVar12 = pcStack_20 + 0x18;
      pcVar9 = *(char **)pcVar12;
      if (-1 < iVar17) {
        pcVar9 = pcVar12;
      }
      if (((byte)(*pcVar9 - 0x30U) < 10) &&
         ((iVar7 == 1 ||
          ((uVar10 = uVar5, (byte)(pcVar9[1] - 0x30U) < 10 &&
           ((iVar7 == 2 ||
            (((byte)(pcVar9[2] - 0x30U) < 10 &&
             ((iVar7 == 3 ||
              (((byte)(pcVar9[3] - 0x30U) < 10 &&
               ((iVar7 == 4 ||
                (((byte)(pcVar9[4] - 0x30U) < 10 &&
                 ((iVar7 == 5 || ((byte)(pcVar9[5] - 0x30U) < 10)))))))))))))))))))) {
        uVar10 = export::
                 _ZNSt3__24stolERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                           (pcVar12,0,10);
      }
    }
    if ((int)(uVar11 | uVar15 | uVar10) < 0) goto code_r0x80c705cd;
    uVar5 = 0;
    ppcVar13 = (char **)0x0;
    if (uStack_1c < 4) goto code_r0x80c704cf;
    uVar5 = 0xffffffff;
    uVar4 = 0xffffffff;
    pcVar9 = pcStack_20 + 0x24;
    iVar17 = (int)pcStack_20[0x2f];
    iVar7 = *(int *)(pcStack_20 + 0x28);
    if (-1 < iVar17) {
      iVar7 = iVar17;
    }
    if (0xfffffff9 < iVar7 - 7U) {
      pcVar12 = *(char **)pcVar9;
      if (-1 < iVar17) {
        pcVar12 = pcVar9;
      }
      if (((byte)(*pcVar12 - 0x30U) < 10) &&
         ((iVar7 == 1 ||
          ((uVar5 = uVar4, (byte)(pcVar12[1] - 0x30U) < 10 &&
           ((iVar7 == 2 ||
            (((byte)(pcVar12[2] - 0x30U) < 10 &&
             ((iVar7 == 3 ||
              (((byte)(pcVar12[3] - 0x30U) < 10 &&
               ((iVar7 == 4 ||
                (((byte)(pcVar12[4] - 0x30U) < 10 &&
                 ((iVar7 == 5 || ((byte)(pcVar12[5] - 0x30U) < 10)))))))))))))))))))) {
        uVar5 = export::
                _ZNSt3__24stolERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (pcVar9,0,10);
      }
    }
    if ((int)uVar5 < 0) goto code_r0x80c705cd;
    if (uStack_1c < 5) goto code_r0x80c704cf;
    ppcStack_10 = (char **)0x0;
    iVar17 = (int)pcStack_20[0x3b];
    iVar7 = *(int *)(pcStack_20 + 0x34);
    if (-1 < iVar17) {
      iVar7 = iVar17;
    }
    ppcVar13 = ppcStack_10;
    if (0xfffffff7 < iVar7 - 9U) {
      iVar14 = -0x30;
      pcVar9 = *(char **)(pcStack_20 + 0x30);
      if (-1 < iVar17) {
        pcVar9 = pcStack_20 + 0x30;
      }
      iVar17 = (int)*pcVar9;
      if (((iVar17 - 0x30U & 0xff) < 10) || (iVar14 = -0x57, (iVar17 - 0x61U & 0xff) < 6)) {
code_r0x80c70163:
        ppcVar13 = (char **)(iVar17 + iVar14);
        bVar2 = true;
        if (iVar7 != 1) {
          iVar17 = -0x30;
          iVar14 = (int)pcVar9[1];
          if (((iVar14 - 0x30U & 0xff) < 10) || (iVar17 = -0x57, (iVar14 - 0x61U & 0xff) < 6)) {
            ppcVar13 = (char **)(iVar17 + iVar14 + (int)ppcVar13 * 0x10);
          }
          else {
            if (5 < (iVar14 - 0x41U & 0xff)) goto code_r0x80c7041f;
            ppcVar13 = (char **)((int)ppcVar13 * 0x10 + iVar14 + -0x37);
          }
          if (iVar7 != 2) {
            iVar17 = -0x30;
            iVar14 = (int)pcVar9[2];
            if (((iVar14 - 0x30U & 0xff) < 10) || (iVar17 = -0x57, (iVar14 - 0x61U & 0xff) < 6)) {
              ppcVar13 = (char **)(iVar17 + iVar14 + (int)ppcVar13 * 0x10);
            }
            else {
              if (5 < (iVar14 - 0x41U & 0xff)) goto code_r0x80c7041f;
              ppcVar13 = (char **)((int)ppcVar13 * 0x10 + iVar14 + -0x37);
            }
            if (iVar7 != 3) {
              iVar17 = -0x30;
              iVar14 = (int)pcVar9[3];
              if (((iVar14 - 0x30U & 0xff) < 10) || (iVar17 = -0x57, (iVar14 - 0x61U & 0xff) < 6)) {
                ppcVar13 = (char **)(iVar17 + iVar14 + (int)ppcVar13 * 0x10);
              }
              else {
                if (5 < (iVar14 - 0x41U & 0xff)) goto code_r0x80c7041f;
                ppcVar13 = (char **)((int)ppcVar13 * 0x10 + iVar14 + -0x37);
              }
              if (iVar7 != 4) {
                iVar17 = -0x30;
                iVar14 = (int)pcVar9[4];
                if (((iVar14 - 0x30U & 0xff) < 10) || (iVar17 = -0x57, (iVar14 - 0x61U & 0xff) < 6))
                {
                  ppcVar13 = (char **)(iVar17 + iVar14 + (int)ppcVar13 * 0x10);
                }
                else {
                  if (5 < (iVar14 - 0x41U & 0xff)) goto code_r0x80c7041f;
                  ppcVar13 = (char **)((int)ppcVar13 * 0x10 + iVar14 + -0x37);
                }
                if (iVar7 != 5) {
                  iVar17 = -0x30;
                  iVar14 = (int)pcVar9[5];
                  if (((iVar14 - 0x30U & 0xff) < 10) ||
                     (iVar17 = -0x57, (iVar14 - 0x61U & 0xff) < 6)) {
                    ppcVar13 = (char **)(iVar17 + iVar14 + (int)ppcVar13 * 0x10);
                  }
                  else {
                    if (5 < (iVar14 - 0x41U & 0xff)) goto code_r0x80c7041f;
                    ppcVar13 = (char **)((int)ppcVar13 * 0x10 + iVar14 + -0x37);
                  }
                  if (iVar7 != 6) {
                    iVar17 = -0x30;
                    iVar14 = (int)pcVar9[6];
                    if (((iVar14 - 0x30U & 0xff) < 10) ||
                       (iVar17 = -0x57, (iVar14 - 0x61U & 0xff) < 6)) {
                      ppcVar13 = (char **)(iVar17 + iVar14 + (int)ppcVar13 * 0x10);
                    }
                    else {
                      if (5 < (iVar14 - 0x41U & 0xff)) goto code_r0x80c7041f;
                      ppcVar13 = (char **)((int)ppcVar13 * 0x10 + iVar14 + -0x37);
                    }
                    if (iVar7 != 7) {
                      iVar7 = -0x30;
                      iVar17 = (int)pcVar9[7];
                      if (((iVar17 - 0x30U & 0xff) < 10) ||
                         (iVar7 = -0x57, (iVar17 - 0x61U & 0xff) < 6)) {
                        ppcVar13 = (char **)(iVar7 + iVar17 + (int)ppcVar13 * 0x10);
                      }
                      else {
                        if (5 < (iVar17 - 0x41U & 0xff)) goto code_r0x80c7041f;
                        ppcVar13 = (char **)((int)ppcVar13 * 0x10 + iVar17 + -0x37);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if ((iVar17 - 0x41U & 0xff) < 6) {
          iVar14 = -0x37;
          goto code_r0x80c70163;
        }
code_r0x80c7041f:
        bVar2 = false;
        ppcVar13 = ppcStack_10;
      }
    }
    ppcStack_10 = ppcVar13;
    if (!bVar2) goto code_r0x80c705d8;
    ppcVar13 = ppcStack_10;
    if (uStack_1c == 5) {
code_r0x80c704cf:
      bVar2 = false;
      bVar3 = false;
      iVar7 = unnamed_function_5754(0x1e39b0);
      if (iVar7 != 0) {
        uStack_38 = 0x13c94f;
        uStack_34 = 4;
        uStack_40 = 0x40013c94f;
        pcVar9 = (char *)unnamed_function_7014(0x1e39b0,&uStack_40);
        bVar2 = bVar3;
        if (*pcVar9 == '\x04') {
          puVar16 = (undefined4 *)0x1c0b78;
          if (*pcVar9 == '\x04') {
            puVar16 = *(undefined4 **)(pcVar9 + 0x18);
          }
          if (puVar16[1] != 0) {
            iVar7 = puVar16[1] * 0x28;
            pcVar9 = (char *)*puVar16;
            do {
              if ((*pcVar9 == '\x02') && (*(double *)(pcVar9 + 8) == (double)(int)uVar15)) {
                bVar2 = true;
                break;
              }
              pcVar9 = pcVar9 + 0x28;
              iVar7 = iVar7 + -0x28;
            } while (iVar7 != 0);
          }
        }
      }
      if ((((uVar11 - 1 < 99999) && (bVar2)) && ((int)uVar10 < 100)) && (uVar5 < 0x10000)) {
        param2[4] = (uint)ppcVar13;
        param2[3] = uVar5;
        param2[2] = uVar10;
        param2[1] = uVar11;
        *param2 = uVar15;
        uVar6 = 1;
      }
      goto code_r0x80c705cd;
    }
    bVar2 = false;
    iVar17 = (int)pcStack_20[0x47];
    iVar7 = *(int *)(pcStack_20 + 0x40);
    if (-1 < iVar17) {
      iVar7 = iVar17;
    }
    if (0xffffffef < iVar7 - 0x11U) {
      pcVar9 = *(char **)(pcStack_20 + 0x3c);
      if (-1 < iVar17) {
        pcVar9 = pcStack_20 + 0x3c;
      }
      do {
        cVar1 = *pcVar9;
        if (((((9 < (byte)(cVar1 - 0x30U)) && (bVar2 = false, cVar1 != 'A')) && (cVar1 != 'B')) &&
            (((cVar1 != 'C' && (cVar1 != 'D')) && ((cVar1 != 'E' && (cVar1 != 'F')))))) &&
           ((((((cVar1 == 'G' || (cVar1 == 'H')) ||
               ((cVar1 == 'I' || (((cVar1 == 'J' || (cVar1 == 'K')) || (cVar1 == 'L')))))) ||
              (((cVar1 == 'M' || (cVar1 == 'N')) ||
               ((cVar1 == 'O' || ((cVar1 == 'P' || (cVar1 == 'Q')))))))) || (cVar1 == 'R')) ||
            (((((((cVar1 == 'S' || (cVar1 == 'T')) || (cVar1 == 'U')) ||
                ((cVar1 == 'V' || (cVar1 == 'W')))) || (cVar1 == 'X')) ||
              ((cVar1 == 'Y' || (cVar1 == 'Z')))) ||
             ((((cVar1 == '[' || (((cVar1 == '\\' || (cVar1 == ']')) || (cVar1 == '^')))) ||
               ((cVar1 == '_' || (cVar1 == '`')))) ||
              ((cVar1 != 'a' &&
               (((cVar1 != 'b' && (cVar1 != 'c')) &&
                ((cVar1 != 'd' && ((cVar1 != 'e' && (cVar1 != 'f')))))))))))))))) break;
        bVar2 = true;
        pcVar9 = pcVar9 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (bVar2) goto code_r0x80c704cf;
  }
  pcVar9 = pcStack_20;
  iVar7 = uStack_1c * 0xc;
  do {
    if (pcVar9[iVar7 + -1] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar9 + iVar7 + -0xc));
    }
    iVar7 = iVar7 + -0xc;
  } while (iVar7 != 0);
code_r0x80c70626:
  _pcStack_20 = CONCAT44(((int)pcVar9 - (int)pcStack_20) / 0xc,pcStack_20);
  unnamed_function_14769(pcStack_20);
  return uVar6;
}



/* F11590   WASM index 11590  Address 0x80c70658 */

uint unnamed_function_11590(undefined4 *param1)

{
  short *psVar1;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *param1_00;
  
  uVar5 = 0;
  iVar6 = (int)*(char *)((int)param1 + 0xb);
  iVar4 = param1[1];
  if (-1 < iVar6) {
    iVar4 = iVar6;
  }
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    puVar2 = (undefined4 *)*param1;
    if (-1 < iVar6) {
      puVar2 = param1;
    }
    psVar3 = (short *)((int)puVar2 + iVar4);
    param1_00 = puVar2;
    while( true ) {
      if ((iVar4 < 3) ||
         (psVar1 = (short *)unnamed_function_14742(param1_00,0x7b,iVar4 + -2),
         psVar1 == (short *)0x0)) goto code_r0x80c706df;
      if (*psVar1 == 0x697b && (char)psVar1[1] == ':') break;
      param1_00 = (undefined4 *)((int)psVar1 + 1);
      iVar4 = (int)psVar3 - (int)param1_00;
    }
    uVar5 = (uint)(psVar1 != psVar3);
    psVar3 = psVar1;
code_r0x80c706df:
    uVar5 = uVar5 & (int)psVar3 - (int)puVar2 != -1;
  }
  return uVar5;
}



/* F11591   WASM index 11591  Address 0x80c706f1 */

void unnamed_function_11591(undefined8 *param1,undefined8 *param2)

{
  bool bVar1;
  undefined4 *******param8;
  undefined8 uVar2;
  uint uVar3;
  short *psVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 *param1_00;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 ******ppppppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar3 = 0;
  iVar13 = 0;
  puVar7 = *(undefined8 **)param2;
  uVar8 = *(uint *)((int)param2 + 4);
  uVar12 = (uint)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < (int)uVar12;
  uVar14 = uVar8;
  if (bVar1) {
    uVar14 = uVar12;
  }
  if (2 < (int)uVar14) {
    puVar6 = puVar7;
    if (bVar1) {
      puVar6 = param2;
    }
    param1_00 = puVar6;
    uVar9 = uVar14;
    while (psVar4 = (short *)unnamed_function_14742(param1_00,0x7b,uVar9 - 2),
          psVar4 != (short *)0x0) {
      if (*psVar4 == 0x697b && (char)psVar4[1] == ':') {
        if ((psVar4 != (short *)((int)puVar6 + uVar14)) && ((int)psVar4 - (int)puVar6 != -1)) {
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0;
          goto code_r0x80c707d6;
        }
        break;
      }
      param1_00 = (undefined8 *)((int)psVar4 + 1);
      uVar9 = (int)((int)puVar6 + uVar14) - (int)param1_00;
      if ((int)uVar9 < 3) break;
    }
  }
  if (!bVar1) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,puVar7,uVar8);
    return;
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  return;
code_r0x80c707d6:
  puVar7 = *(undefined8 **)param2;
  if (-1 < (int)uVar12) {
    puVar7 = param2;
  }
  uVar9 = uVar14 - uVar3;
  if ((int)uVar9 < 3) {
code_r0x80c7085b:
    if (uVar9 < 0x7fffffef) {
      if (uVar9 < 0xb) {
        uStack_10._3_1_ = (char)uVar9;
        puVar5 = auStack_18;
      }
      else {
        puVar5 = (undefined1 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_10._0_4_ = (uVar9 & 0x7ffffff0) + 0x80000010;
        auStack_18._4_4_ = uVar9;
        auStack_18._0_4_ = puVar5;
      }
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,(int)puVar7 + uVar3,puVar5);
      }
      puVar5[uVar9] = 0;
      uVar14 = (uint)uStack_10._3_1_;
      puVar5 = (undefined1 *)auStack_18._0_4_;
      if (-1 < (int)uVar14) {
        puVar5 = auStack_18;
      }
      uVar8 = auStack_18._4_4_;
      if (-1 < (int)uVar14) {
        uVar8 = uVar14;
      }
      iVar13 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
      iVar15 = (int)*(char *)((int)param1 + 0xb);
      if (-1 < iVar15) {
        iVar13 = 10;
      }
      iVar11 = *(int *)((int)param1 + 4);
      if (-1 < iVar15) {
        iVar11 = iVar15;
      }
      if ((uint)(iVar13 - iVar11) < uVar8) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (param1,iVar13,(iVar11 + uVar8) - iVar13,iVar11,iVar11,0,uVar8,puVar5);
      }
      else if (uVar8 != 0) {
        puVar7 = *(undefined8 **)param1;
        if (-1 < iVar15) {
          puVar7 = param1;
        }
        if (uVar8 != 0) {
          memory_copy(0,0,uVar8,puVar5,(int)puVar7 + iVar11);
        }
        iVar11 = iVar11 + uVar8;
        if (*(char *)((int)param1 + 0xb) < '\0') {
          *(int *)((int)param1 + 4) = iVar11;
        }
        else {
          *(byte *)((int)param1 + 0xb) = (byte)iVar11 & 0x7f;
        }
        *(undefined1 *)((int)puVar7 + iVar11) = 0;
      }
      if (-1 < uStack_10._3_1_) {
        return;
      }
      unnamed_function_14769(auStack_18._0_4_);
      return;
    }
code_r0x80c70f71:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  iVar15 = (int)puVar7 + uVar3;
  uVar10 = uVar9;
  while( true ) {
    psVar4 = (short *)unnamed_function_14742(iVar15,0x7b,uVar10 - 2);
    if (psVar4 == (short *)0x0) goto code_r0x80c7085b;
    if (*psVar4 == 0x697b && (char)psVar4[1] == ':') break;
    iVar15 = (int)psVar4 + 1;
    uVar10 = (int)((int)puVar7 + uVar14) - iVar15;
    if ((int)uVar10 < 3) goto code_r0x80c7085b;
  }
  if ((psVar4 == (short *)((int)puVar7 + uVar14)) ||
     (uVar10 = (int)psVar4 - (int)puVar7, uVar10 == 0xffffffff)) goto code_r0x80c7085b;
  uVar9 = 0xffffffff;
  if (uVar10 <= uVar14) {
    iVar15 = unnamed_function_14742(uVar10 + (int)puVar7,0x7d,uVar14 - uVar10);
    uVar9 = iVar15 - (int)puVar7;
    if (iVar15 == 0) {
      uVar9 = 0xffffffff;
    }
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  if (((uVar10 < uVar9) && (iVar13 < 6)) && (uVar9 != 0xffffffff)) {
    uVar8 = uVar10 + 3;
    if (uVar14 < uVar8) goto code_r0x80c70f76;
    uVar12 = uVar14 - uVar8;
    if (uVar9 - uVar8 <= uVar14 - uVar8) {
      uVar12 = uVar9 - uVar8;
    }
    if (0x7fffffee < uVar12) goto code_r0x80c70f71;
    if (uVar12 < 0xb) {
      uStack_20 = CONCAT13((char)uVar12,(undefined3)uStack_20);
      puVar6 = &uStack_28;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
      uStack_20 = (uVar12 & 0x7ffffff0) + 0x80000010;
      uStack_28 = CONCAT44(uVar12,puVar6);
    }
    if (uVar12 != 0) {
      memory_copy(0,0,uVar12,uVar8 + (int)puVar7,puVar6);
    }
    *(undefined1 *)(uVar12 + (int)puVar6) = 0;
    iVar15 = unnamed_function_11589(&uStack_28,auStack_18);
    if ((int)uStack_20 < 0) {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
    uVar8 = *(uint *)((int)param2 + 4);
    uVar12 = (uint)*(char *)((int)param2 + 0xb);
    if (iVar15 == 0) goto code_r0x80c70db3;
    if (-1 < (int)uVar12) {
      uVar8 = uVar12;
    }
    if (uVar8 < uVar3) goto code_r0x80c70f76;
    uVar14 = uVar8 - uVar3;
    if (uVar10 - uVar3 <= uVar8 - uVar3) {
      uVar14 = uVar10 - uVar3;
    }
    if (0x7fffffee < uVar14) goto code_r0x80c70f71;
    puVar7 = *(undefined8 **)param2;
    if (uVar14 < 0xb) {
      uStack_30 = CONCAT13((char)uVar14,(undefined3)uStack_30);
      puVar6 = &uStack_38;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar14 & 0x7ffffff0) + 0x80000010;
      uStack_38 = CONCAT44(uVar14,puVar6);
    }
    if (uVar14 != 0) {
      if (-1 < (int)uVar12) {
        puVar7 = param2;
      }
      memory_copy(0,0,uVar14,(int)puVar7 + uVar3,puVar6);
    }
    *(undefined1 *)(uVar14 + (int)puVar6) = 0;
    unnamed_function_11592(&ppppppuStack_44,auStack_18);
    uVar14 = uStack_40;
    param8 = (undefined4 *******)ppppppuStack_44;
    if (-1 < cStack_39) {
      uVar14 = (int)cStack_39;
      param8 = &ppppppuStack_44;
    }
    iVar15 = (uStack_30 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_30._3_1_;
    if (bVar1) {
      iVar15 = 10;
    }
    iVar11 = uStack_38._4_4_;
    if (bVar1) {
      iVar11 = (int)uStack_30._3_1_;
    }
    if ((uint)(iVar15 - iVar11) < uVar14) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_38,iVar15,(iVar11 + uVar14) - iVar15,iVar11,iVar11,0,uVar14,param8);
    }
    else if (uVar14 != 0) {
      puVar7 = (undefined8 *)uStack_38;
      if (bVar1) {
        puVar7 = &uStack_38;
      }
      if (uVar14 != 0) {
        memory_copy(0,0,uVar14,param8,iVar11 + (int)puVar7);
      }
      iVar11 = iVar11 + uVar14;
      if ((int)uStack_30 < 0) {
        uStack_38 = CONCAT44(iVar11,(undefined8 *)uStack_38);
      }
      else {
        uStack_30 = CONCAT13((char)iVar11,(undefined3)uStack_30) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar7) = 0;
    }
    uVar14 = uStack_30;
    uVar2 = uStack_38;
    uStack_20 = uStack_30;
    uStack_28 = uStack_38;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_20._3_1_ = (char)(uVar14 >> 0x18);
    uVar8 = (uint)uStack_20._3_1_;
    puVar7 = (undefined8 *)uVar2;
    if (-1 < (int)uVar8) {
      puVar7 = &uStack_28;
    }
    uStack_28._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
    uVar3 = uStack_28._4_4_;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    iVar15 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
    bVar1 = -1 < *(char *)((int)param1 + 0xb);
    if (bVar1) {
      iVar15 = 10;
    }
    iVar11 = *(int *)((int)param1 + 4);
    if (bVar1) {
      iVar11 = (int)*(char *)((int)param1 + 0xb);
    }
    uStack_28 = uVar2;
    uStack_20 = uVar14;
    if ((uint)(iVar15 - iVar11) < uVar3) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (param1,iVar15,(iVar11 + uVar3) - iVar15,iVar11,iVar11,0,uVar3,puVar7);
    }
    else if (uVar3 != 0) {
      puVar6 = *(undefined8 **)param1;
      if (bVar1) {
        puVar6 = param1;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,puVar7,iVar11 + (int)puVar6);
      }
      iVar11 = iVar11 + uVar3;
      if (*(char *)((int)param1 + 0xb) < '\0') {
        *(int *)((int)param1 + 4) = iVar11;
      }
      else {
        *(byte *)((int)param1 + 0xb) = (byte)iVar11 & 0x7f;
      }
      *(undefined1 *)(iVar11 + (int)puVar6) = 0;
    }
    if ((int)uStack_20 < 0) {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(ppppppuStack_44);
    }
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_38);
    }
    iVar13 = iVar13 + 1;
    uVar3 = uVar9 + 1;
  }
  else {
code_r0x80c70db3:
    uVar10 = uVar10 + 3;
    if (-1 < (int)uVar12) {
      uVar8 = uVar12 & 0xff;
    }
    if (uVar8 < uVar3) {
code_r0x80c70f76:
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar14 = uVar8 - uVar3;
    if (uVar10 - uVar3 <= uVar8 - uVar3) {
      uVar14 = uVar10 - uVar3;
    }
    if (0x7fffffee < uVar14) goto code_r0x80c70f71;
    puVar7 = *(undefined8 **)param2;
    if (uVar14 < 0xb) {
      uStack_20 = CONCAT13((char)uVar14,(undefined3)uStack_20);
      puVar6 = &uStack_28;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_20 = (uVar14 & 0x7ffffff0) + 0x80000010;
      uStack_28 = CONCAT44(uVar14,puVar6);
    }
    if (uVar14 != 0) {
      if (-1 < (int)uVar12) {
        puVar7 = param2;
      }
      memory_copy(0,0,uVar14,(int)puVar7 + uVar3,puVar6);
    }
    *(undefined1 *)((int)puVar6 + uVar14) = 0;
    uVar14 = (uint)uStack_20._3_1_;
    puVar7 = (undefined8 *)uStack_28;
    if (-1 < (int)uVar14) {
      puVar7 = &uStack_28;
    }
    uVar8 = uStack_28._4_4_;
    if (-1 < (int)uVar14) {
      uVar8 = uVar14;
    }
    iVar15 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
    bVar1 = -1 < *(char *)((int)param1 + 0xb);
    if (bVar1) {
      iVar15 = 10;
    }
    iVar11 = *(int *)((int)param1 + 4);
    if (bVar1) {
      iVar11 = (int)*(char *)((int)param1 + 0xb);
    }
    if ((uint)(iVar15 - iVar11) < uVar8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (param1,iVar15,(iVar11 + uVar8) - iVar15,iVar11,iVar11,0,uVar8,puVar7);
    }
    else if (uVar8 != 0) {
      puVar6 = *(undefined8 **)param1;
      if (bVar1) {
        puVar6 = param1;
      }
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,puVar7,(int)puVar6 + iVar11);
      }
      iVar11 = iVar11 + uVar8;
      if (*(char *)((int)param1 + 0xb) < '\0') {
        *(int *)((int)param1 + 4) = iVar11;
      }
      else {
        *(byte *)((int)param1 + 0xb) = (byte)iVar11 & 0x7f;
      }
      *(undefined1 *)(iVar11 + (int)puVar6) = 0;
    }
    uVar3 = uVar10;
    if ((int)uStack_20 < 0) {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
  }
  uVar12 = (uint)*(char *)((int)param2 + 0xb);
  uVar8 = *(uint *)((int)param2 + 4);
  uVar14 = uVar8;
  if (-1 < (int)uVar12) {
    uVar14 = uVar12;
  }
  if (uVar14 <= uVar3) {
    return;
  }
  goto code_r0x80c707d6;
}



/* F11592   WASM index 11592  Address 0x80c70f7d */

void unnamed_function_11592(undefined8 *param1,undefined4 *param2)

{
  bool bVar1;
  undefined8 *puVar2;
  int param2_00;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_11588(auStack_1c,*param2,param2[1],param2[2],param2[3]);
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_1c,0,0x14fdc4,1);
  uVar4 = *(uint *)(puVar2 + 1);
  uVar5 = *puVar2;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  param2_00 = (uVar4 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar4 >> 0x18);
  bVar1 = -1 < uStack_8._3_1_;
  if (bVar1) {
    param2_00 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = uStack_10._4_4_;
  if (bVar1) {
    iVar3 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar5;
  uStack_8 = uVar4;
  if (param2_00 == iVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,param2_00,1,param2_00,param2_00,0,1,0x14fd67);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar5;
    puVar2 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar2 = &uStack_10;
    }
    *(undefined1 *)((int)puVar2 + iVar3) = 0x5d;
    iVar3 = iVar3 + 1;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar3,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar3,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar2) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (cStack_11 < '\0') {
    unnamed_function_14769(auStack_1c[0]);
  }
  return;
}



/* F11593   WASM index 11593  Address 0x80c710b5 */

void unnamed_function_11593(int *param1,int *param2)

{
  bool bVar1;
  undefined8 *puVar2;
  uint param7;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *param1_00;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined8 uStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  uVar8 = (uint)*(char *)((int)param2 + 0xb);
  param7 = param2[1];
  if (-1 < (int)uVar8) {
    param7 = uVar8;
  }
  if (param7 != 0) {
    piVar3 = (int *)*param1;
    iVar4 = piVar3[1];
    if ((iVar4 == 0) || (iVar5 = *piVar3 + iVar4 * 0x10, -1 < *(int *)(iVar5 + -4))) {
      if ((int)uVar8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*param2,param2[1]);
        iVar4 = piVar3[1];
      }
      else {
        iStack_8 = param2[2];
        uStack_10 = *(undefined8 *)param2;
      }
      uStack_4 = 0xffffffff;
      if (piVar3[2] == iVar4) {
        puVar2 = (undefined8 *)unnamed_function_2113(piVar3,&uStack_10);
      }
      else {
        puVar2 = (undefined8 *)(*piVar3 + iVar4 * 0x10);
        *(int *)(puVar2 + 1) = iStack_8;
        *puVar2 = uStack_10;
        uStack_10 = 0;
        iStack_8 = 0;
        *(undefined4 *)((int)puVar2 + 0xc) = 0xffffffff;
        puVar2 = puVar2 + 2;
      }
      piVar3[1] = (int)puVar2 - *piVar3 >> 4;
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    else {
      param1_00 = (undefined4 *)(iVar5 + -0x10);
      piVar3 = (int *)*param2;
      if (-1 < (int)uVar8) {
        piVar3 = param2;
      }
      iVar4 = (*(uint *)(iVar5 + -8) & 0x7fffffff) - 1;
      pbVar9 = (byte *)(iVar5 + -5);
      bVar1 = -1 < (char)*pbVar9;
      if (bVar1) {
        iVar4 = 10;
      }
      iVar7 = *(int *)(iVar5 + -0xc);
      if (bVar1) {
        iVar7 = (int)(char)*pbVar9;
      }
      if ((uint)(iVar4 - iVar7) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (param1_00,iVar4,(iVar7 + param7) - iVar4,iVar7,iVar7,0,param7,piVar3);
      }
      else {
        puVar6 = (undefined4 *)*param1_00;
        if (bVar1) {
          puVar6 = param1_00;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,piVar3,iVar7 + (int)puVar6);
        }
        iVar7 = iVar7 + param7;
        if ((char)*pbVar9 < '\0') {
          *(int *)(iVar5 + -0xc) = iVar7;
        }
        else {
          *pbVar9 = (byte)iVar7 & 0x7f;
        }
        *(undefined1 *)(iVar7 + (int)puVar6) = 0;
      }
    }
  }
  return;
}



/* F11594   WASM index 11594  Address 0x80c71288 */

uint unnamed_function_11594(undefined4 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  short *psVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *param1_00;
  uint uVar11;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 ***pppuStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar3;
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  iVar10 = (int)*(char *)((int)param1 + 0xb);
  iVar6 = param1[1];
  if (-1 < iVar10) {
    iVar6 = iVar10;
  }
  if ((iVar6 != 0) && (2 < iVar6)) {
    puVar3 = (undefined4 *)*param1;
    if (-1 < iVar10) {
      puVar3 = param1;
    }
    psVar7 = (short *)((int)puVar3 + iVar6);
    param1_00 = puVar3;
    while (psVar4 = (short *)unnamed_function_14742(param1_00,0x7b,iVar6 + -2),
          psVar4 != (short *)0x0) {
      if (*psVar4 == 0x697b && (char)psVar4[1] == ':') {
        if (((psVar4 != psVar7) && ((int)psVar4 - (int)puVar3 != -1)) &&
           (iVar6 = unnamed_function_7011(auStack_28), iVar6 < 6)) {
          uVar2 = 0;
          goto code_r0x80c713da;
        }
        break;
      }
      param1_00 = (undefined4 *)((int)psVar4 + 1);
      iVar6 = (int)psVar7 - (int)param1_00;
      if (iVar6 < 3) break;
    }
  }
code_r0x80c71911:
  iVar6 = unnamed_function_7011(auStack_28);
  if (iVar6 != 0) {
    unnamed_function_4640(&uStack_30,auStack_28,2500.0);
    piVar9 = *(int **)((int)param2 + 4);
    *param2 = uStack_30;
    uStack_30 = 0;
    if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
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
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar10 = *(int *)(uVar1 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return (uint)(iVar6 != 0);
code_r0x80c713da:
  uVar11 = (uint)*(char *)((int)param1 + 0xb);
  uVar8 = param1[1];
  if (-1 < (int)uVar11) {
    uVar8 = uVar11;
  }
  if ((uVar8 < uVar2) || (iVar6 = uVar8 - uVar2, iVar6 < 3)) goto code_r0x80c71911;
  puVar3 = (undefined4 *)*param1;
  if (-1 < (int)uVar11) {
    puVar3 = param1;
  }
  iVar10 = uVar2 + (int)puVar3;
  while( true ) {
    psVar7 = (short *)unnamed_function_14742(iVar10,0x7b,iVar6 + -2);
    if (psVar7 == (short *)0x0) goto code_r0x80c71911;
    if (*psVar7 == 0x697b && (char)psVar7[1] == ':') break;
    iVar10 = (int)psVar7 + 1;
    iVar6 = (int)((int)puVar3 + uVar8) - iVar10;
    if (iVar6 < 3) goto code_r0x80c71911;
  }
  if (((psVar7 == (short *)((int)puVar3 + uVar8)) ||
      (uVar2 = (int)psVar7 - (int)puVar3, uVar2 == 0xffffffff)) ||
     ((uVar8 < uVar2 ||
      ((iVar6 = unnamed_function_14742(uVar2 + (int)puVar3,0x7d,uVar8 - uVar2), iVar6 == 0 ||
       (iVar6 = iVar6 - (int)puVar3, iVar6 == -1)))))) goto code_r0x80c71911;
  uStack_38 = 0;
  auStack_48 = ZEXT816(0);
  uVar2 = uVar2 + 3;
  if (uVar8 < uVar2) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = uVar8 - uVar2;
  if (iVar6 - uVar2 <= uVar8 - uVar2) {
    uVar11 = iVar6 - uVar2;
  }
  if (0x7fffffee < uVar11) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar11 < 0xb) {
    uStack_68 = CONCAT13((char)uVar11,(undefined3)uStack_68);
    ppppuVar5 = &pppuStack_70;
  }
  else {
    ppppuVar5 = (undefined4 ****)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
    uStack_68 = (uVar11 & 0x7ffffff0) + 0x80000010;
    pppuStack_70 = ppppuVar5;
    uStack_6c = uVar11;
  }
  if (uVar11 != 0) {
    memory_copy(0,0,uVar11,uVar2 + (int)puVar3,ppppuVar5);
  }
  *(undefined1 *)(uVar11 + (int)ppppuVar5) = 0;
  iVar10 = unnamed_function_11589(&pppuStack_70,auStack_48);
  if (uStack_68 < 0) {
    unnamed_function_14769(pppuStack_70);
  }
  if (iVar10 != 0) {
    _auStack_58 = ZEXT816(0);
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    pppuStack_70 = (undefined4 ***)CONCAT31(pppuStack_70._1_3_,4);
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    uStack_88 = 0;
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_98 = 2;
    dStack_90 = (double)(int)auStack_48._0_4_;
    auStack_54._0_4_ = puVar3;
    auStack_58 = (undefined1  [4])(puVar3 + 3);
    uStack_118 = 0;
    auStack_128 = ZEXT816(0);
    auStack_138._1_7_ = uStack_97;
    auStack_138[0] = 2;
    auStack_138._8_8_ = dStack_90;
    unnamed_function_7013(&pppuStack_70,auStack_138);
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_c0 = 2;
    dStack_b8 = (double)(int)auStack_48._4_4_;
    auStack_150 = ZEXT816(0);
    uStack_140 = 0;
    auStack_160._1_7_ = uStack_bf;
    auStack_160[0] = 2;
    auStack_160._8_8_ = dStack_b8;
    unnamed_function_7013(&pppuStack_70,auStack_160);
    uStack_d8 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_e8 = 2;
    dStack_e0 = (double)(int)(auStack_48._8_4_ + 1 & 0xffff | auStack_48._12_4_ << 0x10);
    auStack_178 = ZEXT816(0);
    uStack_168 = 0;
    auStack_188._1_7_ = uStack_e7;
    auStack_188[0] = 2;
    auStack_188._8_8_ = dStack_e0;
    unnamed_function_7013(&pppuStack_70,auStack_188);
    auStack_1b0._4_4_ = uStack_6c;
    auStack_1b0._0_4_ = pppuStack_70;
    auStack_1b0._8_4_ = uStack_68;
    auStack_1b0._12_4_ = uStack_64;
    uStack_100 = uStack_60;
    piStack_fc = piStack_5c;
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_f8 = auStack_58;
    iStack_f4 = auStack_54._0_4_;
    if (auStack_54._0_4_ != 0) {
      *(int *)(auStack_54._0_4_ + 4) = *(int *)(auStack_54._0_4_ + 4) + 1;
    }
    uStack_f0 = auStack_54._4_4_;
    iStack_ec = auStack_54._8_4_;
    if (auStack_54._8_4_ != 0) {
      *(int *)(auStack_54._8_4_ + 4) = *(int *)(auStack_54._8_4_ + 4) + 1;
    }
    uStack_190 = auStack_58._8_8_;
    auStack_1a0._4_4_ = piStack_5c;
    auStack_1a0._0_4_ = uStack_60;
    auStack_1a0._8_4_ = auStack_58;
    auStack_1a0._12_4_ = auStack_54._0_4_;
    auStack_110 = auStack_1b0;
    unnamed_function_7013(auStack_28,auStack_1b0);
    uVar1 = auStack_54._8_4_;
    if (((int *)auStack_54._8_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(auStack_54._8_4_);
      iVar10 = *(int *)(uVar1 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_54._0_4_;
    if (((int *)auStack_54._0_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(auStack_54._0_4_);
      iVar10 = *(int *)(uVar1 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar9 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  uVar2 = iVar6 + 1;
  iVar6 = unnamed_function_7011(auStack_28);
  if (5 < iVar6) goto code_r0x80c71911;
  goto code_r0x80c713da;
}



/* F11595   WASM index 11595  Address 0x80c71b0a */

void unnamed_function_11595(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3e4c;
  unnamed_function_4891(&uStack_4,uRam001f3e50);
  return;
}



/* F11596   WASM index 11596  Address 0x80c71b3d */

void unnamed_function_11596(undefined4 param1,undefined4 *param2)

{
  undefined4 param2_00;
  undefined4 *puStack_4;
  
  if (param2 != (undefined4 *)0x0) {
    unnamed_function_11596(param1,(undefined4 *)*param2);
    param2_00 = param2[1];
    puStack_4 = param2 + 7;
    unnamed_function_11493(&puStack_4);
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    unnamed_function_11596(param1,(undefined4 *)param2_00);
  }
  return;
}



/* F11597   WASM index 11597  Address 0x80c71ba0 */

void unnamed_function_11597
               (int param1,int *param2,undefined4 param3,ulonglong *param4,undefined4 param5,
               undefined4 param6,undefined4 param7)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  ulonglong *param1_00;
  undefined8 *param2_00;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  ulonglong uStack_28;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_10 = 0;
  iVar5 = unnamed_function_11590(param4);
  if (iVar5 != 0) {
    if (&uStack_10 != param4) {
      if (*(char *)((int)param4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_10,(int)*param4,*(undefined4 *)((int)param4 + 4));
      }
      else {
        uStack_8 = (uint)param4[1];
        uStack_10 = *param4;
      }
    }
    unnamed_function_11591(&uStack_38,param4);
    if (*(char *)((int)param4 + 0xb) < '\0') {
      unnamed_function_14769((int)*param4);
    }
    *(undefined4 *)(param4 + 1) = uStack_30;
    *param4 = CONCAT44(uStack_34,uStack_38);
    iVar11 = (int)*(char *)((int)param4 + 0xb);
    iVar5 = *(int *)((int)param4 + 4);
    if (-1 < iVar11) {
      iVar5 = iVar11;
    }
    iVar9 = (int)uStack_8._3_1_;
    iVar12 = uStack_10._4_4_;
    if (-1 < iVar9) {
      iVar12 = iVar9;
    }
    if (iVar5 == iVar12) {
      param1_00 = *(ulonglong **)param4;
      if (-1 < iVar11) {
        param1_00 = param4;
      }
      puVar3 = (undefined8 *)uStack_10;
      param2_00 = (undefined8 *)uStack_10;
      if (-1 < iVar9) {
        param2_00 = &uStack_10;
      }
      iVar5 = unnamed_function_14743(param1_00,param2_00,iVar5);
      if (iVar5 == 0) {
        if (iVar9 < 0) {
          *(undefined1 *)puVar3 = 0;
          uStack_10 = uStack_10 & 0xffffffff;
        }
        else {
          uStack_8 = uStack_8 & 0xffffff;
          uStack_10 = uStack_10 & 0xffffffffffffff00;
        }
      }
    }
  }
  uStack_38 = param3;
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_34,(int)*param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    iStack_2c = (int)param4[1];
    uStack_34 = (undefined4)*param4;
    uStack_30 = (undefined4)(*param4 >> 0x20);
  }
  if ((int)uStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,(undefined8 *)uStack_10,uStack_10._4_4_);
  }
  else {
    uStack_20 = uStack_8;
    uStack_28 = uStack_10;
  }
  uStack_1c = param5;
  uStack_18 = param6;
  uStack_14 = param7;
  if (param2[1] == param2[2]) {
    iVar5 = param2[1];
    uVar6 = iVar5 + 1;
    if (0x6666666 < uVar6) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar10 = param2[2] << 1;
    if (uVar10 <= uVar6) {
      uVar10 = uVar6;
    }
    uVar6 = 0x6666666;
    if ((uint)param2[2] < 0x3333333) {
      uVar6 = uVar10;
    }
    if (0x6666666 < uVar6) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iStack_50 = export::_Znwm(uVar6 * 0x28);
    uVar10 = uStack_20;
    uVar2 = uStack_28;
    iVar11 = iStack_2c;
    puVar7 = (undefined4 *)(iStack_50 + iVar5 * 0x28);
    *puVar7 = uStack_38;
    uVar1 = CONCAT44(uStack_30,uStack_34);
    uStack_34 = 0;
    uStack_30 = 0;
    *(undefined8 *)(puVar7 + 1) = uVar1;
    iVar12 = 0;
    iStack_2c = 0;
    puVar7[3] = iVar11;
    uStack_28 = 0;
    *(ulonglong *)(puVar7 + 4) = uVar2;
    uStack_20 = 0;
    puVar7[6] = uVar10;
    *(ulonglong *)(puVar7 + 7) = CONCAT44(uStack_18,uStack_1c);
    puVar7[9] = uStack_14;
    iStack_48 = 1;
    puStack_4c = puVar7;
    uStack_44 = uVar6;
    unnamed_function_11572(&iStack_50,param2,param2 + 1,param2 + 2);
    iVar5 = iStack_48;
    puVar8 = puStack_4c;
    if (iStack_48 != 0) {
      iVar11 = iStack_48 * 0x28;
      puVar4 = puStack_4c;
      do {
        if (*(char *)((int)puVar4 + iVar11 + -0xd) < '\0') {
          unnamed_function_14769(puVar4[iVar5 * 10 + -6]);
        }
        if (*(char *)((int)puVar4 + iVar11 + -0x19) < '\0') {
          unnamed_function_14769(puVar4[iVar5 * 10 + -9]);
        }
        puVar4 = puVar4 + -10;
        iVar12 = iVar12 + 0x28;
      } while (iVar11 != iVar12);
    }
    iStack_48 = ((int)puVar8 - (int)puStack_4c) / 0x28;
    if (iStack_50 != 0) {
      unnamed_function_14769(iStack_50);
    }
  }
  else {
    puVar7 = (undefined4 *)(*param2 + param2[1] * 0x28);
    *puVar7 = uStack_38;
    puVar7[3] = iStack_2c;
    *(ulonglong *)(puVar7 + 1) = CONCAT44(uStack_30,uStack_34);
    iStack_2c = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    puVar7[6] = uStack_20;
    *(ulonglong *)(puVar7 + 4) = uStack_28;
    uStack_28 = 0;
    uStack_20 = 0;
    puVar7[9] = param7;
    *(ulonglong *)(puVar7 + 7) = CONCAT44(param6,param5);
  }
  param2[1] = ((int)puVar7 + (0x28 - *param2)) / 0x28;
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if (iStack_2c < 0) {
    unnamed_function_14769(uStack_34);
  }
  iVar5 = param2[1];
  if (0x32 < iVar5) {
    puVar8 = (undefined4 *)*param2;
    puVar7 = puVar8;
    if (iVar5 * 0x28 != 0x28) {
      puVar4 = puVar8;
      do {
        puVar7 = puVar4 + 10;
        *puVar4 = *puVar7;
        if (*(char *)((int)puVar4 + 0xf) < '\0') {
          unnamed_function_14769(puVar4[1]);
        }
        puVar4[3] = puVar4[0xd];
        *(undefined8 *)(puVar4 + 1) = *(undefined8 *)(puVar4 + 0xb);
        *(undefined1 *)((int)puVar4 + 0x37) = 0;
        *(undefined1 *)(puVar4 + 0xb) = 0;
        if (*(char *)((int)puVar4 + 0x1b) < '\0') {
          unnamed_function_14769(puVar4[4]);
        }
        puVar4[6] = puVar4[0x10];
        *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(puVar4 + 0xe);
        *(undefined1 *)((int)puVar4 + 0x43) = 0;
        *(undefined1 *)(puVar4 + 0xe) = 0;
        *(undefined8 *)(puVar4 + 7) = *(undefined8 *)(puVar4 + 0x11);
        puVar4[9] = puVar4[0x13];
        puVar4 = puVar7;
      } while (puVar8 + iVar5 * 10 + -10 != puVar7);
      iVar5 = param2[1];
      puVar8 = (undefined4 *)*param2;
    }
    if (puVar7 != puVar8 + iVar5 * 10) {
      puVar8 = puVar8 + iVar5 * 10 + -9;
      do {
        if (*(char *)((int)puVar8 + 0x17) < '\0') {
          unnamed_function_14769(puVar8[3]);
        }
        if (*(char *)((int)puVar8 + 0xb) < '\0') {
          unnamed_function_14769(*puVar8);
        }
        puVar4 = puVar8 + -1;
        puVar8 = puVar8 + -10;
      } while (puVar7 != puVar4);
      puVar8 = (undefined4 *)*param2;
    }
    param2[1] = ((int)puVar7 - (int)puVar8) / 0x28;
  }
  if (*(char *)(*(int *)(param1 + 0x74) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x70) * 4))
              (param1 + 0x68,param2,*param2 + param2[1] * 0x28 + -0x28);
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F11598   WASM index 11598  Address 0x80c721d0 */

void unnamed_function_11598(int *param1)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_11600(*(undefined4 *)*param1);
  }
  return;
}



/* F11599   WASM index 11599  Address 0x80c721fa */

void unnamed_function_11599(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  int iVar3;
  
  puVar2 = (undefined4 *)*param1;
  if (((puVar2[2] != 0) && (*(int *)(puVar2[2] + 4) != -1)) && (puVar2[4] != 0)) {
    param1_00 = *puVar2;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar2[4]);
    if (piVar1 != (int *)0x0) {
      iVar3 = puVar2[3];
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x20) == '\0')) {
        *(undefined1 *)(iVar3 + 0x20) = 1;
        unnamed_function_11600(param1_00);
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
  }
  return;
}


