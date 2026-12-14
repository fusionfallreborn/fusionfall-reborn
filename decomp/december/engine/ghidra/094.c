
/* F9400   WASM index 9400  Address 0x8092dbc2 */

void unnamed_function_9400(int param1,int *param2,double param3,double param4)

{
  bool bVar1;
  undefined4 param2_00;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  double dVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  undefined8 *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_5760(&uStack_38,param3);
  iVar5 = (uStack_30 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_30._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  iVar7 = uStack_38._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_30._3_1_;
  }
  if (iVar5 == iVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_38,iVar5,1,iVar5,iVar5,0,1,0x16734d);
  }
  else {
    puVar6 = (undefined8 *)uStack_38;
    if (bVar1) {
      puVar6 = &uStack_38;
    }
    *(undefined1 *)((int)puVar6 + iVar7) = 0x2f;
    iVar7 = iVar7 + 1;
    if ((int)uStack_30 < 0) {
      uStack_38 = CONCAT44(iVar7,(undefined8 *)uStack_38);
    }
    else {
      uStack_30 = CONCAT13((char)iVar7,(undefined3)uStack_30) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar6) = 0;
  }
  uStack_68 = uStack_30;
  uStack_70 = uStack_38;
  uStack_38 = 0;
  uStack_30 = 0;
  unnamed_function_5760(&pppuStack_c,param4);
  uVar8 = uStack_8;
  ppppuVar4 = (undefined4 ****)pppuStack_c;
  if (-1 < uStack_4._3_1_) {
    uVar8 = (int)uStack_4._3_1_;
    ppppuVar4 = &pppuStack_c;
  }
  iVar5 = (uStack_68 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_68._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar14 = uStack_70._4_4_;
  if (-1 < iVar7) {
    iVar14 = iVar7;
  }
  if ((uint)(iVar5 - iVar14) < uVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_70,iVar5,(uVar8 + iVar14) - iVar5,iVar14,iVar14,0,uVar8,ppppuVar4);
  }
  else if (uVar8 != 0) {
    puVar6 = (undefined8 *)uStack_70;
    if (-1 < iVar7) {
      puVar6 = &uStack_70;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,ppppuVar4,(int)puVar6 + iVar14);
    }
    iVar14 = uVar8 + iVar14;
    if ((int)uStack_68 < 0) {
      uStack_70 = CONCAT44(iVar14,(undefined8 *)uStack_70);
    }
    else {
      uStack_68 = CONCAT13((char)iVar14,(undefined3)uStack_68) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar6 + iVar14) = 0;
  }
  uVar8 = uStack_68;
  uVar2 = uStack_70;
  uVar3 = uStack_70._4_4_;
  param2_00 = (undefined8 *)uStack_70;
  uStack_70 = 0;
  uStack_68 = 0;
  if ((uStack_4 < 0) && (unnamed_function_14769(pppuStack_c), (int)uStack_68 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_70);
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
  iVar7 = (int)*(char *)((int)param2 + 0xb);
  iVar5 = param2[1];
  if (-1 < iVar7) {
    iVar5 = iVar7;
  }
  uVar9 = iVar5 + 4;
  if (uVar9 < 0x7fffffef) {
    dVar12 = param3 / param4;
    if (param4 <= 0.0) {
      dVar12 = 0.0;
    }
    piVar10 = (int *)*param2;
    if (uVar9 < 0xb) {
      uStack_4 = CONCAT13((char)uVar9,(undefined3)uStack_4);
      ppppuVar4 = &pppuStack_c;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar9 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar4;
      uStack_8 = uVar9;
    }
    if (iVar5 != 0) {
      if (-1 < iVar7) {
        piVar10 = param2;
      }
      memory_copy(0,0,iVar5,piVar10,ppppuVar4);
    }
    *(undefined1 *)((undefined4 *)(iVar5 + (int)ppppuVar4) + 1) = 0;
    *(undefined4 *)(iVar5 + (int)ppppuVar4) = 0x6c6c6946;
    uStack_3c = 1;
    puStack_40 = &uStack_70;
    uStack_90 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    uVar13 = SUB84(dVar12,0);
    uVar15 = (undefined4)((ulonglong)dVar12 >> 0x20);
    if (1.0 <= dVar12) {
      uVar13 = 0;
      uVar15 = 0x3ff00000;
    }
    dVar12 = (double)CONCAT44(uVar15,uVar13) * 469.0;
    uStack_68 = CONCAT31(uStack_68._1_3_,2);
    uStack_70 = CONCAT44(uStack_70._4_4_,0x130162);
    _auStack_50 = ZEXT816(0);
    dStack_60 = dVar12;
    unnamed_function_5756(&uStack_38,&uStack_90);
    iVar5 = param1 + 0x3c;
    unnamed_function_12909(iVar5,&pppuStack_c,&uStack_38);
    piVar10 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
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
    piVar10 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar7 = piVar10[2];
      if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar10[2];
      if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar13 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar7 = *(int *)(uVar13 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar13 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar13);
      }
    }
    piVar10 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar7 = piVar10[2];
      if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    iVar14 = (int)*(char *)((int)param2 + 0xb);
    iVar7 = param2[1];
    if (-1 < iVar14) {
      iVar7 = iVar14;
    }
    uVar9 = iVar7 + 5;
    if (uVar9 < 0x7fffffef) {
      piVar10 = (int *)*param2;
      if (uVar9 < 0xb) {
        uStack_4 = CONCAT13((char)uVar9,(undefined3)uStack_4);
        ppppuVar4 = &pppuStack_c;
      }
      else {
        ppppuVar4 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar9 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar4;
        uStack_8 = uVar9;
      }
      if (iVar7 != 0) {
        if (-1 < iVar14) {
          piVar10 = param2;
        }
        memory_copy(0,0,iVar7,piVar10,ppppuVar4);
      }
      puVar11 = (undefined4 *)((int)ppppuVar4 + iVar7);
      *(undefined1 *)((int)puVar11 + 5) = 0;
      *(undefined1 *)(puVar11 + 1) = uRam001414c8;
      *puVar11 = uRam001414c4;
      uStack_70 = CONCAT44(uStack_70._4_4_,0x130738);
      if ((int)uVar8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_38,param2_00,uVar3);
      }
      else {
        uStack_30 = uVar8;
        uStack_38 = uVar2;
      }
      dStack_60 = 0.0;
      uStack_68 = CONCAT31(uStack_68._1_3_,3);
      puVar11 = (undefined4 *)export::_Znwm(0x18);
      *puVar11 = 0x174328;
      *(undefined8 *)(puVar11 + 1) = 0;
      puVar11[5] = uStack_30;
      *(undefined8 *)(puVar11 + 3) = uStack_38;
      uStack_74 = 1;
      _auStack_50 = ZEXT816(0);
      uStack_58 = CONCAT44(puVar11,puVar11 + 3);
      puStack_78 = &uStack_70;
      uStack_98 = CONCAT44(1,puStack_78);
      unnamed_function_5756(&uStack_38,&uStack_98);
      unnamed_function_12909(iVar5,&pppuStack_c,&uStack_38);
      piVar10 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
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
      piVar10 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar7 = piVar10[2];
        if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar7 = piVar10[2];
        if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar13 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar7 = *(int *)(uVar13 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar13 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar13);
        }
      }
      piVar10 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar7 = piVar10[2];
        if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      iVar14 = (int)*(char *)((int)param2 + 0xb);
      iVar7 = param2[1];
      if (-1 < iVar14) {
        iVar7 = iVar14;
      }
      uVar9 = iVar7 + 4;
      if (uVar9 < 0x7fffffef) {
        piVar10 = (int *)*param2;
        if (uVar9 < 0xb) {
          uStack_4 = CONCAT13((char)uVar9,(undefined3)uStack_4);
          ppppuVar4 = &pppuStack_c;
        }
        else {
          ppppuVar4 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar9 & 0x7ffffff0) + 0x80000010;
          pppuStack_c = ppppuVar4;
          uStack_8 = uVar9;
        }
        if (iVar7 != 0) {
          if (-1 < iVar14) {
            piVar10 = param2;
          }
          memory_copy(0,0,iVar7,piVar10,ppppuVar4);
        }
        *(undefined1 *)((undefined4 *)((int)ppppuVar4 + iVar7) + 1) = 0;
        *(undefined4 *)((int)ppppuVar4 + iVar7) = 0x6b726144;
        uStack_70 = CONCAT44(uStack_70._4_4_,0x130738);
        if ((int)uVar8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_38,param2_00,uVar3);
        }
        else {
          uStack_30 = uVar8;
          uStack_38 = uVar2;
        }
        dStack_60 = 0.0;
        uStack_68 = CONCAT31(uStack_68._1_3_,3);
        puVar11 = (undefined4 *)export::_Znwm(0x18);
        *puVar11 = 0x174328;
        *(undefined8 *)(puVar11 + 1) = 0;
        puVar11[5] = uStack_30;
        *(undefined8 *)(puVar11 + 3) = uStack_38;
        uStack_7c = 1;
        _auStack_50 = ZEXT816(0);
        uStack_58 = CONCAT44(puVar11,puVar11 + 3);
        puStack_80 = &uStack_70;
        uStack_a0 = CONCAT44(1,puStack_80);
        unnamed_function_5756(&uStack_38,&uStack_a0);
        unnamed_function_12909(iVar5,&pppuStack_c,&uStack_38);
        piVar10 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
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
        piVar10 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar7 = piVar10[2];
          if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar7 = piVar10[2];
          if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_50._4_4_;
        if (((int *)auStack_50._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
          iVar7 = *(int *)(uVar3 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_58._4_4_;
        if ((uStack_58._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
          iVar7 = piVar10[2];
          if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        if (uStack_4 < 0) {
          unnamed_function_14769(pppuStack_c);
        }
        iVar14 = (int)*(char *)((int)param2 + 0xb);
        iVar7 = param2[1];
        if (-1 < iVar14) {
          iVar7 = iVar14;
        }
        uVar9 = iVar7 + 4;
        if (uVar9 < 0x7fffffef) {
          piVar10 = (int *)*param2;
          if (uVar9 < 0xb) {
            uStack_4 = CONCAT13((char)uVar9,(undefined3)uStack_4);
            ppppuVar4 = &pppuStack_c;
          }
          else {
            ppppuVar4 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
            uStack_4 = (uVar9 & 0x7ffffff0) + 0x80000010;
            pppuStack_c = ppppuVar4;
            uStack_8 = uVar9;
          }
          if (iVar7 != 0) {
            if (-1 < iVar14) {
              piVar10 = param2;
            }
            memory_copy(0,0,iVar7,piVar10,ppppuVar4);
          }
          *(undefined1 *)((undefined4 *)(iVar7 + (int)ppppuVar4) + 1) = 0;
          *(undefined4 *)(iVar7 + (int)ppppuVar4) = 0x70696c43;
          uStack_84 = 1;
          puStack_88 = &uStack_70;
          uStack_a8 = CONCAT44(1,puStack_88);
          uStack_58 = 0;
          uStack_68 = CONCAT31(uStack_68._1_3_,2);
          uStack_70 = CONCAT44(uStack_70._4_4_,0x130162);
          _auStack_50 = ZEXT816(0);
          dStack_60 = dVar12;
          unnamed_function_5756(&uStack_38,&uStack_a8);
          unnamed_function_12909(iVar5,&pppuStack_c,&uStack_38);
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
          piVar10 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar5 = piVar10[2];
            if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          uVar3 = auStack_50._4_4_;
          if (((int *)auStack_50._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
            iVar5 = *(int *)(uVar3 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          piVar10 = uStack_58._4_4_;
          if ((uStack_58._4_4_ != (int *)0x0) &&
             (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
            iVar5 = piVar10[2];
            if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          if (uStack_4 < 0) {
            unnamed_function_14769(pppuStack_c);
          }
          if ((int)uVar8 < 0) {
            unnamed_function_14769(param2_00);
          }
          return;
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F9401   WASM index 9401  Address 0x8092ec00 */

void unnamed_function_9401(undefined4 param1)

{
  if (iRam001f1210 < 0) {
    unnamed_function_14769(uRam001f1208);
  }
  return;
}



/* F9402   WASM index 9402  Address 0x8092ec26 */

undefined8 * unnamed_function_9402(undefined4 param1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *param3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  undefined8 **ppuStack_48;
  undefined8 **ppuStack_44;
  undefined8 *puStack_40;
  int iStack_3c;
  uint auStack_34 [2];
  undefined1 uStack_29;
  undefined8 *puStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 **ppuStack_8;
  undefined8 *puStack_4;
  
  uVar3 = 0;
  param3 = (undefined8 *)export::_Znwm(0xc0);
  *(undefined1 *)(param3 + 1) = uRam0013d125;
  *(undefined4 *)((int)param3 + 4) = uRam0013d121;
  *(undefined8 *)((int)param3 + 0x14) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 5;
  *(undefined1 *)((int)param3 + 9) = 0;
  param3[4] = 0;
  *(undefined4 **)(param3 + 2) = (undefined4 *)((int)param3 + 0x14);
  *(undefined8 **)((int)param3 + 0x1c) = param3 + 4;
  *(undefined4 *)(param3 + 7) = 0;
  param3[6] = 0;
  *(undefined2 *)((int)param3 + 0x2c) = 0;
  *(undefined4 *)(param3 + 5) = 0;
  *(undefined4 *)param3 = 0x1c9c6c;
  *(ulonglong *)((int)param3 + 0x3c) = CONCAT44(uRam0013d121,uRam0013d11d);
  *(undefined1 *)((int)param3 + 0x44) = uRam0013d125;
  *(undefined1 *)(param3 + 0xb) = 0;
  param3[10] = 0;
  *(undefined1 *)((int)param3 + 0x4e) = 0;
  *(undefined2 *)((int)param3 + 0x4c) = 0;
  *(undefined4 *)((int)param3 + 0x45) = 0x90000;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT216(0);
  *(undefined1 (*) [16])(param3 + 0xe) = ZEXT216(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  param3[0x15] = 0;
  *(undefined1 (*) [16])(param3 + 0x11) = ZEXT216(0);
  *(undefined1 (*) [16])(param3 + 0x13) = ZEXT216(0);
  param3[0x16] = 0xffffffff00000000;
  piVar4 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar4 + 3) = 1;
  *piVar4 = 0x1745a4;
  *(int **)((int)param3 + 0xbc) = piVar4;
  piVar4[1] = 0;
  piVar4[2] = 1;
  *(int **)(param3 + 0x17) = piVar4 + 3;
  iStack_10 = 0;
  uStack_18 = 0;
  uVar5 = unnamed_function_8075();
  iVar6 = unnamed_function_7011(uVar5);
  if (iVar6 != 0) {
    do {
      uVar5 = unnamed_function_8075();
      pcVar7 = (char *)unnamed_function_7012(uVar5,uVar3);
      uStack_29 = 0;
      auStack_34[0] = auStack_34[0] & 0xffffff00;
      puVar8 = *(uint **)(pcVar7 + 0x10);
      if (*pcVar7 != '\x03') {
        puVar8 = auStack_34;
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&puStack_28,*puVar8,puVar8[1]);
      }
      else {
        uVar9 = puVar8[2];
        uStack_20 = (undefined1)uVar9;
        uStack_1f = (undefined1)(uVar9 >> 8);
        uStack_1e = (undefined1)(uVar9 >> 0x10);
        cStack_1d = (char)(uVar9 >> 0x18);
        uVar2 = *(undefined8 *)puVar8;
        puStack_28 = (undefined8 *)uVar2;
        uStack_24 = (undefined1)((ulonglong)uVar2 >> 0x20);
        uStack_23 = (undefined1)((ulonglong)uVar2 >> 0x28);
        uStack_22 = (undefined1)((ulonglong)uVar2 >> 0x30);
        uStack_21 = (undefined1)((ulonglong)uVar2 >> 0x38);
      }
      puStack_4 = (undefined8 *)((int)uStack_18 + uStack_18._4_4_ * 0xc);
      puStack_40 = &uStack_18;
      ppuStack_44 = &puStack_28;
      ppuStack_48 = &puStack_4;
      if (uStack_18._4_4_ == iStack_10) {
        unnamed_function_378(&ppuStack_48);
        uVar12 = SUB41(puStack_4,0);
        uVar13 = (undefined1)((uint)puStack_4 >> 8);
        uVar14 = (undefined2)((uint)puStack_4 >> 0x10);
      }
      else {
        *(uint *)(puStack_4 + 1) =
             CONCAT13(cStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,uStack_20)));
        *puStack_4 = CONCAT17(uStack_21,
                              CONCAT16(uStack_22,CONCAT15(uStack_23,CONCAT14(uStack_24,puStack_28)))
                             );
        puStack_28 = (undefined8 *)0x0;
        uStack_24 = 0;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_21 = 0;
        uStack_20 = 0;
        uStack_1f = 0;
        uStack_1e = 0;
        cStack_1d = '\0';
        iVar6 = (int)puStack_4 + 0xc;
        uVar12 = (undefined1)iVar6;
        uVar13 = (undefined1)((uint)iVar6 >> 8);
        uVar14 = (undefined2)((uint)iVar6 >> 0x10);
      }
      uStack_18 = CONCAT44((CONCAT22(uVar14,CONCAT11(uVar13,uVar12)) - (int)uStack_18) / 0xc,
                           (int)uStack_18);
      if (cStack_1d < '\0') {
        unnamed_function_14769(puStack_28);
      }
      uVar5 = unnamed_function_8075();
      uVar9 = unnamed_function_7011(uVar5);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar9);
  }
  piVar4[2] = piVar4[2] + 1;
  iStack_3c = 0x1c9c88;
  puStack_40 = (undefined8 *)0x286a;
  ppuStack_48 = (undefined8 **)export::_Znwm(0xc);
  ppuStack_48[2] = (undefined8 *)piVar4;
  ppuStack_48[1] = (undefined8 *)(piVar4 + 3);
  *ppuStack_48 = param3;
  unnamed_function_11902(&uStack_18,&ppuStack_48,param3);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(ppuStack_48);
  }
  cStack_1d = '\x05';
  uStack_23 = 0;
  puStack_28 = puRam0012ece4;
  uStack_24 = uRam0012ece8;
  ppuStack_8 = &puStack_28;
  puStack_4 = (undefined8 *)((int)param3 + 0x1c);
  unnamed_function_8710(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9c98;
  *(undefined4 *)(uVar3 + 0x24) = 0x286b;
  *(undefined4 *)(uVar3 + 0x34) = 0;
  iVar6 = *(int *)(uVar3 + 0x38);
  *(undefined4 *)(uVar3 + 0x38) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(uVar3 + 0x2c));
  }
  *(undefined4 *)(uVar3 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar3 + 0x34) = 0x1d5;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_24 = 0;
  puStack_28 = (undefined8 *)0x6e65706f;
  cStack_1d = '\x04';
  ppuStack_8 = &puStack_28;
  puVar1 = param3 + 2;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9d60;
  *(undefined4 *)(uVar3 + 0x24) = 0x286c;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_20 = 0;
  puStack_28 = (undefined8 *)0x6c436e6f;
  uStack_24 = 0x6f;
  uStack_23 = 0x73;
  uStack_22 = 0x65;
  uStack_21 = 100;
  cStack_1d = '\b';
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9d70;
  *(undefined4 *)(uVar3 + 0x24) = 0x286d;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_1e = 0;
  cStack_1d = '\n';
  puStack_28 = (undefined8 *)uRam001423e5;
  uStack_24 = (undefined1)((ulonglong)uRam001423e5 >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam001423e5 >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam001423e5 >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam001423e5 >> 0x38);
  uStack_20 = (undefined1)uRam001423ed;
  uStack_1f = (undefined1)((ushort)uRam001423ed >> 8);
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9d80;
  *(undefined4 *)(uVar3 + 0x24) = 0x286e;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  cStack_1d = '\x06';
  puStack_28 = puRam0013da38;
  uStack_24 = (undefined1)uRam0013da3c;
  uStack_23 = (undefined1)((ushort)uRam0013da3c >> 8);
  uStack_22 = 0;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9d90;
  *(undefined4 *)(uVar3 + 0x24) = 0x286f;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  cStack_1d = '\x06';
  puStack_28 = puRam0013da67;
  uStack_24 = (undefined1)uRam0013da6b;
  uStack_23 = (undefined1)((ushort)uRam0013da6b >> 8);
  uStack_22 = 0;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9da0;
  *(undefined4 *)(uVar3 + 0x24) = 0x2870;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_20 = 0;
  puStack_28 = (undefined8 *)0x61656c63;
  uStack_24 = 0x72;
  uStack_23 = 0x41;
  uStack_22 = 0x6c;
  uStack_21 = 0x6c;
  cStack_1d = '\b';
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9db0;
  *(undefined4 *)(uVar3 + 0x24) = 0x2871;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  cStack_1d = '\a';
  puStack_28 = puRam001433c9;
  uStack_24 = (undefined1)uRam001433cd;
  uStack_23 = (undefined1)((uint3)uRam001433cd >> 8);
  uStack_22 = (undefined1)((uint3)uRam001433cd >> 0x10);
  uStack_21 = 0;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9dc0;
  *(undefined4 *)(uVar3 + 0x24) = 0x2872;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_24 = 0;
  puStack_28 = (undefined8 *)0x646e6573;
  cStack_1d = '\x04';
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9dd0;
  *(undefined4 *)(uVar3 + 0x24) = 0x2873;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  cStack_1d = '\a';
  puStack_28 = puRam001382d2;
  uStack_24 = (undefined1)uRam001382d6;
  uStack_23 = (undefined1)((uint3)uRam001382d6 >> 8);
  uStack_22 = (undefined1)((uint3)uRam001382d6 >> 0x10);
  uStack_21 = 0;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9de0;
  *(undefined4 *)(uVar3 + 0x24) = 0x2874;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  cStack_1d = '\a';
  puStack_28 = puRam00131b50;
  uStack_24 = (undefined1)uRam00131b54;
  uStack_23 = (undefined1)((uint3)uRam00131b54 >> 8);
  uStack_22 = (undefined1)((uint3)uRam00131b54 >> 0x10);
  uStack_21 = 0;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9df0;
  *(undefined4 *)(uVar3 + 0x24) = 0x2875;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  cStack_1d = '\a';
  puStack_28 = puRam0013d58c;
  uStack_24 = (undefined1)uRam0013d590;
  uStack_23 = (undefined1)((uint3)uRam0013d590 >> 8);
  uStack_22 = (undefined1)((uint3)uRam0013d590 >> 0x10);
  uStack_21 = 0;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9e00;
  *(undefined4 *)(uVar3 + 0x24) = 0x2876;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  puStack_28 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_28 + 0xd) = 0;
  *puStack_28 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puStack_28 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_24 = 0xd;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar1;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar3 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar6 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar3 + 0x28) = 0x1c9e40;
  *(undefined4 *)(uVar3 + 0x24) = 0x2877;
  *(undefined8 **)(uVar3 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  iVar6 = (int)uStack_18;
  if ((int)uStack_18 != 0) {
    iVar10 = (int)uStack_18;
    if (uStack_18._4_4_ != 0) {
      iVar10 = uStack_18._4_4_ * 0xc;
      do {
        iVar11 = iVar10 + iVar6;
        if (*(char *)(iVar11 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar11 + -0xc));
        }
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
      iVar10 = (int)uStack_18;
    }
    uStack_18 = CONCAT44((iVar6 - iVar10) / 0xc,(int)uStack_18);
    unnamed_function_14769(iVar10);
  }
  iVar6 = piVar4[2];
  if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  return param3;
}



/* F9403   WASM index 9403  Address 0x8092f8f4 */

void unnamed_function_9403(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x2c) = 1;
  }
  return;
}



/* F9404   WASM index 9404  Address 0x8092f91f */

void unnamed_function_9404(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x2c);
  return;
}



/* F9406   WASM index 9406  Address 0x8093d889 */

void unnamed_function_9406(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *param2;
  *(undefined1 *)(iVar1 + 0x2d) = 0;
  if (*(int *)(iVar1 + 0x30) != 0) {
    unnamed_function_9433(*(int *)(iVar1 + 0x30),0);
  }
  piVar2 = *(int **)(iVar1 + 0x34);
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2,0);
  }
  piVar2 = *(int **)(iVar1 + 0x38);
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2,0);
  }
  unnamed_function_9463(iVar1 + 0x3c);
  *(undefined1 *)(iVar1 + 0x4e) = 0;
  *(undefined2 *)(iVar1 + 0x4c) = 0;
  if (iRam001f541c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar3 != 0) {
    unnamed_function_5511(iVar3);
  }
  iVar3 = *(int *)(iVar1 + 0x28);
  *(undefined4 *)(iVar1 + 0x28) = 0;
  if (iVar3 != 0) {
    unnamed_function_9465(iVar3);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F9407   WASM index 9407  Address 0x8093d960 */

void unnamed_function_9407(undefined1 *param1,int *param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)((*(byte *)(*param2 + 0x4c) | *(byte *)(*param2 + 0x4d)) & 1);
  return;
}



/* F9408   WASM index 9408  Address 0x8093d9a3 */

void unnamed_function_9408(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  double dVar9;
  longlong lVar10;
  undefined4 param1_00;
  int iVar11;
  int iVar12;
  undefined8 *param1_01;
  int iVar13;
  undefined4 ****param2_00;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 ***pppuStack_7c;
  int iStack_78;
  char cStack_71;
  undefined1 (*pauStack_70) [16];
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  int iStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param1_00 = *param2;
  uVar3 = unnamed_function_7012(param3,0);
  uVar4 = unnamed_function_7012(param3,1);
  unnamed_function_5761(&pppuStack_7c,uVar4);
  iVar5 = unnamed_function_5754(uVar3);
  uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68);
  if (iVar5 == 0) goto code_r0x8093e1dc;
  piVar6 = (int *)unnamed_function_9639();
  if (iRam001f541c == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iRam001f541c + 0x26c);
  }
  uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68);
  if ((piVar6 == (int *)0x0) ||
     (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar5 == 0))
  goto code_r0x8093e1dc;
  uStack_10 = 9;
  uStack_14 = 0x137d8e;
  uStack_88 = 0x900137d8e;
  uVar4 = unnamed_function_7014(uVar3,&uStack_88);
  iVar7 = unnamed_function_5749(uVar4);
  if (iVar7 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar7 = unnamed_function_5280(dVar9);
  uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  if (iVar7 == 0) {
    iVar5 = unnamed_function_9639();
    uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68);
    if ((iVar5 != 0) &&
       (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), *(int *)(iVar5 + 0x80) != 0))
    {
      auStack_40._8_4_ = 0x8a4;
      iStack_34 = 0x1743cc;
      uStack_68._4_4_ = 0x1743cc;
      uStack_68._0_4_ = 0x8a4;
      uStack_4 = 0;
      uStack_c = 0;
      unnamed_function_10527(*(int *)(iVar5 + 0x80),0x104,auStack_40,&pauStack_70,&uStack_c,0);
      iVar5 = (int)(undefined8 *)uStack_c;
      if ((undefined8 *)uStack_c != (undefined8 *)0x0) {
        iVar7 = (int)(undefined8 *)uStack_c;
        if (uStack_c._4_4_ != 0) {
          iVar7 = uStack_c._4_4_ * 0xc;
          do {
            iVar11 = iVar5 + iVar7;
            if (*(char *)(iVar11 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar11 + -0xc));
            }
            iVar7 = iVar7 + -0xc;
          } while (iVar7 != 0);
          iVar7 = (int)(undefined8 *)uStack_c;
        }
        uStack_c = CONCAT44((iVar5 - iVar7) / 0xc,(undefined8 *)uStack_c);
        unnamed_function_14769(iVar7);
      }
      if (*(uint *)(uStack_68._4_4_ + 4) != 0) {
        uVar2 = CONCAT44(uVar4,pauStack_70);
        (**(code **)((ulonglong)*(uint *)(uStack_68._4_4_ + 4) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68);
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(CONCAT44(uVar4,auStack_40._0_4_));
        uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68);
      }
    }
    goto code_r0x8093e1dc;
  }
  if ((iVar7 != 1) &&
     ((((((uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 2 ||
          (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 3)) ||
         (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 4)) ||
        ((uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 5 ||
         (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 6)))) ||
       ((((uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 7 ||
          ((uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 8 ||
           (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 9)))) ||
         (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 10)) ||
        ((((uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 0xb ||
           (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 0xc)) ||
          (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 0xd)) ||
         (((uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 0xe ||
           (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 0xf)) ||
          ((uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 0x10 ||
           ((uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 0x11 ||
            (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 == 0x12))))))))))))
      || ((iVar7 != 0x13 &&
          (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), iVar7 != 0x14))))))
  goto code_r0x8093e1dc;
  if (iVar7 == 1) {
    uStack_48 = 0x1314fc;
    uStack_44 = 4;
  }
  else {
    uStack_48 = 0x13169c;
    uStack_44 = 7;
  }
  uStack_90 = CONCAT44(uStack_44,uStack_48);
  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_90);
  _auStack_40 = *pauVar8;
  uStack_30 = *(undefined4 *)pauVar8[1];
  piStack_2c = *(int **)(pauVar8[1] + 4);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_28 = *(undefined4 *)(pauVar8[1] + 8);
  piStack_24 = *(int **)(pauVar8[1] + 0xc);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_20 = *(undefined4 *)pauVar8[2];
  piStack_1c = *(int **)(pauVar8[2] + 4);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  if ((auStack_40[0] == '\x02') &&
     (uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68), 0.0 <= stack0xffffffc8)) {
    iVar7 = unnamed_function_5749(auStack_40);
    if (iVar7 == 0) {
      dVar9 = unnamed_function_5753(auStack_40);
    }
    else {
      lVar10 = unnamed_function_5751(auStack_40);
      dVar9 = (double)lVar10;
    }
    iVar7 = unnamed_function_5280(dVar9);
    uVar2 = CONCAT44((int)((ulonglong)dVar9 >> 0x20),piVar6);
    iVar11 = (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x44) * 4))(uVar2,iVar7);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if (iVar11 == 0) {
      uStack_60 = 0;
      pauStack_70 = (undefined1 (*) [16])CONCAT31(pauStack_70._1_3_,2);
      _auStack_58 = ZEXT816(0);
      iVar12 = iVar5 + 0xc78;
      uStack_68 = (double)iVar7;
      iVar11 = unnamed_function_5754(iVar12);
      if (iVar11 == 0) {
        uStack_c = uStack_c & 0xffffffffffffff00;
        uStack_4 = uStack_4 & 0xffffff;
      }
      else {
        uStack_94 = 4;
        uStack_98 = 0x13c7ea;
        uStack_a8 = 0x40013c7ea;
        uVar3 = unnamed_function_7014(iVar12,&uStack_a8);
        iVar11 = unnamed_function_5759(uVar3,&pauStack_70);
        if (iVar11 == 0) {
          uStack_9c = 4;
          uStack_a0 = 0x133b8d;
          uStack_b0 = 0x400133b8d;
          uVar3 = unnamed_function_7014(iVar12,&uStack_b0);
          iVar11 = unnamed_function_5759(uVar3,&pauStack_70);
          if (iVar11 == 0) {
            uStack_c = uStack_c & 0xffffffffffffff00;
            uStack_4 = uStack_4 & 0xffffff;
          }
          else {
            uStack_c._4_4_ = (uint)(uStack_c >> 0x20) & 0xffffff00;
            uStack_c = CONCAT44(uStack_c._4_4_,0x74617473);
            uStack_4 = CONCAT13(4,(undefined3)uStack_4);
          }
        }
        else {
          uStack_c._4_4_ = (uint)(uStack_c >> 0x20) & 0xffffff00;
          uStack_c = CONCAT44(uStack_c._4_4_,0x6b6f6f6c);
          uStack_4 = CONCAT13(4,(undefined3)uStack_4);
        }
      }
      piVar6 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar3 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar2 = CONCAT44(uVar4,auStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar4,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar6 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar4,uStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      iVar12 = (int)uStack_4._3_1_;
      iVar11 = uStack_c._4_4_;
      if (-1 < iVar12) {
        iVar11 = iVar12;
      }
      if (iVar11 != 0) {
        iVar13 = (int)cStack_71;
        if (-1 < iVar13) {
          iStack_78 = iVar13;
        }
        if (iStack_78 == iVar11) {
          param1_01 = (undefined8 *)uStack_c;
          if (-1 < iVar12) {
            param1_01 = &uStack_c;
          }
          param2_00 = (undefined4 ****)pppuStack_7c;
          if (-1 < iVar13) {
            param2_00 = &pppuStack_7c;
          }
          iVar11 = unnamed_function_14743(param1_01,param2_00,iVar11);
          if (iVar11 == 0) goto code_r0x8093df71;
        }
        unnamed_function_5510(iVar5,&uStack_c);
      }
code_r0x8093df71:
      uStack_60 = 0;
      pauStack_70 = (undefined1 (*) [16])CONCAT31(pauStack_70._1_3_,2);
      _auStack_58 = ZEXT816(0);
      uStack_68 = (double)iVar7;
      unnamed_function_5509(iVar5,&pauStack_70,&pppuStack_7c);
      piVar6 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar3 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar2 = CONCAT44(uVar4,auStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar5 = *(int *)(uVar3 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar4,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar6 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar4,uStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      iVar5 = unnamed_function_9639();
      if (iVar5 == 0) {
        unnamed_function_9423(param1_00);
      }
      else {
        unnamed_function_9697(iVar5);
      }
      if ((int)uStack_4 < 0) {
        unnamed_function_14769((undefined8 *)uStack_c);
      }
    }
    else {
      pauStack_70 = (undefined1 (*) [16])export::_Znwm(0x30);
      *(ulonglong *)(pauStack_70[1] + 0xd) = CONCAT53(uRam001678c4,uRam001678c1);
      auVar1._13_3_ = uRam001678c1;
      auVar1._0_13_ = auRam001678b4;
      pauStack_70[1] = auVar1;
      *pauStack_70 = auRam001678a4;
      pauStack_70[2][5] = 0;
      uStack_6c = 0x25;
      uStack_68._0_4_ = -0x7fffffd0;
      uVar2 = CONCAT44(uVar4,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x70) * 4))(uVar2,&pauStack_70);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68);
      if ((int)uStack_68 < 0) {
        unnamed_function_14769(pauStack_70);
        uStack_68 = (double)CONCAT44(uStack_68._4_4_,(int)uStack_68);
      }
    }
  }
  piVar6 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(CONCAT44(uVar4,piStack_2c));
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
code_r0x8093e1dc:
  if (cStack_71 < '\0') {
    unnamed_function_14769(pppuStack_7c);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9409   WASM index 9409  Address 0x8093e237 */

void unnamed_function_9409(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  int iVar1;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5761(auStack_c,param2_00);
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar1 != 0) {
    unnamed_function_5510(iVar1,auStack_c);
  }
  iVar1 = unnamed_function_9639();
  if (iVar1 == 0) {
    unnamed_function_9423(param1_00);
  }
  else {
    unnamed_function_9697(iVar1);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9410   WASM index 9410  Address 0x8093e2ed */

void unnamed_function_9410(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  
  param1_00 = *param2;
  unnamed_function_11889();
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar1 != 0) {
    unnamed_function_5511(iVar1);
  }
  iVar1 = unnamed_function_9639();
  if (iVar1 == 0) {
    unnamed_function_9423(param1_00);
  }
  else {
    unnamed_function_9697(iVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9411   WASM index 9411  Address 0x8093e368 */

void unnamed_function_9411(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9439(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9412   WASM index 9412  Address 0x8093e3aa */

void unnamed_function_9412(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  *(char *)(param1_00 + 0x4c) = (char)uVar1;
  unnamed_function_9423(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9413   WASM index 9413  Address 0x8093e3fd */

void unnamed_function_9413(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  uint uVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_9453(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9414   WASM index 9414  Address 0x8093e43a */

void unnamed_function_9414(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  param1_00 = unnamed_function_9639();
  if (param1_00 == 0) {
    unnamed_function_9423(param1_01);
  }
  else {
    unnamed_function_9697(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9415   WASM index 9415  Address 0x8093e492 */

void unnamed_function_9415(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9423(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9416   WASM index 9416  Address 0x8093e4d5 */

void unnamed_function_9416(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *puStack_1c;
  longlong lStack_18;
  undefined8 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined8 *)*param2;
  if (iRam001f541c == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar2 != 0) {
    puStack_2c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_2c + 0xd) = 0;
    *puStack_2c = CONCAT35(uRam0013272a,uRam00132725);
    *(ulonglong *)((int)puStack_2c + 5) = CONCAT53(uRam0013272d,uRam0013272a);
    uStack_28 = -0x7fffffeffffffff3;
    iStack_4 = 0x1c9e20;
    uStack_8 = 0x2878;
    apuStack_10[0] = puVar1;
    unnamed_function_9460(&puStack_2c,apuStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
    }
    if (uStack_28 < 0) {
      unnamed_function_14769(puStack_2c);
    }
    puStack_1c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_1c + 0xd) = 0;
    *puStack_1c = CONCAT35(uRam00146812,uRam0014680d);
    *(ulonglong *)((int)puStack_1c + 5) = CONCAT53(uRam00146815,uRam00146812);
    lStack_18 = -0x7fffffeffffffff3;
    iStack_20 = 0x1c9e30;
    uStack_28 = CONCAT44(0x2879,(undefined4)uStack_28);
    puStack_2c = puVar1;
    unnamed_function_9460(&puStack_1c,&puStack_2c);
    if (*(uint *)(iStack_20 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(puStack_2c);
    }
    if (lStack_18 < 0) {
      unnamed_function_14769(puStack_1c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9417   WASM index 9417  Address 0x8093e66c */

undefined4 * unnamed_function_9417(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int param1_00;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c9c6c;
  piVar2 = (int *)param1[0x2f];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)param1 + 0xb3) < '\0') {
    unnamed_function_14769(param1[0x2a]);
  }
  piVar2 = (int *)param1[0x29];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x27];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x25];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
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
  if (*(char *)((int)param1 + 0x47) < '\0') {
    unnamed_function_14769(param1[0xf]);
  }
  piVar2 = (int *)param1[0xe];
  param1[0xe] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
  }
  piVar2 = (int *)param1[0xd];
  param1[0xd] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
  }
  iVar3 = param1[0xc];
  param1[0xc] = 0;
  if (iVar3 != 0) {
    unnamed_function_9418(iVar3);
    param1_00 = *(int *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x20) = 0;
    if (param1_00 != 0) {
      uVar1 = unnamed_function_10122(param1_00);
      unnamed_function_14769(uVar1);
    }
    uVar1 = unnamed_function_12905(iVar3);
    unnamed_function_14769(uVar1);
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



/* F9418   WASM index 9418  Address 0x8093e9ee */

void unnamed_function_9418(int param1)

{
  undefined8 uVar1;
  undefined2 uVar2;
  int iVar3;
  int param3;
  undefined4 uVar4;
  int iVar5;
  undefined4 param1_00;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = 0;
  if (*(char *)(param1 + 0x24) == '\0') {
    *(undefined1 *)(param1 + 0x24) = 1;
    iVar3 = unnamed_function_9639();
    uVar2 = uRam00165c0f;
    uVar1 = uRam00165c07;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x84) != 0)) {
      uStack_4 = 0x131545;
      uStack_8 = 0x13163d;
      uStack_10 = 0x14855e00148571;
      do {
        uVar4 = *(undefined4 *)(iVar3 + 0x84);
        param1_00 = *(undefined4 *)((int)&uStack_10 + iVar5);
        uStack_30 = uVar1;
        uStack_28 = CONCAT22(0xa00,uVar2);
        param3 = unnamed_function_14745(param1_00);
        if (param3 != 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_30,10,param3,10,10,0,param3,param1_00);
        }
        iStack_18 = uStack_28;
        uStack_20 = uStack_30;
        uStack_30 = 0;
        uStack_28 = 0;
        unnamed_function_9495(uVar4,&uStack_20);
        if (iStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
        if (uStack_28 < 0) {
          unnamed_function_14769((undefined4)uStack_30);
        }
        iVar5 = iVar5 + 4;
      } while (iVar5 != 0x10);
    }
    if (*(int *)(param1 + 0x20) != 0) {
      unnamed_function_10123(*(int *)(param1 + 0x20));
      iVar5 = *(int *)(param1 + 0x20);
      *(undefined4 *)(param1 + 0x20) = 0;
      if (iVar5 != 0) {
        uVar4 = unnamed_function_10122(iVar5);
        unnamed_function_14769(uVar4);
      }
    }
    if (iVar3 != 0) {
      uStack_8 = CONCAT13(9,(undefined3)uStack_8);
      uStack_10 = uRam0013cdbd;
      uStack_8 = CONCAT31((int3)(uStack_8 >> 8),uRam0013cdc5) & 0xffff00ff;
      unnamed_function_12912(iVar3 + 100,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    unnamed_function_12906(param1);
  }
  return;
}



/* F9419   WASM index 9419  Address 0x8093eb9e */

void unnamed_function_9419(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9417(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9420   WASM index 9420  Address 0x8093eba9 */

uint unnamed_function_9420(int param1)

{
  return (uint)*(byte *)(param1 + 0x2d);
}



/* F9421   WASM index 9421  Address 0x8093ebb2 */

void unnamed_function_9421(int param1,double param2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  double dVar8;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [20];
  int *piStack_9c;
  int *piStack_94;
  int *piStack_8c;
  undefined4 uStack_84;
  undefined3 uStack_80;
  undefined1 uStack_7d;
  char cStack_79;
  undefined8 uStack_78;
  int iStack_70;
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (*(char *)(param1 + 0x2d) == '\x01') {
    dVar8 = param2;
    if (*(int *)(param1 + 0x30) != 0) {
      unnamed_function_10132(*(undefined4 *)(*(int *)(param1 + 0x30) + 0x20),param2);
    }
    uVar3 = (uint)((ulonglong)dVar8 >> 0x20);
    if (*(int *)(param1 + 0x34) != 0) {
      dVar8 = param2;
      unnamed_function_10132(*(undefined4 *)(*(int *)(param1 + 0x34) + 0x30),param2);
      uVar3 = (uint)((ulonglong)dVar8 >> 0x20);
    }
    unnamed_function_9422(param1);
    if ((*(char *)(param1 + 0x4d) == '\x01') &&
       (dVar8 = param2 + *(double *)(param1 + 0x50), *(double *)(param1 + 0x50) = dVar8, 4.0 < dVar8
       )) {
      *(undefined1 *)(param1 + 0x4d) = 0;
      piVar4 = (int *)unnamed_function_9639();
      if (piVar4 == (int *)0x0) {
        uStack_8 = 0;
        _auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
      }
      else {
        uVar2 = CONCAT44(uVar3,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x40) * 4))(auStack_28,uVar2,0x13,0);
        uVar3 = (uint)((ulonglong)uVar2 >> 0x20);
      }
      piVar4 = (int *)unnamed_function_9639();
      if (piVar4 == (int *)0x0) {
        uStack_30 = 0;
        _auStack_40 = ZEXT816(0);
        auStack_50 = ZEXT816(0);
      }
      else {
        uVar2 = CONCAT44(uVar3,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x40) * 4))(auStack_50,uVar2,0x14,0);
        uVar3 = (uint)((ulonglong)uVar2 >> 0x20);
      }
      (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x34) + 8) * 4))
                (*(int **)(param1 + 0x34),(ulonglong)uVar3 << 0x20);
      unnamed_function_10129(*(undefined4 *)(*(int *)(param1 + 0x34) + 0x30));
      unnamed_function_10129(*(undefined4 *)(*(int *)(param1 + 0x30) + 0x20));
      iVar5 = unnamed_function_10120();
      if (iVar5 != 0) {
        puVar6 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar6 + 0xb) = 0;
        *puVar6 = CONCAT17((undefined1)uRam00139b74,uRam00139b6d);
        *(undefined4 *)((int)puVar6 + 7) = uRam00139b74;
        auStack_108._0_12_ = ZEXT812(0x800000100000000b) << 0x20;
        auStack_108._0_4_ = puVar6;
        iStack_70 = 0;
        uStack_78 = 0;
        unnamed_function_10158(iVar5,auStack_108,&uStack_78);
        if (iStack_70 < 0) {
          unnamed_function_14769((undefined4)uStack_78);
        }
        if (auStack_108[0xb] < '\0') {
          unnamed_function_14769(auStack_108._0_4_);
        }
      }
      iVar5 = unnamed_function_5754(auStack_28);
      if ((iVar5 != 0) && (iVar5 = unnamed_function_5754(auStack_50), iVar5 != 0)) {
        if (iRam001f541c == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iRam001f541c + 0x264);
        }
        if (iVar5 != 0) {
          uStack_10c = 7;
          uStack_110 = 0x13169c;
          cStack_79 = '\a';
          uStack_7d = 0;
          uStack_84 = uRam001433c9;
          uStack_80 = uRam001433cd;
          uStack_120 = 0x70013169c;
          pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_120);
          auStack_108 = *pauVar7;
          uStack_f8 = *(undefined4 *)pauVar7[1];
          piStack_f4 = *(int **)(pauVar7[1] + 4);
          if (piStack_f4 != (int *)0x0) {
            piStack_f4[1] = piStack_f4[1] + 1;
          }
          uStack_f0 = *(undefined4 *)(pauVar7[1] + 8);
          piStack_ec = *(int **)(pauVar7[1] + 0xc);
          if (piStack_ec != (int *)0x0) {
            piStack_ec[1] = piStack_ec[1] + 1;
          }
          uStack_e8 = *(undefined4 *)pauVar7[2];
          piStack_e4 = *(int **)(pauVar7[2] + 4);
          if (piStack_e4 != (int *)0x0) {
            piStack_e4[1] = piStack_e4[1] + 1;
          }
          uStack_114 = 7;
          uStack_118 = 0x13169c;
          uStack_128 = 0x70013169c;
          pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_128);
          auStack_e0 = *pauVar7;
          uStack_d0 = *(undefined4 *)pauVar7[1];
          piStack_cc = *(int **)(pauVar7[1] + 4);
          if (piStack_cc != (int *)0x0) {
            piStack_cc[1] = piStack_cc[1] + 1;
          }
          uStack_c8 = *(undefined4 *)(pauVar7[1] + 8);
          piStack_c4 = *(int **)(pauVar7[1] + 0xc);
          if (piStack_c4 != (int *)0x0) {
            piStack_c4[1] = piStack_c4[1] + 1;
          }
          uStack_c0 = *(undefined4 *)pauVar7[2];
          piStack_bc = *(int **)(pauVar7[2] + 4);
          if (piStack_bc != (int *)0x0) {
            piStack_bc[1] = piStack_bc[1] + 1;
          }
          uStack_b4 = 2;
          puStack_b8 = auStack_108;
          uStack_130 = CONCAT44(2,puStack_b8);
          unnamed_function_5755(auStack_b0,&uStack_130);
          unnamed_function_9459(&uStack_78,&uStack_84,auStack_b0);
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
          if ((piStack_8c != (int *)0x0) &&
             (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
            iVar5 = piStack_8c[2];
            if ((iVar5 == 0) || (piStack_8c[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
            }
          }
          if ((piStack_94 != (int *)0x0) &&
             (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
            iVar5 = piStack_94[2];
            if ((iVar5 == 0) || (piStack_94[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
            }
          }
          if ((piStack_9c != (int *)0x0) &&
             (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
            iVar5 = piStack_9c[2];
            if ((iVar5 == 0) || (piStack_9c[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
            }
          }
          piVar4 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = piStack_cc;
          if ((piStack_cc != (int *)0x0) &&
             (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = piStack_e4;
          if ((piStack_e4 != (int *)0x0) &&
             (iVar5 = piStack_e4[1], piStack_e4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = piStack_ec;
          if ((piStack_ec != (int *)0x0) &&
             (iVar5 = piStack_ec[1], piStack_ec[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          if (cStack_79 < '\0') {
            unnamed_function_14769(uStack_84);
          }
          *(undefined1 *)(param1 + 0x4c) = 1;
          unnamed_function_9423(param1);
        }
      }
      unnamed_function_9423(param1);
      piVar4 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar1 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar4 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar1 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
    }
  }
  return;
}



/* F9422   WASM index 9422  Address 0x8093f5d5 */

void unnamed_function_9422(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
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
  
  uVar5 = 0;
  if (((*(char *)(param1 + 0x2d) == '\x01') && (*(int *)(param1 + 0x30) != 0)) &&
     (iVar3 = unnamed_function_9639(), iVar3 != 0)) {
    if ((*(char *)(param1 + 0x4c) == '\0') &&
       ((*(int *)(iVar3 + 0x80) == 0 ||
        (iVar4 = unnamed_function_10520(*(int *)(iVar3 + 0x80)), iVar4 == 0)))) {
      if (*(int *)(iVar3 + 0x94) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = *(byte *)(*(int *)(*(int *)(iVar3 + 0x94) + 0x1c) + 0x62) ^ 1;
      }
    }
    if (*(uint *)(param1 + 0xb4) != uVar5) {
      *(uint *)(param1 + 0xb4) = uVar5;
      uVar6 = *(undefined4 *)(param1 + 0x30);
      cStack_1 = '\x03';
      uStack_c = (uint)CONCAT12(uRam00145eb6,uRam00145eb4);
      uStack_3c = 1;
      uStack_58 = 0;
      uVar7 = 0x3ff00000;
      if (uVar5 == 0) {
        uVar7 = 0x3fe00000;
      }
      dStack_60 = (double)((ulonglong)uVar7 << 0x20);
      uStack_68 = 2;
      auStack_70[0] = 0x12e523;
      _auStack_50 = ZEXT216(0);
      puStack_40 = auStack_70;
      uStack_80 = CONCAT44(1,puStack_40);
      unnamed_function_5756(auStack_38,&uStack_80);
      unnamed_function_12909(uVar6,&uStack_c,auStack_38);
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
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
      uStack_74 = 1;
      uStack_8 = 0;
      uStack_c = 0x65746167;
      cStack_1 = '\x04';
      puStack_78 = auStack_70;
      uStack_88 = CONCAT44(1,puStack_78);
      uStack_58 = 0;
      dStack_60 = (double)(byte)((byte)uVar5 ^ 1);
      uStack_68 = 1;
      auStack_70[0] = 0x14467c;
      _auStack_50 = ZEXT216(0);
      unnamed_function_5756(auStack_38,&uStack_88);
      unnamed_function_12909(uVar6,&uStack_c,auStack_38);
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
      uVar6 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar3 = *(int *)(uVar6 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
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
  }
  return;
}



/* F9424   WASM index 9424  Address 0x80948754 */

void unnamed_function_9424(int param1)

{
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_9425(*(int *)(param1 + 0x30));
  }
  if (*(int *)(param1 + 0x34) != 0) {
    unnamed_function_9426(*(int *)(param1 + 0x34));
  }
  if (*(int *)(param1 + 0x38) != 0) {
    unnamed_function_9426(*(int *)(param1 + 0x38));
  }
  return;
}



/* F9425   WASM index 9425  Address 0x80948787 */

void unnamed_function_9425(undefined4 param1)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulonglong uVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  double dVar12;
  int iVar13;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [20];
  int *piStack_104;
  int *piStack_fc;
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined1 uStack_e8;
  undefined1 uStack_e7;
  char cStack_e5;
  int iStack_e4;
  undefined4 auStack_e0 [2];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 uStack_68;
  double dStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar6 = dRam001de1b8;
  dVar5 = dRam001de1b0;
  uVar7 = unnamed_function_8170();
  uStack_4 = 1;
  uStack_8 = 0x130162;
  uStack_130 = 0x100130162;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_130);
  uVar11 = *(undefined8 *)(pcVar8 + 8);
  cVar1 = *pcVar8;
  uVar7 = unnamed_function_8170();
  uStack_c = 1;
  uStack_10 = 0x13daef;
  uStack_138 = 0x10013daef;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_138);
  dVar12 = *(double *)(pcVar8 + 8);
  auStack_d8._8_8_ = 0;
  auStack_d8._0_8_ = dVar5 * 0.5 + -518.0;
  auStack_e0[0] = CONCAT31(auStack_e0[0]._1_3_,2);
  _auStack_c8 = ZEXT816(0);
  uStack_a8 = 0;
  dStack_b0 = dVar6 * 0.5;
  uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
  auStack_a0 = ZEXT816(0);
  uStack_80 = 0;
  if (1 < (byte)(cVar1 - 1U)) {
    uVar11 = 0;
  }
  uStack_88 = uVar11;
  auStack_90[0] = 2;
  auStack_78 = ZEXT816(0);
  uStack_68 = 2;
  auStack_58 = ZEXT816(0);
  uStack_48 = 0;
  if (1 < (byte)(*pcVar8 - 1U)) {
    dVar12 = 0.0;
  }
  uStack_3c = 4;
  puStack_40 = auStack_e0;
  uStack_140 = CONCAT44(4,puStack_40);
  dStack_60 = dVar12;
  unnamed_function_5755(auStack_38,&uStack_140);
  iVar10 = 0xa0;
  do {
    piVar9 = *(int **)((int)&iStack_e4 + iVar10);
    if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = *(int **)((int)&uStack_f0 + iVar10 + 4);
    if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = *(int **)((int)&piStack_f4 + iVar10);
    if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar10 = iVar10 + -0x28;
  } while (iVar10 != 0);
  cStack_e5 = '\x03';
  uVar4 = uStack_f0 >> 0x18;
  uStack_f0._0_3_ = CONCAT12(uRam00145eb6,uRam00145eb4);
  uStack_f0 = CONCAT53((int5)uVar4,(undefined3)uStack_f0) & 0xffffffff00ffffff;
  auStack_e0[0] = 0x13393e;
  auStack_d8 = auStack_38;
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  auVar2._4_4_ = uStack_20;
  auVar2._0_4_ = piStack_24;
  auVar2._8_4_ = piStack_1c;
  auVar2._12_4_ = 0;
  _auStack_c8 = auVar2 << 0x20;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_b8 = uStack_18;
  piStack_b4 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_11c = 2;
  uStack_a8 = CONCAT71(uStack_a8._1_7_,2);
  dStack_b0 = (double)CONCAT44(dStack_b0._4_4_,0x12e560);
  _auStack_90 = ZEXT816(0);
  auStack_a0._8_8_ = 0;
  auStack_a0._0_8_ = dVar12 * -0.5;
  puStack_120 = auStack_e0;
  uStack_148 = CONCAT44(2,puStack_120);
  unnamed_function_5756(auStack_118,&uStack_148);
  unnamed_function_12909(param1,&uStack_f0,auStack_118);
  piVar9 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar10 = piStack_fc[1], piStack_fc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar7 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
    iVar10 = *(int *)(uVar7 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar7 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  uVar7 = auStack_a0._12_4_;
  if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(auStack_a0._12_4_);
    iVar10 = *(int *)(uVar7 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar7 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  piVar9 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar10 = *(int *)(auStack_c8._4_4_ + 8);
    if ((iVar10 == 0) || (*(int *)(auStack_c8._4_4_ + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 0x10) * 4))(auStack_c8._4_4_);
    }
  }
  if (cStack_e5 < '\0') {
    unnamed_function_14769((undefined4)uStack_f0);
  }
  iVar10 = unnamed_function_9639();
  if (iVar10 != 0) {
    cStack_e5 = '\t';
    uStack_e7 = 0;
    uStack_f0 = uRam0013cdbd;
    uStack_e8 = uRam0013cdc5;
    auStack_e0[0] = 0x13393e;
    auStack_d8 = auStack_38;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    auVar3._4_4_ = uStack_20;
    auVar3._0_4_ = piStack_24;
    auVar3._8_4_ = piStack_1c;
    auVar3._12_4_ = 0;
    _auStack_c8 = auVar3 << 0x20;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_b8 = uStack_18;
    piStack_b4 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_124 = 2;
    auStack_a0._8_8_ = 0;
    uStack_a8 = CONCAT71(uStack_a8._1_7_,2);
    dStack_b0 = (double)CONCAT44(dStack_b0._4_4_,0x12e560);
    _auStack_90 = ZEXT816(0);
    puStack_128 = auStack_e0;
    uStack_150 = CONCAT44(2,puStack_128);
    unnamed_function_5756(auStack_118,&uStack_150);
    unnamed_function_12909(iVar10 + 100,&uStack_f0,auStack_118);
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
    piVar9 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar7 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar10 = *(int *)(uVar7 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar7 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    uVar7 = auStack_a0._12_4_;
    if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(auStack_a0._12_4_);
      iVar10 = *(int *)(uVar7 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar7 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar9 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
      iVar10 = *(int *)(auStack_c8._4_4_ + 8);
      if ((iVar10 == 0) || (*(int *)(auStack_c8._4_4_ + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 0x10) * 4))(auStack_c8._4_4_);
      }
    }
    if (cStack_e5 < '\0') {
      unnamed_function_14769((undefined4)uStack_f0);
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
  if ((piStack_1c != (int *)0x0) &&
     (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar10 = piStack_1c[2];
    if ((iVar10 == 0) || (piStack_1c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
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
  return;
}



/* F9426   WASM index 9426  Address 0x8094943f */

void unnamed_function_9426(int param1)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined1 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [4];
  int *apiStack_124 [4];
  int iStack_114;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 uStack_98;
  double dStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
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
  
  dVar2 = dRam001de1b8;
  dVar1 = dRam001de1b0;
  uStack_8 = 0;
  uStack_c = 0x746f6f72;
  cStack_1 = '\x04';
  auStack_110[0] = 2;
  auStack_108 = ZEXT816(0);
  auStack_f8 = ZEXT816(0);
  uStack_e8 = 2;
  auStack_e0 = ZEXT816(0);
  auStack_d0 = ZEXT816(0);
  uStack_b0 = 0;
  dStack_b8 = dRam001de1b0;
  uStack_c0 = 2;
  auStack_a8 = ZEXT816(0);
  dStack_90 = dRam001de1b8;
  uStack_98 = 2;
  auStack_88 = ZEXT816(0);
  uStack_78 = 0;
  uStack_6c = 4;
  puStack_70 = auStack_110;
  uStack_198 = CONCAT44(4,puStack_70);
  unnamed_function_5755(auStack_68,&uStack_198);
  uStack_150 = uStack_48;
  uStack_3c = 1;
  auStack_178[0] = 0x13393e;
  auStack_170 = auStack_68;
  _auStack_160 = _auStack_58;
  uStack_48 = 0;
  puStack_40 = auStack_178;
  uStack_1a0 = CONCAT44(1,puStack_40);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_1a0);
  iVar4 = param1 + 4;
  unnamed_function_12909(iVar4,&uStack_c,auStack_38);
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_150._4_4_;
  if ((uStack_150._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar6 = piStack_154[1], piStack_154[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_160._4_4_;
  if (((int *)auStack_160._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(auStack_160._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  iVar6 = 0xa0;
  do {
    piVar5 = *(int **)(auStack_110 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(auStack_128 + iVar6 + 0xc);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(auStack_128 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x28;
  } while (iVar6 != 0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam00145516;
  uStack_8 = uRam0014551a;
  auStack_110[0] = 2;
  auStack_108 = ZEXT816(0);
  auStack_f8 = ZEXT816(0);
  uStack_e8 = 2;
  auStack_e0 = ZEXT816(0);
  auStack_d0 = ZEXT816(0);
  uStack_b0 = 0;
  dStack_b8 = dVar1;
  uStack_c0 = 2;
  auStack_a8 = ZEXT816(0);
  dStack_90 = dVar2;
  uStack_98 = 2;
  auStack_88 = ZEXT816(0);
  uStack_78 = 0;
  uStack_17c = 4;
  puStack_180 = auStack_110;
  uStack_1a8 = CONCAT44(4,puStack_180);
  unnamed_function_5755(auStack_68,&uStack_1a8);
  uStack_150 = uStack_48;
  iStack_114 = 2;
  auStack_178[0] = 0x13393e;
  uStack_130 = 0;
  uStack_138 = 0x3fe8000000000000;
  uStack_140 = 2;
  uStack_148 = 0x12e523;
  _auStack_128 = ZEXT816(0);
  auStack_170 = auStack_68;
  _auStack_160 = _auStack_58;
  uStack_48 = 0;
  apiStack_124[3] = auStack_178;
  uStack_1b0 = CONCAT44(2,apiStack_124[3]);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_1b0);
  unnamed_function_12909(iVar4,&uStack_c,auStack_38);
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = apiStack_124[2];
  if ((apiStack_124[2] != (int *)0x0) &&
     (iVar6 = apiStack_124[2][1], apiStack_124[2][1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_124[2] + 8) * 4))(apiStack_124[2]);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = apiStack_124[0];
  if ((apiStack_124[0] != (int *)0x0) &&
     (iVar6 = apiStack_124[0][1], apiStack_124[0][1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_124[0] + 8) * 4))(apiStack_124[0]);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_150._4_4_;
  if ((uStack_150._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar6 = piStack_154[1], piStack_154[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_160._4_4_;
  if (((int *)auStack_160._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(auStack_160._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  iVar6 = 0xa0;
  do {
    piVar5 = *(int **)(auStack_110 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(auStack_128 + iVar6 + 0xc);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(auStack_128 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x28;
  } while (iVar6 != 0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  cStack_1 = '\x03';
  uStack_c = (uint)CONCAT12(uRam0012f0d3,uRam0012f0d1);
  auStack_110[0] = 2;
  auStack_f8 = ZEXT816(0);
  uStack_e8 = 2;
  auStack_d0 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_c0 = 2;
  auStack_a8 = ZEXT816(0);
  uStack_98 = 2;
  auStack_88 = ZEXT816(0);
  uStack_78 = 0;
  dStack_b8 = *(double *)(param1 + 0x20);
  dStack_90 = *(double *)(param1 + 0x28);
  auStack_108._8_8_ = 0;
  auStack_108._0_8_ = dVar1 * 0.5 - dStack_b8 * 0.5;
  auStack_e0._8_8_ = 0;
  auStack_e0._0_8_ = dVar2 * 0.5 - dStack_90 * 0.5;
  uStack_18c = 4;
  puStack_190 = auStack_110;
  uStack_1b8 = CONCAT44(4,puStack_190);
  unnamed_function_5755(auStack_68,&uStack_1b8);
  uStack_150 = uStack_48;
  uStack_184 = 1;
  auStack_178[0] = 0x13393e;
  auStack_170 = auStack_68;
  _auStack_160 = _auStack_58;
  uStack_48 = 0;
  puStack_188 = auStack_178;
  uStack_1c0 = CONCAT44(1,puStack_188);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_1c0);
  unnamed_function_12909(iVar4,&uStack_c,auStack_38);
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
  piVar5 = uStack_150._4_4_;
  if ((uStack_150._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar4 = piStack_154[1], piStack_154[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_160._4_4_;
  if (((int *)auStack_160._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(auStack_160._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  iVar4 = 0xa0;
  do {
    piVar5 = *(int **)(auStack_110 + iVar4 + -4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(auStack_128 + iVar4 + 0xc);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(auStack_128 + iVar4 + 4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar4 = iVar4 + -0x28;
  } while (iVar4 != 0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F9427   WASM index 9427  Address 0x8094a7d1 */

void unnamed_function_9427(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int param1_00;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  piVar2 = *(int **)(param1 + 0xbc);
  *(undefined8 *)(param1 + 0xb8) = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_9463(param1 + 0x3c);
  if (iRam001f541c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar3 != 0) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xd) = 0;
    *puStack_c = CONCAT35(uRam0013272a,uRam00132725);
    *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam0013272d,uRam0013272a);
    lStack_8 = -0x7fffffeffffffff3;
    unnamed_function_8733(iVar3 + 0x11c,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xd) = 0;
    *puStack_c = CONCAT35(uRam00146812,uRam0014680d);
    *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam00146815,uRam00146812);
    lStack_8 = -0x7fffffeffffffff3;
    unnamed_function_8733(iVar3 + 0x11c,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_9418(*(int *)(param1 + 0x30));
    iVar3 = *(int *)(param1 + 0x30);
    *(undefined4 *)(param1 + 0x30) = 0;
    if (iVar3 != 0) {
      unnamed_function_9418(iVar3);
      param1_00 = *(int *)(iVar3 + 0x20);
      *(undefined4 *)(iVar3 + 0x20) = 0;
      if (param1_00 != 0) {
        uVar1 = unnamed_function_10122(param1_00);
        unnamed_function_14769(uVar1);
      }
      uVar1 = unnamed_function_12905(iVar3);
      unnamed_function_14769(uVar1);
    }
  }
  piVar2 = *(int **)(param1 + 0x34);
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0xc) * 4))(piVar2);
    piVar2 = *(int **)(param1 + 0x34);
    *(undefined4 *)(param1 + 0x34) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x38);
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0xc) * 4))(piVar2);
    piVar2 = *(int **)(param1 + 0x38);
    *(undefined4 *)(param1 + 0x38) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
    }
  }
  *(undefined4 *)(param1 + 0xb4) = 0xffffffff;
  return;
}



/* F9428   WASM index 9428  Address 0x8094aa00 */

void unnamed_function_9428(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_40;
  undefined4 auStack_38 [2];
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_30 = 1;
  auStack_38[0] = 0x14467c;
  auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  puStack_8 = auStack_38;
  uStack_40 = CONCAT44(1,puStack_8);
  unnamed_function_5756(param1,&uStack_40);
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
  return;
}



/* F9429   WASM index 9429  Address 0x8094ab78 */

undefined4 *
unnamed_function_9429
          (undefined4 *param1,undefined4 param2,double param3,double param4,
          undefined1 (*param5) [16])

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_630 [16];
  undefined1 auStack_620 [16];
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined1 auStack_5f8 [16];
  undefined1 auStack_5e8 [16];
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined4 auStack_5a0 [2];
  undefined1 uStack_598;
  undefined1 auStack_590 [16];
  undefined1 auStack_580 [12];
  int *piStack_574;
  undefined4 uStack_570;
  undefined1 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [12];
  int *piStack_544;
  undefined4 *puStack_540;
  undefined4 uStack_53c;
  undefined1 auStack_538 [20];
  int *piStack_524;
  int *piStack_51c;
  int *piStack_514;
  undefined4 auStack_510 [2];
  undefined1 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined1 auStack_4f0 [12];
  int *piStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [12];
  int *piStack_4bc;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  int iStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined1 auStack_490 [12];
  int *piStack_484;
  undefined4 uStack_480;
  undefined1 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [12];
  int *piStack_454;
  undefined4 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [12];
  int *piStack_42c;
  undefined8 uStack_428;
  undefined8 *puStack_420;
  undefined4 uStack_41c;
  undefined1 auStack_418 [20];
  int *piStack_404;
  int *piStack_3fc;
  int *piStack_3f4;
  undefined1 auStack_3f0 [16];
  undefined4 uStack_3e0;
  int iStack_3dc;
  undefined4 uStack_3d8;
  int iStack_3d4;
  undefined4 uStack_3d0;
  int iStack_3cc;
  undefined1 auStack_3c8 [16];
  double dStack_3b8;
  double dStack_3b0;
  undefined4 uStack_3a4;
  char cStack_399;
  undefined4 auStack_398 [2];
  undefined1 uStack_390;
  undefined8 uStack_388;
  int *piStack_380;
  int *piStack_37c;
  undefined1 auStack_378 [12];
  int *piStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [12];
  int *piStack_344;
  undefined8 uStack_340;
  undefined1 auStack_338 [8];
  undefined8 uStack_330;
  int *piStack_328;
  int *piStack_324;
  undefined1 auStack_320 [12];
  int *piStack_314;
  undefined1 *puStack_310;
  undefined4 uStack_30c;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [4];
  int *apiStack_2f4 [3];
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [8];
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined1 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined1 uStack_290;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 uStack_268;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined1 *puStack_240;
  undefined4 uStack_23c;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [4];
  int *apiStack_224 [3];
  undefined8 uStack_218;
  undefined4 auStack_210 [2];
  undefined1 uStack_208;
  undefined8 uStack_200;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined1 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined1 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [20];
  int *piStack_d4;
  int *piStack_cc;
  int *piStack_c4;
  undefined1 auStack_c0 [20];
  int *piStack_ac;
  int *piStack_a4;
  int *piStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_44;
  undefined1 uStack_40;
  char cStack_39;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  *(undefined8 *)(param1 + 1) = 0;
  *param1 = 0x1c9d20;
  *(undefined8 *)((int)param1 + 9) = 0;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar2 + 4) = 0;
  *puVar2 = 0x1c94a0;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(double *)(param1 + 10) = param4;
  *(double *)(param1 + 8) = param3;
  param1[7] = 0;
  param1[6] = puVar2;
  puVar2[3] = puVar2 + 4;
  param1[5] = puVar2 + 3;
  uStack_8 = 0;
  uStack_c = 0x3a766e69;
  cStack_1 = '\x04';
  uStack_40 = 0;
  uStack_44 = 0x746f6f72;
  cStack_39 = '\x04';
  auStack_58 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  uStack_200 = 0;
  uStack_208 = 3;
  auStack_210[0] = 0x1460d2;
  puStack_1f4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_1f4 + 0x17) = 5;
  *puStack_1f4 = 0x174328;
  *(undefined8 *)(puStack_1f4 + 1) = 0;
  *(undefined1 *)((int)puStack_1f4 + 0x11) = 0;
  puStack_1f4[3] = uRam00144eb6;
  *(undefined1 *)(puStack_1f4 + 4) = uRam00144eba;
  auStack_1f0 = ZEXT816(0);
  uStack_1d0 = 0;
  uStack_1d8 = 3;
  uStack_1e0 = 0x146670;
  puStack_1f8 = puStack_1f4 + 3;
  puStack_1c4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_1c4 + 0x17) = 5;
  *puStack_1c4 = 0x174328;
  *(undefined8 *)(puStack_1c4 + 1) = 0;
  *(undefined1 *)((int)puStack_1c4 + 0x11) = 0;
  puStack_1c4[3] = uRam00145516;
  *(undefined1 *)(puStack_1c4 + 4) = uRam0014551a;
  auStack_1c0 = ZEXT816(0);
  puStack_1c8 = puStack_1c4 + 3;
  auStack_2e0[0] = 2;
  auStack_2d8 = ZEXT816(0);
  auStack_2c8 = ZEXT816(0);
  uStack_2b8 = 2;
  auStack_2b0 = ZEXT816(0);
  auStack_2a0 = ZEXT816(0);
  uStack_290 = 2;
  auStack_288 = ZEXT816(0);
  auStack_278 = ZEXT816(0);
  uStack_268 = 2;
  auStack_260 = ZEXT816(0);
  auStack_250 = ZEXT816(0);
  uStack_23c = 4;
  puStack_240 = auStack_2e0;
  uStack_5a8 = CONCAT44(4,puStack_240);
  unnamed_function_5755(auStack_238,&uStack_5a8);
  uStack_188 = uStack_218;
  uStack_1b0 = 0x13393e;
  uStack_168 = 0;
  uStack_170 = 0x3ff0000000000000;
  uStack_178 = 1;
  uStack_180 = 0x132900;
  auStack_160 = ZEXT816(0);
  auStack_1a8 = auStack_238;
  auStack_198 = _auStack_228;
  uStack_218 = 0;
  uStack_330 = 0;
  auStack_338[0] = 3;
  _auStack_228 = ZEXT816(0);
  piStack_324 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_324 + 0x17) = 4;
  *piStack_324 = 0x174328;
  piStack_324[1] = 0;
  piStack_324[2] = 0;
  *(undefined1 *)(piStack_324 + 4) = 0;
  piStack_324[3] = 0x6e776f64;
  uStack_30c = 1;
  _auStack_320 = ZEXT816(0);
  piStack_328 = piStack_324 + 3;
  puStack_310 = auStack_338;
  uStack_5b0 = CONCAT44(1,puStack_310);
  unnamed_function_5755(auStack_308,&uStack_5b0);
  uStack_128 = uStack_2e8;
  uStack_150 = 0x130236;
  auStack_148 = auStack_308;
  auStack_138 = _auStack_2f8;
  uStack_2e8 = 0;
  auStack_398[0] = 0x1427cf;
  _auStack_2f8 = ZEXT816(0);
  if (iRam001ed64c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_4b0,uRam001ed644,uRam001ed648);
  }
  else {
    iStack_4a8 = iRam001ed64c;
    uStack_4b0 = CONCAT44(uRam001ed648,uRam001ed644);
  }
  uStack_388 = 0;
  uStack_390 = 3;
  piStack_37c = (int *)export::_Znwm(0x18);
  *piStack_37c = 0x174328;
  piStack_37c[1] = 0;
  piStack_37c[2] = 0;
  piStack_37c[5] = iStack_4a8;
  *(undefined8 *)(piStack_37c + 3) = uStack_4b0;
  uStack_364 = 1;
  _auStack_378 = ZEXT816(0);
  piStack_380 = piStack_37c + 3;
  puStack_368 = auStack_398;
  uStack_5b8 = CONCAT44(1,puStack_368);
  unnamed_function_5756(auStack_360,&uStack_5b8);
  uStack_f8 = uStack_340;
  uStack_ec = 6;
  uStack_120 = 0x140ba4;
  auStack_118 = auStack_360;
  auStack_108 = _auStack_350;
  uStack_340 = 0;
  puStack_f0 = auStack_210;
  uStack_5c0 = CONCAT44(6,puStack_f0);
  _auStack_350 = ZEXT816(0);
  unnamed_function_5756(auStack_e8,&uStack_5c0);
  cStack_399 = '\x03';
  uStack_3a4 = (uint)CONCAT12(uRam0012f0d3,uRam0012f0d1);
  auStack_3c8 = ZEXT816(0);
  auStack_3f0 = *param5;
  uStack_3e0 = *(undefined4 *)param5[1];
  iStack_3dc = *(int *)(param5[1] + 4);
  if (iStack_3dc != 0) {
    *(int *)(iStack_3dc + 4) = *(int *)(iStack_3dc + 4) + 1;
  }
  uStack_3d8 = *(undefined4 *)(param5[1] + 8);
  iStack_3d4 = *(int *)(param5[1] + 0xc);
  if (iStack_3d4 != 0) {
    *(int *)(iStack_3d4 + 4) = *(int *)(iStack_3d4 + 4) + 1;
  }
  uStack_3d0 = *(undefined4 *)param5[2];
  iStack_3cc = *(int *)(param5[2] + 4);
  if (iStack_3cc != 0) {
    *(int *)(iStack_3cc + 4) = *(int *)(iStack_3cc + 4) + 1;
  }
  uStack_498 = 0;
  uStack_4a0 = 0x3ff0000000000000;
  iStack_4a8 = CONCAT31(iStack_4a8._1_3_,2);
  uStack_4b0 = CONCAT44(uStack_4b0._4_4_,0x12e198);
  _auStack_490 = ZEXT816(0);
  uStack_468 = 0;
  uStack_470 = 0x3ff0000000000000;
  uStack_478 = 1;
  uStack_480 = 0x132900;
  _auStack_460 = ZEXT816(0);
  uStack_4f8 = 0;
  uStack_500 = 0x3ff0000000000000;
  uStack_508 = 1;
  auStack_510[0] = 0x138c4c;
  _auStack_4f0 = ZEXT816(0);
  uStack_4dc = 1;
  puStack_4e0 = auStack_510;
  uStack_5c8 = CONCAT44(1,puStack_4e0);
  dStack_3b8 = param3;
  dStack_3b0 = param4;
  unnamed_function_5756(auStack_4d8,&uStack_5c8);
  uStack_428 = uStack_4b8;
  uStack_41c = 3;
  uStack_450 = 0x143d1f;
  auStack_448 = auStack_4d8;
  _auStack_438 = _auStack_4c8;
  uStack_4b8 = 0;
  puStack_420 = &uStack_4b0;
  uStack_5d0 = CONCAT44(3,puStack_420);
  _auStack_4c8 = ZEXT816(0);
  unnamed_function_5756(auStack_418,&uStack_5d0);
  uStack_5d8 = CONCAT44(iStack_3cc,uStack_3d0);
  auStack_5e8._4_4_ = iStack_3dc;
  auStack_5e8._0_4_ = uStack_3e0;
  auStack_5e8._8_4_ = uStack_3d8;
  auStack_5e8._12_4_ = iStack_3d4;
  auStack_5f8 = auStack_3f0;
  unnamed_function_11735(auStack_c0,&uStack_3a4,auStack_3c8,auStack_5f8,auStack_418);
  uStack_94 = 2;
  puStack_98 = auStack_e8;
  uStack_600 = CONCAT44(2,puStack_98);
  unnamed_function_5755(auStack_90,&uStack_600);
  uStack_53c = 2;
  uStack_598 = 1;
  auStack_5a0[0] = 0x14467c;
  auStack_590 = ZEXT816(0);
  _auStack_580 = ZEXT816(0);
  uStack_558 = 0;
  uStack_560 = 0x4034000000000000;
  uStack_568 = 2;
  uStack_570 = 0x12e198;
  _auStack_550 = ZEXT816(0);
  puStack_540 = auStack_5a0;
  uStack_608 = CONCAT44(2,puStack_540);
  unnamed_function_5756(auStack_538,&uStack_608);
  uStack_610 = uStack_70;
  auStack_620 = auStack_80;
  auStack_630 = auStack_90;
  unnamed_function_11735(auStack_38,&uStack_44,auStack_68,auStack_630,auStack_538);
  unnamed_function_12903(param1 + 1,param2,&uStack_c,auStack_38,0,0);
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
  if ((piStack_514 != (int *)0x0) &&
     (iVar4 = piStack_514[1], piStack_514[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_514 + 8) * 4))(piStack_514);
    iVar4 = piStack_514[2];
    if ((iVar4 == 0) || (piStack_514[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_514 + 0x10) * 4))(piStack_514);
    }
  }
  if ((piStack_51c != (int *)0x0) &&
     (iVar4 = piStack_51c[1], piStack_51c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_51c + 8) * 4))(piStack_51c);
    iVar4 = piStack_51c[2];
    if ((iVar4 == 0) || (piStack_51c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_51c + 0x10) * 4))(piStack_51c);
    }
  }
  if ((piStack_524 != (int *)0x0) &&
     (iVar4 = piStack_524[1], piStack_524[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(piStack_524);
    iVar4 = piStack_524[2];
    if ((iVar4 == 0) || (piStack_524[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_524 + 0x10) * 4))(piStack_524);
    }
  }
  piVar3 = piStack_544;
  if ((piStack_544 != (int *)0x0) &&
     (iVar4 = piStack_544[1], piStack_544[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_544 + 8) * 4))(piStack_544);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_550._4_4_;
  if (((int *)auStack_550._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_550._4_4_ + 4), *(int *)(auStack_550._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_550._4_4_ + 8) * 4))(auStack_550._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = uStack_558._4_4_;
  if ((uStack_558._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_558._4_4_[1], uStack_558._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_558._4_4_ + 8) * 4))(uStack_558._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_574;
  if ((piStack_574 != (int *)0x0) &&
     (iVar4 = piStack_574[1], piStack_574[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_574 + 8) * 4))(piStack_574);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_580._4_4_;
  if (((int *)auStack_580._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_580._4_4_ + 4), *(int *)(auStack_580._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_580._4_4_ + 8) * 4))(auStack_580._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_590._12_4_;
  if (((int *)auStack_590._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_590._12_4_ + 4), *(int *)(auStack_590._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_590._12_4_ + 8) * 4))(auStack_590._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar4 = piStack_9c[2];
    if ((iVar4 == 0) || (piStack_9c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
    }
  }
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar4 = piStack_a4[2];
    if ((iVar4 == 0) || (piStack_a4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
    }
  }
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar4 = piStack_ac[2];
    if ((iVar4 == 0) || (piStack_ac[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
    }
  }
  if ((piStack_c4 != (int *)0x0) && (iVar4 = piStack_c4[1], piStack_c4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar4 = piStack_c4[2];
    if ((iVar4 == 0) || (piStack_c4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
    }
  }
  if ((piStack_cc != (int *)0x0) && (iVar4 = piStack_cc[1], piStack_cc[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar4 = piStack_cc[2];
    if ((iVar4 == 0) || (piStack_cc[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(piStack_cc);
    }
  }
  if ((piStack_d4 != (int *)0x0) && (iVar4 = piStack_d4[1], piStack_d4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar4 = piStack_d4[2];
    if ((iVar4 == 0) || (piStack_d4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
    }
  }
  if ((piStack_3f4 != (int *)0x0) &&
     (iVar4 = piStack_3f4[1], piStack_3f4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(piStack_3f4);
    iVar4 = piStack_3f4[2];
    if ((iVar4 == 0) || (piStack_3f4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 0x10) * 4))(piStack_3f4);
    }
  }
  if ((piStack_3fc != (int *)0x0) &&
     (iVar4 = piStack_3fc[1], piStack_3fc[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 8) * 4))(piStack_3fc);
    iVar4 = piStack_3fc[2];
    if ((iVar4 == 0) || (piStack_3fc[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 0x10) * 4))(piStack_3fc);
    }
  }
  if ((piStack_404 != (int *)0x0) &&
     (iVar4 = piStack_404[1], piStack_404[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(piStack_404);
    iVar4 = piStack_404[2];
    if ((iVar4 == 0) || (piStack_404[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_404 + 0x10) * 4))(piStack_404);
    }
  }
  piVar3 = uStack_428._4_4_;
  if ((uStack_428._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_428._4_4_[1], uStack_428._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_428._4_4_ + 8) * 4))(uStack_428._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_42c;
  if ((piStack_42c != (int *)0x0) &&
     (iVar4 = piStack_42c[1], piStack_42c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_42c + 8) * 4))(piStack_42c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_438._4_4_;
  if (((int *)auStack_438._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_438._4_4_ + 4), *(int *)(auStack_438._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_438._4_4_ + 8) * 4))(auStack_438._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_454;
  if ((piStack_454 != (int *)0x0) &&
     (iVar4 = piStack_454[1], piStack_454[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_454 + 8) * 4))(piStack_454);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_460._4_4_;
  if (((int *)auStack_460._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_460._4_4_ + 4), *(int *)(auStack_460._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_460._4_4_ + 8) * 4))(auStack_460._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = uStack_468._4_4_;
  if ((uStack_468._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_468._4_4_[1], uStack_468._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_468._4_4_ + 8) * 4))(uStack_468._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_484;
  if ((piStack_484 != (int *)0x0) &&
     (iVar4 = piStack_484[1], piStack_484[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_484 + 8) * 4))(piStack_484);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_490._4_4_;
  if (((int *)auStack_490._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_490._4_4_ + 4), *(int *)(auStack_490._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_490._4_4_ + 8) * 4))(auStack_490._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = uStack_498._4_4_;
  if ((uStack_498._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_498._4_4_[1], uStack_498._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_498._4_4_ + 8) * 4))(uStack_498._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_4b8._4_4_;
  if ((uStack_4b8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_4b8._4_4_[1], uStack_4b8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_4b8._4_4_ + 8) * 4))(uStack_4b8._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4bc;
  if ((piStack_4bc != (int *)0x0) &&
     (iVar4 = piStack_4bc[1], piStack_4bc[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 8) * 4))(piStack_4bc);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_4c8._4_4_;
  if (((int *)auStack_4c8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_4c8._4_4_ + 4), *(int *)(auStack_4c8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c8._4_4_ + 8) * 4))(auStack_4c8._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_4e4;
  if ((piStack_4e4 != (int *)0x0) &&
     (iVar4 = piStack_4e4[1], piStack_4e4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_4f0._4_4_;
  if (((int *)auStack_4f0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_4f0._4_4_ + 4), *(int *)(auStack_4f0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4f0._4_4_ + 8) * 4))(auStack_4f0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = uStack_4f8._4_4_;
  if ((uStack_4f8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uStack_4f8._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (cStack_399 < '\0') {
    unnamed_function_14769(uStack_3a4);
  }
  iVar4 = 0x120;
  do {
    piVar3 = *(int **)((int)auStack_210 + iVar4 + -4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(auStack_228 + iVar4 + 0xc);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(auStack_228 + iVar4 + 4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar4 = iVar4 + -0x30;
  } while (iVar4 != 0);
  piVar3 = uStack_340._4_4_;
  if ((uStack_340._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_340._4_4_[1], uStack_340._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_340._4_4_ + 8) * 4))(uStack_340._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_344;
  if ((piStack_344 != (int *)0x0) &&
     (iVar4 = piStack_344[1], piStack_344[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(piStack_344);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_350._4_4_;
  if (((int *)auStack_350._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_350._4_4_ + 4), *(int *)(auStack_350._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_350._4_4_ + 8) * 4))(auStack_350._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_36c;
  if ((piStack_36c != (int *)0x0) &&
     (iVar4 = piStack_36c[1], piStack_36c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_378._4_4_;
  if (((int *)auStack_378._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_378._4_4_ + 4), *(int *)(auStack_378._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_378._4_4_ + 8) * 4))(auStack_378._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_37c;
  if ((piStack_37c != (int *)0x0) &&
     (iVar4 = piStack_37c[1], piStack_37c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_2e8._4_4_;
  if ((uStack_2e8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))(uStack_2e8._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = apiStack_2f4[2];
  if ((apiStack_2f4[2] != (int *)0x0) &&
     (iVar4 = apiStack_2f4[2][1], apiStack_2f4[2][1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_2f4[2] + 8) * 4))(apiStack_2f4[2]);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = apiStack_2f4[0];
  if ((apiStack_2f4[0] != (int *)0x0) &&
     (iVar4 = apiStack_2f4[0][1], apiStack_2f4[0][1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_2f4[0] + 8) * 4))(apiStack_2f4[0]);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_314;
  if ((piStack_314 != (int *)0x0) &&
     (iVar4 = piStack_314[1], piStack_314[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_320._4_4_;
  if (((int *)auStack_320._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_320._4_4_ + 4), *(int *)(auStack_320._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(auStack_320._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_324;
  if ((piStack_324 != (int *)0x0) &&
     (iVar4 = piStack_324[1], piStack_324[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_218._4_4_;
  if ((uStack_218._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_218._4_4_[1], uStack_218._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_218._4_4_ + 8) * 4))(uStack_218._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = apiStack_224[2];
  if ((apiStack_224[2] != (int *)0x0) &&
     (iVar4 = apiStack_224[2][1], apiStack_224[2][1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_224[2] + 8) * 4))(apiStack_224[2]);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = apiStack_224[0];
  if ((apiStack_224[0] != (int *)0x0) &&
     (iVar4 = apiStack_224[0][1], apiStack_224[0][1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_224[0] + 8) * 4))(apiStack_224[0]);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar4 = 0xa0;
  do {
    piVar3 = *(int **)(auStack_2e0 + iVar4 + -4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(auStack_2f8 + iVar4 + 0xc);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(auStack_2f8 + iVar4 + 4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar4 = iVar4 + -0x28;
  } while (iVar4 != 0);
  if (cStack_39 < '\0') {
    unnamed_function_14769(uStack_44);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  unnamed_function_9426(param1);
  piVar3 = *(int **)(param5[2] + 4);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param5[1] + 0xc);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param5[1] + 4);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return param1;
}



/* F9430   WASM index 9430  Address 0x8094ca30 */

void unnamed_function_9430(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  int iStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_90 = CONCAT71(uStack_27,uStack_28);
  auStack_88 = auStack_20;
  auStack_78._8_4_ = puStack_8;
  auStack_78._0_8_ = uStack_10;
  auStack_78._12_4_ = puStack_4;
  unnamed_function_11734(param1,&uStack_90,param2);
  uStack_2c = 5;
  uStack_30 = 0x137288;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_60 = *(int *)(param3 + 1);
    uStack_68 = *param3;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_a8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_c0._1_7_ = uStack_57;
  auStack_c0[0] = uStack_58;
  auStack_c0._8_8_ = uStack_50;
  uStack_98 = CONCAT44(uStack_2c,uStack_30);
  uStack_b0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_a8;
  unnamed_function_7016(param1,&uStack_98,auStack_c0);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  return;
}



/* F9431   WASM index 9431  Address 0x8094cbf0 */

void unnamed_function_9431(int *param1,undefined4 param2)

{
  int param1_00;
  int iVar1;
  
  param1_00 = *param1;
  unnamed_function_11889();
  *(undefined1 *)(param1_00 + 0x4c) = 0;
  *(undefined1 *)(param1_00 + 0x4e) = 0;
  unnamed_function_9423(param1_00);
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar1 != 0) {
    unnamed_function_5511(iVar1);
  }
  (**(code **)((ulonglong)*(uint *)(**(int **)(param1_00 + 0x38) + 8) * 4))
            (*(int **)(param1_00 + 0x38),0);
  iVar1 = unnamed_function_9639();
  if (iVar1 != 0) {
    unnamed_function_9697(iVar1);
    return;
  }
  unnamed_function_9423(param1_00);
  return;
}



/* F9432   WASM index 9432  Address 0x8094cc58 */

void unnamed_function_9432(int *param1,undefined4 param2)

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
  
  iVar3 = *param1;
  unnamed_function_11889();
  *(undefined1 *)(iVar3 + 0x4c) = 0;
  *(undefined1 *)(iVar3 + 0x4e) = 0;
  unnamed_function_9423(iVar3);
  (**(code **)((ulonglong)*(uint *)(**(int **)(iVar3 + 0x38) + 8) * 4))(*(int **)(iVar3 + 0x38),0);
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xe) = 0;
  *puStack_c = CONCAT26(uRam00140a2c,uRam00140a26);
  *(ulonglong *)((int)puStack_c + 6) = CONCAT62(uRam00140a2e,uRam00140a2c);
  lStack_8 = -0x7fffffeffffffff2;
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



/* F9433   WASM index 9433  Address 0x8094ce77 */

void unnamed_function_9433(int param1,uint param2)

{
  ulonglong uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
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
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  uStack_3c = 1;
  cStack_5 = '\x03';
  uVar1 = uStack_10 >> 0x18;
  uStack_10._0_3_ = CONCAT12(uRam00145eb6,uRam00145eb4);
  uStack_10 = CONCAT53((int5)uVar1,(undefined3)uStack_10) & 0xffffffff00ffffff;
  puStack_40 = auStack_70;
  uStack_80 = CONCAT44(1,puStack_40);
  uStack_58 = 0;
  uStack_68 = 1;
  auStack_70[0] = 0x14467c;
  _auStack_50 = ZEXT216(0);
  dStack_60 = (double)param2;
  unnamed_function_5756(auStack_38,&uStack_80);
  unnamed_function_12909(param1,&uStack_10,auStack_38);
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
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  iVar4 = unnamed_function_9639();
  if (iVar4 != 0) {
    uStack_74 = 1;
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam0013cdbd;
    uStack_8 = uRam0013cdc5;
    puStack_78 = auStack_70;
    uStack_88 = CONCAT44(1,puStack_78);
    uStack_58 = 0;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT216(0);
    dStack_60 = (double)param2;
    unnamed_function_5756(auStack_38,&uStack_88);
    unnamed_function_12909(iVar4 + 100,&uStack_10,auStack_38);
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
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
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
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  unnamed_function_10131(*(undefined4 *)(param1 + 0x20),param2);
  if (param2 != 0) {
    unnamed_function_10124(*(undefined4 *)(param1 + 0x20));
  }
  return;
}



/* F9434   WASM index 9434  Address 0x8094d422 */

void unnamed_function_9434(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
     (iVar1 = *(int *)*param1, *(char *)(iVar1 + 0x2d) == '\x01')) {
    unnamed_function_9423(iVar1);
  }
  return;
}



/* F9435   WASM index 9435  Address 0x8094d458 */

void unnamed_function_9435(double *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  double dVar2;
  double dVar3;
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
  
  uStack_4 = 1;
  uStack_8 = 0x12f853;
  uStack_38 = 0x10012f853;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_38);
  uStack_c = 1;
  uStack_10 = 0x12f853;
  dVar2 = *(double *)(pcVar1 + 8);
  uStack_40 = 0x10012f853;
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar2 = 0.0;
  }
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
  dVar3 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar3 = 0.0;
  }
  *param1 = dVar2 - dVar3;
  uStack_14 = 1;
  uStack_18 = 0x12f06b;
  uStack_48 = 0x10012f06b;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_48);
  uStack_1c = 1;
  uStack_20 = 0x12f06b;
  dVar2 = *(double *)(pcVar1 + 8);
  uStack_50 = 0x10012f06b;
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar2 = 0.0;
  }
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_50);
  dVar3 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar3 = 0.0;
  }
  param1[1] = dVar2 - dVar3;
  uStack_24 = 1;
  uStack_28 = 0x130162;
  uStack_58 = 0x100130162;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_58);
  dVar2 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar2 = 0.0;
  }
  param1[2] = dVar2;
  uStack_2c = 1;
  uStack_30 = 0x13daef;
  uStack_60 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_60);
  dVar2 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar2 = 0.0;
  }
  param1[3] = dVar2;
  return;
}



/* F9436   WASM index 9436  Address 0x8094d62b */

void unnamed_function_9436
               (undefined4 param1,int *param2,undefined4 param3,undefined4 param4,undefined4 param5)

{
  undefined4 ****ppppuVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  uint auStack_104 [2];
  char cStack_f9;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined4 ***pppuStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined8 uStack_50;
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  unnamed_function_11277(auStack_48,param3);
  uStack_50 = 0;
  _auStack_60 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  unnamed_function_11743(auStack_28,param2,auStack_48,64.0,auStack_70);
  uStack_110 = uStack_8;
  auStack_120 = auStack_18;
  auStack_130 = auStack_28;
  unnamed_function_7013(param1,auStack_130);
  piVar4 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar2 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  iVar6 = (int)*(char *)((int)param2 + 0xb);
  iVar7 = param2[1];
  if (-1 < iVar6) {
    iVar7 = iVar6;
  }
  uVar3 = iVar7 + 5;
  if (uVar3 < 0x7fffffef) {
    piVar4 = (int *)*param2;
    if (uVar3 < 0xb) {
      uStack_9c = CONCAT13((char)uVar3,(undefined3)uStack_9c);
      ppppuVar1 = &pppuStack_a4;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_9c = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_a4 = ppppuVar1;
      uStack_a0 = uVar3;
    }
    if (iVar7 != 0) {
      if (-1 < iVar6) {
        piVar4 = param2;
      }
      memory_copy(0,0,iVar7,piVar4,ppppuVar1);
    }
    puVar5 = (undefined4 *)((int)ppppuVar1 + iVar7);
    *(undefined1 *)((int)puVar5 + 5) = 0;
    *(undefined1 *)(puVar5 + 1) = uRam0013d158;
    *puVar5 = uRam0013d154;
    unnamed_function_11277(auStack_48,param4);
    unnamed_function_9428(auStack_70);
    unnamed_function_11741(auStack_98,&pppuStack_a4,auStack_48,0x1ed8f4,auStack_70);
    uStack_138 = uStack_78;
    auStack_148 = auStack_88;
    auStack_158 = auStack_98;
    unnamed_function_7013(param1,auStack_158);
    piVar4 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_60._4_4_;
    if (((int *)auStack_60._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (uStack_9c < 0) {
      unnamed_function_14769(pppuStack_a4);
    }
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    iVar7 = param2[1];
    if (-1 < iVar6) {
      iVar7 = iVar6;
    }
    uVar3 = iVar7 + 5;
    if (uVar3 < 0x7fffffef) {
      piVar4 = (int *)*param2;
      if (uVar3 < 0xb) {
        uStack_9c = CONCAT13((char)uVar3,(undefined3)uStack_9c);
        ppppuVar1 = &pppuStack_a4;
      }
      else {
        ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_9c = (uVar3 & 0x7ffffff0) + 0x80000010;
        pppuStack_a4 = ppppuVar1;
        uStack_a0 = uVar3;
      }
      if (iVar7 != 0) {
        if (-1 < iVar6) {
          piVar4 = param2;
        }
        memory_copy(0,0,iVar7,piVar4,ppppuVar1);
      }
      puVar5 = (undefined4 *)((int)ppppuVar1 + iVar7);
      *(undefined1 *)((int)puVar5 + 5) = 0;
      *(undefined1 *)(puVar5 + 1) = uRam00141b3d;
      *puVar5 = uRam00141b39;
      unnamed_function_11277(auStack_48,param5);
      unnamed_function_9428(auStack_70);
      unnamed_function_11741(auStack_d0,&pppuStack_a4,auStack_48,0x1ed92c,auStack_70);
      uStack_160 = uStack_b0;
      auStack_170 = auStack_c0;
      auStack_180 = auStack_d0;
      unnamed_function_7013(param1,auStack_180);
      piVar4 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar7 = piVar4[2];
        if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar7 = piVar4[2];
        if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar2 = auStack_60._4_4_;
      if (((int *)auStack_60._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      if (uStack_9c < 0) {
        unnamed_function_14769(pppuStack_a4);
      }
      iVar6 = (int)*(char *)((int)param2 + 0xb);
      iVar7 = param2[1];
      if (-1 < iVar6) {
        iVar7 = iVar6;
      }
      uVar3 = iVar7 + 4;
      if (uVar3 < 0x7fffffef) {
        piVar4 = (int *)*param2;
        if (uVar3 < 0xb) {
          uStack_9c = CONCAT13((char)uVar3,(undefined3)uStack_9c);
          ppppuVar1 = &pppuStack_a4;
        }
        else {
          ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
          uStack_9c = (uVar3 & 0x7ffffff0) + 0x80000010;
          pppuStack_a4 = ppppuVar1;
          uStack_a0 = uVar3;
        }
        if (iVar7 != 0) {
          if (-1 < iVar6) {
            piVar4 = param2;
          }
          memory_copy(0,0,iVar7,piVar4,ppppuVar1);
        }
        *(undefined1 *)((undefined4 *)((int)ppppuVar1 + iVar7) + 1) = 0;
        *(undefined4 *)((int)ppppuVar1 + iVar7) = 0x74786554;
        unnamed_function_11277(auStack_48,param5);
        auStack_104[0] = auStack_104[0] & 0xffffff00;
        cStack_f9 = '\0';
        uVar2 = unnamed_function_8078();
        unnamed_function_9428(auStack_70);
        unnamed_function_11737(auStack_f8,&pppuStack_a4,auStack_48,auStack_104,uVar2,auStack_70);
        uStack_188 = uStack_d8;
        auStack_198 = auStack_e8;
        auStack_1a8 = auStack_f8;
        unnamed_function_7013(param1,auStack_1a8);
        piVar4 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar2 = auStack_60._4_4_;
        if (((int *)auStack_60._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
          iVar7 = *(int *)(uVar2 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        if (cStack_f9 < '\0') {
          unnamed_function_14769(auStack_104[0]);
        }
        if (uStack_9c < 0) {
          unnamed_function_14769(pppuStack_a4);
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



/* F9437   WASM index 9437  Address 0x8094dea7 */

void unnamed_function_9437(int *param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  
  param1_00 = *(undefined4 *)(*param1 + 0x1c);
  unnamed_function_11889();
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar1 != 0) {
    unnamed_function_5511(iVar1);
  }
  iVar1 = unnamed_function_9639();
  if (iVar1 != 0) {
    unnamed_function_9697(iVar1);
    return;
  }
  unnamed_function_9423(param1_00);
  return;
}



/* F9438   WASM index 9438  Address 0x8094dee6 */

void unnamed_function_9438(int *param1,undefined4 param2)

{
  unnamed_function_9439(*(undefined4 *)(*param1 + 0x1c));
  return;
}



/* F9439   WASM index 9439  Address 0x8094def5 */

void unnamed_function_9439(int param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 ****param8;
  undefined4 ****param8_00;
  undefined8 in_i1q;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  double param2;
  double param2_00;
  int param1_00;
  int iVar7;
  int iVar8;
  uint param7;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 auStack_108 [2];
  undefined4 uStack_100;
  int iStack_fc;
  int *apiStack_f8 [2];
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 ***pppuStack_e8;
  uint uStack_e4;
  char cStack_dd;
  undefined4 auStack_dc [2];
  char cStack_d1;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  uint uStack_78;
  undefined8 ***pppuStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar5 = (undefined4)((ulonglong)in_i1q >> 0x20);
  unnamed_function_11889();
  piVar3 = (int *)unnamed_function_9639();
  if (piVar3 == (int *)0x0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uVar12 = CONCAT44(uVar5,piVar3);
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x40) * 4))(auStack_28,uVar12,0x13,0);
    uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  }
  piVar3 = (int *)unnamed_function_9639();
  if (piVar3 == (int *)0x0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x40) * 4))
              (auStack_50,CONCAT44(uVar5,piVar3),0x14,0);
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    iVar4 = unnamed_function_5754(auStack_50);
    if (iVar4 != 0) {
      uStack_54 = 7;
      uStack_58 = 0x132561;
      uStack_110 = 0x700132561;
      uVar5 = unnamed_function_7014(auStack_28,&uStack_110);
      param2 = unnamed_function_5753(uVar5);
      uStack_5c = 7;
      uStack_60 = 0x132561;
      uStack_118 = 0x700132561;
      uVar5 = unnamed_function_7014(auStack_50,&uStack_118);
      param2_00 = unnamed_function_5753(uVar5);
      if ((0.0 < param2) && (param2_00 < param2)) {
        if (param2_00 <= 0.0) {
          pppuStack_70 = (undefined8 ***)export::_Znwm(0x10);
          *(undefined1 *)((int)pppuStack_70 + 0xe) = 0;
          *(ulonglong *)pppuStack_70 = CONCAT26(uRam00131ea0,uRam00131e9a);
          *(ulonglong *)((int)pppuStack_70 + 6) = CONCAT62(uRam00131ea2,uRam00131ea0);
          uStack_6c = 0xe;
          uStack_68 = -0x7ffffff0;
        }
        else {
          unnamed_function_5760(&uStack_80,param2_00);
          puVar6 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&uStack_80,0,0x16b4d2,1);
          uStack_68 = *(int *)(puVar6 + 1);
          pppuStack_70 = (undefined8 ***)*puVar6;
          uStack_6c = (uint)((ulonglong)*puVar6 >> 0x20);
          *puVar6 = 0;
          *(undefined4 *)(puVar6 + 1) = 0;
          if ((int)uStack_78 < 0) {
            unnamed_function_14769((undefined4)uStack_80);
          }
        }
        iVar4 = unnamed_function_9639();
        if ((iVar4 != 0) && (param1_00 = *(int *)(iVar4 + 0x80), param1_00 != 0)) {
          iVar7 = *(int *)(param1 + 0xb8);
          piVar3 = *(int **)(param1 + 0xbc);
          if (piVar3 != (int *)0x0) {
            piVar3[2] = piVar3[2] + 1;
            param1_00 = *(int *)(iVar4 + 0x80);
          }
          unnamed_function_5760(auStack_dc,param2);
          puVar6 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_dc,0,0x16b4bf,0x14);
          uVar11 = *(uint *)(puVar6 + 1);
          uVar12 = *puVar6;
          *puVar6 = 0;
          *(undefined4 *)(puVar6 + 1) = 0;
          iVar4 = (uVar11 & 0x7fffffff) - 1;
          uStack_c8._3_1_ = (char)(uVar11 >> 0x18);
          bVar1 = -1 < uStack_c8._3_1_;
          if (bVar1) {
            iVar4 = 10;
          }
          uStack_d0._4_4_ = (int)((ulonglong)uVar12 >> 0x20);
          iVar8 = uStack_d0._4_4_;
          if (bVar1) {
            iVar8 = (int)uStack_c8._3_1_;
          }
          uStack_d0 = uVar12;
          uStack_c8 = uVar11;
          if ((uint)(iVar4 - iVar8) < 0x41) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_d0,iVar4,(iVar8 - iVar4) + 0x41,iVar8,iVar8,0,0x41,0x16d469);
          }
          else {
            uStack_d0._0_4_ = (undefined8 *)uVar12;
            puVar6 = (undefined8 *)uStack_d0;
            if (bVar1) {
              puVar6 = &uStack_d0;
            }
            memory_copy(0,0,0x41,0x16d469,(int)puVar6 + iVar8);
            iVar8 = iVar8 + 0x41;
            if ((int)uVar11 < 0) {
              uStack_d0 = CONCAT44(iVar8,(undefined8 *)uStack_d0);
            }
            else {
              uStack_c8._0_3_ = (undefined3)uVar11;
              uStack_c8 = CONCAT13((char)iVar8,(undefined3)uStack_c8) & 0x7fffffff;
            }
            *(undefined1 *)(iVar8 + (int)puVar6) = 0;
          }
          uVar11 = uStack_c8;
          uVar12 = uStack_d0;
          uStack_b8 = uStack_c8;
          uStack_c0 = uStack_d0;
          uStack_d0 = 0;
          uStack_c8 = 0;
          param7 = uStack_6c;
          param8 = (undefined8 ****)pppuStack_70;
          if (-1 < uStack_68._3_1_) {
            param7 = (int)uStack_68._3_1_;
            param8 = &pppuStack_70;
          }
          iVar4 = (uVar11 & 0x7fffffff) - 1;
          uStack_b8._3_1_ = (char)(uVar11 >> 0x18);
          iVar8 = (int)uStack_b8._3_1_;
          if (-1 < iVar8) {
            iVar4 = 10;
          }
          uStack_c0._4_4_ = (int)((ulonglong)uVar12 >> 0x20);
          iVar9 = uStack_c0._4_4_;
          if (-1 < iVar8) {
            iVar9 = iVar8;
          }
          uStack_c0 = uVar12;
          uStack_b8 = uVar11;
          if ((uint)(iVar4 - iVar9) < param7) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_c0,iVar4,(param7 + iVar9) - iVar4,iVar9,iVar9,0,param7,param8);
          }
          else if (param7 != 0) {
            uStack_c0._0_4_ = (undefined8 *)uVar12;
            puVar6 = (undefined8 *)uStack_c0;
            if (-1 < iVar8) {
              puVar6 = &uStack_c0;
            }
            if (param7 != 0) {
              memory_copy(0,0,param7,param8,iVar9 + (int)puVar6);
            }
            iVar9 = param7 + iVar9;
            if ((int)uVar11 < 0) {
              uStack_c0 = CONCAT44(iVar9,(undefined8 *)uStack_c0);
            }
            else {
              uStack_b8._0_3_ = (undefined3)uVar11;
              uStack_b8 = CONCAT13((char)iVar9,(undefined3)uStack_b8) & 0x7fffffff;
            }
            *(undefined1 *)(iVar9 + (int)puVar6) = 0;
          }
          uVar11 = uStack_b8;
          uVar12 = uStack_c0;
          uStack_a8 = uStack_b8;
          uStack_b0 = uStack_c0;
          uStack_c0 = 0;
          uStack_b8 = 0;
          iVar4 = (uVar11 & 0x7fffffff) - 1;
          uStack_a8._3_1_ = (char)(uVar11 >> 0x18);
          bVar1 = -1 < uStack_a8._3_1_;
          if (bVar1) {
            iVar4 = 10;
          }
          uStack_b0._4_4_ = (int)((ulonglong)uVar12 >> 0x20);
          iVar8 = uStack_b0._4_4_;
          if (bVar1) {
            iVar8 = (int)uStack_a8._3_1_;
          }
          uStack_b0 = uVar12;
          uStack_a8 = uVar11;
          if ((uint)(iVar4 - iVar8) < 9) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_b0,iVar4,(iVar8 - iVar4) + 9,iVar8,iVar8,0,9,0x16b4b5);
          }
          else {
            uStack_b0._0_4_ = (undefined8 *)uVar12;
            puVar6 = (undefined8 *)uStack_b0;
            if (bVar1) {
              puVar6 = &uStack_b0;
            }
            *(undefined1 *)((undefined8 *)((int)puVar6 + iVar8) + 1) = uRam0016b4bd;
            *(undefined8 *)((int)puVar6 + iVar8) = uRam0016b4b5;
            iVar8 = iVar8 + 9;
            if ((int)uStack_a8 < 0) {
              uStack_b0 = CONCAT44(iVar8,(undefined8 *)uStack_b0);
            }
            else {
              uStack_a8 = CONCAT13((char)iVar8,(undefined3)uStack_a8) & 0x7fffffff;
            }
            *(undefined1 *)(iVar8 + (int)puVar6) = 0;
          }
          uStack_98 = uStack_a8;
          uStack_a0 = uStack_b0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          unnamed_function_5760(&pppuStack_e8,param2);
          param8_00 = (undefined4 ****)pppuStack_e8;
          if (-1 < cStack_dd) {
            uStack_e4 = (int)cStack_dd;
            param8_00 = &pppuStack_e8;
          }
          iVar4 = (uStack_98 & 0x7fffffff) - 1;
          iVar8 = (int)uStack_98._3_1_;
          if (-1 < iVar8) {
            iVar4 = 10;
          }
          iVar9 = uStack_a0._4_4_;
          if (-1 < iVar8) {
            iVar9 = iVar8;
          }
          if ((uint)(iVar4 - iVar9) < uStack_e4) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_a0,iVar4,(uStack_e4 + iVar9) - iVar4,iVar9,iVar9,0,uStack_e4,
                       param8_00);
          }
          else if (uStack_e4 != 0) {
            puVar6 = (undefined8 *)uStack_a0;
            if (-1 < iVar8) {
              puVar6 = &uStack_a0;
            }
            if (uStack_e4 != 0) {
              memory_copy(0,0,uStack_e4,param8_00,iVar9 + (int)puVar6);
            }
            iVar9 = uStack_e4 + iVar9;
            if ((int)uStack_98 < 0) {
              uStack_a0 = CONCAT44(iVar9,(undefined8 *)uStack_a0);
            }
            else {
              uStack_98 = CONCAT13((char)iVar9,(undefined3)uStack_98) & 0x7fffffff;
            }
            *(undefined1 *)(iVar9 + (int)puVar6) = 0;
          }
          uVar11 = uStack_98;
          uVar12 = uStack_a0;
          uStack_88 = uStack_98;
          uStack_90 = uStack_a0;
          uStack_a0 = 0;
          uStack_98 = 0;
          iVar4 = (uVar11 & 0x7fffffff) - 1;
          uStack_88._3_1_ = (char)(uVar11 >> 0x18);
          bVar1 = -1 < uStack_88._3_1_;
          if (bVar1) {
            iVar4 = 10;
          }
          uStack_90._4_4_ = (int)((ulonglong)uVar12 >> 0x20);
          iVar8 = uStack_90._4_4_;
          if (bVar1) {
            iVar8 = (int)uStack_88._3_1_;
          }
          uStack_90 = uVar12;
          uStack_88 = uVar11;
          if ((uint)(iVar4 - iVar8) < 0x1e) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_90,iVar4,(iVar8 - iVar4) + 0x1e,iVar8,iVar8,0,0x1e,0x1554e8);
          }
          else {
            uStack_90._0_4_ = (undefined8 *)uVar12;
            puVar6 = (undefined8 *)uStack_90;
            if (bVar1) {
              puVar6 = &uStack_90;
            }
            puVar10 = (undefined8 *)((int)puVar6 + iVar8);
            auVar2._14_2_ = uRam001554fe;
            auVar2._0_14_ = auRam001554f0;
            *(undefined1 (*) [16])(puVar10 + 1) = auVar2;
            *(ulonglong *)((int)puVar10 + 0x16) = CONCAT62(uRam00155500,uRam001554fe);
            *puVar10 = uRam001554e8;
            iVar8 = iVar8 + 0x1e;
            if ((int)uVar11 < 0) {
              uStack_90 = CONCAT44(iVar8,(undefined8 *)uStack_90);
            }
            else {
              uStack_88 = CONCAT13((char)iVar8,(undefined3)uStack_88) & 0x7fffffff;
            }
            *(undefined1 *)(iVar8 + (int)puVar6) = 0;
          }
          uStack_78 = uStack_88;
          uStack_80 = uStack_90;
          uStack_90 = 0;
          uStack_88 = 0;
          if (piVar3 != (int *)0x0) {
            piVar3[2] = piVar3[2] + 1;
          }
          iStack_ec = 0x1c9cd0;
          uStack_f0 = 0x287f;
          apiStack_f8[0] = (int *)export::_Znwm(0xc);
          apiStack_f8[0][2] = (int)piVar3;
          apiStack_f8[0][1] = iVar7;
          *apiStack_f8[0] = param1;
          iStack_fc = 0x1743cc;
          uStack_100 = 0x8a4;
          unnamed_function_10526(param1_00,&uStack_80,apiStack_f8,auStack_108);
          if (*(uint *)(iStack_fc + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_fc + 4) * 4))(auStack_108[0]);
          }
          if (*(uint *)(iStack_ec + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(apiStack_f8[0]);
          }
          if ((int)uStack_78 < 0) {
            unnamed_function_14769((undefined4)uStack_80);
          }
          if ((int)uStack_88 < 0) {
            unnamed_function_14769((undefined8 *)uStack_90);
          }
          if (cStack_dd < '\0') {
            unnamed_function_14769(pppuStack_e8);
          }
          if ((int)uStack_98 < 0) {
            unnamed_function_14769((undefined8 *)uStack_a0);
          }
          if ((int)uStack_a8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_b0);
          }
          if ((int)uStack_b8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_c0);
          }
          if ((int)uStack_c8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_d0);
          }
          if (cStack_d1 < '\0') {
            unnamed_function_14769(auStack_dc[0]);
          }
          if ((piVar3 != (int *)0x0) &&
             ((iVar4 = piVar3[2], iVar4 == 0 || (piVar3[2] = iVar4 + -1, iVar4 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        if (uStack_68 < 0) {
          unnamed_function_14769(pppuStack_70);
        }
        goto code_r0x8094e7dd;
      }
    }
  }
  unnamed_function_9441(param1);
code_r0x8094e7dd:
  piVar3 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar5 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar3 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar5 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F9440   WASM index 9440  Address 0x8094e9e9 */

void unnamed_function_9440(int *param1)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_9441(*(undefined4 *)*param1);
  }
  return;
}



/* F9441   WASM index 9441  Address 0x8094ea13 */

void unnamed_function_9441(int param1)

{
  ulonglong uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  double dVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uStack_88;
  undefined4 auStack_7c [2];
  undefined4 uStack_74;
  int iStack_70;
  undefined4 auStack_6c [2];
  undefined4 uStack_64;
  int iStack_60;
  undefined4 auStack_5c [2];
  undefined4 uStack_54;
  int iStack_50;
  int *apiStack_4c [2];
  undefined4 uStack_44;
  int iStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar5 = 0.0;
  dVar7 = 0.0;
  iVar3 = unnamed_function_9639();
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x80) != 0)) {
    iVar4 = unnamed_function_5754(param1 + 0x58);
    if (iVar4 != 0) {
      uStack_4 = 5;
      uStack_8 = 0x134c10;
      uStack_88 = 0x500134c10;
      uVar9 = unnamed_function_7014(param1 + 0x58,&uStack_88);
      dVar5 = unnamed_function_5753(uVar9);
    }
    if (iRam001f541c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar4 != 0) {
      uStack_34 = CONCAT13(5,(undefined3)uStack_34);
      uVar1 = uStack_3c >> 0x28;
      uStack_3c._0_5_ = CONCAT14(uRam00134c14,uRam00134c10);
      uStack_3c = CONCAT35((int3)uVar1,(undefined5)uStack_3c) & 0xffff00ffffffffff;
      unnamed_function_5465(&iStack_30,iVar4,&uStack_3c);
      iVar4 = unnamed_function_5749(&iStack_30);
      if (iVar4 == 0) {
        dVar7 = unnamed_function_5753(&iStack_30);
      }
      else {
        lVar6 = unnamed_function_5751(&iStack_30);
        dVar7 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(dVar7);
      in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
      if ((piStack_c != (int *)0x0) &&
         (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar10 = piStack_c[2];
        if ((iVar10 == 0) || (piStack_c[2] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar10 = piStack_14[2];
        if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar10 = piStack_1c[2];
        if ((iVar10 == 0) || (piStack_1c[2] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (uStack_34 < 0) {
        unnamed_function_14769((int)uStack_3c);
      }
      dVar7 = (double)iVar4;
    }
    if ((dVar5 <= 0.0) || (dVar7 < dVar5)) {
      iStack_60 = 0x1743cc;
      uStack_64 = 0x8a4;
      iStack_70 = 0x1743cc;
      uStack_74 = 0x8a4;
      iStack_28 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      unnamed_function_10527(*(undefined4 *)(iVar3 + 0x80),0x100,auStack_6c,auStack_7c,&iStack_30,0)
      ;
      iVar3 = iStack_30;
      if (iStack_30 != 0) {
        if (iStack_2c != 0) {
          iVar4 = iStack_2c * 0xc;
          do {
            iVar10 = iVar4 + iVar3;
            if (*(char *)(iVar10 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
            }
            iVar4 = iVar4 + -0xc;
          } while (iVar4 != 0);
        }
        iStack_2c = (iVar3 - iStack_30) / 0xc;
        unnamed_function_14769(iStack_30);
      }
      if (*(uint *)(iStack_70 + 4) != 0) {
        uVar2 = CONCAT44(in_register_20000004,auStack_7c[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_70 + 4) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      if (*(uint *)(iStack_60 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_60 + 4) * 4))
                  (CONCAT44(in_register_20000004,auStack_6c[0]));
      }
    }
    else {
      uStack_24 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      iStack_30 = 7;
      iVar4 = *(int *)(param1 + 0xb8);
      piVar8 = *(int **)(param1 + 0xbc);
      if (piVar8 == (int *)0x0) {
        uVar9 = *(undefined4 *)(iVar3 + 0x80);
      }
      else {
        iVar10 = piVar8[2];
        piVar8[2] = iVar10 + 1;
        uVar9 = *(undefined4 *)(iVar3 + 0x80);
        piVar8[2] = iVar10 + 2;
      }
      iStack_40 = 0x1c9ce0;
      uStack_44 = 0x2880;
      apiStack_4c[0] = (int *)export::_Znwm(0xc);
      apiStack_4c[0][2] = (int)piVar8;
      apiStack_4c[0][1] = iVar4;
      *apiStack_4c[0] = param1;
      iStack_50 = 0x1743cc;
      uStack_54 = 0x8a4;
      uStack_34 = 0;
      uStack_3c = 0;
      unnamed_function_10527(uVar9,0xfe,apiStack_4c,auStack_5c,&uStack_3c,&iStack_30);
      iVar3 = (int)uStack_3c;
      if ((int)uStack_3c != 0) {
        iVar4 = (int)uStack_3c;
        if (uStack_3c._4_4_ != 0) {
          iVar4 = uStack_3c._4_4_ * 0xc;
          do {
            iVar10 = iVar4 + iVar3;
            if (*(char *)(iVar10 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
            }
            iVar4 = iVar4 + -0xc;
          } while (iVar4 != 0);
          iVar4 = (int)uStack_3c;
        }
        uStack_3c = CONCAT44((iVar3 - iVar4) / 0xc,(int)uStack_3c);
        unnamed_function_14769(iVar4);
      }
      if (*(uint *)(iStack_50 + 4) != 0) {
        uVar2 = CONCAT44(in_register_20000004,auStack_5c[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_50 + 4) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      if (*(uint *)(iStack_40 + 4) != 0) {
        uVar2 = CONCAT44(in_register_20000004,apiStack_4c[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_40 + 4) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      if ((piVar8 != (int *)0x0) &&
         ((iVar3 = piVar8[2], iVar3 == 0 || (piVar8[2] = iVar3 + -1, iVar3 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))
                  (CONCAT44(in_register_20000004,piVar8));
      }
      iVar3 = iStack_2c;
      if (iStack_2c != 0) {
        if (iStack_28 != 0) {
          iVar4 = iStack_28 << 4;
          do {
            iVar10 = iVar4 + iVar3;
            if (*(char *)(iVar10 + -5) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar10 + -0x10));
            }
            iVar4 = iVar4 + -0x10;
          } while (iVar4 != 0);
        }
        iStack_28 = iVar3 - iStack_2c >> 4;
        unnamed_function_14769(iStack_2c);
      }
    }
  }
  return;
}



/* F9442   WASM index 9442  Address 0x8094ef1d */

void unnamed_function_9442(int *param1)

{
  int iVar1;
  int param1_00;
  undefined8 *puStack_18;
  longlong lStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    param1_00 = *(int *)*param1;
    *(undefined1 *)(param1_00 + 0x4c) = 1;
    unnamed_function_9423(param1_00);
    *(undefined8 *)(param1_00 + 0x50) = 0;
    *(undefined1 *)(param1_00 + 0x4d) = 1;
    (**(code **)((ulonglong)*(uint *)(**(int **)(param1_00 + 0x34) + 8) * 4))
              (*(int **)(param1_00 + 0x34),1);
    unnamed_function_10128(*(undefined4 *)(*(int *)(param1_00 + 0x34) + 0x30));
    unnamed_function_10128(*(undefined4 *)(*(int *)(param1_00 + 0x30) + 0x20));
    iVar1 = unnamed_function_10120();
    if (iVar1 != 0) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xc) = 0;
      *puStack_c = uRam0013d0c4;
      *(undefined4 *)(puStack_c + 1) = uRam0013d0cc;
      lStack_8 = -0x7fffffeffffffff4;
      puStack_18 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_18 + 0xb) = 0;
      *puStack_18 = CONCAT17((undefined1)uRam00130980,uRam00130979);
      *(undefined4 *)((int)puStack_18 + 7) = uRam00130980;
      lStack_14 = -0x7fffffeffffffff5;
      unnamed_function_10158(iVar1,&puStack_c,&puStack_18);
      if (lStack_14 < 0) {
        unnamed_function_14769(puStack_18);
      }
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
    unnamed_function_9423(param1_00);
  }
  return;
}



/* F9443   WASM index 9443  Address 0x8094f061 */

undefined4 * unnamed_function_9443(undefined4 *param1)

{
  undefined4 param1_00;
  int param1_01;
  
  *param1 = 0x1c9d08;
  param1_01 = param1[0xc];
  param1[0xc] = 0;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_10122(param1_01);
    unnamed_function_14769(param1_00);
  }
  *param1 = 0x1c9d20;
  unnamed_function_12905(param1 + 1);
  return param1;
}



/* F9444   WASM index 9444  Address 0x8094f0a0 */

void unnamed_function_9444(undefined4 *param1)

{
  undefined4 param1_00;
  int param1_01;
  
  *param1 = 0x1c9d08;
  param1_01 = param1[0xc];
  param1[0xc] = 0;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_10122(param1_01);
    unnamed_function_14769(param1_00);
  }
  *param1 = 0x1c9d20;
  unnamed_function_12905(param1 + 1);
  unnamed_function_14769(param1);
  return;
}



/* F9445   WASM index 9445  Address 0x8094f0e2 */

void unnamed_function_9445(int param1,int param2)

{
  unnamed_function_9446(param1,param2);
  unnamed_function_10131(*(undefined4 *)(param1 + 0x30),param2);
  if (param2 != 0) {
    unnamed_function_10124(*(undefined4 *)(param1 + 0x30));
  }
  return;
}



/* F9446   WASM index 9446  Address 0x8094f104 */

void unnamed_function_9446(int param1,uint param2)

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
  
  uStack_3c = 1;
  uStack_8 = 0;
  uStack_c = 0x746f6f72;
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  cStack_1 = '\x04';
  uStack_58 = 0;
  dStack_60 = (double)param2;
  uStack_68 = 1;
  auStack_70[0] = 0x14467c;
  _auStack_50 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_78);
  unnamed_function_12909(param1 + 4,&uStack_c,auStack_38);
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



/* F9447   WASM index 9447  Address 0x8094f3be */

void unnamed_function_9447(int param1)

{
  undefined4 param1_00;
  int param1_01;
  
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_10123(*(int *)(param1 + 0x30));
    param1_01 = *(int *)(param1 + 0x30);
    *(undefined4 *)(param1 + 0x30) = 0;
    if (param1_01 != 0) {
      param1_00 = unnamed_function_10122(param1_01);
      unnamed_function_14769(param1_00);
    }
  }
  unnamed_function_12906(param1 + 4);
  return;
}



/* F9448   WASM index 9448  Address 0x8094f3f8 */

undefined4 * unnamed_function_9448(undefined4 *param1)

{
  *param1 = 0x1c9d20;
  unnamed_function_12905(param1 + 1);
  return param1;
}



/* F9449   WASM index 9449  Address 0x8094f410 */

void unnamed_function_9449(undefined4 *param1)

{
  *param1 = 0x1c9d20;
  unnamed_function_12905(param1 + 1);
  unnamed_function_14769(param1);
  return;
}



/* F9450   WASM index 9450  Address 0x8094f42b */

void unnamed_function_9450(int param1)

{
  unnamed_function_12906(param1 + 4);
  return;
}



/* F9451   WASM index 9451  Address 0x8094f437 */

void unnamed_function_9451(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  undefined1 auVar19 [16];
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
  undefined4 auStack_280 [2];
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  int *piStack_254;
  undefined4 *puStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  int iStack_240;
  int *piStack_234;
  int *piStack_22c;
  int *piStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int aiStack_204 [5];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  int *apiStack_1d8 [8];
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined1 auStack_1a0 [4];
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  int iStack_148;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  int iStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  int *apiStack_100 [6];
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  
  iVar7 = 0;
  iVar6 = 0;
  uStack_84 = 10;
  uStack_88 = 0x144457;
  uStack_288 = 0xa00144457;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_288);
  auStack_80 = *pauVar3;
  uStack_70 = *(undefined4 *)pauVar3[1];
  piStack_6c = *(int **)(pauVar3[1] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_68 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_64 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  uStack_60 = *(undefined4 *)pauVar3[2];
  piStack_5c = *(int **)(pauVar3[2] + 4);
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_8c = 9;
  uStack_90 = 0x13d08d;
  uStack_290 = 0x90013d08d;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_290);
  auStack_58 = *pauVar3;
  uStack_48 = *(undefined4 *)pauVar3[1];
  piStack_44 = *(int **)(pauVar3[1] + 4);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_3c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = *(undefined4 *)pauVar3[2];
  piStack_34 = *(int **)(pauVar3[2] + 4);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_94 = 0xb;
  uStack_98 = 0x14242d;
  uStack_298 = 0xb0014242d;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_298);
  auStack_30 = *pauVar3;
  uStack_20 = *(undefined4 *)pauVar3[1];
  piStack_1c = *(int **)(pauVar3[1] + 4);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_14 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)pauVar3[2];
  piStack_c = *(int **)(pauVar3[2] + 4);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_114 = 0xf;
  uStack_118 = 0x1375a4;
  uStack_2a0 = 0xf001375a4;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2a0);
  auStack_110 = *pauVar3;
  apiStack_100[0] = *(int **)pauVar3[1];
  piVar9 = *(int **)(pauVar3[1] + 4);
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  apiStack_100[2] = *(int **)(pauVar3[1] + 8);
  piVar10 = *(int **)(pauVar3[1] + 0xc);
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  apiStack_100[4] = *(int **)pauVar3[2];
  piVar11 = *(int **)(pauVar3[2] + 4);
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  uStack_11c = 0xe;
  uStack_120 = 0x1374af;
  uStack_2a8 = 0xe001374af;
  apiStack_100[1] = piVar9;
  apiStack_100[3] = piVar10;
  apiStack_100[5] = piVar11;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2a8);
  auStack_e8 = *pauVar3;
  uStack_d8 = *(undefined4 *)pauVar3[1];
  piVar12 = *(int **)(pauVar3[1] + 4);
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  uStack_d0 = *(undefined4 *)(pauVar3[1] + 8);
  piVar13 = *(int **)(pauVar3[1] + 0xc);
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  uStack_c8 = *(undefined4 *)pauVar3[2];
  piVar14 = *(int **)(pauVar3[2] + 4);
  if (piVar14 != (int *)0x0) {
    piVar14[1] = piVar14[1] + 1;
  }
  uStack_124 = 0x10;
  uStack_128 = 0x137561;
  uStack_2b0 = 0x1000137561;
  piStack_d4 = piVar12;
  piStack_cc = piVar13;
  piStack_c4 = piVar14;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2b0);
  auStack_c0 = *pauVar3;
  uStack_b0 = *(undefined4 *)pauVar3[1];
  piVar15 = *(int **)(pauVar3[1] + 4);
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  uStack_a8 = *(undefined4 *)(pauVar3[1] + 8);
  piVar16 = *(int **)(pauVar3[1] + 0xc);
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  uStack_a0 = *(undefined4 *)pauVar3[2];
  piVar17 = *(int **)(pauVar3[2] + 4);
  piStack_ac = piVar15;
  piStack_a4 = piVar16;
  piStack_9c = piVar17;
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  do {
    export::_ZNSt3__29to_stringEi(&uStack_138,iVar6);
    uVar4 = unnamed_function_14745(param3);
    puVar5 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_138,0,param3,uVar4);
    iStack_240 = *(int *)(puVar5 + 1);
    uStack_248 = *puVar5;
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    unnamed_function_5761(&uStack_150,auStack_80 + iVar7);
    iVar18 = iStack_148;
    uVar2 = uStack_150;
    auVar19 = auStack_1f0;
    auStack_1f0._0_4_ = 0x130738;
    auVar1 = auStack_1f0;
    uStack_1e0 = 0;
    auStack_1f0._9_7_ = auVar19._9_7_;
    auStack_1f0._0_8_ = auVar1._0_8_;
    auStack_1f0[8] = 3;
    iStack_148 = 0;
    uStack_150 = 0;
    apiStack_1d8[1] = (int *)export::_Znwm(0x18);
    auVar19 = _auStack_1a0;
    apiStack_1d8[1][5] = iVar18;
    *(undefined8 *)(apiStack_1d8[1] + 3) = uVar2;
    *apiStack_1d8[1] = 0x174328;
    apiStack_1d8[1][1] = 0;
    apiStack_1d8[1][2] = 0;
    apiStack_1d8[2] = SUB164(ZEXT816(0),0);
    apiStack_1d8[2] = (int *)0x0;
    apiStack_1d8[3] = SUB164(ZEXT816(0),4);
    apiStack_1d8[3] = (int *)0x0;
    apiStack_1d8[4] = (int *)0x0;
    apiStack_1d8[5] = (int *)0x0;
    auStack_1b8 = *(undefined1 (*) [16])(auStack_110 + iVar7);
    apiStack_1d8[6] = (int *)0x137288;
    apiStack_1d8[0] = apiStack_1d8[1] + 3;
    uStack_1a8 = *(undefined4 *)((int)apiStack_100 + iVar7);
    piStack_1a4 = *(int **)((int)apiStack_100 + iVar7 + 4);
    if (piStack_1a4 != (int *)0x0) {
      piStack_1a4[1] = piStack_1a4[1] + 1;
    }
    uVar4 = *(undefined4 *)((int)apiStack_100 + iVar7 + 8);
    auStack_1a0 = (undefined1  [4])uVar4;
    iVar18 = *(int *)((int)apiStack_100 + iVar7 + 0xc);
    _uStack_198 = auVar19._8_8_;
    _auStack_1a0 = CONCAT44(iVar18,uVar4);
    if (iVar18 != 0) {
      *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
    }
    piStack_194 = auVar19._12_4_;
    uStack_198 = *(undefined4 *)((int)apiStack_100 + iVar7 + 0x10);
    piStack_194 = *(int **)(auStack_e8 + iVar7 + -4);
    if (piStack_194 != (int *)0x0) {
      *(int *)((int)piStack_194 + 4) = *(int *)((int)piStack_194 + 4) + 1;
    }
    uStack_13c = 2;
    puStack_140 = auStack_1f0;
    uStack_2b8 = CONCAT44(2,puStack_140);
    unnamed_function_5756(auStack_280,&uStack_2b8);
    unnamed_function_12909(param1,&uStack_248,auStack_280);
    piVar8 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar18 = piStack_25c[1], piStack_25c[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_264;
    if ((piStack_264 != (int *)0x0) &&
       (iVar18 = piStack_264[1], piStack_264[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar4 = auStack_278._12_4_;
    if (((int *)auStack_278._12_4_ != (int *)0x0) &&
       (iVar18 = *(int *)(auStack_278._12_4_ + 4), *(int *)(auStack_278._12_4_ + 4) = iVar18 + -1,
       iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_278._12_4_ + 8) * 4))(auStack_278._12_4_);
      iVar18 = *(int *)(uVar4 + 8);
      if ((iVar18 == 0) || (*(int *)(uVar4 + 8) = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar8 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar18 = piStack_194[1], piStack_194[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar18 = piStack_19c[1], piStack_19c[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar18 = piStack_1a4[1], piStack_1a4[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = apiStack_1d8[5];
    if ((apiStack_1d8[5] != (int *)0x0) &&
       (iVar18 = apiStack_1d8[5][1], apiStack_1d8[5][1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1d8[5] + 8) * 4))(apiStack_1d8[5]);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = apiStack_1d8[3];
    if ((apiStack_1d8[3] != (int *)0x0) &&
       (iVar18 = apiStack_1d8[3][1], apiStack_1d8[3][1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1d8[3] + 8) * 4))(apiStack_1d8[3]);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = apiStack_1d8[1];
    if ((apiStack_1d8[1] != (int *)0x0) &&
       (iVar18 = apiStack_1d8[1][1], apiStack_1d8[1][1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1d8[1] + 8) * 4))(apiStack_1d8[1]);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (iStack_148 < 0) {
      unnamed_function_14769((undefined4)uStack_150);
    }
    if (iStack_240 < 0) {
      unnamed_function_14769((undefined4)uStack_248);
    }
    if (iStack_130 < 0) {
      unnamed_function_14769((undefined4)uStack_138);
    }
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 0x28;
  } while (iVar7 != 0x78);
  aiStack_204[4] = 8;
  aiStack_204[3] = 0x142ca5;
  uStack_2c0 = 0x800142ca5;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2c0);
  auStack_1f0 = *pauVar3;
  iVar7 = *(int *)(pauVar3[1] + 4);
  uStack_1e0 = *(undefined8 *)pauVar3[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  apiStack_1d8[0] = *(int **)(pauVar3[1] + 8);
  apiStack_1d8[1] = *(int **)(pauVar3[1] + 0xc);
  if (apiStack_1d8[1] != (int *)0x0) {
    *(int *)((int)apiStack_1d8[1] + 4) = *(int *)((int)apiStack_1d8[1] + 4) + 1;
  }
  apiStack_1d8[2] = *(int **)pauVar3[2];
  apiStack_1d8[3] = *(int **)(pauVar3[2] + 4);
  if (apiStack_1d8[3] != (int *)0x0) {
    *(int *)((int)apiStack_1d8[3] + 4) = *(int *)((int)apiStack_1d8[3] + 4) + 1;
  }
  aiStack_204[2] = 9;
  aiStack_204[1] = 0x144d83;
  uStack_2c8 = 0x900144d83;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2c8);
  auVar19 = *pauVar3;
  apiStack_1d8[4] = auVar19._0_4_;
  apiStack_1d8[5] = auVar19._4_4_;
  apiStack_1d8[6] = auVar19._8_4_;
  apiStack_1d8[7] = auVar19._12_4_;
  iVar7 = *(int *)(pauVar3[1] + 4);
  auStack_1b8._0_8_ = *(undefined8 *)pauVar3[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  auStack_1b8._8_4_ = *(undefined4 *)(pauVar3[1] + 8);
  auStack_1b8._12_4_ = *(undefined4 *)(pauVar3[1] + 0xc);
  if (auStack_1b8._12_4_ != 0) {
    *(int *)(auStack_1b8._12_4_ + 4) = *(int *)(auStack_1b8._12_4_ + 4) + 1;
  }
  uStack_1a8 = *(undefined4 *)pauVar3[2];
  piStack_1a4 = *(int **)(pauVar3[2] + 4);
  if (piStack_1a4 != (int *)0x0) {
    *(int *)((int)piStack_1a4 + 4) = *(int *)((int)piStack_1a4 + 4) + 1;
  }
  aiStack_204[0] = 10;
  uStack_208 = 0x12e3cd;
  uStack_2d0 = 0xa0012e3cd;
  uVar4 = unnamed_function_7014(param2,&uStack_2d0);
  iVar7 = unnamed_function_5754(uVar4);
  if (iVar7 == 0) {
    _uStack_198 = 0;
    auStack_1a0[0] = 3;
    puStack_18c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_18c + 0x17) = 0;
    *puStack_18c = 0x174328;
    *(undefined8 *)(puStack_18c + 1) = 0;
    *(undefined1 *)(puStack_18c + 3) = 0;
    auStack_188 = ZEXT816(0);
    puStack_190 = puStack_18c + 3;
  }
  else {
    uStack_20c = 10;
    uStack_210 = 0x12e3cd;
    uStack_2d8 = 0xa0012e3cd;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2d8);
    _auStack_1a0 = *pauVar3;
    puStack_190 = *(undefined4 **)pauVar3[1];
    puStack_18c = *(undefined4 **)(pauVar3[1] + 4);
    if (puStack_18c != (undefined4 *)0x0) {
      puStack_18c[1] = puStack_18c[1] + 1;
    }
    iVar7 = *(int *)(pauVar3[1] + 0xc);
    auStack_188._0_8_ = *(undefined8 *)(pauVar3[1] + 8);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    auStack_188._8_4_ = *(undefined4 *)pauVar3[2];
    auStack_188._12_4_ = *(undefined4 *)(pauVar3[2] + 4);
    if (auStack_188._12_4_ != 0) {
      *(int *)(auStack_188._12_4_ + 4) = *(int *)(auStack_188._12_4_ + 4) + 1;
    }
  }
  uStack_214 = 9;
  uStack_218 = 0x145492;
  uStack_2e0 = 0x900145492;
  uVar4 = unnamed_function_7014(param2,&uStack_2e0);
  iVar7 = unnamed_function_5754(uVar4);
  if (iVar7 == 0) {
    auStack_178._8_8_ = 0;
    auStack_178[0] = 3;
    puStack_164 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_164 + 0x17) = 0;
    *puStack_164 = 0x174328;
    *(undefined8 *)(puStack_164 + 1) = 0;
    *(undefined1 *)(puStack_164 + 3) = 0;
    auStack_160 = ZEXT816(0);
    puStack_168 = puStack_164 + 3;
  }
  else {
    uStack_21c = 9;
    uStack_220 = 0x145492;
    uStack_2e8 = 0x900145492;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2e8);
    auStack_178 = *pauVar3;
    puStack_168 = *(undefined4 **)pauVar3[1];
    puStack_164 = *(undefined4 **)(pauVar3[1] + 4);
    if (puStack_164 != (undefined4 *)0x0) {
      puStack_164[1] = puStack_164[1] + 1;
    }
    iVar7 = *(int *)(pauVar3[1] + 0xc);
    auStack_160._0_8_ = *(undefined8 *)(pauVar3[1] + 8);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    auStack_160._8_4_ = *(undefined4 *)pauVar3[2];
    auStack_160._12_4_ = *(undefined4 *)(pauVar3[2] + 4);
    if (auStack_160._12_4_ != 0) {
      *(int *)(auStack_160._12_4_ + 4) = *(int *)(auStack_160._12_4_ + 4) + 1;
    }
  }
  iVar7 = 0;
  iVar6 = 0;
  do {
    export::_ZNSt3__29to_stringEi(&uStack_150,iVar6);
    uVar4 = unnamed_function_14745(param4);
    puVar5 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_150,0,param4,uVar4);
    iStack_130 = *(int *)(puVar5 + 1);
    uStack_138 = *puVar5;
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    auStack_278 = *(undefined1 (*) [16])(auStack_1f0 + iVar7);
    auStack_280[0] = 0x130738;
    uStack_268 = *(undefined4 *)((int)&uStack_1e0 + iVar7);
    piStack_264 = *(int **)((int)&uStack_1e0 + iVar7 + 4);
    if (piStack_264 != (int *)0x0) {
      piStack_264[1] = piStack_264[1] + 1;
    }
    uStack_260 = *(undefined4 *)((int)apiStack_1d8 + iVar7);
    piStack_25c = *(int **)((int)apiStack_1d8 + iVar7 + 4);
    if (piStack_25c != (int *)0x0) {
      piStack_25c[1] = piStack_25c[1] + 1;
    }
    uStack_258 = *(undefined4 *)((int)apiStack_1d8 + iVar7 + 8);
    piStack_254 = *(int **)((int)apiStack_1d8 + iVar7 + 0xc);
    if (piStack_254 != (int *)0x0) {
      piStack_254[1] = piStack_254[1] + 1;
    }
    uStack_24c = 1;
    puStack_250 = auStack_280;
    uStack_2f0 = CONCAT44(1,puStack_250);
    unnamed_function_5756(&uStack_248,&uStack_2f0);
    unnamed_function_12909(param1,&uStack_138,&uStack_248);
    piVar8 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar18 = piStack_224[1], piStack_224[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_22c;
    if ((piStack_22c != (int *)0x0) &&
       (iVar18 = piStack_22c[1], piStack_22c[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar18 = piStack_234[1], piStack_234[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_254;
    if ((piStack_254 != (int *)0x0) &&
       (iVar18 = piStack_254[1], piStack_254[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar18 = piStack_25c[1], piStack_25c[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_264;
    if ((piStack_264 != (int *)0x0) &&
       (iVar18 = piStack_264[1], piStack_264[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
      iVar18 = piVar8[2];
      if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (iStack_130 < 0) {
      unnamed_function_14769((undefined4)uStack_138);
    }
    if (iStack_148 < 0) {
      unnamed_function_14769((undefined4)uStack_150);
    }
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 0x28;
  } while (iVar7 != 0xa0);
  iVar7 = 0xa0;
  do {
    piVar8 = *(int **)(auStack_1f0 + iVar7 + -4);
    if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar6 = piVar8[2];
      if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)aiStack_204 + iVar7 + 8);
    if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar6 = piVar8[2];
      if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)aiStack_204 + iVar7);
    if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar6 = piVar8[2];
      if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  if ((piVar17 != (int *)0x0) && (iVar7 = piVar17[1], piVar17[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar7 = piVar17[2];
    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  if ((piVar16 != (int *)0x0) && (iVar7 = piVar16[1], piVar16[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar7 = piVar16[2];
    if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  if ((piVar15 != (int *)0x0) && (iVar7 = piVar15[1], piVar15[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar7 = piVar15[2];
    if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if ((piVar14 != (int *)0x0) && (iVar7 = piVar14[1], piVar14[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar7 = piVar14[2];
    if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if ((piVar13 != (int *)0x0) && (iVar7 = piVar13[1], piVar13[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar7 = piVar13[2];
    if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if ((piVar12 != (int *)0x0) && (iVar7 = piVar12[1], piVar12[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar7 = piVar12[2];
    if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar7 = piVar11[2];
    if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar7 = piVar10[2];
    if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F9452   WASM index 9452  Address 0x80950c4a */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_9452(undefined4 param1,int *param2,undefined4 param3,int param4)

{
  int **ppiVar1;
  undefined4 in_register_20000004;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 (*pauVar6) [16];
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 *******pppppppuVar9;
  undefined8 *puVar10;
  double dVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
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
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  int *apiStack_2f4 [2];
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 auStack_2e4 [2];
  char cStack_2d9;
  int *apiStack_2d8 [2];
  int *piStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  int *piStack_2b8;
  undefined4 uStack_2b4;
  int *piStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  undefined4 uStack_278;
  int aiStack_274 [7];
  undefined1 uStack_258;
  undefined7 uStack_257;
  undefined4 uStack_250;
  int *piStack_24c;
  int *piStack_248;
  int *piStack_244;
  undefined1 auStack_240 [8];
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  undefined1 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [12];
  int *piStack_204;
  undefined4 uStack_200;
  undefined1 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined1 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 *******pppppppuStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  int *piStack_c4;
  int *piStack_bc;
  int *piStack_b4;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 *******pppppppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = unnamed_function_5754(param3);
  if (iVar3 == 0) {
    uStack_90 = 0;
    _auStack_a0 = ZEXT816(0);
    _auStack_b0 = ZEXT816(0);
    aiStack_274[5] = 0x13135b;
    if (iRam001f217c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_60,uRam001f2174,uRam001f2178);
    }
    else {
      iStack_58 = iRam001f217c;
      uStack_60 = CONCAT44(uRam001f2178,uRam001f2174);
    }
    uStack_250 = 0;
    piStack_24c = (int *)0x0;
    uStack_258 = 3;
    piStack_244 = (int *)export::_Znwm(0x18);
    *piStack_244 = 0x174328;
    piStack_244[1] = 0;
    piStack_244[2] = 0;
    piStack_244[5] = iStack_58;
    *(undefined8 *)(piStack_244 + 3) = uStack_60;
    _auStack_240 = ZEXT816(0);
    piStack_248 = piStack_244 + 3;
    uStack_218 = 0;
    uStack_220 = 0x3fe6666666666666;
    if (param4 == 0) {
      uStack_220 = 0x3ff0000000000000;
    }
    uStack_228 = 2;
    uStack_230 = 0x132c84;
    _auStack_210 = ZEXT816(0);
    uStack_dc = 2;
    piStack_e0 = aiStack_274 + 5;
    uStack_300 = CONCAT44(2,piStack_e0);
    unnamed_function_5756(&pppppppuStack_d8,&uStack_300);
    unnamed_function_8929(auStack_88,auStack_b0,&pppppppuStack_d8,64.0,0);
    uVar15 = uStack_68;
    uStack_2c = 1;
    uStack_60 = CONCAT44(uStack_60._4_4_,0x147e89);
    iStack_58 = auStack_88._0_4_;
    uStack_54 = auStack_88._4_4_;
    uStack_50 = auStack_88._8_4_;
    piStack_4c = auStack_88._12_4_;
    uStack_48 = auStack_78._0_4_;
    piStack_44 = auStack_78._4_4_;
    uStack_40 = auStack_78._8_4_;
    piStack_3c = auStack_78._12_4_;
    uStack_68 = 0;
    uStack_38 = (undefined4)uVar15;
    piStack_34 = (int *)((ulonglong)uVar15 >> 0x20);
    puStack_30 = &uStack_60;
    uStack_308 = CONCAT44(1,puStack_30);
    _auStack_78 = ZEXT816(0);
    unnamed_function_5756(&pppppppuStack_28,&uStack_308);
    unnamed_function_12909(param1,param2,&pppppppuStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar15 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar15 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piStack_c[2];
      if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,uStack_68._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    uVar4 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_b4 != (int *)0x0) &&
       (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piStack_b4[2];
      if ((iVar3 == 0) || (piStack_b4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piStack_bc[2];
      if ((iVar3 == 0) || (piStack_bc[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_c4 != (int *)0x0) &&
       (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piStack_c4[2];
      if ((iVar3 == 0) || (piStack_c4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar3 = piStack_204[1], piStack_204[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_204);
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    uVar4 = auStack_210._4_4_;
    if (((int *)auStack_210._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_210._4_4_ + 4), *(int *)(auStack_210._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,auStack_210._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_210._4_4_ + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = uStack_218._4_4_;
    if ((uStack_218._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_218._4_4_[1], uStack_218._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,uStack_218._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_218._4_4_ + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar3 = piStack_234[1], piStack_234[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_234);
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    uVar4 = auStack_240._4_4_;
    if (((int *)auStack_240._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,auStack_240._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_244;
    if ((piStack_244 != (int *)0x0) &&
       (iVar3 = piStack_244[1], piStack_244[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_244);
      (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,uStack_90._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    uVar4 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,auStack_a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    iVar16 = (int)*(char *)((int)param2 + 0xb);
    iVar3 = param2[1];
    if (-1 < iVar16) {
      iVar3 = iVar16;
    }
    uVar13 = iVar3 + 5;
    if (uVar13 < 0x7fffffef) {
      piVar12 = (int *)*param2;
      if (uVar13 < 0xb) {
        uStack_20 = CONCAT13((char)uVar13,(undefined3)uStack_20);
        pppppppuVar9 = &pppppppuStack_28;
      }
      else {
        pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        uStack_20 = (uVar13 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_28 = pppppppuVar9;
        uStack_24 = uVar13;
      }
      if (iVar3 != 0) {
        if (-1 < iVar16) {
          piVar12 = param2;
        }
        memory_copy(0,0,iVar3,piVar12,pppppppuVar9);
      }
      puVar14 = (undefined4 *)((int)pppppppuVar9 + iVar3);
      *(undefined1 *)((int)puVar14 + 5) = 0;
      *(undefined1 *)(puVar14 + 1) = uRam0013d158;
      *puVar14 = uRam0013d154;
      uStack_e4 = 1;
      piStack_e8 = aiStack_274 + 5;
      uStack_310 = CONCAT44(1,piStack_e8);
      uStack_258 = 1;
      aiStack_274[5] = 0x14467c;
      uStack_250 = 0;
      piStack_24c = (int *)0x0;
      piStack_248 = (int *)0x0;
      piStack_244 = (int *)0x0;
      _auStack_240 = ZEXT816(0);
      unnamed_function_5756(&uStack_60,&uStack_310);
      unnamed_function_12909(param1,&pppppppuStack_28,&uStack_60);
      piVar12 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar3 = piStack_234[1], piStack_234[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      uVar4 = auStack_240._4_4_;
      if (((int *)auStack_240._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,auStack_240._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_244;
      if ((piStack_244 != (int *)0x0) &&
         (iVar3 = piStack_244[1], piStack_244[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(in_register_20000004,piStack_244);
        (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar15);
        in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      if (uStack_20 < 0) {
        unnamed_function_14769(pppppppuStack_28);
      }
      iVar16 = (int)*(char *)((int)param2 + 0xb);
      iVar3 = param2[1];
      if (-1 < iVar16) {
        iVar3 = iVar16;
      }
      uVar13 = iVar3 + 5;
      if (uVar13 < 0x7fffffef) {
        piVar12 = (int *)*param2;
        if (uVar13 < 0xb) {
          uStack_20 = CONCAT13((char)uVar13,(undefined3)uStack_20);
          pppppppuVar9 = &pppppppuStack_28;
        }
        else {
          pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
          uStack_20 = (uVar13 & 0x7ffffff0) + 0x80000010;
          pppppppuStack_28 = pppppppuVar9;
          uStack_24 = uVar13;
        }
        if (iVar3 != 0) {
          if (-1 < iVar16) {
            piVar12 = param2;
          }
          memory_copy(0,0,iVar3,piVar12,pppppppuVar9);
        }
        puVar14 = (undefined4 *)((int)pppppppuVar9 + iVar3);
        *(undefined1 *)((int)puVar14 + 5) = 0;
        *(undefined1 *)(puVar14 + 1) = uRam00141b3d;
        *puVar14 = uRam00141b39;
        uStack_ec = 1;
        piStack_f0 = aiStack_274 + 5;
        uStack_318 = CONCAT44(1,piStack_f0);
        uStack_258 = 1;
        aiStack_274[5] = 0x14467c;
        uStack_250 = 0;
        piStack_24c = (int *)0x0;
        piStack_248 = (int *)0x0;
        piStack_244 = (int *)0x0;
        _auStack_240 = ZEXT816(0);
        unnamed_function_5756(&uStack_60,&uStack_318);
        unnamed_function_12909(param1,&pppppppuStack_28,&uStack_60);
        piVar12 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        piVar12 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        piVar12 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        piVar12 = piStack_234;
        if ((piStack_234 != (int *)0x0) &&
           (iVar3 = piStack_234[1], piStack_234[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piStack_234);
          (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        uVar4 = auStack_240._4_4_;
        if (((int *)auStack_240._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,auStack_240._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = *(int *)(uVar4 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        piVar12 = piStack_244;
        if ((piStack_244 != (int *)0x0) &&
           (iVar3 = piStack_244[1], piStack_244[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(in_register_20000004,piStack_244);
          (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar15);
          in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        if (uStack_20 < 0) {
          unnamed_function_14769(pppppppuStack_28);
        }
        iVar16 = (int)*(char *)((int)param2 + 0xb);
        iVar3 = param2[1];
        if (-1 < iVar16) {
          iVar3 = iVar16;
        }
        uVar13 = iVar3 + 4;
        if (uVar13 < 0x7fffffef) {
          piVar12 = (int *)*param2;
          if (uVar13 < 0xb) {
            uStack_20 = CONCAT13((char)uVar13,(undefined3)uStack_20);
            pppppppuVar9 = &pppppppuStack_28;
          }
          else {
            pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
            uStack_20 = (uVar13 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_28 = pppppppuVar9;
            uStack_24 = uVar13;
          }
          if (iVar3 != 0) {
            if (-1 < iVar16) {
              piVar12 = param2;
            }
            memory_copy(0,0,iVar3,piVar12,pppppppuVar9);
          }
          *(undefined1 *)((undefined4 *)((int)pppppppuVar9 + iVar3) + 1) = 0;
          *(undefined4 *)((int)pppppppuVar9 + iVar3) = 0x74786554;
          uStack_f4 = 1;
          piStack_f8 = aiStack_274 + 5;
          uStack_320 = CONCAT44(1,piStack_f8);
          uStack_258 = 1;
          aiStack_274[5] = 0x14467c;
          uStack_250 = 0;
          piStack_24c = (int *)0x0;
          piStack_248 = (int *)0x0;
          piStack_244 = (int *)0x0;
          _auStack_240 = ZEXT816(0);
          unnamed_function_5756(&uStack_60,&uStack_320);
          unnamed_function_12909(param1,&pppppppuStack_28,&uStack_60);
          piVar12 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = piVar12[2];
            if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
              in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          piVar12 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = piVar12[2];
            if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
              in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          piVar12 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = piVar12[2];
            if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
              in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          piVar12 = piStack_234;
          if ((piStack_234 != (int *)0x0) &&
             (iVar3 = piStack_234[1], piStack_234[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,piStack_234);
            (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = piVar12[2];
            if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
              in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          uVar4 = auStack_240._4_4_;
          if (((int *)auStack_240._4_4_ != (int *)0x0) &&
             (iVar3 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1,
             iVar3 == 0)) {
            uVar15 = CONCAT44(in_register_20000004,auStack_240._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar15);
            in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = *(int *)(uVar4 + 8);
            if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(in_register_20000004,uVar4);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar15);
              in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          piVar12 = piStack_244;
          if ((piStack_244 != (int *)0x0) &&
             (iVar3 = piStack_244[1], piStack_244[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))
                      (CONCAT44(in_register_20000004,piStack_244));
            iVar3 = piVar12[2];
            if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          if (-1 < uStack_20) {
            return;
          }
          unnamed_function_14769(pppppppuStack_28);
          return;
        }
      }
    }
  }
  else {
    uStack_fc = 4;
    uStack_100 = 0x142bfb;
    uStack_328 = 0x400142bfb;
    uVar4 = unnamed_function_7014(param3,&uStack_328);
    dVar11 = unnamed_function_5753(uVar4);
    iVar3 = unnamed_function_9453(param3);
    if (iVar3 == 0) {
      uStack_104 = 7;
      uStack_108 = 0x152c9e;
      uStack_330 = 0x700152c9e;
      dVar2 = dVar11;
      iVar3 = unnamed_function_8329(dVar11,&uStack_330);
      in_register_20000004 = (undefined4)((ulonglong)dVar2 >> 0x20);
      if (iVar3 == 0) {
        uStack_10c = 7;
        uStack_110 = 0x153a5f;
        uStack_338 = 0x700153a5f;
        uVar13 = unnamed_function_8327(dVar11,&uStack_338);
        in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
        dVar11 = (double)uVar13;
      }
      else {
        dVar11 = 1.0;
      }
    }
    else {
      dVar11 = 0.0;
    }
    uStack_130 = 0;
    uStack_128 = 0;
    uStack_120 = 0;
    uStack_138 = 5;
    puStack_114 = (undefined4 *)export::_Znwm(0x18);
    puStack_114[5] = 0;
    *puStack_114 = 0x174360;
    *(undefined1 (*) [16])(puStack_114 + 1) = ZEXT816(0);
    puStack_118 = puStack_114 + 3;
    uStack_360 = CONCAT71(uStack_137,uStack_138);
    auStack_358._8_8_ = uStack_128;
    auStack_358._0_8_ = uStack_130;
    auStack_348._8_4_ = puStack_118;
    auStack_348._0_8_ = uStack_120;
    auStack_348._12_4_ = puStack_114;
    unnamed_function_11734(&pppppppuStack_28,&uStack_360,param3);
    uStack_13c = 6;
    uStack_140 = 0x12e3c6;
    uStack_168 = 2;
    auStack_160 = ZEXT816(0);
    auStack_150 = ZEXT816(0);
    auStack_388 = ZEXT816(0);
    auStack_378 = ZEXT816(0);
    uStack_368 = 0x60012e3c6;
    uStack_390 = CONCAT71(uStack_167,2);
    unnamed_function_7016(&pppppppuStack_28,&uStack_368,&uStack_390);
    uStack_16c = 3;
    uStack_170 = 0x140f7f;
    uStack_198 = 2;
    auStack_190 = ZEXT816(0);
    auStack_180 = ZEXT816(0);
    auStack_3b8 = ZEXT816(0);
    auStack_3a8 = ZEXT816(0);
    uStack_398 = 0x300140f7f;
    uStack_3c0 = CONCAT71(uStack_197,2);
    unnamed_function_7016(&pppppppuStack_28,&uStack_398,&uStack_3c0);
    piStack_248 = (int *)0x0;
    piStack_244 = (int *)0x0;
    uStack_250 = SUB84(dVar11,0);
    piStack_24c = (int *)((ulonglong)dVar11 >> 0x20);
    uStack_258 = 1;
    aiStack_274[5] = 0x138b95;
    _auStack_240 = ZEXT816(0);
    uStack_218 = 0;
    uStack_220 = 0x3ff0000000000000;
    uStack_228 = 1;
    uStack_230 = 0x131954;
    _auStack_210 = ZEXT816(0);
    uStack_1e8 = 0;
    uStack_1f0 = 0x3ff0000000000000;
    uStack_1f8 = 1;
    uStack_200 = 0x134abf;
    auStack_1e0 = ZEXT816(0);
    uStack_1c0 = 0x3fe0000000000000;
    if (param4 == 0) {
      uStack_1c0 = 0x3ff0000000000000;
    }
    uStack_1c8 = 2;
    uStack_1d0 = 0x148500;
    auStack_1b8 = ZEXT816(0);
    uStack_1a8 = 0;
    uStack_19c = 4;
    piStack_1a0 = aiStack_274 + 5;
    uStack_3c8 = CONCAT44(4,piStack_1a0);
    unnamed_function_5756(&uStack_60,&uStack_3c8);
    uVar15 = CONCAT44(in_register_20000004,auStack_88);
    unnamed_function_8929(auStack_88,&pppppppuStack_28,&uStack_60,64.0,0);
    piVar12 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar15);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
      }
    }
    piVar12 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
      }
    }
    piVar12 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar15);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
      }
    }
    iVar3 = 0xc0;
    do {
      piVar12 = *(int **)((int)aiStack_274 + iVar3 + 0x10);
      if ((piVar12 != (int *)0x0) && (iVar16 = piVar12[1], piVar12[1] = iVar16 + -1, iVar16 == 0)) {
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar15);
        iVar16 = piVar12[2];
        if ((iVar16 == 0) || (piVar12[2] = iVar16 + -1, iVar16 == 0)) {
          uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        }
      }
      piVar12 = *(int **)((int)aiStack_274 + iVar3 + 8);
      if ((piVar12 != (int *)0x0) && (iVar16 = piVar12[1], piVar12[1] = iVar16 + -1, iVar16 == 0)) {
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar15);
        iVar16 = piVar12[2];
        if ((iVar16 == 0) || (piVar12[2] = iVar16 + -1, iVar16 == 0)) {
          uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        }
      }
      piVar12 = *(int **)((int)aiStack_274 + iVar3);
      if ((piVar12 != (int *)0x0) && (iVar16 = piVar12[1], piVar12[1] = iVar16 + -1, iVar16 == 0)) {
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar15);
        iVar16 = piVar12[2];
        if ((iVar16 == 0) || (piVar12[2] = iVar16 + -1, iVar16 == 0)) {
          uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        }
      }
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    aiStack_274[3] = 0x143884;
    aiStack_274[4] = 5;
    uStack_3d0 = 0x500143884;
    uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
    pcVar5 = (char *)unnamed_function_7014(auStack_88,&uStack_3d0);
    if (*pcVar5 == '\x05') {
      aiStack_274[2] = 5;
      aiStack_274[1] = 0x143884;
      uStack_3d8 = 0x500143884;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_88,&uStack_3d8);
      auVar17 = *pauVar6;
      aiStack_274[5] = auVar17._0_4_;
      aiStack_274[6] = auVar17._4_4_;
      uStack_258 = auVar17[8];
      uStack_257 = auVar17._9_7_;
      uStack_250 = *(undefined4 *)pauVar6[1];
      piStack_24c = *(int **)(pauVar6[1] + 4);
      if (piStack_24c != (int *)0x0) {
        piStack_24c[1] = piStack_24c[1] + 1;
      }
      piStack_248 = *(int **)(pauVar6[1] + 8);
      piStack_244 = *(int **)(pauVar6[1] + 0xc);
      if (piStack_244 != (int *)0x0) {
        piStack_244[1] = piStack_244[1] + 1;
      }
      iVar3 = *(int *)(pauVar6[2] + 4);
      auStack_240 = (undefined1  [8])*(undefined8 *)pauVar6[2];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      uStack_2a4 = 1;
      uStack_2a8 = 0x13d233;
      aiStack_274[0] = 2;
      uStack_278 = 0x13d114;
      uStack_3e0 = 0x10013d233;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(aiStack_274 + 5,&uStack_3e0);
      uStack_2a0 = SUB168(*pauVar6,0);
      uStack_298 = SUB168(*pauVar6,8);
      uStack_290 = *(undefined4 *)pauVar6[1];
      iStack_28c = *(int *)(pauVar6[1] + 4);
      if (iStack_28c != 0) {
        *(int *)(iStack_28c + 4) = *(int *)(iStack_28c + 4) + 1;
      }
      uStack_288 = *(undefined4 *)(pauVar6[1] + 8);
      iStack_284 = *(int *)(pauVar6[1] + 0xc);
      uVar15 = *(undefined8 *)(pauVar6[1] + 8);
      if (iStack_284 != 0) {
        *(int *)(iStack_284 + 4) = *(int *)(iStack_284 + 4) + 1;
      }
      uStack_280 = *(undefined4 *)pauVar6[2];
      iStack_27c = *(int *)(pauVar6[2] + 4);
      if (iStack_27c != 0) {
        *(int *)(iStack_27c + 4) = *(int *)(iStack_27c + 4) + 1;
      }
      uStack_3e8 = CONCAT44(aiStack_274[0],uStack_278);
      uStack_410 = uStack_2a0;
      auStack_408._8_4_ = uStack_290;
      auStack_408._0_8_ = uStack_298;
      auStack_408._12_4_ = iStack_28c;
      auStack_3f8._8_4_ = uStack_280;
      auStack_3f8._0_8_ = uVar15;
      auStack_3f8._12_4_ = iStack_27c;
      unnamed_function_7016(aiStack_274 + 5,&uStack_3e8,&uStack_410);
      uVar8 = auStack_240._4_4_;
      if (((int *)auStack_240._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,auStack_240._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = *(int *)(uVar8 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar8 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_244;
      if ((piStack_244 != (int *)0x0) &&
         (iVar3 = piStack_244[1], piStack_244[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piStack_244);
        (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_24c;
      if ((piStack_24c != (int *)0x0) &&
         (iVar3 = piStack_24c[1], piStack_24c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piStack_24c);
        (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
    }
    aiStack_274[5] = 0x147e89;
    uStack_258 = auStack_88[0];
    uStack_257 = auStack_88._1_7_;
    uStack_250 = auStack_88._8_4_;
    piStack_24c = auStack_88._12_4_;
    piStack_248 = (int *)auStack_78._0_4_;
    piStack_244 = (int *)auStack_78._4_4_;
    if ((int *)auStack_78._4_4_ != (int *)0x0) {
      *(int *)(auStack_78._4_4_ + 4) = *(int *)(auStack_78._4_4_ + 4) + 1;
    }
    auStack_240 = auStack_78._8_8_;
    if (piStack_6c != (int *)0x0) {
      *(int *)((int)piStack_6c + 4) = *(int *)((int)piStack_6c + 4) + 1;
    }
    uStack_238 = (undefined4)uStack_68;
    piStack_234 = uStack_68._4_4_;
    if (uStack_68._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_68._4_4_ + 4) = *(int *)((int)uStack_68._4_4_ + 4) + 1;
    }
    uStack_2ac = 1;
    piStack_2b0 = aiStack_274 + 5;
    uStack_418 = CONCAT44(1,piStack_2b0);
    unnamed_function_5756(&uStack_60,&uStack_418);
    unnamed_function_12909(param1,param2,&uStack_60);
    piVar12 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(uVar4,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar15);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(uVar4,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(uVar4,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar15);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar3 = piStack_234[1], piStack_234[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(uVar4,piStack_234);
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar15);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    uVar8 = auStack_240._4_4_;
    if (((int *)auStack_240._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar15 = CONCAT44(uVar4,auStack_240._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar15);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = *(int *)(uVar8 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar8 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar12 = piStack_244;
    if ((piStack_244 != (int *)0x0) &&
       (iVar3 = piStack_244[1], piStack_244[1] = iVar3 + -1, iVar3 == 0)) {
      uVar15 = CONCAT44(uVar4,piStack_244);
      (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar15);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    iVar16 = (int)*(char *)((int)param2 + 0xb);
    iVar3 = param2[1];
    if (-1 < iVar16) {
      iVar3 = iVar16;
    }
    uVar13 = iVar3 + 5;
    if (uVar13 < 0x7fffffef) {
      piVar12 = (int *)*param2;
      if (uVar13 < 0xb) {
        uStack_a8._3_1_ = (char)uVar13;
        puVar7 = auStack_b0;
      }
      else {
        puVar7 = (undefined1 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        uStack_a8._0_4_ = (uVar13 & 0x7ffffff0) + 0x80000010;
        auStack_b0._4_4_ = uVar13;
        auStack_b0._0_4_ = puVar7;
      }
      if (iVar3 != 0) {
        if (-1 < iVar16) {
          piVar12 = param2;
        }
        memory_copy(0,0,iVar3,piVar12,puVar7);
      }
      puVar14 = (undefined4 *)(puVar7 + iVar3);
      *(undefined1 *)(puVar14 + 1) = uRam0013d158;
      *puVar14 = uRam0013d154;
      uStack_2bc = 5;
      *(undefined1 *)((int)puVar14 + 5) = 0;
      uStack_2c0 = 0x13d121;
      uStack_420 = 0x50013d121;
      uVar8 = unnamed_function_7014(param3,&uStack_420);
      dVar11 = unnamed_function_5753(uVar8);
      uStack_2b4 = 1;
      piStack_248 = (int *)0x0;
      piStack_244 = (int *)0x0;
      uStack_258 = 1;
      aiStack_274[5] = 0x14467c;
      _auStack_240 = ZEXT816(0);
      piStack_24c = (int *)0x3ff00000;
      if (dVar11 <= 0.0) {
        piStack_24c = (int *)0x0;
      }
      uStack_250 = 0;
      piStack_2b8 = aiStack_274 + 5;
      uStack_428 = CONCAT44(1,piStack_2b8);
      unnamed_function_5756(&uStack_60,&uStack_428);
      unnamed_function_12909(param1,auStack_b0,&uStack_60);
      piVar12 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar3 = piStack_234[1], piStack_234[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      uVar8 = auStack_240._4_4_;
      if (((int *)auStack_240._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,auStack_240._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = *(int *)(uVar8 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar8 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      piVar12 = piStack_244;
      if ((piStack_244 != (int *)0x0) &&
         (iVar3 = piStack_244[1], piStack_244[1] = iVar3 + -1, iVar3 == 0)) {
        uVar15 = CONCAT44(uVar4,piStack_244);
        (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar15);
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        }
      }
      if (uStack_a8._3_1_ < '\0') {
        unnamed_function_14769(auStack_b0._0_4_);
      }
      uStack_2c4 = 7;
      uStack_2c8 = 0x132561;
      uStack_430 = 0x700132561;
      uVar8 = unnamed_function_7014(param3,&uStack_430);
      dVar11 = unnamed_function_5753(uVar8);
      iVar16 = (int)*(char *)((int)param2 + 0xb);
      iVar3 = param2[1];
      if (-1 < iVar16) {
        iVar3 = iVar16;
      }
      uVar13 = iVar3 + 5;
      if (uVar13 < 0x7fffffef) {
        piVar12 = (int *)*param2;
        if (uVar13 < 0xb) {
          uStack_a8._3_1_ = (char)uVar13;
          puVar7 = auStack_b0;
        }
        else {
          puVar7 = (undefined1 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
          uStack_a8._0_4_ = (uVar13 & 0x7ffffff0) + 0x80000010;
          auStack_b0._4_4_ = uVar13;
          auStack_b0._0_4_ = puVar7;
        }
        if (iVar3 != 0) {
          if (-1 < iVar16) {
            piVar12 = param2;
          }
          memory_copy(0,0,iVar3,piVar12,puVar7);
        }
        puVar14 = (undefined4 *)(puVar7 + iVar3);
        *(undefined1 *)((int)puVar14 + 5) = 0;
        *(undefined1 *)(puVar14 + 1) = uRam00141b3d;
        *puVar14 = uRam00141b39;
        uStack_2cc = 1;
        piStack_2d0 = aiStack_274 + 5;
        uStack_438 = CONCAT44(1,piStack_2d0);
        piStack_248 = (int *)0x0;
        piStack_244 = (int *)0x0;
        piStack_24c = (int *)0x3ff00000;
        if (dVar11 <= 0.0) {
          piStack_24c = (int *)0x0;
        }
        uStack_250 = 0;
        uStack_258 = 1;
        aiStack_274[5] = 0x14467c;
        _auStack_240 = ZEXT816(0);
        unnamed_function_5756(&uStack_60,&uStack_438);
        unnamed_function_12909(param1,auStack_b0,&uStack_60);
        piVar12 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        piVar12 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        piVar12 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        piVar12 = piStack_234;
        if ((piStack_234 != (int *)0x0) &&
           (iVar3 = piStack_234[1], piStack_234[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piStack_234);
          (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        uVar8 = auStack_240._4_4_;
        if (((int *)auStack_240._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,auStack_240._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = *(int *)(uVar8 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar8 + 8) = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        piVar12 = piStack_244;
        if ((piStack_244 != (int *)0x0) &&
           (iVar3 = piStack_244[1], piStack_244[1] = iVar3 + -1, iVar3 == 0)) {
          uVar15 = CONCAT44(uVar4,piStack_244);
          (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar15);
          uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          iVar3 = piVar12[2];
          if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
          }
        }
        if (uStack_a8._3_1_ < '\0') {
          unnamed_function_14769(auStack_b0._0_4_);
        }
        iVar16 = (int)*(char *)((int)param2 + 0xb);
        iVar3 = param2[1];
        if (-1 < iVar16) {
          iVar3 = iVar16;
        }
        uVar13 = iVar3 + 4;
        if (uVar13 < 0x7fffffef) {
          piVar12 = (int *)*param2;
          if (uVar13 < 0xb) {
            uStack_d0 = CONCAT13((char)uVar13,(undefined3)uStack_d0);
            pppppppuVar9 = &pppppppuStack_d8;
          }
          else {
            pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
            uStack_d0 = (uVar13 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_d8 = pppppppuVar9;
            uStack_d4 = uVar13;
          }
          if (iVar3 != 0) {
            if (-1 < iVar16) {
              piVar12 = param2;
            }
            memory_copy(0,0,iVar3,piVar12,pppppppuVar9);
          }
          *(undefined1 *)((undefined4 *)((int)pppppppuVar9 + iVar3) + 1) = 0;
          *(undefined4 *)((int)pppppppuVar9 + iVar3) = 0x74786554;
          if (0.0 < dVar11) {
            uStack_2e8 = 7;
            uStack_2ec = 0x132561;
            piStack_248 = (int *)0x0;
            piStack_244 = (int *)0x0;
            uStack_250 = 0;
            piStack_24c = (int *)0x3ff00000;
            uStack_258 = 1;
            aiStack_274[5] = 0x14467c;
            _auStack_240 = ZEXT816(0);
            uStack_440 = 0x700132561;
            uVar8 = unnamed_function_7014(param3,&uStack_440);
            unnamed_function_5761(auStack_2e4,uVar8);
            puVar10 = (undefined8 *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (auStack_2e4,0,0x16b4d2,1);
            uVar15 = *puVar10;
            *puVar10 = 0;
            uVar8 = *(undefined4 *)(puVar10 + 1);
            *(undefined4 *)(puVar10 + 1) = 0;
            uStack_220 = 0;
            uStack_228 = 3;
            uStack_230 = 0x130738;
            puVar14 = (undefined4 *)export::_Znwm(0x18);
            puVar14[5] = uVar8;
            *(undefined8 *)(puVar14 + 3) = uVar15;
            *puVar14 = 0x174328;
            *(undefined8 *)(puVar14 + 1) = 0;
            _auStack_210 = ZEXT816(0);
            uStack_218 = CONCAT44(puVar14,puVar14 + 3);
            apiStack_2d8[0] = aiStack_274 + 5;
            ppiVar1 = apiStack_2d8;
            piVar12 = (int *)0x2;
          }
          else {
            iStack_58 = CONCAT31(iStack_58._1_3_,1);
            uStack_60 = CONCAT44(uStack_60._4_4_,0x14467c);
            uStack_50 = 0;
            piStack_4c = (int *)0x0;
            uStack_48 = 0;
            piStack_44 = (int *)0x0;
            uStack_40 = 0;
            piStack_3c = (int *)0x0;
            uStack_38 = 0;
            piStack_34 = (int *)0x0;
            apiStack_2f4[0] = (int *)&uStack_60;
            ppiVar1 = apiStack_2f4;
            piVar12 = (int *)0x1;
          }
          ppiVar1[1] = piVar12;
          uStack_448 = *(undefined8 *)ppiVar1;
          unnamed_function_5756(auStack_b0,&uStack_448);
          unnamed_function_12909(param1,&pppppppuStack_d8,auStack_b0);
          if ((uStack_90._4_4_ != (int *)0x0) &&
             (iVar3 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,uStack_90._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = uStack_90._4_4_[2];
            if ((iVar3 == 0) || (uStack_90._4_4_[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,uStack_90._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 0x10) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          piVar12 = piStack_94;
          if ((piStack_94 != (int *)0x0) &&
             (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,piStack_94);
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = piVar12[2];
            if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
             (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
             iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,auStack_a0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = *(int *)(auStack_a0._4_4_ + 8);
            if ((iVar3 == 0) || (*(int *)(auStack_a0._4_4_ + 8) = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,auStack_a0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 0x10) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          piVar12 = piStack_34;
          if (dVar11 <= 0.0) {
            if ((piStack_34 != (int *)0x0) &&
               (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piStack_34);
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              iVar3 = piVar12[2];
              if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
                uVar15 = CONCAT44(uVar4,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
                uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
            }
            piVar12 = piStack_3c;
            if ((piStack_3c != (int *)0x0) &&
               (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piStack_3c);
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              iVar3 = piVar12[2];
              if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
                uVar15 = CONCAT44(uVar4,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
                uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
            }
            piVar12 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piStack_44);
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              iVar3 = piVar12[2];
              if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
                uVar15 = CONCAT44(uVar4,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
                uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
            }
          }
          else {
            piVar12 = piStack_204;
            if ((piStack_204 != (int *)0x0) &&
               (iVar3 = piStack_204[1], piStack_204[1] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piStack_204);
              (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              iVar3 = piVar12[2];
              if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
                uVar15 = CONCAT44(uVar4,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
                uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
            }
            uVar8 = auStack_210._4_4_;
            if (((int *)auStack_210._4_4_ != (int *)0x0) &&
               (iVar3 = *(int *)(auStack_210._4_4_ + 4),
               *(int *)(auStack_210._4_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,auStack_210._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_210._4_4_ + 8) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              iVar3 = *(int *)(uVar8 + 8);
              if ((iVar3 == 0) || (*(int *)(uVar8 + 8) = iVar3 + -1, iVar3 == 0)) {
                uVar15 = CONCAT44(uVar4,uVar8);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar15);
                uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
            }
            piVar12 = uStack_218._4_4_;
            if ((uStack_218._4_4_ != (int *)0x0) &&
               (iVar3 = uStack_218._4_4_[1], uStack_218._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,uStack_218._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_218._4_4_ + 8) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              iVar3 = piVar12[2];
              if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
                uVar15 = CONCAT44(uVar4,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
                uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
            }
            piVar12 = piStack_234;
            if ((piStack_234 != (int *)0x0) &&
               (iVar3 = piStack_234[1], piStack_234[1] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piStack_234);
              (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              iVar3 = piVar12[2];
              if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
                uVar15 = CONCAT44(uVar4,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
                uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
            }
            uVar8 = auStack_240._4_4_;
            if (((int *)auStack_240._4_4_ != (int *)0x0) &&
               (iVar3 = *(int *)(auStack_240._4_4_ + 4),
               *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,auStack_240._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              iVar3 = *(int *)(uVar8 + 8);
              if ((iVar3 == 0) || (*(int *)(uVar8 + 8) = iVar3 + -1, iVar3 == 0)) {
                uVar15 = CONCAT44(uVar4,uVar8);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar15);
                uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
            }
            piVar12 = piStack_244;
            if ((piStack_244 != (int *)0x0) &&
               (iVar3 = piStack_244[1], piStack_244[1] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piStack_244);
              (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              iVar3 = piVar12[2];
              if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
                uVar15 = CONCAT44(uVar4,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
                uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
            }
            if (cStack_2d9 < '\0') {
              unnamed_function_14769(auStack_2e4[0]);
            }
          }
          if (uStack_d0 < 0) {
            unnamed_function_14769(pppppppuStack_d8);
          }
          if ((uStack_68._4_4_ != (int *)0x0) &&
             (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,uStack_68._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = uStack_68._4_4_[2];
            if ((iVar3 == 0) || (uStack_68._4_4_[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,uStack_68._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 0x10) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          piVar12 = piStack_6c;
          if ((piStack_6c != (int *)0x0) &&
             (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,piStack_6c);
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = piVar12[2];
            if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          if (((int *)auStack_78._4_4_ != (int *)0x0) &&
             (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
             iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,auStack_78._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = *(int *)(auStack_78._4_4_ + 8);
            if ((iVar3 == 0) || (*(int *)(auStack_78._4_4_ + 8) = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,auStack_78._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 0x10) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          if ((piStack_4 != (int *)0x0) &&
             (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = piStack_4[2];
            if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piStack_4);
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          if ((piStack_c != (int *)0x0) &&
             (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
            uVar15 = CONCAT44(uVar4,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar15);
            uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            iVar3 = piStack_c[2];
            if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
              uVar15 = CONCAT44(uVar4,piStack_c);
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar15);
              uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
          }
          if ((piStack_14 != (int *)0x0) &&
             (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
            iVar3 = piStack_14[2];
            if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
          return;
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F9453   WASM index 9453  Address 0x80953b98 */

undefined4 unnamed_function_9453(undefined4 param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (iRam001f541c == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(iRam001f541c + 0x26c);
  }
  uStack_4 = 4;
  uStack_8 = 0x142bfb;
  uStack_20 = 0x400142bfb;
  uVar1 = unnamed_function_7014(param1,&uStack_20);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uStack_c = 2;
  uStack_10 = 0x146670;
  uStack_28 = 0x200146670;
  uVar3 = unnamed_function_7014(param1,&uStack_28);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uStack_14 = 3;
  uStack_18 = 0x1313df;
  uStack_30 = 0x3001313df;
  uVar4 = unnamed_function_7014(param1,&uStack_30);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  uVar4 = unnamed_function_5280(dVar5);
  uVar7 = unnamed_function_8339(uVar7,uVar1,uVar3,uVar4);
  return uVar7;
}



/* F9454   WASM index 9454  Address 0x80953c84 */

/* WARNING: Removing unreachable block (ram,0x80955bbd) */

void unnamed_function_9454(int *param1,undefined4 param2)

{
  ulonglong uVar1;
  undefined4 in_register_20000004;
  undefined4 in_register_20000014;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  int *piVar7;
  ulonglong *puVar8;
  int *piVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 *******pppppppuVar12;
  longlong lVar13;
  double dVar14;
  int iVar15;
  uint *puVar16;
  undefined8 ***pppuVar17;
  uint uVar18;
  uint uVar19;
  uint param1_00;
  uint uVar20;
  undefined8 uVar21;
  bool bVar22;
  int iVar23;
  undefined4 *******pppppppuVar24;
  undefined1 auVar25 [16];
  uint uVar26;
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
  uint auStack_134 [2];
  char cStack_129;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined8 **ppuStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  int iStack_104;
  undefined8 **ppuStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f5;
  undefined8 **ppuStack_f4;
  undefined4 uStack_f0;
  undefined1 uStack_e9;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 ******ppppppuStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined8 uStack_c0;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 **ppuStack_90;
  undefined4 uStack_8c;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined2 uStack_7f;
  char cStack_7d;
  int iStack_7c;
  undefined8 uStack_78;
  int *piStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar15 = *param1;
  if (*(char *)(iVar15 + 0x2d) != '\x01') {
    return;
  }
  pcVar3 = (char *)unnamed_function_7012(param2,0);
  cStack_129 = '\0';
  auStack_134[0] = auStack_134[0] & 0xffffff00;
  puVar16 = *(uint **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar16 = auStack_134;
  }
  if (*(char *)((int)puVar16 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_128,*puVar16,puVar16[1]);
  }
  else {
    uStack_120 = puVar16[2];
    uStack_128 = *(undefined8 *)puVar16;
  }
  uVar4 = unnamed_function_7012(param2,1);
  iVar5 = unnamed_function_9639();
  iVar23 = (int)uStack_120._3_1_;
  iVar10 = uStack_128._4_4_;
  if (-1 < iVar23) {
    iVar10 = iVar23;
  }
  if (iVar10 == 4) {
    piVar7 = (int *)uStack_128;
    if (-1 < iVar23) {
      piVar7 = (int *)&uStack_128;
    }
    if (*piVar7 == 0x63637573) {
      puStack_88 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_88 + 0xf) = 0;
      *puStack_88 = CONCAT17(uRam0013478a,uRam00134783);
      *(ulonglong *)((int)puStack_88 + 7) = CONCAT71(uRam0013478b,uRam0013478a);
      uStack_84 = 0xf;
      uStack_80 = 0x10;
      uStack_7f = 0;
      cStack_7d = -0x80;
      unnamed_function_9296(&puStack_88);
      if (cStack_7d < '\0') {
        unnamed_function_14769(puStack_88);
      }
      *(undefined1 *)(iVar15 + 0x4e) = 1;
      iVar10 = unnamed_function_5754((undefined1 (*) [16])(iVar15 + 0x80));
      if (iVar10 == 0) {
        iVar10 = unnamed_function_5754((undefined1 (*) [16])(iVar15 + 0x58));
        if (iVar10 == 0) {
          uStack_c0 = 0;
          uStack_d0 = 0;
          iStack_cc = 0;
          uStack_c8 = 0;
          piStack_c4 = (int *)0x0;
          ppppppuStack_d8 = (undefined4 ******)CONCAT31(ppppppuStack_d8._1_3_,5);
          piStack_b4 = (int *)export::_Znwm(0x18);
          piStack_b4[5] = 0;
          *piStack_b4 = 0x174360;
          *(undefined1 (*) [16])(piStack_b4 + 1) = ZEXT816(0);
          piStack_b8 = piStack_b4 + 3;
        }
        else {
          auVar25 = *(undefined1 (*) [16])(iVar15 + 0x58);
          ppppppuStack_d8 = auVar25._0_4_;
          uStack_d4 = auVar25._4_4_;
          uStack_d0 = auVar25._8_4_;
          iStack_cc = auVar25._12_4_;
          uStack_c8 = *(undefined4 *)(iVar15 + 0x68);
          piStack_c4 = *(int **)(iVar15 + 0x6c);
          if (piStack_c4 != (int *)0x0) {
            piStack_c4[1] = piStack_c4[1] + 1;
          }
          iVar10 = *(int *)(iVar15 + 0x74);
          uStack_c0 = *(undefined8 *)(iVar15 + 0x70);
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          piStack_b8 = *(int **)(iVar15 + 0x78);
          piStack_b4 = *(int **)(iVar15 + 0x7c);
          if (piStack_b4 != (int *)0x0) {
            piStack_b4[1] = piStack_b4[1] + 1;
          }
        }
      }
      else {
        auVar25 = *(undefined1 (*) [16])(iVar15 + 0x80);
        ppppppuStack_d8 = auVar25._0_4_;
        uStack_d4 = auVar25._4_4_;
        uStack_d0 = auVar25._8_4_;
        iStack_cc = auVar25._12_4_;
        uStack_c8 = *(undefined4 *)(iVar15 + 0x90);
        piStack_c4 = *(int **)(iVar15 + 0x94);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        iVar10 = *(int *)(iVar15 + 0x9c);
        uStack_c0 = *(undefined8 *)(iVar15 + 0x98);
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        piStack_b8 = *(int **)(iVar15 + 0xa0);
        piStack_b4 = *(int **)(iVar15 + 0xa4);
        if (piStack_b4 != (int *)0x0) {
          piStack_b4[1] = piStack_b4[1] + 1;
        }
      }
      uStack_e8 = CONCAT35(uStack_e8._5_3_,0x6e6f6369);
      uStack_e0 = (undefined8 **)CONCAT13(4,(undefined3)uStack_e0);
      puStack_88 = (undefined8 *)0x131357;
      iVar10 = *(int *)(iVar15 + 0x38) + 4;
      if (*(char *)(iVar15 + 0xb3) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_28,*(undefined4 *)(iVar15 + 0xa8),*(undefined4 *)(iVar15 + 0xac));
      }
      else {
        auStack_28._8_4_ = *(undefined4 *)(iVar15 + 0xb0);
        auStack_28._0_8_ = *(undefined8 *)(iVar15 + 0xa8);
      }
      uStack_78._0_4_ = 0;
      uStack_78._4_4_ = (int *)0x0;
      uStack_80 = 3;
      piStack_6c = (int *)export::_Znwm(0x18);
      *piStack_6c = 0x174328;
      piStack_6c[1] = 0;
      piStack_6c[2] = 0;
      *(undefined8 *)(piStack_6c + 3) = auStack_28._0_8_;
      piStack_6c[5] = auStack_28._8_4_;
      _auStack_68 = ZEXT816(0);
      piStack_70 = piStack_6c + 3;
      uStack_50 = 1;
      uStack_58 = 0x14467c;
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      uStack_48 = 0x3ff0000000000000;
      iVar5 = *(int *)(iVar15 + 0xac);
      if (-1 < *(char *)(iVar15 + 0xb3)) {
        iVar5 = (int)*(char *)(iVar15 + 0xb3);
      }
      if (iVar5 == 0) {
        uStack_48 = 0;
      }
      uStack_f0 = 2;
      ppuStack_f4 = &puStack_88;
      uStack_168 = CONCAT44(2,ppuStack_f4);
      unnamed_function_5756(auStack_28,&uStack_168);
      unnamed_function_12909(iVar10,&uStack_e8,auStack_28);
      piVar7 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar21 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_30._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_40._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      if ((int)uStack_e0 < 0) {
        unnamed_function_14769((undefined4)uStack_e8);
      }
      uStack_11c = 0xb00138b95;
      uStack_e0 = (undefined8 **)CONCAT13(3,(undefined3)uStack_e0);
      uVar1 = uStack_e8 >> 0x18;
      uStack_e8._0_3_ = CONCAT12(uRam00146a7c,uRam00146a7a);
      uStack_e8 = CONCAT53((int5)uVar1,(undefined3)uStack_e8) & 0xffffffff00ffffff;
      uStack_170 = 0xb00138b95;
      uVar4 = unnamed_function_7014(&ppppppuStack_d8,&uStack_170);
      uVar19 = unnamed_function_5754(uVar4);
      uStack_fc = 1;
      piStack_70 = (int *)0x0;
      piStack_6c = (int *)0x0;
      uStack_80 = 1;
      puStack_88 = (undefined8 *)0x14467c;
      _auStack_68 = ZEXT816(0);
      uStack_78 = (double)uVar19;
      ppuStack_100 = &puStack_88;
      uStack_178 = CONCAT44(1,ppuStack_100);
      unnamed_function_5756(auStack_28,&uStack_178);
      unnamed_function_12909(iVar10,&uStack_e8,auStack_28);
      piVar7 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar21 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      if ((int)uStack_e0 < 0) {
        unnamed_function_14769((undefined4)uStack_e8);
      }
      uStack_94 = 8;
      uStack_98 = 0x143bcf;
      uStack_e8._4_4_ = (uint)(uStack_e8 >> 0x20) & 0xffffff00;
      uStack_e8 = CONCAT44(uStack_e8._4_4_,0x656d616e);
      uStack_e0 = (undefined8 **)CONCAT13(4,(undefined3)uStack_e0);
      uStack_180 = 0x800143bcf;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(&ppppppuStack_d8,&uStack_180);
      puStack_88 = (undefined8 *)0x130738;
      auVar25 = *pauVar6;
      uStack_80 = auVar25[0];
      uStack_7f = auVar25._1_2_;
      cStack_7d = auVar25[3];
      iStack_7c = auVar25._4_4_;
      uStack_78._0_4_ = auVar25._8_4_;
      uStack_78._4_4_ = auVar25._12_4_;
      piStack_70 = *(int **)pauVar6[1];
      piStack_6c = *(int **)(pauVar6[1] + 4);
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      iVar5 = *(int *)(pauVar6[1] + 0xc);
      auStack_68 = *(undefined1 (*) [8])(pauVar6[1] + 8);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_60._0_4_ = *(undefined4 *)pauVar6[2];
      uStack_60._4_4_ = *(int **)(pauVar6[2] + 4);
      if (uStack_60._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_60._4_4_ + 4) = *(int *)((int)uStack_60._4_4_ + 4) + 1;
      }
      uStack_8c = 1;
      ppuStack_90 = &puStack_88;
      uStack_188 = CONCAT44(1,ppuStack_90);
      unnamed_function_5756(auStack_28,&uStack_188);
      unnamed_function_12909(iVar10,&uStack_e8,auStack_28);
      piVar7 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar21 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      if ((int)uStack_e0 < 0) {
        unnamed_function_14769((undefined4)uStack_e8);
      }
      uVar21 = uStack_e8;
      uStack_a4 = 9;
      uStack_a8 = 0x13c03b;
      uStack_e0 = (undefined8 **)CONCAT13(5,(undefined3)uStack_e0);
      uStack_e8._6_2_ = SUB82(uVar21,6);
      uStack_e8._0_6_ = (uint6)CONCAT14(uRam0013bfef,uRam0013bfeb);
      uStack_190 = 0x90013c03b;
      uVar4 = unnamed_function_7014(&ppppppuStack_d8,&uStack_190);
      unnamed_function_5761(&ppuStack_110,uVar4);
      puVar11 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&ppuStack_110,0,0x16e11e,6);
      uVar21 = *puVar11;
      *puVar11 = 0;
      iVar5 = *(int *)(puVar11 + 1);
      *(undefined4 *)(puVar11 + 1) = 0;
      uStack_78._0_4_ = 0;
      uStack_78._4_4_ = (int *)0x0;
      uStack_80 = 3;
      puStack_88 = (undefined8 *)0x130738;
      piStack_6c = (int *)export::_Znwm(0x18);
      piStack_6c[5] = iVar5;
      *(undefined8 *)(piStack_6c + 3) = uVar21;
      *piStack_6c = 0x174328;
      piStack_6c[1] = 0;
      piStack_6c[2] = 0;
      uStack_9c = 1;
      _auStack_68 = ZEXT816(0);
      piStack_70 = piStack_6c + 3;
      ppuStack_a0 = &puStack_88;
      uStack_198 = CONCAT44(1,ppuStack_a0);
      unnamed_function_5756(auStack_28,&uStack_198);
      unnamed_function_12909(iVar10,&uStack_e8,auStack_28);
      piVar7 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar21 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      if (iStack_108 < 0) {
        unnamed_function_14769(ppuStack_110);
      }
      if ((int)uStack_e0 < 0) {
        unnamed_function_14769((undefined4)uStack_e8);
      }
      uStack_ac = 8;
      uStack_b0 = 0x147b93;
      uStack_e8._4_4_ = (uint)(uStack_e8 >> 0x20) & 0xffffff00;
      uStack_e8 = CONCAT44(uStack_e8._4_4_,0x63736564);
      uStack_e0 = (undefined8 **)CONCAT13(4,(undefined3)uStack_e0);
      uStack_1a0 = 0x800147b93;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(&ppppppuStack_d8,&uStack_1a0);
      puStack_88 = (undefined8 *)0x130738;
      auVar25 = *pauVar6;
      uStack_80 = auVar25[0];
      uStack_7f = auVar25._1_2_;
      cStack_7d = auVar25[3];
      iStack_7c = auVar25._4_4_;
      uStack_78._0_4_ = auVar25._8_4_;
      uStack_78._4_4_ = auVar25._12_4_;
      piStack_70 = *(int **)pauVar6[1];
      piStack_6c = *(int **)(pauVar6[1] + 4);
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      iVar5 = *(int *)(pauVar6[1] + 0xc);
      auStack_68 = *(undefined1 (*) [8])(pauVar6[1] + 8);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_60._0_4_ = *(undefined4 *)pauVar6[2];
      uStack_60._4_4_ = *(int **)(pauVar6[2] + 4);
      if (uStack_60._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_60._4_4_ + 4) = *(int *)((int)uStack_60._4_4_ + 4) + 1;
      }
      uStack_10c = 1;
      ppuStack_110 = &puStack_88;
      uStack_1a8 = CONCAT44(1,ppuStack_110);
      unnamed_function_5756(auStack_28,&uStack_1a8);
      unnamed_function_12909(iVar10,&uStack_e8,auStack_28);
      piVar7 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar21 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      if ((int)uStack_e0 < 0) {
        unnamed_function_14769((undefined4)uStack_e8);
      }
      unnamed_function_9451(iVar10,&ppppppuStack_d8,0x13ad24,0x14147f);
      uVar21 = CONCAT44(in_register_20000004,*(int **)(iVar15 + 0x38));
      (**(code **)((ulonglong)*(uint *)(**(int **)(iVar15 + 0x38) + 8) * 4))
                (uVar21,CONCAT44(in_register_20000014,1));
      uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
      unnamed_function_9423(iVar15);
      piVar7 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar15 = piStack_b4[1], piStack_b4[1] = iVar15 + -1, iVar15 == 0)) {
        uVar21 = CONCAT44(uVar4,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar21);
        uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          uVar21 = CONCAT44(uVar4,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = uStack_c0._4_4_;
      if ((uStack_c0._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        uVar21 = CONCAT44(uVar4,uStack_c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar21);
        uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          uVar21 = CONCAT44(uVar4,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar15 = piStack_c4[1], piStack_c4[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(CONCAT44(uVar4,piStack_c4));
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      goto code_r0x80955d05;
    }
    if (*piVar7 == 0x6c696166) {
      piVar7 = (int *)unnamed_function_9639();
      if (piVar7 == (int *)0x0) {
        auVar25._8_8_ = 0;
        auVar25._0_8_ = uStack_60;
        _auStack_68 = auVar25 << 0x40;
        uStack_78._0_4_ = 0;
        uStack_78._4_4_ = (int *)0x0;
        piStack_70 = (int *)0x0;
        piStack_6c = (int *)0x0;
        puStack_88 = (undefined8 *)0x0;
        uStack_84 = 0;
        uStack_80 = 0;
        uStack_7f = 0;
        cStack_7d = 0;
        iStack_7c = 0;
      }
      else {
        uVar21 = CONCAT44(in_register_20000004,&puStack_88);
        uVar2 = CONCAT44(in_register_20000014,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x40) * 4))(uVar21,uVar2,0x13,0);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        in_register_20000014 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      piVar7 = (int *)unnamed_function_9639();
      if (piVar7 == (int *)0x0) {
        uStack_8 = 0;
        _auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
      }
      else {
        uVar21 = CONCAT44(in_register_20000004,auStack_28);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x40) * 4))
                  (uVar21,CONCAT44(in_register_20000014,piVar7),0x14,0);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
      *(undefined1 *)(iVar15 + 0x4c) = 0;
      unnamed_function_9423(iVar15);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x80) != 0)) {
        iStack_cc = 0;
        uStack_d4 = 0;
        uStack_d0 = 0;
        ppppppuStack_d8 = (undefined4 *******)0x7;
        iVar10 = unnamed_function_5754(&puStack_88);
        if (iVar10 == 0) {
          uStack_e8 = uStack_e8 & 0xffffffffffffff00;
          uStack_e0 = (undefined8 **)((uint)uStack_e0 & 0xffffff);
        }
        else {
          uStack_8c = 4;
          ppuStack_90 = (undefined8 **)0x13a0d4;
          uStack_148 = 0x40013a0d4;
          pcVar3 = (char *)unnamed_function_7014(&puStack_88,&uStack_148);
          uStack_e9 = 0;
          ppuStack_f4 = (undefined8 **)((uint)ppuStack_f4 & 0xffffff00);
          pppuVar17 = *(undefined8 ****)(pcVar3 + 0x10);
          if (*pcVar3 != '\x03') {
            pppuVar17 = &ppuStack_f4;
          }
          if (*(char *)((int)pppuVar17 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_e8,*pppuVar17,pppuVar17[1]);
          }
          else {
            uStack_e0 = pppuVar17[2];
            uStack_e8 = *(ulonglong *)pppuVar17;
          }
        }
        iVar10 = unnamed_function_5754(&puStack_88);
        if (iVar10 == 0) {
          bVar22 = false;
        }
        else {
          uStack_94 = 5;
          uStack_98 = 0x13d121;
          uStack_150 = 0x50013d121;
          uVar4 = unnamed_function_7014(&puStack_88,&uStack_150);
          dVar14 = unnamed_function_5753(uVar4);
          bVar22 = 0.0 < dVar14;
        }
        iStack_dc = CONCAT31(iStack_dc._1_3_,bVar22);
        if (uStack_d0 == iStack_cc) {
          puVar8 = (ulonglong *)unnamed_function_9456(&uStack_d4,&uStack_e8);
        }
        else {
          puVar8 = (ulonglong *)(uStack_d4 + uStack_d0 * 0x10);
          *(undefined8 ***)(puVar8 + 1) = uStack_e0;
          *puVar8 = uStack_e8;
          uStack_e8 = 0;
          uStack_e0 = (undefined8 **)0x0;
          *(bool *)((int)puVar8 + 0xc) = bVar22;
          puVar8 = puVar8 + 2;
        }
        uStack_d0 = (int)((int)puVar8 - uStack_d4) >> 4;
        if ((int)uStack_e0 < 0) {
          unnamed_function_14769((undefined4)uStack_e8);
        }
        iVar10 = unnamed_function_5754(auStack_28);
        if (iVar10 == 0) {
          uStack_e8 = uStack_e8 & 0xffffffffffffff00;
          uStack_e0 = (undefined8 **)((uint)uStack_e0 & 0xffffff);
        }
        else {
          uStack_9c = 4;
          ppuStack_a0 = (undefined8 **)0x13a0d4;
          uStack_158 = 0x40013a0d4;
          pcVar3 = (char *)unnamed_function_7014(auStack_28,&uStack_158);
          uStack_f5 = 0;
          ppuStack_100 = (undefined8 **)((uint)ppuStack_100 & 0xffffff00);
          pppuVar17 = *(undefined8 ****)(pcVar3 + 0x10);
          if (*pcVar3 != '\x03') {
            pppuVar17 = &ppuStack_100;
          }
          if (*(char *)((int)pppuVar17 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_e8,*pppuVar17,pppuVar17[1]);
          }
          else {
            uStack_e0 = pppuVar17[2];
            uStack_e8 = *(ulonglong *)pppuVar17;
          }
        }
        iVar10 = unnamed_function_5754(auStack_28);
        if (iVar10 == 0) {
          bVar22 = false;
        }
        else {
          uStack_a4 = 5;
          uStack_a8 = 0x13d121;
          uStack_160 = 0x50013d121;
          uVar4 = unnamed_function_7014(auStack_28,&uStack_160);
          dVar14 = unnamed_function_5753(uVar4);
          bVar22 = 0.0 < dVar14;
        }
        iStack_dc = CONCAT31(iStack_dc._1_3_,bVar22);
        if (uStack_d0 == iStack_cc) {
          puVar8 = (ulonglong *)unnamed_function_9456(&uStack_d4,&uStack_e8);
        }
        else {
          puVar8 = (ulonglong *)(uStack_d4 + uStack_d0 * 0x10);
          *(undefined8 ***)(puVar8 + 1) = uStack_e0;
          *puVar8 = uStack_e8;
          uStack_e8 = 0;
          uStack_e0 = (undefined8 **)0x0;
          *(bool *)((int)puVar8 + 0xc) = bVar22;
          puVar8 = puVar8 + 2;
        }
        uStack_d0 = (int)((int)puVar8 - uStack_d4) >> 4;
        if ((int)uStack_e0 < 0) {
          unnamed_function_14769((undefined4)uStack_e8);
        }
        iVar10 = *(int *)(iVar15 + 0xb8);
        piVar7 = *(int **)(iVar15 + 0xbc);
        if (piVar7 == (int *)0x0) {
          uVar4 = *(undefined4 *)(iVar5 + 0x80);
        }
        else {
          iVar23 = piVar7[2];
          piVar7[2] = iVar23 + 1;
          uVar4 = *(undefined4 *)(iVar5 + 0x80);
          piVar7[2] = iVar23 + 2;
        }
        iStack_dc = 0x1c9e10;
        uStack_e0 = (undefined8 **)0x2881;
        piVar9 = (int *)export::_Znwm(0xc);
        piVar9[2] = (int)piVar7;
        piVar9[1] = iVar10;
        *piVar9 = iVar15;
        uStack_e8 = CONCAT44(uStack_e8._4_4_,piVar9);
        iStack_104 = 0x1743cc;
        iStack_108 = 0x8a4;
        uStack_114 = 0;
        uStack_11c = 0;
        uVar21 = CONCAT44(in_register_20000004,uVar4);
        unnamed_function_10527(uVar4,0xff,&uStack_e8,&ppuStack_110,&uStack_11c,&ppppppuStack_d8);
        uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar10 = (int)uStack_11c;
        if ((int)uStack_11c != 0) {
          iVar5 = (int)uStack_11c;
          if (uStack_11c._4_4_ != 0) {
            iVar5 = uStack_11c._4_4_ * 0xc;
            do {
              iVar23 = iVar10 + iVar5;
              if (*(char *)(iVar23 + -1) < '\0') {
                uVar4 = *(undefined4 *)(iVar23 + -0xc);
                uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar4);
                unnamed_function_14769(uVar4);
              }
              uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
              iVar5 = iVar5 + -0xc;
            } while (iVar5 != 0);
            iVar5 = (int)uStack_11c;
          }
          uStack_11c = CONCAT44((iVar10 - iVar5) / 0xc,(int)uStack_11c);
          uVar21 = CONCAT44(uVar4,iVar5);
          unnamed_function_14769(iVar5);
        }
        if (*(uint *)(iStack_104 + 4) != 0) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),ppuStack_110);
          (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(uVar21);
        }
        if (*(uint *)(iStack_dc + 4) != 0) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),(undefined4)uStack_e8);
          (**(code **)((ulonglong)*(uint *)(iStack_dc + 4) * 4))(uVar21);
        }
        if ((piVar7 != (int *)0x0) &&
           ((iVar10 = piVar7[2], iVar10 == 0 || (piVar7[2] = iVar10 + -1, iVar10 == 0)))) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
        }
        uVar19 = uStack_d4;
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if (uStack_d4 != 0) {
          if (uStack_d0 != 0) {
            iVar10 = uStack_d0 << 4;
            do {
              iVar5 = uVar19 + iVar10;
              if (*(char *)(iVar5 + -5) < '\0') {
                uVar4 = *(undefined4 *)(iVar5 + -0x10);
                uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar4);
                unnamed_function_14769(uVar4);
              }
              in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
              iVar10 = iVar10 + -0x10;
            } while (iVar10 != 0);
          }
          uStack_d0 = (int)(uVar19 - uStack_d4) >> 4;
          unnamed_function_14769(uStack_d4);
        }
      }
      unnamed_function_9423(iVar15);
      piVar7 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar15 = *(int *)(uVar4 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar4 + 8) = iVar15 + -1, iVar15 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar4 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar15 = *(int *)(uVar4 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar4 + 8) = iVar15 + -1, iVar15 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar15 = piStack_6c[1], piStack_6c[1] = iVar15 + -1, iVar15 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar7 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))
                  (CONCAT44(in_register_20000004,uStack_78._4_4_));
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      goto code_r0x80955d05;
    }
  }
  *(undefined1 *)(iVar15 + 0x4c) = 0;
  unnamed_function_9423(iVar15);
  uStack_10c = 4;
  ppuStack_110 = (undefined8 **)0x145116;
  uStack_140 = 0x400145116;
  uVar4 = unnamed_function_7014(uVar4,&uStack_140);
  iVar10 = unnamed_function_5749(uVar4);
  if (iVar10 == 0) {
    dVar14 = unnamed_function_5753(uVar4);
  }
  else {
    lVar13 = unnamed_function_5751(uVar4);
    dVar14 = (double)lVar13;
  }
  iVar10 = unnamed_function_5280(dVar14);
  if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x80), iVar5 != 0)) {
    uVar4 = (undefined4)((ulonglong)dVar14 >> 0x20);
    if (iVar10 == 1) {
      puVar11 = (undefined8 *)export::_Znwm(0x20);
      *(undefined1 *)((int)puVar11 + 0x1c) = 0;
      *puVar11 = uRam001680c3;
      *(undefined1 (*) [16])(puVar11 + 1) = auRam001680cb;
      *(undefined4 *)(puVar11 + 3) = uRam001680db;
      auStack_28._0_12_ = ZEXT812(0x800000200000001c) << 0x20;
      auStack_28._0_4_ = puVar11;
    }
    else {
      unnamed_function_5760(&uStack_e8,(double)iVar10);
      puVar11 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_e8,0,0x16d519,0x19);
      uVar21 = *puVar11;
      *puVar11 = 0;
      uVar18 = *(uint *)(puVar11 + 1);
      *(undefined4 *)(puVar11 + 1) = 0;
      ppppppuStack_d8 = (undefined4 ******)uVar21;
      uStack_d4 = (uint)((ulonglong)uVar21 >> 0x20);
      uVar19 = (uVar18 & 0x7fffffff) - 1;
      uStack_d0._3_1_ = (char)(uVar18 >> 0x18);
      uVar26 = (uint)uStack_d0._3_1_;
      uVar20 = uStack_d4;
      if (-1 < (int)uVar26) {
        uVar19 = 10;
        uVar20 = uVar26;
      }
      uStack_d0 = uVar18;
      if (uVar19 == uVar20) {
        if (0x7fffffed < (int)uVar19) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar18 = uVar19 + 1;
        uVar20 = uVar18;
        if (uVar18 <= uVar19 << 1) {
          uVar20 = uVar19 << 1;
        }
        param1_00 = 0x7ffffff0;
        if (uVar19 < 0x3fffffe8) {
          param1_00 = (uVar20 & 0x7ffffff0) + 0x10;
        }
        pppppppuVar12 = (undefined4 *******)export::_Znwm(param1_00);
        if (uVar19 != 0) {
          pppppppuVar24 = (undefined4 *******)ppppppuStack_d8;
          if (-1 < (int)uVar26) {
            pppppppuVar24 = &ppppppuStack_d8;
          }
          memory_copy(0,0,uVar19,pppppppuVar24,pppppppuVar12);
        }
        *(undefined1 *)((int)pppppppuVar12 + uVar18) = 0;
        *(undefined1 *)(uVar19 + (int)pppppppuVar12) = 0x29;
        if ((int)uVar26 < 0) {
          unnamed_function_14769(ppppppuStack_d8);
        }
        uStack_d0 = param1_00 | 0x80000000;
        ppppppuStack_d8 = pppppppuVar12;
        uStack_d4 = uVar18;
      }
      else {
        pppppppuVar12 = (undefined4 *******)ppppppuStack_d8;
        if (-1 < (int)uVar26) {
          pppppppuVar12 = &ppppppuStack_d8;
        }
        *(undefined1 *)((int)pppppppuVar12 + uVar20) = 0x29;
        uVar20 = uVar20 + 1;
        uVar19 = uVar20;
        if (-1 < (int)uStack_d0) {
          uStack_d0 = CONCAT13((char)uVar20,(undefined3)uStack_d0) & 0x7fffffff;
          uVar19 = uStack_d4;
        }
        uStack_d4 = uVar19;
        *(undefined1 *)(uVar20 + (int)pppppppuVar12) = 0;
      }
      auStack_28._8_4_ = uStack_d0;
      auVar25 = auStack_28;
      auStack_28._4_4_ = uStack_d4;
      auStack_28._0_4_ = ppppppuStack_d8;
      auStack_28._8_8_ = auVar25._8_8_;
    }
    iStack_7c = 0x1743cc;
    uStack_80 = 0xa4;
    uStack_7f = 8;
    cStack_7d = 0;
    unnamed_function_10524(iVar5,auStack_28,&puStack_88);
    if (*(uint *)(iStack_7c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(CONCAT44(uVar4,puStack_88));
    }
    if (auStack_28[0xb] < '\0') {
      unnamed_function_14769(auStack_28._0_4_);
    }
    if ((iVar10 != 1) && ((int)uStack_e0 < 0)) {
      unnamed_function_14769((undefined4)uStack_e8);
    }
  }
  unnamed_function_9423(iVar15);
code_r0x80955d05:
  if ((int)uStack_120 < 0) {
    unnamed_function_14769((int *)uStack_128);
  }
  if (cStack_129 < '\0') {
    unnamed_function_14769(auStack_134[0]);
  }
  return;
}



/* F9455   WASM index 9455  Address 0x80955d4c */

void unnamed_function_9455(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  if ((*(char *)(param1_00 + 0x2d) == '\x01') && (*(char *)(param1_00 + 0x4c) == '\x01')) {
    *(undefined1 *)(param1_00 + 0x4c) = 0;
    unnamed_function_9423(param1_00);
  }
  return;
}



/* F9456   WASM index 9456  Address 0x80955d78 */

undefined8 * unnamed_function_9456(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *param1_00;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  
  iVar11 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0xfffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = param1[2] << 1;
  if (uVar10 <= uVar4) {
    uVar10 = uVar4;
  }
  uVar4 = 0xfffffff;
  if ((uint)param1[2] < 0x7ffffff) {
    uVar4 = uVar10;
  }
  if (uVar4 != 0) {
    if (0xfffffff < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = export::_Znwm(uVar4 << 4);
  }
  uVar9 = *param2;
  *param2 = 0;
  uVar5 = *(undefined4 *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  puVar6 = (undefined8 *)(iVar11 + iVar3 * 0x10);
  *(undefined4 *)(puVar6 + 1) = uVar5;
  *puVar6 = uVar9;
  *(undefined1 *)((int)puVar6 + 0xc) = *(undefined1 *)((int)param2 + 0xc);
  iVar3 = param1[1];
  iVar11 = iVar3 * 0x10;
  puVar7 = puVar6 + iVar3 * -2;
  param1_00 = (undefined8 *)*param1;
  if (iVar3 != 0) {
    uVar10 = (iVar11 - 0x10U >> 4) + 1 & 3;
    puVar1 = param1_00;
    puVar2 = puVar7;
    if (uVar10 != 0) {
      iVar8 = uVar10 << 4;
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 *)((int)puVar2 + 0xc) = *(undefined1 *)((int)puVar1 + 0xc);
        puVar2 = puVar2 + 2;
        puVar1 = puVar1 + 2;
        iVar8 = iVar8 + -0x10;
      } while (iVar8 != 0);
    }
    if (0x2f < iVar11 - 0x10U) {
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *(undefined4 *)(puVar1 + 1) = 0;
        *puVar1 = 0;
        *(undefined1 *)((int)puVar2 + 0xc) = *(undefined1 *)((int)puVar1 + 0xc);
        *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(puVar1 + 3);
        puVar2[2] = puVar1[2];
        *(undefined4 *)(puVar1 + 3) = 0;
        puVar1[2] = 0;
        *(undefined1 *)((int)puVar2 + 0x1c) = *(undefined1 *)((int)puVar1 + 0x1c);
        *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
        puVar2[4] = puVar1[4];
        *(undefined4 *)(puVar1 + 5) = 0;
        puVar1[4] = 0;
        *(undefined1 *)((int)puVar2 + 0x2c) = *(undefined1 *)((int)puVar1 + 0x2c);
        *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(puVar1 + 7);
        puVar2[6] = puVar1[6];
        puVar1[6] = 0;
        *(undefined4 *)(puVar1 + 7) = 0;
        *(undefined1 *)((int)puVar2 + 0x3c) = *(undefined1 *)((int)puVar1 + 0x3c);
        puVar2 = puVar2 + 8;
        puVar1 = puVar1 + 8;
      } while (puVar1 != param1_00 + iVar3 * 2);
    }
    do {
      if (*(char *)((int)param1_00 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1_00);
      }
      param1_00 = param1_00 + 2;
      iVar11 = iVar11 + -0x10;
    } while (iVar11 != 0);
    param1_00 = (undefined8 *)*param1;
  }
  *param1 = (int)puVar7;
  param1[2] = uVar4;
  param1[1] = iVar3 * 0x10 + 0x10 >> 4;
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar6 + 2;
}



/* F9457   WASM index 9457  Address 0x80956034 */

void unnamed_function_9457(int *param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    *(undefined1 *)(iVar1 + 0x4c) = 0;
    unnamed_function_9423(iVar1);
    if (iRam001f541c == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar2 != 0) {
      unnamed_function_5511(iVar2);
    }
    iVar2 = unnamed_function_9639();
    if (iVar2 != 0) {
      unnamed_function_9697(iVar2);
      return;
    }
    unnamed_function_9423(iVar1);
  }
  return;
}



/* F9458   WASM index 9458  Address 0x80956099 */

undefined4 unnamed_function_9458(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  uVar1 = 0;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x264) != 0)) {
    iVar2 = (int)*(char *)((int)param1 + 0xb);
    iStack_4 = param1[1];
    if (-1 < iVar2) {
      iStack_4 = iVar2;
    }
    iStack_8 = *param1;
    if (-1 < iVar2) {
      iStack_8 = (int)param1;
    }
    uStack_10 = CONCAT44(iStack_4,iStack_8);
    uVar1 = unnamed_function_5358(*(int *)(iRam001f541c + 0x264),&uStack_10);
  }
  return uVar1;
}



/* F9459   WASM index 9459  Address 0x80956107 */

void unnamed_function_9459(undefined1 (*param1) [16],int *param2,undefined1 (*param3) [16])

{
  undefined4 *puVar1;
  int param1_00;
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if ((iRam001f541c != 0) && (param1_00 = *(int *)(iRam001f541c + 0x264), param1_00 != 0)) {
    iVar3 = (int)*(char *)((int)param2 + 0xb);
    iStack_4 = param2[1];
    if (-1 < iVar3) {
      iStack_4 = iVar3;
    }
    iStack_8 = *param2;
    if (-1 < iVar3) {
      iStack_8 = (int)param2;
    }
    uStack_40 = CONCAT44(iStack_4,iStack_8);
    iVar3 = unnamed_function_5358(param1_00,&uStack_40);
    if (iVar3 != 0) {
      iVar3 = (int)*(char *)((int)param2 + 0xb);
      iStack_c = param2[1];
      if (-1 < iVar3) {
        iStack_c = iVar3;
      }
      piStack_10 = (int *)*param2;
      if (-1 < iVar3) {
        piStack_10 = param2;
      }
      if ((*param3)[0] == '\x04') {
        auVar2 = *param3;
        uStack_38 = auVar2[0];
        uStack_37 = auVar2._1_7_;
        uStack_30 = auVar2._8_8_;
        uStack_28 = *(undefined4 *)param3[1];
        iStack_24 = *(int *)(param3[1] + 4);
        if (iStack_24 != 0) {
          *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
        }
        iVar3 = *(int *)(param3[1] + 0xc);
        auStack_20 = *(undefined1 (*) [8])(param3[1] + 8);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        uStack_18._0_4_ = *(undefined4 *)param3[2];
        uStack_18._4_4_ = *(int *)(param3[2] + 4);
        if (uStack_18._4_4_ != 0) {
          *(int *)(uStack_18._4_4_ + 4) = *(int *)(uStack_18._4_4_ + 4) + 1;
        }
      }
      else {
        _auStack_20 = ZEXT816(0);
        uStack_30 = 0;
        uStack_28 = 0;
        iStack_24 = 0;
        uStack_38 = 4;
        puVar1 = (undefined4 *)export::_Znwm(0x18);
        puVar1[5] = 0;
        *puVar1 = 0x1743b8;
        *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
        auStack_20._4_4_ = puVar1;
        auStack_20._0_4_ = puVar1 + 3;
      }
      uStack_48 = CONCAT44(iStack_c,piStack_10);
      uStack_70 = CONCAT71(uStack_37,uStack_38);
      auStack_68._8_4_ = uStack_28;
      auStack_68._0_8_ = uStack_30;
      auStack_68._12_4_ = iStack_24;
      auStack_58 = _auStack_20;
      unnamed_function_5359(param1,param1_00,&uStack_48,&uStack_70);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9460   WASM index 9460  Address 0x80956323 */

void unnamed_function_9460(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  if ((iRam001f541c != 0) && (iStack_4 = *(int *)(iRam001f541c + 0x264), iStack_4 != 0)) {
    puVar2 = (uint *)param2[3];
    if ((char)puVar2[2] == '\x01') {
      unnamed_function_8733(iStack_4 + 0x11c,param1);
    }
    else {
      uVar3 = param2[2];
      uVar4 = *param2;
      uVar5 = param2[1];
      if (*puVar2 != 0) {
        uVar4 = (**(code **)((ulonglong)*puVar2 * 4))(uVar4);
      }
      iStack_4 = iStack_4 + 0x11c;
      uStack_10 = param1;
      unnamed_function_5357(aiStack_c,&iStack_4,param1,&uStack_10);
      uVar6 = puVar2[1];
      puVar1 = (undefined4 *)export::_Znwm(0x10);
      puVar1[3] = puVar2;
      puVar1[2] = uVar3;
      puVar1[1] = uVar5;
      *puVar1 = uVar4;
      *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x289c;
      uVar3 = *(undefined4 *)(aiStack_c[0] + 0x14);
      *(undefined4 **)(aiStack_c[0] + 0x14) = puVar1;
      iVar7 = *(int *)(aiStack_c[0] + 0x20);
      *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1c9e60;
      uVar8 = *(uint *)(iVar7 + 4);
      if (uVar8 != 0) {
        (**(code **)((ulonglong)uVar8 * 4))(uVar3);
      }
      puVar9 = (uint *)0x1743cc;
      if (uVar6 == 0) {
        puVar9 = puVar2;
      }
      if (puVar9[1] != 0) {
        (**(code **)((ulonglong)puVar9[1] * 4))(uVar4);
        if (puVar9[1] != 0) {
          (**(code **)((ulonglong)puVar9[1] * 4))(uVar4);
        }
      }
    }
  }
  return;
}



/* F9461   WASM index 9461  Address 0x8095644e */

void unnamed_function_9461(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(*param2,param3);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9462   WASM index 9462  Address 0x8095649a */

void unnamed_function_9462(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  int iStack_60;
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
  uStack_2c = 3;
  uStack_30 = 0x12eab4;
  piStack_8 = piStack_4 + 3;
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
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_c0 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_d8._1_7_ = uStack_57;
  auStack_d8[0] = uStack_58;
  auStack_d8._8_8_ = uStack_50;
  uStack_b0 = CONCAT44(uStack_2c,uStack_30);
  uStack_c8 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_c0;
  unnamed_function_7016(auStack_28,&uStack_b0,auStack_d8);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 4;
  uStack_70 = 0x1439bf;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_a0 = *(int *)(param2 + 1);
    uStack_a8 = *param2;
  }
  uStack_90 = 0;
  uStack_98 = 3;
  puStack_84 = (undefined4 *)export::_Znwm(0x18);
  *puStack_84 = 0x174328;
  *(undefined8 *)(puStack_84 + 1) = 0;
  puStack_84[5] = iStack_a0;
  *(undefined8 *)(puStack_84 + 3) = uStack_a8;
  auStack_f0 = ZEXT816(0);
  puStack_88 = puStack_84 + 3;
  uStack_a8 = 0;
  iStack_a0 = 0;
  auStack_108._1_7_ = uStack_97;
  auStack_108[0] = uStack_98;
  auStack_108._8_8_ = uStack_90;
  uStack_e0 = CONCAT44(uStack_6c,uStack_70);
  uStack_f8 = CONCAT44(puStack_84,puStack_88);
  auStack_80 = auStack_f0;
  unnamed_function_7016(auStack_28,&uStack_e0,auStack_108);
  if (iStack_a0 < 0) {
    unnamed_function_14769((undefined4)uStack_a8);
  }
  unnamed_function_14304(0x1389ac,auStack_28);
  piVar2 = piStack_4;
  *(undefined1 *)((int)param1 + 0xc) = 1;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F9463   WASM index 9463  Address 0x80956871 */

void unnamed_function_9463(undefined8 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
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
  
  if (*(char *)((int)param1 + 0xc) == '\x01') {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 3;
    uStack_30 = 0x12eab4;
    piStack_8 = piStack_4 + 3;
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
    uStack_58 = 3;
    puStack_44 = (undefined4 *)export::_Znwm(0x18);
    *puStack_44 = 0x174328;
    *(undefined8 *)(puStack_44 + 1) = 0;
    puStack_44[5] = iStack_60;
    *(undefined8 *)(puStack_44 + 3) = uStack_68;
    auStack_80 = ZEXT816(0);
    puStack_48 = puStack_44 + 3;
    uStack_68 = 0;
    iStack_60 = 0;
    auStack_98._1_7_ = uStack_57;
    auStack_98[0] = uStack_58;
    auStack_98._8_8_ = uStack_50;
    uStack_70 = CONCAT44(uStack_2c,uStack_30);
    uStack_88 = CONCAT44(puStack_44,puStack_48);
    auStack_40 = auStack_80;
    unnamed_function_7016(auStack_28,&uStack_70,auStack_98);
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    unnamed_function_14304(0x1389b1,auStack_28);
    piVar2 = piStack_4;
    *(undefined1 *)((int)param1 + 0xc) = 0;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return;
}



/* F9464   WASM index 9464  Address 0x80956b22 */

void unnamed_function_9464(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  int iStack_60;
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
  uStack_2c = 3;
  uStack_30 = 0x12eab4;
  piStack_8 = piStack_4 + 3;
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
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_f0 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_108._1_7_ = uStack_57;
  auStack_108[0] = uStack_58;
  auStack_108._8_8_ = uStack_50;
  uStack_e0 = CONCAT44(uStack_2c,uStack_30);
  uStack_f8 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_f0;
  unnamed_function_7016(auStack_28,&uStack_e0,auStack_108);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 6;
  uStack_70 = 0x144557;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_a0 = *(int *)(param2 + 1);
    uStack_a8 = *param2;
  }
  uStack_90 = 0;
  uStack_98 = 3;
  puStack_84 = (undefined4 *)export::_Znwm(0x18);
  *puStack_84 = 0x174328;
  *(undefined8 *)(puStack_84 + 1) = 0;
  puStack_84[5] = iStack_a0;
  *(undefined8 *)(puStack_84 + 3) = uStack_a8;
  auStack_120 = ZEXT816(0);
  puStack_88 = puStack_84 + 3;
  uStack_a8 = 0;
  iStack_a0 = 0;
  auStack_138._1_7_ = uStack_97;
  auStack_138[0] = uStack_98;
  auStack_138._8_8_ = uStack_90;
  uStack_110 = CONCAT44(uStack_6c,uStack_70);
  uStack_128 = CONCAT44(puStack_84,puStack_88);
  auStack_80 = auStack_120;
  unnamed_function_7016(auStack_28,&uStack_110,auStack_138);
  if (iStack_a0 < 0) {
    unnamed_function_14769((undefined4)uStack_a8);
  }
  uStack_ac = 6;
  uStack_b0 = 0x1434b9;
  dStack_160 = 1.0;
  if (((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x114) != 0)) &&
     (iVar3 = *(int *)(*(int *)(iRam001f541c + 0x114) + 0x34c), iVar3 != 0)) {
    dStack_160 = *(double *)(iVar3 + 0x18) / 0.425;
  }
  uStack_d8 = 2;
  uStack_c8 = 0;
  auStack_c0 = ZEXT816(0);
  uStack_140 = 0x6001434b9;
  uStack_158 = 0;
  auStack_150 = ZEXT816(0);
  uStack_168 = CONCAT71(uStack_d7,2);
  dStack_d0 = dStack_160;
  unnamed_function_7016(auStack_28,&uStack_140,&uStack_168);
  unnamed_function_14304(0x138c4c,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F9465   WASM index 9465  Address 0x80956fd7 */

void unnamed_function_9465(int param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  char cStack_a5;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined4 uStack_25;
  undefined1 uStack_21;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  if (param1 != 0) {
    iVar2 = unnamed_function_10155(param1);
    if (iVar2 != 0) {
      unnamed_function_13946(iVar2);
    }
    _auStack_38 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_50[0] = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_34._0_4_ = puVar3;
    auStack_38 = (undefined1  [4])(puVar3 + 3);
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_78 = 5;
    puStack_54 = (undefined4 *)export::_Znwm(0x18);
    puStack_54[5] = 0;
    *puStack_54 = 0x174360;
    *(undefined1 (*) [16])(puStack_54 + 1) = ZEXT816(0);
    uStack_b0 = 0x400147c0f;
    uStack_28 = 2;
    auStack_c8 = ZEXT816(0);
    uStack_18 = 0;
    dStack_d8 = (double)param1;
    puStack_58 = puStack_54 + 3;
    uStack_d0 = 0;
    uStack_b8 = 0x400147c0f;
    uStack_e0 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,2)));
    uStack_20 = dStack_d8;
    auStack_10 = auStack_c8;
    unnamed_function_7016(&uStack_78,&uStack_b8,&uStack_e0);
    uStack_108 = CONCAT71(uStack_77,uStack_78);
    auStack_100._8_8_ = uStack_68;
    auStack_100._0_8_ = uStack_70;
    auStack_f0._8_4_ = puStack_58;
    auStack_f0._0_8_ = uStack_60;
    auStack_f0._12_4_ = puStack_54;
    unnamed_function_7013(auStack_50,&uStack_108);
    uStack_20._0_4_ = CONCAT13(7,(undefined3)uStack_20);
    uStack_28 = (undefined1)uRam0013ca73;
    uStack_27 = (undefined2)((uint)uRam0013ca73 >> 8);
    uStack_25 = CONCAT31(uRam0013ca77,uRam0013ca73._3_1_);
    uStack_21 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0x6c6c657765726166;
    cStack_a5 = '\b';
    unnamed_function_8933(auStack_a0,&uStack_28,&uStack_b0,auStack_50);
    if ((piStack_7c != (int *)0x0) &&
       (iVar2 = piStack_7c[1], piStack_7c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar2 = piStack_7c[2];
      if ((iVar2 == 0) || (piStack_7c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    if ((piStack_84 != (int *)0x0) &&
       (iVar2 = piStack_84[1], piStack_84[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar2 = piStack_84[2];
      if ((iVar2 == 0) || (piStack_84[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar2 = piStack_8c[1], piStack_8c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar2 = piStack_8c[2];
      if ((iVar2 == 0) || (piStack_8c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
    if (cStack_a5 < '\0') {
      unnamed_function_14769((undefined4)uStack_b0);
    }
    if (uStack_20._3_1_ < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
    }
    uVar1 = auStack_34._8_4_;
    if (((int *)auStack_34._8_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_34._0_4_;
    if (((int *)auStack_34._0_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_48._12_4_;
    if (((int *)auStack_48._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return;
}



/* F9466   WASM index 9466  Address 0x80957443 */

undefined4 * unnamed_function_9466(undefined4 param1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 (*pauStack_20) [16];
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined1 (**ppauStack_10) [16];
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  puVar1 = (undefined4 *)export::_Znwm(0xa0);
  *(undefined8 *)(puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 0xf) = 9;
  *(undefined2 *)((int)puVar1 + 0xd) = 0;
  *(undefined8 *)(puVar1 + 8) = 0;
  puVar1[0xd] = 0;
  *(undefined8 *)(puVar1 + 0xb) = 0;
  *(undefined2 *)(puVar1 + 10) = 1;
  *puVar1 = 0x1c9e78;
  *(undefined1 *)(puVar1 + 3) = uRam00143de2;
  *(ulonglong *)(puVar1 + 1) = CONCAT44(uRam00143dde,uRam00143dda);
  puVar1[4] = puVar1 + 5;
  puVar1[7] = puVar1 + 8;
  puVar2 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar2 + 0xd) = 0;
  *(undefined1 *)(puVar1 + 0x11) = 0;
  *(undefined8 *)(puVar1 + 0xf) = 0x800000100000000d;
  puVar1[0xe] = puVar2;
  *(ulonglong *)((int)puVar2 + 5) = CONCAT17(uRam00143de2,CONCAT43(uRam00143dde,uRam00143dda._1_3_))
  ;
  *puVar2 = CONCAT44(uRam00143dda,uRam00143dd6);
  unnamed_function_9467(puVar1 + 0x12);
  puVar1[0x24] = 0;
  *(undefined1 (*) [16])(puVar1 + 0x20) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 0x1c) = ZEXT816(0);
  puVar3 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar3 + 3) = 1;
  *puVar3 = 0x1745a4;
  *(undefined8 *)(puVar3 + 1) = 0;
  puVar1[0x26] = puVar3;
  puVar1[0x25] = puVar3 + 3;
  cStack_15 = '\x05';
  pauStack_20 = pauRam0012ece4;
  uStack_1c = uRam0012ece8;
  uStack_1b = 0;
  puStack_4 = puVar1 + 7;
  ppauStack_10 = &pauStack_20;
  unnamed_function_8710(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9e94;
  *(undefined4 *)(iVar6 + 0x24) = 0x289f;
  *(undefined4 *)(iVar6 + 0x34) = 0;
  iVar4 = *(int *)(iVar6 + 0x38);
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(iVar6 + 0x2c));
  }
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar6 + 0x34) = 0x1d5;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  uStack_1c = 0;
  pauStack_20 = (undefined1 (*) [16])0x6e65706f;
  cStack_15 = '\x04';
  puVar3 = puVar1 + 4;
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9f24;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a0;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  uStack_18 = 0;
  pauStack_20 = (undefined1 (*) [16])0x6c436e6f;
  uStack_1c = 0x6f;
  uStack_1b = 0x73;
  uStack_1a = 0x65;
  uStack_19 = 100;
  cStack_15 = '\b';
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9f34;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a1;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  uStack_16 = 0;
  cStack_15 = '\n';
  pauStack_20 = (undefined1 (*) [16])uRam001423e5;
  uStack_1c = (undefined1)((ulonglong)uRam001423e5 >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam001423e5 >> 0x28);
  uStack_1a = (undefined1)((ulonglong)uRam001423e5 >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam001423e5 >> 0x38);
  uStack_18 = (undefined1)uRam001423ed;
  uStack_17 = (undefined1)((ushort)uRam001423ed >> 8);
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9f44;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a2;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  uStack_18 = 0;
  pauStack_20 = (undefined1 (*) [16])0x426e6163;
  uStack_1c = 0x72;
  uStack_1b = 0x65;
  uStack_1a = 0x61;
  uStack_19 = 0x6b;
  cStack_15 = '\b';
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9f54;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a3;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  uStack_18 = 0;
  pauStack_20 = (undefined1 (*) [16])0x6d417962;
  uStack_1c = 0x6f;
  uStack_1b = 0x75;
  uStack_1a = 0x6e;
  uStack_19 = 0x74;
  cStack_15 = '\b';
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9f64;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a4;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  cStack_15 = '\x06';
  pauStack_20 = pauRam0013da38;
  uStack_1c = (undefined1)uRam0013da3c;
  uStack_1b = (undefined1)((ushort)uRam0013da3c >> 8);
  uStack_1a = 0;
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9f74;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a5;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_20[1][1] = 0;
  *pauStack_20 = auRam00144fb4;
  pauStack_20[1][0] = uRam00144fc4;
  uStack_1c = 0x11;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x20;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9f84;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a6;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_20)[0xb] = 0;
  *(ulonglong *)*pauStack_20 = CONCAT17((undefined1)uRam00131728,uRam00131721);
  *(undefined4 *)(*pauStack_20 + 7) = uRam00131728;
  uStack_1c = 0xb;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9f94;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a7;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  cStack_15 = '\x06';
  pauStack_20 = pauRam0013da67;
  uStack_1c = (undefined1)uRam0013da6b;
  uStack_1b = (undefined1)((ushort)uRam0013da6b >> 8);
  uStack_1a = 0;
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9fa4;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a8;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  cStack_15 = '\a';
  pauStack_20 = pauRam0013d58c;
  uStack_1c = (undefined1)uRam0013d590;
  uStack_1b = (undefined1)((uint3)uRam0013d590 >> 8);
  uStack_1a = (undefined1)((uint3)uRam0013d590 >> 0x10);
  uStack_19 = 0;
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  iVar6 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar4 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1c9fb4;
  *(undefined4 *)(iVar6 + 0x24) = 0x28a9;
  *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_20)[0xd] = 0;
  *(ulonglong *)*pauStack_20 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)(*pauStack_20 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_1c = 0xd;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_10 = &pauStack_20;
  puStack_4 = puVar3;
  unnamed_function_8679(aiStack_c,&puStack_4,&pauStack_20,&ppauStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar6 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar6 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c9fd4;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x28aa;
  *(undefined4 **)(aiStack_c[0] + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  return puVar1;
}



/* F9467   WASM index 9467  Address 0x80957dc1 */

void unnamed_function_9467(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_dc [3];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_c0 = 1;
  auStack_c8[0] = 0x12e590;
  auStack_b8 = ZEXT816(0);
  auStack_a8 = ZEXT816(0);
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  puStack_74[5] = 0;
  *puStack_74 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_74 + 1) = ZEXT816(0);
  uStack_90 = 4;
  uStack_98 = 0x13a74b;
  auStack_88 = ZEXT816(0);
  uStack_70 = 0;
  puStack_78 = puStack_74 + 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  puStack_44[5] = 0;
  *puStack_44 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
  uStack_60 = 4;
  uStack_68 = 0x1317f2;
  auStack_58 = ZEXT816(0);
  uStack_40 = 0;
  puStack_48 = puStack_44 + 3;
  puStack_14 = (undefined4 *)export::_Znwm(0x18);
  puStack_14[5] = 0;
  *puStack_14 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_14 + 1) = ZEXT816(0);
  uStack_4 = 4;
  uStack_30 = 4;
  uStack_38 = 0x1448b1;
  auStack_28 = ZEXT816(0);
  uStack_10 = 0;
  puStack_18 = puStack_14 + 3;
  puStack_8 = auStack_c8;
  uStack_d0 = CONCAT44(4,puStack_8);
  unnamed_function_5756(param1,&uStack_d0);
  iVar1 = 0xc0;
  do {
    piVar2 = *(int **)((int)auStack_c8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_dc + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_dc + iVar1);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F9468   WASM index 9468  Address 0x809580b6 */

void unnamed_function_9468(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param2_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puStack_f8;
  undefined8 uStack_f4;
  int iStack_ec;
  int iStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_14;
  undefined1 uStack_10;
  char cStack_9;
  undefined8 uStack_8;
  
  uVar1 = 0;
  iVar4 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  uVar2 = unnamed_function_11906(uVar2);
  iVar3 = unnamed_function_9639();
  if ((iVar3 != 0) && (*(char *)(iVar3 + 0x2c) == '\x01')) {
    if (*(int *)(iVar4 + 0x30) == 0) {
      param2_00 = unnamed_function_11163();
      iStack_1c = 0x1743cc;
      uStack_20 = 0x25b3;
      iStack_2c = 0x1743cc;
      uStack_30 = 0x25b4;
      iStack_3c = 0x1c9f04;
      uStack_40 = 0x28ab;
      iStack_4c = 0x1743cc;
      uStack_50 = 0x25b5;
      iStack_5c = 0x1743cc;
      uStack_60 = 0x22a5;
      iStack_6c = 0x1743cc;
      uStack_70 = 0x25b7;
      iStack_7c = 0x1c9ef4;
      uStack_80 = 0x28ac;
      iStack_8c = 0x1743cc;
      uStack_90 = 0x25b9;
      iStack_9c = 0x1c9f14;
      uStack_a0 = 0x28ad;
      iStack_ac = 0x1c9ed4;
      uStack_b0 = 0x28ae;
      iStack_bc = 0x1743cc;
      uStack_c0 = 0x25bc;
      iStack_cc = 0x1743cc;
      uStack_d0 = 0x25bd;
      piStack_dc = (int *)0x1c9eb4;
      uStack_e0 = 0x28af;
      iStack_ec = 0x1c9ea4;
      uStack_f4 = CONCAT44(0x28b0,(undefined4)uStack_f4);
      uStack_10 = 0;
      uStack_14 = 0x3a766e69;
      cStack_9 = '\x04';
      iStack_e8 = iVar4;
      iStack_b8 = iVar4;
      iStack_88 = iVar4;
      iStack_48 = iVar4;
      unnamed_function_11160(&uStack_8,param2_00,8,&uStack_14,&puStack_f8);
      piVar5 = *(int **)(iVar4 + 0x34);
      *(undefined8 *)(iVar4 + 0x30) = uStack_8;
      uStack_8 = 0;
      if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uStack_28);
      }
      if (*(uint *)(iStack_2c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(uStack_38);
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(iStack_48);
      }
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uStack_58);
      }
      if (*(uint *)(iStack_5c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uStack_68);
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(uStack_78);
      }
      if (*(uint *)(iStack_7c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(iStack_88);
      }
      if (*(uint *)(iStack_8c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(uStack_98);
      }
      if (*(uint *)(iStack_9c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(uStack_a8);
      }
      if (*(uint *)(iStack_ac + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(iStack_b8);
      }
      if (*(uint *)(iStack_bc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(uStack_c8);
      }
      if (*(uint *)(iStack_cc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(uStack_d8);
      }
      if (piStack_dc[1] != 0) {
        (**(code **)((ulonglong)(uint)piStack_dc[1] * 4))(iStack_e8);
      }
      if (*(uint *)(iStack_ec + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(puStack_f8);
      }
      if (cStack_9 < '\0') {
        unnamed_function_14769(uStack_14);
      }
    }
    *(undefined1 *)(iVar4 + 0x29) = 1;
    *(undefined4 *)(iVar4 + 0x2c) = uVar2;
    iVar6 = *(int *)(iVar4 + 0x88);
    iVar3 = iVar6;
    if (*(int *)(iVar4 + 0x8c) != 0) {
      iVar3 = iVar6 + *(int *)(iVar4 + 0x8c) * 0x18;
      do {
        iVar7 = *(int *)(iVar3 + -0x10);
        if (iVar7 != 0) {
          iVar8 = *(int *)(iVar3 + -0xc);
          iVar9 = iVar7;
          if (iVar8 != 0) {
            iVar9 = iVar7 + iVar8 * 0x50;
            do {
              iVar9 = iVar9 + -0x50;
              iVar8 = unnamed_function_4415(iVar9);
            } while (iVar7 != iVar8);
            iVar9 = *(int *)(iVar3 + -0x10);
          }
          *(int *)(iVar3 + -0xc) = (iVar7 - iVar9) / 0x50;
          unnamed_function_14769(iVar9);
        }
        iVar3 = iVar3 + -0x18;
      } while (iVar6 != iVar3);
      iVar3 = *(int *)(iVar4 + 0x88);
    }
    *(int *)(iVar4 + 0x8c) = (iVar6 - iVar3) / 0x18;
    unnamed_function_9467(&puStack_f8);
    unnamed_function_240(iVar4 + 0x48,&puStack_f8);
    if ((piStack_d4 != (int *)0x0) &&
       (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar3 = piStack_d4[2];
      if ((iVar3 == 0) || (piStack_d4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
      }
    }
    piVar5 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((piStack_e4 != (int *)0x0) &&
       (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar3 = piStack_e4[2];
      if ((iVar3 == 0) || (piStack_e4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
      }
    }
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      unnamed_function_5548(iVar3);
    }
    unnamed_function_11131(*(undefined4 *)(iVar4 + 0x30),1,0);
    unnamed_function_9463(iVar4 + 0x38);
    puStack_f8 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_f8 + 0xc) = 0;
    *puStack_f8 = uRam0013fbf2;
    *(undefined4 *)(puStack_f8 + 1) = uRam0013fbfa;
    uStack_f4 = -0x7fffffeffffffff4;
    unnamed_function_9462(iVar4 + 0x38,&puStack_f8);
    if (uStack_f4 < 0) {
      unnamed_function_14769(puStack_f8);
    }
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9469   WASM index 9469  Address 0x8095873a */

void unnamed_function_9469(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  int iVar1;
  
  param1_00 = *param2;
  unnamed_function_9485(param1_00);
  *(undefined1 *)(param1_00 + 0x29) = 0;
  if (*(int *)(param1_00 + 0x30) != 0) {
    unnamed_function_11131(*(int *)(param1_00 + 0x30),0,0);
  }
  unnamed_function_9463(param1_00 + 0x38);
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar1 != 0) {
    unnamed_function_5548(iVar1);
  }
  iVar1 = *(int *)(param1_00 + 0x2c);
  *(undefined4 *)(param1_00 + 0x2c) = 0;
  if (iVar1 != 0) {
    unnamed_function_9465(iVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9470   WASM index 9470  Address 0x809587d9 */

void unnamed_function_9470(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param1_00;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  iVar7 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 != 0) {
    uStack_4 = 9;
    uStack_8 = 0x137d8e;
    uStack_18 = 0x900137d8e;
    param1_00 = unnamed_function_7014(uVar2,&uStack_18);
    iVar3 = unnamed_function_5749(param1_00);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(param1_00);
    }
    else {
      lVar6 = unnamed_function_5751(param1_00);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    if (iVar3 == 1) {
      uStack_c = 4;
      uStack_10 = 0x1314fc;
      uStack_20 = 0x4001314fc;
      uVar2 = unnamed_function_7014(uVar2,&uStack_20);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(dVar5);
      iVar3 = *(int *)(iVar7 + 0x80);
      if (iVar3 != 0) {
        iVar3 = iVar3 << 2;
        piVar8 = *(int **)(iVar7 + 0x7c);
        do {
          if (iVar4 == *piVar8) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          piVar8 = piVar8 + 1;
          iVar3 = iVar3 + -4;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9471   WASM index 9471  Address 0x809588ff */

void unnamed_function_9471(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param1_00;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  iVar7 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 != 0) {
    uStack_4 = 9;
    uStack_8 = 0x137d8e;
    uStack_18 = 0x900137d8e;
    param1_00 = unnamed_function_7014(uVar2,&uStack_18);
    iVar3 = unnamed_function_5749(param1_00);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(param1_00);
    }
    else {
      lVar6 = unnamed_function_5751(param1_00);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    if (iVar3 == 1) {
      uStack_c = 4;
      uStack_10 = 0x1314fc;
      uStack_20 = 0x4001314fc;
      uVar2 = unnamed_function_7014(uVar2,&uStack_20);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(dVar5);
      iVar3 = *(int *)(iVar7 + 0x74);
      if (iVar3 != 0) {
        iVar3 = iVar3 << 2;
        piVar8 = *(int **)(iVar7 + 0x70);
        do {
          if (iVar4 == *piVar8) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          piVar8 = piVar8 + 1;
          iVar3 = iVar3 + -4;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9472   WASM index 9472  Address 0x80958a23 */

void unnamed_function_9472(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 param4;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  uVar1 = unnamed_function_5280(param1_00);
  param4 = unnamed_function_7012(param3,2);
  uVar3 = unnamed_function_9487(param1_01,param2_00,uVar1,param4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar3;
  return;
}



/* F9473   WASM index 9473  Address 0x80958a8e */

void unnamed_function_9473(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param4;
  uint uVar1;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  param4 = unnamed_function_7012(param3,1);
  uVar1 = unnamed_function_9487(param1_00,param2_00,0xffffffff,param4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9474   WASM index 9474  Address 0x80958ada */

void unnamed_function_9474(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_2d;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (iRam001f541c == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar4 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    cStack_2d = '\t';
    uStack_2f = 0;
    uStack_38 = uRam00143dda;
    uStack_30 = uRam00143de2;
    unnamed_function_5465(auStack_28,iVar4,&uStack_38);
    if (cStack_2d < '\0') {
      unnamed_function_14769((undefined4)uStack_38);
    }
  }
  dVar2 = 1.0;
  uVar3 = unnamed_function_7012(auStack_28,0);
  iVar4 = unnamed_function_5754(uVar3);
  if (iVar4 != 0) {
    uVar3 = unnamed_function_7012(auStack_28,1);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      uVar3 = unnamed_function_7012(auStack_28,2);
      iVar4 = unnamed_function_5754(uVar3);
      if (iVar4 != 0) {
        uVar3 = unnamed_function_7012(auStack_28,3);
        uVar5 = unnamed_function_5754(uVar3);
        dVar2 = (double)(uVar5 ^ 1);
      }
    }
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9475   WASM index 9475  Address 0x80958d0e */

void unnamed_function_9475(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  uVar1 = *param2;
  if (iRam001f541c == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar2 != 0) {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][1] = 0;
    *pauStack_c = auRam00132733;
    pauStack_c[1][0] = uRam00132743;
    lStack_8 = -0x7fffffdfffffffef;
    iStack_10 = 0x1c9fc4;
    uStack_14 = 0x28b1;
    auStack_1c[0] = uVar1;
    unnamed_function_9460(&pauStack_c,auStack_1c);
    if (*(uint *)(iStack_10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(auStack_1c[0]);
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9476   WASM index 9476  Address 0x80958e13 */

undefined4 * unnamed_function_9476(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c9e78;
  piVar1 = (int *)param1[0x26];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x22];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x23] != 0) {
      iVar3 = iVar2 + param1[0x23] * 0x18;
      do {
        iVar4 = *(int *)(iVar3 + -0x10);
        if (iVar4 != 0) {
          iVar5 = *(int *)(iVar3 + -0xc);
          iVar6 = iVar4;
          if (iVar5 != 0) {
            iVar6 = iVar4 + iVar5 * 0x50;
            do {
              iVar6 = iVar6 + -0x50;
              iVar5 = unnamed_function_4415(iVar6);
            } while (iVar4 != iVar5);
            iVar6 = *(int *)(iVar3 + -0x10);
          }
          *(int *)(iVar3 + -0xc) = (iVar4 - iVar6) / 0x50;
          unnamed_function_14769(iVar6);
        }
        iVar3 = iVar3 + -0x18;
      } while (iVar2 != iVar3);
      iVar3 = param1[0x22];
    }
    param1[0x23] = (iVar2 - iVar3) / 0x18;
    unnamed_function_14769(iVar3);
  }
  if (param1[0x1f] != 0) {
    param1[0x20] = 0;
    unnamed_function_14769(param1[0x1f]);
  }
  if (param1[0x1c] != 0) {
    param1[0x1d] = 0;
    unnamed_function_14769(param1[0x1c]);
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



/* F9477   WASM index 9477  Address 0x8095914a */

void unnamed_function_9477(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9476(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9478   WASM index 9478  Address 0x80959155 */

void unnamed_function_9478(int param1,double param2)

{
  if ((*(char *)(param1 + 0x29) == '\x01') && (*(int *)(param1 + 0x30) != 0)) {
    unnamed_function_11155(*(int *)(param1 + 0x30),param2);
  }
  return;
}



/* F9479   WASM index 9479  Address 0x80959177 */

void unnamed_function_9479(int param1)

{
  int *piVar1;
  int iVar2;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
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
  if (iRam001f541c == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar2 != 0) {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][1] = 0;
    *pauStack_c = auRam00132733;
    pauStack_c[1][0] = uRam00132743;
    lStack_8 = -0x7fffffdfffffffef;
    unnamed_function_8733(iVar2 + 0x11c,&pauStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  return;
}



/* F9480   WASM index 9480  Address 0x80959285 */

void unnamed_function_9480(int *param1,int param2)

{
  undefined1 auVar1 [16];
  int *param1_00;
  int param1_01;
  int iVar2;
  int *piVar3;
  undefined1 (*pauStack_18) [16];
  longlong lStack_14;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  param1_01 = *param1;
  if (param2 < 0) {
    unnamed_function_9485(param1_01);
  }
  else {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][1] = 0;
    *pauStack_c = auRam0013b76a;
    pauStack_c[1][0] = uRam0013b77a;
    lStack_8 = -0x7fffffdfffffffef;
    pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_18[1][5] = 0;
    auVar1._13_3_ = uRam00144332;
    auVar1._0_13_ = auRam00144325;
    *pauStack_18 = auVar1;
    *(ulonglong *)(*pauStack_18 + 0xd) = CONCAT53(uRam00144335,uRam00144332);
    lStack_14 = -0x7fffffdfffffffeb;
    unnamed_function_9464(&pauStack_c,&pauStack_18);
    if (lStack_14 < 0) {
      unnamed_function_14769(pauStack_18);
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
    param1_00 = (int *)0x0;
    if (*(int *)(param1_01 + 0x8c) != 0) {
      iVar2 = *(int *)(param1_01 + 0x8c) * 0x18;
      piVar3 = *(int **)(param1_01 + 0x88);
      do {
        if ((*piVar3 == 0) && (param1_00 = piVar3, (*(byte *)(piVar3 + 1) & 1) == 0)) break;
        piVar3 = piVar3 + 6;
        iVar2 = iVar2 + -0x18;
        param1_00 = (int *)0x0;
      } while (iVar2 != 0);
    }
    unnamed_function_9486(param1_00);
  }
  return;
}



/* F9481   WASM index 9481  Address 0x809593c3 */

void unnamed_function_9481(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 uVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *****pppppiVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 (*pauVar15) [16];
  double dVar16;
  longlong lVar17;
  undefined2 uVar18;
  int *****pppppiVar19;
  uint param2_00;
  int ****ppppiVar20;
  uint *puVar21;
  int ****ppppiVar22;
  int ****ppppiVar23;
  int ****ppppiVar24;
  int ****ppppiVar25;
  int ****ppppiVar26;
  int ****ppppiVar27;
  int ***pppiVar28;
  int ***pppiVar29;
  int iVar30;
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
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int ****ppppiStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int ****ppppiStack_188;
  int ***pppiStack_184;
  undefined1 uStack_180;
  undefined1 uStack_17f;
  undefined1 uStack_17e;
  char cStack_17d;
  uint *puStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  int ***pppiStack_160;
  int ***pppiStack_15c;
  int ***pppiStack_158;
  int ***pppiStack_154;
  int ***pppiStack_150;
  int ***pppiStack_14c;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [12];
  int *piStack_fc;
  int ****ppppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined8 uStack_d0;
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
  int ****ppppiStack_88;
  int ***pppiStack_84;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  char cStack_7d;
  undefined8 uStack_7c;
  int ***pppiStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  int ***pppiStack_60;
  int ***pppiStack_5c;
  int ***pppiStack_58;
  int ***pppiStack_54;
  int ***pppiStack_50;
  int ***pppiStack_4c;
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
  
  pppppiVar19 = (int *****)*param1;
  unnamed_function_241(pppppiVar19 + 0x12,param2);
  uStack_ac = 8;
  uStack_b0 = 0x1317f2;
  uStack_1e8 = 0x8001317f2;
  uVar7 = unnamed_function_7014(param2,&uStack_1e8);
  unnamed_function_9484(&ppppiStack_188,uVar7);
  if (pppppiVar19[0x1c] != (int ****)0x0) {
    pppppiVar19[0x1d] = (int ****)0x0;
    unnamed_function_14769(pppppiVar19[0x1c]);
  }
  pppppiVar19[0x1c] = ppppiStack_188;
  *(ulonglong *)(pppppiVar19 + 0x1d) =
       CONCAT17(cStack_17d,
                CONCAT16(uStack_17e,CONCAT15(uStack_17f,CONCAT14(uStack_180,pppiStack_184))));
  uStack_b4 = 9;
  uStack_b8 = 0x1448b1;
  uStack_1f0 = 0x9001448b1;
  uVar7 = unnamed_function_7014(param2,&uStack_1f0);
  unnamed_function_9484(&ppppiStack_188,uVar7);
  if (pppppiVar19[0x1f] != (int ****)0x0) {
    pppppiVar19[0x20] = (int ****)0x0;
    unnamed_function_14769(pppppiVar19[0x1f]);
  }
  pppppiVar19[0x1f] = ppppiStack_188;
  *(ulonglong *)(pppppiVar19 + 0x20) =
       CONCAT17(cStack_17d,
                CONCAT16(uStack_17e,CONCAT15(uStack_17f,CONCAT14(uStack_180,pppiStack_184))));
  uStack_bc = 6;
  uStack_c0 = 0x147083;
  uStack_1f8 = 0x600147083;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1f8);
  if (*pcVar8 == '\x04') {
    if (iRam001f541c == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar11 != 0) {
      cStack_7d = '\t';
      uStack_7f = 0;
      ppppiStack_88 = (int ****)uRam00143dda;
      pppiStack_84 = (int ***)((ulonglong)uRam00143dda >> 0x20);
      uStack_80 = uRam00143de2;
      unnamed_function_5465(&ppppiStack_188,iVar11,&ppppiStack_88);
      iVar9 = unnamed_function_5754(&ppppiStack_188);
      piVar2 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar30 = piStack_164[1], piStack_164[1] = iVar30 + -1, iVar30 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_164);
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar30 = piVar2[2];
        if ((iVar30 == 0) || (piVar2[2] = iVar30 + -1, iVar30 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar2 = piStack_16c;
      if ((piStack_16c != (int *)0x0) &&
         (iVar30 = piStack_16c[1], piStack_16c[1] = iVar30 + -1, iVar30 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_16c);
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar30 = piVar2[2];
        if ((iVar30 == 0) || (piVar2[2] = iVar30 + -1, iVar30 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      ppppiVar20 = uStack_178._4_4_;
      if ((uStack_178._4_4_ != (int ****)0x0) &&
         (pppiVar29 = uStack_178._4_4_[1], uStack_178._4_4_[1] = (int ***)((int)pppiVar29 + -1),
         pppiVar29 == (int ***)0x0)) {
        uVar6 = CONCAT44(in_register_20000004,uStack_178._4_4_);
        (**(code **)(ZEXT48((*uStack_178._4_4_)[2]) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        pppiVar29 = ppppiVar20[2];
        if ((pppiVar29 == (int ***)0x0) ||
           (ppppiVar20[2] = (int ***)((int)pppiVar29 + -1), pppiVar29 == (int ***)0x0)) {
          uVar6 = CONCAT44(in_register_20000004,ppppiVar20);
          (**(code **)(ZEXT48((*ppppiVar20)[4]) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if (cStack_7d < '\0') {
        unnamed_function_14769(ppppiStack_88);
      }
      if (iVar9 == 0) {
        unnamed_function_5548(iVar11);
      }
      cStack_17d = '\t';
      uStack_17f = 0;
      ppppiStack_188 = (int ****)uRam00143dda;
      pppiStack_184 = (int ***)((ulonglong)uRam00143dda >> 0x20);
      uStack_180 = uRam00143de2;
      uVar6 = CONCAT44(in_register_20000004,&ppppiStack_88);
      unnamed_function_5465(&ppppiStack_88,iVar11,&ppppiStack_188);
      if (cStack_17d < '\0') {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),ppppiStack_188);
        unnamed_function_14769(ppppiStack_188);
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((char)ppppiStack_88 == '\x04') {
        param2_00 = 0;
        do {
          uStack_c4 = 6;
          uStack_c8 = 0x147083;
          uStack_200 = 0x600147083;
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar13 = unnamed_function_7014(param2,&uStack_200);
          uVar13 = unnamed_function_7012(uVar13,param2_00);
          iVar9 = unnamed_function_5754(uVar13);
          if (iVar9 == 0) {
            uStack_d0 = 0;
            _auStack_e0 = ZEXT816(0);
            auStack_f0 = ZEXT816(0);
          }
          else {
            uStack_18c = 3;
            uStack_190 = 0x1402bb;
            uStack_208 = 0x3001402bb;
            uVar7 = unnamed_function_7014(uVar13,&uStack_208);
            iVar9 = unnamed_function_5749(uVar7);
            if (iVar9 == 0) {
              dVar16 = unnamed_function_5753(uVar7);
            }
            else {
              lVar17 = unnamed_function_5751(uVar7);
              dVar16 = (double)lVar17;
            }
            iVar9 = unnamed_function_5280(dVar16);
            uStack_168 = 0;
            piStack_164 = (int *)0x0;
            pppiStack_160 = (int ***)0x0;
            pppiStack_15c = (int ***)0x0;
            uStack_170 = 0;
            piStack_16c = (int *)0x0;
            uStack_194 = 5;
            uStack_198 = 0x13188f;
            uStack_180 = 2;
            ppppiStack_188 = (int ****)0x1402bb;
            uStack_178 = (double)iVar9;
            uStack_210 = 0x50013188f;
            uVar7 = unnamed_function_7014(uVar13,&uStack_210);
            iVar9 = unnamed_function_5749(uVar7);
            if (iVar9 == 0) {
              dVar16 = unnamed_function_5753(uVar7);
            }
            else {
              lVar17 = unnamed_function_5751(uVar7);
              dVar16 = (double)lVar17;
            }
            iVar9 = unnamed_function_5280(dVar16);
            _auStack_138 = ZEXT816(0);
            uStack_140 = 0;
            uStack_19c = 5;
            uStack_1a0 = 0x143f8d;
            pppiStack_150 = (int ***)CONCAT31(pppiStack_150._1_3_,2);
            pppiStack_158 = (int ***)0x13188f;
            dStack_148 = (double)iVar9;
            uStack_218 = 0x500143f8d;
            uVar7 = (undefined4)((ulonglong)dVar16 >> 0x20);
            uVar13 = unnamed_function_7014(uVar13,&uStack_218);
            uVar10 = unnamed_function_5754(uVar13);
            _auStack_108 = ZEXT816(0);
            uStack_110 = 0;
            uStack_f4 = 3;
            uStack_120 = 1;
            uStack_128 = 0x143f8d;
            dStack_118 = (double)uVar10;
            ppppiStack_f8 = (int ****)&ppppiStack_188;
            uStack_220 = CONCAT44(3,ppppiStack_f8);
            unnamed_function_5756(auStack_f0,&uStack_220);
            piVar2 = piStack_fc;
            if ((piStack_fc != (int *)0x0) &&
               (iVar9 = piStack_fc[1], piStack_fc[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(uVar7,piStack_fc);
              (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar2[2];
              if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(uVar7,piVar2);
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
                uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            uVar13 = auStack_108._4_4_;
            if (((int *)auStack_108._4_4_ != (int *)0x0) &&
               (iVar9 = *(int *)(auStack_108._4_4_ + 4),
               *(int *)(auStack_108._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(uVar7,auStack_108._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = *(int *)(uVar13 + 8);
              if ((iVar9 == 0) || (*(int *)(uVar13 + 8) = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(uVar7,uVar13);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar6);
                uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar2 = uStack_110._4_4_;
            if ((uStack_110._4_4_ != (int *)0x0) &&
               (iVar9 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(uVar7,uStack_110._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar2[2];
              if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(uVar7,piVar2);
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
                uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar2 = piStack_12c;
            if ((piStack_12c != (int *)0x0) &&
               (iVar9 = piStack_12c[1], piStack_12c[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(uVar7,piStack_12c);
              (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar2[2];
              if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(uVar7,piVar2);
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
                uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            uVar13 = auStack_138._4_4_;
            if (((int *)auStack_138._4_4_ != (int *)0x0) &&
               (iVar9 = *(int *)(auStack_138._4_4_ + 4),
               *(int *)(auStack_138._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(uVar7,auStack_138._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = *(int *)(uVar13 + 8);
              if ((iVar9 == 0) || (*(int *)(uVar13 + 8) = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(uVar7,uVar13);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar6);
                uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar2 = uStack_140._4_4_;
            if ((uStack_140._4_4_ != (int *)0x0) &&
               (iVar9 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(uVar7,uStack_140._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar2[2];
              if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(uVar7,piVar2);
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
                uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            pppiVar29 = pppiStack_15c;
            if (((int ****)pppiStack_15c != (int ****)0x0) &&
               (pppiVar28 = (int ***)pppiStack_15c[1],
               pppiStack_15c[1] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
              uVar6 = CONCAT44(uVar7,pppiStack_15c);
              (**(code **)(ZEXT48((*pppiStack_15c)[2]) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              pppiVar28 = (int ***)pppiVar29[2];
              if ((pppiVar28 == (int ***)0x0) ||
                 (pppiVar29[2] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
                uVar6 = CONCAT44(uVar7,pppiVar29);
                (**(code **)(ZEXT48((*pppiVar29)[4]) * 4))(uVar6);
                uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar2 = piStack_164;
            if ((piStack_164 != (int *)0x0) &&
               (iVar9 = piStack_164[1], piStack_164[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(uVar7,piStack_164);
              (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar2[2];
              if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(uVar7,piVar2);
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
                uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar2 = piStack_16c;
            if ((piStack_16c != (int *)0x0) &&
               (iVar9 = piStack_16c[1], piStack_16c[1] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44(uVar7,piStack_16c);
              (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
              uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar9 = piVar2[2];
              if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
                uVar6 = CONCAT44(uVar7,piVar2);
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
                uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
          }
          uVar10 = unnamed_function_7011(&ppppiStack_88);
          if (uVar10 <= param2_00) {
            uStack_1a8 = 0;
            auStack_1b8 = ZEXT816(0);
            auStack_1c8 = ZEXT816(0);
            do {
              uStack_228 = uStack_1a8;
              auStack_238 = auStack_1b8;
              auStack_248 = auStack_1c8;
              unnamed_function_7013(&ppppiStack_88,auStack_248);
              uVar10 = unnamed_function_7011(&ppppiStack_88);
            } while (uVar10 <= param2_00);
          }
          iVar9 = *(int *)auStack_70._0_4_ + param2_00 * 0x28;
          uVar6 = CONCAT44(uVar7,iVar9);
          unnamed_function_241(iVar9,auStack_f0);
          piVar2 = uStack_d0._4_4_;
          if ((uStack_d0._4_4_ != (int *)0x0) &&
             (iVar9 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uStack_d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar6);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar2);
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
            }
          }
          piVar2 = piStack_d4;
          if ((piStack_d4 != (int *)0x0) &&
             (iVar9 = piStack_d4[1], piStack_d4[1] = iVar9 + -1, iVar9 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar6);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar2);
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
            }
          }
          uVar7 = auStack_e0._4_4_;
          if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),auStack_e0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar6);
            iVar9 = *(int *)(uVar7 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uVar7);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar6);
            }
          }
          uVar5 = uRam00143de2;
          uVar4 = uRam00143dda;
          param2_00 = param2_00 + 1;
        } while (param2_00 != 4);
        cStack_17d = '\t';
        uStack_17f = 0;
        ppppiStack_188 = (int ****)uRam00143dda;
        pppiStack_184 = (int ***)((ulonglong)uRam00143dda >> 0x20);
        uStack_180 = uRam00143de2;
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        unnamed_function_5468(iVar11,&ppppiStack_188,&ppppiStack_88);
        if (cStack_17d < '\0') {
          unnamed_function_14769(ppppiStack_188);
        }
        uStack_180 = 0;
        uStack_17f = 0;
        uStack_17e = 0;
        cStack_17d = '\0';
        puStack_17c = (uint *)0x0;
        ppppiStack_188 = (int ****)CONCAT31(ppppiStack_188._1_3_,3);
        ppppiVar20 = (int ****)export::_Znwm(0x18);
        *(undefined1 *)((int)ppppiVar20 + 0x17) = 9;
        *ppppiVar20 = (int ***)0x174328;
        ppppiVar20[1] = (int ***)0x0;
        ppppiVar20[2] = (int ***)0x0;
        *(undefined1 *)((int)ppppiVar20 + 0x15) = 0;
        *(undefined1 *)(ppppiVar20 + 5) = uVar5;
        *(undefined8 *)(ppppiVar20 + 3) = uVar4;
        uStack_1cc = 1;
        uStack_170 = 0;
        piStack_16c = (int *)0x0;
        uStack_168 = 0;
        piStack_164 = (int *)0x0;
        uStack_178._0_4_ = ppppiVar20 + 3;
        ppppiStack_1d0 = (int ****)&ppppiStack_188;
        uStack_250 = CONCAT44(1,ppppiStack_1d0);
        uStack_178._4_4_ = ppppiVar20;
        unnamed_function_5491(iVar11,&uStack_250);
        piVar2 = piStack_164;
        if ((piStack_164 != (int *)0x0) &&
           (iVar11 = piStack_164[1], piStack_164[1] = iVar11 + -1, iVar11 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_164);
          (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar11 = piVar2[2];
          if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar2 = piStack_16c;
        if ((piStack_16c != (int *)0x0) &&
           (iVar11 = piStack_16c[1], piStack_16c[1] = iVar11 + -1, iVar11 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_16c);
          (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar11 = piVar2[2];
          if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        ppppiVar20 = uStack_178._4_4_;
        if ((uStack_178._4_4_ != (int ****)0x0) &&
           (pppiVar29 = uStack_178._4_4_[1], uStack_178._4_4_[1] = (int ***)((int)pppiVar29 + -1),
           pppiVar29 == (int ***)0x0)) {
          uVar6 = CONCAT44(in_register_20000004,uStack_178._4_4_);
          (**(code **)(ZEXT48((*uStack_178._4_4_)[2]) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          pppiVar29 = ppppiVar20[2];
          if ((pppiVar29 == (int ***)0x0) ||
             (ppppiVar20[2] = (int ***)((int)pppiVar29 + -1), pppiVar29 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,ppppiVar20);
            (**(code **)(ZEXT48((*ppppiVar20)[4]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
      }
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar11 = piStack_64[1], piStack_64[1] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar11 = piVar2[2];
        if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar7 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,auStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar11 = *(int *)(uVar7 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      pppiVar29 = pppiStack_74;
      if (((int ****)pppiStack_74 != (int ****)0x0) &&
         (pppiVar28 = (int ***)pppiStack_74[1], pppiStack_74[1] = (int **)((int)pppiVar28 + -1),
         pppiVar28 == (int ***)0x0)) {
        uVar6 = CONCAT44(in_register_20000004,pppiStack_74);
        (**(code **)(ZEXT48((*pppiStack_74)[2]) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        pppiVar28 = (int ***)pppiVar29[2];
        if ((pppiVar28 == (int ***)0x0) ||
           (pppiVar29[2] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
          uVar6 = CONCAT44(in_register_20000004,pppiVar29);
          (**(code **)(ZEXT48((*pppiVar29)[4]) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
    }
  }
  uStack_1d4 = 6;
  uStack_1d8 = 0x1458a9;
  uStack_258 = 0x6001458a9;
  uVar7 = unnamed_function_7014(param2,&uStack_258);
  iVar11 = unnamed_function_5754(uVar7);
  if (iVar11 != 0) {
    uStack_1dc = 6;
    uStack_1e0 = 0x1458a9;
    uStack_260 = 0x6001458a9;
    uVar7 = unnamed_function_7014(param2,&uStack_260);
    uStack_4 = 5;
    uStack_8 = 0x145ee4;
    uStack_268 = 0x500145ee4;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_268);
    cStack_7d = '\0';
    ppppiStack_88 = (int ****)((uint)ppppiStack_88 & 0xffffff00);
    pppppiVar12 = *(int ******)(pcVar8 + 0x10);
    if (*pcVar8 != '\x03') {
      pppppiVar12 = &ppppiStack_88;
    }
    if (*(char *)((int)pppppiVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&ppppiStack_188,*pppppiVar12,pppppiVar12[1]);
    }
    else {
      ppppiVar20 = pppppiVar12[2];
      uStack_180 = SUB41(ppppiVar20,0);
      uStack_17f = (undefined1)((uint)ppppiVar20 >> 8);
      uStack_17e = (undefined1)((uint)ppppiVar20 >> 0x10);
      cStack_17d = (char)((uint)ppppiVar20 >> 0x18);
      ppppiStack_188 = (int ****)*(undefined8 *)pppppiVar12;
      pppiStack_184 = (int ***)((ulonglong)*(undefined8 *)pppppiVar12 >> 0x20);
    }
    bVar1 = false;
    iVar11 = (int)cStack_17d;
    pppiVar29 = pppiStack_184;
    if (-1 < iVar11) {
      pppiVar29 = (int ***)iVar11;
    }
    if (pppiVar29 == (int ***)0x4) {
      pppppiVar12 = (int *****)ppppiStack_188;
      if (-1 < iVar11) {
        pppppiVar12 = &ppppiStack_188;
      }
      bVar1 = *pppppiVar12 == (int ****)0x6c696166;
    }
    if (iVar11 < 0) {
      unnamed_function_14769(ppppiStack_188);
    }
    if (bVar1) {
      ppppiStack_188 = (int ****)export::_Znwm(0x10);
      *(undefined1 *)((int *****)ppppiStack_188 + 3) = 0;
      *(undefined8 *)ppppiStack_188 = uRam0013be41;
      ((int *****)ppppiStack_188)[2] = ppppiRam0013be49;
      pppiStack_184 = (int ***)0xc;
      uStack_180 = 0x10;
      uStack_17f = 0;
      uStack_17e = 0;
      cStack_17d = -0x80;
      unnamed_function_9296(&ppppiStack_188);
      if (cStack_17d < '\0') {
        unnamed_function_14769(ppppiStack_188);
      }
    }
    pppppiVar12 = (int *****)unnamed_function_9639();
    if ((pppppiVar12 != (int *****)0x0) &&
       (ppppiVar20 = pppppiVar12[0x20], ppppiVar20 != (int ****)0x0)) {
      uStack_c = 3;
      uStack_10 = 0x13c74e;
      uStack_270 = 0x30013c74e;
      uVar13 = unnamed_function_7014(uVar7,&uStack_270);
      iVar11 = unnamed_function_5754(uVar13);
      if (iVar11 != 0) {
        uStack_14 = 3;
        uStack_18 = 0x135587;
        uStack_278 = 0x300135587;
        uVar14 = unnamed_function_7014(uVar13,&uStack_278);
        iVar11 = unnamed_function_5754(uVar14);
        if (iVar11 == 0) {
          uVar18 = 0x8a4;
          puVar21 = (uint *)0x1743cc;
        }
        else {
          uStack_28 = 3;
          uStack_2c = 0x135587;
          uStack_280 = 0x300135587;
          uVar14 = unnamed_function_7014(uVar13,&uStack_280);
          uStack_30 = 1;
          uStack_34 = 0x148602;
          uStack_288 = 0x100148602;
          uVar14 = unnamed_function_7014(uVar14,&uStack_288);
          unnamed_function_5761(&uStack_24,uVar14);
          uStack_38 = 3;
          uStack_3c = 0x135587;
          uStack_290 = 0x300135587;
          uVar14 = unnamed_function_7014(uVar13,&uStack_290);
          uStack_40 = 1;
          uStack_44 = 0x1305f1;
          uStack_298 = 0x1001305f1;
          pauVar15 = (undefined1 (*) [16])unnamed_function_7014(uVar14,&uStack_298);
          auStack_f0 = *pauVar15;
          pppiStack_60 = *(int ****)pauVar15[1];
          ppppiVar22 = *(int *****)(pauVar15[1] + 4);
          if (ppppiVar22 != (int ****)0x0) {
            ppppiVar22[1] = (int ***)((int)ppppiVar22[1] + 1);
          }
          ppppiVar23 = *(int *****)(pauVar15[1] + 8);
          ppppiVar24 = *(int *****)(pauVar15[1] + 0xc);
          if (ppppiVar24 != (int ****)0x0) {
            ppppiVar24[1] = (int ***)((int)ppppiVar24[1] + 1);
          }
          ppppiVar25 = *(int *****)pauVar15[2];
          ppppiVar26 = *(int *****)(pauVar15[2] + 4);
          if (ppppiVar26 != (int ****)0x0) {
            ppppiVar26[1] = (int ***)((int)ppppiVar26[1] + 1);
          }
          pppiStack_84 = (int ***)pppppiVar19[0x25];
          ppppiVar27 = pppppiVar19[0x26];
          if (ppppiVar27 == (int ****)0x0) {
            uStack_80 = 0;
            uStack_7f = 0;
            uStack_7e = 0;
            cStack_7d = 0;
          }
          else {
            ppppiVar27[2] = (int ***)((int)ppppiVar27[2] + 1);
            uStack_80 = SUB41(ppppiVar27,0);
            uStack_7f = (undefined1)((uint)ppppiVar27 >> 8);
            uStack_7e = (undefined1)((uint)ppppiVar27 >> 0x10);
            cStack_7d = (char)((uint)ppppiVar27 >> 0x18);
            ppppiVar27[2] = (int ***)((int)ppppiVar27[2] + 1);
          }
          ppppiStack_88 = (int ****)pppppiVar19;
          if ((int)uStack_1c < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_7c,uStack_24,uStack_20);
          }
          else {
            pppiStack_74 = (int ***)uStack_1c;
            uStack_7c = CONCAT44(uStack_20,uStack_24);
          }
          cStack_17d = cStack_7d;
          uStack_17e = uStack_7e;
          uStack_17f = uStack_7f;
          uStack_180 = uStack_80;
          pppiStack_184 = pppiStack_84;
          _auStack_70 = auStack_f0;
          if (ppppiVar22 != (int ****)0x0) {
            ppppiVar22[1] = (int ***)((int)ppppiVar22[1] + 1);
          }
          if (ppppiVar24 != (int ****)0x0) {
            ppppiVar24[1] = (int ***)((int)ppppiVar24[1] + 1);
          }
          if (ppppiVar26 != (int ****)0x0) {
            ppppiVar26[1] = (int ***)((int)ppppiVar26[1] + 1);
          }
          ppppiStack_188 = ppppiStack_88;
          pppiStack_84 = (int ***)0x0;
          uStack_80 = 0;
          uStack_7f = 0;
          uStack_7e = 0;
          cStack_7d = '\0';
          pppiStack_5c = (int ***)ppppiVar22;
          pppiStack_58 = (int ***)ppppiVar23;
          pppiStack_54 = (int ***)ppppiVar24;
          pppiStack_50 = (int ***)ppppiVar25;
          pppiStack_4c = (int ***)ppppiVar26;
          if ((int)pppiStack_74 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&puStack_17c,(uint *)uStack_7c,uStack_7c._4_4_);
          }
          else {
            uStack_178._4_4_ = (int ****)pppiStack_74;
            puStack_17c = (uint *)uStack_7c;
            uStack_178._0_4_ = uStack_7c._4_4_;
          }
          pppiStack_160 = pppiStack_60;
          pppiStack_15c = pppiStack_5c;
          uStack_170 = auStack_70._0_4_;
          piStack_16c = auStack_70._4_4_;
          uStack_168 = auStack_70._8_4_;
          piStack_164 = auStack_70._12_4_;
          if ((int ****)pppiStack_5c != (int ****)0x0) {
            pppiStack_5c[1] = (int **)((int)pppiStack_5c[1] + 1);
          }
          pppiStack_158 = pppiStack_58;
          pppiStack_154 = pppiStack_54;
          if ((int ****)pppiStack_54 != (int ****)0x0) {
            pppiStack_54[1] = (int **)((int)pppiStack_54[1] + 1);
          }
          pppiStack_150 = pppiStack_50;
          pppiStack_14c = pppiStack_4c;
          if ((int ****)pppiStack_4c != (int ****)0x0) {
            pppiStack_4c[1] = (int **)((int)pppiStack_4c[1] + 1);
          }
          pppppiVar12 = (int *****)export::_Znwm(0x40);
          *pppppiVar12 = ppppiStack_188;
          *(ulonglong *)(pppppiVar12 + 1) =
               CONCAT17(cStack_17d,
                        CONCAT16(uStack_17e,CONCAT15(uStack_17f,CONCAT14(uStack_180,pppiStack_184)))
                       );
          pppiStack_184 = (int ***)0x0;
          uStack_180 = 0;
          uStack_17f = 0;
          uStack_17e = 0;
          cStack_17d = '\0';
          if ((int)uStack_178._4_4_ < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (pppppiVar12 + 3,puStack_17c,(int ****)uStack_178);
          }
          else {
            pppppiVar12[5] = uStack_178._4_4_;
            *(ulonglong *)(pppppiVar12 + 3) = CONCAT44((int ****)uStack_178,puStack_17c);
          }
          pppiVar29 = pppiStack_14c;
          pppppiVar12[10] = (int ****)pppiStack_160;
          pppppiVar12[0xb] = (int ****)pppiStack_15c;
          auVar3._4_4_ = piStack_16c;
          auVar3._0_4_ = uStack_170;
          auVar3._8_4_ = uStack_168;
          auVar3._12_4_ = piStack_164;
          *(undefined1 (*) [16])(pppppiVar12 + 6) = auVar3;
          if ((int ****)pppiStack_15c != (int ****)0x0) {
            pppiStack_15c[1] = (int **)((int)pppiStack_15c[1] + 1);
          }
          pppppiVar12[0xc] = (int ****)pppiStack_158;
          pppppiVar12[0xd] = (int ****)pppiStack_154;
          if ((int ****)pppiStack_154 != (int ****)0x0) {
            pppiStack_154[1] = (int **)((int)pppiStack_154[1] + 1);
          }
          pppppiVar12[0xe] = (int ****)pppiStack_150;
          pppppiVar12[0xf] = (int ****)pppiStack_14c;
          if ((((int ****)pppiStack_14c != (int ****)0x0) &&
              (pppiStack_14c[1] = (int **)((int)pppiStack_14c[1] + 1),
              (int ****)pppiStack_14c != (int ****)0x0)) &&
             (pppiVar28 = (int ***)pppiStack_14c[1],
             pppiStack_14c[1] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,pppiStack_14c);
            (**(code **)(ZEXT48((*pppiStack_14c)[2]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pppiVar28 = (int ***)pppiVar29[2];
            if ((pppiVar28 == (int ***)0x0) ||
               (pppiVar29[2] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
              uVar6 = CONCAT44(in_register_20000004,pppiVar29);
              (**(code **)(ZEXT48((*pppiVar29)[4]) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          pppiVar29 = pppiStack_154;
          if (((int ****)pppiStack_154 != (int ****)0x0) &&
             (pppiVar28 = (int ***)pppiStack_154[1],
             pppiStack_154[1] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,pppiStack_154);
            (**(code **)(ZEXT48((*pppiStack_154)[2]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pppiVar28 = (int ***)pppiVar29[2];
            if ((pppiVar28 == (int ***)0x0) ||
               (pppiVar29[2] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
              uVar6 = CONCAT44(in_register_20000004,pppiVar29);
              (**(code **)(ZEXT48((*pppiVar29)[4]) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          pppiVar29 = pppiStack_15c;
          if (((int ****)pppiStack_15c != (int ****)0x0) &&
             (pppiVar28 = (int ***)pppiStack_15c[1],
             pppiStack_15c[1] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,pppiStack_15c);
            (**(code **)(ZEXT48((*pppiStack_15c)[2]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pppiVar28 = (int ***)pppiVar29[2];
            if ((pppiVar28 == (int ***)0x0) ||
               (pppiVar29[2] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
              uVar6 = CONCAT44(in_register_20000004,pppiVar29);
              (**(code **)(ZEXT48((*pppiVar29)[4]) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          if ((int)uStack_178._4_4_ < 0) {
            unnamed_function_14769(puStack_17c);
          }
          piVar2 = (int *)CONCAT13(cStack_17d,CONCAT12(uStack_17e,CONCAT11(uStack_17f,uStack_180)));
          if ((piVar2 != (int *)0x0) &&
             ((iVar11 = piVar2[2], iVar11 == 0 || (piVar2[2] = iVar11 + -1, iVar11 == 0)))) {
            uVar6 = CONCAT44(in_register_20000004,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
          pppiVar29 = pppiStack_4c;
          if (((int ****)pppiStack_4c != (int ****)0x0) &&
             (pppiVar28 = (int ***)pppiStack_4c[1], pppiStack_4c[1] = (int **)((int)pppiVar28 + -1),
             pppiVar28 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,pppiStack_4c);
            (**(code **)(ZEXT48((*pppiStack_4c)[2]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pppiVar28 = (int ***)pppiVar29[2];
            if ((pppiVar28 == (int ***)0x0) ||
               (pppiVar29[2] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
              uVar6 = CONCAT44(in_register_20000004,pppiVar29);
              (**(code **)(ZEXT48((*pppiVar29)[4]) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          pppiVar29 = pppiStack_54;
          if (((int ****)pppiStack_54 != (int ****)0x0) &&
             (pppiVar28 = (int ***)pppiStack_54[1], pppiStack_54[1] = (int **)((int)pppiVar28 + -1),
             pppiVar28 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,pppiStack_54);
            (**(code **)(ZEXT48((*pppiStack_54)[2]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pppiVar28 = (int ***)pppiVar29[2];
            if ((pppiVar28 == (int ***)0x0) ||
               (pppiVar29[2] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
              uVar6 = CONCAT44(in_register_20000004,pppiVar29);
              (**(code **)(ZEXT48((*pppiVar29)[4]) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          pppiVar29 = pppiStack_5c;
          if (((int ****)pppiStack_5c != (int ****)0x0) &&
             (pppiVar28 = (int ***)pppiStack_5c[1], pppiStack_5c[1] = (int **)((int)pppiVar28 + -1),
             pppiVar28 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,pppiStack_5c);
            (**(code **)(ZEXT48((*pppiStack_5c)[2]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pppiVar28 = (int ***)pppiVar29[2];
            if ((pppiVar28 == (int ***)0x0) ||
               (pppiVar29[2] = (int **)((int)pppiVar28 + -1), pppiVar28 == (int ***)0x0)) {
              uVar6 = CONCAT44(in_register_20000004,pppiVar29);
              (**(code **)(ZEXT48((*pppiVar29)[4]) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          if ((int)pppiStack_74 < 0) {
            unnamed_function_14769((uint *)uStack_7c);
          }
          piVar2 = (int *)CONCAT13(cStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,uStack_80)));
          if ((piVar2 != (int *)0x0) &&
             ((iVar11 = piVar2[2], iVar11 == 0 || (piVar2[2] = iVar11 + -1, iVar11 == 0)))) {
            uVar6 = CONCAT44(in_register_20000004,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
          if ((ppppiVar27 != (int ****)0x0) &&
             ((pppiVar29 = ppppiVar27[2], pppiVar29 == (int ***)0x0 ||
              (ppppiVar27[2] = (int ***)((int)pppiVar29 + -1), pppiVar29 == (int ***)0x0)))) {
            uVar6 = CONCAT44(in_register_20000004,ppppiVar27);
            (**(code **)(ZEXT48((*ppppiVar27)[4]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
          if ((ppppiVar26 != (int ****)0x0) &&
             (pppiVar29 = ppppiVar26[1], ppppiVar26[1] = (int ***)((int)pppiVar29 + -1),
             pppiVar29 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,ppppiVar26);
            (**(code **)(ZEXT48((*ppppiVar26)[2]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pppiVar29 = ppppiVar26[2];
            if ((pppiVar29 == (int ***)0x0) ||
               (ppppiVar26[2] = (int ***)((int)pppiVar29 + -1), pppiVar29 == (int ***)0x0)) {
              uVar6 = CONCAT44(in_register_20000004,ppppiVar26);
              (**(code **)(ZEXT48((*ppppiVar26)[4]) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          if ((ppppiVar24 != (int ****)0x0) &&
             (pppiVar29 = ppppiVar24[1], ppppiVar24[1] = (int ***)((int)pppiVar29 + -1),
             pppiVar29 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,ppppiVar24);
            (**(code **)(ZEXT48((*ppppiVar24)[2]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pppiVar29 = ppppiVar24[2];
            if ((pppiVar29 == (int ***)0x0) ||
               (ppppiVar24[2] = (int ***)((int)pppiVar29 + -1), pppiVar29 == (int ***)0x0)) {
              uVar6 = CONCAT44(in_register_20000004,ppppiVar24);
              (**(code **)(ZEXT48((*ppppiVar24)[4]) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          if ((ppppiVar22 != (int ****)0x0) &&
             (pppiVar29 = ppppiVar22[1], ppppiVar22[1] = (int ***)((int)pppiVar29 + -1),
             pppiVar29 == (int ***)0x0)) {
            uVar6 = CONCAT44(in_register_20000004,ppppiVar22);
            (**(code **)(ZEXT48((*ppppiVar22)[2]) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pppiVar29 = ppppiVar22[2];
            if ((pppiVar29 == (int ***)0x0) ||
               (ppppiVar22[2] = (int ***)((int)pppiVar29 + -1), pppiVar29 == (int ***)0x0)) {
              uVar6 = CONCAT44(in_register_20000004,ppppiVar22);
              (**(code **)(ZEXT48((*ppppiVar22)[4]) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          if ((int)uStack_1c < 0) {
            unnamed_function_14769(uStack_24);
          }
          uVar18 = 0x28b2;
          puVar21 = (uint *)0x1c9ee4;
        }
        uStack_8c = 4;
        uStack_90 = 0x130738;
        uStack_2a0 = 0x400130738;
        uVar14 = unnamed_function_7014(uVar13,&uStack_2a0);
        iVar11 = unnamed_function_5754(uVar14);
        auVar3 = auStack_f0;
        if (iVar11 == 0) {
          auStack_f0._0_11_ = auStack_f0._1_11_ << 8;
          auStack_f0._12_4_ = auVar3._12_4_;
          auStack_f0[0xb] = 0;
        }
        else {
          uStack_94 = 4;
          uStack_98 = 0x130738;
          uStack_2a8 = 0x400130738;
          uVar13 = unnamed_function_7014(uVar13,&uStack_2a8);
          unnamed_function_5761(auStack_f0,uVar13);
        }
        uStack_180 = (undefined1)uVar18;
        uStack_17f = (undefined1)((ushort)uVar18 >> 8);
        uStack_17e = 0;
        cStack_17d = '\0';
        ppppiStack_188 = (int ****)pppppiVar12;
        puStack_17c = puVar21;
        if (*puVar21 != 0) {
          uVar6 = CONCAT44(in_register_20000004,pppppiVar12);
          ppppiStack_188 = (int ****)(**(code **)((ulonglong)*puVar21 * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
        uStack_7c = CONCAT44(uStack_7c._4_4_,0x1743cc);
        uStack_80 = 0xa4;
        uStack_7f = 8;
        uStack_7e = 0;
        cStack_7d = '\0';
        unnamed_function_10525(ppppiVar20,auStack_f0,&ppppiStack_188,&ppppiStack_88);
        if (*(uint *)((int)(uint *)uStack_7c + 4) != 0) {
          uVar6 = CONCAT44(in_register_20000004,ppppiStack_88);
          (**(code **)((ulonglong)*(uint *)((int)(uint *)uStack_7c + 4) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
        if (puStack_17c[1] != 0) {
          uVar6 = CONCAT44(in_register_20000004,ppppiStack_188);
          (**(code **)((ulonglong)puStack_17c[1] * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
        if (auStack_f0[0xb] < '\0') {
          unnamed_function_14769(auStack_f0._0_4_);
        }
        if (puVar21[1] != 0) {
          uVar6 = CONCAT44(in_register_20000004,pppppiVar12);
          (**(code **)((ulonglong)puVar21[1] * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uStack_9c = 3;
      uStack_a0 = 0x12ee8b;
      uStack_2b0 = 0x30012ee8b;
      uVar13 = unnamed_function_7014(uVar7,&uStack_2b0);
      iVar11 = unnamed_function_5754(uVar13);
      if (iVar11 != 0) {
        uStack_a4 = 3;
        uStack_a8 = 0x12ee8b;
        uStack_2b8 = 0x30012ee8b;
        uVar7 = unnamed_function_7014(uVar7,&uStack_2b8);
        unnamed_function_5761(&uStack_24,uVar7);
        auStack_f0._8_4_ = 0x8a4;
        auStack_f0._12_4_ = 0x1743cc;
        unnamed_function_10523(ppppiVar20,&uStack_24,auStack_f0);
        if (*(uint *)(auStack_f0._12_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(auStack_f0._12_4_ + 4) * 4))
                    (CONCAT44(in_register_20000004,auStack_f0._0_4_));
        }
        if (uStack_1c._3_1_ < '\0') {
          unnamed_function_14769(uStack_24);
        }
      }
    }
  }
  iVar11 = unnamed_function_9639();
  if (iVar11 != 0) {
    unnamed_function_9697(iVar11);
  }
  return;
}



/* F9482   WASM index 9482  Address 0x8095acc5 */

undefined4 unnamed_function_9482(uint *param1,undefined4 param2,int param3,undefined4 param4)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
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
  uVar4 = *param1;
  uStack_48 = 0x6001336c1;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_48);
  uStack_8 = uStack_8 & 0xffffff;
  auStack_10[0] = auStack_10[0] & 0xffffff00;
  puVar5 = *(uint **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar5 = auStack_10;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*puVar5,puVar5[1]);
  }
  else {
    uStack_30 = puVar5[2];
    uStack_38 = *(undefined8 *)puVar5;
  }
  iVar8 = (int)uStack_30._3_1_;
  iVar6 = uStack_38._4_4_;
  if (-1 < iVar8) {
    iVar6 = iVar8;
  }
  if (iVar6 == 7) {
    piVar7 = (int *)uStack_38;
    if (-1 < iVar8) {
      piVar7 = (int *)&uStack_38;
    }
    bVar1 = *piVar7 == 0x5663706e && *(int *)((int)piVar7 + 3) == 0x77656956;
  }
  if (iVar8 < 0) {
    unnamed_function_14769((int *)uStack_38);
  }
  uVar2 = 0;
  if (bVar1) {
    uStack_3c = 4;
    uStack_40 = 0x13393e;
    uStack_50 = 0x40013393e;
    uVar2 = unnamed_function_7014(param2,&uStack_50);
    unnamed_function_11277(&uStack_38,uVar2);
    uVar2 = export::_Znwm(0xb0);
    iStack_4 = 0x1c9ec4;
    uStack_8 = 0x28b3;
    auStack_10[0] = uVar4;
    uVar2 = unnamed_function_9791(uVar2,param3 + 0xc,dStack_28,dStack_20,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
  }
  return uVar2;
}



/* F9483   WASM index 9483  Address 0x8095ae46 */

void unnamed_function_9483(int *param1,undefined4 param2,undefined4 *param3,undefined4 param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 param3_00;
  undefined4 param4_00;
  uint uVar12;
  int iVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  double dStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  int iStack_21c;
  undefined4 auStack_218 [2];
  undefined1 uStack_210;
  undefined7 uStack_20f;
  undefined1 auStack_208 [12];
  int *piStack_1fc;
  undefined1 auStack_1f8 [8];
  ulonglong uStack_1f0;
  undefined4 uStack_1e8;
  undefined1 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [20];
  int *piStack_10c;
  int *piStack_104;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (param3[1] == 0) {
    iVar19 = 0;
  }
  else {
    iVar19 = *(int *)*param3;
  }
  iVar18 = *param1;
  iStack_21c = 9;
  uStack_220 = 0x137d8e;
  uStack_228 = 0x900137d8e;
  uVar7 = unnamed_function_7014(param4,&uStack_228);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar15 = unnamed_function_5753(uVar7);
  }
  else {
    lVar17 = unnamed_function_5751(uVar7);
    dVar15 = (double)lVar17;
  }
  iVar8 = unnamed_function_5280(dVar15);
  uVar7 = (undefined4)((ulonglong)dVar15 >> 0x20);
  piVar9 = (int *)unnamed_function_9639();
  if ((iVar19 != 0) && (piVar9 != (int *)0x0)) {
    iVar13 = 0;
    uVar6 = CONCAT44(uVar7,auStack_28);
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x40) * 4))(uVar6,piVar9,iVar8,0);
    uStack_2c = 6;
    uStack_30 = 0x13a74b;
    uStack_230 = 0x60013a74b;
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar10 = unnamed_function_7014(iVar18 + 0x48,&uStack_230);
    pcVar11 = (char *)unnamed_function_7012(uVar10,iVar8 + -0x1a);
    iVar8 = unnamed_function_5754(auStack_28);
    if (iVar8 == 0) {
      if (*pcVar11 == '\x04') {
        uVar7 = unnamed_function_7012(pcVar11,0);
        iVar8 = unnamed_function_5749(uVar7);
        if (iVar8 == 0) {
          dVar15 = unnamed_function_5753(uVar7);
        }
        else {
          lVar17 = unnamed_function_5751(uVar7);
          dVar15 = (double)lVar17;
        }
        uVar10 = unnamed_function_5280(dVar15);
        uVar7 = unnamed_function_7012(pcVar11,1);
        iVar8 = unnamed_function_5749(uVar7);
        if (iVar8 == 0) {
          dVar15 = unnamed_function_5753(uVar7);
        }
        else {
          lVar17 = unnamed_function_5751(uVar7);
          dVar15 = (double)lVar17;
        }
        param3_00 = unnamed_function_5280(dVar15);
        uVar7 = unnamed_function_7012(pcVar11,2);
        iVar8 = unnamed_function_5749(uVar7);
        if (iVar8 == 0) {
          dVar15 = unnamed_function_5753(uVar7);
        }
        else {
          lVar17 = unnamed_function_5751(uVar7);
          dVar15 = (double)lVar17;
        }
        param4_00 = unnamed_function_5280(dVar15);
        uVar7 = (undefined4)((ulonglong)dVar15 >> 0x20);
        unnamed_function_8335(auStack_218,uVar10,param3_00,param4_00);
        piVar4 = uStack_8._4_4_;
        uStack_8 = auStack_1f8;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uStack_1f0;
        _auStack_1f8 = auVar1 << 0x40;
        auStack_28[0] = (undefined1)auStack_218[0];
        uVar10 = auStack_18._4_4_;
        piVar3 = piStack_c;
        _auStack_18 = _auStack_208;
        _auStack_208 = ZEXT816(0);
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = piVar3[2];
          if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        if (((int *)uVar10 != (int *)0x0) &&
           (iVar8 = *(int *)(uVar10 + 4), *(int *)(uVar10 + 4) = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = *(int *)(uVar10 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar10 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar10 = auStack_1f8._4_4_;
        if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_1f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = *(int *)(uVar10 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar10 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar3 = piStack_1fc;
        if ((piStack_1fc != (int *)0x0) &&
           (iVar8 = piStack_1fc[1], piStack_1fc[1] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piStack_1fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = piVar3[2];
          if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar10 = auStack_208._4_4_;
        if (((int *)auStack_208._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_208._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar8 = *(int *)(uVar10 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar10 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        iVar8 = unnamed_function_5754(auStack_28);
        if (iVar8 != 0) {
          uStack_34 = 9;
          uStack_38 = 0x1328b6;
          uVar7 = unnamed_function_7012(pcVar11,3);
          iVar8 = unnamed_function_5749(uVar7);
          if (iVar8 == 0) {
            dVar15 = unnamed_function_5753(uVar7);
          }
          else {
            lVar17 = unnamed_function_5751(uVar7);
            dVar15 = (double)lVar17;
          }
          iVar8 = unnamed_function_5280(dVar15);
          uStack_60 = 2;
          uStack_50 = 0;
          auStack_48 = ZEXT816(0);
          uStack_250 = 0;
          auStack_248 = ZEXT816(0);
          dStack_258 = (double)iVar8;
          uStack_238 = CONCAT44(uStack_34,uStack_38);
          uStack_260 = CONCAT71(uStack_5f,2);
          uVar7 = (undefined4)((ulonglong)dVar15 >> 0x20);
          dStack_58 = dStack_258;
          unnamed_function_7016(auStack_28,&uStack_238,&uStack_260);
        }
        uVar12 = unnamed_function_5754(auStack_28);
      }
      else {
        uVar12 = 0;
      }
    }
    else {
      uVar12 = 0;
    }
    if (piVar9[0x21] != 0) {
      iVar13 = unnamed_function_5754(piVar9[0x21] + 8);
    }
    auStack_88[0] = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    uStack_68 = 0;
    piStack_64 = (int *)0x0;
    iVar8 = unnamed_function_5754(auStack_28);
    if (iVar8 != 0) {
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_98 = 0;
      uStack_b0 = 5;
      puStack_8c = (undefined4 *)export::_Znwm(0x18);
      puStack_8c[5] = 0;
      *puStack_8c = 0x174360;
      *(undefined1 (*) [16])(puStack_8c + 1) = ZEXT816(0);
      puStack_90 = puStack_8c + 3;
      uStack_288 = CONCAT71(uStack_af,uStack_b0);
      auStack_280._8_8_ = uStack_a0;
      auStack_280._0_8_ = uStack_a8;
      auStack_270._8_4_ = puStack_90;
      auStack_270._0_8_ = uStack_98;
      auStack_270._12_4_ = puStack_8c;
      unnamed_function_11734(auStack_218,&uStack_288,auStack_28);
      piVar5 = piStack_64;
      piVar4 = piStack_6c;
      piVar3 = piStack_74;
      auVar1 = _auStack_1f8;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uStack_1f0;
      _auStack_1f8 = auVar2 << 0x40;
      uStack_80 = CONCAT71(uStack_20f,uStack_210);
      auStack_88[0] = (undefined1)auStack_218[0];
      uStack_78 = auStack_208._0_4_;
      piStack_74 = auStack_208._4_4_;
      uStack_70 = auStack_208._8_4_;
      piStack_6c = auStack_208._12_4_;
      _auStack_208 = ZEXT816(0);
      uStack_68 = auVar1._0_4_;
      piStack_64 = auVar1._4_4_;
      if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar7,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar7,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar7,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar3[2];
        if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar10 = auStack_1f8._4_4_;
      if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar6 = CONCAT44(uVar7,auStack_1f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = *(int *)(uVar10 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar10 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar3 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar8 = piStack_1fc[1], piStack_1fc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44(uVar7,piStack_1fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = piVar3[2];
        if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar10 = auStack_208._4_4_;
      if (((int *)auStack_208._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar6 = CONCAT44(uVar7,auStack_208._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar8 = *(int *)(uVar10 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar10 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44(uVar7,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uStack_b4 = 6;
      uStack_b8 = 0x12e3c6;
      uStack_e0 = 2;
      auStack_d8 = ZEXT816(0);
      auStack_c8 = ZEXT816(0);
      auStack_2b0 = ZEXT816(0);
      auStack_2a0 = ZEXT816(0);
      uStack_290 = 0x60012e3c6;
      uStack_2b8 = CONCAT71(uStack_df,2);
      unnamed_function_7016(auStack_88,&uStack_290,&uStack_2b8);
    }
    dVar15 = 0.0;
    if (uVar12 == 0) {
      iVar8 = unnamed_function_5754(auStack_28);
      if (iVar8 != 0) {
        uStack_e4 = 7;
        uStack_e8 = 0x13169c;
        uStack_2c0 = 0x70013169c;
        pcVar11 = (char *)unnamed_function_7014(auStack_28,&uStack_2c0);
        if (*pcVar11 == '\x02') {
          uStack_ec = 7;
          uStack_f0 = 0x13169c;
          uStack_2c8 = 0x70013169c;
          uVar10 = unnamed_function_7014(auStack_28,&uStack_2c8);
          dVar16 = unnamed_function_5753(uVar10);
          if (0.0 <= dVar16) {
            uStack_f4 = 7;
            uStack_f8 = 0x13169c;
            uStack_2d0 = 0x70013169c;
            uVar7 = unnamed_function_7014(auStack_28,&uStack_2d0);
            iVar8 = unnamed_function_5749(uVar7);
            if (iVar8 == 0) {
              dVar15 = unnamed_function_5753(uVar7);
            }
            else {
              lVar17 = unnamed_function_5751(uVar7);
              dVar15 = (double)lVar17;
            }
            uVar7 = unnamed_function_5280(dVar15);
            uVar6 = CONCAT44((int)((ulonglong)dVar15 >> 0x20),piVar9);
            uVar14 = (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x44) * 4))(uVar6,uVar7);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
            dVar15 = (double)uVar14;
          }
        }
      }
    }
    _auStack_208 = ZEXT816(0x3ff0000000000000);
    uStack_210 = 1;
    auStack_218[0] = 0x131954;
    _auStack_1f8 = ZEXT816(0);
    uStack_1d0 = 0;
    uStack_1e0 = 1;
    uStack_1e8 = 0x146fdf;
    auStack_1c8 = ZEXT816(0);
    uStack_1a0 = 0;
    dStack_1a8 = (double)uVar12;
    uStack_1b0 = 1;
    uStack_1b8 = 0x1310cd;
    auStack_198 = ZEXT816(0);
    dStack_1d8 = dVar15;
    iVar8 = unnamed_function_5754(auStack_28);
    uStack_170 = 0;
    uStack_180 = 2;
    uStack_188 = 0x148500;
    auStack_168 = ZEXT816(0);
    uStack_178 = 0x3fe0000000000000;
    if (iVar8 == 0) {
      uStack_178 = 0x3ff0000000000000;
    }
    if (iVar13 == 0) {
      uStack_178 = 0x3ff0000000000000;
    }
    iVar8 = unnamed_function_5754(auStack_28);
    uStack_124 = 5;
    uStack_140 = 0;
    uStack_150 = 2;
    uStack_158 = 0x132c84;
    auStack_138 = ZEXT816(0);
    uStack_148 = 0x3ff0000000000000;
    if (iVar8 == 0) {
      uStack_148 = 0x3fe6666666666666;
    }
    if (iVar13 == 0) {
      uStack_148 = 0x3ff0000000000000;
    }
    puStack_128 = auStack_218;
    uStack_2d8 = CONCAT44(5,puStack_128);
    unnamed_function_5756(auStack_120,&uStack_2d8);
    uVar6 = CONCAT44(uVar7,iVar19);
    unnamed_function_11106(iVar19,auStack_88,auStack_120);
    if ((piStack_fc != (int *)0x0) &&
       (iVar19 = piStack_fc[1], piStack_fc[1] = iVar19 + -1, iVar19 == 0)) {
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar6);
      iVar19 = piStack_fc[2];
      if ((iVar19 == 0) || (piStack_fc[2] = iVar19 + -1, iVar19 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar6);
      }
    }
    if ((piStack_104 != (int *)0x0) &&
       (iVar19 = piStack_104[1], piStack_104[1] = iVar19 + -1, iVar19 == 0)) {
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar6);
      iVar19 = piStack_104[2];
      if ((iVar19 == 0) || (piStack_104[2] = iVar19 + -1, iVar19 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(uVar6);
      }
    }
    if ((piStack_10c != (int *)0x0) &&
       (iVar19 = piStack_10c[1], piStack_10c[1] = iVar19 + -1, iVar19 == 0)) {
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
      iVar19 = piStack_10c[2];
      if ((iVar19 == 0) || (piStack_10c[2] = iVar19 + -1, iVar19 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(uVar6);
      }
    }
    iVar19 = 0xf0;
    do {
      piVar9 = *(int **)((int)auStack_218 + iVar19 + -4);
      if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar6);
        iVar8 = piVar9[2];
        if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
        }
      }
      piVar9 = *(int **)((int)&uStack_228 + iVar19 + 4);
      if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar6);
        iVar8 = piVar9[2];
        if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
        }
      }
      piVar9 = *(int **)((int)&uStack_230 + iVar19 + 4);
      if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar6);
        iVar8 = piVar9[2];
        if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
        }
      }
      piVar9 = piStack_64;
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar19 = iVar19 + -0x30;
    } while (iVar19 != 0);
    if ((piStack_64 != (int *)0x0) &&
       (iVar19 = piStack_64[1], piStack_64[1] = iVar19 + -1, iVar19 == 0)) {
      uVar6 = CONCAT44(uVar7,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar19 = piVar9[2];
      if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
        uVar6 = CONCAT44(uVar7,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar9 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar19 = piStack_6c[1], piStack_6c[1] = iVar19 + -1, iVar19 == 0)) {
      uVar6 = CONCAT44(uVar7,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar19 = piVar9[2];
      if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
        uVar6 = CONCAT44(uVar7,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar9 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar19 = piStack_74[1], piStack_74[1] = iVar19 + -1, iVar19 == 0)) {
      uVar6 = CONCAT44(uVar7,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar19 = piVar9[2];
      if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
        uVar6 = CONCAT44(uVar7,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar9 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar19 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
      uVar6 = CONCAT44(uVar7,uStack_8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar19 = piVar9[2];
      if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
        uVar6 = CONCAT44(uVar7,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar9 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar19 = piStack_c[1], piStack_c[1] = iVar19 + -1, iVar19 == 0)) {
      uVar6 = CONCAT44(uVar7,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar19 = piVar9[2];
      if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
        uVar6 = CONCAT44(uVar7,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar10 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar19 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar19 + -1,
       iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                (CONCAT44(uVar7,auStack_18._4_4_));
      iVar19 = *(int *)(uVar10 + 8);
      if ((iVar19 == 0) || (*(int *)(uVar10 + 8) = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
      }
    }
  }
  return;
}



/* F9484   WASM index 9484  Address 0x8095bdb8 */

void unnamed_function_9484(int *param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  undefined4 param1_00;
  uint uVar3;
  longlong lVar4;
  double param1_01;
  undefined4 *puVar5;
  uint param2_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  param2_00 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar1 = unnamed_function_7011(param2);
  if (iVar1 != 0) {
    do {
      pcVar2 = (char *)unnamed_function_7012(param2,param2_00);
      if (*pcVar2 == '\x02') {
        param1_00 = unnamed_function_7012(param2,param2_00);
        iVar1 = unnamed_function_5749(param1_00);
        if (iVar1 == 0) {
          param1_01 = unnamed_function_5753(param1_00);
        }
        else {
          lVar4 = unnamed_function_5751(param1_00);
          param1_01 = (double)lVar4;
        }
        uStack_18 = unnamed_function_5280(param1_01);
        puStack_14 = (undefined4 *)(*param1 + param1[1] * 4);
        puStack_c = &uStack_18;
        ppuStack_10 = &puStack_14;
        piStack_8 = param1;
        if (param1[1] == param1[2]) {
          unnamed_function_350(&ppuStack_10);
          puVar5 = puStack_14;
        }
        else {
          *puStack_14 = uStack_18;
          puVar5 = puStack_14 + 1;
        }
        param1[1] = (int)puVar5 - *param1 >> 2;
      }
      uVar3 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar3);
  }
  return;
}



/* F9485   WASM index 9485  Address 0x8095be9c */

void unnamed_function_9485(int param1)

{
  int param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  param1_00 = *(int *)(param1 + 0x88);
  iVar1 = param1_00;
  if (*(int *)(param1 + 0x8c) != 0) {
    iVar1 = *(int *)(param1 + 0x8c) * 0x18;
    do {
      unnamed_function_9486(param1_00);
      param1_00 = param1_00 + 0x18;
      iVar1 = iVar1 + -0x18;
    } while (iVar1 != 0);
    param1_00 = *(int *)(param1 + 0x88);
    iVar1 = param1_00;
    if (*(int *)(param1 + 0x8c) != 0) {
      iVar1 = param1_00 + *(int *)(param1 + 0x8c) * 0x18;
      do {
        iVar2 = *(int *)(iVar1 + -0x10);
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar1 + -0xc);
          iVar4 = iVar2;
          if (iVar3 != 0) {
            iVar4 = iVar2 + iVar3 * 0x50;
            do {
              iVar4 = iVar4 + -0x50;
              iVar3 = unnamed_function_4415(iVar4);
            } while (iVar2 != iVar3);
            iVar4 = *(int *)(iVar1 + -0x10);
          }
          *(int *)(iVar1 + -0xc) = (iVar2 - iVar4) / 0x50;
          unnamed_function_14769(iVar4);
        }
        iVar1 = iVar1 + -0x18;
      } while (param1_00 != iVar1);
      iVar1 = *(int *)(param1 + 0x88);
    }
  }
  *(int *)(param1 + 0x8c) = (param1_00 - iVar1) / 0x18;
  return;
}



/* F9486   WASM index 9486  Address 0x8095bf88 */

void unnamed_function_9486(int param1)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 param2;
  int iVar8;
  double dVar9;
  longlong lVar10;
  int iVar11;
  int param1_00;
  int param1_01;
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
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (((param1 != 0) && (*(char *)(param1 + 0x14) == '\0')) &&
     (*(undefined1 *)(param1 + 0x14) = 1, *(int *)(param1 + 0xc) != 0)) {
    if (iRam001f541c == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar8 != 0) {
      if (*(int *)(param1 + 0xc) != 0) {
        iVar11 = *(int *)(param1 + 0xc) * 0x50;
        param1_00 = *(int *)(param1 + 8);
        do {
          iVar3 = unnamed_function_5749(param1_00);
          if (iVar3 == 0) {
            dVar9 = unnamed_function_5753(param1_00);
          }
          else {
            lVar10 = unnamed_function_5751(param1_00);
            dVar9 = (double)lVar10;
          }
          uVar4 = unnamed_function_5280(dVar9);
          uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
          unnamed_function_8334(auStack_28,iVar8,uVar4);
          iVar3 = unnamed_function_5754(auStack_28);
          if (iVar3 == 0) {
code_r0x8095c1cd:
            unnamed_function_5547(iVar8,param1_00,param1_00 + 0x28);
          }
          else {
            uStack_2c = 2;
            uStack_30 = 0x146670;
            uStack_60 = 0x200146670;
            uVar5 = unnamed_function_7014(auStack_28,&uStack_60);
            iVar3 = unnamed_function_5749(uVar5);
            if (iVar3 == 0) {
              dVar9 = unnamed_function_5753(uVar5);
            }
            else {
              lVar10 = unnamed_function_5751(uVar5);
              dVar9 = (double)lVar10;
            }
            iVar3 = unnamed_function_5280(dVar9);
            uStack_34 = 3;
            uStack_38 = 0x153fd3;
            uStack_68 = 0x300153fd3;
            param1_01 = param1_00 + 0x28;
            uVar5 = unnamed_function_7014(param1_01,&uStack_68);
            iVar6 = unnamed_function_5749(uVar5);
            if (iVar6 == 0) {
              dVar9 = unnamed_function_5753(uVar5);
            }
            else {
              lVar10 = unnamed_function_5751(uVar5);
              dVar9 = (double)lVar10;
            }
            iVar6 = unnamed_function_5280(dVar9);
            uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
            if (iVar6 != iVar3) goto code_r0x8095c1cd;
            uStack_40 = 0x146670;
            uStack_3c = 2;
            uStack_70 = 0x200146670;
            pcVar7 = (char *)unnamed_function_7014(auStack_28,&uStack_70);
            if (*pcVar7 != '\x02') goto code_r0x8095c1cd;
            uStack_44 = 4;
            uStack_48 = 0x131467;
            uStack_78 = 0x400131467;
            uVar5 = unnamed_function_7014(param1_01,&uStack_78);
            iVar3 = unnamed_function_5749(uVar5);
            if (iVar3 == 0) {
              dVar9 = unnamed_function_5753(uVar5);
            }
            else {
              lVar10 = unnamed_function_5751(uVar5);
              dVar9 = (double)lVar10;
            }
            iVar3 = unnamed_function_5280(dVar9);
            uStack_4c = 3;
            uStack_50 = 0x1313df;
            uStack_80 = 0x3001313df;
            uVar5 = unnamed_function_7014(auStack_28,&uStack_80);
            iVar6 = unnamed_function_5749(uVar5);
            if (iVar6 == 0) {
              dVar9 = unnamed_function_5753(uVar5);
            }
            else {
              lVar10 = unnamed_function_5751(uVar5);
              dVar9 = (double)lVar10;
            }
            iVar6 = unnamed_function_5280(dVar9);
            uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
            unnamed_function_5547(iVar8,param1_00,param1_01);
            if (iVar6 < iVar3) {
              iVar3 = unnamed_function_5749(param1_00);
              if (iVar3 == 0) {
                dVar9 = unnamed_function_5753(param1_00);
              }
              else {
                lVar10 = unnamed_function_5751(param1_00);
                dVar9 = (double)lVar10;
              }
              uVar4 = unnamed_function_5280(dVar9);
              uStack_54 = 3;
              uStack_58 = 0x153fd3;
              uStack_88 = 0x300153fd3;
              uVar5 = unnamed_function_7014(param1_01,&uStack_88);
              iVar3 = unnamed_function_5749(uVar5);
              if (iVar3 == 0) {
                dVar9 = unnamed_function_5753(uVar5);
              }
              else {
                lVar10 = unnamed_function_5751(uVar5);
                dVar9 = (double)lVar10;
              }
              param2 = unnamed_function_5280(dVar9);
              uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
              unnamed_function_8321(uVar4,param2);
            }
          }
          piVar1 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(uVar5,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
            uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              uVar2 = CONCAT44(uVar5,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar1 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(uVar5,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
            uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              uVar2 = CONCAT44(uVar5,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar1 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          param1_00 = param1_00 + 0x50;
          iVar11 = iVar11 + -0x50;
        } while (iVar11 != 0);
      }
      iVar8 = unnamed_function_9639();
      if (iVar8 != 0) {
        unnamed_function_9697(iVar8);
      }
    }
  }
  return;
}



/* F9487   WASM index 9487  Address 0x8095c308 */

undefined4 unnamed_function_9487(int param1,undefined4 param2,int param3,char *param4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int aiStack_10c [5];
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
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  uVar2 = 0;
  iVar1 = unnamed_function_5754(param2);
  if (((iVar1 != 0) && (*(char *)(param1 + 0x29) == '\x01')) &&
     (iVar1 = *(int *)(param1 + 0x30), iVar1 != 0)) {
    aiStack_10c[2] = 9;
    aiStack_10c[1] = 0x137d8e;
    cStack_1 = '\x05';
    uStack_7 = 0;
    uStack_c = uRam00144e40;
    uStack_8 = uRam00144e44;
    uStack_118 = 0x900137d8e;
    uVar2 = unnamed_function_7014(param2,&uStack_118);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    aiStack_10c[0] = 4;
    uStack_110 = 0x1314fc;
    uStack_e8 = 0;
    uStack_f8 = 2;
    aiStack_10c[3] = 0x147fbe;
    auStack_e0 = ZEXT816(0);
    dStack_f0 = (double)iVar3;
    uStack_120 = 0x4001314fc;
    uVar2 = unnamed_function_7014(param2,&uStack_120);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_b8 = 0;
    uStack_c8 = 2;
    uStack_d0 = 0x136f05;
    auStack_b0 = ZEXT816(0);
    uStack_88 = 0;
    dStack_90 = (double)param3;
    uStack_98 = 2;
    uStack_a0 = 0x13d233;
    auStack_80 = ZEXT816(0);
    dStack_c0 = (double)iVar3;
    if (*param4 == '\0') {
      dStack_60 = -1.0;
    }
    else {
      iVar3 = unnamed_function_5749(param4);
      if (iVar3 == 0) {
        dVar4 = unnamed_function_5753(param4);
      }
      else {
        lVar5 = unnamed_function_5751(param4);
        dVar4 = (double)lVar5;
      }
      iVar3 = unnamed_function_5280(dVar4);
      dStack_60 = (double)iVar3;
    }
    uStack_3c = 4;
    uStack_58 = 0;
    uStack_68 = 2;
    uStack_70 = 0x13ad0c;
    auStack_50 = ZEXT816(0);
    piStack_40 = aiStack_10c + 3;
    uStack_128 = CONCAT44(4,piStack_40);
    unnamed_function_5756(auStack_38,&uStack_128);
    unnamed_function_11121(iVar1,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar1 = piStack_14[2];
      if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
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
    iVar1 = 0xc0;
    do {
      piVar6 = *(int **)((int)aiStack_10c + iVar1 + 8);
      if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_10c + iVar1);
      if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&uStack_118 + iVar1 + 4);
      if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* F9488   WASM index 9488  Address 0x8095c78c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_9488(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  longlong lVar19;
  double dVar20;
  int iVar21;
  undefined8 *puVar22;
  int *piVar23;
  int iVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined4 *param1_00;
  undefined4 *puVar27;
  int *piVar28;
  uint uVar29;
  undefined1 (*pauVar30) [16];
  undefined1 (*pauVar31) [16];
  undefined8 uVar32;
  int iVar33;
  uint uVar34;
  int *piVar35;
  uint param2_00;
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
  undefined1 auStack_d4 [11];
  undefined1 uStack_c9;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  int iStack_60;
  int iStack_5c;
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
  undefined1 (*pauStack_14) [16];
  undefined1 (*pauStack_10) [16];
  undefined8 uStack_c;
  
  param2_00 = 0;
  iVar21 = *param1;
  if (*(char *)(iVar21 + 0x29) == '\x01') {
    pcVar9 = (char *)unnamed_function_7012(param2,0);
    uStack_c9 = 0;
    auStack_d4[0] = 0;
    puVar22 = *(undefined8 **)(pcVar9 + 0x10);
    if (*pcVar9 != '\x03') {
      puVar22 = (undefined8 *)auStack_d4;
    }
    if (*(char *)((int)puVar22 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c8,*(undefined4 *)puVar22,*(undefined4 *)((int)puVar22 + 4));
    }
    else {
      uStack_c0 = *(int *)(puVar22 + 1);
      uStack_c8 = *puVar22;
    }
    uVar10 = unnamed_function_7012(param2,1);
    iVar33 = (int)uStack_c0._3_1_;
    iVar13 = uStack_c8._4_4_;
    if (-1 < iVar33) {
      iVar13 = iVar33;
    }
    if (iVar13 == 4) {
      piVar23 = (int *)uStack_c8;
      if (-1 < iVar33) {
        piVar23 = (int *)&uStack_c8;
      }
      if (*piVar23 == 0x63637573) {
        if (iRam001f541c == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(iRam001f541c + 0x26c);
        }
        uStack_18 = 6;
        uStack_1c = 0x13a8fd;
        uStack_e0 = 0x60013a8fd;
        uVar11 = unnamed_function_7014(uVar10,&uStack_e0);
        iVar33 = unnamed_function_7011(uVar11);
        if (iVar33 != 0) {
          uVar25 = 0;
          do {
            if (iVar13 != 0) {
              uVar14 = unnamed_function_7012(uVar11,uVar25);
              uStack_20 = 4;
              uStack_24 = 0x1314fc;
              uStack_e8 = 0x4001314fc;
              uVar14 = unnamed_function_7014(uVar14,&uStack_e8);
              uVar12 = unnamed_function_7012(uVar11,uVar25);
              uStack_28 = 4;
              uStack_2c = 0x1426a8;
              uStack_f0 = 0x4001426a8;
              uVar12 = unnamed_function_7014(uVar12,&uStack_f0);
              unnamed_function_5547(iVar13,uVar14,uVar12);
            }
            uVar34 = unnamed_function_7011(uVar11);
            uVar25 = uVar25 + 1;
          } while (uVar25 < uVar34);
        }
        piVar23 = (int *)(iVar21 + 0x88);
        iVar33 = *(int *)(iVar21 + 0x88);
        iVar13 = iVar33;
        if (*(int *)(iVar21 + 0x8c) != 0) {
          iVar13 = iVar33 + *(int *)(iVar21 + 0x8c) * 0x18;
          do {
            iVar15 = *(int *)(iVar13 + -0x10);
            if (iVar15 != 0) {
              iVar16 = *(int *)(iVar13 + -0xc);
              iVar24 = iVar15;
              if (iVar16 != 0) {
                iVar24 = iVar15 + iVar16 * 0x50;
                do {
                  iVar24 = iVar24 + -0x50;
                  iVar16 = unnamed_function_4415(iVar24);
                } while (iVar15 != iVar16);
                iVar24 = *(int *)(iVar13 + -0x10);
              }
              *(int *)(iVar13 + -0xc) = (iVar15 - iVar24) / 0x50;
              unnamed_function_14769(iVar24);
            }
            iVar13 = iVar13 + -0x18;
          } while (iVar33 != iVar13);
          iVar13 = *piVar23;
        }
        *(int *)(iVar21 + 0x8c) = (iVar33 - iVar13) / 0x18;
        uStack_30 = 7;
        uStack_34 = 0x135e38;
        uStack_f8 = 0x700135e38;
        uVar10 = unnamed_function_7014(uVar10,&uStack_f8);
        iVar13 = unnamed_function_7011(uVar10);
        if (iVar13 != 0) {
          do {
            uVar11 = unnamed_function_7012(uVar10,param2_00);
            uStack_38 = 4;
            uStack_3c = 0x1426a8;
            uStack_100 = 0x4001426a8;
            uVar14 = unnamed_function_7014(uVar11,&uStack_100);
            uStack_40 = 3;
            uStack_44 = 0x153fd3;
            uStack_108 = 0x300153fd3;
            uVar14 = unnamed_function_7014(uVar14,&uStack_108);
            iVar13 = unnamed_function_5749(uVar14);
            if (iVar13 == 0) {
              dVar20 = unnamed_function_5753(uVar14);
            }
            else {
              lVar19 = unnamed_function_5751(uVar14);
              dVar20 = (double)lVar19;
            }
            iVar15 = unnamed_function_5280(dVar20);
            uStack_48 = 4;
            uStack_4c = 0x1314fc;
            uStack_110 = 0x4001314fc;
            uVar14 = unnamed_function_7014(uVar11,&uStack_110);
            dVar20 = unnamed_function_5753(uVar14);
            iVar24 = *(int *)(iVar21 + 0x8c);
            iVar13 = iVar24 * 0x18;
            piVar28 = *(int **)(iVar21 + 0x88);
            iVar33 = iVar24;
            while (iVar33 != 0) {
              if ((iVar15 == *piVar28) && ((bool)(char)piVar28[1] == dVar20 < 0.0))
              goto code_r0x8095ce76;
              piVar28 = piVar28 + 6;
              iVar13 = iVar13 + -0x18;
              iVar33 = iVar13;
            }
            auVar2._8_8_ = 0;
            auVar2._0_8_ = uStack_90;
            _auStack_98 = auVar2 << 0x40;
            auStack_a8 = ZEXT816(0);
            pauStack_14 = (undefined1 (*) [16])(*(int **)(iVar21 + 0x88) + iVar24 * 6);
            uStack_c = CONCAT44(piVar23,auStack_a8);
            pauStack_10 = (undefined1 (*) [16])&pauStack_14;
            if (*(int *)(iVar21 + 0x90) == iVar24) {
              iVar13 = *(int *)(iVar21 + 0x8c);
              uVar25 = iVar13 + 1;
              if (0xaaaaaaa < uVar25) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar34 = *(uint *)(iVar21 + 0x90) << 1;
              if (uVar34 <= uVar25) {
                uVar34 = uVar25;
              }
              uVar25 = 0xaaaaaaa;
              if (*(uint *)(iVar21 + 0x90) < 0x5555555) {
                uVar25 = uVar34;
              }
              if (uVar25 == 0) {
                iVar33 = 0;
              }
              else {
                if (0xaaaaaaa < uVar25) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar33 = export::_Znwm(uVar25 * 0x18);
              }
              puVar26 = (undefined4 *)(iVar33 + iVar13 * 0x18);
              *(undefined1 *)(puVar26 + 1) = auStack_a8[4];
              *puVar26 = auStack_a8._0_4_;
              *(undefined8 *)(puVar26 + 2) = auStack_a8._8_8_;
              puVar26[4] = auStack_98._0_4_;
              *(undefined1 *)(puVar26 + 5) = auStack_98[4];
              iVar13 = *(int *)(iVar21 + 0x8c);
              param1_00 = (undefined4 *)*piVar23;
              if (iVar13 != 0) {
                puVar27 = param1_00 + iVar13 * 6;
                puVar5 = param1_00;
                puVar7 = puVar26 + iVar13 * -6;
                do {
                  *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar5 + 1);
                  *puVar7 = *puVar5;
                  uVar32 = *(undefined8 *)(puVar5 + 2);
                  *(undefined8 *)(puVar5 + 2) = 0;
                  *(undefined8 *)(puVar7 + 2) = uVar32;
                  uVar14 = puVar5[4];
                  puVar5[4] = 0;
                  *(undefined1 *)(puVar7 + 5) = *(undefined1 *)(puVar5 + 5);
                  puVar7[4] = uVar14;
                  puVar7 = puVar7 + 6;
                  puVar5 = puVar5 + 6;
                } while (puVar5 != puVar27);
                do {
                  iVar33 = param1_00[2];
                  if (iVar33 != 0) {
                    iVar24 = iVar33;
                    if (param1_00[3] != 0) {
                      iVar24 = iVar33 + param1_00[3] * 0x50;
                      do {
                        iVar24 = iVar24 + -0x50;
                        iVar16 = unnamed_function_4415(iVar24);
                      } while (iVar33 != iVar16);
                      iVar24 = param1_00[2];
                    }
                    param1_00[3] = (iVar33 - iVar24) / 0x50;
                    unnamed_function_14769(iVar24);
                  }
                  param1_00 = param1_00 + 6;
                } while (param1_00 != puVar27);
                param1_00 = (undefined4 *)*piVar23;
              }
              *piVar23 = (int)(puVar26 + iVar13 * -6);
              *(uint *)(iVar21 + 0x90) = uVar25;
              *(int *)(iVar21 + 0x8c) = (iVar13 * 0x18 + 0x18) / 0x18;
              if (param1_00 != (undefined4 *)0x0) {
                unnamed_function_14769(param1_00);
              }
              *(undefined4 **)*pauStack_10 = puVar26 + 6;
            }
            else {
              *(undefined1 *)((int)*pauStack_14 + 4) = 0;
              *(int *)*pauStack_14 = 0;
              auStack_a8 = ZEXT816(0);
              *(int *)((int)pauStack_14 + 8) = 0;
              *(int *)((int)pauStack_14 + 0xc) = 0;
              *(undefined1 *)((int)pauStack_14[1] + 4) = 0;
              auVar3._12_4_ = 0;
              auVar3._0_12_ = stack0xffffff6c;
              _auStack_98 = auVar3 << 0x20;
              *(int *)pauStack_14[1] = 0;
              pauStack_14 = (undefined1 (*) [16])((int)pauStack_14[1] + 8);
            }
            auVar4 = auStack_a8._0_12_;
            iVar13 = *(int *)(iVar21 + 0x88);
            iVar33 = ((int)pauStack_14 - iVar13) / 0x18;
            *(int *)(iVar21 + 0x8c) = iVar33;
            uVar14 = auStack_a8._8_4_;
            if (auStack_a8._8_4_ != 0) {
              iVar13 = auStack_a8._8_4_;
              if (auStack_a8._12_4_ != 0) {
                iVar13 = auStack_a8._8_4_ + auStack_a8._12_4_ * 0x50;
                do {
                  iVar13 = iVar13 + -0x50;
                  iVar33 = unnamed_function_4415(iVar13);
                  auVar4 = auStack_a8._0_12_;
                } while (iVar33 != uVar14);
                iVar13 = auStack_a8._8_4_;
              }
              auStack_a8._0_12_ = auVar4;
              auStack_a8._12_4_ = (uVar14 - iVar13) / 0x50;
              unnamed_function_14769(iVar13);
              iVar33 = *(int *)(iVar21 + 0x8c);
              iVar13 = *(int *)(iVar21 + 0x88);
            }
            iVar13 = iVar13 + iVar33 * 0x18;
            *(bool *)(iVar13 + -0x14) = dVar20 < 0.0;
            piVar28 = (int *)(iVar13 + -0x18);
            *piVar28 = iVar15;
code_r0x8095ce76:
            uStack_50 = 4;
            uStack_54 = 0x1314fc;
            uStack_118 = 0x4001314fc;
            uVar14 = unnamed_function_7014(uVar11,&uStack_118);
            dVar20 = unnamed_function_5753(uVar14);
            if (0.0 <= dVar20) {
              uStack_ac = 4;
              uStack_b0 = 0x1314fc;
              uStack_120 = 0x4001314fc;
              pauVar18 = (undefined1 (*) [16])unnamed_function_7014(uVar11,&uStack_120);
              auStack_a8 = *pauVar18;
              iVar13 = *(int *)(pauVar18[1] + 4);
              auStack_98 = *(undefined1 (*) [8])pauVar18[1];
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              uStack_90._0_4_ = *(undefined4 *)(pauVar18[1] + 8);
              uStack_90._4_4_ = *(int *)(pauVar18[1] + 0xc);
              if (uStack_90._4_4_ != 0) {
                *(int *)(uStack_90._4_4_ + 4) = *(int *)(uStack_90._4_4_ + 4) + 1;
              }
              iStack_88 = *(int *)pauVar18[2];
              iStack_84 = *(int *)(pauVar18[2] + 4);
              if (iStack_84 != 0) {
                *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
              }
              uStack_b4 = 4;
              uStack_b8 = 0x1426a8;
              uStack_128 = 0x4001426a8;
              pauVar18 = (undefined1 (*) [16])unnamed_function_7014(uVar11,&uStack_128);
              auStack_80 = *pauVar18;
              iVar13 = *(int *)(pauVar18[1] + 4);
              auStack_70._0_8_ = *(undefined8 *)pauVar18[1];
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              auStack_70._8_4_ = *(undefined4 *)(pauVar18[1] + 8);
              auStack_70._12_4_ = *(undefined4 *)(pauVar18[1] + 0xc);
              if (auStack_70._12_4_ != 0) {
                *(int *)(auStack_70._12_4_ + 4) = *(int *)(auStack_70._12_4_ + 4) + 1;
              }
              iStack_60 = *(int *)pauVar18[2];
              iStack_5c = *(int *)(pauVar18[2] + 4);
              if (iStack_5c != 0) {
                *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
              }
              pauStack_14 = (undefined1 (*) [16])(piVar28[2] + piVar28[3] * 0x50);
              piVar35 = piVar28 + 2;
              uStack_c = CONCAT44(piVar35,auStack_a8);
              pauStack_10 = (undefined1 (*) [16])&pauStack_14;
              if (piVar28[4] == piVar28[3]) {
                iVar13 = piVar28[3];
                uVar25 = iVar13 + 1;
                if (0x3333333 < uVar25) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar34 = piVar28[4] << 1;
                if (uVar34 <= uVar25) {
                  uVar34 = uVar25;
                }
                uVar29 = 0x3333333;
                if ((uint)piVar28[4] < 0x1999999) {
                  uVar29 = uVar34;
                }
                if (0x3333333 < uVar29) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                pauVar17 = (undefined1 (*) [16])export::_Znwm(uVar29 * 0x50);
                pauVar30 = pauVar17 + iVar13 * 5;
                *pauVar30 = auStack_a8;
                pauVar30[1] = _auStack_98;
                *(int *)(pauVar30[2] + 4) = iStack_84;
                *(int *)pauVar30[2] = iStack_88;
                *(undefined1 (*) [16])(pauVar30[2] + 8) = auStack_80;
                *(undefined1 (*) [16])(pauVar30[3] + 8) = auStack_70;
                *(int *)(pauVar30[4] + 0xc) = iStack_5c;
                *(int *)(pauVar30[4] + 8) = iStack_60;
                pauVar18 = (undefined1 (*) [16])*piVar35;
                if (iVar13 != 0) {
                  pauVar31 = pauVar18 + iVar13 * 5;
                  pauVar6 = pauVar18;
                  pauVar8 = pauVar17;
                  do {
                    *pauVar8 = *pauVar6;
                    pauVar8[1] = pauVar6[1];
                    pauVar6[1] = ZEXT816(0);
                    *(undefined4 *)(pauVar8[2] + 4) = *(undefined4 *)(pauVar6[2] + 4);
                    *(undefined4 *)pauVar8[2] = *(undefined4 *)pauVar6[2];
                    *(undefined4 *)(pauVar6[2] + 4) = 0;
                    *(undefined4 *)pauVar6[2] = 0;
                    *(undefined1 (*) [16])(pauVar8[2] + 8) = *(undefined1 (*) [16])(pauVar6[2] + 8);
                    *(undefined1 (*) [16])(pauVar8[3] + 8) = *(undefined1 (*) [16])(pauVar6[3] + 8);
                    *(undefined1 (*) [16])(pauVar6[3] + 8) = ZEXT816(0);
                    *(undefined4 *)(pauVar8[4] + 0xc) = *(undefined4 *)(pauVar6[4] + 0xc);
                    *(undefined4 *)(pauVar8[4] + 8) = *(undefined4 *)(pauVar6[4] + 8);
                    *(undefined4 *)(pauVar6[4] + 0xc) = 0;
                    *(undefined4 *)(pauVar6[4] + 8) = 0;
                    pauVar8 = pauVar8 + 5;
                    pauVar6 = pauVar6 + 5;
                  } while (pauVar6 != pauVar31);
                  do {
                    iVar13 = unnamed_function_4415(pauVar18);
                    pauVar18 = pauVar18 + 5;
                  } while ((undefined1 (*) [16])(iVar13 + 0x50) != pauVar31);
                  pauVar18 = (undefined1 (*) [16])*piVar35;
                }
                piVar28[3] = uVar25;
                *piVar35 = (int)pauVar17;
                piVar28[4] = uVar29;
                if (pauVar18 != (undefined1 (*) [16])0x0) {
                  unnamed_function_14769(pauVar18);
                }
                *(undefined1 (**) [16])*pauStack_10 = pauVar30 + 5;
              }
              else {
                *pauStack_14 = auStack_a8;
                pauStack_14[1] = _auStack_98;
                _auStack_98 = ZEXT816(0);
                *(int *)((int)pauStack_14[2] + 4) = iStack_84;
                *(int *)pauStack_14[2] = iStack_88;
                iStack_84 = 0;
                iStack_88 = 0;
                *(undefined1 (*) [16])((int)pauStack_14[2] + 8) = auStack_80;
                *(undefined1 (*) [16])((int)pauStack_14[3] + 8) = auStack_70;
                auStack_70 = ZEXT816(0);
                *(int *)((int)pauStack_14[4] + 0xc) = iStack_5c;
                *(int *)((int)pauStack_14[4] + 8) = iStack_60;
                iStack_5c = 0;
                iStack_60 = 0;
                pauStack_14 = pauStack_14 + 5;
              }
              piVar28[3] = ((int)pauStack_14 - piVar28[2]) / 0x50;
              unnamed_function_4415(auStack_a8);
            }
            uVar25 = unnamed_function_7011(uVar10);
            param2_00 = param2_00 + 1;
          } while (param2_00 < uVar25);
        }
        pauVar18 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauVar18[1][1] = 0;
        *pauVar18 = auRam00131112;
        pauVar18[1][0] = uRam00131122;
        auStack_a8._0_12_ = ZEXT812(0x8000002000000011) << 0x20;
        auStack_a8._0_4_ = pauVar18;
        pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_10[1][5] = 0;
        auVar1._13_3_ = uRam00144332;
        auVar1._0_13_ = auRam00144325;
        *pauStack_10 = auVar1;
        *(ulonglong *)(*pauStack_10 + 0xd) = CONCAT53(uRam00144335,uRam00144332);
        uStack_c = -0x7fffffdfffffffeb;
        unnamed_function_9464(auStack_a8,&pauStack_10);
        if (uStack_c < 0) {
          unnamed_function_14769(pauStack_10);
        }
        if (auStack_a8[0xb] < '\0') {
          unnamed_function_14769(auStack_a8._0_4_);
        }
        iVar21 = unnamed_function_9639();
        if (iVar21 != 0) {
          unnamed_function_9697(iVar21);
        }
      }
    }
    if (uStack_c0 < 0) {
      unnamed_function_14769((int *)uStack_c8);
    }
  }
  return;
}



/* F9490   WASM index 9490  Address 0x80968df0 */

int unnamed_function_9490(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  unnamed_function_9491(param1);
  piVar1 = *(int **)(param1 + 0x6c);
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
  iVar2 = *(int *)(param1 + 0x34);
  *(undefined4 *)(param1 + 0x34) = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_4415(iVar2);
    unnamed_function_14769(param1_00);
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
  return param1;
}



/* F9491   WASM index 9491  Address 0x8096906b */

void unnamed_function_9491(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (*(int *)(param1 + 0x30) != 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    unnamed_function_240(param1 + 0x38,auStack_28);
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
    unnamed_function_9492(param1);
    unnamed_function_8600(*(undefined4 *)(param1 + 0x30));
    *(undefined4 *)(param1 + 0x30) = 0;
    piVar2 = *(int **)(param1 + 0x6c);
    *(undefined8 *)(param1 + 0x68) = 0;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F9492   WASM index 9492  Address 0x8096923e */

void unnamed_function_9492(undefined4 *param1)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined8 in_i1q;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  double dVar9;
  longlong lVar10;
  undefined4 *param1_00;
  int *piVar11;
  int iVar12;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 *apuStack_c0 [2];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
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
  
  uVar2 = (undefined4)((ulonglong)in_i1q >> 0x20);
  dVar9 = 0.0;
  param1_00 = param1 + 0xe;
  iVar3 = unnamed_function_5754(param1_00);
  if (iVar3 != 0) {
    uStack_9c = 9;
    uStack_a0 = 0x137d8e;
    uStack_c8 = 0x900137d8e;
    iVar3 = unnamed_function_7015(param1_00,&uStack_c8);
    if (iVar3 != 0) {
      uVar1 = CONCAT44(in_register_20000004,(int *)*param1);
      iVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      if (iVar3 != 0) {
        uStack_a4 = 9;
        uStack_a8 = 0x137d8e;
        piVar11 = (int *)*param1;
        uStack_d0 = 0x900137d8e;
        uVar4 = unnamed_function_7014(param1_00,&uStack_d0);
        iVar3 = unnamed_function_5749(uVar4);
        if (iVar3 == 0) {
          dVar9 = unnamed_function_5753(uVar4);
        }
        else {
          lVar10 = unnamed_function_5751(uVar4);
          dVar9 = (double)lVar10;
        }
        uVar4 = unnamed_function_5280(dVar9);
        uStack_ac = 4;
        uStack_b0 = 0x1314fc;
        uStack_d8 = 0x4001314fc;
        uVar5 = unnamed_function_7014(param1_00,&uStack_d8);
        iVar3 = unnamed_function_5749(uVar5);
        if (iVar3 == 0) {
          dVar9 = unnamed_function_5753(uVar5);
        }
        else {
          lVar10 = unnamed_function_5751(uVar5);
          dVar9 = (double)lVar10;
        }
        uVar5 = unnamed_function_5280(dVar9);
        uVar1 = CONCAT44((int)((ulonglong)dVar9 >> 0x20),auStack_98);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x40) * 4))
                  (uVar1,CONCAT44(uVar2,piVar11),uVar4,uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        uVar6 = unnamed_function_5754(auStack_98);
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,auStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar3 = *(int *)(auStack_78._4_4_ + 8);
          if ((iVar3 == 0) || (*(int *)(auStack_78._4_4_ + 8) = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,auStack_78._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 0x10) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,uStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar3 = uStack_80._4_4_[2];
          if ((iVar3 == 0) || (uStack_80._4_4_[2] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,uStack_80._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 0x10) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,uStack_88._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar3 = uStack_88._4_4_[2];
          if ((iVar3 == 0) || (uStack_88._4_4_[2] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,uStack_88._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 0x10) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        dVar9 = (double)uVar6;
      }
    }
  }
  uStack_4 = 0xe;
  uStack_8 = 0x13b446;
  uStack_34 = 2;
  uStack_80 = 0;
  uStack_88 = (double)(int)param1[0xc];
  uStack_90 = 2;
  auStack_98[0] = 0x12eab4;
  _auStack_78 = ZEXT816(0);
  uStack_50 = 0;
  uStack_60 = 1;
  uStack_68 = 0x13a1d1;
  _auStack_48 = ZEXT816(0);
  puStack_38 = auStack_98;
  uStack_e0 = CONCAT44(2,puStack_38);
  dStack_58 = dVar9;
  unnamed_function_5756(auStack_30,&uStack_e0);
  uStack_e8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_e8,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar11 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar2 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar11 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar11 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar11 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar3 = unnamed_function_5754(param1_00);
  if ((iVar3 == 0) && (*(char *)((int)param1 + 0x61) == '\x01')) {
    *(undefined1 *)((int)param1 + 0x61) = 0;
    param1[0x19] = param1[0x19] + 1;
  }
  iVar3 = unnamed_function_5754(param1_00);
  if ((iVar3 != 0) && (*(char *)((int)param1 + 0x61) == '\0')) {
    *(undefined1 *)((int)param1 + 0x61) = 1;
    iVar12 = param1[0x19];
    param1[0x19] = iVar12 + 1;
    iVar3 = param1[0x1a];
    piVar11 = (int *)param1[0x1b];
    if (piVar11 != (int *)0x0) {
      piVar11[2] = piVar11[2] + 1;
    }
    piVar7 = (int *)export::_Znwm(0x1c);
    *piVar7 = 0x1745dc;
    piVar7[1] = 0;
    piVar7[2] = 1;
    if (piVar11 != (int *)0x0) {
      piVar11[2] = piVar11[2] + 1;
    }
    piVar7[2] = piVar7[2] + 1;
    piVar8 = (int *)export::_Znwm(0x18);
    piVar8[5] = iVar12 + 1;
    piVar8[4] = (int)piVar7;
    piVar8[3] = (int)(piVar7 + 3);
    piVar8[2] = (int)piVar11;
    piVar8[1] = iVar3;
    *piVar8 = (int)param1;
    piVar7[6] = 0x1ca024;
    piVar7[5] = 0x28bd;
    piVar7[3] = (int)piVar8;
    piVar7[1] = piVar7[1] + 1;
    iStack_b4 = 0x1ca034;
    uStack_b8 = 0x28be;
    apuStack_c0[0] = (undefined4 *)export::_Znwm(8);
    apuStack_c0[0][1] = piVar7;
    *apuStack_c0[0] = piVar7 + 3;
    unnamed_function_6984(apuStack_c0,250.0);
    if (*(uint *)(iStack_b4 + 4) != 0) {
      uVar1 = CONCAT44(in_register_20000004,apuStack_c0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    iVar3 = piVar7[1];
    piVar7[1] = iVar3 + -1;
    if (iVar3 == 0) {
      uVar1 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piVar11 != (int *)0x0) &&
       ((iVar3 = piVar11[2], iVar3 == 0 || (piVar11[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))
                (CONCAT44(in_register_20000004,piVar11));
    }
  }
  return;
}



/* F9493   WASM index 9493  Address 0x80969a1a */

void unnamed_function_9493(int *param1)

{
  undefined4 param1_00;
  int param1_01;
  
  param1_01 = *param1;
  *param1 = 0;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_4415(param1_01);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9494   WASM index 9494  Address 0x80969a3b */

void unnamed_function_9494(int param1,int param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param1_00;
  undefined8 uStack_20;
  uint auStack_14 [2];
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param2 + 4);
  if (-1 < *(char *)(param2 + 0xb)) {
    iVar2 = (int)*(char *)(param2 + 0xb);
  }
  if (iVar2 != 0) {
    uStack_4 = 9;
    uStack_8 = 0x1448bb;
    param1_00 = *(undefined4 *)(param1 + 0x30);
    uStack_20 = 0x9001448bb;
    uVar1 = unnamed_function_7014(param3,&uStack_20);
    uVar1 = unnamed_function_5754(uVar1);
    auStack_14[0] = auStack_14[0] & 0xffffff00;
    cStack_9 = '\0';
    unnamed_function_8594(param1_00,param2,param3,uVar1,0,auStack_14);
    if (cStack_9 < '\0') {
      unnamed_function_14769(auStack_14[0]);
    }
  }
  return;
}



/* F9495   WASM index 9495  Address 0x80969acb */

void unnamed_function_9495(int param1,int param2)

{
  int iVar1;
  
  iVar1 = *(int *)(param2 + 4);
  if (-1 < *(char *)(param2 + 0xb)) {
    iVar1 = (int)*(char *)(param2 + 0xb);
  }
  if (iVar1 != 0) {
    unnamed_function_8596(*(undefined4 *)(param1 + 0x30),param2);
  }
  return;
}



/* F9496   WASM index 9496  Address 0x80969af1 */

void unnamed_function_9496(int *param1)

{
  int *piVar1;
  int *piVar2;
  int param1_00;
  int iVar3;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = 0;
  piVar2 = (int *)*param1;
  if (((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) &&
     (param1_00 = *piVar2, piVar2[5] == *(int *)(param1_00 + 100))) {
    if (piVar2[4] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar2[4]);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        iVar3 = piVar2[3];
      }
    }
    unnamed_function_9492(param1_00);
    if ((piVar2[5] == *(int *)(param1_00 + 100)) && (iVar3 != 0)) {
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
      iStack_4 = 0x1ca014;
      uStack_8 = 0x28bf;
      apiStack_10[0] = (int *)export::_Znwm(8);
      apiStack_10[0][1] = (int)piVar1;
      *apiStack_10[0] = iVar3;
      unnamed_function_6984(apiStack_10,250.0);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F9497   WASM index 9497  Address 0x80969c28 */

void unnamed_function_9497(undefined4 *param1)

{
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))(*(int *)*param1);
  return;
}



/* F9498   WASM index 9498  Address 0x80969c3e */

void unnamed_function_9498(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar3 = unnamed_function_5754(param1 + 2);
  if (iVar3 != 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    unnamed_function_240(param1 + 2,auStack_28);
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
    unnamed_function_9711(*param1);
  }
  return;
}



/* F9499   WASM index 9499  Address 0x80969da9 */

void unnamed_function_9499
               (undefined4 param1,double param2,double param3,double param4,double param5)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = unnamed_function_9283(param1);
  if (iVar2 != 0) {
    dVar3 = import::h::now();
    dVar3 = (dVar3 - param2) / 360.0;
    if (1.0 <= dVar3) {
      *(double *)(iVar2 + 0xe8) = param5;
      *(double *)(iVar2 + 0xe0) = param4;
      *(double *)(iVar2 + 0xd0) = param3;
      uRam001f2fd8 = 0;
    }
    else {
      dVar4 = unnamed_function_14710(dVar3 * 3.14159265358979);
      dVar4 = dVar4 * 0.12 + 1.0;
      *(double *)(iVar2 + 0xe8) = param5 * dVar4;
      *(double *)(iVar2 + 0xe0) = param4 * dVar4;
      dVar4 = dVar3 * 3.14159265358979 * 5.0;
      dVar5 = unnamed_function_14710(dVar4);
      *(double *)(iVar2 + 0xd0) = dVar5 * 9.0 * (1.0 - dVar3) + param3;
      uRam001f2fd8 = 0;
      iStack_4 = 0x1c9ff4;
      uStack_8 = 0x28c0;
      uVar1 = (undefined4)((ulonglong)dVar4 >> 0x20);
      apuStack_10[0] = (undefined4 *)export::_Znwm(0x28);
      *(double *)(apuStack_10[0] + 8) = param5;
      *(double *)(apuStack_10[0] + 6) = param4;
      *(double *)(apuStack_10[0] + 4) = param3;
      *(double *)(apuStack_10[0] + 2) = param2;
      *apuStack_10[0] = param1;
      unnamed_function_6984(apuStack_10,16.0);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(CONCAT44(uVar1,apuStack_10[0]));
      }
    }
  }
  return;
}


