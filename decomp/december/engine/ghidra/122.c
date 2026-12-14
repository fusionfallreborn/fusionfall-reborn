
/* F12200   WASM index 12200  Address 0x80ddb8a6 */

void unnamed_function_12200(undefined4 param1)

{
  unnamed_function_12187(param1);
  return;
}



/* F12201   WASM index 12201  Address 0x80ddb8af */

void unnamed_function_12201(int param1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uStack_b0;
  undefined4 auStack_a4 [2];
  char cStack_99;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar5 = *(int **)(param1 + 0x68);
  *(undefined8 *)(param1 + 100) = 0;
  if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_11904(param1);
  if (*(int *)(param1 + 0x224) != 0) {
    unnamed_function_12212(*(int *)(param1 + 0x224));
    iVar7 = *(int *)(param1 + 0x224);
    *(undefined4 *)(param1 + 0x224) = 0;
    if (iVar7 != 0) {
      uVar3 = unnamed_function_12211(iVar7);
      unnamed_function_14769(uVar3);
    }
  }
  uVar1 = CONCAT26(uRam001388d7,uRam001388d1);
  uVar2 = CONCAT62(uRam001388d9,uRam001388d7);
  iVar7 = 0;
  do {
    puStack_34 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_34 + 0xe) = 0;
    *puStack_34 = uVar1;
    *(undefined8 *)((int)puStack_34 + 6) = uVar2;
    lStack_30 = -0x7fffffeffffffff2;
    export::_ZNSt3__29to_stringEi(auStack_a4,iVar7);
    puVar4 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_a4,0,0x168e1c,7);
    uVar8 = *puVar4;
    *puVar4 = 0;
    iVar6 = *(int *)(puVar4 + 1);
    *(undefined4 *)(puVar4 + 1) = 0;
    uStack_88 = 0;
    uStack_90 = 3;
    auStack_98[0] = 0x1439bf;
    piStack_7c = (int *)export::_Znwm(0x18);
    piStack_7c[5] = iVar6;
    *(undefined8 *)(piStack_7c + 3) = uVar8;
    *piStack_7c = 0x174328;
    piStack_7c[1] = 0;
    piStack_7c[2] = 0;
    _auStack_78 = ZEXT816(0);
    uStack_64 = 1;
    piStack_80 = piStack_7c + 3;
    puStack_68 = auStack_98;
    uStack_b0 = CONCAT44(1,puStack_68);
    unnamed_function_5756(auStack_60,&uStack_b0);
    unnamed_function_8932(auStack_28,&puStack_34,auStack_60);
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar5 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (cStack_99 < '\0') {
      unnamed_function_14769(auStack_a4[0]);
    }
    if (lStack_30 < 0) {
      unnamed_function_14769(puStack_34);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 3);
  unnamed_function_8953(param1 + 0x298);
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  *(undefined1 *)(param1 + 0x6c) = 0;
  return;
}



/* F12202   WASM index 12202  Address 0x80ddbde4 */

undefined4 unnamed_function_12202(int param1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  double param1_00;
  int iVar5;
  
  pcVar1 = pcRam001f541c;
  iVar5 = 0;
  uVar2 = 0;
  if (pcRam001f541c != (char *)0x0) {
    iVar5 = *(int *)(pcRam001f541c + 0x26c);
  }
  iVar3 = unnamed_function_13052(iVar5);
  if ((((iVar3 == 0) && (pcVar1 != (char *)0x0)) && ((*(byte *)(param1 + 0x6c) & 1) != 0)) &&
     (*pcVar1 == '\0')) {
    if (iVar5 != 0) {
      iVar5 = iVar5 + 0x4b0;
      iVar3 = unnamed_function_5749(iVar5);
      if (iVar3 == 0) {
        param1_00 = unnamed_function_5753(iVar5);
      }
      else {
        lVar4 = unnamed_function_5751(iVar5);
        param1_00 = (double)lVar4;
      }
      iVar5 = unnamed_function_5280(param1_00);
      if (iVar5 < 1) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* F12203   WASM index 12203  Address 0x80ddbe51 */

void unnamed_function_12203(int param1,uint param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *param1_00;
  longlong lVar7;
  double dVar8;
  int iVar9;
  int param1_01;
  double dVar10;
  int iVar11;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 **ppuStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [48];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char acStack_b0 [20];
  int *piStack_9c;
  int *piStack_94;
  int *piStack_8c;
  undefined8 **ppuStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar11 = 0;
  dVar8 = 0.0;
  if (((iRam001f541c != 0) && (iVar9 = *(int *)(iRam001f541c + 0x26c), iVar9 != 0)) &&
     (iVar11 = iVar9 + 0x5c8, *(char *)(iVar9 + 0x698) == '\0')) {
    iVar11 = 0;
  }
  if (*(int *)(param1 + 0x74) != 0) {
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 0x74));
    if (piVar3 != (int *)0x0) {
      if ((iVar11 != 0) &&
         (iVar9 = *(int *)(param1 + 0x70),
         uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar9 != 0)) {
        if ((iRam001f541c == 0) ||
           ((*(int *)(iRam001f541c + 0x1f8) == 0 ||
            (*(char *)(*(int *)(iRam001f541c + 0x1f8) + 4) != '\x01')))) {
          iVar4 = unnamed_function_13760(9);
          uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
          if (iVar4 == 0) {
            dVar10 = *(double *)(iVar11 + 0x28);
            if (*(char *)(iVar11 + 0x20) != '\x02') {
              dVar10 = NAN;
            }
            if (dVar10 == (double)(int)param2) {
              uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
              if (0.0 <= dVar10) {
                unnamed_function_13757(9);
                uStack_54 = 0xc;
                uStack_58 = 0x1391b6;
                uStack_84 = 1;
                uStack_18 = 0;
                uStack_20._0_4_ = 0;
                uStack_20._4_4_ = 0xbff00000;
                puStack_28 = (undefined8 *)CONCAT31(puStack_28._1_3_,2);
                _auStack_10 = ZEXT816(0);
                ppuStack_88 = &puStack_28;
                uStack_168 = CONCAT44(1,ppuStack_88);
                unnamed_function_5755(&uStack_80,&uStack_168);
                uStack_170 = CONCAT44(uStack_54,uStack_58);
                uStack_198 = uStack_80;
                auStack_190 = auStack_78;
                auStack_180 = auStack_68;
                unnamed_function_5359(auStack_50,iVar9,&uStack_170,&uStack_198);
                if ((piStack_2c != (int *)0x0) &&
                   (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_2c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar11 = piStack_2c[2];
                  if ((iVar11 == 0) || (piStack_2c[2] = iVar11 + -1, iVar11 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_2c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                if ((piStack_34 != (int *)0x0) &&
                   (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_34);
                  (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar11 = piStack_34[2];
                  if ((iVar11 == 0) || (piStack_34[2] = iVar11 + -1, iVar11 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_34);
                    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                if ((piStack_3c != (int *)0x0) &&
                   (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_3c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar11 = piStack_3c[2];
                  if ((iVar11 == 0) || (piStack_3c[2] = iVar11 + -1, iVar11 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_3c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_4;
                if ((piStack_4 != (int *)0x0) &&
                   (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar11 = piVar1[2];
                  if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                uVar6 = auStack_10._4_4_;
                if (((int *)auStack_10._4_4_ != (int *)0x0) &&
                   (iVar11 = *(int *)(auStack_10._4_4_ + 4),
                   *(int *)(auStack_10._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,auStack_10._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar11 = *(int *)(uVar6 + 8);
                  if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,uVar6);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = uStack_18._4_4_;
                uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
                if ((uStack_18._4_4_ != (int *)0x0) &&
                   (iVar11 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar11 + -1,
                   uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20), iVar11 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,uStack_18._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar11 = piVar1[2];
                  if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                  uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
                }
              }
            }
            else {
              uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
              if (param2 < *(uint *)(iVar11 + 0x14)) {
                param1_01 = *(int *)(iVar11 + 0x10) + param2 * 0x28;
                iVar4 = unnamed_function_5749(param1_01);
                if (iVar4 == 0) {
                  dVar10 = unnamed_function_5753(param1_01);
                }
                else {
                  lVar7 = unnamed_function_5751(param1_01);
                  dVar10 = (double)lVar7;
                }
                uVar5 = unnamed_function_5280(dVar10);
                in_register_20000004 = (undefined4)((ulonglong)dVar10 >> 0x20);
                uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
                if (0 < (int)uVar5) {
                  uStack_18 = 0;
                  uStack_20 = (double)uVar5;
                  puStack_28 = (undefined8 *)CONCAT31(puStack_28._1_3_,2);
                  _auStack_10 = ZEXT816(0);
                  unnamed_function_4948(acStack_b0,&puStack_28);
                  piVar1 = piStack_4;
                  if ((piStack_4 != (int *)0x0) &&
                     (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar4 = piVar1[2];
                    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piVar1);
                      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                  uVar6 = auStack_10._4_4_;
                  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
                     (iVar4 = *(int *)(auStack_10._4_4_ + 4),
                     *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1, iVar4 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,auStack_10._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar4 = *(int *)(uVar6 + 8);
                    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,uVar6);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                  piVar1 = uStack_18._4_4_;
                  if ((uStack_18._4_4_ != (int *)0x0) &&
                     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,uStack_18._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar4 = piVar1[2];
                    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piVar1);
                      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                  dVar10 = 0.0;
                  if (acStack_b0[0] == '\x05') {
                    uStack_b4 = 7;
                    uStack_b8 = 0x12e695;
                    uStack_128 = 0x70012e695;
                    uVar6 = unnamed_function_7014(acStack_b0,&uStack_128);
                    dVar10 = unnamed_function_5753(uVar6);
                  }
                  if (uVar5 < *(uint *)(iVar11 + 8)) {
                    dVar8 = unnamed_function_5753(*(int *)(iVar11 + 4) + uVar5 * 0x78 + 0x50);
                  }
                  if ((dVar10 <= 0.0) || (dVar8 / dVar10 <= 0.2)) {
                    param1_00 = (undefined4 *)unnamed_function_547(&puStack_28,0x139a09);
                    unnamed_function_9296(param1_00);
                    if (*(char *)((int)param1_00 + 0xb) < '\0') {
                      unnamed_function_14769(*param1_00);
                    }
                  }
                  else {
                    unnamed_function_13757(9);
                    uStack_ec = 0xc;
                    uStack_f0 = 0x1391b6;
                    uStack_11c = 1;
                    uStack_18 = 0;
                    puStack_28 = (undefined8 *)CONCAT31(puStack_28._1_3_,2);
                    _auStack_10 = ZEXT816(0);
                    ppuStack_120 = &puStack_28;
                    uStack_130 = CONCAT44(1,ppuStack_120);
                    uStack_20 = (double)(int)param2;
                    unnamed_function_5755(&uStack_118,&uStack_130);
                    uStack_138 = CONCAT44(uStack_ec,uStack_f0);
                    uStack_160 = uStack_118;
                    auStack_158 = auStack_110;
                    auStack_148 = auStack_100;
                    unnamed_function_5359(auStack_e8,iVar9,&uStack_138,&uStack_160);
                    unnamed_function_517(auStack_e8);
                    piVar1 = piStack_4;
                    if ((piStack_4 != (int *)0x0) &&
                       (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piStack_4);
                      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      iVar11 = piVar1[2];
                      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
                        uVar2 = CONCAT44(in_register_20000004,piVar1);
                        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      }
                    }
                    uVar6 = auStack_10._4_4_;
                    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
                       (iVar11 = *(int *)(auStack_10._4_4_ + 4),
                       *(int *)(auStack_10._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,auStack_10._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      iVar11 = *(int *)(uVar6 + 8);
                      if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
                        uVar2 = CONCAT44(in_register_20000004,uVar6);
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
                        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      }
                    }
                    piVar1 = uStack_18._4_4_;
                    if ((uStack_18._4_4_ != (int *)0x0) &&
                       (iVar11 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar11 + -1, iVar11 == 0))
                    {
                      uVar2 = CONCAT44(in_register_20000004,uStack_18._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      iVar11 = piVar1[2];
                      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
                        uVar2 = CONCAT44(in_register_20000004,piVar1);
                        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      }
                    }
                  }
                  if ((piStack_8c != (int *)0x0) &&
                     (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_8c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar11 = piStack_8c[2];
                    if ((iVar11 == 0) || (piStack_8c[2] = iVar11 + -1, iVar11 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piStack_8c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                  if ((piStack_94 != (int *)0x0) &&
                     (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_94);
                    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar11 = piStack_94[2];
                    if ((iVar11 == 0) || (piStack_94[2] = iVar11 + -1, iVar11 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piStack_94);
                      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                  if ((piStack_9c != (int *)0x0) &&
                     (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_9c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar11 = piStack_9c[2];
                    if ((iVar11 == 0) || (piStack_9c[2] = iVar11 + -1, iVar11 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piStack_9c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                }
              }
            }
          }
        }
        else {
          puStack_28 = (undefined8 *)export::_Znwm(0x10);
          *(undefined1 *)((int)puStack_28 + 0xf) = 0;
          *puStack_28 = CONCAT17(uRam00139a10,uRam00139a09);
          *(ulonglong *)((int)puStack_28 + 7) = CONCAT71(uRam00139a11,uRam00139a10);
          uStack_24 = 0xf;
          uStack_20._0_4_ = -0x7ffffff0;
          unnamed_function_9296(&puStack_28);
          uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
          if ((int)uStack_20 < 0) {
            unnamed_function_14769(puStack_28);
            uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)uStack_20);
          }
        }
      }
      iVar11 = piVar3[1];
      piVar3[1] = iVar11 + -1;
      if (iVar11 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(CONCAT44(in_register_20000004,piVar3));
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  return;
}



/* F12204   WASM index 12204  Address 0x80ddc788 */

void unnamed_function_12204(int param1,int *param2,int *param3,undefined4 param4,undefined4 param5)

{
  undefined8 ****param2_00;
  char cVar1;
  undefined8 ****ppppuVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 ***pppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined8 ***pppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar6 = (int)*(char *)((int)param2 + 0xb);
  iVar7 = param2[1];
  if (-1 < iVar6) {
    iVar7 = iVar6;
  }
  uVar3 = iVar7 + 1;
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar4 = (int *)*param2;
  if (uVar3 < 0xb) {
    uStack_24 = CONCAT13((char)uVar3,(undefined3)uStack_24);
    ppppuVar2 = &pppuStack_2c;
  }
  else {
    ppppuVar2 = (undefined8 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    uStack_24 = (uVar3 & 0x7ffffff0) + 0x80000010;
    pppuStack_2c = (undefined8 ***)ppppuVar2;
    uStack_28 = uVar3;
  }
  if (iVar7 != 0) {
    if (-1 < iVar6) {
      piVar4 = param2;
    }
    memory_copy(0,0,iVar7,piVar4,ppppuVar2);
  }
  *(undefined2 *)(iVar7 + (int)ppppuVar2) = 0x7c;
  uVar3 = (uint)*(char *)((int)param3 + 0xb);
  piVar4 = (int *)*param3;
  if (-1 < (int)uVar3) {
    piVar4 = param3;
  }
  uVar10 = param3[1];
  if (-1 < (int)uVar3) {
    uVar10 = uVar3;
  }
  iVar7 = (uStack_24 & 0x7fffffff) - 1;
  uVar9 = (uint)uStack_24._3_1_;
  uVar3 = uStack_28;
  if (-1 < (int)uVar9) {
    iVar7 = 10;
    uVar3 = uVar9;
  }
  if (iVar7 - uVar3 < uVar10) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_2c,iVar7,(uVar10 + uVar3) - iVar7,uVar3,uVar3,0,uVar10,piVar4);
  }
  else if (uVar10 != 0) {
    ppppuVar2 = (undefined8 ****)pppuStack_2c;
    if (-1 < (int)uVar9) {
      ppppuVar2 = &pppuStack_2c;
    }
    if (uVar10 != 0) {
      memory_copy(0,0,uVar10,piVar4,uVar3 + (int)ppppuVar2);
    }
    uVar10 = uVar10 + uVar3;
    uVar3 = uVar10;
    if (-1 < (int)uStack_24) {
      uStack_24 = CONCAT13((char)uVar10,(undefined3)uStack_24) & 0x7fffffff;
      uVar3 = uStack_28;
    }
    uStack_28 = uVar3;
    *(undefined1 *)(uVar10 + (int)ppppuVar2) = 0;
  }
  uStack_18 = uStack_24;
  pppuStack_20 = pppuStack_2c;
  uStack_1c = uStack_28;
  unnamed_function_7024(&pppuStack_2c,param4);
  piVar4 = *(int **)(param1 + 0x210);
  if (piVar4 != (int *)0x0) {
    uVar3 = uStack_1c;
    ppppuVar2 = (undefined8 ****)pppuStack_20;
    if (-1 < uStack_18._3_1_) {
      uVar3 = (int)uStack_18._3_1_;
      ppppuVar2 = &pppuStack_20;
    }
    do {
      while( true ) {
        uVar10 = (uint)*(char *)((int)piVar4 + 0x1b);
        piVar5 = (int *)piVar4[4];
        if (-1 < (int)uVar10) {
          piVar5 = piVar4 + 4;
        }
        uVar9 = piVar4[5];
        if (-1 < (int)uVar10) {
          uVar9 = uVar10;
        }
        uVar10 = uVar9;
        if (uVar3 <= uVar9) {
          uVar10 = uVar3;
        }
        iVar7 = unnamed_function_14743(ppppuVar2,piVar5,uVar10);
        if (iVar7 != 0) break;
        if (uVar3 == uVar9) {
          if (piVar4 != (int *)(param1 + 0x210)) {
            uVar10 = (uint)*(char *)((int)piVar4 + 0x27);
            uVar3 = piVar4[8];
            if (-1 < (int)uVar10) {
              uVar3 = uVar10;
            }
            cVar1 = uStack_24._3_1_;
            uVar8 = (uint)uStack_24._3_1_;
            uVar9 = uStack_28;
            if (-1 < (int)uVar8) {
              uVar9 = uVar8;
            }
            if (uVar3 == uVar9) {
              piVar5 = (int *)piVar4[7];
              if (-1 < (int)uVar10) {
                piVar5 = piVar4 + 7;
              }
              ppppuVar2 = (undefined8 ****)pppuStack_2c;
              if (-1 < (int)uVar8) {
                ppppuVar2 = &pppuStack_2c;
              }
              iVar7 = unnamed_function_14743(piVar5,ppppuVar2,uVar3);
              if (iVar7 == 0) goto code_r0x80ddcad3;
            }
          }
          goto code_r0x80ddca19;
        }
        if (uVar3 < uVar9) goto code_r0x80ddc9a9;
code_r0x80ddca0e:
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) goto code_r0x80ddca19;
      }
      if (-1 < iVar7) goto code_r0x80ddca0e;
code_r0x80ddc9a9:
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
code_r0x80ddca19:
  pppuStack_10 = (undefined8 ***)&pppuStack_20;
  iStack_4 = param1 + 0x20c;
  unnamed_function_1092(aiStack_c,&iStack_4,pppuStack_10,&pppuStack_10);
  ppppuVar2 = (undefined8 ****)(aiStack_c[0] + 0x1c);
  if (ppppuVar2 != &pppuStack_2c) {
    uVar3 = (uint)uStack_24._3_1_;
    if (*(char *)(aiStack_c[0] + 0x27) < '\0') {
      uVar10 = uStack_28;
      param2_00 = (undefined8 ****)pppuStack_2c;
      if (-1 < (int)uVar3) {
        uVar10 = uVar3;
        param2_00 = &pppuStack_2c;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (ppppuVar2,param2_00,uVar10);
    }
    else if ((int)uVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (ppppuVar2,pppuStack_2c,uStack_28);
    }
    else {
      *(uint *)(aiStack_c[0] + 0x24) = uStack_24;
      *(ulonglong *)ppppuVar2 = CONCAT44(uStack_28,pppuStack_2c);
    }
  }
  unnamed_function_12909(param1 + 0x48,param2,param5);
  cVar1 = uStack_24._3_1_;
code_r0x80ddcad3:
  if (cVar1 < '\0') {
    unnamed_function_14769(pppuStack_2c);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769(pppuStack_20);
  }
  return;
}



/* F12205   WASM index 12205  Address 0x80ddcb13 */

void unnamed_function_12205(int param1,char *param2,int param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 in_register_20000004;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  longlong lVar12;
  double param1_00;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 ******ppppppuStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined2 uStack_bf;
  char cStack_bd;
  undefined4 uStack_bc;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 ******ppppppuStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  int iStack_88;
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 uStack_30;
  char cStack_25;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  char cStack_19;
  undefined4 ******ppppppuStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if (*param2 == '\0') {
    if ((param3 == 0) && (*(int *)(param1 + 0x78) == -1)) {
      return;
    }
    iVar11 = -1;
    *(undefined4 *)(param1 + 0x78) = 0xffffffff;
  }
  else {
    iVar11 = unnamed_function_5749(param2);
    if (iVar11 == 0) {
      param1_00 = unnamed_function_5753(param2);
    }
    else {
      lVar12 = unnamed_function_5751(param2);
      param1_00 = (double)lVar12;
    }
    iVar11 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if ((param3 == 0) && (*(int *)(param1 + 0x78) == iVar11)) {
      return;
    }
    *(int *)(param1 + 0x78) = iVar11;
    if (iVar11 == 0) {
      uVar6 = 0xc03a000000000000;
      uVar7 = 0x405a000000000000;
      iVar11 = 0;
      uVar8 = 0x405a000000000000;
      uVar14 = 0xc030000000000000;
      goto code_r0x80ddcbee;
    }
  }
  uVar6 = 0xc027000000000000;
  uVar8 = 0x4054000000000000;
  uVar7 = 0x4057400000000000;
  uVar14 = 0xc010000000000000;
code_r0x80ddcbee:
  if (param3 == 0) {
    auVar15 = *(undefined1 (*) [16])(param1 + 0xa8);
    uStack_b1 = auVar15[0];
    piStack_b0 = auVar15._1_4_;
    piStack_ac = auVar15._5_4_;
    uStack_a8 = auVar15._9_4_;
    piStack_a4._0_3_ = auVar15._13_3_;
    auVar16 = *(undefined1 (*) [16])(param1 + 0x98);
    uStack_c4._3_1_ = auVar16[0];
    uStack_c0 = auVar16[1];
    uStack_bf = auVar16._2_2_;
    cStack_bd = auVar16[4];
    uStack_bc = auVar16._5_4_;
    uStack_b8 = auVar16._9_7_;
    *(undefined1 *)(param1 + 0xf8) = 1;
    *(undefined8 *)(param1 + 0x140) = 0;
    *(undefined8 *)(param1 + 0x138) = uVar7;
    *(undefined8 *)(param1 + 0x130) = uVar8;
    *(undefined8 *)(param1 + 0x128) = uVar6;
    *(undefined8 *)(param1 + 0x120) = uVar14;
    auVar16._4_4_ = uStack_c4;
    auVar16._0_4_ = ppppppuStack_c8;
    auVar16[8] = uStack_c0;
    auVar16._9_2_ = uStack_bf;
    auVar16[0xb] = cStack_bd;
    auVar16._12_4_ = uStack_bc;
    *(undefined1 (*) [16])(param1 + 0xf9) = auVar16;
    auVar17[7] = uStack_b1;
    auVar17._0_7_ = uStack_b8;
    auVar17._8_4_ = piStack_b0;
    auVar17._12_4_ = piStack_ac;
    *(undefined1 (*) [16])(param1 + 0x109) = auVar17;
    *(longlong *)(param1 + 0x118) = auVar15._8_8_;
  }
  else {
    *(undefined1 *)(param1 + 0xf8) = 0;
    *(undefined8 *)(param1 + 0xb0) = uVar7;
    *(undefined8 *)(param1 + 0xa8) = uVar8;
    *(undefined8 *)(param1 + 0xa0) = uVar6;
    *(undefined8 *)(param1 + 0x98) = uVar14;
  }
  if (iVar11 == 1) {
    uVar6 = 0xc03a000000000000;
    uVar8 = 0x405a000000000000;
    uVar7 = 0x405a000000000000;
    uVar14 = 0x404e800000000000;
  }
  else {
    uVar6 = 0xc027000000000000;
    uVar7 = 0x4054000000000000;
    uVar8 = 0x4057400000000000;
    uVar14 = 0x4052400000000000;
  }
  if (param3 == 0) {
    auVar16 = *(undefined1 (*) [16])(param1 + 200);
    uStack_b1 = auVar16[0];
    piStack_b0 = auVar16._1_4_;
    piStack_ac = auVar16._5_4_;
    uStack_a8 = auVar16._9_4_;
    piStack_a4._0_3_ = auVar16._13_3_;
    auVar17 = *(undefined1 (*) [16])(param1 + 0xb8);
    uStack_c4._3_1_ = auVar17[0];
    uStack_c0 = auVar17[1];
    uStack_bf = auVar17._2_2_;
    cStack_bd = auVar17[4];
    uStack_bc = auVar17._5_4_;
    uStack_b8 = auVar17._9_7_;
    *(undefined1 *)(param1 + 0x148) = 1;
    *(undefined8 *)(param1 + 400) = 0;
    *(undefined8 *)(param1 + 0x188) = uVar8;
    *(undefined8 *)(param1 + 0x180) = uVar7;
    *(undefined8 *)(param1 + 0x178) = uVar6;
    *(undefined8 *)(param1 + 0x170) = uVar14;
    auVar15._4_4_ = uStack_c4;
    auVar15._0_4_ = ppppppuStack_c8;
    auVar15[8] = uStack_c0;
    auVar15._9_2_ = uStack_bf;
    auVar15[0xb] = cStack_bd;
    auVar15._12_4_ = uStack_bc;
    *(undefined1 (*) [16])(param1 + 0x149) = auVar15;
    auVar3[7] = uStack_b1;
    auVar3._0_7_ = uStack_b8;
    auVar3._8_4_ = piStack_b0;
    auVar3._12_4_ = piStack_ac;
    *(undefined1 (*) [16])(param1 + 0x159) = auVar3;
    *(longlong *)(param1 + 0x168) = auVar16._8_8_;
  }
  else {
    *(undefined1 *)(param1 + 0x148) = 0;
    *(undefined8 *)(param1 + 0xd0) = uVar8;
    *(undefined8 *)(param1 + 200) = uVar7;
    *(undefined8 *)(param1 + 0xc0) = uVar6;
    *(undefined8 *)(param1 + 0xb8) = uVar14;
  }
  if (iVar11 == 2) {
    uVar6 = 0xc03a000000000000;
    uVar8 = 0x405a000000000000;
    uVar7 = 0x405a000000000000;
    uVar14 = 0x4061400000000000;
  }
  else {
    uVar6 = 0xc027000000000000;
    uVar7 = 0x4054000000000000;
    uVar8 = 0x4057400000000000;
    uVar14 = 0x4062c00000000000;
  }
  if (param3 == 0) {
    auVar16 = *(undefined1 (*) [16])(param1 + 0xe8);
    uStack_b1 = auVar16[0];
    piStack_b0 = auVar16._1_4_;
    piStack_ac = auVar16._5_4_;
    uStack_a8 = auVar16._9_4_;
    piStack_a4._0_3_ = auVar16._13_3_;
    auVar17 = *(undefined1 (*) [16])(param1 + 0xd8);
    uStack_c4._3_1_ = auVar17[0];
    uStack_c0 = auVar17[1];
    uStack_bf = auVar17._2_2_;
    cStack_bd = auVar17[4];
    uStack_bc = auVar17._5_4_;
    uStack_b8 = auVar17._9_7_;
    *(undefined1 *)(param1 + 0x198) = 1;
    *(undefined8 *)(param1 + 0x1e0) = 0;
    *(undefined8 *)(param1 + 0x1d8) = uVar8;
    *(undefined8 *)(param1 + 0x1d0) = uVar7;
    *(undefined8 *)(param1 + 0x1c8) = uVar6;
    *(undefined8 *)(param1 + 0x1c0) = uVar14;
    auVar2._4_4_ = uStack_c4;
    auVar2._0_4_ = ppppppuStack_c8;
    auVar2[8] = uStack_c0;
    auVar2._9_2_ = uStack_bf;
    auVar2[0xb] = cStack_bd;
    auVar2._12_4_ = uStack_bc;
    *(undefined1 (*) [16])(param1 + 0x199) = auVar2;
    auVar4[7] = uStack_b1;
    auVar4._0_7_ = uStack_b8;
    auVar4._8_4_ = piStack_b0;
    auVar4._12_4_ = piStack_ac;
    *(undefined1 (*) [16])(param1 + 0x1a9) = auVar4;
    *(longlong *)(param1 + 0x1b8) = auVar16._8_8_;
  }
  else {
    *(undefined1 *)(param1 + 0x198) = 0;
    *(undefined8 *)(param1 + 0xf0) = uVar8;
    *(undefined8 *)(param1 + 0xe8) = uVar7;
    *(undefined8 *)(param1 + 0xe0) = uVar6;
    *(undefined8 *)(param1 + 0xd8) = uVar14;
  }
  uVar9 = unnamed_function_8230();
  unnamed_function_5760(&ppppppuStack_c8,(double)iVar11);
  ppppppuStack_18 = ppppppuStack_c8;
  iStack_14 = uStack_c4;
  if (-1 < cStack_bd) {
    ppppppuStack_18 = &ppppppuStack_c8;
    iStack_14 = (int)cStack_bd;
  }
  uStack_d0 = CONCAT44(iStack_14,ppppppuStack_18);
  pcVar10 = (char *)unnamed_function_7014(uVar9,&uStack_d0);
  uStack_50._0_4_ = (uint)(uint3)uStack_50;
  auStack_58[0] = 0;
  puVar13 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar13 = (undefined8 *)auStack_58;
  }
  if (*(char *)((int)puVar13 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar13 + 1);
    uStack_10 = *puVar13;
  }
  if (cStack_bd < '\0') {
    unnamed_function_14769(ppppppuStack_c8);
  }
  iVar11 = unnamed_function_11899(&uStack_10);
  if (iVar11 != 0) {
    cStack_19 = '\x05';
    bVar1 = false;
    uStack_1f = 0;
    uStack_24 = uRam00141a8b;
    uStack_20 = uRam00141a8f;
    cStack_25 = '\x03';
    uStack_30 = (uint)CONCAT12(uRam00131359,uRam00131357);
    if (iStack_8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,(undefined4)uStack_10,uStack_10._4_4_);
      bVar1 = iStack_8 < 0;
    }
    else {
      iStack_60 = iStack_8;
      uStack_68 = uStack_10;
    }
    uStack_50 = 0;
    auStack_58[0] = 3;
    piStack_44 = (int *)export::_Znwm(0x18);
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    *(undefined8 *)(piStack_44 + 3) = uStack_68;
    piStack_44[5] = iStack_60;
    _auStack_40 = ZEXT816(0);
    uStack_68 = 0;
    iStack_60 = 0;
    piStack_48 = piStack_44 + 3;
    ppppppuStack_c8 = (undefined4 *******)0x131357;
    if (bVar1) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,(undefined4)uStack_10,uStack_10._4_4_);
    }
    else {
      iStack_88 = iStack_8;
      uStack_90 = uStack_10;
    }
    uStack_b8 = 0;
    uStack_b1 = 0;
    uStack_c0 = 3;
    piStack_ac = (int *)export::_Znwm(0x18);
    *piStack_ac = 0x174328;
    piStack_ac[1] = 0;
    piStack_ac[2] = 0;
    piStack_ac[5] = iStack_88;
    *(undefined8 *)(piStack_ac + 3) = uStack_90;
    uStack_94 = 1;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    piStack_b0 = piStack_ac + 3;
    ppppppuStack_98 = &ppppppuStack_c8;
    uStack_d8 = CONCAT44(1,ppppppuStack_98);
    unnamed_function_5756(&uStack_90,&uStack_d8);
    unnamed_function_12204(param1,&uStack_24,&uStack_30,auStack_58,&uStack_90);
    if ((piStack_6c != (int *)0x0) &&
       (iVar11 = piStack_6c[1], piStack_6c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piStack_6c[2];
      if ((iVar11 == 0) || (piStack_6c[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar11 = piStack_74[1], piStack_74[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piStack_74[2];
      if ((iVar11 == 0) || (piStack_74[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar11 = piStack_7c[1], piStack_7c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piStack_7c[2];
      if ((iVar11 == 0) || (piStack_7c[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar5 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar5 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar5 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar5 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar9 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar11 = *(int *)(uVar9 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_44));
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    if (cStack_25 < '\0') {
      unnamed_function_14769(uStack_30);
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(uStack_24);
    }
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F12206   WASM index 12206  Address 0x80ddd4eb */

void unnamed_function_12206(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(int *)(param1 + 0x74) == 0) {
    iVar2 = 0;
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 0x74));
    if (piVar1 == (int *)0x0) {
      iVar2 = 0;
      piVar1 = (int *)0x0;
    }
    else {
      iVar2 = *(int *)(param1 + 0x70);
    }
  }
  if ((iVar2 != 0) && (iRam001f541c != 0)) {
    uStack_10 = 0;
    uStack_8 = 0;
    unnamed_function_13336(iRam001f541c,iVar2,&uStack_10);
    iVar2 = uStack_10._4_4_;
    if (-1 < uStack_8._3_1_) {
      iVar2 = (int)uStack_8._3_1_;
    }
    if (iVar2 != 0) {
      unnamed_function_8954(param1 + 0x298);
      iStack_14 = 0x1743cc;
      uStack_18 = 0x8a4;
      unnamed_function_8956(param1 + 0x298,&uStack_10,auStack_20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12207   WASM index 12207  Address 0x80ddd61a */

void unnamed_function_12207(undefined4 param1,undefined4 param2,uint param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_c;
  char cStack_1;
  
  cStack_1 = '\x03';
  uStack_c = (uint)CONCAT12(uRam0013537e,uRam0013537c);
  uStack_28 = 0;
  dStack_88 = (double)param3;
  auStack_38[0] = 1;
  _auStack_20 = ZEXT216(0);
  uStack_80 = 0;
  uStack_90 = 1;
  auStack_98[0] = 0x14467c;
  _auStack_78 = ZEXT216(0);
  uStack_64 = 1;
  puStack_68 = auStack_98;
  uStack_a0 = CONCAT44(1,puStack_68);
  dStack_30 = dStack_88;
  unnamed_function_5756(auStack_60,&uStack_a0);
  unnamed_function_12204(param1,param2,&uStack_c,auStack_38,auStack_60);
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piStack_3c[2];
    if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piStack_44[2];
    if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piStack_4c[2];
    if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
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
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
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



/* F12208   WASM index 12208  Address 0x80ddda1f */

void unnamed_function_12208
               (undefined4 param1,int *param2,double param3,double param4,double param5,
               double param6,undefined4 param7)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined4 ****ppppuVar5;
  undefined4 param2_00;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  undefined8 ****ppppuVar14;
  int *piVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  int iVar20;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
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
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined8 *puStack_1c8;
  int iStack_1c4;
  undefined8 uStack_1c0;
  int iStack_1b8;
  int iStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 *puStack_110;
  undefined4 uStack_10c;
  undefined8 ***pppuStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_94;
  int *piStack_8c;
  int *piStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 ***pppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined4 ***pppuStack_38;
  uint uStack_34;
  char cStack_2d;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x130162;
  uStack_1f8 = 0x100130162;
  pcVar10 = (char *)unnamed_function_7014(param7,&uStack_1f8);
  uStack_c = 1;
  uStack_10 = 0x13daef;
  dVar17 = *(double *)(pcVar10 + 8);
  cVar1 = *pcVar10;
  uStack_200 = 0x10013daef;
  pcVar10 = (char *)unnamed_function_7014(param7,&uStack_200);
  dVar18 = *(double *)(pcVar10 + 8);
  cVar2 = *pcVar10;
  unnamed_function_12209(&uStack_20,param3);
  iVar12 = (uStack_18 & 0x7fffffff) - 1;
  bVar3 = -1 < uStack_18._3_1_;
  if (bVar3) {
    iVar12 = 10;
  }
  iVar13 = uStack_20._4_4_;
  if (bVar3) {
    iVar13 = (int)uStack_18._3_1_;
  }
  if (iVar12 == iVar13) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar12,1,iVar12,iVar12,0,1,0x16b4b0);
  }
  else {
    puVar11 = (undefined8 *)uStack_20;
    if (bVar3) {
      puVar11 = &uStack_20;
    }
    *(undefined1 *)((int)puVar11 + iVar13) = 0x2c;
    iVar13 = iVar13 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar13,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar13,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar11) = 0;
  }
  uStack_100 = uStack_18;
  pppuStack_108 = (undefined8 ***)uStack_20;
  iStack_104 = (int)((ulonglong)uStack_20 >> 0x20);
  uStack_20 = 0;
  uStack_18 = 0;
  unnamed_function_12209(&pppuStack_2c,param4);
  uVar16 = uStack_28;
  ppppuVar5 = (undefined4 ****)pppuStack_2c;
  if (-1 < cStack_21) {
    uVar16 = (int)cStack_21;
    ppppuVar5 = &pppuStack_2c;
  }
  iVar12 = (uStack_100 & 0x7fffffff) - 1;
  iVar20 = (int)uStack_100._3_1_;
  iVar13 = iStack_104;
  if (-1 < iVar20) {
    iVar12 = 10;
    iVar13 = iVar20;
  }
  if ((uint)(iVar12 - iVar13) < uVar16) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_108,iVar12,(uVar16 + iVar13) - iVar12,iVar13,iVar13,0,uVar16,ppppuVar5);
  }
  else if (uVar16 != 0) {
    ppppuVar14 = (undefined8 ****)pppuStack_108;
    if (-1 < iVar20) {
      ppppuVar14 = &pppuStack_108;
    }
    if (uVar16 != 0) {
      memory_copy(0,0,uVar16,ppppuVar5,iVar13 + (int)ppppuVar14);
    }
    iVar13 = uVar16 + iVar13;
    iVar12 = iVar13;
    if (-1 < (int)uStack_100) {
      uStack_100 = CONCAT13((char)iVar13,(undefined3)uStack_100) & 0x7fffffff;
      iVar12 = iStack_104;
    }
    iStack_104 = iVar12;
    *(undefined1 *)(iVar13 + (int)ppppuVar14) = 0;
  }
  uVar16 = uStack_100;
  iVar12 = iStack_104;
  ppppuVar14 = (undefined8 ****)pppuStack_108;
  if (param5 <= 0.0) {
    param5 = 0.0;
  }
  uStack_a0 = uStack_100;
  uStack_a8 = CONCAT44(iStack_104,pppuStack_108);
  pppuStack_108 = (undefined8 ***)0x0;
  iStack_104 = 0;
  uStack_100 = 0;
  iVar13 = (uVar16 & 0x7fffffff) - 1;
  uStack_a0._3_1_ = (char)(uVar16 >> 0x18);
  iVar20 = (int)uStack_a0._3_1_;
  if (-1 < iVar20) {
    iVar13 = 10;
    iVar12 = iVar20;
  }
  uStack_a0 = uVar16;
  if (iVar13 == iVar12) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_a8,iVar13,1,iVar13,iVar13,0,1,0x16b4b0);
  }
  else {
    if (-1 < iVar20) {
      ppppuVar14 = (undefined8 ****)&uStack_a8;
    }
    *(undefined1 *)((int)ppppuVar14 + iVar12) = 0x2c;
    iVar12 = iVar12 + 1;
    if ((int)uStack_a0 < 0) {
      uStack_a8 = CONCAT44(iVar12,(undefined8 ***)uStack_a8);
    }
    else {
      uStack_a0 = CONCAT13((char)iVar12,(undefined3)uStack_a0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)ppppuVar14) = 0;
  }
  uStack_68 = CONCAT44(uStack_68._4_4_,uStack_a0);
  uStack_70 = uStack_a8;
  uStack_a8 = 0;
  uStack_a0 = 0;
  unnamed_function_12209(&pppuStack_38,param5);
  ppppuVar5 = (undefined4 ****)pppuStack_38;
  if (-1 < cStack_2d) {
    uStack_34 = (int)cStack_2d;
    ppppuVar5 = &pppuStack_38;
  }
  iVar12 = ((uint)uStack_68 & 0x7fffffff) - 1;
  iVar13 = (int)uStack_68._3_1_;
  if (-1 < iVar13) {
    iVar12 = 10;
  }
  iVar20 = uStack_70._4_4_;
  if (-1 < iVar13) {
    iVar20 = iVar13;
  }
  if ((uint)(iVar12 - iVar20) < uStack_34) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_70,iVar12,(uStack_34 + iVar20) - iVar12,iVar20,iVar20,0,uStack_34,ppppuVar5);
  }
  else if (uStack_34 != 0) {
    puVar11 = (undefined8 *)uStack_70;
    if (-1 < iVar13) {
      puVar11 = &uStack_70;
    }
    if (uStack_34 != 0) {
      memory_copy(0,0,uStack_34,ppppuVar5,iVar20 + (int)puVar11);
    }
    iVar20 = uStack_34 + iVar20;
    if (uStack_68._3_1_ < '\0') {
      uStack_70 = CONCAT44(iVar20,(undefined8 *)uStack_70);
    }
    else {
      uStack_68 = CONCAT44(uStack_68._4_4_,CONCAT13((char)iVar20,(undefined3)uStack_68)) &
                  0xffffffff7fffffff;
    }
    *(undefined1 *)(iVar20 + (int)puVar11) = 0;
  }
  uVar9 = uStack_68;
  uVar6 = uStack_70;
  uVar16 = (uint)uStack_68;
  auStack_d8._0_4_ = (uint)uStack_68;
  auVar4 = auStack_d8;
  uStack_e0 = uStack_70;
  uStack_70 = 0;
  uStack_68 = uStack_68 & 0xffffffff00000000;
  iVar12 = (uVar16 & 0x7fffffff) - 1;
  auStack_d8[3] = (char)(uVar9 >> 0x18);
  bVar3 = -1 < auStack_d8[3];
  if (bVar3) {
    iVar12 = 10;
  }
  uStack_e0._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
  iVar13 = uStack_e0._4_4_;
  if (bVar3) {
    iVar13 = (int)auStack_d8[3];
  }
  uStack_e0 = uVar6;
  auStack_d8 = auVar4;
  if (iVar12 == iVar13) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_e0,iVar12,1,iVar12,iVar12,0,1,0x16b4b0);
  }
  else {
    uStack_e0._0_4_ = (undefined8 *)uVar6;
    puVar11 = (undefined8 *)uStack_e0;
    if (bVar3) {
      puVar11 = &uStack_e0;
    }
    *(undefined1 *)((int)puVar11 + iVar13) = 0x2c;
    iVar13 = iVar13 + 1;
    if (auStack_d8[3] < '\0') {
      uStack_e0 = CONCAT44(iVar13,(undefined8 *)uStack_e0);
    }
    else {
      auStack_d8._0_4_ = CONCAT13((char)iVar13,auStack_d8._0_3_) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar11) = 0;
  }
  uStack_1a8 = (double)CONCAT44(uStack_1a8._4_4_,auStack_d8._0_4_);
  uStack_1b0 = uStack_e0;
  uStack_e0 = 0;
  auVar4._12_4_ = 0;
  auVar4._0_12_ = auStack_d8._4_12_;
  auStack_d8 = auVar4 << 0x20;
  unnamed_function_12209(&pppuStack_44,param6);
  ppppuVar5 = (undefined4 ****)pppuStack_44;
  if (-1 < cStack_39) {
    uStack_40 = (int)cStack_39;
    ppppuVar5 = &pppuStack_44;
  }
  iVar12 = ((uint)uStack_1a8 & 0x7fffffff) - 1;
  iVar13 = (int)uStack_1a8._3_1_;
  if (-1 < iVar13) {
    iVar12 = 10;
  }
  iVar20 = uStack_1b0._4_4_;
  if (-1 < iVar13) {
    iVar20 = iVar13;
  }
  if ((uint)(iVar12 - iVar20) < uStack_40) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_1b0,iVar12,(uStack_40 + iVar20) - iVar12,iVar20,iVar20,0,uStack_40,ppppuVar5)
    ;
  }
  else if (uStack_40 != 0) {
    puVar11 = (undefined8 *)uStack_1b0;
    if (-1 < iVar13) {
      puVar11 = &uStack_1b0;
    }
    if (uStack_40 != 0) {
      memory_copy(0,0,uStack_40,ppppuVar5,iVar20 + (int)puVar11);
    }
    iVar20 = uStack_40 + iVar20;
    if (uStack_1a8._3_1_ < '\0') {
      uStack_1b0 = CONCAT44(iVar20,(undefined8 *)uStack_1b0);
    }
    else {
      uStack_1a8 = (double)(CONCAT44(uStack_1a8._4_4_,CONCAT13((char)iVar20,(undefined3)uStack_1a8))
                           & 0xffffffff7fffffff);
    }
    *(undefined1 *)(iVar20 + (int)puVar11) = 0;
  }
  uVar6 = uStack_1b0;
  uVar7 = uStack_1b0._4_4_;
  param2_00 = (undefined8 *)uStack_1b0;
  uStack_1b0 = 0;
  iVar12 = (uint)uStack_1a8;
  uStack_1a8 = (double)((ulonglong)uStack_1a8 & 0xffffffff00000000);
  if (cStack_39 < '\0') {
    unnamed_function_14769(pppuStack_44);
    if (uStack_1a8._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1b0);
    }
  }
  if (auStack_d8[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_e0);
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(pppuStack_38);
  }
  if (uStack_68._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_70);
  }
  if ((int)uStack_a0 < 0) {
    unnamed_function_14769((undefined8 ***)uStack_a8);
  }
  if (cStack_21 < '\0') {
    unnamed_function_14769(pppuStack_2c);
  }
  if ((int)uStack_100 < 0) {
    unnamed_function_14769(pppuStack_108);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  uStack_18 = CONCAT13(4,(undefined3)uStack_18);
  uStack_20 = CONCAT35(uStack_20._5_3_,0x74636572);
  if (iVar12 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_80,param2_00,uVar7);
  }
  else {
    iStack_78 = iVar12;
    uStack_80 = uVar6;
  }
  uStack_68 = 0;
  uStack_70 = CONCAT71(uStack_70._1_7_,3);
  piStack_5c = (int *)export::_Znwm(0x18);
  *piStack_5c = 0x174328;
  piStack_5c[1] = 0;
  piStack_5c[2] = 0;
  *(undefined8 *)(piStack_5c + 3) = uStack_80;
  piStack_5c[5] = iStack_78;
  _auStack_58 = ZEXT816(0);
  uStack_80 = 0;
  iStack_78 = 0;
  piStack_60 = piStack_5c + 3;
  uStack_1a0 = 0;
  uStack_1b0 = CONCAT71(uStack_1b0._1_7_,2);
  auStack_198 = ZEXT816(0);
  uStack_178 = 0;
  uStack_188 = 2;
  auStack_170 = ZEXT816(0);
  uStack_150 = 0;
  uStack_160 = 2;
  auStack_148 = ZEXT816(0);
  uStack_138 = 2;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_118 = 0;
  uStack_10c = 4;
  puStack_110 = &uStack_1b0;
  uStack_208 = CONCAT44(4,puStack_110);
  uStack_1a8 = param3;
  dStack_180 = param4;
  dStack_158 = param5;
  dStack_130 = param6;
  unnamed_function_5755(&pppuStack_108,&uStack_208);
  uStack_b8 = uStack_e8;
  uStack_ac = 1;
  uStack_e0 = CONCAT44(uStack_e0._4_4_,0x13393e);
  auStack_d8._4_4_ = iStack_104;
  auStack_d8._0_4_ = pppuStack_108;
  auStack_d8._8_4_ = uStack_100;
  auStack_d8._12_4_ = uStack_fc;
  _auStack_c8 = _auStack_f8;
  uStack_e8 = 0;
  puStack_b0 = &uStack_e0;
  uStack_210 = CONCAT44(1,puStack_b0);
  _auStack_f8 = ZEXT816(0);
  unnamed_function_5756(&uStack_a8,&uStack_210);
  unnamed_function_12204(param1,param2,&uStack_20,&uStack_70,&uStack_a8);
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar15 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar13 = piStack_94[1], piStack_94[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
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
  piVar15 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  uVar8 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar13 = *(int *)(uVar8 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar15 = uStack_e8._4_4_;
  if ((uStack_e8._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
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
  uVar8 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
    iVar13 = *(int *)(uVar8 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  iVar13 = 0xa0;
  do {
    piVar15 = *(int **)((int)&iStack_1b4 + iVar13);
    if ((piVar15 != (int *)0x0) && (iVar20 = piVar15[1], piVar15[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
      iVar20 = piVar15[2];
      if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = *(int **)((int)&uStack_1c0 + iVar13 + 4);
    if ((piVar15 != (int *)0x0) && (iVar20 = piVar15[1], piVar15[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
      iVar20 = piVar15[2];
      if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = *(int **)((int)&iStack_1c4 + iVar13);
    if ((piVar15 != (int *)0x0) && (iVar20 = piVar15[1], piVar15[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
      iVar20 = piVar15[2];
      if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    iVar13 = iVar13 + -0x28;
  } while (iVar13 != 0);
  piVar15 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  uVar8 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar13 = *(int *)(uVar8 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar15 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (iStack_78 < 0) {
    unnamed_function_14769((undefined4)uStack_80);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  iVar20 = (int)*(char *)((int)param2 + 0xb);
  iVar13 = param2[1];
  if (-1 < iVar20) {
    iVar13 = iVar20;
  }
  uVar16 = iVar13 + 2;
  if (uVar16 < 0x7fffffef) {
    piVar15 = (int *)*param2;
    if (uVar16 < 0xb) {
      uStack_18 = CONCAT13((char)uVar16,(undefined3)uStack_18);
      puVar11 = &uStack_20;
    }
    else {
      puVar11 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar16 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar16,puVar11);
    }
    if (iVar13 != 0) {
      if (-1 < iVar20) {
        piVar15 = param2;
      }
      memory_copy(0,0,iVar13,piVar15,puVar11);
    }
    if (1 < (byte)(cVar1 - 1U)) {
      dVar17 = 0.0;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      dVar18 = 0.0;
    }
    *(undefined1 *)((undefined2 *)((int)puVar11 + iVar13) + 1) = 0;
    *(undefined2 *)((int)puVar11 + iVar13) = 0x692e;
    uStack_28 = uStack_28 & 0xffffff00;
    pppuStack_2c = (undefined4 ***)0x74636572;
    cStack_21 = '\x04';
    if (iVar12 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1c0,param2_00,uVar7);
    }
    else {
      iStack_1b8 = iVar12;
      uStack_1c0 = uVar6;
    }
    uStack_68 = 0;
    uStack_70 = CONCAT71(uStack_70._1_7_,3);
    piStack_5c = (int *)export::_Znwm(0x18);
    *piStack_5c = 0x174328;
    piStack_5c[1] = 0;
    piStack_5c[2] = 0;
    piStack_5c[5] = iStack_1b8;
    *(undefined8 *)(piStack_5c + 3) = uStack_1c0;
    uStack_1d8 = 0x12f853;
    uStack_1d4 = 1;
    _auStack_58 = ZEXT816(0);
    uStack_1c0 = 0;
    iStack_1b8 = 0;
    piStack_60 = piStack_5c + 3;
    uStack_218 = 0x10012f853;
    pcVar10 = (char *)unnamed_function_7014(param7,&uStack_218);
    uStack_1dc = 1;
    uStack_1e0 = 0x12f06b;
    uStack_1a0 = 0;
    uStack_1b0 = CONCAT71(uStack_1b0._1_7_,2);
    auStack_198 = ZEXT816(0);
    uStack_220 = 0x10012f06b;
    dVar19 = -*(double *)(pcVar10 + 8);
    if (1 < (byte)(*pcVar10 - 1U)) {
      dVar19 = -0.0;
    }
    uStack_1a8 = (param5 / dVar17) * dVar19;
    pcVar10 = (char *)unnamed_function_7014(param7,&uStack_220);
    uStack_1e4 = 4;
    uStack_1e8 = 0x15033a;
    uStack_178 = 0;
    uStack_188 = 2;
    auStack_170 = ZEXT816(0);
    uStack_228 = 0x40015033a;
    dStack_180 = -*(double *)(pcVar10 + 8);
    if (1 < (byte)(*pcVar10 - 1U)) {
      dStack_180 = -0.0;
    }
    dStack_180 = (param6 / dVar18) * dStack_180;
    pcVar10 = (char *)unnamed_function_7014(param7,&uStack_228);
    uStack_1ec = 4;
    uStack_1f0 = 0x152eca;
    dStack_158 = *(double *)(pcVar10 + 8);
    uStack_150 = 0;
    uStack_160 = 2;
    auStack_148 = ZEXT816(0);
    uStack_230 = 0x400152eca;
    if (1 < (byte)(*pcVar10 - 1U)) {
      dStack_158 = 0.0;
    }
    dStack_158 = (param5 / dVar17) * dStack_158;
    pcVar10 = (char *)unnamed_function_7014(param7,&uStack_230);
    uStack_1cc = 4;
    dStack_130 = *(double *)(pcVar10 + 8);
    uStack_128 = 0;
    uStack_138 = 2;
    uStack_120 = 0;
    uStack_118 = 0;
    puStack_1d0 = &uStack_1b0;
    uStack_238 = CONCAT44(4,puStack_1d0);
    if (1 < (byte)(*pcVar10 - 1U)) {
      dStack_130 = 0.0;
    }
    dStack_130 = (param6 / dVar18) * dStack_130;
    unnamed_function_5755(&pppuStack_108,&uStack_238);
    uStack_b8 = uStack_e8;
    iStack_1c4 = 1;
    uStack_e0 = CONCAT44(uStack_e0._4_4_,0x13393e);
    auStack_d8._4_4_ = iStack_104;
    auStack_d8._0_4_ = pppuStack_108;
    auStack_d8._8_4_ = uStack_100;
    auStack_d8._12_4_ = uStack_fc;
    _auStack_c8 = _auStack_f8;
    uStack_e8 = 0;
    puStack_1c8 = &uStack_e0;
    uStack_240 = CONCAT44(1,puStack_1c8);
    _auStack_f8 = ZEXT816(0);
    unnamed_function_5756(&uStack_a8,&uStack_240);
    unnamed_function_12204(param1,&uStack_20,&pppuStack_2c,&uStack_70,&uStack_a8);
    if ((piStack_84 != (int *)0x0) &&
       (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar13 = piStack_84[2];
      if ((iVar13 == 0) || (piStack_84[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar13 = piStack_8c[2];
      if ((iVar13 == 0) || (piStack_8c[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
    if ((piStack_94 != (int *)0x0) &&
       (iVar13 = piStack_94[1], piStack_94[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar13 = piStack_94[2];
      if ((iVar13 == 0) || (piStack_94[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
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
    piVar15 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar7 = auStack_c8._4_4_;
    if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
      iVar13 = *(int *)(uVar7 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar15 = uStack_e8._4_4_;
    if ((uStack_e8._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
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
    uVar7 = auStack_f8._4_4_;
    if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
      iVar13 = *(int *)(uVar7 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    iVar13 = 0xa0;
    do {
      piVar15 = *(int **)((int)&iStack_1b4 + iVar13);
      if ((piVar15 != (int *)0x0) && (iVar20 = piVar15[1], piVar15[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar20 = piVar15[2];
        if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = *(int **)((int)&uStack_1c0 + iVar13 + 4);
      if ((piVar15 != (int *)0x0) && (iVar20 = piVar15[1], piVar15[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar20 = piVar15[2];
        if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = *(int **)((int)&iStack_1c4 + iVar13);
      if ((piVar15 != (int *)0x0) && (iVar20 = piVar15[1], piVar15[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar20 = piVar15[2];
        if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      iVar13 = iVar13 + -0x28;
    } while (iVar13 != 0);
    piVar15 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    uVar7 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar13 = *(int *)(uVar7 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar15 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar13 = piVar15[2];
      if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if (iStack_1b8 < 0) {
      unnamed_function_14769((undefined4)uStack_1c0);
    }
    if (cStack_21 < '\0') {
      unnamed_function_14769(pppuStack_2c);
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    if (iVar12 < 0) {
      unnamed_function_14769(param2_00);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12209   WASM index 12209  Address 0x80ddf311 */

void unnamed_function_12209(int *param1,double param2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  double adStack_50 [2];
  undefined1 auStack_40 [64];
  
  adStack_50[0] = param2;
  unnamed_function_14718(auStack_40,0x40,0x140d0d,adStack_50);
  uVar2 = unnamed_function_14745(auStack_40);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar2;
      piVar3 = param1;
    }
    else {
      piVar3 = (int *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar2;
      *param1 = (int)piVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,auStack_40,piVar3);
    }
    *(undefined1 *)(uVar2 + (int)piVar3) = 0;
    bVar1 = *(char *)((int)param1 + 0xb) < 0;
    iVar4 = param1[1];
    if (!bVar1) {
      iVar4 = (int)*(char *)((int)param1 + 0xb);
    }
    if (iVar4 == 5) {
      piVar3 = (int *)*param1;
      piVar5 = piVar3;
      if (!bVar1) {
        piVar5 = param1;
      }
      if (*piVar5 == 0x302e302d && (char)piVar5[1] == '0') {
        if (bVar1) {
          param1[1] = 4;
        }
        else {
          *(undefined1 *)((int)param1 + 0xb) = 4;
          piVar3 = param1;
        }
        *(undefined1 *)(piVar3 + 1) = 0;
        *piVar3 = 0x30302e30;
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12210   WASM index 12210  Address 0x80ddf430 */

undefined8 * unnamed_function_12210(undefined8 *param1,undefined8 *param2,double *param3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  undefined1 auStack_310 [8];
  undefined8 uStack_308;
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
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 *puStack_1dc;
  int *piStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 *puStack_1cc;
  int *piStack_1c8;
  int iStack_1c4;
  undefined1 auStack_1c0 [20];
  int *piStack_1ac;
  int *piStack_1a4;
  int *piStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined2 uStack_d7;
  undefined4 uStack_d5;
  undefined1 uStack_d1;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  int *piStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [20];
  int *piStack_9c;
  int *piStack_94;
  int *piStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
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
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar10 = 0;
  iVar9 = 0;
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *param2 = 0;
  *(undefined4 *)(param2 + 1) = 0;
  param1[0x12] = 0;
  dVar12 = *param3;
  param1[2] = dVar12;
  memory_fill(0,0x4b,0,param1 + 3);
  *(undefined1 *)((int)param1 + 0x8c) = 0;
  *(undefined8 *)((int)param1 + 0x84) = 0;
  *(undefined1 (*) [16])((int)param1 + 0x74) = ZEXT816(0);
  *(undefined1 (*) [16])((int)param1 + 100) = ZEXT816(0);
  puVar2 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar2 + 3) = 1;
  *puVar2 = 0x1745a4;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined4 **)((int)param1 + 0x9c) = puVar2;
  *(undefined4 **)(param1 + 0x13) = puVar2 + 3;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 1;
  uStack_30 = 0x130162;
  uStack_58 = 2;
  auStack_1f8 = ZEXT816(0);
  uStack_48 = 0;
  dStack_208 = dVar12 * 3.0;
  piStack_8 = piStack_4 + 3;
  uStack_200 = 0;
  uStack_1e8 = 0x100130162;
  uStack_210 = CONCAT71(uStack_57,2);
  dStack_50 = dStack_208;
  auStack_40 = auStack_1f8;
  unnamed_function_7016(auStack_28,&uStack_1e8,&uStack_210);
  auStack_70 = ZEXT816(0);
  uStack_88 = 2;
  uStack_5c = 1;
  uStack_60 = 0x13daef;
  uStack_78 = 0;
  uStack_238 = param1[2];
  uStack_220 = 0;
  uStack_230 = 0;
  uStack_228 = 0;
  uStack_240 = CONCAT71(uStack_87,2);
  uStack_218 = 0x10013daef;
  uStack_80 = uStack_238;
  unnamed_function_7016(auStack_28,&uStack_218,&uStack_240);
  auStack_d0[3] = 7;
  uStack_d8 = (undefined1)uRam00132913;
  uStack_d7 = (undefined2)((uint)uRam00132913 >> 8);
  uStack_d5 = CONCAT31(uRam00132917,uRam00132913._3_1_);
  uStack_d1 = 0;
  unnamed_function_8932(auStack_b0,&uStack_d8,auStack_28);
  if ((piStack_8c != (int *)0x0) &&
     (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar11 = piStack_8c[2];
    if ((iVar11 == 0) || (piStack_8c[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
    }
  }
  if ((piStack_94 != (int *)0x0) &&
     (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar11 = piStack_94[2];
    if ((iVar11 == 0) || (piStack_94[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
    }
  }
  if ((piStack_9c != (int *)0x0) &&
     (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar11 = piStack_9c[2];
    if ((iVar11 == 0) || (piStack_9c[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
    }
  }
  if (auStack_d0[3] < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_d5,CONCAT21(uStack_d7,uStack_d8)));
  }
  uStack_c0 = 0;
  auStack_d0 = ZEXT816(0);
  uStack_d8 = 5;
  piStack_b4 = (int *)export::_Znwm(0x18);
  piStack_b4[5] = 0;
  *piStack_b4 = 0x174360;
  *(undefined1 (*) [16])(piStack_b4 + 1) = ZEXT816(0);
  uStack_dc = 6;
  uStack_e0 = 0x134494;
  uStack_100 = 0;
  uStack_108 = 3;
  piStack_b8 = piStack_b4 + 3;
  puStack_f4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_f4 + 0x17) = 8;
  *puStack_f4 = 0x174328;
  *(undefined8 *)(puStack_f4 + 1) = 0;
  *(undefined1 *)(puStack_f4 + 5) = 0;
  *(undefined8 *)(puStack_f4 + 3) = 0x647261646e617473;
  puStack_f8 = puStack_f4 + 3;
  auStack_f0 = ZEXT816(0);
  auStack_258 = ZEXT816(0);
  uStack_248 = CONCAT44(uStack_dc,uStack_e0);
  auStack_270._1_7_ = uStack_107;
  auStack_270[0] = uStack_108;
  auStack_270._8_8_ = uStack_100;
  uStack_260 = CONCAT44(puStack_f4,puStack_f8);
  unnamed_function_7016(&uStack_d8,&uStack_248,auStack_270);
  uStack_10c = 6;
  uStack_110 = 0x1482fc;
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_138 = 5;
  puStack_114 = (undefined4 *)export::_Znwm(0x18);
  puStack_114[5] = 0;
  *puStack_114 = 0x174360;
  *(undefined1 (*) [16])(puStack_114 + 1) = ZEXT816(0);
  puStack_118 = puStack_114 + 3;
  uStack_278 = CONCAT44(uStack_10c,uStack_110);
  auStack_2a0._1_7_ = uStack_137;
  auStack_2a0[0] = uStack_138;
  auStack_2a0._8_8_ = uStack_130;
  auStack_290 = auStack_128;
  uStack_280 = CONCAT44(puStack_114,puStack_118);
  unnamed_function_7016(&uStack_d8,&uStack_278,auStack_2a0);
  uStack_13c = 0xd;
  uStack_140 = 0x133675;
  uStack_160 = 0x3ff0000000000000;
  uStack_158 = 0;
  auStack_150 = ZEXT816(0);
  uStack_2c8 = 0x3ff0000000000000;
  uStack_2c0 = 0;
  auStack_2b8 = ZEXT816(0);
  uStack_2a8 = 0xd00133675;
  uStack_168 = 1;
  uStack_2d0 = CONCAT71(uStack_167,1);
  unnamed_function_7016(&uStack_d8,&uStack_2a8,&uStack_2d0);
  if (*(char *)(param3 + 6) == '\x01') {
    uStack_198 = 2;
    uStack_16c = 0xc;
    uStack_170 = 0x144c1c;
    uStack_188 = 0;
    auStack_180 = ZEXT816(0);
    dStack_2f8 = param3[7];
    auStack_2e8 = ZEXT816(0);
    uStack_2f0 = 0;
    uStack_300 = CONCAT71(uStack_197,2);
    uStack_2d8 = 0xc00144c1c;
    dStack_190 = dStack_2f8;
    unnamed_function_7016(&uStack_d8,&uStack_2d8,&uStack_300);
  }
  puStack_1cc = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_1cc + 0xe) = 0;
  *puStack_1cc = CONCAT26(uRam00141b91,uRam00141b8b);
  *(ulonglong *)((int)puStack_1cc + 6) = CONCAT62(uRam00141b93,uRam00141b91);
  piStack_1c8 = (int *)0xe;
  iStack_1c4 = -0x7ffffff0;
  unnamed_function_8932(auStack_1c0,&puStack_1cc,&uStack_d8);
  if (iStack_1c4 < 0) {
    unnamed_function_14769(puStack_1cc);
  }
  uStack_1d4 = 0x146670;
  uStack_1d0 = 2;
  uStack_308 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(auStack_1c0,&uStack_308);
  iVar11 = (int)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    iVar11 = 0;
  }
  *(int *)(param1 + 3) = iVar11;
  iVar11 = unnamed_function_13992(iVar11);
  if (iVar11 != 0) {
    uVar4 = *(undefined4 *)(iVar11 + 4);
    iVar1 = *(int *)(iVar11 + 8);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)((int)param1 + 0x1c) = uVar4;
    piVar6 = *(int **)(param1 + 4);
    *(int *)(param1 + 4) = iVar1;
    if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar1 = piVar6[2];
      if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  iVar1 = -0xdac;
  do {
    unnamed_function_539(&puStack_1dc);
    *(undefined1 (*) [16])(puStack_1dc + 6) = ZEXT816(0);
    puStack_1dc[8] = (double)iVar1;
    if ((iVar11 != 0) && (iVar5 = *(int *)(iVar11 + 0xc), iVar5 != 0)) {
      puStack_1cc = puStack_1dc;
      piStack_1c8 = piStack_1d8;
      if (piStack_1d8 != (int *)0x0) {
        piStack_1d8[1] = piStack_1d8[1] + 1;
      }
      unnamed_function_6805(iVar5,&puStack_1cc);
      piVar6 = piStack_1c8;
      if ((piStack_1c8 != (int *)0x0) &&
         (iVar5 = piStack_1c8[1], piStack_1c8[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c8 + 8) * 4))(piStack_1c8);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    if (piStack_1d8 != (int *)0x0) {
      piStack_1d8[1] = piStack_1d8[1] + 1;
    }
    *(undefined8 **)((int)param1 + iVar10 + 0x24) = puStack_1dc;
    piVar6 = (int *)((int)param1 + iVar10 + 0x28);
    piVar7 = (int *)*piVar6;
    *piVar6 = (int)piStack_1d8;
    if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar4 = export::_Znwm(0x90);
    puStack_1cc = puStack_1dc;
    piStack_1c8 = piStack_1d8;
    if (piStack_1d8 != (int *)0x0) {
      piStack_1d8[1] = piStack_1d8[1] + 1;
    }
    iVar5 = unnamed_function_4171(uVar4,auStack_310);
    piVar6 = (int *)((int)param1 + iVar9 + 0x3c);
    iVar8 = *piVar6;
    *piVar6 = iVar5;
    if (iVar8 != 0) {
      uVar4 = unnamed_function_4172(iVar8);
      unnamed_function_14769(uVar4);
      iVar5 = *piVar6;
    }
    *(undefined1 *)(iVar5 + 0x69) = 1;
    uVar4 = export::_Znwm(0x58);
    iVar5 = unnamed_function_7249(uVar4,param3 + 1,param3[4],param3[5]);
    piVar6 = (int *)((int)param1 + iVar9 + 0x48);
    iVar8 = *piVar6;
    *piVar6 = iVar5;
    if (iVar8 != 0) {
      piVar7 = *(int **)(iVar8 + 0x4c);
      if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = *(int **)(iVar8 + 0x44);
      if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      unnamed_function_14769(iVar8);
      iVar5 = *piVar6;
    }
    piVar6 = piStack_1d8;
    if (piStack_1d8 != (int *)0x0) {
      piStack_1d8[1] = piStack_1d8[1] + 2;
    }
    *(undefined8 **)(iVar5 + 0x40) = puStack_1dc;
    piVar7 = *(int **)(iVar5 + 0x44);
    *(int **)(iVar5 + 0x44) = piStack_1d8;
    if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_1d8;
    if ((piStack_1d8 != (int *)0x0) &&
       (iVar5 = piStack_1d8[1], piStack_1d8[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1d8 + 8) * 4))(piStack_1d8);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar9 = iVar9 + 4;
    iVar10 = iVar10 + 8;
    iVar1 = iVar1 + -100;
  } while (iVar1 != -0xed8);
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
  piVar6 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_d0._12_4_;
  if (((int *)auStack_d0._12_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_d0._12_4_ + 4), *(int *)(auStack_d0._12_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._12_4_ + 8) * 4))(auStack_d0._12_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return param1;
}



/* F12211   WASM index 12211  Address 0x80de039f */

undefined4 * unnamed_function_12211(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  unnamed_function_12212(param1);
  piVar2 = (int *)param1[0x27];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)param1 + 0x87) < '\0') {
    unnamed_function_14769(param1[0x1f]);
  }
  if (*(char *)((int)param1 + 0x7b) < '\0') {
    unnamed_function_14769(param1[0x1c]);
  }
  if (*(char *)((int)param1 + 0x6f) < '\0') {
    unnamed_function_14769(param1[0x19]);
  }
  iVar3 = param1[0x14];
  param1[0x14] = 0;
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
  }
  iVar3 = param1[0x13];
  param1[0x13] = 0;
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
  }
  iVar3 = param1[0x12];
  param1[0x12] = 0;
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
  }
  iVar3 = param1[0x11];
  param1[0x11] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_4172(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x10];
  param1[0x10] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_4172(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0xf];
  param1[0xf] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_4172(iVar3);
    unnamed_function_14769(uVar1);
  }
  piVar2 = (int *)param1[0xe];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xc];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[10];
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
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F12212   WASM index 12212  Address 0x80de0859 */

void unnamed_function_12212(int *param1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  if (*(char *)((int)param1 + 0x8b) == '\0') {
    *(undefined1 *)((int)param1 + 0x8b) = 1;
    piVar4 = (int *)param1[0x27];
    param1[0x26] = 0;
    param1[0x27] = 0;
    if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (param1[0xf] != 0) {
      unnamed_function_4173(param1[0xf]);
    }
    if (param1[0x10] != 0) {
      unnamed_function_4173(param1[0x10]);
    }
    if (param1[0x11] != 0) {
      unnamed_function_4173(param1[0x11]);
    }
    iVar1 = 0;
    do {
      export::_ZNSt3__29to_stringEi(auStack_38,iVar1);
      iVar7 = (int)*(char *)((int)param1 + 0xb);
      piVar4 = (int *)*param1;
      if (-1 < iVar7) {
        piVar4 = param1;
      }
      iVar6 = param1[1];
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      puVar2 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_38,0,piVar4,iVar6);
      iStack_8 = *(int *)(puVar2 + 1);
      puStack_10 = (undefined8 *)*puVar2;
      uStack_c = (undefined4)((ulonglong)*puVar2 >> 0x20);
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      if (auStack_30[3] < '\0') {
        unnamed_function_14769(auStack_38[0]);
      }
      unnamed_function_8614(&puStack_10,0);
      if (iStack_8 < 0) {
        unnamed_function_14769(puStack_10);
      }
      export::_ZNSt3__29to_stringEi(auStack_38,iVar1);
      iVar7 = (int)*(char *)((int)param1 + 0xb);
      piVar4 = (int *)*param1;
      if (-1 < iVar7) {
        piVar4 = param1;
      }
      iVar6 = param1[1];
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      puVar2 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_38,0,piVar4,iVar6);
      iStack_8 = *(int *)(puVar2 + 1);
      puStack_10 = (undefined8 *)*puVar2;
      uStack_c = (undefined4)((ulonglong)*puVar2 >> 0x20);
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      if (auStack_30[3] < '\0') {
        unnamed_function_14769(auStack_38[0]);
      }
      unnamed_function_11208(&puStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769(puStack_10);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 3);
    iVar1 = param1[0xf];
    param1[0xf] = 0;
    if (iVar1 != 0) {
      uVar3 = unnamed_function_4172(iVar1);
      unnamed_function_14769(uVar3);
    }
    iVar1 = param1[0x10];
    param1[0x10] = 0;
    if (iVar1 != 0) {
      uVar3 = unnamed_function_4172(iVar1);
      unnamed_function_14769(uVar3);
    }
    iVar1 = param1[0x11];
    param1[0x11] = 0;
    if (iVar1 != 0) {
      uVar3 = unnamed_function_4172(iVar1);
      unnamed_function_14769(uVar3);
    }
    uVar5 = param1[6];
    if (uVar5 != 0) {
      uStack_20 = 0;
      auStack_30 = ZEXT816(0);
      auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,5);
      piStack_14 = (int *)export::_Znwm(0x18);
      piStack_14[5] = 0;
      *piStack_14 = 0x174360;
      *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
      uStack_3c = 2;
      uStack_40 = 0x146670;
      uStack_68 = 2;
      auStack_a8 = ZEXT816(0);
      uStack_58 = 0;
      dStack_b8 = (double)uVar5;
      piStack_18 = piStack_14 + 3;
      uStack_b0 = 0;
      uStack_98 = 0x200146670;
      uStack_c0 = CONCAT71(uStack_67,2);
      dStack_60 = dStack_b8;
      auStack_50 = auStack_a8;
      unnamed_function_7016(auStack_38,&uStack_98,&uStack_c0);
      puStack_10 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_10 + 0xf) = 0;
      *puStack_10 = CONCAT17(uRam001421d0,uRam001421c9);
      *(ulonglong *)((int)puStack_10 + 7) = CONCAT71(uRam001421d1,uRam001421d0);
      uStack_c = 0xf;
      iStack_8 = -0x7ffffff0;
      unnamed_function_8932(auStack_90,&puStack_10,auStack_38);
      if ((piStack_6c != (int *)0x0) &&
         (iVar1 = piStack_6c[1], piStack_6c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar1 = piStack_6c[2];
        if ((iVar1 == 0) || (piStack_6c[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
        }
      }
      if ((piStack_74 != (int *)0x0) &&
         (iVar1 = piStack_74[1], piStack_74[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar1 = piStack_74[2];
        if ((iVar1 == 0) || (piStack_74[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
        }
      }
      if ((piStack_7c != (int *)0x0) &&
         (iVar1 = piStack_7c[1], piStack_7c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar1 = piStack_7c[2];
        if ((iVar1 == 0) || (piStack_7c[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
        }
      }
      if (iStack_8 < 0) {
        unnamed_function_14769(puStack_10);
      }
      piVar4 = piStack_14;
      param1[6] = 0;
      if ((piStack_14 != (int *)0x0) &&
         (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar1 = piVar4[2];
        if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar1 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar1 = piVar4[2];
        if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar3 = auStack_30._12_4_;
      if (((int *)auStack_30._12_4_ != (int *)0x0) &&
         (iVar1 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar1 + -1,
         iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
        iVar1 = *(int *)(uVar3 + 8);
        if ((iVar1 == 0) || (*(int *)(uVar3 + 8) = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
    }
    piVar4 = (int *)param1[8];
    param1[7] = 0;
    param1[8] = 0;
    if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F12213   WASM index 12213  Address 0x80de0e6e */

void unnamed_function_12213(int *param1,int param2,char *param3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  int param4;
  int iVar7;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = 0;
  if (*param3 == '\x05') {
    uStack_8 = 0x146670;
    uStack_4 = 2;
    uStack_50 = 0x200146670;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
    iVar2 = (int)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      iVar2 = 0;
    }
  }
  if (param1[param2 + 0x15] != iVar2) {
    param1[param2 + 0x15] = iVar2;
    iVar5 = param1[param2 + 0xf];
    if (iVar2 == 0) {
      unnamed_function_4173(iVar5);
      export::_ZNSt3__29to_stringEi(auStack_28,param2);
      iVar2 = (int)*(char *)((int)param1 + 0xb);
      piVar6 = (int *)*param1;
      if (-1 < iVar2) {
        piVar6 = param1;
      }
      iVar5 = param1[1];
      if (-1 < iVar2) {
        iVar5 = iVar2;
      }
      puVar4 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_28,0,piVar6,iVar5);
      iStack_10 = *(int *)(puVar4 + 1);
      uStack_18 = *puVar4;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769(auStack_28[0]);
      }
      unnamed_function_8614(&uStack_18,0);
      if (iStack_10 < 0) {
        unnamed_function_14769((char *)uStack_18);
      }
    }
    else {
      *(undefined1 *)((int)param1 + param2 + 0x60) = 1;
      export::_ZNSt3__29to_stringEi(auStack_28,param2);
      iVar7 = (int)*(char *)((int)param1 + 0xb);
      piVar6 = (int *)*param1;
      if (-1 < iVar7) {
        piVar6 = param1;
      }
      param4 = param1[1];
      if (-1 < iVar7) {
        param4 = iVar7;
      }
      puVar4 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_28,0,piVar6,param4);
      iStack_10 = *(int *)(puVar4 + 1);
      uStack_18 = *puVar4;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769(auStack_28[0]);
      }
      unnamed_function_8614(&uStack_18,1);
      if (iStack_10 < 0) {
        unnamed_function_14769((char *)uStack_18);
      }
      iVar7 = param1[0x26];
      piVar6 = (int *)param1[0x27];
      if (piVar6 == (int *)0x0) {
        iStack_1c = 0x1743cc;
        uStack_20 = 0x12a;
        unnamed_function_4174(&uStack_18,iVar5,param3,auStack_28);
      }
      else {
        piVar6[2] = piVar6[2] + 1;
        iStack_1c = 0x1743cc;
        uStack_20 = 0x12a;
        unnamed_function_4174(&uStack_18,iVar5,param3,auStack_28);
        piVar6[2] = piVar6[2] + 1;
      }
      iStack_2c = 0x1d16b8;
      uStack_30 = 0x31fd;
      puStack_38 = (undefined4 *)export::_Znwm(0x14);
      *(ulonglong *)(puStack_38 + 3) = CONCAT44(iVar2,param2);
      puStack_38[2] = piVar6;
      puStack_38[1] = iVar7;
      *puStack_38 = param1;
      pcVar3 = (char *)uStack_18;
      if (*(char *)uStack_18 == '\x01') {
        if (((char *)uStack_18)[1] == '\0') {
          unnamed_function_12214(&puStack_38,(char *)uStack_18 + 2);
        }
      }
      else {
        if (*(int *)((char *)uStack_18 + 0x14) == *(int *)((char *)uStack_18 + 0x18)) {
          puVar4 = (undefined8 *)unnamed_function_180((char *)uStack_18 + 0x10,&puStack_38);
        }
        else {
          puVar4 = (undefined8 *)
                   (*(int *)((char *)uStack_18 + 0x10) + *(int *)((char *)uStack_18 + 0x14) * 0x10);
          *puVar4 = CONCAT44(uStack_34,puStack_38);
          *(undefined4 *)(puVar4 + 1) = uStack_30;
          *(int *)((int)puVar4 + 0xc) = iStack_2c;
          if (*(int *)(iStack_2c + 4) != 0) {
            uStack_30 = 0;
            iStack_2c = 0x1743cc;
          }
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcVar3 + 0x14) = (int)puVar4 - *(int *)(pcVar3 + 0x10) >> 4;
      }
      if (piVar6 != (int *)0x0) {
        piVar6[2] = piVar6[2] + 1;
      }
      iVar2 = 0x1d16c8;
      iStack_3c = 0x1d16c8;
      uStack_40 = 0x31fe;
      puStack_48 = (undefined4 *)export::_Znwm(0x10);
      puStack_48[3] = param2;
      puStack_48[2] = piVar6;
      puStack_48[1] = iVar7;
      *puStack_48 = param1;
      pcVar3 = (char *)uStack_18;
      if (*(char *)uStack_18 == '\x01') {
        if (((char *)uStack_18)[1] == '\x01') {
          unnamed_function_12215(&puStack_48,(char *)uStack_18 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_18 + 0x20) == *(int *)((char *)uStack_18 + 0x24)) {
          puVar4 = (undefined8 *)unnamed_function_180((char *)uStack_18 + 0x1c,&puStack_48);
        }
        else {
          puVar4 = (undefined8 *)
                   (*(int *)((char *)uStack_18 + 0x1c) + *(int *)((char *)uStack_18 + 0x20) * 0x10);
          *(undefined4 *)((int)puVar4 + 0xc) = 0x1d16c8;
          *puVar4 = CONCAT44(uStack_44,puStack_48);
          *(undefined4 *)(puVar4 + 1) = 0x31fe;
          iStack_3c = 0x1743cc;
          uStack_40 = 0;
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcVar3 + 0x20) = (int)puVar4 - *(int *)(pcVar3 + 0x1c) >> 4;
        iVar2 = iStack_3c;
      }
      if (*(uint *)(iVar2 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_48);
      }
      if (*(uint *)(iStack_2c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
      }
      piVar1 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(auStack_28[0]);
      }
      if ((piVar6 != (int *)0x0) &&
         ((iVar2 = piVar6[2], iVar2 == 0 || (piVar6[2] = iVar2 + -1, iVar2 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  return;
}



/* F12214   WASM index 12214  Address 0x80de134b */

void unnamed_function_12214(int *param1,char *param2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *param3;
  int param4;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  puVar2 = (undefined4 *)*param1;
  if ((puVar2[2] != 0) && (*(int *)(puVar2[2] + 4) != -1)) {
    piVar3 = (int *)*puVar2;
    iVar4 = puVar2[3];
    *(undefined1 *)((int)piVar3 + iVar4 + 0x60) = 0;
    if ((*(char *)((int)piVar3 + 0x8b) == '\0') && (piVar3[iVar4 + 0x15] == puVar2[4])) {
      export::_ZNSt3__29to_stringEi(auStack_c,iVar4);
      iVar4 = (int)*(char *)((int)piVar3 + 0xb);
      param3 = (int *)*piVar3;
      if (-1 < iVar4) {
        param3 = piVar3;
      }
      param4 = piVar3[1];
      if (-1 < iVar4) {
        param4 = iVar4;
      }
      puVar1 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_c,0,param3,param4);
      iStack_10 = *(int *)(puVar1 + 1);
      uStack_18 = *puVar1;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
      unnamed_function_8614(&uStack_18,0);
      if (iStack_10 < 0) {
        unnamed_function_14769((undefined4)uStack_18);
      }
      if (*param2 == '\x01') {
        unnamed_function_4200(piVar3[puVar2[3] + 0xf],1.0);
      }
    }
  }
  return;
}



/* F12215   WASM index 12215  Address 0x80de145f */

void unnamed_function_12215(int *param1,int *param2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *param3;
  int param4;
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  puVar2 = (undefined4 *)*param1;
  if ((puVar2[2] != 0) && (*(int *)(puVar2[2] + 4) != -1)) {
    piVar3 = (int *)*puVar2;
    iVar4 = puVar2[3];
    *(undefined1 *)((int)piVar3 + iVar4 + 0x60) = 0;
    export::_ZNSt3__29to_stringEi(auStack_c,iVar4);
    iVar4 = (int)*(char *)((int)piVar3 + 0xb);
    param3 = (int *)*piVar3;
    if (-1 < iVar4) {
      param3 = piVar3;
    }
    param4 = piVar3[1];
    if (-1 < iVar4) {
      param4 = iVar4;
    }
    puVar1 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_c,0,param3,param4);
    iStack_10 = *(int *)(puVar1 + 1);
    uStack_18 = *puVar1;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    unnamed_function_8614(&uStack_18,0);
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    uStack_20 = puVar2[3];
    iStack_1c = *param2;
    if (-1 < *(char *)((int)param2 + 0xb)) {
      iStack_1c = (int)param2;
    }
    unnamed_function_7048(2,0x136d5d,&uStack_20);
  }
  return;
}



/* F12216   WASM index 12216  Address 0x80de1567 */

void unnamed_function_12216(int *param1,double param2,int param3,double *param4,char *param5)

{
  bool bVar1;
  bool bVar2;
  undefined4 ****param8;
  undefined4 uVar3;
  char cVar4;
  undefined8 *puVar5;
  double *pdVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int param2_00;
  int iVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  int *piVar18;
  int iVar19;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 auStack_3c [2];
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar10 = 0;
  iVar11 = 0;
  bVar2 = false;
  if ((*(char *)((int)param1 + 0x8b) == '\0') && ((*(byte *)(param1 + 0x23) & 1) == 0)) {
    dVar16 = 0.1;
    if (param2 <= 0.1) {
      dVar16 = param2;
    }
    *(double *)(param1 + 0x24) = dVar16 + *(double *)(param1 + 0x24);
    dVar16 = *(double *)(param1 + 0x24);
    cVar4 = cRam001de1a4;
    if (0.03333333333333333 <= dVar16) {
      cVar4 = '\0';
    }
    if (cVar4 == '\0') {
      param1[0x24] = 0;
      param1[0x25] = 0;
      dVar15 = 0.1;
      if (dVar16 <= 0.1) {
        dVar15 = dVar16;
      }
      if ((*param5 == '\x01') && (*(int *)(param1[0xf] + 8) != 0)) {
        unnamed_function_4211(param1[0xf],dVar15,*param4);
      }
      if ((param5[1] == '\x01') && (*(int *)(param1[0x10] + 8) != 0)) {
        unnamed_function_4211(param1[0x10],dVar15,param4[1]);
      }
      if ((param5[2] == '\x01') && (*(int *)(param1[0x11] + 8) != 0)) {
        unnamed_function_4211(param1[0x11],dVar15,param4[2]);
      }
      pdVar6 = (double *)(param3 + 0x10);
      dVar16 = dRam001de1a8;
      if (dRam001de1a8 <= 1.0) {
        dVar16 = 1.0;
      }
      dVar16 = dRam001de198 * dVar16;
      param2_00 = 0;
      do {
        if ((param5[param2_00] == '\x01') &&
           (*(int *)(*(int *)((int)param1 + iVar10 + 0x3c) + 8) != 0)) {
          export::_ZNSt3__29to_stringEd(&uStack_10,*pdVar6);
          iVar19 = (uStack_8 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_8._3_1_;
          if (bVar1) {
            iVar19 = 10;
          }
          iVar7 = uStack_10._4_4_;
          if (bVar1) {
            iVar7 = (int)uStack_8._3_1_;
          }
          if (iVar19 == iVar7) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_10,iVar19,1,iVar19,iVar19,0,1,0x12f853);
          }
          else {
            puVar5 = (undefined8 *)uStack_10;
            if (bVar1) {
              puVar5 = &uStack_10;
            }
            *(undefined1 *)((int)puVar5 + iVar7) = 0x78;
            iVar7 = iVar7 + 1;
            if ((int)uStack_8 < 0) {
              uStack_10 = CONCAT44(iVar7,(undefined8 *)uStack_10);
            }
            else {
              uStack_8 = CONCAT13((char)iVar7,(undefined3)uStack_8) & 0x7fffffff;
            }
            *(undefined1 *)(iVar7 + (int)puVar5) = 0;
          }
          uStack_28 = uStack_8;
          uStack_30 = uStack_10;
          uStack_10 = 0;
          uStack_8 = 0;
          pdVar12 = pdVar6 + 1;
          export::_ZNSt3__29to_stringEd(&pppuStack_1c,*pdVar12);
          uVar8 = uStack_18;
          param8 = (undefined4 ****)pppuStack_1c;
          if (-1 < cStack_11) {
            uVar8 = (int)cStack_11;
            param8 = &pppuStack_1c;
          }
          iVar19 = (uStack_28 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_28._3_1_;
          if (bVar1) {
            iVar19 = 10;
          }
          iVar7 = uStack_30._4_4_;
          if (bVar1) {
            iVar7 = (int)uStack_28._3_1_;
          }
          if ((uint)(iVar19 - iVar7) < uVar8) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_30,iVar19,(uVar8 + iVar7) - iVar19,iVar7,iVar7,0,uVar8,param8);
          }
          else if (uVar8 != 0) {
            puVar5 = (undefined8 *)uStack_30;
            if (bVar1) {
              puVar5 = &uStack_30;
            }
            if (uVar8 != 0) {
              memory_copy(0,0,uVar8,param8,iVar7 + (int)puVar5);
            }
            iVar7 = uVar8 + iVar7;
            if ((int)uStack_28 < 0) {
              uStack_30 = CONCAT44(iVar7,(undefined8 *)uStack_30);
            }
            else {
              uStack_28 = CONCAT13((char)iVar7,(undefined3)uStack_28) & 0x7fffffff;
            }
            *(undefined1 *)(iVar7 + (int)puVar5) = 0;
          }
          uVar8 = uStack_28;
          uVar3 = uStack_30._4_4_;
          uVar9 = (undefined8 *)uStack_30;
          uStack_30 = 0;
          uStack_28 = 0;
          if (*(char *)((int)param1 + iVar11 + 0x6f) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)param1 + iVar11 + 100));
          }
          *(undefined4 *)((int)param1 + iVar11 + 100) = uVar9;
          *(uint *)((int)param1 + iVar11 + 0x6c) = uVar8;
          *(undefined4 *)((int)param1 + iVar11 + 0x68) = uVar3;
          if (cStack_11 < '\0') {
            unnamed_function_14769(pppuStack_1c);
          }
          if ((int)uStack_28 < 0) {
            unnamed_function_14769((undefined8 *)uStack_30);
          }
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
          *(undefined1 *)((int)param1 + param2_00 + 0x88) = 1;
          uVar9 = *(undefined4 *)((int)param1 + iVar10 + 0x48);
          dVar15 = FLOOR(*pdVar6 + 0.5);
          if (dVar15 <= 1.0) {
            dVar15 = 1.0;
          }
          dVar17 = FLOOR(*pdVar12 + 0.5);
          if (dVar17 <= 1.0) {
            dVar17 = 1.0;
          }
          unnamed_function_7252(uVar9,dVar15,dVar17);
          iVar19 = param1[7];
          if (iVar19 != 0) {
            if (!bVar2) {
              unnamed_function_6811(iVar19,1);
            }
            unnamed_function_7251(uVar9);
            dVar15 = *pdVar12;
            dVar17 = *pdVar6;
            export::_ZNSt3__29to_stringEi(&uStack_30,param2_00);
            iVar7 = (int)*(char *)((int)param1 + 0xb);
            piVar18 = (int *)*param1;
            if (-1 < iVar7) {
              piVar18 = param1;
            }
            iVar13 = param1[1];
            if (-1 < iVar7) {
              iVar13 = iVar7;
            }
            puVar5 = (undefined8 *)
                     export::
                     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                               (&uStack_30,0,piVar18,iVar13);
            uStack_8 = *(uint *)(puVar5 + 1);
            uStack_10 = *puVar5;
            *puVar5 = 0;
            *(undefined4 *)(puVar5 + 1) = 0;
            dVar15 = FLOOR(dVar15 + 0.5);
            if (dVar15 <= 1.0) {
              dVar15 = 1.0;
            }
            iVar13 = (int)FLOOR(dVar16 * dVar15);
            iVar7 = 1;
            if (1 < iVar13) {
              iVar7 = iVar13;
            }
            dVar15 = FLOOR(dVar17 + 0.5);
            if (dVar15 <= 1.0) {
              dVar15 = 1.0;
            }
            iVar14 = (int)FLOOR(dVar16 * dVar15);
            iVar13 = 1;
            if (1 < iVar14) {
              iVar13 = iVar14;
            }
            if ((int)uStack_28 < 0) {
              unnamed_function_14769((undefined8 *)uStack_30);
            }
            iStack_24 = 0x1d16d8;
            uStack_28 = 0x31ff;
            uStack_30 = CONCAT44(uVar9,iVar19);
            unnamed_function_11202(&uStack_10,iVar13,iVar7,&uStack_30);
            if (*(uint *)(iStack_24 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))((undefined8 *)uStack_30);
            }
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((undefined8 *)uStack_10);
            }
            bVar2 = true;
          }
        }
        else {
          if (*(char *)((int)param1 + param2_00 + 0x88) == '\0') {
            cVar4 = *(char *)((int)param1 + param2_00 * 0xc + 0x6f);
          }
          else {
            cVar4 = *(char *)((int)param1 + param2_00 * 0xc + 0x6f);
            iVar19 = param1[param2_00 * 3 + 0x1a];
            if (-1 < cVar4) {
              iVar19 = (int)cVar4;
            }
            if (iVar19 == 0) goto code_r0x80de1cb0;
          }
          if (cVar4 < '\0') {
            *(undefined1 *)param1[param2_00 * 3 + 0x19] = 0;
            param1[param2_00 * 3 + 0x1a] = 0;
          }
          else {
            *(undefined1 *)((int)param1 + param2_00 * 0xc + 0x6f) = 0;
            *(undefined1 *)(param1 + param2_00 * 3 + 0x19) = 0;
          }
          *(undefined1 *)((int)param1 + param2_00 + 0x88) = 1;
          export::_ZNSt3__29to_stringEi(auStack_3c,param2_00);
          iVar19 = (int)*(char *)((int)param1 + 0xb);
          piVar18 = (int *)*param1;
          if (-1 < iVar19) {
            piVar18 = param1;
          }
          iVar7 = param1[1];
          if (-1 < iVar19) {
            iVar7 = iVar19;
          }
          puVar5 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_3c,0,piVar18,iVar7);
          iStack_40 = *(int *)(puVar5 + 1);
          uStack_48 = *puVar5;
          *puVar5 = 0;
          *(undefined4 *)(puVar5 + 1) = 0;
          if (cStack_31 < '\0') {
            unnamed_function_14769(auStack_3c[0]);
          }
          unnamed_function_11208(&uStack_48);
          if (iStack_40 < 0) {
            unnamed_function_14769((undefined4)uStack_48);
          }
          if ((*(char *)((int)param1 + param2_00 + 0x60) == '\x01') &&
             (*(char *)((int)param1 + 0x8b) == '\0')) {
            export::_ZNSt3__29to_stringEi(auStack_3c,param2_00);
            iVar19 = (int)*(char *)((int)param1 + 0xb);
            piVar18 = (int *)*param1;
            if (-1 < iVar19) {
              piVar18 = param1;
            }
            iVar7 = param1[1];
            if (-1 < iVar19) {
              iVar7 = iVar19;
            }
            puVar5 = (undefined8 *)
                     export::
                     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                               (auStack_3c,0,piVar18,iVar7);
            iStack_40 = *(int *)(puVar5 + 1);
            uStack_48 = *puVar5;
            *puVar5 = 0;
            *(undefined4 *)(puVar5 + 1) = 0;
            if (cStack_31 < '\0') {
              unnamed_function_14769(auStack_3c[0]);
            }
            unnamed_function_8614(&uStack_48,1);
            if (iStack_40 < 0) {
              unnamed_function_14769((undefined4)uStack_48);
            }
          }
        }
code_r0x80de1cb0:
        iVar10 = iVar10 + 4;
        pdVar6 = pdVar6 + 4;
        param2_00 = param2_00 + 1;
        iVar11 = iVar11 + 0xc;
      } while (iVar11 != 0x24);
    }
  }
  return;
}



/* F12217   WASM index 12217  Address 0x80de1cde */

undefined4 * unnamed_function_12217(undefined4 param1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 uVar4;
  undefined8 uVar5;
  char cVar6;
  undefined4 *param1_00;
  undefined4 *puVar7;
  undefined1 (*param4) [16];
  undefined8 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 ****ppppuVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  int param4_00;
  double param3;
  int iVar20;
  undefined1 auStack_760 [16];
  undefined1 auStack_750 [16];
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined1 auStack_730 [16];
  undefined1 auStack_720 [16];
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined1 auStack_6e0 [16];
  undefined1 auStack_6d0 [16];
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined2 *puStack_660;
  undefined4 uStack_65c;
  undefined1 auStack_658 [16];
  undefined4 uStack_648;
  int *piStack_644;
  undefined4 uStack_640;
  int *piStack_63c;
  undefined4 uStack_638;
  int *piStack_634;
  int *piStack_630;
  undefined4 uStack_62c;
  undefined2 *puStack_628;
  undefined4 uStack_624;
  undefined4 ***pppuStack_620;
  undefined4 uStack_61c;
  undefined8 *puStack_618;
  undefined4 uStack_614;
  undefined1 auStack_610 [16];
  undefined1 auStack_600 [16];
  undefined8 uStack_5f0;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined1 uStack_5e0;
  undefined7 uStack_5df;
  undefined1 auStack_5d8 [12];
  int *piStack_5cc;
  undefined1 auStack_5c8 [8];
  undefined8 uStack_5c0;
  undefined4 *puStack_5b8;
  undefined4 uStack_5b4;
  undefined1 auStack_5b0 [20];
  int *piStack_59c;
  int *piStack_594;
  int *piStack_58c;
  undefined1 auStack_588 [16];
  undefined1 auStack_578 [12];
  int *piStack_56c;
  undefined1 auStack_568 [12];
  int *piStack_55c;
  undefined4 uStack_558;
  undefined1 uStack_550;
  undefined8 uStack_548;
  int *piStack_540;
  int *piStack_53c;
  undefined1 auStack_538 [12];
  int *piStack_52c;
  undefined1 *puStack_528;
  undefined4 uStack_524;
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [4];
  int *apiStack_50c [3];
  undefined8 uStack_500;
  int aiStack_4f8 [2];
  undefined1 auStack_4f0 [12];
  int *piStack_4e4;
  int *piStack_4e0;
  int *piStack_4dc;
  undefined4 uStack_4d8;
  int *piStack_4d4;
  undefined1 uStack_4d0;
  undefined7 uStack_4cf;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined1 uStack_4a8;
  undefined7 uStack_4a7;
  double dStack_4a0;
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined8 uStack_480;
  double dStack_478;
  undefined8 uStack_470;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined4 uStack_438;
  undefined1 auStack_430 [16];
  undefined4 uStack_420;
  int *piStack_41c;
  undefined4 uStack_418;
  int *piStack_414;
  undefined4 uStack_410;
  int *piStack_40c;
  int *piStack_408;
  undefined4 uStack_404;
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [12];
  int *piStack_3e4;
  undefined8 uStack_3e0;
  undefined4 uStack_3d8;
  uint uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  int *piStack_3c4;
  undefined4 uStack_3c0;
  int *piStack_3bc;
  undefined4 uStack_3b8;
  int *piStack_3b4;
  undefined8 uStack_3b0;
  undefined4 *puStack_3a8;
  undefined4 uStack_3a4;
  undefined1 auStack_3a0 [20];
  int *piStack_38c;
  int *piStack_384;
  int *piStack_37c;
  undefined4 uStack_374;
  undefined1 uStack_370;
  char cStack_369;
  undefined8 uStack_368;
  undefined1 uStack_360;
  char cStack_35d;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [12];
  int *piStack_33c;
  undefined4 uStack_338;
  undefined1 auStack_330 [16];
  int *piStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  int *piStack_314;
  undefined4 uStack_310;
  int *piStack_30c;
  undefined8 *puStack_308;
  undefined4 uStack_304;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [4];
  int *apiStack_2ec [3];
  undefined8 uStack_2e0;
  undefined2 uStack_2d8;
  char acStack_2d6 [7];
  undefined2 uStack_2cf;
  char cStack_2cd;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [12];
  int *piStack_2ac;
  undefined4 uStack_2a8;
  undefined1 auStack_2a0 [8];
  undefined8 uStack_298;
  undefined4 *puStack_290;
  int *piStack_28c;
  undefined4 uStack_288;
  int *piStack_284;
  undefined4 uStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  undefined1 auStack_270 [8];
  undefined8 uStack_268;
  int *piStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  int *piStack_254;
  undefined4 uStack_250;
  int *piStack_24c;
  undefined4 uStack_248;
  undefined1 uStack_240;
  undefined1 auStack_238 [8];
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [8];
  undefined4 uStack_1f8;
  int *piStack_1f4;
  undefined8 uStack_1f0;
  undefined2 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [12];
  int *piStack_1c4;
  undefined8 uStack_1c0;
  undefined4 ***pppuStack_1b8;
  uint uStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [12];
  int *piStack_194;
  undefined8 uStack_190;
  undefined4 ***pppuStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  int *piStack_16c;
  int *piStack_164;
  int *piStack_15c;
  undefined4 uStack_154;
  undefined1 uStack_150;
  char cStack_149;
  undefined2 uStack_148;
  undefined1 uStack_146;
  undefined1 uStack_145;
  undefined7 uStack_144;
  char cStack_13d;
  undefined4 uStack_13c;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [20];
  int *piStack_10c;
  int *piStack_104;
  int *piStack_fc;
  undefined2 *puStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  char cStack_99;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined2 *puStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined2 *puStack_8;
  undefined4 uStack_4;
  
  param1_00 = (undefined4 *)export::_Znwm(0x170);
  *(undefined8 *)(param1_00 + 5) = 0;
  *(undefined1 *)((int)param1_00 + 0xf) = 8;
  *(undefined2 *)((int)param1_00 + 0xd) = 0;
  *(undefined1 *)(param1_00 + 3) = 0;
  *(undefined8 *)(param1_00 + 1) = 0x6461706863756f74;
  *(undefined1 (*) [16])(param1_00 + 8) = ZEXT816(0);
  *param1_00 = 0x1d16f0;
  *(undefined1 (*) [16])(param1_00 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x10) = 0;
  *(undefined1 (*) [16])(param1_00 + 0x11) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x15) = 0;
  param1_00[4] = param1_00 + 5;
  param1_00[7] = param1_00 + 8;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar7 + 4) = 0;
  *puVar7 = 0x1c94a0;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined8 *)(param1_00 + 0x18) = 0;
  param1_00[0x17] = puVar7;
  *(undefined2 *)(param1_00 + 0x1a) = 0;
  *(undefined1 *)((int)param1_00 + 0x77) = 6;
  *(undefined1 *)((int)param1_00 + 0x72) = 0;
  *(undefined1 (*) [16])(param1_00 + 0x54) = ZEXT816(0);
  *(undefined1 (*) [16])(param1_00 + 0x58) = ZEXT816(0);
  puVar7[3] = puVar7 + 4;
  param1_00[0x16] = puVar7 + 3;
  param1_00[0x1b] = uRam0013ccd9;
  *(undefined2 *)(param1_00 + 0x1c) = uRam0013ccdd;
  memory_fill(0,0xd4,0,param1_00 + 0x1e);
  param4 = (undefined1 (*) [16])export::_Znwm(0x3c);
  *(undefined8 *)param4[3] = 0;
  *param4 = ZEXT816(0);
  param4[2] = ZEXT816(0);
  param4[1] = ZEXT816(0);
  *(undefined4 *)(param4[3] + 8) = 0x1743cc;
  param1_00[0x19] = param4;
  *(undefined4 *)(param4[3] + 4) = 0x8a4;
  *(undefined4 *)*param4 = 0x1d1898;
  uStack_360 = 0;
  uStack_368 = 0x6461506863756f74;
  cStack_35d = '\b';
  uStack_2c0 = 0;
  uStack_2c8 = 0x3ff0000000000000;
  acStack_2d6[6] = 1;
  uStack_2d8 = 0xff55;
  acStack_2d6[0] = '\x12';
  acStack_2d6[1] = 0;
  _auStack_2b8 = ZEXT816(0);
  uStack_4 = 1;
  puStack_8 = &uStack_2d8;
  uStack_668 = CONCAT44(1,puStack_8);
  unnamed_function_5756(aiStack_4f8,&uStack_668);
  unnamed_function_12898(param1_00 + 10,&uStack_368,aiStack_4f8,param4);
  piVar9 = piStack_4d4;
  if ((piStack_4d4 != (int *)0x0) &&
     (iVar14 = piStack_4d4[1], piStack_4d4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4d4 + 8) * 4))(piStack_4d4);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_4dc;
  if ((piStack_4dc != (int *)0x0) &&
     (iVar14 = piStack_4dc[1], piStack_4dc[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4dc + 8) * 4))(piStack_4dc);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_4e4;
  if ((piStack_4e4 != (int *)0x0) &&
     (iVar14 = piStack_4e4[1], piStack_4e4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_2ac;
  if ((piStack_2ac != (int *)0x0) &&
     (iVar14 = piStack_2ac[1], piStack_2ac[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_2b8._4_4_;
  if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(auStack_2b8._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  piVar9 = uStack_2c0._4_4_;
  if ((uStack_2c0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_2c0._4_4_[1], uStack_2c0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2c0._4_4_ + 8) * 4))(uStack_2c0._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_35d < '\0') {
    unnamed_function_14769((undefined4)uStack_368);
  }
  iVar14 = param1_00[0x19];
  *(undefined4 *)(iVar14 + 0x34) = 0x3204;
  uVar15 = *(undefined4 *)(iVar14 + 0x2c);
  *(undefined4 **)(iVar14 + 0x2c) = param1_00;
  iVar16 = *(int *)(iVar14 + 0x38);
  *(undefined4 *)(iVar14 + 0x38) = 0x1d18b4;
  uVar17 = *(uint *)(iVar16 + 4);
  if (uVar17 != 0) {
    (**(code **)((ulonglong)uVar17 * 4))(uVar15);
  }
  uStack_2c8 = 0;
  acStack_2d6[6] = 3;
  uStack_2d8 = 0x888b;
  acStack_2d6[0] = '\x13';
  acStack_2d6[1] = 0;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar7 + 0x17) = 7;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 *)((int)puVar7 + 0x13) = 0;
  puVar7[3] = uRam0012e523;
  *(uint *)((int)puVar7 + 0xf) = CONCAT31(uRam0012e527,uRam0012e523._3_1_);
  _auStack_2b8 = ZEXT816(0);
  puStack_290 = (undefined4 *)0x0;
  piStack_28c = (int *)0x0;
  uStack_298 = 0x405e000000000000;
  auStack_2a0[0] = 2;
  uStack_2a8 = 0x135059;
  uStack_288 = 0;
  piStack_284 = (int *)0x0;
  uStack_280 = 0;
  piStack_27c = (int *)0x0;
  uStack_268 = 0;
  auStack_270[0] = 3;
  uStack_278 = 0x142614;
  uStack_2c0 = CONCAT44(puVar7,puVar7 + 3);
  piStack_25c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_25c + 0x17) = 4;
  *piStack_25c = 0x174328;
  piStack_25c[1] = 0;
  piStack_25c[2] = 0;
  *(undefined1 *)(piStack_25c + 4) = 0;
  piStack_25c[3] = 0x65736165;
  uStack_3c = 3;
  uStack_258 = 0;
  piStack_254 = (int *)0x0;
  uStack_250 = 0;
  piStack_24c = (int *)0x0;
  piStack_260 = piStack_25c + 3;
  puStack_40 = &uStack_2d8;
  uStack_670 = CONCAT44(3,puStack_40);
  unnamed_function_5756(aiStack_4f8,&uStack_670);
  uStack_34 = 1;
  uStack_678 = CONCAT44(1,aiStack_4f8);
  piStack_38 = aiStack_4f8;
  unnamed_function_5755(auStack_30,&uStack_678);
  if ((piStack_4d4 != (int *)0x0) &&
     (iVar14 = piStack_4d4[1], piStack_4d4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4d4 + 8) * 4))(piStack_4d4);
    iVar14 = piStack_4d4[2];
    if ((iVar14 == 0) || (piStack_4d4[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4d4 + 0x10) * 4))(piStack_4d4);
    }
  }
  if ((piStack_4dc != (int *)0x0) &&
     (iVar14 = piStack_4dc[1], piStack_4dc[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4dc + 8) * 4))(piStack_4dc);
    iVar14 = piStack_4dc[2];
    if ((iVar14 == 0) || (piStack_4dc[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4dc + 0x10) * 4))(piStack_4dc);
    }
  }
  piVar9 = piStack_4e4;
  if ((piStack_4e4 != (int *)0x0) &&
     (iVar14 = piStack_4e4[1], piStack_4e4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_24c;
  if ((piStack_24c != (int *)0x0) &&
     (iVar14 = piStack_24c[1], piStack_24c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_254;
  if ((piStack_254 != (int *)0x0) &&
     (iVar14 = piStack_254[1], piStack_254[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_25c;
  if ((piStack_25c != (int *)0x0) &&
     (iVar14 = piStack_25c[1], piStack_25c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_27c;
  if ((piStack_27c != (int *)0x0) &&
     (iVar14 = piStack_27c[1], piStack_27c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_284;
  if ((piStack_284 != (int *)0x0) &&
     (iVar14 = piStack_284[1], piStack_284[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_28c;
  if ((piStack_28c != (int *)0x0) &&
     (iVar14 = piStack_28c[1], piStack_28c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_2ac;
  if ((piStack_2ac != (int *)0x0) &&
     (iVar14 = piStack_2ac[1], piStack_2ac[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_2b8._4_4_;
  if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(auStack_2b8._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  piVar9 = uStack_2c0._4_4_;
  if ((uStack_2c0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_2c0._4_4_[1], uStack_2c0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2c0._4_4_ + 8) * 4))(uStack_2c0._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  cStack_99 = '\x05';
  uStack_a4 = uRam0013cb58;
  uStack_a0 = uRam0013cb5c;
  uStack_9f = 0;
  auStack_c8 = ZEXT816(0);
  uStack_b0 = 0x4070e00000000000;
  uStack_b8 = 0x4070e00000000000;
  uStack_150 = 0;
  uStack_154 = 0x676e6972;
  cStack_149 = '\x04';
  uStack_2c8 = 0;
  acStack_2d6[6] = 3;
  uStack_2d8 = 0xba9a;
  acStack_2d6[0] = '\x13';
  acStack_2d6[1] = 0;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar7 + 4) = 0x800000100000000b;
  puVar7[3] = puVar8;
  *(undefined1 *)((int)puVar8 + 0xb) = 0;
  *puVar8 = CONCAT17((undefined1)uRam00131e57,uRam00131e50);
  *(undefined4 *)((int)puVar8 + 7) = uRam00131e57;
  uStack_2c0 = CONCAT44(puVar7,puVar7 + 3);
  _auStack_2b8 = ZEXT816(0);
  uStack_350 = 0;
  uStack_358 = 0x4000000000000000;
  uStack_360 = 2;
  uStack_368 = CONCAT44(uStack_368._4_4_,0x130162);
  _auStack_348 = ZEXT816(0);
  auStack_330._8_8_ = 0;
  auStack_330[0] = 3;
  uStack_338 = 0x137288;
  piVar9 = (int *)export::_Znwm(0x18);
  *piVar9 = 0x174328;
  piVar9[1] = 0;
  piVar9[2] = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x20);
  piVar9[4] = 0x19;
  piVar9[5] = -0x7fffffe0;
  piVar9[3] = (int)puVar8;
  *(undefined1 *)((int)puVar8 + 0x19) = 0;
  *(undefined1 *)(puVar8 + 3) = uRam0016c2c4;
  *(undefined1 (*) [16])(puVar8 + 1) = auRam0016c2b4;
  *puVar8 = uRam0016c2ac;
  uStack_304 = 2;
  piStack_320 = piVar9 + 3;
  uStack_318 = 0;
  piStack_314 = (int *)0x0;
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  puStack_308 = &uStack_368;
  uStack_680 = CONCAT44(2,puStack_308);
  piStack_31c = piVar9;
  unnamed_function_5756(auStack_300,&uStack_680);
  uVar5 = uStack_2e0;
  uStack_2a8 = 0x137f1b;
  piStack_260 = (int *)0x0;
  piStack_25c = (int *)0x0;
  uStack_268 = 0x4055400000000000;
  auStack_270[0] = 2;
  uStack_278 = 0x134125;
  uStack_258 = 0;
  piStack_254 = (int *)0x0;
  uStack_250 = 0;
  piStack_24c = (int *)0x0;
  uStack_248 = 0x12e523;
  uStack_240 = 2;
  _auStack_238 = ZEXT816(0);
  auStack_228 = ZEXT816(0);
  uStack_218 = 0x139bde;
  _auStack_2a0 = auStack_300;
  puStack_290 = auStack_2f0;
  piStack_28c = auStack_2f0._4_4_;
  uStack_288 = auStack_2f0._8_4_;
  piStack_284 = auStack_2f0._12_4_;
  uStack_2e0 = 0;
  uStack_280 = (undefined4)uVar5;
  piStack_27c = (int *)((ulonglong)uVar5 >> 0x20);
  auStack_210 = auStack_30;
  auStack_200._4_4_ = piStack_1c;
  auStack_200._0_4_ = uStack_20;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_1f8 = uStack_18;
  piStack_1f4 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_1f0 = (undefined1  [8])CONCAT44(piStack_c,uStack_10);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_1e4 = 5;
  puStack_1e8 = &uStack_2d8;
  uStack_688 = CONCAT44(5,puStack_1e8);
  _auStack_2f0 = ZEXT816(0);
  unnamed_function_5756(auStack_1e0,&uStack_688);
  uStack_190 = uStack_1c0;
  uStack_184 = 1;
  pppuStack_1b8 = (undefined4 ****)0x143d1f;
  auStack_1b0 = auStack_1e0;
  _auStack_1a0 = _auStack_1d0;
  uStack_1c0 = 0;
  pppuStack_188 = &pppuStack_1b8;
  uStack_690 = CONCAT44(1,pppuStack_188);
  _auStack_1d0 = ZEXT816(0);
  unnamed_function_5756(&uStack_180,&uStack_690);
  unnamed_function_12219(&uStack_148,&uStack_154,170.0,0x131e50,0x16c2ac,&uStack_180);
  uStack_370 = 0;
  uStack_374 = 0x626f6e6b;
  cStack_369 = '\x04';
  stack0xfffffb18 = 0;
  auStack_4f0[0] = 3;
  aiStack_4f8[0] = 0x13ba9a;
  piVar9 = (int *)export::_Znwm(0x18);
  *piVar9 = 0x174328;
  piVar9[1] = 0;
  piVar9[2] = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x20);
  piVar9[4] = 0x19;
  piVar9[5] = -0x7fffffe0;
  piVar9[3] = (int)puVar8;
  *(undefined1 *)((int)puVar8 + 0x19) = 0;
  *puVar8 = uRam0016badc;
  *(undefined1 (*) [16])(puVar8 + 1) = auRam0016bae4;
  *(undefined1 *)(puVar8 + 3) = uRam0016baf4;
  piStack_4e0 = piVar9 + 3;
  uStack_4d8 = 0;
  piStack_4d4 = (int *)0x0;
  uStack_4d0 = 0;
  uStack_4cf = 0;
  _auStack_578 = ZEXT816(0x4000000000000000);
  auStack_588[8] = 2;
  auStack_588._0_4_ = 0x130162;
  _auStack_568 = ZEXT816(0);
  uStack_548 = 0;
  uStack_550 = 3;
  uStack_558 = 0x137288;
  piStack_4dc = piVar9;
  piVar9 = (int *)export::_Znwm(0x18);
  *piVar9 = 0x174328;
  piVar9[1] = 0;
  piVar9[2] = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x20);
  piVar9[4] = 0x19;
  piVar9[5] = -0x7fffffe0;
  piVar9[3] = (int)puVar8;
  *(undefined1 *)((int)puVar8 + 0x19) = 0;
  *(undefined1 *)(puVar8 + 3) = uRam0016bf98;
  *(undefined1 (*) [16])(puVar8 + 1) = auRam0016bf88;
  *puVar8 = uRam0016bf80;
  uStack_524 = 2;
  piStack_540 = piVar9 + 3;
  _auStack_538 = ZEXT816(0);
  puStack_528 = auStack_588;
  uStack_698 = CONCAT44(2,puStack_528);
  piStack_53c = piVar9;
  unnamed_function_5756(auStack_520,&uStack_698);
  dStack_4a0 = uStack_500;
  uStack_4c8 = 0x137f1b;
  uStack_480 = 0;
  auStack_490._8_8_ = 0x4042800000000000;
  auStack_490[0] = 2;
  uStack_498 = CONCAT44(uStack_498._4_4_,0x134125);
  dStack_478 = 0.0;
  uStack_470 = 0;
  uStack_468 = 0x12e523;
  uStack_460 = CONCAT71(uStack_460._1_7_,2);
  auStack_458 = ZEXT816(0);
  auStack_448 = ZEXT816(0);
  uStack_438 = 0x139bde;
  uStack_4c0 = auStack_520._0_8_;
  uStack_4b8 = auStack_520._8_8_;
  uStack_4b0 = auStack_510._0_8_;
  uStack_4a8 = auStack_510[8];
  uStack_4a7 = auStack_510._9_7_;
  uStack_500 = 0.0;
  auStack_430 = auStack_30;
  uStack_420 = uStack_20;
  piStack_41c = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_418 = uStack_18;
  piStack_414 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_410 = uStack_10;
  piStack_40c = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_404 = 5;
  piStack_408 = aiStack_4f8;
  uStack_6a0 = CONCAT44(5,piStack_408);
  _auStack_510 = ZEXT816(0);
  unnamed_function_5756(auStack_400,&uStack_6a0);
  uStack_3b0 = uStack_3e0;
  uStack_3a4 = 1;
  uStack_3d8 = 0x143d1f;
  uStack_3d0 = auStack_400._0_4_;
  uStack_3cc = auStack_400._4_4_;
  uStack_3c8 = auStack_400._8_4_;
  piStack_3c4 = auStack_400._12_4_;
  uStack_3c0 = auStack_3f0._0_4_;
  piStack_3bc = auStack_3f0._4_4_;
  uStack_3b8 = auStack_3f0._8_4_;
  piStack_3b4 = auStack_3f0._12_4_;
  uStack_3e0 = 0;
  puStack_3a8 = &uStack_3d8;
  uStack_6a8 = CONCAT44(1,puStack_3a8);
  _auStack_3f0 = ZEXT816(0);
  unnamed_function_5756(auStack_3a0,&uStack_6a8);
  unnamed_function_12219(auStack_120,&uStack_374,74.0,0x16badc,0x16bf80,auStack_3a0);
  uStack_f4 = 2;
  puStack_f8 = &uStack_148;
  uStack_6b0 = CONCAT44(2,puStack_f8);
  unnamed_function_5755(auStack_f0,&uStack_6b0);
  uStack_5b4 = 1;
  _auStack_5d8 = ZEXT816(0x3ff0000000000000);
  uStack_5e0 = 1;
  uStack_5e8 = 0x132900;
  _auStack_5c8 = ZEXT816(0);
  puStack_5b8 = &uStack_5e8;
  uStack_6b8 = CONCAT44(1,puStack_5b8);
  unnamed_function_5756(auStack_5b0,&uStack_6b8);
  uStack_6c0 = uStack_d0;
  auStack_6d0 = auStack_e0;
  auStack_6e0 = auStack_f0;
  unnamed_function_11735(&uStack_98,&uStack_a4,auStack_c8,auStack_6e0,auStack_5b0);
  uStack_6c = 1;
  uStack_6e8 = CONCAT44(1,&uStack_98);
  puStack_70 = &uStack_98;
  unnamed_function_5755(auStack_68,&uStack_6e8);
  if ((piStack_74 != (int *)0x0) &&
     (iVar14 = piStack_74[1], piStack_74[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar14 = piStack_74[2];
    if ((iVar14 == 0) || (piStack_74[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
    }
  }
  if ((piStack_7c != (int *)0x0) &&
     (iVar14 = piStack_7c[1], piStack_7c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar14 = piStack_7c[2];
    if ((iVar14 == 0) || (piStack_7c[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  if ((piStack_84 != (int *)0x0) &&
     (iVar14 = piStack_84[1], piStack_84[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar14 = piStack_84[2];
    if ((iVar14 == 0) || (piStack_84[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
    }
  }
  if ((piStack_58c != (int *)0x0) &&
     (iVar14 = piStack_58c[1], piStack_58c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_58c + 8) * 4))(piStack_58c);
    iVar14 = piStack_58c[2];
    if ((iVar14 == 0) || (piStack_58c[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_58c + 0x10) * 4))(piStack_58c);
    }
  }
  if ((piStack_594 != (int *)0x0) &&
     (iVar14 = piStack_594[1], piStack_594[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_594 + 8) * 4))(piStack_594);
    iVar14 = piStack_594[2];
    if ((iVar14 == 0) || (piStack_594[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_594 + 0x10) * 4))(piStack_594);
    }
  }
  if ((piStack_59c != (int *)0x0) &&
     (iVar14 = piStack_59c[1], piStack_59c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_59c + 8) * 4))(piStack_59c);
    iVar14 = piStack_59c[2];
    if ((iVar14 == 0) || (piStack_59c[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_59c + 0x10) * 4))(piStack_59c);
    }
  }
  piVar9 = uStack_5c0._4_4_;
  if ((uStack_5c0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_5c0._4_4_[1], uStack_5c0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_5c0._4_4_ + 8) * 4))(uStack_5c0._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_5c8._4_4_;
  if (((int *)auStack_5c8._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_5c8._4_4_ + 4), *(int *)(auStack_5c8._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c8._4_4_ + 8) * 4))(auStack_5c8._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  piVar9 = piStack_5cc;
  if ((piStack_5cc != (int *)0x0) &&
     (iVar14 = piStack_5cc[1], piStack_5cc[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5cc + 8) * 4))(piStack_5cc);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((piStack_fc != (int *)0x0) &&
     (iVar14 = piStack_fc[1], piStack_fc[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar14 = piStack_fc[2];
    if ((iVar14 == 0) || (piStack_fc[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
    }
  }
  if ((piStack_104 != (int *)0x0) &&
     (iVar14 = piStack_104[1], piStack_104[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar14 = piStack_104[2];
    if ((iVar14 == 0) || (piStack_104[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
    }
  }
  if ((piStack_10c != (int *)0x0) &&
     (iVar14 = piStack_10c[1], piStack_10c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
    iVar14 = piStack_10c[2];
    if ((iVar14 == 0) || (piStack_10c[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(piStack_10c);
    }
  }
  piVar9 = uStack_128._4_4_;
  if ((uStack_128._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar14 = piStack_12c[1], piStack_12c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_138._4_4_;
  if (((int *)auStack_138._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  if ((piStack_37c != (int *)0x0) &&
     (iVar14 = piStack_37c[1], piStack_37c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
    iVar14 = piStack_37c[2];
    if ((iVar14 == 0) || (piStack_37c[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_37c + 0x10) * 4))(piStack_37c);
    }
  }
  if ((piStack_384 != (int *)0x0) &&
     (iVar14 = piStack_384[1], piStack_384[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(piStack_384);
    iVar14 = piStack_384[2];
    if ((iVar14 == 0) || (piStack_384[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_384 + 0x10) * 4))(piStack_384);
    }
  }
  if ((piStack_38c != (int *)0x0) &&
     (iVar14 = piStack_38c[1], piStack_38c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(piStack_38c);
    iVar14 = piStack_38c[2];
    if ((iVar14 == 0) || (piStack_38c[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_38c + 0x10) * 4))(piStack_38c);
    }
  }
  piVar9 = uStack_3b0._4_4_;
  if ((uStack_3b0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_3b0._4_4_[1], uStack_3b0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_3b0._4_4_ + 8) * 4))(uStack_3b0._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_3b4;
  if ((piStack_3b4 != (int *)0x0) &&
     (iVar14 = piStack_3b4[1], piStack_3b4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 8) * 4))(piStack_3b4);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_3bc;
  if ((piStack_3bc != (int *)0x0) &&
     (iVar14 = piStack_3bc[1], piStack_3bc[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 8) * 4))(piStack_3bc);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = uStack_3e0._4_4_;
  if ((uStack_3e0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_3e0._4_4_[1], uStack_3e0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_3e0._4_4_ + 8) * 4))(uStack_3e0._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_3e4;
  if ((piStack_3e4 != (int *)0x0) &&
     (iVar14 = piStack_3e4[1], piStack_3e4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3e4 + 8) * 4))(piStack_3e4);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_3f0._4_4_;
  if (((int *)auStack_3f0._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_3f0._4_4_ + 4), *(int *)(auStack_3f0._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3f0._4_4_ + 8) * 4))(auStack_3f0._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  iVar14 = 0xf0;
  do {
    piVar9 = *(int **)((int)aiStack_4f8 + iVar14 + -4);
    if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = *(int **)(auStack_510 + iVar14 + 0xc);
    if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = *(int **)(auStack_510 + iVar14 + 4);
    if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar14 = iVar14 + -0x30;
  } while (iVar14 != 0);
  piVar9 = uStack_500._4_4_;
  if ((uStack_500._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_500._4_4_[1], uStack_500._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_500._4_4_ + 8) * 4))(uStack_500._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = apiStack_50c[2];
  if ((apiStack_50c[2] != (int *)0x0) &&
     (iVar14 = apiStack_50c[2][1], apiStack_50c[2][1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_50c[2] + 8) * 4))(apiStack_50c[2]);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = apiStack_50c[0];
  if ((apiStack_50c[0] != (int *)0x0) &&
     (iVar14 = apiStack_50c[0][1], apiStack_50c[0][1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_50c[0] + 8) * 4))(apiStack_50c[0]);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_52c;
  if ((piStack_52c != (int *)0x0) &&
     (iVar14 = piStack_52c[1], piStack_52c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_52c + 8) * 4))(piStack_52c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_538._4_4_;
  if (((int *)auStack_538._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_538._4_4_ + 4), *(int *)(auStack_538._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_538._4_4_ + 8) * 4))(auStack_538._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  piVar9 = piStack_53c;
  if ((piStack_53c != (int *)0x0) &&
     (iVar14 = piStack_53c[1], piStack_53c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_53c + 8) * 4))(piStack_53c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_55c;
  if ((piStack_55c != (int *)0x0) &&
     (iVar14 = piStack_55c[1], piStack_55c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_55c + 8) * 4))(piStack_55c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_568._4_4_;
  if (((int *)auStack_568._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_568._4_4_ + 4), *(int *)(auStack_568._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_568._4_4_ + 8) * 4))(auStack_568._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  piVar9 = piStack_56c;
  if ((piStack_56c != (int *)0x0) &&
     (iVar14 = piStack_56c[1], piStack_56c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_56c + 8) * 4))(piStack_56c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_369 < '\0') {
    unnamed_function_14769(uStack_374);
  }
  if ((piStack_15c != (int *)0x0) &&
     (iVar14 = piStack_15c[1], piStack_15c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar14 = piStack_15c[2];
    if ((iVar14 == 0) || (piStack_15c[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 0x10) * 4))(piStack_15c);
    }
  }
  if ((piStack_164 != (int *)0x0) &&
     (iVar14 = piStack_164[1], piStack_164[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar14 = piStack_164[2];
    if ((iVar14 == 0) || (piStack_164[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 0x10) * 4))(piStack_164);
    }
  }
  if ((piStack_16c != (int *)0x0) &&
     (iVar14 = piStack_16c[1], piStack_16c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar14 = piStack_16c[2];
    if ((iVar14 == 0) || (piStack_16c[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 0x10) * 4))(piStack_16c);
    }
  }
  piVar9 = uStack_190._4_4_;
  if ((uStack_190._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_190._4_4_[1], uStack_190._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_190._4_4_ + 8) * 4))(uStack_190._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar14 = piStack_194[1], piStack_194[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_1a0._4_4_;
  if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(auStack_1a0._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  piVar9 = uStack_1c0._4_4_;
  if ((uStack_1c0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uStack_1c0._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar14 = piStack_1c4[1], piStack_1c4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_1d0._4_4_;
  if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(auStack_1d0._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  iVar14 = 0xf0;
  do {
    piVar9 = *(int **)((int)&uStack_2e0 + iVar14 + 4);
    if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = *(int **)(auStack_2f0 + iVar14 + 0xc);
    if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = *(int **)(auStack_2f0 + iVar14 + 4);
    if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar14 = iVar14 + -0x30;
  } while (iVar14 != 0);
  piVar9 = uStack_2e0._4_4_;
  if ((uStack_2e0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_2e0._4_4_[1], uStack_2e0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2e0._4_4_ + 8) * 4))(uStack_2e0._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = apiStack_2ec[2];
  if ((apiStack_2ec[2] != (int *)0x0) &&
     (iVar14 = apiStack_2ec[2][1], apiStack_2ec[2][1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_2ec[2] + 8) * 4))(apiStack_2ec[2]);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = apiStack_2ec[0];
  if ((apiStack_2ec[0] != (int *)0x0) &&
     (iVar14 = apiStack_2ec[0][1], apiStack_2ec[0][1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_2ec[0] + 8) * 4))(apiStack_2ec[0]);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar14 = piStack_30c[1], piStack_30c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(piStack_30c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_314;
  if ((piStack_314 != (int *)0x0) &&
     (iVar14 = piStack_314[1], piStack_314[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_31c;
  if ((piStack_31c != (int *)0x0) &&
     (iVar14 = piStack_31c[1], piStack_31c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_33c;
  if ((piStack_33c != (int *)0x0) &&
     (iVar14 = piStack_33c[1], piStack_33c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(piStack_33c);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar15 = auStack_348._4_4_;
  if (((int *)auStack_348._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_348._4_4_ + 4), *(int *)(auStack_348._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_348._4_4_ + 8) * 4))(auStack_348._4_4_);
    iVar14 = *(int *)(uVar15 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  piVar9 = uStack_350._4_4_;
  if ((uStack_350._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_350._4_4_[1], uStack_350._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_350._4_4_ + 8) * 4))(uStack_350._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_149 < '\0') {
    unnamed_function_14769(uStack_154);
  }
  if (cStack_99 < '\0') {
    unnamed_function_14769(uStack_a4);
  }
  uVar4 = uRam0013c24e;
  uVar15 = uRam0013c24a;
  puVar7 = param1_00 + 4;
  iVar14 = 0;
  do {
    acStack_2d6[0] = '\0';
    uStack_2d8 = 0x2e62;
    cStack_2cd = '\x02';
    uVar18 = *(undefined4 *)(iVar14 + 0x1d1714);
    uVar17 = unnamed_function_14745(uVar18);
    if (uVar17 < 9) {
      if (uVar17 != 0) {
        if (uVar17 != 0) {
          memory_copy(0,0,uVar17,uVar18,(uint)&uStack_2d8 | 2);
        }
        iVar16 = uVar17 + 2;
        cVar6 = (char)iVar16;
        if (cStack_2cd < '\0') {
          acStack_2d6[3] = (char)((uint)iVar16 >> 8);
          acStack_2d6[4] = (char)((uint)iVar16 >> 0x10);
          acStack_2d6[5] = (char)((uint)iVar16 >> 0x18);
          acStack_2d6[2] = (char)iVar16;
          cVar6 = cStack_2cd;
        }
        cStack_2cd = cVar6;
        acStack_2d6[uVar17] = '\0';
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_2d8,10,uVar17 - 8,2,2,0,uVar17,uVar18);
    }
    uStack_90 = CONCAT13(cStack_2cd,CONCAT21(uStack_2cf,acStack_2d6[6]));
    uStack_98 = CONCAT17(acStack_2d6[5],
                         CONCAT16(acStack_2d6[4],
                                  CONCAT15(acStack_2d6[3],
                                           CONCAT14(acStack_2d6[2],
                                                    CONCAT13(acStack_2d6[1],
                                                             CONCAT12(acStack_2d6[0],uStack_2d8)))))
                        );
    uStack_350 = 0;
    _auStack_348 = ZEXT816(0);
    uStack_358 = 0x3ff0000000000000;
    uStack_360 = 1;
    uStack_368 = CONCAT44(uStack_368._4_4_,0x132900);
    uStack_2c8 = 0;
    acStack_2d6[6] = 3;
    uStack_2d8 = 0x60d2;
    acStack_2d6[0] = '\x14';
    acStack_2d6[1] = 0;
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar10 + 0x17) = 5;
    *puVar10 = 0x174328;
    *(undefined8 *)(puVar10 + 1) = 0;
    *(undefined1 *)((int)puVar10 + 0x11) = 0;
    _auStack_2b8 = ZEXT816(0);
    puVar10[3] = uVar15;
    *(undefined1 *)(puVar10 + 4) = uVar4;
    uStack_2c0 = CONCAT44(puVar10,puVar10 + 3);
    iVar20 = (int)uStack_90._3_1_;
    iVar16 = uStack_98._4_4_;
    if (-1 < iVar20) {
      iVar16 = iVar20;
    }
    uVar17 = iVar16 + 2;
    if (0x7fffffee < uVar17) goto code_r0x80de6347;
    iVar19 = *(int *)(iVar14 + 0x1d1744);
    param4_00 = *(int *)(iVar14 + 0x1d1740);
    param3 = *(double *)(iVar14 + 0x1d1718);
    puVar8 = (undefined8 *)uStack_98;
    if (uVar17 < 0xb) {
      uStack_178 = CONCAT13((char)uVar17,(undefined3)uStack_178);
      puVar11 = &uStack_180;
    }
    else {
      puVar11 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
      uStack_178 = (uVar17 & 0x7ffffff0) + 0x80000010;
      uStack_180 = CONCAT44(uVar17,puVar11);
    }
    if (iVar16 != 0) {
      puVar1 = puVar8;
      if (-1 < iVar20) {
        puVar1 = &uStack_98;
      }
      memory_copy(0,0,iVar16,puVar1,puVar11);
    }
    *(undefined1 *)((undefined2 *)((int)puVar11 + iVar16) + 1) = 0;
    *(undefined2 *)((int)puVar11 + iVar16) = 0x742e;
    iVar16 = uStack_178;
    uVar5 = uStack_180;
    uStack_2a8 = 0x146670;
    uStack_298 = 0;
    auStack_2a0._1_7_ = auStack_2a0._1_7_;
    auStack_2a0[0] = 3;
    uStack_178 = 0;
    uStack_180 = 0;
    piStack_28c = (int *)export::_Znwm(0x18);
    piStack_28c[5] = iVar16;
    *(undefined8 *)(piStack_28c + 3) = uVar5;
    *piStack_28c = 0x174328;
    *(undefined8 *)(piStack_28c + 1) = 0;
    uStack_288 = 0;
    piStack_284 = (int *)0x0;
    uStack_280 = 0;
    piStack_27c = (int *)0x0;
    puStack_290 = piStack_28c + 3;
    _auStack_4f0 = ZEXT816(0);
    piStack_4e0 = (int *)0x0;
    piStack_4dc = (int *)0x0;
    uStack_4d8 = 0;
    piStack_4d4 = (int *)0x0;
    uStack_4c8 = 0;
    uStack_4c4 = 0;
    uStack_4c0 = 0;
    uStack_4b8 = 0;
    uStack_4b0 = 0;
    uStack_498 = 0;
    auStack_490 = ZEXT816(0);
    uStack_470 = 0;
    uStack_468 = 0;
    uStack_464 = 0;
    uStack_460 = 0;
    aiStack_4f8[0] = CONCAT31(aiStack_4f8[0]._1_3_,2);
    uStack_4d0 = 2;
    uStack_4a8 = 2;
    uStack_480 = CONCAT71(uStack_480._1_7_,2);
    uStack_62c = 4;
    piStack_630 = aiStack_4f8;
    uStack_6f0 = CONCAT44(4,piStack_630);
    dStack_4a0 = param3;
    dStack_478 = param3;
    unnamed_function_5755(&uStack_3d8,&uStack_6f0);
    piStack_24c = piStack_3b4;
    uStack_250 = uStack_3b8;
    piStack_254 = piStack_3bc;
    uStack_258 = uStack_3c0;
    auStack_270._4_4_ = uStack_3d4;
    auStack_270._0_4_ = uStack_3d8;
    unique0x100013a2 = uStack_3d0;
    unique0x100013a6 = uStack_3cc;
    uStack_278 = 0x13393e;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_230;
    _auStack_238 = auVar2 << 0x40;
    uStack_240 = 3;
    uStack_248 = 0x130738;
    uStack_3c0 = 0;
    piStack_3bc = (int *)0x0;
    piStack_260 = (int *)uStack_3c8;
    piStack_25c = piStack_3c4;
    uStack_3b8 = 0;
    piStack_3b4 = (int *)0x0;
    uStack_3c8 = 0;
    piStack_3c4 = (int *)0x0;
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    *puVar10 = 0x174328;
    *(undefined8 *)(puVar10 + 1) = 0;
    uVar18 = *(undefined4 *)(iVar14 + 0x1d1710);
    uVar17 = unnamed_function_14745(uVar18);
    if (0x7fffffee < uVar17) goto code_r0x80de6347;
    if (uVar17 < 0xb) {
      *(char *)((int)puVar10 + 0x17) = (char)uVar17;
      puVar12 = puVar10 + 3;
    }
    else {
      puVar12 = (undefined4 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
      puVar10[5] = (uVar17 & 0x7ffffff0) + 0x80000010;
      puVar10[4] = uVar17;
      puVar10[3] = puVar12;
    }
    if (uVar17 != 0) {
      memory_copy(0,0,uVar17,uVar18,puVar12);
    }
    *(undefined1 *)((int)puVar12 + uVar17) = 0;
    auStack_228 = ZEXT816(0);
    uStack_230._0_4_ = puVar10 + 3;
    uStack_230._4_4_ = puVar10;
    unnamed_function_12220(&uStack_5e8,*(double *)(iVar14 + 0x1d1738));
    auStack_210._4_4_ = uStack_5e4;
    auStack_210._0_4_ = uStack_5e8;
    auStack_210[8] = uStack_5e0;
    auStack_210._9_7_ = uStack_5df;
    uStack_624 = 5;
    uStack_218 = 0x143d1f;
    _auStack_200 = _auStack_5d8;
    uStack_1f0 = auStack_5c8;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uStack_5c0;
    _auStack_5c8 = auVar3 << 0x40;
    puStack_628 = &uStack_2d8;
    uStack_6f8 = CONCAT44(5,puStack_628);
    _auStack_5d8 = ZEXT816(0);
    unnamed_function_5756(&pppuStack_1b8,&uStack_6f8);
    uStack_61c = 1;
    uStack_700 = CONCAT44(1,&pppuStack_1b8);
    pppuStack_620 = &pppuStack_1b8;
    unnamed_function_5755(&uStack_148,&uStack_700);
    uVar5 = uStack_128;
    auStack_330[2] = uStack_146;
    auStack_330._0_2_ = uStack_148;
    auStack_330[3] = uStack_145;
    auStack_330._4_7_ = uStack_144;
    auStack_330[0xb] = cStack_13d;
    auStack_330._12_4_ = uStack_13c;
    uStack_614 = 2;
    uStack_338 = 0x13a7a7;
    piStack_320 = auStack_138._0_4_;
    piStack_31c = auStack_138._4_4_;
    uStack_318 = auStack_138._8_4_;
    piStack_314 = auStack_138._12_4_;
    uStack_128 = 0;
    uStack_310 = (undefined4)uVar5;
    piStack_30c = (int *)((ulonglong)uVar5 >> 0x20);
    puStack_618 = &uStack_368;
    uStack_708 = CONCAT44(2,puStack_618);
    _auStack_138 = ZEXT816(0);
    unnamed_function_5756(auStack_588,&uStack_708);
    if (param4_00 == 0) {
      param4_00 = 0x16c480;
    }
    if (iVar19 == 0) {
      iVar19 = 0x16c456;
    }
    unnamed_function_12219(auStack_610,&uStack_98,param3,param4_00,iVar19,auStack_588);
    uStack_710 = uStack_5f0;
    auStack_720 = auStack_600;
    auStack_730 = auStack_610;
    unnamed_function_7013(auStack_68,auStack_730);
    uVar18 = auStack_568._4_4_;
    if (((int *)auStack_568._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_568._4_4_ + 4), *(int *)(auStack_568._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_568._4_4_ + 8) * 4))(auStack_568._4_4_);
      iVar16 = *(int *)(uVar18 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar18 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar9 = piStack_56c;
    if ((piStack_56c != (int *)0x0) &&
       (iVar16 = piStack_56c[1], piStack_56c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_56c + 8) * 4))(piStack_56c);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar18 = auStack_578._4_4_;
    if (((int *)auStack_578._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_578._4_4_ + 4), *(int *)(auStack_578._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_578._4_4_ + 8) * 4))(auStack_578._4_4_);
      iVar16 = *(int *)(uVar18 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar18 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar9 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar16 = piStack_30c[1], piStack_30c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(piStack_30c);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_314;
    if ((piStack_314 != (int *)0x0) &&
       (iVar16 = piStack_314[1], piStack_314[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_31c;
    if ((piStack_31c != (int *)0x0) &&
       (iVar16 = piStack_31c[1], piStack_31c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_33c;
    if ((piStack_33c != (int *)0x0) &&
       (iVar16 = piStack_33c[1], piStack_33c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(piStack_33c);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar18 = auStack_348._4_4_;
    if (((int *)auStack_348._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_348._4_4_ + 4), *(int *)(auStack_348._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_348._4_4_ + 8) * 4))(auStack_348._4_4_);
      iVar16 = *(int *)(uVar18 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar18 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar9 = uStack_350._4_4_;
    if ((uStack_350._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_350._4_4_[1], uStack_350._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_350._4_4_ + 8) * 4))(uStack_350._4_4_);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = uStack_128._4_4_;
    if ((uStack_128._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar16 = piStack_12c[1], piStack_12c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar18 = auStack_138._4_4_;
    if (((int *)auStack_138._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
      iVar16 = *(int *)(uVar18 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar18 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar9 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar16 = piStack_194[1], piStack_194[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar18 = auStack_1a0._4_4_;
    if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(auStack_1a0._4_4_);
      iVar16 = *(int *)(uVar18 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar18 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    uVar18 = auStack_1b0._12_4_;
    if (((int *)auStack_1b0._12_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_1b0._12_4_ + 4), *(int *)(auStack_1b0._12_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._12_4_ + 8) * 4))(auStack_1b0._12_4_);
      iVar16 = *(int *)(uVar18 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar18 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    iVar16 = 0xf0;
    do {
      piVar9 = *(int **)((int)&uStack_2e0 + iVar16 + 4);
      if ((piVar9 != (int *)0x0) && (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar19 = piVar9[2];
        if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = *(int **)(auStack_2f0 + iVar16 + 0xc);
      if ((piVar9 != (int *)0x0) && (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar19 = piVar9[2];
        if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = *(int **)(auStack_2f0 + iVar16 + 4);
      if ((piVar9 != (int *)0x0) && (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar19 = piVar9[2];
        if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar16 = iVar16 + -0x30;
    } while (iVar16 != 0);
    uVar18 = auStack_5c8._4_4_;
    if (((int *)auStack_5c8._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_5c8._4_4_ + 4), *(int *)(auStack_5c8._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c8._4_4_ + 8) * 4))(auStack_5c8._4_4_);
      iVar16 = *(int *)(uVar18 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar18 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar9 = piStack_5cc;
    if ((piStack_5cc != (int *)0x0) &&
       (iVar16 = piStack_5cc[1], piStack_5cc[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5cc + 8) * 4))(piStack_5cc);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar18 = auStack_5d8._4_4_;
    if (((int *)auStack_5d8._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_5d8._4_4_ + 4), *(int *)(auStack_5d8._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5d8._4_4_ + 8) * 4))(auStack_5d8._4_4_);
      iVar16 = *(int *)(uVar18 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar18 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar9 = piStack_3b4;
    if ((piStack_3b4 != (int *)0x0) &&
       (iVar16 = piStack_3b4[1], piStack_3b4[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 8) * 4))(piStack_3b4);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_3bc;
    if ((piStack_3bc != (int *)0x0) &&
       (iVar16 = piStack_3bc[1], piStack_3bc[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 8) * 4))(piStack_3bc);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_3c4;
    if ((piStack_3c4 != (int *)0x0) &&
       (iVar16 = piStack_3c4[1], piStack_3c4[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(piStack_3c4);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar16 = 0xa0;
    do {
      piVar9 = *(int **)((int)aiStack_4f8 + iVar16 + -4);
      if ((piVar9 != (int *)0x0) && (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar19 = piVar9[2];
        if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = *(int **)(auStack_510 + iVar16 + 0xc);
      if ((piVar9 != (int *)0x0) && (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar19 = piVar9[2];
        if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = *(int **)(auStack_510 + iVar16 + 4);
      if ((piVar9 != (int *)0x0) && (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar19 = piVar9[2];
        if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar16 = iVar16 + -0x28;
    } while (iVar16 != 0);
    if (iVar20 < 0) {
      unnamed_function_14769(puVar8);
    }
    iVar14 = iVar14 + 0x40;
  } while (iVar14 != 0x180);
  uStack_148 = 0x7074;
  cStack_13d = '\x02';
  uStack_146 = 0;
  iVar16 = (int)*(char *)((int)param1_00 + 0x3f);
  iVar14 = param1_00[0xe];
  if (-1 < iVar16) {
    iVar14 = iVar16;
  }
  uVar17 = iVar14 + 4;
  if (uVar17 < 0x7fffffef) {
    puVar10 = (undefined4 *)param1_00[0xd];
    if (uVar17 < 0xb) {
      auStack_1b0[3] = (char)uVar17;
      ppppuVar13 = &pppuStack_1b8;
    }
    else {
      ppppuVar13 = (undefined4 ****)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
      auStack_1b0._0_4_ = (uVar17 & 0x7ffffff0) + 0x80000010;
      pppuStack_1b8 = ppppuVar13;
      uStack_1b4 = uVar17;
    }
    *ppppuVar13 = (undefined4 ***)0x3a647568;
    if (iVar14 != 0) {
      if (-1 < iVar16) {
        puVar10 = param1_00 + 0xd;
      }
      memory_copy(0,0,iVar14,puVar10,ppppuVar13 + 1);
    }
    *(undefined1 *)((int)(ppppuVar13 + 1) + iVar14) = 0;
    uStack_3d4 = uStack_3d4 & 0xffffff00;
    uStack_3d8 = 0x746f6f72;
    uStack_3d0 = CONCAT13(4,(undefined3)uStack_3d0);
    auStack_658 = auStack_68;
    uStack_648 = uStack_58;
    piStack_644 = piStack_54;
    _auStack_578 = ZEXT816(0);
    auStack_588 = ZEXT816(0);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_640 = uStack_50;
    piStack_63c = piStack_4c;
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_638 = uStack_48;
    piStack_634 = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_65c = 1;
    uStack_2c0 = 0;
    uStack_2c8 = 0x3ff0000000000000;
    acStack_2d6[6] = 1;
    uStack_2d8 = 0xd899;
    acStack_2d6[0] = '\x13';
    acStack_2d6[1] = 0;
    _auStack_2b8 = ZEXT816(0);
    puStack_660 = &uStack_2d8;
    uStack_738 = CONCAT44(1,puStack_660);
    unnamed_function_5756(&uStack_368,&uStack_738);
    uStack_740 = CONCAT44(piStack_634,uStack_638);
    auStack_750._4_4_ = piStack_644;
    auStack_750._0_4_ = uStack_648;
    auStack_750._8_4_ = uStack_640;
    auStack_750._12_4_ = piStack_63c;
    auStack_760 = auStack_658;
    unnamed_function_11735(aiStack_4f8,&uStack_3d8,auStack_588,auStack_760,&uStack_368);
    unnamed_function_12903(param1_00 + 0x12,&uStack_148,&pppuStack_1b8,aiStack_4f8,0,0);
    piVar9 = piStack_4d4;
    if ((piStack_4d4 != (int *)0x0) &&
       (iVar14 = piStack_4d4[1], piStack_4d4[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4d4 + 8) * 4))(piStack_4d4);
      iVar14 = piVar9[2];
      if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_4dc;
    if ((piStack_4dc != (int *)0x0) &&
       (iVar14 = piStack_4dc[1], piStack_4dc[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4dc + 8) * 4))(piStack_4dc);
      iVar14 = piVar9[2];
      if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_4e4;
    if ((piStack_4e4 != (int *)0x0) &&
       (iVar14 = piStack_4e4[1], piStack_4e4[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
      iVar14 = piVar9[2];
      if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar15 = auStack_348._4_4_;
    if (((int *)auStack_348._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_348._4_4_ + 4), *(int *)(auStack_348._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_348._4_4_ + 8) * 4))(auStack_348._4_4_);
      iVar14 = *(int *)(uVar15 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar9 = uStack_350._4_4_;
    if ((uStack_350._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_350._4_4_[1], uStack_350._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_350._4_4_ + 8) * 4))(uStack_350._4_4_);
      iVar14 = piVar9[2];
      if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = uStack_358._4_4_;
    if ((uStack_358._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_358._4_4_[1], uStack_358._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_358._4_4_ + 8) * 4))(uStack_358._4_4_);
      iVar14 = piVar9[2];
      if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_2ac;
    if ((piStack_2ac != (int *)0x0) &&
       (iVar14 = piStack_2ac[1], piStack_2ac[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
      iVar14 = piVar9[2];
      if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar15 = auStack_2b8._4_4_;
    if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(auStack_2b8._4_4_);
      iVar14 = *(int *)(uVar15 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar15 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar9 = uStack_2c0._4_4_;
    if ((uStack_2c0._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_2c0._4_4_[1], uStack_2c0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2c0._4_4_ + 8) * 4))(uStack_2c0._4_4_);
      iVar14 = piVar9[2];
      if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (uStack_3d0 < 0) {
      unnamed_function_14769(uStack_3d8);
    }
    if (auStack_1b0[3] < '\0') {
      unnamed_function_14769(pppuStack_1b8);
    }
    if (cStack_13d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_145,CONCAT12(uStack_146,uStack_148)));
    }
    unnamed_function_12221(param1_00,0);
    unnamed_function_12221(param1_00,1);
    unnamed_function_12221(param1_00,2);
    unnamed_function_12221(param1_00,3);
    unnamed_function_12221(param1_00,4);
    unnamed_function_12221(param1_00,5);
    unnamed_function_12222(param1_00);
    *(undefined1 *)(param1_00 + 0x1a) = 0;
    cStack_2cd = 5;
    uStack_2d8 = (undefined2)uRam0013ba28;
    acStack_2d6[0] = (char)((uint)uRam0013ba28 >> 0x10);
    acStack_2d6[1] = (char)((uint)uRam0013ba28 >> 0x18);
    acStack_2d6[2] = uRam0013ba2c;
    acStack_2d6[3] = 0;
    uVar15 = unnamed_function_12223(&uStack_2d8);
    unnamed_function_12221(param1_00,uVar15);
    unnamed_function_12224(param1_00);
    puVar8 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar8 + 0xd) = 0;
    *puVar8 = CONCAT35(uRam001451f2,uRam001451ed);
    *(ulonglong *)((int)puVar8 + 5) = CONCAT53(uRam001451f5,uRam001451f2);
    acStack_2d6[2] = 0xd;
    acStack_2d6[3] = 0;
    acStack_2d6[4] = 0;
    acStack_2d6[5] = 0;
    acStack_2d6[6] = 0x10;
    uStack_2cf = 0;
    cStack_2cd = -0x80;
    uStack_2d8 = SUB42(puVar8,0);
    acStack_2d6[0] = (char)((uint)puVar8 >> 0x10);
    acStack_2d6[1] = (char)((uint)puVar8 >> 0x18);
    auStack_588._0_4_ = &uStack_2d8;
    uStack_368 = CONCAT44(uStack_368._4_4_,puVar7);
    unnamed_function_8679(aiStack_4f8,&uStack_368,&uStack_2d8,auStack_588);
    iVar14 = aiStack_4f8[0];
    *(undefined4 *)(aiStack_4f8[0] + 0x24) = 0;
    iVar16 = *(int *)(aiStack_4f8[0] + 0x28);
    *(undefined4 *)(aiStack_4f8[0] + 0x28) = 0x1743cc;
    uVar17 = *(uint *)(iVar16 + 4);
    if (uVar17 != 0) {
      (**(code **)((ulonglong)uVar17 * 4))(*(undefined4 *)(aiStack_4f8[0] + 0x1c));
    }
    *(undefined4 *)(iVar14 + 0x28) = 0x1d18c8;
    *(undefined4 *)(iVar14 + 0x24) = 0x3205;
    *(undefined4 **)(iVar14 + 0x1c) = param1_00;
    if (cStack_2cd < '\0') {
      unnamed_function_14769(CONCAT13(acStack_2d6[1],CONCAT12(acStack_2d6[0],uStack_2d8)));
    }
    puVar8 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar8 + 0xf) = 0;
    *puVar8 = CONCAT17(uRam001446c7,uRam001446c0);
    *(ulonglong *)((int)puVar8 + 7) = CONCAT71(uRam001446c8,uRam001446c7);
    acStack_2d6[2] = 0xf;
    acStack_2d6[3] = 0;
    acStack_2d6[4] = 0;
    acStack_2d6[5] = 0;
    acStack_2d6[6] = 0x10;
    uStack_2cf = 0;
    cStack_2cd = -0x80;
    uStack_2d8 = SUB42(puVar8,0);
    acStack_2d6[0] = (char)((uint)puVar8 >> 0x10);
    acStack_2d6[1] = (char)((uint)puVar8 >> 0x18);
    auStack_588._0_4_ = &uStack_2d8;
    uStack_368 = CONCAT44(uStack_368._4_4_,puVar7);
    unnamed_function_8679(aiStack_4f8,&uStack_368,&uStack_2d8,auStack_588);
    iVar14 = aiStack_4f8[0];
    *(undefined4 *)(aiStack_4f8[0] + 0x24) = 0;
    iVar16 = *(int *)(aiStack_4f8[0] + 0x28);
    *(undefined4 *)(aiStack_4f8[0] + 0x28) = 0x1743cc;
    uVar17 = *(uint *)(iVar16 + 4);
    if (uVar17 != 0) {
      (**(code **)((ulonglong)uVar17 * 4))(*(undefined4 *)(aiStack_4f8[0] + 0x1c));
    }
    *(undefined4 *)(iVar14 + 0x28) = 0x1d18d8;
    *(undefined4 *)(iVar14 + 0x24) = 0x3206;
    *(undefined4 **)(iVar14 + 0x1c) = param1_00;
    if (cStack_2cd < '\0') {
      unnamed_function_14769(CONCAT13(acStack_2d6[1],CONCAT12(acStack_2d6[0],uStack_2d8)));
    }
    cStack_2cd = '\x03';
    uStack_2d8 = uRam00132900;
    acStack_2d6[0] = cRam00132902;
    acStack_2d6[1] = 0;
    auStack_588._0_4_ = &uStack_2d8;
    uStack_368 = CONCAT44(uStack_368._4_4_,puVar7);
    unnamed_function_8679(aiStack_4f8,&uStack_368,&uStack_2d8,auStack_588);
    iVar14 = aiStack_4f8[0];
    *(undefined4 *)(aiStack_4f8[0] + 0x24) = 0;
    iVar16 = *(int *)(aiStack_4f8[0] + 0x28);
    *(undefined4 *)(aiStack_4f8[0] + 0x28) = 0x1743cc;
    uVar17 = *(uint *)(iVar16 + 4);
    if (uVar17 != 0) {
      (**(code **)((ulonglong)uVar17 * 4))(*(undefined4 *)(aiStack_4f8[0] + 0x1c));
    }
    *(undefined4 *)(iVar14 + 0x28) = 0x1d18e8;
    *(undefined4 *)(iVar14 + 0x24) = 0x3207;
    *(undefined4 **)(iVar14 + 0x1c) = param1_00;
    if (cStack_2cd < '\0') {
      unnamed_function_14769(CONCAT13(acStack_2d6[1],CONCAT12(acStack_2d6[0],uStack_2d8)));
    }
    acStack_2d6[2] = 0;
    uStack_2d8 = 0x6f6c;
    acStack_2d6[0] = 'o';
    acStack_2d6[1] = 0x6b;
    cStack_2cd = '\x04';
    auStack_588._0_4_ = &uStack_2d8;
    uStack_368 = CONCAT44(uStack_368._4_4_,puVar7);
    unnamed_function_8679(aiStack_4f8,&uStack_368,&uStack_2d8,auStack_588);
    iVar14 = aiStack_4f8[0];
    *(undefined4 *)(aiStack_4f8[0] + 0x24) = 0;
    iVar16 = *(int *)(aiStack_4f8[0] + 0x28);
    *(undefined4 *)(aiStack_4f8[0] + 0x28) = 0x1743cc;
    uVar17 = *(uint *)(iVar16 + 4);
    if (uVar17 != 0) {
      (**(code **)((ulonglong)uVar17 * 4))(*(undefined4 *)(aiStack_4f8[0] + 0x1c));
    }
    *(undefined4 *)(iVar14 + 0x28) = 0x1d18f8;
    *(undefined4 *)(iVar14 + 0x24) = 0x3208;
    *(undefined4 **)(iVar14 + 0x1c) = param1_00;
    if (cStack_2cd < '\0') {
      unnamed_function_14769(CONCAT13(acStack_2d6[1],CONCAT12(acStack_2d6[0],uStack_2d8)));
    }
    cStack_2cd = '\x05';
    uStack_2d8 = (undefined2)uRam0013cb58;
    acStack_2d6[0] = (char)((uint)uRam0013cb58 >> 0x10);
    acStack_2d6[1] = (char)((uint)uRam0013cb58 >> 0x18);
    acStack_2d6[2] = uRam0013cb5c;
    acStack_2d6[3] = 0;
    auStack_588._0_4_ = &uStack_2d8;
    uStack_368 = CONCAT44(uStack_368._4_4_,puVar7);
    unnamed_function_8679(aiStack_4f8,&uStack_368,&uStack_2d8,auStack_588);
    iVar14 = aiStack_4f8[0];
    *(undefined4 *)(aiStack_4f8[0] + 0x24) = 0;
    iVar16 = *(int *)(aiStack_4f8[0] + 0x28);
    *(undefined4 *)(aiStack_4f8[0] + 0x28) = 0x1743cc;
    uVar17 = *(uint *)(iVar16 + 4);
    if (uVar17 != 0) {
      (**(code **)((ulonglong)uVar17 * 4))(*(undefined4 *)(aiStack_4f8[0] + 0x1c));
    }
    *(undefined4 *)(iVar14 + 0x28) = 0x1d1908;
    *(undefined4 *)(iVar14 + 0x24) = 0x3209;
    *(undefined4 **)(iVar14 + 0x1c) = param1_00;
    if (cStack_2cd < '\0') {
      unnamed_function_14769(CONCAT13(acStack_2d6[1],CONCAT12(acStack_2d6[0],uStack_2d8)));
    }
    acStack_2d6[2] = 0;
    uStack_2d8 = 0x696c;
    acStack_2d6[0] = 'v';
    acStack_2d6[1] = 0x65;
    cStack_2cd = '\x04';
    auStack_588._0_4_ = &uStack_2d8;
    uStack_368 = CONCAT44(uStack_368._4_4_,puVar7);
    unnamed_function_8679(aiStack_4f8,&uStack_368,&uStack_2d8,auStack_588);
    iVar14 = aiStack_4f8[0];
    *(undefined4 *)(aiStack_4f8[0] + 0x24) = 0;
    iVar16 = *(int *)(aiStack_4f8[0] + 0x28);
    *(undefined4 *)(aiStack_4f8[0] + 0x28) = 0x1743cc;
    uVar17 = *(uint *)(iVar16 + 4);
    if (uVar17 != 0) {
      (**(code **)((ulonglong)uVar17 * 4))(*(undefined4 *)(aiStack_4f8[0] + 0x1c));
    }
    *(undefined4 *)(iVar14 + 0x28) = 0x1d1918;
    *(undefined4 *)(iVar14 + 0x24) = 0x320a;
    *(undefined4 **)(iVar14 + 0x1c) = param1_00;
    if (cStack_2cd < '\0') {
      unnamed_function_14769(CONCAT13(acStack_2d6[1],CONCAT12(acStack_2d6[0],uStack_2d8)));
    }
    cStack_2cd = '\a';
    uStack_2d8 = (undefined2)uRam001390ac;
    acStack_2d6[0] = (char)((uint)uRam001390ac >> 0x10);
    acStack_2d6[1] = uRam001390ac._3_1_;
    acStack_2d6[2] = (char)uRam001390b0;
    acStack_2d6[3] = (char)((uint3)uRam001390b0 >> 8);
    acStack_2d6[4] = (char)((uint3)uRam001390b0 >> 0x10);
    acStack_2d6[5] = 0;
    auStack_588._0_4_ = &uStack_2d8;
    uStack_368 = CONCAT44(uStack_368._4_4_,puVar7);
    unnamed_function_8679(aiStack_4f8,&uStack_368,&uStack_2d8,auStack_588);
    iVar14 = aiStack_4f8[0];
    *(undefined4 *)(aiStack_4f8[0] + 0x24) = 0;
    iVar16 = *(int *)(aiStack_4f8[0] + 0x28);
    *(undefined4 *)(aiStack_4f8[0] + 0x28) = 0x1743cc;
    uVar17 = *(uint *)(iVar16 + 4);
    if (uVar17 != 0) {
      (**(code **)((ulonglong)uVar17 * 4))(*(undefined4 *)(aiStack_4f8[0] + 0x1c));
    }
    *(undefined4 *)(iVar14 + 0x28) = 0x1d1928;
    *(undefined4 *)(iVar14 + 0x24) = 0x320b;
    *(undefined4 **)(iVar14 + 0x1c) = param1_00;
    if (cStack_2cd < '\0') {
      unnamed_function_14769(CONCAT13(acStack_2d6[1],CONCAT12(acStack_2d6[0],uStack_2d8)));
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar14 = piStack_44[1], piStack_44[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar14 = piStack_44[2];
      if ((iVar14 == 0) || (piStack_44[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar14 = piStack_4c[2];
      if ((iVar14 == 0) || (piStack_4c[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar14 = piStack_54[1], piStack_54[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar14 = piStack_54[2];
      if ((iVar14 == 0) || (piStack_54[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar14 = piStack_c[2];
      if ((iVar14 == 0) || (piStack_c[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar14 = piStack_14[2];
      if ((iVar14 == 0) || (piStack_14[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar14 = piStack_1c[2];
      if ((iVar14 == 0) || (piStack_1c[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    return param1_00;
  }
code_r0x80de6347:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12218   WASM index 12218  Address 0x80de634e */

void unnamed_function_12218(undefined4 *param1)

{
  unnamed_function_12224(*param1);
  return;
}



/* F12219   WASM index 12219  Address 0x80de635a */

void unnamed_function_12219
               (undefined4 param1,undefined8 *param2,double param3,undefined4 param4,
               undefined4 param5,undefined4 param6)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 aauStack_380 [2] [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined4 uStack_328;
  int *piStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  int *piStack_314;
  undefined4 auStack_310 [2];
  undefined1 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [12];
  int *piStack_2e4;
  undefined4 uStack_2e0;
  undefined1 uStack_2d8;
  undefined8 uStack_2d0;
  int *piStack_2c8;
  int *piStack_2c4;
  undefined1 auStack_2c0 [12];
  int *piStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [12];
  int *piStack_28c;
  undefined8 uStack_288;
  undefined4 auStack_280 [2];
  undefined1 uStack_278;
  undefined8 uStack_270;
  int *piStack_268;
  int *piStack_264;
  undefined1 auStack_260 [12];
  int *piStack_254;
  undefined4 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [12];
  int *piStack_22c;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined1 uStack_218;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [12];
  int *piStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [4];
  int *apiStack_1d4 [3];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 uStack_170;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 uStack_148;
  double dStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 *puStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [4];
  int *apiStack_104 [3];
  undefined8 uStack_f8;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_e0 = 0;
  uStack_e8 = 3;
  auStack_f0[0] = 0x1460d2;
  puStack_d4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_d4 + 0x17) = 5;
  *puStack_d4 = 0x174328;
  *(undefined8 *)(puStack_d4 + 1) = 0;
  *(undefined1 *)((int)puStack_d4 + 0x11) = 0;
  puStack_d4[3] = uRam001385be;
  *(undefined1 *)(puStack_d4 + 4) = uRam001385c2;
  auStack_d0 = ZEXT816(0);
  puStack_d8 = puStack_d4 + 3;
  uStack_c0 = 0x146670;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1c0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    auStack_1b8._0_4_ = *(undefined4 *)(param2 + 1);
    uStack_1c0 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_1c0;
  puStack_a4[5] = auStack_1b8._0_4_;
  auStack_a0 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_1c0 = CONCAT71(uStack_1c0._1_7_,2);
  auStack_1b8 = ZEXT816(0);
  auStack_1a8 = ZEXT816(0);
  uStack_198 = 2;
  auStack_190 = ZEXT816(0);
  auStack_180 = ZEXT816(0);
  uStack_160 = 0;
  uStack_170 = 2;
  auStack_158 = ZEXT816(0);
  uStack_148 = 2;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0;
  uStack_11c = 4;
  puStack_120 = &uStack_1c0;
  uStack_340 = CONCAT44(4,puStack_120);
  dStack_168 = param3;
  dStack_140 = param3;
  unnamed_function_5755(auStack_118,&uStack_340);
  uStack_68 = uStack_f8;
  uStack_90 = 0x13393e;
  auStack_88 = auStack_118;
  auStack_78 = _auStack_108;
  uStack_f8 = 0;
  uStack_270 = 0;
  uStack_278 = 3;
  auStack_280[0] = 0x13ba9a;
  _auStack_108 = ZEXT816(0);
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar3 = unnamed_function_14745(param4);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)piVar2 + 0x17) = (char)uVar3;
      piVar4 = piVar2 + 3;
    }
    else {
      piVar4 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      piVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      piVar2[4] = uVar3;
      piVar2[3] = (int)piVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param4,piVar4);
    }
    *(undefined1 *)((int)piVar4 + uVar3) = 0;
    _auStack_260 = ZEXT816(0);
    uStack_2f8 = 0;
    uStack_300 = 0x4000000000000000;
    uStack_308 = 2;
    auStack_310[0] = 0x130162;
    _auStack_2f0 = ZEXT816(0);
    uStack_2d0 = 0;
    uStack_2d8 = 3;
    uStack_2e0 = 0x137288;
    piStack_268 = piVar2 + 3;
    piStack_264 = piVar2;
    piVar2 = (int *)export::_Znwm(0x18);
    *piVar2 = 0x174328;
    piVar2[1] = 0;
    piVar2[2] = 0;
    uVar3 = unnamed_function_14745(param5);
    if (uVar3 < 0x7fffffef) {
      if (uVar3 < 0xb) {
        *(char *)((int)piVar2 + 0x17) = (char)uVar3;
        piVar4 = piVar2 + 3;
      }
      else {
        piVar4 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        piVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
        piVar2[4] = uVar3;
        piVar2[3] = (int)piVar4;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,param5,piVar4);
      }
      *(undefined1 *)((int)piVar4 + uVar3) = 0;
      uStack_2ac = 2;
      _auStack_2c0 = ZEXT816(0);
      puStack_2b0 = auStack_310;
      uStack_348 = CONCAT44(2,puStack_2b0);
      piStack_2c8 = piVar2 + 3;
      piStack_2c4 = piVar2;
      unnamed_function_5756(auStack_2a8,&uStack_348);
      uStack_228 = uStack_288;
      uStack_1ec = 3;
      uStack_250 = 0x137f1b;
      uStack_208 = 0;
      dStack_210 = param3 * 0.5;
      uStack_218 = 2;
      uStack_220 = 0x134125;
      _auStack_200 = ZEXT816(0);
      auStack_248 = auStack_2a8;
      _auStack_238 = _auStack_298;
      uStack_288 = 0;
      puStack_1f0 = auStack_280;
      uStack_350 = CONCAT44(3,puStack_1f0);
      _auStack_298 = ZEXT816(0);
      unnamed_function_5756(auStack_1e8,&uStack_350);
      uStack_38 = uStack_1c8;
      uStack_2c = 4;
      uStack_60 = 0x143d1f;
      auStack_58 = auStack_1e8;
      auStack_48 = _auStack_1d8;
      uStack_1c8 = 0;
      puStack_30 = auStack_f0;
      uStack_358 = CONCAT44(4,puStack_30);
      _auStack_1d8 = ZEXT816(0);
      unnamed_function_5756(auStack_28,&uStack_358);
      iVar5 = 0xc0;
      do {
        piVar2 = *(int **)((int)auStack_f0 + iVar5 + -4);
        if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)(auStack_108 + iVar5 + 0xc);
        if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)(auStack_108 + iVar5 + 4);
        if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
      piVar2 = uStack_1c8._4_4_;
      if ((uStack_1c8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = apiStack_1d4[2];
      if ((apiStack_1d4[2] != (int *)0x0) &&
         (iVar5 = apiStack_1d4[2][1], apiStack_1d4[2][1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_1d4[2] + 8) * 4))(apiStack_1d4[2]);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = apiStack_1d4[0];
      if ((apiStack_1d4[0] != (int *)0x0) &&
         (iVar5 = apiStack_1d4[0][1], apiStack_1d4[0][1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_1d4[0] + 8) * 4))(apiStack_1d4[0]);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_1f4;
      if ((piStack_1f4 != (int *)0x0) &&
         (iVar5 = piStack_1f4[1], piStack_1f4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(piStack_1f4);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_200._4_4_;
      if (((int *)auStack_200._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_200._4_4_ + 4), *(int *)(auStack_200._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_200._4_4_ + 8) * 4))(auStack_200._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = uStack_208._4_4_;
      if ((uStack_208._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_208._4_4_[1], uStack_208._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_208._4_4_ + 8) * 4))(uStack_208._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_228._4_4_;
      if ((uStack_228._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_228._4_4_[1], uStack_228._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_228._4_4_ + 8) * 4))(uStack_228._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar5 = piStack_22c[1], piStack_22c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_238._4_4_;
      if (((int *)auStack_238._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_238._4_4_ + 4), *(int *)(auStack_238._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))(auStack_238._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_254;
      if ((piStack_254 != (int *)0x0) &&
         (iVar5 = piStack_254[1], piStack_254[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_260._4_4_;
      if (((int *)auStack_260._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_260._4_4_ + 4), *(int *)(auStack_260._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_260._4_4_ + 8) * 4))(auStack_260._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_264;
      if ((piStack_264 != (int *)0x0) &&
         (iVar5 = piStack_264[1], piStack_264[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_288._4_4_;
      if ((uStack_288._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uStack_288._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_28c;
      if ((piStack_28c != (int *)0x0) &&
         (iVar5 = piStack_28c[1], piStack_28c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_298._4_4_;
      if (((int *)auStack_298._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_298._4_4_ + 4), *(int *)(auStack_298._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_298._4_4_ + 8) * 4))(auStack_298._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_2b4;
      if ((piStack_2b4 != (int *)0x0) &&
         (iVar5 = piStack_2b4[1], piStack_2b4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_2c0._4_4_;
      if (((int *)auStack_2c0._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_2c0._4_4_ + 4), *(int *)(auStack_2c0._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 8) * 4))(auStack_2c0._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_2c4;
      if ((piStack_2c4 != (int *)0x0) &&
         (iVar5 = piStack_2c4[1], piStack_2c4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_2e4;
      if ((piStack_2e4 != (int *)0x0) &&
         (iVar5 = piStack_2e4[1], piStack_2e4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_2f0._4_4_;
      if (((int *)auStack_2f0._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_2f0._4_4_ + 4), *(int *)(auStack_2f0._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f0._4_4_ + 8) * 4))(auStack_2f0._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = uStack_2f8._4_4_;
      if ((uStack_2f8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_2f8._4_4_[1], uStack_2f8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_2f8._4_4_ + 8) * 4))(uStack_2f8._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_f8._4_4_;
      if ((uStack_f8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = apiStack_104[2];
      if ((apiStack_104[2] != (int *)0x0) &&
         (iVar5 = apiStack_104[2][1], apiStack_104[2][1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_104[2] + 8) * 4))(apiStack_104[2]);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = apiStack_104[0];
      if ((apiStack_104[0] != (int *)0x0) &&
         (iVar5 = apiStack_104[0][1], apiStack_104[0][1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_104[0] + 8) * 4))(apiStack_104[0]);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar5 = 0xa0;
      do {
        piVar2 = *(int **)((int)&uStack_1c8 + iVar5 + 4);
        if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)(auStack_1d8 + iVar5 + 0xc);
        if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)(auStack_1d8 + iVar5 + 4);
        if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar5 = iVar5 + -0x28;
      } while (iVar5 != 0);
      auStack_338 = auStack_28;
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
      uStack_318 = uStack_8;
      piStack_314 = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      aauStack_380[0] = auStack_28;
      unnamed_function_11734(param1,aauStack_380,param6);
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar5 = piStack_4[2];
        if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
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
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12220   WASM index 12220  Address 0x80de7584 */

void unnamed_function_12220(undefined4 param1,double param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined4 auStack_338 [2];
  undefined1 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined4 uStack_308;
  undefined1 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  undefined1 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  undefined1 uStack_2a0;
  undefined8 uStack_298;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  undefined1 auStack_288 [16];
  undefined4 *puStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [20];
  int *piStack_25c;
  int *piStack_254;
  int *piStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [4];
  int *apiStack_22c [3];
  undefined8 uStack_220;
  undefined4 auStack_218 [2];
  undefined1 uStack_210;
  undefined8 uStack_208;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined1 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined1 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  double dStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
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
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 *puStack_68;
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
  
  uStack_208 = 0;
  uStack_210 = 3;
  auStack_218[0] = 0x12e990;
  puStack_1fc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_1fc + 0x17) = 9;
  *puStack_1fc = 0x174328;
  *(undefined8 *)(puStack_1fc + 1) = 0;
  *(undefined1 *)((int)puStack_1fc + 0x15) = 0;
  *(undefined8 *)(puStack_1fc + 3) = uRam00135c88;
  *(undefined1 *)(puStack_1fc + 5) = uRam00135c90;
  auStack_1f8 = ZEXT816(0);
  uStack_1d8 = 0;
  uStack_1e0 = 3;
  uStack_1e8 = 0x13cd1e;
  puStack_200 = puStack_1fc + 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x40);
  *(undefined8 *)(puVar2 + 4) = 0x8000004000000038;
  puVar2[3] = puVar3;
  *(undefined1 *)(puVar3 + 7) = 0;
  *puVar3 = uRam00140568;
  *(undefined1 (*) [16])(puVar3 + 1) = auRam00140570;
  *(undefined1 (*) [16])(puVar3 + 3) = auRam00140580;
  *(undefined1 (*) [16])(puVar3 + 5) = auRam00140590;
  auStack_1c8 = ZEXT816(0);
  puStack_1d0 = puVar2 + 3;
  uStack_1b8 = 0x140d53;
  uStack_1b0 = 2;
  auStack_1a0 = ZEXT816(0);
  uStack_190 = 0;
  uStack_178 = 0x4085e00000000000;
  uStack_180 = 2;
  uStack_188 = 0x132d06;
  uStack_160 = 0;
  auStack_170 = ZEXT816(0);
  uStack_148 = 0;
  uStack_150 = 3;
  uStack_158 = 0x137288;
  puStack_1cc = puVar2;
  dStack_1a8 = param2;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x20);
  *(undefined8 *)(puVar2 + 4) = 0x8000002000000019;
  puVar2[3] = puVar3;
  *(undefined1 *)((int)puVar3 + 0x19) = 0;
  *puVar3 = uRam0016bbf2;
  *(undefined1 (*) [16])(puVar3 + 1) = auRam0016bbfa;
  *(undefined1 *)(puVar3 + 3) = uRam0016bc0a;
  puStack_140 = puVar2 + 3;
  auStack_138 = ZEXT816(0);
  dStack_118 = param2 * 0.04;
  uStack_120 = 2;
  uStack_128 = 0x13524c;
  uStack_100 = 0;
  auStack_110 = ZEXT816(0);
  uStack_f8 = 0x13a739;
  uStack_f0 = 3;
  uStack_e8 = 0;
  puStack_13c = puVar2;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_dc + 0x17) = 6;
  *puStack_dc = 0x174328;
  *(undefined8 *)(puStack_dc + 1) = 0;
  *(undefined1 *)((int)puStack_dc + 0x12) = 0;
  puStack_dc[3] = uRam00137b86;
  *(undefined2 *)(puStack_dc + 4) = uRam00137b8a;
  auStack_d8 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_c0 = 3;
  uStack_c8 = 0x13a738;
  puStack_e0 = puStack_dc + 3;
  puStack_ac = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_ac + 0x17) = 6;
  *puStack_ac = 0x174328;
  *(undefined8 *)(puStack_ac + 1) = 0;
  *(undefined1 *)((int)puStack_ac + 0x12) = 0;
  puStack_ac[3] = uRam00144580;
  *(undefined2 *)(puStack_ac + 4) = uRam00144584;
  auStack_a8 = ZEXT816(0);
  puStack_b0 = puStack_ac + 3;
  uStack_330 = 2;
  auStack_338[0] = 0x12f853;
  auStack_328 = ZEXT816(0);
  auStack_318 = ZEXT816(0);
  uStack_2f0 = 0;
  uStack_2f8 = 0x3ff0000000000000;
  uStack_300 = 2;
  uStack_308 = 0x12f06b;
  auStack_2e8 = ZEXT816(0);
  uStack_2c0 = 0;
  uStack_2c8 = 0x4000000000000000;
  uStack_2d0 = 2;
  uStack_2d8 = 0x136f2c;
  auStack_2b8 = ZEXT816(0);
  uStack_298 = 0;
  uStack_2a0 = 3;
  uStack_2a8 = 0x137288;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar2 + 4) = 0x8000002000000012;
  puVar2[3] = pauVar4;
  pauVar4[1][2] = 0;
  *(undefined2 *)pauVar4[1] = uRam0016b9b5;
  *pauVar4 = auRam0016b9a5;
  uStack_274 = 4;
  puStack_290 = puVar2 + 3;
  auStack_288 = ZEXT816(0);
  puStack_278 = auStack_338;
  uStack_340 = CONCAT44(4,puStack_278);
  puStack_28c = puVar2;
  unnamed_function_5756(auStack_270,&uStack_340);
  uStack_244 = 1;
  uStack_348 = CONCAT44(1,auStack_270);
  puStack_248 = auStack_270;
  unnamed_function_5755(auStack_240,&uStack_348);
  uStack_70 = uStack_220;
  uStack_64 = 9;
  uStack_98 = 0x13400e;
  auStack_90 = auStack_240;
  auStack_80 = _auStack_230;
  uStack_220 = 0;
  puStack_68 = auStack_218;
  uStack_350 = CONCAT44(9,puStack_68);
  _auStack_230 = ZEXT816(0);
  unnamed_function_5756(auStack_60,&uStack_350);
  uStack_10 = uStack_40;
  uStack_4 = 1;
  auStack_38[0] = 0x131a8f;
  auStack_30 = auStack_60;
  _auStack_20 = _auStack_50;
  uStack_40 = 0;
  puStack_8 = auStack_38;
  uStack_358 = CONCAT44(1,puStack_8);
  _auStack_50 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_358);
  piVar5 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar5 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  iVar6 = 0x1b0;
  do {
    piVar5 = *(int **)((int)auStack_218 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(auStack_230 + iVar6 + 0xc);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(auStack_230 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  piVar5 = uStack_220._4_4_;
  if ((uStack_220._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_220._4_4_[1], uStack_220._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_220._4_4_ + 8) * 4))(uStack_220._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = apiStack_22c[2];
  if ((apiStack_22c[2] != (int *)0x0) &&
     (iVar6 = apiStack_22c[2][1], apiStack_22c[2][1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_22c[2] + 8) * 4))(apiStack_22c[2]);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = apiStack_22c[0];
  if ((apiStack_22c[0] != (int *)0x0) &&
     (iVar6 = apiStack_22c[0][1], apiStack_22c[0][1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_22c[0] + 8) * 4))(apiStack_22c[0]);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((piStack_24c != (int *)0x0) &&
     (iVar6 = piStack_24c[1], piStack_24c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
    iVar6 = piStack_24c[2];
    if ((iVar6 == 0) || (piStack_24c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24c + 0x10) * 4))(piStack_24c);
    }
  }
  if ((piStack_254 != (int *)0x0) &&
     (iVar6 = piStack_254[1], piStack_254[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
    iVar6 = piStack_254[2];
    if ((iVar6 == 0) || (piStack_254[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 0x10) * 4))(piStack_254);
    }
  }
  if ((piStack_25c != (int *)0x0) &&
     (iVar6 = piStack_25c[1], piStack_25c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
    iVar6 = piStack_25c[2];
    if ((iVar6 == 0) || (piStack_25c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 0x10) * 4))(piStack_25c);
    }
  }
  iVar6 = 0xc0;
  do {
    piVar5 = *(int **)((int)auStack_338 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_348 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_350 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  return;
}



/* F12221   WASM index 12221  Address 0x80de8271 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_12221(int param1,int param2)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  ulonglong uVar4;
  uint uVar5;
  int *******pppppppiVar6;
  byte bVar7;
  byte bVar8;
  undefined4 uVar9;
  int ******ppppppiVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uStack_88;
  int *******pppppppiStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [12];
  int *piStack_54;
  int *******pppppppiStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined3 uStack_8;
  char cStack_5;
  
  bVar8 = *(byte *)(param1 + 0x69);
  uVar9 = *(undefined4 *)(param2 * 0x40 + 0x1d1714);
  uVar5 = unnamed_function_14745(uVar9);
  if (uVar5 < 0x7fffffef) {
    if (uVar5 < 0xb) {
      uStack_78 = CONCAT13((char)uVar5,(undefined3)uStack_78);
      pppppppiVar6 = (int *******)&pppppppiStack_80;
    }
    else {
      pppppppiVar6 = (int *******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_78 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_7c = uVar5;
      pppppppiStack_80 = pppppppiVar6;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,uVar9,pppppppiVar6);
    }
    bVar7 = bVar8 ^ 1;
    *(undefined1 *)((int)pppppppiVar6 + uVar5) = 0;
    bVar3 = uStack_78._3_1_ < 0;
    uVar5 = uStack_7c;
    if (!bVar3) {
      uVar5 = (int)uStack_78._3_1_;
    }
    if (uVar5 == 5) {
      pppppppiVar6 = pppppppiStack_80;
      if (!bVar3) {
        pppppppiVar6 = (int *******)&pppppppiStack_80;
      }
      ppppppiVar10 = *pppppppiVar6;
      cVar1 = *(char *)(pppppppiVar6 + 1);
      if (bVar3) {
        unnamed_function_14769(pppppppiStack_80);
      }
      if (ppppppiVar10 == (int ******)0x6c696b73 && cVar1 == 'l') {
        if (bVar8 == 0) {
          bVar7 = *(byte *)(param1 + 0x68);
        }
        else {
          bVar7 = 0;
        }
        bVar7 = bVar7 & 1;
      }
    }
    else if (bVar3) {
      unnamed_function_14769(pppppppiStack_80);
    }
    uVar5 = unnamed_function_14745(uVar9);
    if (uVar5 < 0x7fffffef) {
      if (uVar5 < 0xb) {
        uStack_78 = CONCAT13((char)uVar5,(undefined3)uStack_78);
        pppppppiVar6 = (int *******)&pppppppiStack_80;
      }
      else {
        pppppppiVar6 = (int *******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_78 = (uVar5 & 0x7ffffff0) + 0x80000010;
        uStack_7c = uVar5;
        pppppppiStack_80 = pppppppiVar6;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,uVar9,pppppppiVar6);
      }
      *(undefined1 *)((int)pppppppiVar6 + uVar5) = 0;
      bVar3 = uStack_78._3_1_ < 0;
      uVar5 = uStack_7c;
      if (!bVar3) {
        uVar5 = (int)uStack_78._3_1_;
      }
      if (uVar5 == 3) {
        pppppppiVar6 = pppppppiStack_80;
        if (!bVar3) {
          pppppppiVar6 = (int *******)&pppppppiStack_80;
        }
        sVar2 = *(short *)pppppppiVar6;
        cVar1 = *(char *)((int)pppppppiVar6 + 2);
        if (bVar3) {
          unnamed_function_14769(pppppppiStack_80);
        }
        if ((sVar2 == 0x7461 && cVar1 == 'k') && (bVar8 = bVar7 & 1, bVar7 = 0, bVar8 != 0)) {
          bVar7 = 1;
          iVar12 = (int)*(char *)(param1 + 0x77);
          iVar13 = *(int *)(param1 + 0x70);
          if (-1 < iVar12) {
            iVar13 = iVar12;
          }
          if (iVar13 == 4) {
            piVar11 = *(int **)(param1 + 0x6c);
            if (-1 < iVar12) {
              piVar11 = (int *)(param1 + 0x6c);
            }
            bVar7 = *piVar11 != 0x656e6f6e;
          }
        }
      }
      else if (bVar3) {
        unnamed_function_14769(pppppppiStack_80);
      }
      uVar4 = (ulonglong)uStack_20 >> 0x10;
      uStack_20 = CONCAT62((uint6)uVar4 & 0xffffffffff00,0x2e62);
      uStack_18._3_1_ = '\x02';
      uVar5 = unnamed_function_14745(uVar9);
      if (uVar5 < 9) {
        if (uVar5 != 0) {
          if (uVar5 != 0) {
            memory_copy(0,0,uVar5,uVar9,(uint)&uStack_20 | 2);
          }
          if (uStack_18._3_1_ < '\0') {
            uStack_20 = CONCAT44(uVar5 + 2,(undefined4)uStack_20);
          }
          else {
            uStack_18._3_1_ = (char)(uVar5 + 2);
          }
          *(undefined1 *)((int)&uStack_20 + uVar5 + 2) = 0;
        }
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,10,uVar5 - 8,2,2,0,uVar5,uVar9);
      }
      uStack_4c = 1;
      uStack_8 = (undefined3)uStack_18;
      cStack_5 = uStack_18._3_1_;
      uStack_10 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      pppppppiStack_50 = (int *******)&pppppppiStack_80;
      uStack_88 = CONCAT44(1,pppppppiStack_50);
      uStack_68 = 0;
      dStack_70 = (double)(bVar7 & 1);
      uStack_78 = CONCAT31(uStack_78._1_3_,1);
      pppppppiStack_80 = (int *******)0x14467c;
      _auStack_60 = ZEXT816(0);
      unnamed_function_5756(auStack_48,&uStack_88);
      unnamed_function_12909(param1 + 0x48,&uStack_10,auStack_48);
      if ((piStack_24 != (int *)0x0) &&
         (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar13 = piStack_24[2];
        if ((iVar13 == 0) || (piStack_24[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar13 = piStack_2c[1], piStack_2c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar13 = piStack_2c[2];
        if ((iVar13 == 0) || (piStack_2c[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar13 = piStack_34[1], piStack_34[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar13 = piStack_34[2];
        if ((iVar13 == 0) || (piStack_34[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      piVar11 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar13 = piVar11[2];
        if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      uVar9 = auStack_60._4_4_;
      if (((int *)auStack_60._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
        iVar13 = *(int *)(uVar9 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar9 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar11 = uStack_68._4_4_;
      if ((uStack_68._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
        iVar13 = piVar11[2];
        if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if (cStack_5 < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (uStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      *(byte *)(param1 + param2 + 0x146) = bVar7;
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12222   WASM index 12222  Address 0x80de8842 */

void unnamed_function_12222(int param1)

{
  bool bVar1;
  int param2;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  double param2_00;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  undefined1 uStack_95;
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
  
  bVar1 = false;
  uStack_95 = 3;
  uStack_a0 = (uint)CONCAT12(uRam0013c691,uRam0013c68f);
  param2 = unnamed_function_12223(&uStack_a0);
  puVar5 = (undefined4 *)(param2 * 0x40 + 0x1d1710);
  iVar8 = (int)*(char *)(param1 + 0x77);
  iVar9 = *(int *)(param1 + 0x70);
  if (-1 < iVar8) {
    iVar9 = iVar8;
  }
  puVar6 = puVar5;
  if (iVar9 == 4) {
    piVar2 = *(int **)(param1 + 0x6c);
    if (-1 < iVar8) {
      piVar2 = (int *)(param1 + 0x6c);
    }
    bVar1 = *piVar2 == 0x6b6c6174;
    puVar6 = (undefined4 *)0x1d18c4;
    if (!bVar1) {
      puVar6 = puVar5;
    }
  }
  cStack_1 = '\a';
  uStack_5 = 0;
  uStack_8 = uRam00133f3e;
  uStack_c = uRam00133f3a;
  uStack_90 = 0;
  uStack_98 = 3;
  uStack_a0 = 0x130738;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar7 = *puVar6;
  uVar3 = unnamed_function_14745(uVar7);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)piVar2 + 0x17) = (char)uVar3;
      piVar4 = piVar2 + 3;
    }
    else {
      piVar4 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      piVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      piVar2[4] = uVar3;
      piVar2[3] = (int)piVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar7,piVar4);
    }
    *(undefined1 *)((int)piVar4 + uVar3) = 0;
    _auStack_80 = ZEXT816(0);
    if (bVar1) {
      param2_00 = 14.0;
    }
    else {
      param2_00 = *(double *)(param2 * 0x40 + 0x1d1738);
    }
    piStack_88 = piVar2 + 3;
    piStack_84 = piVar2;
    unnamed_function_12220(auStack_c8,param2_00);
    uStack_48 = uStack_a8;
    uStack_3c = 2;
    uStack_70 = 0x143d1f;
    auStack_68 = auStack_c8;
    _auStack_58 = _auStack_b8;
    uStack_a8 = 0;
    puStack_40 = &uStack_a0;
    uStack_d0 = CONCAT44(2,puStack_40);
    _auStack_b8 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_d0);
    unnamed_function_12909(param1 + 0x48,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar9 = piStack_14[2];
      if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar9 = piStack_1c[2];
      if ((iVar9 == 0) || (piStack_1c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar9 = piStack_24[2];
      if ((iVar9 == 0) || (piStack_24[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar2 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar9 = *(int *)(uVar7 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar2 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar9 = *(int *)(uVar7 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar2 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar9 = piStack_84[1], piStack_84[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar9 = *(int *)(uVar7 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    unnamed_function_12232(param1,param2,0);
    unnamed_function_12221(param1,param2);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12223   WASM index 12223  Address 0x80de8ee8 */

undefined4 unnamed_function_12223(int *param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  
  iVar2 = (int)*(char *)((int)param1 + 0xb);
  param1_00 = (int *)*param1;
  if (-1 < iVar2) {
    param1_00 = param1;
  }
  iVar1 = param1[1];
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar1 == 3) {
    iVar2 = unnamed_function_14743(param1_00,0x13c68f,3);
    if (iVar2 == 0) {
      return 2;
    }
    iVar2 = unnamed_function_14743(param1_00,0x139870,3);
    if (iVar2 == 0) {
      return 4;
    }
    iVar2 = unnamed_function_14743(param1_00,0x13d850,3);
    if (iVar2 == 0) {
      return 5;
    }
  }
  else if (iVar1 == 4) {
    iVar2 = unnamed_function_14743(param1_00,0x130664,4);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = unnamed_function_14743(param1_00,0x138a6c,4);
    if (iVar2 == 0) {
      return 3;
    }
  }
  else if ((iVar1 == 5) && (iVar2 = unnamed_function_14743(param1_00,0x13ba28,5), iVar2 == 0)) {
    return 1;
  }
  return 0xffffffff;
}



/* F12224   WASM index 12224  Address 0x80de8f97 */

void unnamed_function_12224(int param1)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  byte bVar4;
  undefined8 uVar5;
  uint param7;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  int *piVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 *puStack_188;
  int iStack_184;
  undefined4 *puStack_180;
  int iStack_17c;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 auStack_c0 [2];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined2 uStack_62;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined5 uStack_32;
  char cStack_2d;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar3 = dRam001de190;
  dVar2 = dRam001de188;
  if (*(char *)(param1 + 0x54) == '\x01') {
    iVar6 = param1 + 0x48;
    dVar15 = dRam001de1a8;
    if (dRam001de1a8 == 0.0) {
      dVar15 = 1.0;
    }
    if (dVar15 != *(double *)(param1 + 0x78)) {
      *(double *)(param1 + 0x78) = dVar15;
      uStack_10._4_4_ = (uint)((ulonglong)uStack_10 >> 0x20) & 0xffffff00;
      uStack_10 = CONCAT44(uStack_10._4_4_,0x746f6f72);
      uStack_8 = CONCAT13(4,(undefined3)uStack_8);
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      auStack_170._8_8_ = 1.0 / dVar15;
      auStack_170[0] = 2;
      auStack_178[0] = 0x144a02;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_150 = 0;
      piStack_14c = (int *)0x0;
      auStack_c0[0] = CONCAT31(auStack_c0[0]._1_3_,2);
      auStack_b8 = ZEXT816(0);
      _auStack_a8 = ZEXT816(0);
      uStack_98 = CONCAT71(uStack_98._1_7_,2);
      auStack_90 = ZEXT816(0);
      _auStack_80 = ZEXT816(0);
      uStack_6c = 2;
      puStack_70 = auStack_c0;
      uStack_190 = CONCAT44(2,puStack_70);
      unnamed_function_5755(&uStack_68,&uStack_190);
      uStack_120 = uStack_48;
      uStack_3c = 2;
      uStack_148 = CONCAT44(uStack_148._4_4_,0x13a330);
      uStack_138 = (undefined8)(CONCAT46(uStack_5c,CONCAT42(uStack_60,uStack_62)) >> 0x10);
      uStack_130 = auStack_58._0_4_;
      piStack_12c = auStack_58._4_4_;
      uStack_128 = auStack_58._8_4_;
      piStack_124 = auStack_58._12_4_;
      uStack_48 = 0;
      puStack_40 = auStack_178;
      uStack_198 = CONCAT44(2,puStack_40);
      _auStack_58 = ZEXT816(0);
      unnamed_function_5756(&uStack_38,&uStack_198);
      unnamed_function_12909(iVar6,&uStack_10,&uStack_38);
      piVar13 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar8 = auStack_28._4_4_;
      if (((int *)auStack_28._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
        iVar14 = *(int *)(uVar8 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar13 = uStack_120._4_4_;
      if ((uStack_120._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uStack_120._4_4_);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar14 = piStack_124[1], piStack_124[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar14 = piStack_12c[1], piStack_12c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar14 = piStack_15c[1], piStack_15c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar8 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
        iVar14 = *(int *)(uVar8 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar13 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar14 = piStack_74[1], piStack_74[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar8 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar14 = *(int *)(uVar8 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      uVar8 = auStack_90._12_4_;
      if (((int *)auStack_90._12_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(auStack_90._12_4_);
        iVar14 = *(int *)(uVar8 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar13 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar14 = piStack_9c[1], piStack_9c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar8 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
        iVar14 = *(int *)(uVar8 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      uVar8 = auStack_b8._12_4_;
      if (((int *)auStack_b8._12_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_b8._12_4_ + 4), *(int *)(auStack_b8._12_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._12_4_ + 8) * 4))(auStack_b8._12_4_);
        iVar14 = *(int *)(uVar8 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    *(undefined8 *)(param1 + 0x168) = 0x4070e00000000000;
    *(undefined8 *)(param1 + 0x160) = 0x4070e00000000000;
    *(undefined8 *)(param1 + 0x150) = 0;
    *(double *)(param1 + 0x158) = dVar3 * 0.5 + -135.0;
    uStack_60 = CONCAT13(5,(undefined3)uStack_60);
    uStack_63 = 0;
    uStack_68 = uRam0013cb58;
    uStack_64 = uRam0013cb5c;
    unnamed_function_7144(&uStack_38,param1 + 0x150);
    uVar5 = uStack_18;
    uStack_c4 = 1;
    auStack_178[0] = 0x13393e;
    uStack_160 = auStack_28._0_4_;
    piStack_15c = auStack_28._4_4_;
    uStack_158 = auStack_28._8_4_;
    piStack_154 = auStack_28._12_4_;
    uStack_18 = 0;
    uStack_150 = (undefined4)uVar5;
    piStack_14c = (int *)((ulonglong)uVar5 >> 0x20);
    puStack_c8 = auStack_178;
    uStack_1a0 = CONCAT44(1,puStack_c8);
    _auStack_28 = ZEXT816(0);
    unnamed_function_5756(auStack_c0,&uStack_1a0);
    unnamed_function_12909(iVar6,&uStack_68,auStack_c0);
    piVar13 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar14 = piStack_9c[1], piStack_9c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar8 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar14 = *(int *)(uVar8 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    uVar8 = auStack_b8._12_4_;
    if (((int *)auStack_b8._12_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_b8._12_4_ + 4), *(int *)(auStack_b8._12_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._12_4_ + 8) * 4))(auStack_b8._12_4_);
      iVar14 = *(int *)(uVar8 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar13 = piStack_14c;
    if ((piStack_14c != (int *)0x0) &&
       (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar14 = piStack_15c[1], piStack_15c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar8 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar14 = *(int *)(uVar8 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    if (uStack_60 < 0) {
      unnamed_function_14769(uStack_68);
    }
    uStack_10._4_4_ = (uint)((ulonglong)uStack_10 >> 0x20) & 0xffffff00;
    uStack_10 = CONCAT44(uStack_10._4_4_,0x676e6972);
    uStack_8 = CONCAT13(4,(undefined3)uStack_8);
    auStack_170 = ZEXT816(0x4049000000000000);
    auStack_178[0] = CONCAT31(auStack_178[0]._1_3_,2);
    uStack_160 = 0;
    piStack_15c = (int *)0x0;
    uStack_158 = 0;
    piStack_154 = (int *)0x0;
    uStack_140 = 0;
    uStack_148 = 0x4049000000000000;
    uStack_150 = CONCAT31(uStack_150._1_3_,2);
    uStack_138 = 0;
    uStack_130 = 0;
    piStack_12c = (int *)0x0;
    uStack_118 = 0;
    uStack_120 = 0x4065400000000000;
    uStack_128 = CONCAT31(uStack_128._1_3_,2);
    auStack_110 = ZEXT816(0);
    uStack_f8 = 0x4065400000000000;
    uStack_100 = 2;
    auStack_f0 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_d4 = 4;
    puStack_d8 = auStack_178;
    uStack_1a8 = CONCAT44(4,puStack_d8);
    unnamed_function_5755(&uStack_68,&uStack_1a8);
    uStack_98 = uStack_48;
    uStack_cc = 1;
    auStack_c0[0] = 0x13393e;
    auStack_b8[4] = uStack_64;
    auStack_b8._0_4_ = uStack_68;
    auStack_b8[5] = uStack_63;
    auStack_b8._6_2_ = uStack_62;
    auStack_b8._8_4_ = uStack_60;
    auStack_b8._12_4_ = uStack_5c;
    _auStack_a8 = _auStack_58;
    uStack_48 = 0;
    puStack_d0 = auStack_c0;
    uStack_1b0 = CONCAT44(1,puStack_d0);
    _auStack_58 = ZEXT816(0);
    unnamed_function_5756(&uStack_38,&uStack_1b0);
    unnamed_function_12909(iVar6,&uStack_10,&uStack_38);
    piVar13 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar8 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar14 = *(int *)(uVar8 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar13 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar14 = piStack_9c[1], piStack_9c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar8 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar14 = *(int *)(uVar8 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar13 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar8 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar14 = *(int *)(uVar8 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    iVar14 = 0xa0;
    do {
      piVar13 = *(int **)((int)auStack_178 + iVar14 + -4);
      if ((piVar13 != (int *)0x0) && (iVar10 = piVar13[1], piVar13[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)&iStack_184 + iVar14);
      if ((piVar13 != (int *)0x0) && (iVar10 = piVar13[1], piVar13[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)&uStack_190 + iVar14 + 4);
      if ((piVar13 != (int *)0x0) && (iVar10 = piVar13[1], piVar13[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar14 = iVar14 + -0x28;
    } while (iVar14 != 0);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    iVar9 = 0x140;
    iVar10 = 0;
    iVar14 = 0;
    do {
      if (*(char *)(iVar14 + 0x1d1748) == '\x01') {
        dVar16 = *(double *)(iVar14 + 0x1d1718);
        dVar11 = (dVar3 - *(double *)(iVar14 + 0x1d1730)) - dVar16;
        dVar12 = dVar15 * 430.0 + *(double *)(iVar14 + 0x1d1728);
      }
      else {
        dVar16 = *(double *)(iVar14 + 0x1d1718);
        dVar11 = ((dVar3 + -96.0 + -190.0 + 190.0) - *(double *)(iVar14 + 0x1d1730)) - dVar16;
        dVar12 = ((dVar2 + -18.0 + -190.0 + 190.0) - *(double *)(iVar14 + 0x1d1720)) - dVar16;
      }
      *(undefined1 *)(param1 + iVar9) = 1;
      iVar7 = param1 + iVar10;
      *(double *)(iVar7 + 0x98) = dVar16;
      *(double *)(iVar7 + 0x90) = dVar16;
      *(double *)(iVar7 + 0x88) = dVar11;
      *(double *)(iVar7 + 0x80) = dVar12;
      uVar1 = (ulonglong)uStack_10 >> 0x10;
      uStack_10 = CONCAT62((uint6)uVar1 & 0xffffffffff00,0x2e62);
      uStack_8 = CONCAT13(2,(undefined3)uStack_8);
      uVar8 = *(undefined4 *)(iVar14 + 0x1d1714);
      param7 = unnamed_function_14745(uVar8);
      if (param7 < 9) {
        if (param7 != 0) {
          if (param7 != 0) {
            memory_copy(0,0,param7,uVar8,(uint)&uStack_10 | 2);
          }
          if (uStack_8 < 0) {
            uStack_10 = CONCAT44(param7 + 2,(undefined4)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)(param7 + 2),(undefined3)uStack_8);
          }
          *(undefined1 *)((int)&uStack_10 + param7 + 2) = 0;
        }
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,10,param7 - 8,2,2,0,param7,uVar8);
      }
      uStack_60 = uStack_8;
      uStack_68 = (undefined4)uStack_10;
      uStack_64 = (undefined1)((ulonglong)uStack_10 >> 0x20);
      uStack_63 = (undefined1)((ulonglong)uStack_10 >> 0x28);
      uStack_62 = (undefined2)((ulonglong)uStack_10 >> 0x30);
      uStack_10 = 0;
      uStack_8 = 0;
      unnamed_function_7144(&uStack_38,(double *)(iVar7 + 0x80));
      uVar5 = uStack_18;
      auStack_170[4] = uStack_34;
      auStack_170._0_4_ = uStack_38;
      auStack_170[5] = uStack_33;
      auStack_170._6_5_ = uStack_32;
      auStack_170[0xb] = cStack_2d;
      auStack_170._12_4_ = uStack_2c;
      iStack_17c = 1;
      auStack_178[0] = 0x13393e;
      uStack_160 = auStack_28._0_4_;
      piStack_15c = auStack_28._4_4_;
      uStack_158 = auStack_28._8_4_;
      piStack_154 = auStack_28._12_4_;
      uStack_18 = 0;
      uStack_150 = (undefined4)uVar5;
      piStack_14c = (int *)((ulonglong)uVar5 >> 0x20);
      puStack_180 = auStack_178;
      uStack_1b8 = CONCAT44(1,puStack_180);
      _auStack_28 = ZEXT816(0);
      unnamed_function_5756(auStack_c0,&uStack_1b8);
      unnamed_function_12909(iVar6,&uStack_68,auStack_c0);
      piVar13 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar7 = piStack_9c[1], piStack_9c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar7 = piVar13[2];
        if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar8 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
        iVar7 = *(int *)(uVar8 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      uVar8 = auStack_b8._12_4_;
      if (((int *)auStack_b8._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_b8._12_4_ + 4), *(int *)(auStack_b8._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._12_4_ + 8) * 4))(auStack_b8._12_4_);
        iVar7 = *(int *)(uVar8 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar13 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar7 = piStack_14c[1], piStack_14c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
        iVar7 = piVar13[2];
        if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar7 = piStack_154[1], piStack_154[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
        iVar7 = piVar13[2];
        if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar7 = piStack_15c[1], piStack_15c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
        iVar7 = piVar13[2];
        if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar7 = piVar13[2];
        if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar7 = piVar13[2];
        if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar8 = auStack_28._4_4_;
      if (((int *)auStack_28._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
        iVar7 = *(int *)(uVar8 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      if (uStack_60 < 0) {
        unnamed_function_14769(uStack_68);
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      bVar4 = bRam001f10e4;
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 0x20;
      iVar14 = iVar14 + 0x40;
    } while (iVar14 != 0x180);
    if (bRam001f10e4 != *(byte *)(param1 + 0x69)) {
      *(byte *)(param1 + 0x69) = bRam001f10e4;
      iStack_184 = 1;
      cStack_2d = '\x05';
      uStack_33 = 0;
      uStack_38 = uRam0013cb58;
      uStack_34 = uRam0013cb5c;
      puStack_188 = auStack_178;
      uStack_1c0 = CONCAT44(1,puStack_188);
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      auStack_170._8_8_ = (double)(bVar4 ^ 1);
      auStack_170[0] = 1;
      auStack_178[0] = 0x14467c;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_150 = 0;
      piStack_14c = (int *)0x0;
      unnamed_function_5756(auStack_c0,&uStack_1c0);
      unnamed_function_12909(iVar6,&uStack_38,auStack_c0);
      piVar13 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar6 = piVar13[2];
        if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uVar8 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
        iVar6 = *(int *)(uVar8 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      uVar8 = auStack_b8._12_4_;
      if (((int *)auStack_b8._12_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_b8._12_4_ + 4), *(int *)(auStack_b8._12_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._12_4_ + 8) * 4))(auStack_b8._12_4_);
        iVar6 = *(int *)(uVar8 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar13 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar6 = piStack_14c[1], piStack_14c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
        iVar6 = piVar13[2];
        if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar6 = piStack_154[1], piStack_154[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
        iVar6 = piVar13[2];
        if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar6 = piStack_15c[1], piStack_15c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
        iVar6 = piVar13[2];
        if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769(uStack_38);
      }
      unnamed_function_12221(param1,0);
      unnamed_function_12221(param1,1);
      unnamed_function_12221(param1,2);
      unnamed_function_12221(param1,3);
      unnamed_function_12221(param1,4);
      unnamed_function_12221(param1,5);
    }
  }
  return;
}



/* F12225   WASM index 12225  Address 0x80deaae0 */

/* WARNING: Removing unreachable block (ram,0x80deac30) */

void unnamed_function_12225(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char cVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  int param1_00;
  int iVar7;
  ulonglong *puVar8;
  char cVar9;
  undefined1 uVar10;
  char cVar11;
  undefined1 uVar12;
  short sVar13;
  undefined2 uVar14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1_00 = *param2;
  pcVar5 = (char *)unnamed_function_7012(param3,0);
  if (*pcVar5 == '\x03') {
    pcVar5 = (char *)unnamed_function_7012(param3,0);
    iVar7 = 0x1c0b90;
    if (*pcVar5 == '\x03') {
      iVar7 = *(int *)(pcVar5 + 0x10);
    }
    if (CONCAT22(*(char *)(iVar7 + 0xb) >> 7,(short)*(char *)(iVar7 + 0xb)) == 0)
    goto code_r0x80deab82;
    pcVar5 = (char *)unnamed_function_7012(param3,0);
    puVar8 = (ulonglong *)0x1c0b90;
    if (*pcVar5 == '\x03') {
      puVar8 = *(ulonglong **)(pcVar5 + 0x10);
    }
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
    }
    else {
      uStack_8 = (undefined4)puVar8[1];
      uStack_10 = *puVar8;
    }
  }
  else {
code_r0x80deab82:
    uStack_8 = CONCAT13(6,(undefined3)uStack_8);
    uVar3 = uStack_10 >> 0x30;
    uStack_10._0_6_ = CONCAT24(uRam0013ccdd,uRam0013ccd9);
    uStack_10 = CONCAT26((short)uVar3,(undefined6)uStack_10) & 0xff00ffffffffffff;
  }
  puVar8 = (ulonglong *)(param1_00 + 0x6c);
  cVar4 = uStack_8._3_1_;
  iVar7 = CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_);
  uVar2 = *(undefined4 *)(param1_00 + 0x70);
  cVar11 = (char)((uint)uVar2 >> 8);
  sVar13 = (short)((uint)uVar2 >> 0x10);
  cVar1 = *(char *)(param1_00 + 0x77);
  cVar9 = (char)uVar2;
  if (-1 < cVar1) {
    cVar11 = cVar1 >> 7;
    sVar13 = (short)(cVar1 >> 7);
    cVar9 = cVar1;
  }
  if (iVar7 == CONCAT22(sVar13,CONCAT11(cVar11,cVar9))) {
    uVar2 = *(undefined4 *)puVar8;
    uVar10 = (undefined1)uVar2;
    uVar12 = (undefined1)((uint)uVar2 >> 8);
    uVar14 = (undefined2)((uint)uVar2 >> 0x10);
    if (-1 < cVar1) {
      uVar10 = SUB41(puVar8,0);
      uVar12 = (undefined1)((uint)puVar8 >> 8);
      uVar14 = (undefined2)((uint)puVar8 >> 0x10);
    }
    iVar6 = unnamed_function_14743(&uStack_10,CONCAT22(uVar14,CONCAT11(uVar12,uVar10)),iVar7);
    if (iVar6 == 0) goto code_r0x80deac62;
  }
  if (puVar8 != &uStack_10) {
    if (cVar1 < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar8,&uStack_10,iVar7);
    }
    else {
      *(undefined4 *)(param1_00 + 0x74) = uStack_8;
      *puVar8 = uStack_10;
    }
  }
  unnamed_function_12222(param1_00);
  cVar4 = uStack_8._3_1_;
code_r0x80deac62:
  if (cVar4 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F12226   WASM index 12226  Address 0x80deacba */

void unnamed_function_12226(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_1;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7010(uVar1);
  *(char *)(param1_00 + 0x68) = (char)uVar1;
  uStack_1 = 5;
  uStack_c = uRam0013ba28;
  uStack_8 = uRam0013ba2c;
  uStack_7 = 0;
  uVar1 = unnamed_function_12223(&uStack_c);
  unnamed_function_12221(param1_00,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12227   WASM index 12227  Address 0x80dead50 */

void unnamed_function_12227(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  double dVar5;
  int iVar6;
  undefined4 param1_00;
  double dVar7;
  double dVar8;
  double dVar9;
  
  iVar6 = *param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  dVar7 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar7 = 0.0;
  }
  pcVar1 = (char *)unnamed_function_7012(param3,1);
  dVar8 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar8 = 0.0;
  }
  if (((*(char *)(iVar6 + 0x14b) != '\x01') || ((*(byte *)(iVar6 + 0x145) & 1) == 0)) ||
     (dVar9 = *(double *)(iVar6 + 0x130) * 0.5,
     dVar5 = unnamed_function_14702
                       (dVar7 - (*(double *)(iVar6 + 0x120) + dVar9),
                        dVar8 - (*(double *)(iVar6 + 0x128) + *(double *)(iVar6 + 0x138) * 0.5)),
     dVar9 < dVar5)) {
    if (((*(char *)(iVar6 + 0x14a) != '\x01') || (*(char *)(iVar6 + 0x144) != '\x01')) ||
       (dVar9 = *(double *)(iVar6 + 0x110) * 0.5,
       dVar5 = unnamed_function_14702
                         (dVar7 - (*(double *)(iVar6 + 0x100) + dVar9),
                          dVar8 - (*(double *)(iVar6 + 0x108) + *(double *)(iVar6 + 0x118) * 0.5)),
       dVar9 < dVar5)) {
      if (((*(char *)(iVar6 + 0x149) != '\x01') || (*(char *)(iVar6 + 0x143) != '\x01')) ||
         (dVar9 = *(double *)(iVar6 + 0xf0) * 0.5,
         dVar5 = unnamed_function_14702
                           (dVar7 - (*(double *)(iVar6 + 0xe0) + dVar9),
                            dVar8 - (*(double *)(iVar6 + 0xe8) + *(double *)(iVar6 + 0xf8) * 0.5)),
         dVar9 < dVar5)) {
        if (((*(char *)(iVar6 + 0x148) != '\x01') || (*(char *)(iVar6 + 0x142) != '\x01')) ||
           (dVar9 = *(double *)(iVar6 + 0xd0) * 0.5,
           dVar5 = unnamed_function_14702
                             (dVar7 - (*(double *)(iVar6 + 0xc0) + dVar9),
                              dVar8 - (*(double *)(iVar6 + 200) + *(double *)(iVar6 + 0xd8) * 0.5)),
           dVar9 < dVar5)) {
          if (((*(char *)(iVar6 + 0x147) != '\x01') || (*(char *)(iVar6 + 0x141) != '\x01')) ||
             (dVar9 = *(double *)(iVar6 + 0xb0) * 0.5,
             dVar5 = unnamed_function_14702
                               (dVar7 - (*(double *)(iVar6 + 0xa0) + dVar9),
                                dVar8 - (*(double *)(iVar6 + 0xa8) + *(double *)(iVar6 + 0xb8) * 0.5
                                        )), dVar9 < dVar5)) {
            if (((*(char *)(iVar6 + 0x146) != '\x01') || (*(char *)(iVar6 + 0x140) != '\x01')) ||
               (dVar9 = *(double *)(iVar6 + 0x90) * 0.5,
               dVar5 = unnamed_function_14702
                                 (dVar7 - (*(double *)(iVar6 + 0x80) + dVar9),
                                  dVar8 - (*(double *)(iVar6 + 0x88) +
                                          *(double *)(iVar6 + 0x98) * 0.5)), dVar9 < dVar5)) {
              if ((((*(char *)(iVar6 + 0x69) == '\0') && (*(double *)(iVar6 + 0x150) <= dVar7)) &&
                  (dVar7 < *(double *)(iVar6 + 0x150) + *(double *)(iVar6 + 0x160))) &&
                 ((*(double *)(iVar6 + 0x158) <= dVar8 &&
                  (dVar8 < *(double *)(iVar6 + 0x158) + *(double *)(iVar6 + 0x168))))) {
                unnamed_function_3716(param1,0x13cb58);
                return;
              }
              *(undefined8 *)param1[2] = 0;
              param1[1] = ZEXT816(0);
              *param1 = ZEXT816(0);
              return;
            }
            iVar6 = 0;
          }
          else {
            iVar6 = 1;
          }
        }
        else {
          iVar6 = 2;
        }
      }
      else {
        iVar6 = 3;
      }
    }
    else {
      iVar6 = 4;
    }
  }
  else {
    iVar6 = 5;
  }
  *(undefined8 *)(*param1 + 8) = 0;
  (*param1)[0] = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  param1_00 = *(undefined4 *)(iVar6 * 0x40 + 0x1d1714);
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
    *(undefined4 **)(param1[1] + 4) = puVar2;
    *(undefined4 **)param1[1] = puVar2 + 3;
    *(undefined1 *)((int)puVar4 + uVar3) = 0;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12228   WASM index 12228  Address 0x80deb13e */

void unnamed_function_12228(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  char *pcVar1;
  int param2_00;
  undefined4 uVar2;
  undefined4 param1_00;
  undefined8 *puVar3;
  undefined1 auStack_1c [11];
  undefined1 uStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  uStack_11 = 0;
  auStack_1c[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_1c;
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
  param2_00 = unnamed_function_12223(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (-1 < param2_00) {
    uVar2 = unnamed_function_7012(param3,1);
    uVar2 = unnamed_function_7010(uVar2);
    unnamed_function_12232(param1_00,param2_00,uVar2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12229   WASM index 12229  Address 0x80deb22e */

void unnamed_function_12229(undefined4 param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  char *pcVar5;
  double dVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined1 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  int *piStack_f4;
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
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined1 **ppuStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  iVar7 = *param2;
  pcVar5 = (char *)unnamed_function_7012(param3,0);
  dVar2 = *(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    dVar2 = 0.0;
  }
  pcVar5 = (char *)unnamed_function_7012(param3,1);
  dVar10 = *(double *)(pcVar5 + 8);
  uStack_8 = 0;
  uStack_c = 0x626f6e6b;
  cStack_1 = '\x04';
  auStack_138._8_8_ = 0;
  auStack_140[0] = 2;
  _auStack_128 = ZEXT816(0);
  auStack_110._8_8_ = 0;
  uStack_118 = 2;
  _auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x4052800000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 0x4052800000000000;
  uStack_c8 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  if (1 < (byte)(*pcVar5 - 1U)) {
    dVar10 = 0.0;
  }
  dVar6 = unnamed_function_14702(dVar2,dVar10);
  dVar11 = 66.0 / dVar6;
  if (dVar6 <= 66.0) {
    dVar11 = 1.0;
  }
  dVar6 = unnamed_function_14708(dVar2 * dVar11 * 10.0);
  auStack_138._0_8_ = dVar6 / 10.0 + 98.0;
  dVar6 = unnamed_function_14708(dVar10 * dVar11 * 10.0);
  auStack_110._0_8_ = dVar6 / 10.0 + 98.0;
  uStack_9c = 4;
  puStack_a0 = auStack_140;
  uStack_148 = CONCAT44(4,puStack_a0);
  unnamed_function_5755(auStack_98,&uStack_148);
  uStack_48 = uStack_78;
  uStack_3c = 1;
  puStack_70 = (undefined1 *)0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  ppuStack_40 = &puStack_70;
  uStack_150 = CONCAT44(1,ppuStack_40);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_150);
  unnamed_function_12909(iVar7 + 0x48,&uStack_c,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piStack_1c[2];
    if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piStack_24[2];
    if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar8 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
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
  piVar8 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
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
    piVar8 = *(int **)(auStack_140 + iVar7 + -4);
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)&uStack_150 + iVar7 + 4);
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)&uStack_158 + iVar7 + 4);
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  dVar6 = (dVar2 * dVar11) / 66.0;
  dVar11 = (dVar10 * dVar11) / 66.0;
  dVar2 = dVar6;
  dVar10 = unnamed_function_14702(dVar6,dVar11);
  uVar4 = (undefined4)((ulonglong)dVar2 >> 0x20);
  if (0.16 <= dVar10) {
    uStack_6c = 2;
    auStack_140[0] = 2;
    _auStack_128 = ZEXT816(0);
    uStack_118 = 2;
    _auStack_100 = ZEXT816(0);
    puStack_70 = auStack_140;
    uStack_158 = CONCAT44(2,puStack_70);
    dVar10 = ((dVar10 + -0.16) / 0.84) / dVar10;
    auStack_110._8_8_ = 0;
    auStack_110._0_8_ = dVar6 * dVar10;
    auStack_138._8_8_ = 0;
    auStack_138._0_8_ = dVar11 * -dVar10;
    unnamed_function_5755(param1,&uStack_158);
    piVar8 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar7 = piStack_f4[1], piStack_f4[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_110._12_4_;
    if (((int *)auStack_110._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_110._12_4_ + 4), *(int *)(auStack_110._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_110._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar8 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar7 = piStack_11c[1], piStack_11c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_128._4_4_;
    if (((int *)auStack_128._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_128._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_138._12_4_;
    if (((int *)auStack_138._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_138._12_4_ + 4), *(int *)(auStack_138._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._12_4_ + 8) * 4))
                (CONCAT44(uVar4,auStack_138._12_4_));
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  else {
    uStack_6c = 2;
    auStack_140[0] = 2;
    auStack_138 = ZEXT816(0);
    _auStack_128 = ZEXT816(0);
    uStack_118 = 2;
    auStack_110 = ZEXT816(0);
    _auStack_100 = ZEXT816(0);
    puStack_70 = auStack_140;
    uStack_160 = CONCAT44(2,puStack_70);
    unnamed_function_5755(param1,&uStack_160);
    piVar8 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar7 = piStack_f4[1], piStack_f4[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_110._12_4_;
    if (((int *)auStack_110._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_110._12_4_ + 4), *(int *)(auStack_110._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_110._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar8 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar7 = piStack_11c[1], piStack_11c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_128._4_4_;
    if (((int *)auStack_128._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_128._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_138._12_4_;
    if (((int *)auStack_138._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_138._12_4_ + 4), *(int *)(auStack_138._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._12_4_ + 8) * 4))
                (CONCAT44(uVar4,auStack_138._12_4_));
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return;
}



/* F12230   WASM index 12230  Address 0x80debe68 */

void unnamed_function_12230(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7010(uVar1);
  unnamed_function_12239(param1_00,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12231   WASM index 12231  Address 0x80debeb5 */

void unnamed_function_12231(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [8];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  undefined8 uStack_110;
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
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  param1_00 = *param2;
  uStack_8 = 0;
  uStack_c = 0x626f6e6b;
  cStack_1 = '\x04';
  uStack_130 = 0;
  uStack_138 = 0x4058800000000000;
  auStack_140[0] = 2;
  auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  uStack_110 = 0x4058800000000000;
  uStack_118 = 2;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x4052800000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 0x4052800000000000;
  uStack_c8 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_9c = 4;
  puStack_a0 = auStack_140;
  uStack_148 = CONCAT44(4,puStack_a0);
  unnamed_function_5755(auStack_98,&uStack_148);
  uStack_48 = uStack_78;
  uStack_3c = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_40 = auStack_70;
  uStack_150 = CONCAT44(1,puStack_40);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_150);
  unnamed_function_12909(param1_00 + 0x48,&uStack_c,auStack_38);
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
  iVar3 = 0xa0;
  do {
    piVar2 = *(int **)(auStack_140 + iVar3 + -4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&uStack_150 + iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&iStack_154 + iVar3);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + -0x28;
  } while (iVar3 != 0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  unnamed_function_12239(param1_00,0);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12232   WASM index 12232  Address 0x80dec516 */

void unnamed_function_12232(int param1,int param2,uint param3)

{
  bool bVar1;
  ulonglong uVar2;
  uint uVar3;
  short ****ppppsVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 param1_00;
  undefined4 param1_01;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 auStack_1d0 [2];
  undefined1 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined1 uStack_198;
  undefined8 uStack_190;
  int *piStack_188;
  int *piStack_184;
  undefined1 auStack_180 [12];
  int *piStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined8 uStack_148;
  short ***pppsStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined8 uStack_130;
  int *piStack_128;
  int *piStack_124;
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined4 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  short ***pppsStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 auStack_80 [2];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar7 = param2 * 0x40;
  uVar8 = *(undefined4 *)(iVar7 + 0x1d1714);
  uVar3 = unnamed_function_14745(uVar8);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      uStack_138 = CONCAT13((char)uVar3,(undefined3)uStack_138);
      ppppsVar4 = &pppsStack_140;
    }
    else {
      ppppsVar4 = (short ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_138 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_13c = uVar3;
      pppsStack_140 = (short ***)ppppsVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar8,ppppsVar4);
    }
    *(undefined1 *)((int)ppppsVar4 + uVar3) = 0;
    uVar11 = (uint)uStack_138._3_1_;
    uVar3 = uStack_13c;
    if (-1 < (int)uVar11) {
      uVar3 = uVar11;
    }
    uVar9 = param3;
    if (uVar3 == 3) {
      ppppsVar4 = (short ****)pppsStack_140;
      if (-1 < (int)uVar11) {
        ppppsVar4 = &pppsStack_140;
      }
      if (*(short *)ppppsVar4 == 0x7461 && *(char *)((int)ppppsVar4 + 2) == 'k') {
        iVar12 = (int)*(char *)(param1 + 0x77);
        iVar10 = *(int *)(param1 + 0x70);
        if (-1 < iVar12) {
          iVar10 = iVar12;
        }
        if (iVar10 == 4) {
          piVar5 = *(int **)(param1 + 0x6c);
          if (-1 < iVar12) {
            piVar5 = (int *)(param1 + 0x6c);
          }
          uVar9 = param3 | *piVar5 == 0x6b6c6174;
        }
      }
    }
    if ((int)uVar11 < 0) {
      unnamed_function_14769(pppsStack_140);
    }
    if (uVar9 == 0) {
      bVar1 = 0xfffffffc < param2 - 4U;
      param1_00 = 0x16c456;
      if (bVar1) {
        param1_00 = *(undefined4 *)(iVar7 + 0x1d1744);
      }
      param1_01 = 0x16c480;
      if (bVar1) {
        param1_01 = *(undefined4 *)(iVar7 + 0x1d1740);
      }
    }
    else {
      param1_00 = 0x16bb44;
      if (param3 == 0) {
        param1_00 = 0x16c222;
      }
      param1_01 = 0x16b915;
      if (param3 == 0) {
        param1_01 = 0x16c2c6;
      }
    }
    uVar2 = (ulonglong)uStack_20 >> 0x10;
    uStack_20 = CONCAT62((uint6)uVar2 & 0xffffffffff00,0x2e62);
    uStack_18 = CONCAT13(2,(undefined3)uStack_18);
    uVar3 = unnamed_function_14745(uVar8);
    if (uVar3 < 9) {
      if (uVar3 != 0) {
        if (uVar3 != 0) {
          memory_copy(0,0,uVar3,uVar8,(uint)&uStack_20 | 2);
        }
        if (uStack_18 < 0) {
          uStack_20 = CONCAT44(uVar3 + 2,(undefined4)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)(uVar3 + 2),(undefined3)uStack_18);
        }
        *(undefined1 *)((int)&uStack_20 + uVar3 + 2) = 0;
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,10,uVar3 - 8,2,2,0,uVar3,uVar8);
    }
    iStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_130 = 0;
    uStack_138 = CONCAT31(uStack_138._1_3_,3);
    pppsStack_140 = (short ***)0x13ba9a;
    piVar5 = (int *)export::_Znwm(0x18);
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    uVar3 = unnamed_function_14745(param1_01);
    if (uVar3 < 0x7fffffef) {
      if (uVar3 < 0xb) {
        *(char *)((int)piVar5 + 0x17) = (char)uVar3;
        piVar6 = piVar5 + 3;
      }
      else {
        piVar6 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        piVar5[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
        piVar5[4] = uVar3;
        piVar5[3] = (int)piVar6;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,param1_01,piVar6);
      }
      *(undefined1 *)((int)piVar6 + uVar3) = 0;
      _auStack_120 = ZEXT816(0);
      uStack_1b8 = 0;
      uStack_1c0 = 0x4000000000000000;
      uStack_1c8 = 2;
      auStack_1d0[0] = 0x130162;
      _auStack_1b0 = ZEXT816(0);
      uStack_190 = 0;
      uStack_198 = 3;
      uStack_1a0 = 0x137288;
      piStack_128 = piVar5 + 3;
      piStack_124 = piVar5;
      piVar5 = (int *)export::_Znwm(0x18);
      *piVar5 = 0x174328;
      piVar5[1] = 0;
      piVar5[2] = 0;
      uVar3 = unnamed_function_14745(param1_00);
      if (uVar3 < 0x7fffffef) {
        if (uVar3 < 0xb) {
          *(char *)((int)piVar5 + 0x17) = (char)uVar3;
          piVar6 = piVar5 + 3;
        }
        else {
          piVar6 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
          piVar5[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
          piVar5[4] = uVar3;
          piVar5[3] = (int)piVar6;
        }
        if (uVar3 != 0) {
          memory_copy(0,0,uVar3,param1_00,piVar6);
        }
        *(undefined1 *)((int)piVar6 + uVar3) = 0;
        uStack_16c = 2;
        _auStack_180 = ZEXT816(0);
        puStack_170 = auStack_1d0;
        uStack_1d8 = CONCAT44(2,puStack_170);
        piStack_188 = piVar5 + 3;
        piStack_184 = piVar5;
        unnamed_function_5756(auStack_168,&uStack_1d8);
        uStack_e8 = uStack_148;
        uStack_ac = 3;
        uStack_110 = 0x137f1b;
        uStack_c8 = 0;
        dStack_d0 = *(double *)(iVar7 + 0x1d1718) * 0.5;
        uStack_d8 = 2;
        uStack_e0 = 0x134125;
        _auStack_c0 = ZEXT816(0);
        auStack_108 = auStack_168;
        _auStack_f8 = _auStack_158;
        uStack_148 = 0;
        pppsStack_b0 = (short ***)&pppsStack_140;
        uStack_1e0 = CONCAT44(3,pppsStack_b0);
        _auStack_158 = ZEXT816(0);
        unnamed_function_5756(auStack_a8,&uStack_1e0);
        uStack_58 = uStack_88;
        uStack_4c = 1;
        auStack_80[0] = 0x143d1f;
        auStack_78 = auStack_a8;
        _auStack_68 = _auStack_98;
        uStack_88 = 0;
        puStack_50 = auStack_80;
        uStack_1e8 = CONCAT44(1,puStack_50);
        _auStack_98 = ZEXT816(0);
        unnamed_function_5756(auStack_48,&uStack_1e8);
        unnamed_function_12909(param1 + 0x48,&uStack_10,auStack_48);
        if ((piStack_24 != (int *)0x0) &&
           (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar7 = piStack_24[2];
          if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar7 = piStack_2c[2];
          if ((iVar7 == 0) || (piStack_2c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
          }
        }
        if ((piStack_34 != (int *)0x0) &&
           (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar7 = piStack_34[2];
          if ((iVar7 == 0) || (piStack_34[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
          }
        }
        piVar5 = uStack_58._4_4_;
        if ((uStack_58._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar8 = auStack_68._4_4_;
        if (((int *)auStack_68._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar5 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar7 = piStack_8c[1], piStack_8c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar8 = auStack_98._4_4_;
        if (((int *)auStack_98._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar5 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar8 = auStack_c0._4_4_;
        if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar5 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = uStack_e8._4_4_;
        if ((uStack_e8._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piStack_ec;
        if ((piStack_ec != (int *)0x0) &&
           (iVar7 = piStack_ec[1], piStack_ec[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar8 = auStack_f8._4_4_;
        if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar5 = piStack_114;
        if ((piStack_114 != (int *)0x0) &&
           (iVar7 = piStack_114[1], piStack_114[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar8 = auStack_120._4_4_;
        if (((int *)auStack_120._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar5 = piStack_124;
        if ((piStack_124 != (int *)0x0) &&
           (iVar7 = piStack_124[1], piStack_124[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = uStack_148._4_4_;
        if ((uStack_148._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uStack_148._4_4_);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piStack_14c;
        if ((piStack_14c != (int *)0x0) &&
           (iVar7 = piStack_14c[1], piStack_14c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar8 = auStack_158._4_4_;
        if (((int *)auStack_158._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar5 = piStack_174;
        if ((piStack_174 != (int *)0x0) &&
           (iVar7 = piStack_174[1], piStack_174[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar8 = auStack_180._4_4_;
        if (((int *)auStack_180._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(auStack_180._4_4_);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar5 = piStack_184;
        if ((piStack_184 != (int *)0x0) &&
           (iVar7 = piStack_184[1], piStack_184[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piStack_1a4;
        if ((piStack_1a4 != (int *)0x0) &&
           (iVar7 = piStack_1a4[1], piStack_1a4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar8 = auStack_1b0._4_4_;
        if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar5 = uStack_1b8._4_4_;
        if ((uStack_1b8._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        if (uStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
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



/* F12233   WASM index 12233  Address 0x80ded42e */

undefined4 * unnamed_function_12233(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d16f0;
  if (*(char *)((int)param1 + 0x77) < '\0') {
    unnamed_function_14769(param1[0x1b]);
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



/* F12234   WASM index 12234  Address 0x80ded4d5 */

void unnamed_function_12234(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d16f0;
  if (*(char *)((int)param1 + 0x77) < '\0') {
    unnamed_function_14769(param1[0x1b]);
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



/* F12235   WASM index 12235  Address 0x80ded57e */

void unnamed_function_12235(int param1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param1 + 100);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 0;
    iVar2 = *(int *)(iVar1 + 0x38);
    *(undefined4 *)(iVar1 + 0x38) = 0x1743cc;
    uVar3 = *(uint *)(iVar2 + 4);
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(iVar1 + 0x2c));
    }
  }
  *(undefined4 *)(param1 + 100) = 0;
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  return;
}



/* F12236   WASM index 12236  Address 0x80ded5d0 */

undefined4 * unnamed_function_12236(undefined4 *param1)

{
  *param1 = 0x1d1898;
  if (*(uint *)(param1[0xe] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xe] + 4) * 4))(param1[0xb]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F12237   WASM index 12237  Address 0x80ded637 */

void unnamed_function_12237(undefined4 *param1)

{
  *param1 = 0x1d1898;
  if (*(uint *)(param1[0xe] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xe] + 4) * 4))(param1[0xb]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F12238   WASM index 12238  Address 0x80ded6a1 */

void unnamed_function_12238(int param1,undefined4 param2,double param3)

{
  if (*(char *)(*(int *)(param1 + 0x38) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x34) * 4))(param1 + 0x2c);
  }
  return;
}



/* F12239   WASM index 12239  Address 0x80ded6be */

void unnamed_function_12239(int param1,uint param2)

{
  int *piVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 auStack_78 [2];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 auStack_8 [2];
  
  auStack_8[1] = 0x148017;
  auStack_8[0] = 0x13fbed;
  iVar5 = 0;
  do {
    uVar4 = *(undefined4 *)((int)auStack_8 + iVar5);
    uVar2 = unnamed_function_14745(uVar4);
    if (0x7fffffee < uVar2) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar2 < 0xb) {
      uStack_c = CONCAT13((char)uVar2,(undefined3)uStack_c);
      ppppuVar3 = &pppuStack_14;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_c = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_14 = ppppuVar3;
      uStack_10 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,uVar4,ppppuVar3);
    }
    *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
    _auStack_b8 = ZEXT816(0);
    uStack_c0 = 0;
    uStack_a4 = 1;
    uStack_d0 = 2;
    auStack_d8[0] = 0x12e523;
    puStack_a8 = auStack_d8;
    uStack_e0 = CONCAT44(1,puStack_a8);
    dStack_c8 = (double)param2;
    unnamed_function_5756(auStack_a0,&uStack_e0);
    uStack_50 = uStack_80;
    auStack_70 = auStack_a0;
    uStack_44 = 1;
    auStack_78[0] = 0x143d1f;
    _auStack_60 = _auStack_90;
    uStack_80 = 0;
    puStack_48 = auStack_78;
    uStack_e8 = CONCAT44(1,puStack_48);
    _auStack_90 = ZEXT816(0);
    unnamed_function_5756(auStack_40,&uStack_e8);
    unnamed_function_12909(param1 + 0x48,&pppuStack_14,auStack_40);
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_60._4_4_;
    if (((int *)auStack_60._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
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
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_c < 0) {
      unnamed_function_14769(pppuStack_14);
    }
    iVar5 = iVar5 + 4;
  } while (iVar5 != 8);
  return;
}



/* F12240   WASM index 12240  Address 0x80dedcbc */

char * unnamed_function_12240(undefined4 param1)

{
  char **ppcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 (*param2) [16];
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int param3;
  undefined4 *param1_00;
  int iVar14;
  uint uVar15;
  int *piVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  char *pcStack_74;
  int *piStack_70;
  char cStack_69;
  undefined8 uStack_68;
  int iStack_60;
  int iStack_5c;
  char *pcStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  char **ppcStack_28;
  int *piStack_24;
  undefined8 *puStack_20;
  int iStack_1c;
  char **ppcStack_10;
  int aiStack_c [2];
  char *pcStack_4;
  
  pcVar5 = (char *)export::_Znwm(0x50);
  puVar6 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar6 + 0xb) = 0;
  pcVar5[0x14] = '\0';
  pcVar5[0x15] = '\0';
  pcVar5[0x16] = '\0';
  pcVar5[0x17] = '\0';
  pcVar5[0x18] = '\0';
  pcVar5[0x19] = '\0';
  pcVar5[0x1a] = '\0';
  pcVar5[0x1b] = '\0';
  pcVar5[8] = '\v';
  pcVar5[9] = '\0';
  pcVar5[10] = '\0';
  pcVar5[0xb] = '\0';
  pcVar5[0xc] = '\x10';
  pcVar5[0xd] = '\0';
  pcVar5[0xe] = '\0';
  pcVar5[0xf] = -0x80;
  *(undefined8 **)(pcVar5 + 4) = puVar6;
  pcVar5[0x20] = '\0';
  pcVar5[0x21] = '\0';
  pcVar5[0x22] = '\0';
  pcVar5[0x23] = '\0';
  pcVar5[0x24] = '\0';
  pcVar5[0x25] = '\0';
  pcVar5[0x26] = '\0';
  pcVar5[0x27] = '\0';
  *(char **)(pcVar5 + 0x10) = pcVar5 + 0x14;
  *(char **)(pcVar5 + 0x1c) = pcVar5 + 0x20;
  pcVar5[0x2c] = -1;
  pcVar5[0x2d] = -1;
  pcVar5[0x2e] = -1;
  pcVar5[0x2f] = -1;
  pcVar5[0x2a] = '\0';
  pcVar5[0x28] = '\0';
  pcVar5[0x29] = '\0';
  pcVar5[0] = 'P';
  pcVar5[1] = '\x19';
  pcVar5[2] = '\x1d';
  pcVar5[3] = '\0';
  *(undefined1 (*) [16])(pcVar5 + 0x30) = ZEXT816(0);
  pcVar5[0x40] = '\0';
  pcVar5[0x41] = '\0';
  pcVar5[0x42] = '\0';
  pcVar5[0x43] = '\0';
  *(undefined4 *)((int)puVar6 + 7) = uRam00140d5f;
  *puVar6 = CONCAT17((undefined1)uRam00140d5f,uRam00140d58);
  piVar7 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar7 + 3) = 1;
  *piVar7 = 0x1745a4;
  *(int **)(pcVar5 + 0x48) = piVar7;
  piVar7[1] = 0;
  piVar7[2] = 1;
  piVar16 = piVar7 + 3;
  *(int **)(pcVar5 + 0x44) = piVar16;
  piVar8 = (int *)export::_Znwm(0x10);
  piVar8[3] = 3;
  *piVar8 = 0x179c70;
  piVar8[1] = 0;
  piVar8[2] = 0;
  piVar9 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar9 + 3) = 0;
  *piVar9 = 0x1745a4;
  piVar9[1] = 2;
  piVar9[2] = 0;
  piVar7[2] = piVar7[2] + 1;
  piVar8[1] = piVar8[1] + 1;
  uVar10 = unnamed_function_8414();
  unnamed_function_10947(&pcStack_58,uVar10);
  uVar10 = unnamed_function_10507();
  unnamed_function_10948(&puStack_48,&pcStack_58,uVar10);
  param2 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2[1][0xd] = 0;
  *(ulonglong *)(param2[1] + 5) = CONCAT53(uRam0013f61e,uRam0013f61b);
  *(ulonglong *)param2[1] = CONCAT35(uRam0013f61b,uRam0013f616);
  *param2 = auRam0013f606;
  ppcStack_28 = (char **)export::_Znwm(0xc);
  puStack_20 = (undefined8 *)0x1;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (ppcStack_28,param2,0x1d);
  piStack_24 = (int *)0x1;
  unnamed_function_10948(&piStack_38,&puStack_48,&ppcStack_28);
  ppcVar1 = ppcStack_28;
  if (ppcStack_28 != (char **)0x0) {
    if (piStack_24 != (int *)0x0) {
      iVar3 = (int)piStack_24 * 0xc;
      do {
        if (*(char *)((int)ppcVar1 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)ppcVar1 + iVar3 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    piStack_24 = (int *)(((int)ppcVar1 - (int)ppcStack_28) / 0xc);
    unnamed_function_14769(ppcStack_28);
  }
  unnamed_function_14769(param2);
  puVar11 = puStack_48;
  if (puStack_48 != (undefined4 *)0x0) {
    if (iStack_44 != 0) {
      iVar3 = iStack_44 * 0xc;
      do {
        if (*(char *)((int)puVar11 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar11 + iVar3 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    iStack_44 = ((int)puVar11 - (int)puStack_48) / 0xc;
    unnamed_function_14769(puStack_48);
  }
  pcVar17 = pcStack_58;
  if (pcStack_58 != (char *)0x0) {
    if (piStack_54 != (int *)0x0) {
      iVar3 = (int)piStack_54 * 0xc;
      do {
        if (pcVar17[iVar3 + -1] < '\0') {
          unnamed_function_14769(*(undefined4 *)(pcVar17 + iVar3 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    piStack_54 = (int *)(((int)pcVar17 - (int)pcStack_58) / 0xc);
    unnamed_function_14769(pcStack_58);
  }
  iStack_60 = 0;
  uStack_68 = 0;
  if (iStack_34 != 0) {
    piVar12 = piStack_38 + iStack_34 * 3;
    iVar14 = 0;
    iVar3 = 0;
    piVar4 = piStack_38;
    do {
      iVar20 = iVar14 * 0xc;
      if (iVar14 == 0) {
        iVar2 = 0;
code_r0x80dee08b:
        if (iVar2 == iVar20) goto code_r0x80dee093;
      }
      else {
        iVar2 = 0;
        iVar18 = (int)*(char *)((int)piVar4 + 0xb);
        piVar13 = (int *)*piVar4;
        if (-1 < iVar18) {
          piVar13 = piVar4;
        }
        param3 = piVar4[1];
        if (-1 < iVar18) {
          param3 = iVar18;
        }
        do {
          puVar11 = (undefined4 *)(iVar2 + iVar3);
          iVar19 = (int)*(char *)((int)puVar11 + 0xb);
          iVar18 = puVar11[1];
          if (-1 < iVar19) {
            iVar18 = iVar19;
          }
          if (param3 == iVar18) {
            param1_00 = (undefined4 *)*puVar11;
            if (-1 < iVar19) {
              param1_00 = puVar11;
            }
            iVar18 = unnamed_function_14743(param1_00,piVar13,param3);
            if (iVar18 == 0) goto code_r0x80dee08b;
          }
          iVar2 = iVar2 + 0xc;
        } while (iVar20 != iVar2);
code_r0x80dee093:
        pcStack_74 = (char *)(iVar3 + iVar20);
        puStack_20 = &uStack_68;
        ppcStack_28 = &pcStack_74;
        piStack_24 = piVar4;
        if (iVar14 == iStack_60) {
          unnamed_function_174(&ppcStack_28);
        }
        else {
          if (*(char *)((int)piVar4 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (pcStack_74,*piVar4,piVar4[1]);
          }
          else {
            *(int *)(pcStack_74 + 8) = piVar4[2];
            *(undefined8 *)pcStack_74 = *(undefined8 *)piVar4;
          }
          pcStack_74 = pcStack_74 + 0xc;
        }
        iVar14 = ((int)pcStack_74 - (int)uStack_68) / 0xc;
        uStack_68 = CONCAT44(iVar14,(int)uStack_68);
        iVar3 = (int)uStack_68;
      }
      piVar4 = piVar4 + 3;
    } while (piVar4 != piVar12);
  }
  piVar4 = piStack_38;
  if (piStack_38 != (int *)0x0) {
    if (iStack_34 != 0) {
      iVar3 = iStack_34 * 0xc;
      do {
        if (*(char *)((int)piVar4 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)piVar4 + iVar3 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    iStack_34 = ((int)piVar4 - (int)piStack_38) / 0xc;
    unnamed_function_14769(piStack_38);
  }
  piVar7[2] = piVar7[2] + 1;
  piVar8[1] = piVar8[1] + 1;
  piVar9[1] = piVar9[1] + 1;
  iStack_1c = 0x1d197c;
  puStack_20 = (undefined8 *)0x3213;
  ppcStack_28 = (char **)export::_Znwm(0x1c);
  ppcStack_28[6] = (char *)piVar9;
  piVar4 = piVar9 + 3;
  ppcStack_28[5] = (char *)piVar4;
  ppcStack_28[4] = (char *)piVar8;
  piVar12 = piVar8 + 3;
  ppcStack_28[3] = (char *)piVar12;
  ppcStack_28[2] = (char *)piVar7;
  ppcStack_28[1] = (char *)piVar16;
  *ppcStack_28 = pcVar5;
  unnamed_function_10958(&uStack_68,0,&ppcStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(ppcStack_28);
  }
  iVar3 = (int)uStack_68;
  if ((int)uStack_68 != 0) {
    iVar14 = (int)uStack_68;
    if (uStack_68._4_4_ != 0) {
      iVar14 = uStack_68._4_4_ * 0xc;
      do {
        iVar20 = iVar14 + iVar3;
        if (*(char *)(iVar20 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar20 + -0xc));
        }
        iVar14 = iVar14 + -0xc;
      } while (iVar14 != 0);
      iVar14 = (int)uStack_68;
    }
    uStack_68 = CONCAT44((iVar3 - iVar14) / 0xc,(int)uStack_68);
    unnamed_function_14769(iVar14);
  }
  unnamed_function_4455(&pcStack_58);
  piVar7[2] = piVar7[2] + 1;
  piVar8[1] = piVar8[1] + 1;
  piVar9[1] = piVar9[1] + 1;
  iStack_2c = 0x1d198c;
  uStack_30 = 0x3214;
  piStack_38 = (int *)export::_Znwm(0x1c);
  pcVar17 = pcStack_58;
  piStack_38[6] = (int)piVar9;
  piStack_38[5] = (int)piVar4;
  piStack_38[4] = (int)piVar8;
  piStack_38[3] = (int)piVar12;
  piStack_38[2] = (int)piVar7;
  piStack_38[1] = (int)piVar16;
  *piStack_38 = (int)pcVar5;
  if (*pcStack_58 == '\x01') {
    if (pcStack_58[1] == '\0') {
      unnamed_function_12243(piStack_38);
    }
  }
  else {
    if (*(int *)(pcStack_58 + 0x40) == *(int *)(pcStack_58 + 0x44)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x3c,&piStack_38);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_58 + 0x3c) + *(int *)(pcStack_58 + 0x40) * 0x10);
      *puVar6 = CONCAT44(iStack_34,piStack_38);
      *(undefined4 *)(puVar6 + 1) = uStack_30;
      *(int *)((int)puVar6 + 0xc) = iStack_2c;
      if (*(int *)(iStack_2c + 4) != 0) {
        uStack_30 = 0;
        iStack_2c = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcVar17 + 0x40) = (int)puVar6 - *(int *)(pcVar17 + 0x3c) >> 4;
  }
  piVar9[1] = piVar9[1] + 1;
  iVar3 = 0x1d199c;
  iStack_3c = 0x1d199c;
  uStack_40 = 0x3215;
  puStack_48 = (undefined4 *)export::_Znwm(8);
  puStack_48[1] = piVar9;
  *puStack_48 = piVar4;
  if (*pcStack_58 == '\x01') {
    if (pcStack_58[1] == '\x01') {
      *(undefined1 *)piVar4 = 1;
    }
  }
  else {
    if (*(int *)(pcStack_58 + 0x4c) == *(int *)(pcStack_58 + 0x50)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x48,&puStack_48);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_58 + 0x48) + *(int *)(pcStack_58 + 0x4c) * 0x10);
      *puVar6 = CONCAT44(iStack_44,puStack_48);
      *(undefined4 *)(puVar6 + 1) = uStack_40;
      *(int *)((int)puVar6 + 0xc) = iStack_3c;
      if (*(int *)(iStack_3c + 4) != 0) {
        uStack_40 = 0;
        iStack_3c = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcStack_58 + 0x4c) = (int)puVar6 - *(int *)(pcStack_58 + 0x48) >> 4;
    iVar3 = iStack_3c;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_48);
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(piStack_38);
  }
  piVar13 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piVar13[2];
    if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  unnamed_function_4331(&pcStack_74);
  piVar7[2] = piVar7[2] + 1;
  piVar8[1] = piVar8[1] + 1;
  piVar9[1] = piVar9[1] + 1;
  iStack_4c = 0x1d19ac;
  uStack_50 = 0x3216;
  pcStack_58 = (char *)export::_Znwm(0x1c);
  pcVar17 = pcStack_74;
  *(int **)(pcStack_58 + 0x18) = piVar9;
  *(int **)(pcStack_58 + 0x14) = piVar4;
  *(int **)(pcStack_58 + 0x10) = piVar8;
  *(int **)(pcStack_58 + 0xc) = piVar12;
  *(int **)(pcStack_58 + 8) = piVar7;
  *(int **)(pcStack_58 + 4) = piVar16;
  *(char **)pcStack_58 = pcVar5;
  if (*pcStack_74 == '\x01') {
    if (pcStack_74[1] == '\0') {
      unnamed_function_12243(pcStack_58);
    }
  }
  else {
    if (*(int *)(pcStack_74 + 0x14) == *(int *)(pcStack_74 + 0x18)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_74 + 0x10,&pcStack_58);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_74 + 0x10) + *(int *)(pcStack_74 + 0x14) * 0x10);
      *puVar6 = CONCAT44(piStack_54,pcStack_58);
      *(undefined4 *)(puVar6 + 1) = uStack_50;
      *(int *)((int)puVar6 + 0xc) = iStack_4c;
      if (*(int *)(iStack_4c + 4) != 0) {
        uStack_50 = 0;
        iStack_4c = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcVar17 + 0x14) = (int)puVar6 - *(int *)(pcVar17 + 0x10) >> 4;
  }
  piVar9[1] = piVar9[1] + 1;
  iVar3 = 0x1d199c;
  iStack_5c = 0x1d199c;
  iStack_60 = 0x3215;
  puVar11 = (undefined4 *)export::_Znwm(8);
  pcVar17 = pcStack_74;
  puVar11[1] = piVar9;
  *puVar11 = piVar4;
  uStack_68 = CONCAT44(uStack_68._4_4_,puVar11);
  if (*pcStack_74 == '\x01') {
    if (pcStack_74[1] == '\x01') {
      *(undefined1 *)piVar4 = 1;
    }
  }
  else {
    if (*(int *)(pcStack_74 + 0x20) == *(int *)(pcStack_74 + 0x24)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_74 + 0x1c,&uStack_68);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_74 + 0x1c) + *(int *)(pcStack_74 + 0x20) * 0x10);
      *puVar6 = uStack_68;
      *(int *)(puVar6 + 1) = iStack_60;
      *(int *)((int)puVar6 + 0xc) = iStack_5c;
      if (*(int *)(iStack_5c + 4) != 0) {
        iStack_60 = 0;
        iStack_5c = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcVar17 + 0x20) = (int)puVar6 - *(int *)(pcVar17 + 0x1c) >> 4;
    iVar3 = iStack_5c;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))((int)uStack_68);
  }
  if (*(uint *)(iStack_4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(pcStack_58);
  }
  piVar16 = piStack_70;
  if ((piStack_70 != (int *)0x0) && (iVar3 = piStack_70[1], piStack_70[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_70 + 8) * 4))(piStack_70);
    iVar3 = piVar16[2];
    if ((iVar3 == 0) || (piVar16[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  cStack_69 = '\x05';
  pcStack_74 = pcRam0012ece4;
  piStack_70._0_2_ = (ushort)bRam0012ece8;
  ppcStack_10 = &pcStack_74;
  pcStack_4 = pcVar5 + 0x1c;
  unnamed_function_8710(aiStack_c,&pcStack_4,ppcStack_10,&ppcStack_10);
  iVar3 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar14 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar15 = *(uint *)(iVar14 + 4);
  if (uVar15 != 0) {
    (**(code **)((ulonglong)uVar15 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(char **)(iVar3 + 0x1c) = pcVar5;
  *(undefined4 *)(iVar3 + 0x28) = 0x1d19bc;
  *(undefined4 *)(iVar3 + 0x24) = 0x3217;
  *(undefined4 *)(iVar3 + 0x34) = 0;
  iVar14 = *(int *)(iVar3 + 0x38);
  *(undefined4 *)(iVar3 + 0x38) = 0x1743cc;
  uVar15 = *(uint *)(iVar14 + 4);
  if (uVar15 != 0) {
    (**(code **)((ulonglong)uVar15 * 4))(*(undefined4 *)(iVar3 + 0x2c));
  }
  *(undefined4 *)(iVar3 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar3 + 0x34) = 0x1d5;
  if (cStack_69 < '\0') {
    unnamed_function_14769(pcStack_74);
  }
  piStack_70 = (int *)((uint)piStack_70 & 0xffffff00);
  pcStack_74 = (char *)0x776f6873;
  cStack_69 = '\x04';
  ppcStack_10 = &pcStack_74;
  pcVar17 = pcVar5 + 0x10;
  pcStack_4 = pcVar17;
  unnamed_function_8679(aiStack_c,&pcStack_4,ppcStack_10,&ppcStack_10);
  iVar3 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar14 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar15 = *(uint *)(iVar14 + 4);
  if (uVar15 != 0) {
    (**(code **)((ulonglong)uVar15 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar3 + 0x28) = 0x1d1a8c;
  *(undefined4 *)(iVar3 + 0x24) = 0x3218;
  *(char **)(iVar3 + 0x1c) = pcVar5;
  if (cStack_69 < '\0') {
    unnamed_function_14769(pcStack_74);
  }
  cStack_69 = '\x06';
  pcStack_74 = pcRam00147f0d;
  piStack_70._0_3_ = (uint3)uRam00147f11;
  ppcStack_10 = &pcStack_74;
  pcStack_4 = pcVar17;
  unnamed_function_8679(aiStack_c,&pcStack_4,ppcStack_10,&ppcStack_10);
  iVar3 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar14 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar15 = *(uint *)(iVar14 + 4);
  if (uVar15 != 0) {
    (**(code **)((ulonglong)uVar15 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar3 + 0x28) = 0x1d1a9c;
  *(undefined4 *)(iVar3 + 0x24) = 0x3219;
  *(char **)(iVar3 + 0x1c) = pcVar5;
  if (cStack_69 < '\0') {
    unnamed_function_14769(pcStack_74);
  }
  cStack_69 = '\x06';
  pcStack_74 = pcRam0013bf2f;
  piStack_70._0_3_ = (uint3)uRam0013bf33;
  ppcStack_10 = &pcStack_74;
  pcStack_4 = pcVar17;
  unnamed_function_8679(aiStack_c,&pcStack_4,ppcStack_10,&ppcStack_10);
  iVar3 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar14 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar15 = *(uint *)(iVar14 + 4);
  if (uVar15 != 0) {
    (**(code **)((ulonglong)uVar15 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar3 + 0x28) = 0x1d1aac;
  *(undefined4 *)(iVar3 + 0x24) = 0x321a;
  *(char **)(iVar3 + 0x1c) = pcVar5;
  if (cStack_69 < '\0') {
    unnamed_function_14769(pcStack_74);
  }
  cStack_69 = '\x05';
  pcStack_74 = pcRam00142396;
  piStack_70._0_2_ = (ushort)bRam0014239a;
  ppcStack_10 = &pcStack_74;
  pcStack_4 = pcVar17;
  unnamed_function_8679(aiStack_c,&pcStack_4,ppcStack_10,&ppcStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar3 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar15 = *(uint *)(iVar3 + 4);
  if (uVar15 != 0) {
    (**(code **)((ulonglong)uVar15 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1d1abc;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x321b;
  *(char **)(aiStack_c[0] + 0x1c) = pcVar5;
  if (cStack_69 < '\0') {
    unnamed_function_14769(pcStack_74);
  }
  iVar3 = piVar9[1];
  piVar9[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar3 = piVar9[1];
  piVar9[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar3 = piVar8[1];
  piVar8[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  iVar3 = piVar7[2];
  if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
  }
  iVar3 = piVar9[1];
  piVar9[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar3 = piVar8[1];
  piVar8[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  iVar3 = piVar7[2];
  if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
  }
  return pcVar5;
}



/* F12241   WASM index 12241  Address 0x80deed4a */

void unnamed_function_12241(undefined4 *param1)

{
  unnamed_function_12243(*param1);
  return;
}



/* F12242   WASM index 12242  Address 0x80deed55 */

void unnamed_function_12242(undefined4 *param1,undefined4 param2)

{
  unnamed_function_12243(*param1);
  return;
}



/* F12243   WASM index 12243  Address 0x80deed61 */

void unnamed_function_12243(int *param1)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar4 = (int *)param1[2];
  if (((piVar4 != (int *)0x0) && (piVar4[1] != -1)) && (*(char *)param1[5] == '\0')) {
    iVar5 = *param1;
    iVar7 = *(int *)param1[3];
    *(int *)param1[3] = iVar7 + -1;
    if (iVar7 < 2) {
      piStack_4 = (int *)export::_Znwm(0x68);
      *piStack_4 = 0x17430c;
      piStack_4[1] = 0;
      piStack_4[2] = 0;
      piStack_8 = piStack_4 + 4;
      memory_fill(0,0x58,0,piStack_8);
      iVar6 = param1[1];
      piVar4[2] = piVar4[2] + 1;
      unnamed_function_4460(auStack_30);
      iVar7 = unnamed_function_4332(auStack_30,&piStack_8,8000.0);
      if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)
         ) {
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
      if ((piStack_1c != (int *)0x0) &&
         (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar8 = piStack_1c[2];
        if ((iVar8 == 0) || (piStack_1c[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      if (iVar7 == 0) {
        if ((piVar4[1] != -1) && (*(char *)(iVar5 + 0x2a) == '\0')) {
          unnamed_function_10939();
          iStack_24 = 0x1743cc;
          uStack_28 = 0x1d4;
          uVar3 = unnamed_function_10531(auStack_30);
          iVar7 = *(int *)(iVar5 + 0x38);
          *(undefined4 *)(iVar5 + 0x38) = uVar3;
          if (iVar7 != 0) {
            uVar3 = unnamed_function_10517(iVar7);
            unnamed_function_14769(uVar3);
          }
          if (*(uint *)(iStack_24 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(auStack_30[0]);
          }
          *(undefined1 *)(iVar5 + 0x28) = 1;
        }
      }
      else {
        piVar4[2] = piVar4[2] + 1;
        iVar7 = 0x1d196c;
        iStack_34 = 0x1d196c;
        uStack_38 = 0x321c;
        piStack_40 = (int *)export::_Znwm(0xc);
        piVar1 = piStack_8;
        piStack_40[2] = (int)piVar4;
        piStack_40[1] = iVar6;
        *piStack_40 = iVar5;
        if ((char)*piStack_8 == '\x01') {
          if (*(char *)((int)piStack_8 + 1) == '\0') {
            unnamed_function_12251(&piStack_40,&piStack_40);
          }
        }
        else {
          if (piStack_8[0x10] == piStack_8[0x11]) {
            puVar2 = (undefined8 *)unnamed_function_180(piStack_8 + 0xf,&piStack_40);
          }
          else {
            puVar2 = (undefined8 *)(piStack_8[0xf] + piStack_8[0x10] * 0x10);
            *(undefined4 *)((int)puVar2 + 0xc) = 0x1d196c;
            *puVar2 = CONCAT44(uStack_3c,piStack_40);
            *(undefined4 *)(puVar2 + 1) = 0x321c;
            iStack_34 = 0x1743cc;
            uStack_38 = 0;
            puVar2 = puVar2 + 2;
          }
          piVar1[0x10] = (int)puVar2 - piVar1[0xf] >> 4;
          iVar7 = iStack_34;
        }
        if (*(uint *)(iVar7 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(piStack_40);
        }
      }
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
  }
  return;
}



/* F12244   WASM index 12244  Address 0x80def108 */

void unnamed_function_12244(undefined1 *param1,int *param2,undefined4 param3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auStack_780 [16];
  undefined1 auStack_770 [16];
  undefined8 uStack_760;
  undefined1 auStack_758 [16];
  undefined1 auStack_748 [16];
  undefined8 uStack_738;
  undefined1 auStack_730 [16];
  undefined1 auStack_720 [16];
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined1 auStack_700 [16];
  undefined1 auStack_6f0 [16];
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined1 auStack_648 [16];
  undefined1 auStack_638 [16];
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined1 auStack_608 [16];
  undefined4 uStack_5f8;
  uint uStack_5f4;
  undefined1 auStack_5f0 [16];
  undefined1 auStack_5e0 [4];
  undefined1 auStack_5dc [12];
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined8 uStack_5b8;
  undefined4 uStack_5b0;
  int *piStack_5ac;
  undefined1 auStack_5a8 [4];
  undefined1 auStack_5a4 [12];
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [16];
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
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
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined4 uStack_374;
  undefined1 uStack_370;
  undefined1 uStack_36f;
  char cStack_369;
  int *piStack_368;
  uint uStack_364;
  undefined2 uStack_360;
  undefined1 uStack_35e;
  char cStack_35d;
  int iStack_35c;
  int *piStack_358;
  undefined4 uStack_350;
  int iStack_34c;
  int *piStack_348;
  undefined4 uStack_340;
  int iStack_33c;
  int *piStack_338;
  undefined4 uStack_330;
  int iStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_320;
  int iStack_31c;
  int *piStack_318;
  undefined4 uStack_310;
  int iStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_300;
  int iStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f0;
  int iStack_2ec;
  int *piStack_2e8;
  undefined4 uStack_2e0;
  int iStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d0;
  int iStack_2cc;
  int *piStack_2c8;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 auStack_2b8 [2];
  undefined4 uStack_2b0;
  int iStack_2ac;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined4 *puStack_288;
  undefined4 *puStack_284;
  undefined1 auStack_280 [20];
  int *piStack_26c;
  int *piStack_264;
  int *piStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  int *piStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 uStack_228;
  undefined7 uStack_227;
  undefined8 uStack_220;
  undefined4 *puStack_218;
  undefined4 *puStack_214;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined8 uStack_1f0;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  undefined8 uStack_1c0;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined8 uStack_190;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int *piStack_124;
  undefined8 uStack_120;
  int *piStack_118;
  int *piStack_114;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar14 = 0;
  piVar17 = (int *)*param2;
  uVar23 = 0;
  uVar1 = 0;
  pcVar4 = (char *)unnamed_function_7012(param3,0);
  dVar24 = *(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    dVar24 = 0.0;
  }
  iVar5 = unnamed_function_5280(dVar24);
  uVar10 = (undefined4)((ulonglong)dVar24 >> 0x20);
  uVar2 = uVar23;
  if ((((char)piVar17[10] != '\x01') || (uVar2 = uVar1, *(char *)((int)piVar17 + 0x29) != '\0')) ||
     (iRam001f541c == 0)) goto code_r0x80df1306;
  iVar18 = *(int *)(iRam001f541c + 0x264);
  piVar19 = *(int **)(iRam001f541c + 0x268);
  if (piVar19 != (int *)0x0) {
    piVar19[1] = piVar19[1] + 1;
  }
  if (((iVar18 != 0) && (iVar18 = *(int *)(iVar18 + 0x1c), uVar23 = uVar1, iVar18 != 0)) &&
     (*(char *)(iVar18 + 0x3e0) == '\x01')) {
    unnamed_function_5449(auStack_28,iVar18 + 0x1b0);
    piVar17[0xc] = 0;
    piVar17[0xd] = 0;
    piVar17[0xb] = iVar5;
    *(undefined1 *)((int)piVar17 + 0x29) = 1;
    uStack_38 = 0;
    auStack_48 = ZEXT816(0);
    auStack_50[0] = 5;
    piStack_2c = (int *)export::_Znwm(0x18);
    piStack_2c[5] = 0;
    *piStack_2c = 0x174360;
    *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
    uStack_58 = 0x1388af;
    uStack_78 = 0;
    uStack_80 = 3;
    piStack_30 = piStack_2c + 3;
    uStack_54 = 8;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    puVar7 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)(puVar6 + 4) = 0x800000200000001d;
    puVar6[3] = puVar7;
    *(undefined1 *)((int)puVar7 + 0x1d) = 0;
    *(ulonglong *)((int)puVar7 + 0x15) = CONCAT53(uRam0013f61e,uRam0013f61b);
    auVar25._13_3_ = uRam0013f61b;
    auVar25._0_13_ = auRam0013f60e;
    *(undefined1 (*) [16])(puVar7 + 1) = auVar25;
    *puVar7 = uRam0013f606;
    puStack_70 = puVar6 + 3;
    auStack_68 = ZEXT816(0);
    auStack_390 = ZEXT816(0);
    uStack_380 = CONCAT44(uStack_54,uStack_58);
    auStack_3a8._1_7_ = uStack_7f;
    auStack_3a8[0] = uStack_80;
    auStack_3a8._8_8_ = uStack_78;
    uStack_398 = CONCAT44(puVar6,puStack_70);
    puStack_6c = puVar6;
    unnamed_function_7016(auStack_50,&uStack_380,auStack_3a8);
    uStack_84 = 1;
    uStack_88 = 0x12e198;
    uStack_b0 = 2;
    uStack_a8 = 0x407f400000000000;
    uStack_a0 = 0;
    auStack_98 = ZEXT816(0);
    uStack_3d0 = 0x407f400000000000;
    uStack_3c8 = 0;
    auStack_3c0 = ZEXT816(0);
    uStack_3b0 = 0x10012e198;
    uStack_3d8 = CONCAT71(uStack_af,2);
    unnamed_function_7016(auStack_50,&uStack_3b0,&uStack_3d8);
    uStack_b4 = 4;
    uStack_b8 = 0x12eef6;
    uStack_e0 = 1;
    uStack_d8 = 0x3ff0000000000000;
    uStack_d0 = 0;
    auStack_c8 = ZEXT816(0);
    uStack_400 = 0x3ff0000000000000;
    uStack_3f8 = 0;
    auStack_3f0 = ZEXT816(0);
    uStack_3e0 = 0x40012eef6;
    uStack_408 = CONCAT71(uStack_df,1);
    unnamed_function_7016(auStack_50,&uStack_3e0,&uStack_408);
    uStack_e4 = 7;
    uStack_e8 = 0x134502;
    unnamed_function_10643(&uStack_110);
    uStack_410 = CONCAT44(uStack_e4,uStack_e8);
    uStack_438 = uStack_110;
    auStack_430 = auStack_108;
    auStack_420 = auStack_f8;
    unnamed_function_7016(auStack_50,&uStack_410,&uStack_438);
    uStack_120 = 0;
    uStack_130 = 0;
    uStack_128 = 0;
    piStack_124 = (int *)0x0;
    uStack_138 = 5;
    piStack_114 = (int *)export::_Znwm(0x18);
    piStack_114[5] = 0;
    *piStack_114 = 0x174360;
    *(undefined1 (*) [16])(piStack_114 + 1) = ZEXT816(0);
    uStack_13c = 5;
    uStack_140 = 0x143e3b;
    uStack_160 = 0;
    uStack_168 = 3;
    piStack_118 = piStack_114 + 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(puVar6 + 4) = 0x8000002000000010;
    puVar6[3] = pauVar8;
    pauVar8[1][0] = 0;
    *pauVar8 = auRam00152d10;
    puStack_158 = puVar6 + 3;
    auStack_150 = ZEXT816(0);
    auStack_450 = ZEXT816(0);
    uStack_440 = CONCAT44(uStack_13c,uStack_140);
    auStack_468._1_7_ = uStack_167;
    auStack_468[0] = uStack_168;
    auStack_468._8_8_ = uStack_160;
    uStack_458 = CONCAT44(puVar6,puStack_158);
    puStack_154 = puVar6;
    unnamed_function_7016(&uStack_138,&uStack_440,auStack_468);
    uStack_16c = 7;
    uStack_170 = 0x13b049;
    uStack_190 = 0;
    uStack_198 = 3;
    puStack_184 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_184 + 0x17) = 7;
    *puStack_184 = 0x174328;
    *(undefined8 *)(puStack_184 + 1) = 0;
    *(undefined1 *)((int)puStack_184 + 0x13) = 0;
    *(uint *)((int)puStack_184 + 0xf) = CONCAT31(uRam00151ee6,uRam00151ee2._3_1_);
    puStack_184[3] = uRam00151ee2;
    puStack_188 = puStack_184 + 3;
    auStack_180 = ZEXT816(0);
    auStack_480 = ZEXT816(0);
    uStack_470 = CONCAT44(uStack_16c,uStack_170);
    auStack_498._1_7_ = uStack_197;
    auStack_498[0] = uStack_198;
    auStack_498._8_8_ = uStack_190;
    uStack_488 = CONCAT44(puStack_184,puStack_188);
    unnamed_function_7016(&uStack_138,&uStack_470,auStack_498);
    uStack_19c = 6;
    uStack_1a0 = 0x13c1d4;
    uStack_1c0 = 0;
    uStack_1c8 = 3;
    puStack_1b4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_1b4 + 0x17) = 6;
    *puStack_1b4 = 0x174328;
    *(undefined8 *)(puStack_1b4 + 1) = 0;
    *(undefined1 *)((int)puStack_1b4 + 0x12) = 0;
    *(undefined2 *)(puStack_1b4 + 4) = uRam00152c44;
    puStack_1b4[3] = uRam00152c40;
    puStack_1b8 = puStack_1b4 + 3;
    auStack_1b0 = ZEXT816(0);
    auStack_4b0 = ZEXT816(0);
    uStack_4a0 = CONCAT44(uStack_19c,uStack_1a0);
    auStack_4c8._1_7_ = uStack_1c7;
    auStack_4c8[0] = uStack_1c8;
    auStack_4c8._8_8_ = uStack_1c0;
    uStack_4b8 = CONCAT44(puStack_1b4,puStack_1b8);
    unnamed_function_7016(&uStack_138,&uStack_4a0,auStack_4c8);
    uStack_1cc = 5;
    uStack_1d0 = 0x166ab1;
    uStack_1f0 = 0;
    uStack_1f8 = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    puVar7 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)(puVar6 + 4) = 0x800000100000000b;
    puVar6[3] = puVar7;
    *(undefined1 *)((int)puVar7 + 0xb) = 0;
    *(undefined4 *)((int)puVar7 + 7) = uRam00150065;
    *puVar7 = CONCAT17((undefined1)uRam00150065,uRam0015005e);
    puStack_1e8 = puVar6 + 3;
    auStack_1e0 = ZEXT816(0);
    auStack_4e0 = ZEXT816(0);
    uStack_4d0 = CONCAT44(uStack_1cc,uStack_1d0);
    auStack_4f8._1_7_ = uStack_1f7;
    auStack_4f8[0] = uStack_1f8;
    auStack_4f8._8_8_ = uStack_1f0;
    uStack_4e8 = CONCAT44(puVar6,puStack_1e8);
    puStack_1e4 = puVar6;
    unnamed_function_7016(&uStack_138,&uStack_4d0,auStack_4f8);
    uStack_1fc = 5;
    uStack_200 = 0x16667e;
    uStack_220 = 0;
    uStack_228 = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    puVar7 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)(puVar6 + 4) = 0x800000100000000f;
    puVar6[3] = puVar7;
    *(undefined1 *)((int)puVar7 + 0xf) = 0;
    *(ulonglong *)((int)puVar7 + 7) = CONCAT71(uRam00150f99,uRam00150f98);
    *puVar7 = CONCAT17(uRam00150f98,uRam00150f91);
    puStack_218 = puVar6 + 3;
    auStack_210 = ZEXT816(0);
    auStack_510 = ZEXT816(0);
    uStack_500 = CONCAT44(uStack_1fc,uStack_200);
    auStack_528._1_7_ = uStack_227;
    auStack_528[0] = uStack_228;
    auStack_528._8_8_ = uStack_220;
    uStack_518 = CONCAT44(puVar6,puStack_218);
    puStack_214 = puVar6;
    unnamed_function_7016(&uStack_138,&uStack_500,auStack_528);
    uStack_22c = 4;
    uStack_230 = 0x139465;
    uStack_558 = CONCAT71(uStack_137,uStack_138);
    uStack_250 = uStack_130;
    uStack_248 = uStack_128;
    piStack_244 = piStack_124;
    if (piStack_124 != (int *)0x0) {
      piStack_124[1] = piStack_124[1] + 1;
    }
    uStack_240 = (undefined4)uStack_120;
    iStack_23c = (int)uStack_120._4_4_;
    if (uStack_120._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_120._4_4_ + 4) = *(int *)((int)uStack_120._4_4_ + 4) + 1;
    }
    piStack_238 = piStack_118;
    piStack_234 = piStack_114;
    if (piStack_114 != (int *)0x0) {
      piStack_114[1] = piStack_114[1] + 1;
    }
    uStack_530 = 0x400139465;
    auStack_550._8_4_ = uStack_128;
    auStack_550._0_8_ = uStack_130;
    auStack_550._12_4_ = piStack_124;
    auStack_540._8_4_ = piStack_118;
    auStack_540._0_8_ = uStack_120;
    auStack_540._12_4_ = piStack_114;
    uStack_258 = uStack_558;
    unnamed_function_7016(auStack_50,&uStack_530,&uStack_558);
    uStack_35e = 0;
    cStack_35d = '\n';
    piStack_368 = (int *)uRam0012fad0;
    uStack_364 = (uint)((ulonglong)uRam0012fad0 >> 0x20);
    uStack_360 = uRam0012fad8;
    unnamed_function_10969(auStack_280,&piStack_368,auStack_50);
    if ((piStack_25c != (int *)0x0) &&
       (iVar5 = piStack_25c[1], piStack_25c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,piStack_25c);
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_25c[2];
      if ((iVar5 == 0) || (piStack_25c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piStack_25c);
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_264 != (int *)0x0) &&
       (iVar5 = piStack_264[1], piStack_264[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,piStack_264);
      (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_264[2];
      if ((iVar5 == 0) || (piStack_264[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piStack_264);
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_26c != (int *)0x0) &&
       (iVar5 = piStack_26c[1], piStack_26c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,piStack_26c);
      (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_26c[2];
      if ((iVar5 == 0) || (piStack_26c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piStack_26c);
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (cStack_35d < '\0') {
      unnamed_function_14769(piStack_368);
    }
    piStack_368 = (int *)export::_Znwm(0x10);
    *(undefined1 *)((int)piStack_368 + 0xb) = 0;
    *(ulonglong *)piStack_368 = CONCAT17((undefined1)uRam0013ab02,uRam0013aafb);
    *(undefined4 *)((int)piStack_368 + 7) = uRam0013ab02;
    uStack_364 = 0xb;
    uStack_360 = 0x10;
    uStack_35e = 0;
    cStack_35d = -0x80;
    unnamed_function_9296(&piStack_368);
    if (cStack_35d < '\0') {
      unnamed_function_14769(piStack_368);
    }
    uStack_2a0 = 0;
    auStack_298 = ZEXT816(0);
    uStack_2a8 = 5;
    cStack_35d = '\a';
    piStack_368 = piRam0013a813;
    uStack_364 = (uint)uRam0013a817;
    puStack_284 = (undefined4 *)export::_Znwm(0x18);
    puStack_284[5] = 0;
    *puStack_284 = 0x174360;
    *(undefined1 (*) [16])(puStack_284 + 1) = ZEXT816(0);
    puStack_288 = puStack_284 + 3;
    iStack_2ac = 0x1743cc;
    uStack_2b0 = 0x2c43;
    auStack_580._1_7_ = uStack_2a7;
    auStack_580[0] = uStack_2a8;
    auStack_580._8_8_ = uStack_2a0;
    auStack_570 = auStack_298;
    uStack_560 = CONCAT44(puStack_284,puStack_288);
    unnamed_function_10941(&piStack_368,auStack_580,auStack_2b8);
    if (*(uint *)(iStack_2ac + 4) != 0) {
      uVar3 = CONCAT44(uVar10,auStack_2b8[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_2ac + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (cStack_35d < '\0') {
      unnamed_function_14769(piStack_368);
    }
    iStack_35c = 0x1d19cc;
    uStack_360 = 0x321d;
    uStack_35e = 0;
    cStack_35d = 0;
    iStack_34c = 0x1d19dc;
    uStack_350 = 0x321e;
    iStack_33c = 0x1d19ec;
    uStack_340 = 0x321f;
    iStack_2ec = 0x1d19fc;
    uStack_2f0 = 0x3220;
    iStack_32c = 0x1d1a0c;
    uStack_330 = 0x3221;
    iStack_2dc = 0x1d1a3c;
    uStack_2e0 = 0x3222;
    iStack_2fc = 0x1d1a2c;
    uStack_300 = 0x3223;
    iStack_31c = 0x1d1a1c;
    uStack_320 = 0x3224;
    iStack_2bc = 0x1d1a5c;
    uStack_2c0 = 0x3225;
    iStack_2cc = 0x1d1a4c;
    uStack_2d0 = 0x3226;
    uStack_310 = 0x3227;
    iStack_30c = 0x1d1a6c;
    piStack_368 = piVar17;
    piStack_358 = piVar17;
    piStack_348 = piVar17;
    piStack_338 = piVar17;
    piStack_318 = piVar17;
    piStack_2e8 = piVar17;
    piStack_2c8 = piVar17;
    piVar9 = (int *)export::_Znwm(0x1d0);
    *piVar9 = 0x1cd470;
    piVar9[1] = 0;
    piVar9[2] = 0;
    piVar21 = piVar9 + 4;
    unnamed_function_10668(piVar21,&piStack_368);
    piVar20 = (int *)piVar9[5];
    if (piVar20 == (int *)0x0) {
      piVar9[4] = (int)piVar21;
      piVar9[1] = piVar9[1] + 1;
      piVar9[2] = piVar9[2] + 1;
      piVar9[5] = (int)piVar9;
code_r0x80deff84:
      iVar5 = piVar9[1];
      piVar9[1] = iVar5 + -1;
      if (iVar5 == 0) {
        uVar3 = CONCAT44(uVar10,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar9[2];
        if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar10,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
          uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
    }
    else if (piVar20[1] == -1) {
      piVar9[4] = (int)(piVar9 + 4);
      piVar9[1] = piVar9[1] + 1;
      piVar9[2] = piVar9[2] + 1;
      piVar9[5] = (int)piVar9;
      iVar5 = piVar20[2];
      if ((iVar5 == 0) || (piVar20[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
      goto code_r0x80deff84;
    }
    piVar17[0xf] = (int)piVar21;
    piVar21 = (int *)piVar17[0x10];
    piVar17[0x10] = (int)piVar9;
    if ((piVar21 != (int *)0x0) && (iVar5 = piVar21[1], piVar21[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar21[2];
      if ((iVar5 == 0) || (piVar21[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (*(uint *)(iStack_2bc + 4) != 0) {
      uVar3 = CONCAT44(uVar10,piStack_2c8);
      (**(code **)((ulonglong)*(uint *)(iStack_2bc + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_2cc + 4) != 0) {
      uVar3 = CONCAT44(uVar10,uStack_2d8);
      (**(code **)((ulonglong)*(uint *)(iStack_2cc + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_2dc + 4) != 0) {
      uVar3 = CONCAT44(uVar10,piStack_2e8);
      (**(code **)((ulonglong)*(uint *)(iStack_2dc + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_2ec + 4) != 0) {
      uVar3 = CONCAT44(uVar10,uStack_2f8);
      (**(code **)((ulonglong)*(uint *)(iStack_2ec + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_2fc + 4) != 0) {
      uVar3 = CONCAT44(uVar10,uStack_308);
      (**(code **)((ulonglong)*(uint *)(iStack_2fc + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_30c + 4) != 0) {
      uVar3 = CONCAT44(uVar10,piStack_318);
      (**(code **)((ulonglong)*(uint *)(iStack_30c + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_31c + 4) != 0) {
      uVar3 = CONCAT44(uVar10,uStack_328);
      (**(code **)((ulonglong)*(uint *)(iStack_31c + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_32c + 4) != 0) {
      uVar3 = CONCAT44(uVar10,piStack_338);
      (**(code **)((ulonglong)*(uint *)(iStack_32c + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_33c + 4) != 0) {
      uVar3 = CONCAT44(uVar10,piStack_348);
      (**(code **)((ulonglong)*(uint *)(iStack_33c + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_34c + 4) != 0) {
      uVar3 = CONCAT44(uVar10,piStack_358);
      (**(code **)((ulonglong)*(uint *)(iStack_34c + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(uint *)(iStack_35c + 4) != 0) {
      uVar3 = CONCAT44(uVar10,piStack_368);
      (**(code **)((ulonglong)*(uint *)(iStack_35c + 4) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    iVar5 = piVar17[0x11];
    piVar9 = (int *)piVar17[0x12];
    if (piVar9 != (int *)0x0) {
      piVar9[2] = piVar9[2] + 1;
      piVar9[2] = piVar9[2] + 1;
    }
    cStack_369 = '\x05';
    uStack_374 = uRam00147f74;
    uStack_370 = uRam00147f78;
    iStack_35c = 0x1d1a7c;
    uStack_360 = 0x3228;
    uStack_35e = 0;
    cStack_35d = 0;
    uStack_36f = 0;
    piStack_368 = (int *)export::_Znwm(0xc);
    piStack_368[2] = (int)piVar9;
    piStack_368[1] = iVar5;
    *piStack_368 = (int)piVar17;
    unnamed_function_10970(&uStack_374,&piStack_368);
    if (*(uint *)(iStack_35c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_35c + 4) * 4))(CONCAT44(uVar10,piStack_368));
    }
    if (cStack_369 < '\0') {
      unnamed_function_14769(uStack_374);
    }
    iVar5 = piVar17[0xf];
    *(int *)(iVar5 + 0xd4) = piVar17[0xb];
    *(undefined2 *)(iVar5 + 0xd0) = 0x100;
    uStack_58c = 6;
    uStack_590 = 0x137fa5;
    uStack_650 = 0x600137fa5;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_650);
    if (*pcVar4 == '\x02') {
      uStack_594 = 6;
      uStack_598 = 0x137fa5;
      uStack_658 = 0x600137fa5;
      uVar10 = 2;
      pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_658);
      if (*(double *)(pcVar4 + 8) != 2.0) {
        uVar10 = 1;
      }
      uVar11 = 1;
      if ((byte)(*pcVar4 - 1U) < 2) {
        uVar11 = uVar10;
      }
    }
    else {
      uVar11 = 1;
    }
    *(undefined4 *)(iVar5 + 0x7c) = uVar11;
    uStack_5bc = 9;
    uStack_5c0 = 0x143d7a;
    uStack_660 = 0x900143d7a;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_660);
    dVar24 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar24 = 0.0;
    }
    uVar10 = unnamed_function_5280(dVar24);
    *(undefined4 *)(iVar5 + 0x80) = uVar10;
    uStack_5bc = 9;
    uStack_5c0 = 0x143d2f;
    uStack_668 = 0x900143d2f;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_668);
    dVar24 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar24 = 0.0;
    }
    uVar10 = unnamed_function_5280(dVar24);
    *(undefined4 *)(iVar5 + 0x84) = uVar10;
    uStack_5bc = 9;
    uStack_5c0 = 0x13739c;
    uStack_670 = 0x90013739c;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_670);
    dVar24 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar24 = 0.0;
    }
    uVar10 = unnamed_function_5280(dVar24);
    *(undefined4 *)(iVar5 + 0x88) = uVar10;
    uStack_5bc = 8;
    uStack_5c0 = 0x137508;
    uStack_678 = 0x800137508;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_678);
    dVar24 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar24 = 0.0;
    }
    uVar10 = unnamed_function_5280(dVar24);
    *(undefined4 *)(iVar5 + 0x8c) = uVar10;
    uStack_5bc = 10;
    uStack_5c0 = 0x1665fd;
    uStack_680 = 0xa001665fd;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_680);
    dVar24 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar24 = 0.0;
    }
    uVar10 = unnamed_function_5280(dVar24);
    *(undefined4 *)(iVar5 + 0x94) = uVar10;
    uStack_5bc = 9;
    uStack_5c0 = 0x166623;
    uStack_688 = 0x900166623;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_688);
    dVar24 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar24 = 0.0;
    }
    uVar10 = unnamed_function_5280(dVar24);
    *(undefined4 *)(iVar5 + 0x98) = uVar10;
    uStack_5bc = 9;
    uStack_5c0 = 0x137449;
    uStack_690 = 0x900137449;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_690);
    dVar24 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar24 = 0.0;
    }
    uVar10 = unnamed_function_5280(dVar24);
    *(undefined4 *)(iVar5 + 0x90) = uVar10;
    uStack_5bc = 6;
    uStack_5c0 = 0x132d10;
    uStack_698 = 0x600132d10;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_698);
    dVar24 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar24 = 0.0;
    }
    uVar10 = unnamed_function_5280(dVar24);
    *(undefined4 *)(iVar5 + 0x9c) = uVar10;
    uStack_5c0 = 0x12ebad;
    uStack_5bc = 4;
    uStack_6a0 = 0x40012ebad;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_6a0);
    dVar24 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar24 = 0.0;
    }
    uVar10 = unnamed_function_5280(dVar24);
    *(undefined4 *)(iVar5 + 0xa0) = uVar10;
    uStack_5c4 = 5;
    uStack_5c8 = 0x138b82;
    uStack_6a8 = 0x500138b82;
    uVar10 = (undefined4)((ulonglong)dVar24 >> 0x20);
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_6a8);
    if (*pcVar4 == '\x04') {
      uStack_5cc = 5;
      uStack_5d0 = 0x138b82;
      uStack_6b0 = 0x500138b82;
      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_6b0);
      auVar25 = *pauVar8;
      uStack_5c0 = auVar25._0_4_;
      uStack_5bc = auVar25._4_4_;
      uStack_5b8 = auVar25._8_8_;
      uStack_5b0 = *(undefined4 *)pauVar8[1];
      piStack_5ac = *(int **)(pauVar8[1] + 4);
      if (piStack_5ac != (int *)0x0) {
        piStack_5ac[1] = piStack_5ac[1] + 1;
      }
      iVar18 = *(int *)(pauVar8[1] + 0xc);
      _auStack_5a8 = *(undefined8 *)(pauVar8[1] + 8);
      if (iVar18 != 0) {
        *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
      }
      auStack_5a4._4_4_ = *(undefined4 *)pauVar8[2];
      auStack_5a4._8_4_ = *(undefined4 *)(pauVar8[2] + 4);
      if (auStack_5a4._8_4_ != 0) {
        *(int *)(auStack_5a4._8_4_ + 4) = *(int *)(auStack_5a4._8_4_ + 4) + 1;
      }
    }
    else {
      _auStack_5a8 = ZEXT816(0);
      uStack_5b8 = 0;
      uStack_5b0 = 0;
      piStack_5ac = (int *)0x0;
      uStack_5c0 = CONCAT31(uStack_5c0._1_3_,4);
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_5a4._0_4_ = puVar6;
      auStack_5a8 = (undefined1  [4])(puVar6 + 3);
    }
    uVar11 = unnamed_function_7012(&uStack_5c0,1);
    iVar18 = unnamed_function_7010(uVar11);
    if (iVar18 == 0) {
      uVar11 = 0;
    }
    else {
      uStack_5f4 = 2;
      uStack_5f8 = 0x146670;
      uStack_6b8 = 0x200146670;
      uVar12 = unnamed_function_7014(uVar11,&uStack_6b8);
      iVar18 = unnamed_function_7010(uVar12);
      if (iVar18 == 0) {
        uVar11 = 0;
      }
      else {
        uStack_588 = 0x146670;
        uStack_584 = 2;
        uStack_6c0 = 0x200146670;
        pcVar4 = (char *)unnamed_function_7014(uVar11,&uStack_6c0);
        dVar24 = *(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          dVar24 = 0.0;
        }
        uVar11 = unnamed_function_5280(dVar24);
        uVar10 = (undefined4)((ulonglong)dVar24 >> 0x20);
      }
    }
    uVar12 = unnamed_function_7012(&uStack_5c0,2);
    iVar18 = unnamed_function_7010(uVar12);
    if (iVar18 != 0) {
      uStack_5f4 = 2;
      uStack_5f8 = 0x146670;
      uStack_6c8 = 0x200146670;
      uVar13 = unnamed_function_7014(uVar12,&uStack_6c8);
      iVar18 = unnamed_function_7010(uVar13);
      if (iVar18 != 0) {
        uStack_588 = 0x146670;
        uStack_584 = 2;
        uStack_6d0 = 0x200146670;
        pcVar4 = (char *)unnamed_function_7014(uVar12,&uStack_6d0);
        dVar24 = *(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          dVar24 = 0.0;
        }
        uVar14 = unnamed_function_5280(dVar24);
        uVar10 = (undefined4)((ulonglong)dVar24 >> 0x20);
      }
    }
    uVar12 = unnamed_function_7012(&uStack_5c0,3);
    iVar18 = unnamed_function_7010(uVar12);
    if (iVar18 == 0) {
      uVar12 = 0;
    }
    else {
      uStack_5f4 = 2;
      uStack_5f8 = 0x146670;
      uStack_6d8 = 0x200146670;
      uVar13 = unnamed_function_7014(uVar12,&uStack_6d8);
      iVar18 = unnamed_function_7010(uVar13);
      if (iVar18 == 0) {
        uVar12 = 0;
      }
      else {
        uStack_588 = 0x146670;
        uStack_584 = 2;
        uStack_6e0 = 0x200146670;
        pcVar4 = (char *)unnamed_function_7014(uVar12,&uStack_6e0);
        dVar24 = *(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          dVar24 = 0.0;
        }
        uVar12 = unnamed_function_5280(dVar24);
        uVar10 = (undefined4)((ulonglong)dVar24 >> 0x20);
      }
    }
    *(undefined4 *)(iVar5 + 0xac) = uVar14;
    *(undefined4 *)(iVar5 + 0xa8) = uVar11;
    *(undefined4 *)(iVar5 + 0xb0) = uVar12;
    *(undefined4 *)(iVar5 + 0xe4) = uVar12;
    *(undefined1 *)(iVar5 + 0xd8) = 1;
    *(undefined8 *)(iVar5 + 0xdc) = *(undefined8 *)(iVar5 + 0xa8);
    _auStack_5e0 = ZEXT816(0);
    auStack_5f0 = ZEXT816(0);
    uStack_5f8 = CONCAT31(uStack_5f8._1_3_,4);
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_5dc._0_4_ = puVar6;
    auStack_5e0 = (undefined1  [4])(puVar6 + 3);
    iVar18 = iVar5 + 0xe8;
    unnamed_function_240(iVar18,&uStack_5f8);
    uVar14 = auStack_5dc._8_4_;
    if (((int *)auStack_5dc._8_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_5dc._8_4_ + 4), *(int *)(auStack_5dc._8_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar3 = CONCAT44(uVar10,auStack_5dc._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5dc._8_4_ + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar15 = *(int *)(uVar14 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar14 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar3 = CONCAT44(uVar10,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar14 = auStack_5dc._0_4_;
    if (((int *)auStack_5dc._0_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_5dc._0_4_ + 4), *(int *)(auStack_5dc._0_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar3 = CONCAT44(uVar10,auStack_5dc._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5dc._0_4_ + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar15 = *(int *)(uVar14 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar14 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar3 = CONCAT44(uVar10,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar14 = auStack_5f0._12_4_;
    if (((int *)auStack_5f0._12_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_5f0._12_4_ + 4), *(int *)(auStack_5f0._12_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar3 = CONCAT44(uVar10,auStack_5f0._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5f0._12_4_ + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar15 = *(int *)(uVar14 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar14 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar3 = CONCAT44(uVar10,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uStack_620 = 0;
    auStack_618 = ZEXT816(0);
    auStack_608 = ZEXT816(0);
    uStack_708 = 0;
    auStack_700 = ZEXT816(0);
    auStack_6f0 = ZEXT816(0);
    unnamed_function_7013(iVar18,&uStack_708);
    uVar14 = unnamed_function_7012(&uStack_5c0,1);
    iVar15 = unnamed_function_7010(uVar14);
    if (iVar15 == 0) {
      uStack_628 = 0;
      auStack_638 = ZEXT816(0);
      auStack_648 = ZEXT816(0);
    }
    else {
      uVar14 = unnamed_function_7012(&uStack_5c0,1);
      unnamed_function_5757(auStack_648,uVar14);
    }
    uStack_710 = uStack_628;
    auStack_720 = auStack_638;
    auStack_730 = auStack_648;
    unnamed_function_7013(iVar18,auStack_730);
    uVar14 = unnamed_function_7012(&uStack_5c0,2);
    iVar15 = unnamed_function_7010(uVar14);
    if (iVar15 == 0) {
      uStack_628 = 0;
      auStack_638 = ZEXT816(0);
      auStack_648 = ZEXT816(0);
    }
    else {
      uVar14 = unnamed_function_7012(&uStack_5c0,2);
      unnamed_function_5757(auStack_648,uVar14);
    }
    uStack_738 = uStack_628;
    auStack_748 = auStack_638;
    auStack_758 = auStack_648;
    unnamed_function_7013(iVar18,auStack_758);
    uVar14 = unnamed_function_7012(&uStack_5c0,3);
    iVar15 = unnamed_function_7010(uVar14);
    if (iVar15 == 0) {
      uStack_628 = 0;
      auStack_638 = ZEXT816(0);
      auStack_648 = ZEXT816(0);
    }
    else {
      uVar14 = unnamed_function_7012(&uStack_5c0,3);
      unnamed_function_5757(auStack_648,uVar14);
    }
    uStack_760 = uStack_628;
    auStack_770 = auStack_638;
    auStack_780 = auStack_648;
    unnamed_function_7013(iVar18,auStack_780);
    iVar18 = *(int *)(iVar5 + 0x9c);
    uVar23 = iVar18 - 10;
    if (100 < uVar23) {
      if (iVar18 < 1) {
        iVar18 = 0;
      }
      iVar15 = 4;
      if (iVar18 < 4) {
        iVar15 = iVar18;
      }
      uVar23 = iVar15 * 0x19;
    }
    *(uint *)(iVar5 + 200) = uVar23;
    *(undefined4 *)(iVar5 + 0xcc) = *(undefined4 *)(iVar5 + 0xa0);
    iVar18 = 0;
    uStack_5f4 = uStack_5f4 & 0xffffff00;
    uStack_5f8 = 0x72696168;
    auStack_5f0[3] = 4;
    iVar22 = *(int *)(iVar5 + 0x84);
    uVar14 = *(undefined4 *)(iVar5 + 0x7c);
    iVar15 = unnamed_function_10627(&uStack_5f8,uVar14);
    if (iVar15 < 1) {
      iVar18 = 2;
    }
    else {
      do {
        iVar16 = unnamed_function_10628(iVar18 + 2,&uStack_5f8,uVar14);
        if (iVar16 == iVar22) {
          iVar18 = iVar18 + 2;
          goto code_r0x80df0d92;
        }
        iVar18 = iVar18 + 1;
      } while (iVar15 != iVar18);
      iVar18 = 2;
    }
code_r0x80df0d92:
    *(int *)(iVar5 + 0xb4) = iVar18;
    if (auStack_5f0[3] < '\0') {
      unnamed_function_14769(uStack_5f8);
    }
    iVar18 = 0;
    uStack_5f4 = uStack_5f4 & 0xffffff00;
    uStack_5f8 = 0x65636166;
    auStack_5f0[3] = 4;
    iVar22 = *(int *)(iVar5 + 0x80);
    uVar14 = *(undefined4 *)(iVar5 + 0x7c);
    iVar15 = unnamed_function_10627(&uStack_5f8,uVar14);
    if (iVar15 < 1) {
      iVar18 = 2;
    }
    else {
      do {
        iVar16 = unnamed_function_10628(iVar18 + 2,&uStack_5f8,uVar14);
        if (iVar16 == iVar22) {
          iVar18 = iVar18 + 2;
          goto code_r0x80df0e29;
        }
        iVar18 = iVar18 + 1;
      } while (iVar15 != iVar18);
      iVar18 = 2;
    }
code_r0x80df0e29:
    *(int *)(iVar5 + 0xb8) = iVar18;
    if (auStack_5f0[3] < '\0') {
      unnamed_function_14769(uStack_5f8);
    }
    uVar3 = CONCAT44(uVar10,iVar5 + 0x110);
    (**(code **)((ulonglong)*(uint *)(iVar5 + 0x118) * 4))(uVar3);
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar5 + 0x130);
    (**(code **)((ulonglong)*(uint *)(iVar5 + 0x138) * 4))(uVar3);
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar5 + 0x150);
    (**(code **)((ulonglong)*(uint *)(iVar5 + 0x158) * 4))(uVar3);
    uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar14 = auStack_5a4._8_4_;
    if (((int *)auStack_5a4._8_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_5a4._8_4_ + 4), *(int *)(auStack_5a4._8_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,auStack_5a4._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5a4._8_4_ + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar14 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar14 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar14 = auStack_5a4._0_4_;
    if (((int *)auStack_5a4._0_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_5a4._0_4_ + 4), *(int *)(auStack_5a4._0_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,auStack_5a4._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5a4._0_4_ + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar14 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar14 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar17 = piStack_5ac;
    if ((piStack_5ac != (int *)0x0) &&
       (iVar5 = piStack_5ac[1], piStack_5ac[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,piStack_5ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_5ac + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar17[2];
      if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piVar9 != (int *)0x0) &&
       ((iVar5 = piVar9[2], iVar5 == 0 || (piVar9[2] = iVar5 + -1, iVar5 == 0)))) {
      uVar3 = CONCAT44(uVar10,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    piVar17 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar5 = piStack_114[1], piStack_114[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar17[2];
      if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar17 = uStack_120._4_4_;
    if ((uStack_120._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,uStack_120._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar17[2];
      if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar17 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar5 = piStack_124[1], piStack_124[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,piStack_124);
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar17[2];
      if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar17 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar17[2];
      if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar17 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,uStack_38._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar17[2];
      if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar14 = auStack_48._12_4_;
    if (((int *)auStack_48._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,auStack_48._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar14 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar14 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar10,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar10,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar10,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar10,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar23 = 1;
  }
  uVar2 = uVar23;
  if ((piVar19 != (int *)0x0) && (iVar5 = piVar19[1], piVar19[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(CONCAT44(uVar10,piVar19));
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
    }
  }
code_r0x80df1306:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)uVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F12245   WASM index 12245  Address 0x80df133f */

void unnamed_function_12245(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int param1_00;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined8 *puStack_c;
  longlong lStack_8;
  
  param1_00 = *param2;
  *(undefined8 *)(param1_00 + 0x30) = 0;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *puStack_c = CONCAT17((undefined1)uRam0013c863,uRam0013c85c);
  *(undefined4 *)((int)puStack_c + 7) = uRam0013c863;
  lStack_8 = -0x7fffffeffffffff5;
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
  unnamed_function_12261(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12246   WASM index 12246  Address 0x80df1575 */

void unnamed_function_12246(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  int iVar2;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = *param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  if (*pcVar1 == '\0') {
    cStack_15 = '\t';
    uStack_17 = 0;
    uStack_20 = uRam00146b98;
    uStack_18 = uRam00146ba0;
  }
  else {
    param2_00 = unnamed_function_7012(param3,0);
    unnamed_function_5761(&uStack_20,param2_00);
  }
  *(undefined8 *)(iVar2 + 0x30) = 0;
  iVar2 = *(int *)(iVar2 + 0x38);
  if (iVar2 != 0) {
    iStack_4 = 0x1743cc;
    uStack_8 = 0x8a4;
    unnamed_function_10523(iVar2,&uStack_20,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12247   WASM index 12247  Address 0x80df1671 */

void unnamed_function_12247(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12261(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12248   WASM index 12248  Address 0x80df16b4 */

undefined4 * unnamed_function_12248(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d1950;
  piVar1 = (int *)param1[0x12];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0xe];
  param1[0xe] = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_10517(iVar2);
    unnamed_function_14769(param1_00);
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



/* F12249   WASM index 12249  Address 0x80df17f3 */

void unnamed_function_12249(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12248(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12250   WASM index 12250  Address 0x80df17ff */

void unnamed_function_12250(int param1)

{
  undefined1 auVar1 [8];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined4 auStack_a8 [2];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  undefined2 uStack_40;
  short sStack_3e;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  *(undefined1 *)(param1 + 0x2a) = 1;
  piVar4 = *(int **)(param1 + 0x48);
  *(undefined8 *)(param1 + 0x44) = 0;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  auVar1 = auStack_70;
  if (*(char *)(param1 + 0x29) == '\x01') {
    *(undefined1 *)(param1 + 0x29) = 0;
    iStack_4 = 0x1743cc;
    uStack_8 = 0x1d5;
    auStack_68[3] = 5;
    auStack_70[4] = uRam00147f78;
    auStack_70._0_4_ = uRam00147f74;
    auStack_70._6_2_ = auVar1._6_2_;
    auStack_70[5] = 0;
    unnamed_function_10970(auStack_70,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    if (auStack_68[3] < '\0') {
      unnamed_function_14769(auStack_70._0_4_);
    }
    sStack_3e = 0xa00;
    uStack_48 = uRam00145453;
    uStack_40 = uRam0014545b;
    uStack_58 = 0;
    auStack_68 = ZEXT816(0);
    auStack_70[0] = 5;
    piStack_4c = (int *)export::_Znwm(0x18);
    piStack_4c[5] = 0;
    *piStack_4c = 0x174360;
    *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    unnamed_function_10969(auStack_38,&uStack_48,auStack_70);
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
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar3 = auStack_68._12_4_;
    if (((int *)auStack_68._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_68._12_4_ + 4), *(int *)(auStack_68._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._12_4_ + 8) * 4))(auStack_68._12_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    if (sStack_3e < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    auVar2 = auStack_68;
    uStack_90 = 0;
    auStack_88 = ZEXT816(0);
    uStack_98 = 5;
    auStack_68._0_3_ = auStack_68._1_3_ << 8;
    auStack_70 = (undefined1  [8])0x65736f6c632e6363;
    auStack_68._4_12_ = auVar2._4_12_;
    auStack_68[3] = 8;
    puStack_74 = (undefined4 *)export::_Znwm(0x18);
    puStack_74[5] = 0;
    *puStack_74 = 0x174360;
    *(undefined1 (*) [16])(puStack_74 + 1) = ZEXT816(0);
    puStack_78 = puStack_74 + 3;
    iStack_9c = 0x1743cc;
    uStack_a0 = 0x2c43;
    auStack_d0._1_7_ = uStack_97;
    auStack_d0[0] = uStack_98;
    auStack_d0._8_8_ = uStack_90;
    auStack_c0 = auStack_88;
    uStack_b0 = CONCAT44(puStack_74,puStack_78);
    unnamed_function_10941(auStack_70,auStack_d0,auStack_a8);
    if (*(uint *)(iStack_9c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(auStack_a8[0]);
    }
    if (auStack_68[3] < '\0') {
      unnamed_function_14769(auStack_70._0_4_);
    }
  }
  if (*(int *)(param1 + 0x38) != 0) {
    unnamed_function_10518(*(int *)(param1 + 0x38));
  }
  return;
}



/* F12251   WASM index 12251  Address 0x80df1cd2 */

void unnamed_function_12251(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  int param1_00;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = ((int *)*param1)[2];
  if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) &&
     (iVar2 = *(int *)*param1, *(char *)(iVar2 + 0x2a) == '\0')) {
    unnamed_function_10939();
    iStack_4 = 0x1743cc;
    uStack_8 = 0x1d4;
    uVar1 = unnamed_function_10531(auStack_10);
    param1_00 = *(int *)(iVar2 + 0x38);
    *(undefined4 *)(iVar2 + 0x38) = uVar1;
    if (param1_00 != 0) {
      uVar1 = unnamed_function_10517(param1_00);
      unnamed_function_14769(uVar1);
    }
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    *(undefined1 *)(iVar2 + 0x28) = 1;
  }
  return;
}



/* F12252   WASM index 12252  Address 0x80df1d65 */

void unnamed_function_12252(int *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  double dStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 *puStack_1bc;
  longlong lStack_1b8;
  undefined1 auStack_1b0 [20];
  int *piStack_19c;
  int *piStack_194;
  int *piStack_18c;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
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
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar3 = *(int *)(*param1 + 0x3c);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 6;
  uStack_30 = 0x137fa5;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_1d8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_1c8 = 0x600137fa5;
  uStack_1f0 = CONCAT71(uStack_57,2);
  dStack_1e8 = (double)*(int *)(iVar3 + 0x7c);
  uStack_1e0 = 0;
  dStack_50 = dStack_1e8;
  auStack_40 = auStack_1d8;
  unnamed_function_7016(auStack_28,&uStack_1c8,&uStack_1f0);
  auStack_70 = ZEXT816(0);
  uStack_88 = 2;
  uStack_5c = 9;
  uStack_60 = 0x134ca4;
  uStack_78 = 0;
  uStack_200 = 0;
  uStack_210 = 0;
  uStack_208 = 0;
  dStack_218 = (double)*(int *)(iVar3 + 200);
  uStack_220 = CONCAT71(uStack_87,2);
  uStack_1f8 = 0x900134ca4;
  dStack_80 = dStack_218;
  unnamed_function_7016(auStack_28,&uStack_1f8,&uStack_220);
  uStack_8c = 9;
  uStack_90 = 0x13085d;
  unnamed_function_10631(&uStack_c8,iVar3);
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_238 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_250._1_7_ = uStack_b7;
  auStack_250[0] = uStack_b8;
  auStack_250._8_8_ = uStack_b0;
  uStack_228 = CONCAT44(uStack_8c,uStack_90);
  uStack_240 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_238;
  unnamed_function_7016(auStack_28,&uStack_228,auStack_250);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 8;
  uStack_d0 = 0x1307be;
  unnamed_function_10632(&uStack_f8,iVar3);
  uStack_258 = CONCAT44(uStack_cc,uStack_d0);
  uStack_280 = uStack_f8;
  auStack_278 = auStack_f0;
  auStack_268 = auStack_e0;
  unnamed_function_7016(auStack_28,&uStack_258,&uStack_280);
  uStack_fc = 8;
  uStack_100 = 0x130854;
  unnamed_function_10633(&uStack_128,iVar3);
  uStack_288 = CONCAT44(uStack_fc,uStack_100);
  uStack_2b0 = uStack_128;
  auStack_2a8 = auStack_120;
  auStack_298 = auStack_110;
  unnamed_function_7016(auStack_28,&uStack_288,&uStack_2b0);
  uStack_12c = 6;
  uStack_130 = 0x134822;
  unnamed_function_10640(&uStack_158,iVar3);
  uStack_2b8 = CONCAT44(uStack_12c,uStack_130);
  uStack_2e0 = uStack_158;
  auStack_2d8 = auStack_150;
  auStack_2c8 = auStack_140;
  unnamed_function_7016(auStack_28,&uStack_2b8,&uStack_2e0);
  uStack_15c = 5;
  uStack_160 = 0x134e40;
  unnamed_function_10642(&uStack_188,iVar3);
  uStack_2e8 = CONCAT44(uStack_15c,uStack_160);
  uStack_310 = uStack_188;
  auStack_308 = auStack_180;
  auStack_2f8 = auStack_170;
  unnamed_function_7016(auStack_28,&uStack_2e8,&uStack_310);
  puStack_1bc = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_1bc + 0xd) = 0;
  *puStack_1bc = CONCAT35(uRam0013d58b,uRam0013d586);
  *(ulonglong *)((int)puStack_1bc + 5) = CONCAT53(uRam0013d58e,uRam0013d58b);
  lStack_1b8 = -0x7fffffeffffffff3;
  unnamed_function_10969(auStack_1b0,&puStack_1bc,auStack_28);
  if ((piStack_18c != (int *)0x0) &&
     (iVar3 = piStack_18c[1], piStack_18c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
    iVar3 = piStack_18c[2];
    if ((iVar3 == 0) || (piStack_18c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 0x10) * 4))(piStack_18c);
    }
  }
  if ((piStack_194 != (int *)0x0) &&
     (iVar3 = piStack_194[1], piStack_194[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar3 = piStack_194[2];
    if ((iVar3 == 0) || (piStack_194[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 0x10) * 4))(piStack_194);
    }
  }
  if ((piStack_19c != (int *)0x0) &&
     (iVar3 = piStack_19c[1], piStack_19c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar3 = piStack_19c[2];
    if ((iVar3 == 0) || (piStack_19c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 0x10) * 4))(piStack_19c);
    }
  }
  if (lStack_1b8 < 0) {
    unnamed_function_14769(puStack_1bc);
  }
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



/* F12253   WASM index 12253  Address 0x80df241d */

void unnamed_function_12253(int *param1)

{
  int iVar1;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar1 = *param1;
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xc) = 0;
  *puStack_34 = uRam0013481c;
  *(undefined4 *)(puStack_34 + 1) = uRam00134824;
  lStack_30 = -0x7fffffeffffffff4;
  unnamed_function_10640(auStack_60,*(undefined4 *)(iVar1 + 0x3c));
  unnamed_function_10969(auStack_28,&puStack_34,auStack_60);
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
  if ((piStack_3c != (int *)0x0) && (iVar1 = piStack_3c[1], piStack_3c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar1 = piStack_3c[2];
    if ((iVar1 == 0) || (piStack_3c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar1 = piStack_44[2];
    if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar1 = piStack_4c[2];
    if ((iVar1 == 0) || (piStack_4c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  return;
}



/* F12254   WASM index 12254  Address 0x80df26a9 */

void unnamed_function_12254(int *param1)

{
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  undefined1 uStack_38;
  char cStack_35;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_38 = 0;
  uStack_40 = 0x796c7070612e6363;
  cStack_35 = '\b';
  unnamed_function_10625(auStack_90,*(undefined4 *)(*param1 + 0x3c));
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_68 = 5;
  auStack_30 = auStack_90;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  puStack_44[5] = 0;
  *puStack_44 = 0x174360;
  *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
  uStack_4 = 6;
  uStack_8 = 0x142f35;
  uStack_10 = uStack_70;
  puStack_48 = puStack_44 + 3;
  auStack_20 = auStack_80;
  auStack_c0 = auStack_80;
  uStack_a8 = 0x600142f35;
  auStack_d0 = auStack_30;
  uStack_b0 = uStack_70;
  unnamed_function_7016(&uStack_68,&uStack_a8,auStack_d0);
  iStack_94 = 0x1743cc;
  uStack_98 = 0x2c43;
  uStack_f8 = CONCAT71(uStack_67,uStack_68);
  auStack_f0._8_8_ = uStack_58;
  auStack_f0._0_8_ = uStack_60;
  auStack_e0._8_4_ = puStack_48;
  auStack_e0._0_8_ = uStack_50;
  auStack_e0._12_4_ = puStack_44;
  unnamed_function_10941(&uStack_40,&uStack_f8,auStack_a0);
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(auStack_a0[0]);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F12255   WASM index 12255  Address 0x80df2864 */

void unnamed_function_12255(int *param1)

{
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 uStack_37;
  char cStack_35;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cStack_35 = '\t';
  uStack_40 = uRam0013481f;
  uStack_38 = uRam00134827;
  uStack_37 = 0;
  unnamed_function_10630(auStack_90,*(undefined4 *)(*param1 + 0x3c));
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_68 = 5;
  auStack_30 = auStack_90;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  puStack_44[5] = 0;
  *puStack_44 = 0x174360;
  *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
  uStack_4 = 6;
  uStack_8 = 0x134822;
  uStack_10 = uStack_70;
  puStack_48 = puStack_44 + 3;
  auStack_20 = auStack_80;
  auStack_c0 = auStack_80;
  uStack_a8 = 0x600134822;
  auStack_d0 = auStack_30;
  uStack_b0 = uStack_70;
  unnamed_function_7016(&uStack_68,&uStack_a8,auStack_d0);
  iStack_94 = 0x1743cc;
  uStack_98 = 0x2c43;
  uStack_f8 = CONCAT71(uStack_67,uStack_68);
  auStack_f0._8_8_ = uStack_58;
  auStack_f0._0_8_ = uStack_60;
  auStack_e0._8_4_ = puStack_48;
  auStack_e0._0_8_ = uStack_50;
  auStack_e0._12_4_ = puStack_44;
  unnamed_function_10941(&uStack_40,&uStack_f8,auStack_a0);
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(auStack_a0[0]);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F12256   WASM index 12256  Address 0x80df2a29 */

void unnamed_function_12256(int *param1,undefined4 param2)

{
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(int *)(*param1 + 0x38) != 0) {
    iStack_4 = 0x1743cc;
    uStack_8 = 0x8a4;
    unnamed_function_10524(*(int *)(*param1 + 0x38),param2,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
  }
  return;
}



/* F12257   WASM index 12257  Address 0x80df2a81 */

void unnamed_function_12257(int *param1,undefined1 (*param2) [16],int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [20];
  int *piStack_94;
  int *piStack_8c;
  int *piStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = 0;
  iVar9 = *param1;
  if (iRam001f541c == 0) {
    piVar11 = (int *)0x0;
  }
  else {
    iVar10 = *(int *)(iRam001f541c + 0x264);
    piVar11 = *(int **)(iRam001f541c + 0x268);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11[1] = piVar11[1] + 1;
    }
  }
  dVar8 = import::h::now();
  if (8.0 <= dVar8 / 1000.0 - *(double *)(iVar9 + 0x30)) {
    if (iVar10 != 0) {
      uStack_4 = 0xb;
      uStack_8 = 0x140d58;
      uStack_e0 = 0xb00140d58;
      iVar6 = unnamed_function_5358(iVar10,&uStack_e0);
      if (iVar6 != 0) {
        *(double *)(iVar9 + 0x30) = dVar8 / 1000.0;
        _auStack_18 = ZEXT816(0);
        uStack_28 = 0;
        iStack_24 = 0;
        uStack_20 = 0;
        piStack_1c = (int *)0x0;
        uStack_30 = CONCAT31(uStack_30._1_3_,4);
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        puVar7[5] = 0;
        *puVar7 = 0x1743b8;
        *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
        puStack_58 = (undefined8 *)CONCAT31(puStack_58._1_3_,2);
        auStack_14._0_4_ = puVar7;
        uStack_48 = 0;
        dStack_100 = (double)param3;
        auStack_40 = ZEXT816(0);
        uStack_f8 = 0;
        auStack_f0 = ZEXT816(0);
        auStack_18 = (undefined1  [4])(puVar7 + 3);
        uStack_108 = CONCAT44(uStack_54,puStack_58);
        uStack_50 = dStack_100;
        unnamed_function_7013(&uStack_30,&uStack_108);
        auStack_130 = *param2;
        uStack_70 = *(undefined4 *)param2[1];
        iStack_6c = *(int *)(param2[1] + 4);
        uVar3 = *(undefined8 *)param2[1];
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        uStack_68 = *(undefined4 *)(param2[1] + 8);
        iStack_64 = *(int *)(param2[1] + 0xc);
        if (iStack_64 != 0) {
          *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
        }
        uStack_60 = *(undefined4 *)param2[2];
        iStack_5c = *(int *)(param2[2] + 4);
        uStack_110 = *(undefined8 *)param2[2];
        if (iStack_5c != 0) {
          *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
        }
        auStack_120._8_4_ = uStack_68;
        auStack_120._0_8_ = uVar3;
        auStack_120._12_4_ = iStack_64;
        auStack_80 = auStack_130;
        unnamed_function_7013(&uStack_30,auStack_130);
        uStack_ac = 0xb;
        uStack_b0 = 0x140d58;
        uStack_160 = CONCAT44(uStack_2c,uStack_30);
        auVar2._8_4_ = uStack_28;
        auVar2._0_8_ = uStack_160;
        auVar2._12_4_ = iStack_24;
        uStack_d0 = auVar2._8_8_;
        uStack_c8 = uStack_20;
        piStack_c4 = piStack_1c;
        if (piStack_1c != (int *)0x0) {
          piStack_1c[1] = piStack_1c[1] + 1;
        }
        uStack_c0 = auStack_18;
        iStack_bc = auStack_14._0_4_;
        if (auStack_14._0_4_ != 0) {
          *(int *)(auStack_14._0_4_ + 4) = *(int *)(auStack_14._0_4_ + 4) + 1;
        }
        uStack_b8 = auStack_14._4_4_;
        iStack_b4 = auStack_14._8_4_;
        if (auStack_14._8_4_ != 0) {
          *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
        }
        uStack_138 = 0xb00140d58;
        auStack_158._8_4_ = uStack_20;
        auStack_158._0_8_ = uStack_d0;
        auStack_158._12_4_ = piStack_1c;
        auStack_148 = _auStack_18;
        uStack_d8 = uStack_160;
        unnamed_function_5359(auStack_a8,iVar10,&uStack_138,&uStack_160);
        if ((piStack_84 != (int *)0x0) &&
           (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar10 = piStack_84[2];
          if ((iVar10 == 0) || (piStack_84[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
          }
        }
        if ((piStack_8c != (int *)0x0) &&
           (iVar10 = piStack_8c[1], piStack_8c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar10 = piStack_8c[2];
          if ((iVar10 == 0) || (piStack_8c[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
          }
        }
        if ((piStack_94 != (int *)0x0) &&
           (iVar10 = piStack_94[1], piStack_94[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar10 = piStack_94[2];
          if ((iVar10 == 0) || (piStack_94[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
          }
        }
        uVar5 = auStack_14._8_4_;
        if (((int *)auStack_14._8_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
          iVar10 = *(int *)(uVar5 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        uVar5 = auStack_14._0_4_;
        if (((int *)auStack_14._0_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
          iVar10 = *(int *)(uVar5 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        piVar4 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar10 = piVar4[2];
          if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        goto code_r0x80df307e;
      }
    }
    iVar10 = *(int *)(iVar9 + 0x38);
    if (iVar10 != 0) {
      puStack_58 = (undefined8 *)export::_Znwm(0x20);
      *(undefined1 *)((int)puStack_58 + 0x1d) = 0;
      *puStack_58 = uRam00169f9a;
      auVar1._13_3_ = uRam00169faf;
      auVar1._0_13_ = auRam00169fa2;
      *(undefined1 (*) [16])(puStack_58 + 1) = auVar1;
      *(ulonglong *)((int)puStack_58 + 0x15) = CONCAT53(uRam00169fb2,uRam00169faf);
      uStack_54 = 0x1d;
      uStack_50._0_4_ = -0x7fffffe0;
      iStack_24 = 0x1743cc;
      uStack_28 = 0x8a4;
      unnamed_function_10524(iVar10,&puStack_58,&uStack_30);
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(uStack_30);
      }
      if ((int)uStack_50 < 0) {
        unnamed_function_14769(puStack_58);
      }
    }
  }
code_r0x80df307e:
  if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar10 = piVar11[2];
    if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F12258   WASM index 12258  Address 0x80df30d6 */

void unnamed_function_12258(undefined4 param1,undefined8 *param2)

{
  uint uVar1;
  undefined8 uStack_10;
  uint uStack_8;
  int iStack_4;
  
  uStack_10 = *param2;
  uStack_8 = *(uint *)(param2 + 1);
  iStack_4 = *(int *)((int)param2 + 0xc);
  uVar1 = *(uint *)(iStack_4 + 4);
  if (uVar1 != 0) {
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
  }
  if (*(char *)(iStack_4 + 8) == '\0') {
    (**(code **)((ulonglong)uStack_8 * 4))(&uStack_10);
    uVar1 = *(uint *)(iStack_4 + 4);
  }
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))((undefined4)uStack_10);
  }
  return;
}



/* F12259   WASM index 12259  Address 0x80df3151 */

void unnamed_function_12259(undefined4 *param1)

{
  unnamed_function_12261(*param1);
  return;
}



/* F12260   WASM index 12260  Address 0x80df315d */

void unnamed_function_12260(int *param1,char *param2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = ((int *)*param1)[2];
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar3 + 4) == -1) {
    return;
  }
  if (*param2 != '\x05') {
    return;
  }
  iVar3 = *(int *)*param1;
  if ((*(byte *)(iVar3 + 0x29) & 1) == 0) {
    return;
  }
  uStack_14 = 4;
  uStack_18 = 0x142bfb;
  uStack_30 = 0x400142bfb;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar5 = uStack_10._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_8._3_1_;
  }
  if (iVar5 == 4) {
    piVar6 = (int *)uStack_10;
    if (bVar1) {
      piVar6 = (int *)&uStack_10;
    }
    if (*piVar6 == 0x74697865) {
      unnamed_function_10637(*(undefined4 *)(iVar3 + 0x3c));
      goto code_r0x80df32f7;
    }
  }
  else if (iVar5 == 5) {
    piVar6 = (int *)uStack_10;
    if (bVar1) {
      piVar6 = (int *)&uStack_10;
    }
    if (*piVar6 == 0x65746e65 && (char)piVar6[1] == 'r') {
      unnamed_function_10634(*(undefined4 *)(iVar3 + 0x3c));
      goto code_r0x80df32f7;
    }
  }
  else if (iVar5 == 6) {
    piVar6 = (int *)uStack_10;
    if (bVar1) {
      piVar6 = (int *)&uStack_10;
    }
    if (*piVar6 == 0x646e6172 && (short)piVar6[1] == 0x6d6f) {
      unnamed_function_10626(*(undefined4 *)(iVar3 + 0x3c),0);
      goto code_r0x80df32f7;
    }
    if (*piVar6 == 0x646e6567 && (short)piVar6[1] == 0x7265) goto code_r0x80df32f7;
  }
  unnamed_function_10646(param2,iVar3 + 0x3c);
code_r0x80df32f7:
  if (uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return;
}



/* F12261   WASM index 12261  Address 0x80df331a */

void unnamed_function_12261(int param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 auVar3 [4];
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined4 auStack_a8 [2];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined8 *puStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined2 uStack_6a;
  undefined1 uStack_68;
  undefined2 uStack_67;
  char cStack_65;
  undefined8 uStack_64;
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined8 uStack_50;
  undefined1 (*pauStack_48) [16];
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  char cStack_3d;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(char *)(param1 + 0x29) == '\x01') {
    *(undefined1 *)(param1 + 0x29) = 0;
    iStack_4 = 0x1743cc;
    uStack_8 = 0x1d5;
    cStack_65 = '\x05';
    puStack_70 = puRam00147f74;
    uStack_6c = uRam00147f78;
    uStack_6b = 0;
    unnamed_function_10970(&puStack_70,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    if (cStack_65 < '\0') {
      unnamed_function_14769(puStack_70);
    }
    uStack_3e = 0;
    cStack_3d = '\n';
    pauStack_48 = (undefined1 (*) [16])uRam00145453;
    uStack_44 = (undefined4)((ulonglong)uRam00145453 >> 0x20);
    uStack_40 = uRam0014545b;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_50;
    _auStack_58 = auVar1 << 0x40;
    uStack_68 = 0;
    uStack_67 = 0;
    cStack_65 = 0;
    uStack_64 = SUB168(ZEXT816(0),4);
    piStack_5c = (int *)0x0;
    puStack_70 = (undefined8 *)CONCAT31(puStack_70._1_3_,5);
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x174360;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    uStack_50._0_4_ = puVar4 + 3;
    uStack_50._4_4_ = puVar4;
    unnamed_function_10969(auStack_38,&pauStack_48,&puStack_70);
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
    piVar2 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    auVar3 = auStack_54;
    if ((auStack_54 != (undefined1  [4])0x0) &&
       (iVar5 = *(int *)((int)auStack_54 + 4), *(int *)((int)auStack_54 + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54 + 8) * 4))(auStack_54);
      iVar5 = *(int *)((int)auVar3 + 8);
      if ((iVar5 == 0) || (*(int *)((int)auVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar3 + 0x10) * 4))(auVar3);
      }
    }
    piVar2 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_3d < '\0') {
      unnamed_function_14769(pauStack_48);
    }
    uStack_90 = 0;
    auStack_88 = ZEXT816(0);
    uStack_98 = 5;
    uStack_68 = 0;
    puStack_70 = (undefined8 *)0x632e6363;
    uStack_6c = 0x6c;
    uStack_6b = 0x6f;
    uStack_6a = 0x6573;
    cStack_65 = '\b';
    puStack_74 = (undefined4 *)export::_Znwm(0x18);
    puStack_74[5] = 0;
    *puStack_74 = 0x174360;
    *(undefined1 (*) [16])(puStack_74 + 1) = ZEXT816(0);
    puStack_78 = puStack_74 + 3;
    iStack_9c = 0x1743cc;
    uStack_a0 = 0x2c43;
    auStack_d0._1_7_ = uStack_97;
    auStack_d0[0] = uStack_98;
    auStack_d0._8_8_ = uStack_90;
    auStack_c0 = auStack_88;
    uStack_b0 = CONCAT44(puStack_74,puStack_78);
    unnamed_function_10941(&puStack_70,auStack_d0,auStack_a8);
    if (*(uint *)(iStack_9c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(auStack_a8[0]);
    }
    if (cStack_65 < '\0') {
      unnamed_function_14769(puStack_70);
    }
    puStack_70 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_70 + 0xc) = 0;
    *puStack_70 = uRam0013ab07;
    *(undefined4 *)(puStack_70 + 1) = uRam0013ab0f;
    uStack_6c = 0xc;
    uStack_6b = 0;
    uStack_6a = 0;
    uStack_68 = 0x10;
    uStack_67 = 0;
    cStack_65 = -0x80;
    unnamed_function_9296(&puStack_70);
    if (cStack_65 < '\0') {
      unnamed_function_14769(puStack_70);
    }
    if (*(int *)(param1 + 0x38) != 0) {
      unnamed_function_10528(*(int *)(param1 + 0x38));
    }
    pauStack_48 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_48[1][0] = 0;
    *pauStack_48 = auRam00140d74;
    uStack_44 = 0x10;
    uStack_40 = 0x20;
    uStack_3e = 0;
    cStack_3d = -0x80;
    _auStack_58 = ZEXT816(0);
    uStack_68 = 0;
    uStack_67 = 0;
    cStack_65 = 0;
    uStack_64 = SUB168(ZEXT816(0),4);
    piStack_5c = (int *)0x0;
    puStack_70 = (undefined8 *)CONCAT31(puStack_70._1_3_,4);
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_54 = (undefined1  [4])puVar4;
    auStack_58 = (undefined1  [4])(puVar4 + 3);
    unnamed_function_11890(&pauStack_48,&puStack_70);
    piVar2 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    auVar3 = auStack_54;
    if ((auStack_54 != (undefined1  [4])0x0) &&
       (iVar5 = *(int *)((int)auStack_54 + 4), *(int *)((int)auStack_54 + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54 + 8) * 4))(auStack_54);
      iVar5 = *(int *)((int)auVar3 + 8);
      if ((iVar5 == 0) || (*(int *)((int)auVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar3 + 0x10) * 4))(auVar3);
      }
    }
    piVar2 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_3d < '\0') {
      unnamed_function_14769(pauStack_48);
    }
  }
  return;
}



/* F12262   WASM index 12262  Address 0x80df39bd */

undefined4 * unnamed_function_12262(undefined4 param1)

{
  char cVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 uVar6;
  undefined4 *param1_00;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 uVar15;
  int iVar16;
  undefined1 **ppuVar17;
  uint uVar18;
  undefined8 uStack_770;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined1 auStack_758 [16];
  undefined1 auStack_748 [16];
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined1 auStack_708 [16];
  undefined1 auStack_6f8 [16];
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined1 auStack_6c8 [16];
  undefined1 auStack_6b8 [16];
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined1 auStack_670 [16];
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined4 *apuStack_648 [2];
  undefined4 uStack_640;
  int iStack_63c;
  undefined4 *apuStack_638 [2];
  undefined4 uStack_630;
  int iStack_62c;
  undefined4 *apuStack_628 [2];
  undefined4 uStack_620;
  int iStack_61c;
  undefined1 *puStack_618;
  undefined4 uStack_614;
  undefined1 **ppuStack_610;
  int iStack_60c;
  int iStack_608;
  uint uStack_604;
  int *piStack_600;
  int *piStack_5fc;
  undefined4 uStack_5f8;
  int *piStack_5f4;
  undefined4 uStack_5f0;
  int *piStack_5ec;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  int *piStack_5d8;
  int *piStack_5d4;
  undefined1 auStack_5d0 [12];
  int *piStack_5c4;
  undefined1 ***pppuStack_5c0;
  int iStack_5bc;
  undefined1 **ppuStack_5b8;
  int iStack_5b4;
  uint uStack_5b0;
  undefined1 uStack_5ac;
  undefined1 uStack_5ab;
  undefined2 uStack_5aa;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  int *piStack_59c;
  undefined4 uStack_598;
  int *piStack_594;
  undefined4 uStack_590;
  int *piStack_58c;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined1 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined1 uStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined8 uStack_518;
  uint *puStack_510;
  undefined4 uStack_50c;
  undefined1 auStack_508 [4];
  undefined1 uStack_504;
  undefined1 uStack_503;
  undefined4 uStack_500;
  unkbyte10 Stack_502;
  undefined1 auStack_4f8 [12];
  int *piStack_4ec;
  undefined4 uStack_4e8;
  int *piStack_4e4;
  undefined4 uStack_4e0;
  int *piStack_4dc;
  undefined8 uStack_4d8;
  undefined4 uStack_4d0;
  int *piStack_4cc;
  undefined4 uStack_4c8;
  int *piStack_4c4;
  undefined4 uStack_4c0;
  int *piStack_4bc;
  undefined1 *puStack_4b8;
  undefined4 uStack_4b4;
  undefined1 auStack_4b0 [16];
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [12];
  int *piStack_46c;
  undefined1 auStack_468 [8];
  undefined8 uStack_460;
  undefined1 *puStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  uint uStack_44c;
  undefined1 uStack_448;
  undefined1 uStack_447;
  undefined1 uStack_446;
  char cStack_445;
  undefined1 auStack_440 [12];
  int *piStack_434;
  undefined8 uStack_430;
  undefined1 ***pppuStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  char cStack_415;
  int *piStack_40c;
  int *piStack_404;
  int *piStack_3fc;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [12];
  int *piStack_3dc;
  undefined8 uStack_3d8;
  undefined4 uStack_3cc;
  undefined1 uStack_3c8;
  char cStack_3c1;
  uint auStack_3c0 [2];
  char cStack_3b5;
  undefined4 uStack_39c;
  undefined1 uStack_398;
  char cStack_391;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [12];
  int *piStack_374;
  undefined8 uStack_370;
  uint auStack_364 [2];
  char cStack_359;
  undefined4 uStack_358;
  undefined1 uStack_354;
  undefined1 uStack_353;
  char cStack_34d;
  undefined1 *puStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [12];
  int *piStack_314;
  undefined8 uStack_310;
  uint *puStack_308;
  undefined4 uStack_304;
  undefined1 auStack_300 [20];
  int *piStack_2ec;
  int *piStack_2e4;
  int *piStack_2dc;
  undefined1 auStack_2d8 [16];
  undefined4 uStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  int *piStack_2b4;
  uint auStack_2b0 [2];
  char cStack_2a5;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [12];
  int *piStack_274;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 uStack_260;
  char cStack_25d;
  undefined1 **ppuStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined1 auStack_218 [11];
  char cStack_20d;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined8 uStack_1a0;
  undefined1 *puStack_198;
  undefined1 uStack_194;
  undefined1 uStack_193;
  char cStack_18d;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined1 uStack_187;
  char cStack_181;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [8];
  undefined4 uStack_168;
  int *piStack_164;
  undefined8 uStack_160;
  uint auStack_158 [2];
  char cStack_14d;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined1 uStack_147;
  char cStack_141;
  uint uStack_140;
  undefined1 uStack_13c;
  undefined1 uStack_13b;
  char cStack_135;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined1 *puStack_128;
  undefined1 uStack_124;
  undefined1 uStack_123;
  undefined1 uStack_122;
  undefined1 uStack_121;
  undefined4 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [4];
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined1 **ppuStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined1 **ppuStack_8;
  undefined4 uStack_4;
  
  param1_00 = (undefined4 *)export::_Znwm(0xa0);
  *(undefined8 *)(param1_00 + 5) = 0;
  *(undefined1 *)((int)param1_00 + 0xf) = 5;
  *(undefined1 *)((int)param1_00 + 9) = 0;
  *(undefined1 (*) [16])(param1_00 + 8) = ZEXT816(0);
  *param1_00 = 0x1d1ae4;
  *(undefined1 (*) [16])(param1_00 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x10) = 0;
  *(undefined1 *)(param1_00 + 0x15) = 0;
  *(undefined1 (*) [16])(param1_00 + 0x11) = ZEXT816(0);
  uVar6 = uRam00135b1f;
  *(undefined1 *)(param1_00 + 2) = uRam00135b1f;
  uVar8 = uRam00135b1b;
  param1_00[1] = uRam00135b1b;
  param1_00[4] = param1_00 + 5;
  param1_00[7] = param1_00 + 8;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar7 + 4) = 0;
  *puVar7 = 0x1c94a0;
  *(undefined8 *)(puVar7 + 1) = 0;
  param1_00[0x18] = 0;
  param1_00[0x17] = puVar7;
  puVar7[3] = puVar7 + 4;
  param1_00[0x16] = puVar7 + 3;
  puVar7 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar7 + 3) = 1;
  *puVar7 = 0x1745a4;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 *)(param1_00 + 0x1e) = 0;
  param1_00[0x1c] = 0;
  *(undefined2 *)(param1_00 + 0x1b) = 0;
  param1_00[0x1a] = puVar7;
  *(undefined1 (*) [16])(param1_00 + 0x20) = ZEXT816(0);
  *(undefined1 (*) [16])(param1_00 + 0x24) = ZEXT816(0);
  param1_00[0x19] = puVar7 + 3;
  uStack_500._3_1_ = 5;
  auVar3 = _auStack_508;
  uStack_504 = uVar6;
  auStack_508 = (undefined1  [4])uVar8;
  Stack_502 = auVar3._6_10_;
  uStack_503 = 0;
  uStack_110 = 0;
  uStack_118 = 0x3ff0000000000000;
  uStack_120 = (undefined1 ***)CONCAT31(uStack_120._1_3_,1);
  puStack_128 = (undefined1 *)0x12ff55;
  _auStack_108 = ZEXT816(0);
  auStack_e8 = ZEXT816(0x3ff0000000000000);
  uStack_f0 = 1;
  uStack_f8 = 0x13ab46;
  _auStack_d8 = ZEXT816(0);
  uStack_4 = 2;
  ppuStack_8 = &puStack_128;
  uStack_650 = CONCAT44(2,ppuStack_8);
  unnamed_function_5756(&uStack_5b0,&uStack_650);
  unnamed_function_12898(param1_00 + 10,auStack_508,&uStack_5b0,0);
  if ((piStack_58c != (int *)0x0) &&
     (iVar12 = piStack_58c[1], piStack_58c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_58c + 8) * 4))(piStack_58c);
    iVar12 = piStack_58c[2];
    if ((iVar12 == 0) || (piStack_58c[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_58c + 0x10) * 4))(piStack_58c);
    }
  }
  if ((piStack_594 != (int *)0x0) &&
     (iVar12 = piStack_594[1], piStack_594[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_594 + 8) * 4))(piStack_594);
    iVar12 = piStack_594[2];
    if ((iVar12 == 0) || (piStack_594[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_594 + 0x10) * 4))(piStack_594);
    }
  }
  if ((piStack_59c != (int *)0x0) &&
     (iVar12 = piStack_59c[1], piStack_59c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_59c + 8) * 4))(piStack_59c);
    iVar12 = piStack_59c[2];
    if ((iVar12 == 0) || (piStack_59c[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_59c + 0x10) * 4))(piStack_59c);
    }
  }
  piVar11 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar12 = piStack_cc[1], piStack_cc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_d8._4_4_;
  if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  uVar8 = auStack_e8._12_4_;
  if (((int *)auStack_e8._12_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_e8._12_4_ + 4), *(int *)(auStack_e8._12_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._12_4_ + 8) * 4))(auStack_e8._12_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar12 = piStack_fc[1], piStack_fc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = uStack_110._4_4_;
  if ((uStack_110._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (uStack_500._3_1_ < '\0') {
    unnamed_function_14769(auStack_508);
  }
  cStack_445 = '\a';
  uStack_450 = uRam001435b4;
  uStack_44c = (uint)uRam001435b8;
  if (cRam001efad8 == '\0') {
    uStack_764 = 0x1f;
    uStack_768 = 0x11798d;
    uStack_770 = 0x1f0011798d;
    unnamed_function_7018(0x1efab0,&uStack_770,0);
    unnamed_function_14685(0x24ee);
    cRam001efad8 = '\x01';
  }
  unnamed_function_11277(auStack_290,0x1efab0);
  auVar3 = _auStack_218;
  auStack_218 = auStack_218._1_11_ << 8;
  uStack_20c = auVar3._12_4_;
  cStack_20d = 0;
  uVar8 = unnamed_function_8382();
  uStack_590 = 0;
  piStack_58c = (int *)0x0;
  uStack_5a0 = 0;
  piStack_59c = (int *)0x0;
  uStack_598 = 0;
  piStack_594 = (int *)0x0;
  uStack_5b0 = 0;
  uStack_5ac = 0;
  uStack_5ab = 0;
  uStack_5aa = 0;
  uStack_5a8 = (undefined1 *)0x0;
  uStack_5a4 = 0;
  unnamed_function_11737(&puStack_128,&uStack_450,auStack_290,auStack_218,uVar8,&uStack_5b0);
  uStack_268._4_4_ = uStack_268._4_4_ & 0xffffff00;
  uStack_268 = CONCAT44(uStack_268._4_4_,0x31627573);
  cStack_25d = '\x04';
  if (cRam001efb08 == '\0') {
    uStack_764 = 0x1f;
    uStack_768 = 0x1176a0;
    uStack_770 = 0x1f001176a0;
    unnamed_function_7018(0x1efae0,&uStack_770,0);
    unnamed_function_14685(0x24ef);
    cRam001efb08 = '\x01';
  }
  unnamed_function_11277(auStack_300,0x1efae0);
  auStack_2b0[0] = auStack_2b0[0] & 0xffffff00;
  cStack_2a5 = '\0';
  uVar8 = unnamed_function_8380();
  uStack_4e8 = 0;
  piStack_4e4 = (int *)0x0;
  _auStack_4f8 = ZEXT816(0);
  _auStack_508 = ZEXT816(0);
  unnamed_function_11737(auStack_108 + 8,&uStack_268,auStack_300,auStack_2b0,uVar8,auStack_508);
  cStack_34d = '\x05';
  uStack_358 = uRam001669c0;
  uStack_354 = uRam001669c4;
  uStack_353 = 0;
  if (cRam001ef918 == '\0') {
    uStack_764 = 0x20;
    uStack_768 = 0x11796c;
    uStack_770 = 0x200011796c;
    unnamed_function_7018(0x1ef8f0,&uStack_770,0);
    unnamed_function_14685(0x24e5);
    cRam001ef918 = '\x01';
  }
  unnamed_function_11277(auStack_330,0x1ef8f0);
  auStack_3c0[0] = auStack_3c0[0] & 0xffffff00;
  cStack_3b5 = '\0';
  uVar8 = unnamed_function_8378();
  uStack_5f0 = 0;
  piStack_5ec = (int *)0x0;
  piStack_600 = (int *)0x0;
  piStack_5fc = (int *)0x0;
  uStack_5f8 = 0;
  piStack_5f4 = (int *)0x0;
  ppuStack_610 = (undefined1 **)0x0;
  iStack_60c = 0;
  iStack_608 = 0;
  uStack_604 = 0;
  unnamed_function_11737(auStack_d8,&uStack_358,auStack_330,auStack_3c0,uVar8,&ppuStack_610);
  uStack_130 = 0;
  uStack_134 = 0x32627573;
  uStack_12c._3_1_ = '\x04';
  if (cRam001efb38 == '\0') {
    uStack_764 = 0x21;
    uStack_768 = 0x1179ad;
    uStack_770 = 0x21001179ad;
    unnamed_function_7018(0x1efb10,&uStack_770,0);
    unnamed_function_14685(0x24f0);
    cRam001efb38 = '\x01';
  }
  unnamed_function_11277(auStack_390,0x1efb10);
  uStack_140 = uStack_140 & 0xffffff00;
  cStack_135 = '\0';
  uVar8 = unnamed_function_8380();
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uStack_460;
  _auStack_468 = auVar3 << 0x40;
  _auStack_478 = ZEXT816(0);
  auStack_488 = ZEXT816(0);
  unnamed_function_11737(&uStack_b0,&uStack_134,auStack_390,&uStack_140,uVar8,auStack_488);
  cStack_141 = '\x05';
  uStack_14c = uRam00166560;
  uStack_148 = uRam00166564;
  uStack_147 = 0;
  if (cRam001ef948 == '\0') {
    uStack_764 = 0x21;
    uStack_768 = 0x1178ca;
    uStack_770 = 0x21001178ca;
    unnamed_function_7018(0x1ef920,&uStack_770,0);
    unnamed_function_14685(0x24e6);
    cRam001ef948 = '\x01';
  }
  unnamed_function_11277(auStack_3f8,0x1ef920);
  auStack_158[0] = auStack_158[0] & 0xffffff00;
  cStack_14d = '\0';
  uVar8 = unnamed_function_8378();
  uStack_160 = 0;
  _auStack_170 = ZEXT816(0);
  auStack_180 = ZEXT816(0);
  unnamed_function_11737(auStack_90 + 8,&uStack_14c,auStack_3f8,auStack_158,uVar8,auStack_180);
  uStack_188 = 0;
  uStack_18c = 0x7473616c;
  cStack_181 = '\x04';
  if (cRam001efa38 == '\0') {
    uStack_764 = 0x1f;
    uStack_768 = 0x1176c0;
    uStack_770 = 0x1f001176c0;
    unnamed_function_7018(0x1efa10,&uStack_770,0);
    unnamed_function_14685(0x24eb);
    cRam001efa38 = '\x01';
  }
  unnamed_function_11277(&uStack_420,0x1efa10);
  puStack_198 = (undefined1 *)((uint)puStack_198 & 0xffffff00);
  cStack_18d = '\0';
  uVar8 = unnamed_function_8382();
  uStack_1a0 = 0;
  _auStack_1b0 = ZEXT816(0);
  auStack_1c0 = ZEXT816(0);
  unnamed_function_11737(auStack_60,&uStack_18c,&uStack_420,&puStack_198,uVar8,auStack_1c0);
  uStack_34 = 6;
  uStack_658 = CONCAT44(6,&puStack_128);
  ppuStack_38 = &puStack_128;
  unnamed_function_5755(auStack_30,&uStack_658);
  iVar12 = 0xf0;
  do {
    piVar11 = *(int **)((int)&uStack_12c + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)((int)&uStack_134 + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)(&uStack_13c + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    iVar12 = iVar12 + -0x28;
  } while (iVar12 != 0);
  piVar11 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar12 = piStack_1a4[1], piStack_1a4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_1b0._4_4_;
  if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (cStack_18d < '\0') {
    unnamed_function_14769(puStack_198);
  }
  if (cStack_181 < '\0') {
    unnamed_function_14769(uStack_18c);
  }
  piVar11 = uStack_160._4_4_;
  if ((uStack_160._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_160._4_4_ + 8) * 4))(uStack_160._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar12 = piStack_164[1], piStack_164[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_170._4_4_;
  if (((int *)auStack_170._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_170._4_4_ + 4), *(int *)(auStack_170._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_170._4_4_ + 8) * 4))(auStack_170._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (cStack_14d < '\0') {
    unnamed_function_14769(auStack_158[0]);
  }
  if (cStack_141 < '\0') {
    unnamed_function_14769(uStack_14c);
  }
  uVar8 = auStack_468._4_4_;
  if (((int *)auStack_468._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_468._4_4_ + 4), *(int *)(auStack_468._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_468._4_4_ + 8) * 4))(auStack_468._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = piStack_46c;
  if ((piStack_46c != (int *)0x0) &&
     (iVar12 = piStack_46c[1], piStack_46c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(piStack_46c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_478._4_4_;
  if (((int *)auStack_478._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_478._4_4_ + 4), *(int *)(auStack_478._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_478._4_4_ + 8) * 4))(auStack_478._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (cStack_135 < '\0') {
    unnamed_function_14769(uStack_140);
  }
  if (uStack_12c._3_1_ < '\0') {
    unnamed_function_14769(uStack_134);
  }
  piVar11 = piStack_5ec;
  if ((piStack_5ec != (int *)0x0) &&
     (iVar12 = piStack_5ec[1], piStack_5ec[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5ec + 8) * 4))(piStack_5ec);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_5f4;
  if ((piStack_5f4 != (int *)0x0) &&
     (iVar12 = piStack_5f4[1], piStack_5f4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(piStack_5f4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_5fc;
  if ((piStack_5fc != (int *)0x0) &&
     (iVar12 = piStack_5fc[1], piStack_5fc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5fc + 8) * 4))(piStack_5fc);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_3b5 < '\0') {
    unnamed_function_14769(auStack_3c0[0]);
  }
  if (cStack_34d < '\0') {
    unnamed_function_14769(uStack_358);
  }
  piVar11 = piStack_4e4;
  if ((piStack_4e4 != (int *)0x0) &&
     (iVar12 = piStack_4e4[1], piStack_4e4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_4ec;
  if ((piStack_4ec != (int *)0x0) &&
     (iVar12 = piStack_4ec[1], piStack_4ec[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_4f8._4_4_;
  if (((int *)auStack_4f8._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_4f8._4_4_ + 4), *(int *)(auStack_4f8._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4f8._4_4_ + 8) * 4))(auStack_4f8._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (cStack_2a5 < '\0') {
    unnamed_function_14769(auStack_2b0[0]);
  }
  if (cStack_25d < '\0') {
    unnamed_function_14769((undefined4)uStack_268);
  }
  piVar11 = piStack_58c;
  if ((piStack_58c != (int *)0x0) &&
     (iVar12 = piStack_58c[1], piStack_58c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_58c + 8) * 4))(piStack_58c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_594;
  if ((piStack_594 != (int *)0x0) &&
     (iVar12 = piStack_594[1], piStack_594[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_594 + 8) * 4))(piStack_594);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_59c;
  if ((piStack_59c != (int *)0x0) &&
     (iVar12 = piStack_59c[1], piStack_59c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_59c + 8) * 4))(piStack_59c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_20d < '\0') {
    unnamed_function_14769(auStack_218._0_4_);
  }
  if (cStack_445 < '\0') {
    unnamed_function_14769(uStack_450);
  }
  uVar8 = unnamed_function_8389();
  iVar12 = unnamed_function_7011(uVar8);
  if (iVar12 != 0) {
    uVar18 = 0;
    do {
      export::_ZNSt3__29to_stringEm(&ppuStack_610,uVar18);
      puVar9 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&ppuStack_610,0,0x13fe51,3);
      uVar15 = *puVar9;
      *puVar9 = 0;
      uVar13 = *(undefined4 *)(puVar9 + 1);
      *(undefined4 *)(puVar9 + 1) = 0;
      uStack_500 = uVar13;
      _auStack_508 = uVar15;
      uVar13 = unnamed_function_7012(uVar8,uVar18);
      unnamed_function_11277(&uStack_5b0,uVar13);
      unnamed_function_7144(&puStack_128,&uStack_5b0);
      uStack_5b0 = uStack_5b0 & 0xffffff00;
      uStack_5a8 = (undefined1 *)((uint)uStack_5a8 & 0xffffff);
      unnamed_function_12263(auStack_1e8,auStack_508,&puStack_128,&uStack_5b0,0x13ba9a);
      uStack_660 = uStack_1c8;
      auStack_670 = auStack_1d8;
      auStack_680 = auStack_1e8;
      unnamed_function_7013(auStack_30,auStack_680);
      uVar13 = auStack_108._4_4_;
      if (((int *)auStack_108._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
        iVar12 = *(int *)(uVar13 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar13 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar13);
        }
      }
      piVar11 = uStack_110._4_4_;
      if ((uStack_110._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = uStack_118._4_4_;
      if ((uStack_118._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uStack_118._4_4_);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if (uStack_500._3_1_ < '\0') {
        unnamed_function_14769(auStack_508);
      }
      if (iStack_608 < 0) {
        unnamed_function_14769(ppuStack_610);
      }
      uVar14 = unnamed_function_7011(uVar8);
      uVar18 = uVar18 + 1;
    } while (uVar18 < uVar14);
  }
  uVar8 = unnamed_function_8400();
  uStack_1ec = 1;
  uStack_1f0 = 0x130162;
  uStack_688 = 0x100130162;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_688);
  uVar15 = *(undefined8 *)(pcVar10 + 8);
  cVar1 = *pcVar10;
  uVar8 = unnamed_function_8400();
  uStack_1f4 = 1;
  uStack_1f8 = 0x13daef;
  uStack_690 = 0x10013daef;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_690);
  uStack_200 = *(undefined8 *)(pcVar10 + 8);
  uStack_12c._3_1_ = '\x03';
  uStack_134 = (uint)CONCAT12(uRam0013a1fe,uRam0013a1fc);
  _auStack_218 = ZEXT816(0);
  if (1 < (byte)(*pcVar10 - 1U)) {
    uStack_200 = 0;
  }
  if (1 < (byte)(cVar1 - 1U)) {
    uVar15 = 0;
  }
  cStack_135 = '\x05';
  uStack_13b = 0;
  uStack_140 = uRam00141a8b;
  uStack_13c = uRam00141a8f;
  uStack_208 = uVar15;
  if (cRam001efaa8 == '\0') {
    uStack_764 = 0x20;
    uStack_768 = 0x1174f9;
    uStack_770 = 0x20001174f9;
    unnamed_function_7018(0x1efa80,&uStack_770,0);
    unnamed_function_14685(0x24ed);
    cRam001efaa8 = '\x01';
  }
  unnamed_function_11277(&puStack_128,0x1efa80);
  unnamed_function_7144(auStack_1c0,&puStack_128);
  unnamed_function_12263(&puStack_128,&uStack_140,auStack_1c0,0x1efa74,0x13ba9a);
  cStack_141 = '\x05';
  uStack_14c = uRam00143e3b;
  uStack_148 = uRam00143e3f;
  uStack_147 = 0;
  if (cRam001efb68 == '\0') {
    uStack_764 = 0x1f;
    uStack_768 = 0x11765f;
    uStack_770 = 0x1f0011765f;
    unnamed_function_7018(0x1efb40,&uStack_770,0);
    unnamed_function_14685(0x24f1);
    cRam001efb68 = '\x01';
  }
  unnamed_function_11277(&uStack_268,0x1efb40);
  auStack_158[0] = auStack_158[0] & 0xffffff00;
  cStack_14d = '\0';
  if (cRam001ef978 == '\0') {
    uStack_764 = 0x5b;
    uStack_768 = 0x1187e3;
    uStack_770 = 0x5b001187e3;
    unnamed_function_7018(0x1ef950,&uStack_770,0);
    unnamed_function_14685(0x24e7);
    cRam001ef978 = '\x01';
  }
  uStack_270 = 0;
  _auStack_280 = ZEXT816(0);
  auStack_290 = ZEXT816(0);
  unnamed_function_11737(auStack_108 + 8,&uStack_14c,&uStack_268,auStack_158,0x1ef950,auStack_290);
  cStack_181 = '\x05';
  uStack_18c = uRam00143884;
  uStack_188 = uRam00143888;
  uStack_187 = 0;
  if (cRam001ef9d8 == '\0') {
    uStack_764 = 0x1f;
    uStack_768 = 0x117712;
    uStack_770 = 0x1f00117712;
    unnamed_function_7018(0x1ef9b0,&uStack_770,0);
    unnamed_function_14685(0x24e9);
    cRam001ef9d8 = '\x01';
  }
  unnamed_function_11277(auStack_2b0,0x1ef9b0);
  auStack_2d8 = auStack_30;
  uStack_2c8 = uStack_20;
  piStack_2c4 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_2c0 = uStack_18;
  piStack_2bc = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_2b8 = uStack_10;
  piStack_2b4 = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_334 = 1;
  puStack_338 = auStack_508;
  uStack_698 = CONCAT44(1,puStack_338);
  _auStack_4f8 = ZEXT816(0x3ff0000000000000);
  uStack_500._0_1_ = 1;
  auStack_508 = (undefined1  [4])0x138c4c;
  uStack_4e8 = 0;
  piStack_4e4 = (int *)0x0;
  uStack_4e0 = 0;
  piStack_4dc = (int *)0x0;
  unnamed_function_5756(auStack_330,&uStack_698);
  uStack_588 = uStack_310;
  uStack_304 = 1;
  uStack_5b0 = 0x143d1f;
  uStack_5a8 = auStack_330._0_4_;
  uStack_5a4 = auStack_330._4_4_;
  uStack_5a0 = auStack_330._8_4_;
  piStack_59c = auStack_330._12_4_;
  uStack_598 = auStack_320._0_4_;
  piStack_594 = auStack_320._4_4_;
  uStack_590 = auStack_320._8_4_;
  piStack_58c = auStack_320._12_4_;
  uStack_310 = 0;
  puStack_308 = &uStack_5b0;
  uStack_6a0 = CONCAT44(1,puStack_308);
  _auStack_320 = ZEXT816(0);
  unnamed_function_5756(auStack_300,&uStack_6a0);
  uStack_6a8 = CONCAT44(piStack_2b4,uStack_2b8);
  auStack_6b8._4_4_ = piStack_2c4;
  auStack_6b8._0_4_ = uStack_2c8;
  auStack_6b8._8_4_ = uStack_2c0;
  auStack_6b8._12_4_ = piStack_2bc;
  auStack_6c8 = auStack_2d8;
  unnamed_function_11735(auStack_d8,&uStack_18c,auStack_2b0,auStack_6c8,auStack_300);
  cStack_18d = '\x05';
  puStack_198 = puRam00142396;
  uStack_194 = uRam0014239a;
  uStack_193 = 0;
  if (cRam001ef9a8 == '\0') {
    uStack_764 = 0x1d;
    uStack_768 = 0x117751;
    uStack_770 = 0x1d00117751;
    unnamed_function_7018(0x1ef980,&uStack_770,0);
    unnamed_function_14685(0x24e8);
    cRam001ef9a8 = '\x01';
  }
  unnamed_function_11277(&uStack_358,0x1ef980);
  auStack_364[0] = auStack_364[0] & 0xffffff00;
  cStack_359 = '\0';
  uVar8 = unnamed_function_10286();
  uStack_370 = 0;
  _auStack_380 = ZEXT816(0);
  auStack_390 = ZEXT816(0);
  unnamed_function_11738(&uStack_b0,&puStack_198,&uStack_358,auStack_364,uVar8,auStack_390);
  uStack_398 = 0;
  uStack_39c = 0x6b636162;
  cStack_391 = '\x04';
  if (cRam001ef828 == '\0') {
    uStack_764 = 0x1f;
    uStack_768 = 0x116f43;
    uStack_770 = 0x1f00116f43;
    unnamed_function_7018(0x1ef800,&uStack_770,0);
    unnamed_function_14685(0x24e0);
    cRam001ef828 = '\x01';
  }
  unnamed_function_11277(auStack_3c0,0x1ef800);
  uStack_3c8 = 0;
  uStack_3cc = 0x4b434142;
  cStack_3c1 = '\x04';
  if (cRam001ef858 == '\0') {
    uStack_764 = 0x15a;
    uStack_768 = 0x11c7b8;
    uStack_770 = 0x15a0011c7b8;
    unnamed_function_7018(0x1ef830,&uStack_770,0);
    unnamed_function_14685(0x24e1);
    cRam001ef858 = '\x01';
  }
  uStack_3d8 = 0;
  _auStack_3e8 = ZEXT816(0);
  auStack_3f8 = ZEXT816(0);
  unnamed_function_11738(auStack_90 + 8,&uStack_39c,auStack_3c0,&uStack_3cc,0x1ef830,auStack_3f8);
  uStack_244 = 5;
  ppuStack_248 = &puStack_128;
  uStack_6d0 = CONCAT44(5,ppuStack_248);
  unnamed_function_5755(auStack_240,&uStack_6d0);
  uStack_454 = 1;
  puStack_458 = auStack_488;
  uStack_6d8 = CONCAT44(1,puStack_458);
  _auStack_478 = ZEXT816(0x3ff0000000000000);
  auStack_488[8] = 1;
  auStack_488._0_4_ = 0x138c4c;
  _auStack_468 = ZEXT816(0);
  unnamed_function_5756(&uStack_450,&uStack_6d8);
  uStack_5e8 = uStack_430;
  uStack_424 = 1;
  ppuStack_610 = (undefined1 **)0x143d1f;
  auVar2._4_4_ = uStack_44c;
  auVar2._0_4_ = uStack_450;
  auVar2[8] = uStack_448;
  auVar2[9] = uStack_447;
  auVar2[10] = uStack_446;
  auVar2[0xb] = cStack_445;
  iStack_608 = uStack_450;
  uStack_604 = uStack_44c;
  piStack_600 = auVar2._8_4_;
  uStack_5f8 = auStack_440._0_4_;
  piStack_5f4 = auStack_440._4_4_;
  uStack_5f0 = auStack_440._8_4_;
  piStack_5ec = auStack_440._12_4_;
  uStack_430 = 0;
  pppuStack_428 = &ppuStack_610;
  uStack_6e0 = CONCAT44(1,pppuStack_428);
  _auStack_440 = ZEXT816(0);
  unnamed_function_5756(&uStack_420,&uStack_6e0);
  uStack_6e8 = uStack_220;
  auStack_6f8 = auStack_230;
  auStack_708 = auStack_240;
  unnamed_function_11735(auStack_180,&uStack_134,auStack_218,auStack_708,&uStack_420);
  if ((piStack_3fc != (int *)0x0) &&
     (iVar12 = piStack_3fc[1], piStack_3fc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 8) * 4))(piStack_3fc);
    iVar12 = piStack_3fc[2];
    if ((iVar12 == 0) || (piStack_3fc[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 0x10) * 4))(piStack_3fc);
    }
  }
  if ((piStack_404 != (int *)0x0) &&
     (iVar12 = piStack_404[1], piStack_404[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(piStack_404);
    iVar12 = piStack_404[2];
    if ((iVar12 == 0) || (piStack_404[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_404 + 0x10) * 4))(piStack_404);
    }
  }
  if ((piStack_40c != (int *)0x0) &&
     (iVar12 = piStack_40c[1], piStack_40c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_40c + 8) * 4))(piStack_40c);
    iVar12 = piStack_40c[2];
    if ((iVar12 == 0) || (piStack_40c[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_40c + 0x10) * 4))(piStack_40c);
    }
  }
  piVar11 = uStack_5e8._4_4_;
  if ((uStack_5e8._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_5e8._4_4_[1], uStack_5e8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_5e8._4_4_ + 8) * 4))(uStack_5e8._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_5ec;
  if ((piStack_5ec != (int *)0x0) &&
     (iVar12 = piStack_5ec[1], piStack_5ec[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5ec + 8) * 4))(piStack_5ec);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_5f4;
  if ((piStack_5f4 != (int *)0x0) &&
     (iVar12 = piStack_5f4[1], piStack_5f4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(piStack_5f4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = uStack_430._4_4_;
  if ((uStack_430._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_430._4_4_[1], uStack_430._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_430._4_4_ + 8) * 4))(uStack_430._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_434;
  if ((piStack_434 != (int *)0x0) &&
     (iVar12 = piStack_434[1], piStack_434[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(piStack_434);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_440._4_4_;
  if (((int *)auStack_440._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_440._4_4_ + 4), *(int *)(auStack_440._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_440._4_4_ + 8) * 4))(auStack_440._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = uStack_460._4_4_;
  if ((uStack_460._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_460._4_4_[1], uStack_460._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_460._4_4_ + 8) * 4))(uStack_460._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_468._4_4_;
  if (((int *)auStack_468._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_468._4_4_ + 4), *(int *)(auStack_468._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_468._4_4_ + 8) * 4))(auStack_468._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = piStack_46c;
  if ((piStack_46c != (int *)0x0) &&
     (iVar12 = piStack_46c[1], piStack_46c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(piStack_46c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  iVar12 = 200;
  do {
    piVar11 = *(int **)((int)&uStack_12c + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)((int)&uStack_134 + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)(&uStack_13c + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    iVar12 = iVar12 + -0x28;
  } while (iVar12 != 0);
  piVar11 = uStack_3d8._4_4_;
  if ((uStack_3d8._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_3d8._4_4_[1], uStack_3d8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_3d8._4_4_ + 8) * 4))(uStack_3d8._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_3dc;
  if ((piStack_3dc != (int *)0x0) &&
     (iVar12 = piStack_3dc[1], piStack_3dc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3dc + 8) * 4))(piStack_3dc);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_3e8._4_4_;
  if (((int *)auStack_3e8._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_3e8._4_4_ + 4), *(int *)(auStack_3e8._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3e8._4_4_ + 8) * 4))(auStack_3e8._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (cStack_3c1 < '\0') {
    unnamed_function_14769(uStack_3cc);
  }
  if (cStack_391 < '\0') {
    unnamed_function_14769(uStack_39c);
  }
  piVar11 = uStack_370._4_4_;
  if ((uStack_370._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uStack_370._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_374;
  if ((piStack_374 != (int *)0x0) &&
     (iVar12 = piStack_374[1], piStack_374[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(piStack_374);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_380._4_4_;
  if (((int *)auStack_380._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_380._4_4_ + 4), *(int *)(auStack_380._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_380._4_4_ + 8) * 4))(auStack_380._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (cStack_359 < '\0') {
    unnamed_function_14769(auStack_364[0]);
  }
  if (cStack_18d < '\0') {
    unnamed_function_14769(puStack_198);
  }
  piVar11 = piStack_2dc;
  if ((piStack_2dc != (int *)0x0) &&
     (iVar12 = piStack_2dc[1], piStack_2dc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_2e4;
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar12 = piStack_2e4[1], piStack_2e4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_2ec;
  if ((piStack_2ec != (int *)0x0) &&
     (iVar12 = piStack_2ec[1], piStack_2ec[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = uStack_588._4_4_;
  if ((uStack_588._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_588._4_4_[1], uStack_588._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_588._4_4_ + 8) * 4))(uStack_588._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_58c;
  if ((piStack_58c != (int *)0x0) &&
     (iVar12 = piStack_58c[1], piStack_58c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_58c + 8) * 4))(piStack_58c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_594;
  if ((piStack_594 != (int *)0x0) &&
     (iVar12 = piStack_594[1], piStack_594[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_594 + 8) * 4))(piStack_594);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = uStack_310._4_4_;
  if ((uStack_310._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uStack_310._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_314;
  if ((piStack_314 != (int *)0x0) &&
     (iVar12 = piStack_314[1], piStack_314[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_320._4_4_;
  if (((int *)auStack_320._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_320._4_4_ + 4), *(int *)(auStack_320._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(auStack_320._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = piStack_4dc;
  if ((piStack_4dc != (int *)0x0) &&
     (iVar12 = piStack_4dc[1], piStack_4dc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4dc + 8) * 4))(piStack_4dc);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_4e4;
  if ((piStack_4e4 != (int *)0x0) &&
     (iVar12 = piStack_4e4[1], piStack_4e4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_4ec;
  if ((piStack_4ec != (int *)0x0) &&
     (iVar12 = piStack_4ec[1], piStack_4ec[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_181 < '\0') {
    unnamed_function_14769(uStack_18c);
  }
  piVar11 = uStack_270._4_4_;
  if ((uStack_270._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uStack_270._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_274;
  if ((piStack_274 != (int *)0x0) &&
     (iVar12 = piStack_274[1], piStack_274[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_280._4_4_;
  if (((int *)auStack_280._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_280._4_4_ + 4), *(int *)(auStack_280._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(auStack_280._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (cStack_14d < '\0') {
    unnamed_function_14769(auStack_158[0]);
  }
  if (cStack_141 < '\0') {
    unnamed_function_14769(uStack_14c);
  }
  piVar11 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar12 = piStack_1a4[1], piStack_1a4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_1b0._4_4_;
  if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (cStack_135 < '\0') {
    unnamed_function_14769(uStack_140);
  }
  if (uStack_12c._3_1_ < '\0') {
    unnamed_function_14769(uStack_134);
  }
  auVar3 = _auStack_218;
  cStack_415 = '\x03';
  uStack_420 = (uint)CONCAT12(uRam0013b83f,uRam0013b83d);
  cStack_445 = '\t';
  uStack_450 = uRam00135b17;
  uStack_44c = uRam00135b1b;
  uStack_448 = uRam00135b1f;
  uStack_447 = 0;
  auVar5._11_5_ = 0;
  auVar5._0_11_ = stack0xfffffded;
  _auStack_218 = auVar5 << 0x28;
  auStack_218._0_4_ = 0x746f6f72;
  auVar5 = _auStack_218;
  uStack_20c = auVar3._12_4_;
  auStack_218 = auVar5._0_11_;
  cStack_20d = 4;
  _auStack_3e8 = ZEXT816(0);
  auStack_3f8 = ZEXT816(0);
  uStack_260 = 0;
  uStack_268 = 0x6c6c69666b636162;
  cStack_25d = '\b';
  uStack_5b0 = CONCAT31(uStack_5b0._1_3_,2);
  uStack_5a8 = (undefined1 *)0x0;
  uStack_5a4 = 0;
  uStack_5a0 = 0;
  piStack_59c = (int *)0x0;
  uStack_598 = 0;
  piStack_594 = (int *)0x0;
  uStack_590 = 0;
  piStack_58c = (int *)0x0;
  uStack_588 = CONCAT71(uStack_588._1_7_,2);
  auStack_580 = ZEXT816(0);
  auStack_570 = ZEXT816(0);
  uStack_550 = 0;
  uStack_558 = 0x409e000000000000;
  uStack_560 = 2;
  auStack_548 = ZEXT816(0);
  uStack_530 = 0x4096800000000000;
  uStack_538 = 2;
  auStack_528 = ZEXT816(0);
  uStack_518 = 0;
  uStack_50c = 4;
  puStack_510 = &uStack_5b0;
  uStack_710 = CONCAT44(4,puStack_510);
  unnamed_function_5755(auStack_290,&uStack_710);
  unnamed_function_12263(auStack_508,&uStack_268,auStack_290,0x1efa3c,0x1379f1);
  uStack_4e0 = auStack_180._0_4_;
  piStack_4dc = auStack_180._4_4_;
  uStack_4d8 = auStack_180._8_8_;
  uStack_4d0 = auStack_170._0_4_;
  piStack_4cc = (int *)auStack_170._4_4_;
  if ((int *)auStack_170._4_4_ != (int *)0x0) {
    *(int *)(auStack_170._4_4_ + 4) = *(int *)(auStack_170._4_4_ + 4) + 1;
  }
  uStack_4c8 = uStack_168;
  piStack_4c4 = piStack_164;
  if (piStack_164 != (int *)0x0) {
    piStack_164[1] = piStack_164[1] + 1;
  }
  uStack_4c0 = (undefined4)uStack_160;
  piStack_4bc = uStack_160._4_4_;
  if (uStack_160._4_4_ != (int *)0x0) {
    uStack_160._4_4_[1] = uStack_160._4_4_[1] + 1;
  }
  uStack_4b4 = 2;
  puStack_4b8 = auStack_508;
  uStack_718 = CONCAT44(2,puStack_4b8);
  unnamed_function_5755(auStack_4b0,&uStack_718);
  uStack_110 = 0;
  uStack_118 = 0x3ff0000000000000;
  uStack_120 = (undefined1 ***)CONCAT31(uStack_120._1_3_,1);
  puStack_128 = (undefined1 *)0x13d899;
  _auStack_108 = ZEXT816(0);
  uStack_f0 = 1;
  uStack_f8 = 0x14467c;
  auStack_e8 = ZEXT816(0);
  _auStack_d8 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_b8 = 0x3ff0000000000000;
  uStack_c0 = 1;
  uStack_c8 = 0x132900;
  auStack_a8 = ZEXT816(0);
  iStack_608 = 0;
  uStack_604 = 0;
  ppuStack_610 = (undefined1 **)CONCAT31(ppuStack_610._1_3_,3);
  piStack_5fc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_5fc + 0x17) = 4;
  *piStack_5fc = 0x174328;
  piStack_5fc[1] = 0;
  piStack_5fc[2] = 0;
  *(undefined1 *)(piStack_5fc + 4) = 0;
  piStack_5fc[3] = 0x6e776f64;
  uStack_5f8 = 0;
  piStack_5f4 = (int *)0x0;
  uStack_5f0 = 0;
  piStack_5ec = (int *)0x0;
  uStack_5e0 = 0;
  uStack_5e8 = CONCAT71(uStack_5e8._1_7_,3);
  piStack_600 = piStack_5fc + 3;
  piStack_5d4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_5d4 + 0x17) = 5;
  *piStack_5d4 = 0x174328;
  piStack_5d4[1] = 0;
  piStack_5d4[2] = 0;
  *(undefined1 *)((int)piStack_5d4 + 0x11) = 0;
  *(undefined1 *)(piStack_5d4 + 4) = uRam0013c194;
  piStack_5d4[3] = iRam0013c190;
  iStack_5bc = 2;
  _auStack_5d0 = ZEXT816(0);
  piStack_5d8 = piStack_5d4 + 3;
  pppuStack_5c0 = &ppuStack_610;
  uStack_720 = CONCAT44(2,pppuStack_5c0);
  unnamed_function_5755(auStack_330,&uStack_720);
  uStack_70 = uStack_310;
  uStack_98 = 0x130236;
  auStack_90 = auStack_330;
  auStack_80 = _auStack_320;
  uStack_310 = 0;
  uStack_614 = 1;
  _auStack_478 = ZEXT816(0x3ff0000000000000);
  auStack_488[8] = 1;
  auStack_488._0_4_ = 0x138c4c;
  _auStack_468 = ZEXT816(0);
  puStack_618 = auStack_488;
  uStack_728 = CONCAT44(1,puStack_618);
  _auStack_320 = ZEXT816(0);
  unnamed_function_5756(auStack_390,&uStack_728);
  uStack_40 = uStack_370;
  iStack_5b4 = 5;
  uStack_68 = 0x143d1f;
  auStack_60 = auStack_390;
  auStack_50 = _auStack_380;
  uStack_370 = 0;
  ppuStack_5b8 = &puStack_128;
  uStack_730 = CONCAT44(5,ppuStack_5b8);
  _auStack_380 = ZEXT816(0);
  unnamed_function_5756(auStack_300,&uStack_730);
  uStack_738 = uStack_490;
  auStack_748 = auStack_4a0;
  auStack_758 = auStack_4b0;
  unnamed_function_11735(auStack_1c0,auStack_218,auStack_3f8,auStack_758,auStack_300);
  puVar7 = param1_00 + 0x12;
  unnamed_function_12903(puVar7,&uStack_420,&uStack_450,auStack_1c0,0,0);
  piVar11 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar12 = piStack_1a4[1], piStack_1a4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_1b0._4_4_;
  if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if ((piStack_2dc != (int *)0x0) &&
     (iVar12 = piStack_2dc[1], piStack_2dc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
    iVar12 = piStack_2dc[2];
    if ((iVar12 == 0) || (piStack_2dc[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 0x10) * 4))(piStack_2dc);
    }
  }
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar12 = piStack_2e4[1], piStack_2e4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
    iVar12 = piStack_2e4[2];
    if ((iVar12 == 0) || (piStack_2e4[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 0x10) * 4))(piStack_2e4);
    }
  }
  if ((piStack_2ec != (int *)0x0) &&
     (iVar12 = piStack_2ec[1], piStack_2ec[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
    iVar12 = piStack_2ec[2];
    if ((iVar12 == 0) || (piStack_2ec[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 0x10) * 4))(piStack_2ec);
    }
  }
  iVar12 = 0xf0;
  do {
    piVar11 = *(int **)((int)&uStack_12c + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)((int)&uStack_134 + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)(&uStack_13c + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    iVar12 = iVar12 + -0x30;
  } while (iVar12 != 0);
  piVar11 = uStack_370._4_4_;
  if ((uStack_370._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uStack_370._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_374;
  if ((piStack_374 != (int *)0x0) &&
     (iVar12 = piStack_374[1], piStack_374[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(piStack_374);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_380._4_4_;
  if (((int *)auStack_380._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_380._4_4_ + 4), *(int *)(auStack_380._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_380._4_4_ + 8) * 4))(auStack_380._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = uStack_460._4_4_;
  if ((uStack_460._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_460._4_4_[1], uStack_460._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_460._4_4_ + 8) * 4))(uStack_460._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_468._4_4_;
  if (((int *)auStack_468._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_468._4_4_ + 4), *(int *)(auStack_468._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_468._4_4_ + 8) * 4))(auStack_468._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = piStack_46c;
  if ((piStack_46c != (int *)0x0) &&
     (iVar12 = piStack_46c[1], piStack_46c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(piStack_46c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = uStack_310._4_4_;
  if ((uStack_310._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uStack_310._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_314;
  if ((piStack_314 != (int *)0x0) &&
     (iVar12 = piStack_314[1], piStack_314[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_320._4_4_;
  if (((int *)auStack_320._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_320._4_4_ + 4), *(int *)(auStack_320._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(auStack_320._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = piStack_5c4;
  if ((piStack_5c4 != (int *)0x0) &&
     (iVar12 = piStack_5c4[1], piStack_5c4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c4 + 8) * 4))(piStack_5c4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_5d0._4_4_;
  if (((int *)auStack_5d0._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_5d0._4_4_ + 4), *(int *)(auStack_5d0._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5d0._4_4_ + 8) * 4))(auStack_5d0._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = piStack_5d4;
  if ((piStack_5d4 != (int *)0x0) &&
     (iVar12 = piStack_5d4[1], piStack_5d4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5d4 + 8) * 4))(piStack_5d4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_5ec;
  if ((piStack_5ec != (int *)0x0) &&
     (iVar12 = piStack_5ec[1], piStack_5ec[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5ec + 8) * 4))(piStack_5ec);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_5f4;
  if ((piStack_5f4 != (int *)0x0) &&
     (iVar12 = piStack_5f4[1], piStack_5f4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(piStack_5f4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_5fc;
  if ((piStack_5fc != (int *)0x0) &&
     (iVar12 = piStack_5fc[1], piStack_5fc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5fc + 8) * 4))(piStack_5fc);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_4bc;
  if ((piStack_4bc != (int *)0x0) &&
     (iVar12 = piStack_4bc[1], piStack_4bc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 8) * 4))(piStack_4bc);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_4c4;
  if ((piStack_4c4 != (int *)0x0) &&
     (iVar12 = piStack_4c4[1], piStack_4c4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_4cc;
  if ((piStack_4cc != (int *)0x0) &&
     (iVar12 = piStack_4cc[1], piStack_4cc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(piStack_4cc);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_4e4;
  if ((piStack_4e4 != (int *)0x0) &&
     (iVar12 = piStack_4e4[1], piStack_4e4[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(piStack_4e4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_4ec;
  if ((piStack_4ec != (int *)0x0) &&
     (iVar12 = piStack_4ec[1], piStack_4ec[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_4f8._4_4_;
  if (((int *)auStack_4f8._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_4f8._4_4_ + 4), *(int *)(auStack_4f8._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4f8._4_4_ + 8) * 4))(auStack_4f8._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = uStack_270._4_4_;
  if ((uStack_270._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uStack_270._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_274;
  if ((piStack_274 != (int *)0x0) &&
     (iVar12 = piStack_274[1], piStack_274[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_280._4_4_;
  if (((int *)auStack_280._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_280._4_4_ + 4), *(int *)(auStack_280._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(auStack_280._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  iVar12 = 0xa0;
  do {
    piVar11 = *(int **)((int)&iStack_5b4 + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)((int)&iStack_5bc + iVar12);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)(auStack_5d0 + iVar12 + 0xc);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    iVar12 = iVar12 + -0x28;
  } while (iVar12 != 0);
  if (cStack_25d < '\0') {
    unnamed_function_14769((undefined4)uStack_268);
  }
  if (cStack_20d < '\0') {
    unnamed_function_14769(auStack_218._0_4_);
  }
  if (cStack_445 < '\0') {
    unnamed_function_14769(uStack_450);
  }
  if (cStack_415 < '\0') {
    unnamed_function_14769(uStack_420);
  }
  uStack_120 = (undefined1 ***)CONCAT13(5,(undefined3)uStack_120);
  puStack_128 = puRam00142396;
  uStack_124 = uRam0014239a;
  uStack_123 = 0;
  iStack_61c = 0x1d1b00;
  uStack_620 = 0x323a;
  uStack_5a8 = (undefined1 *)CONCAT13(5,(undefined3)uStack_5a8);
  uStack_5b0 = uRam0013cbe7;
  uStack_5ac = uRam0013cbeb;
  uStack_5ab = 0;
  apuStack_628[0] = param1_00;
  unnamed_function_12913(puVar7,&puStack_128,&uStack_5b0,apuStack_628);
  if (*(uint *)(iStack_61c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_61c + 4) * 4))(apuStack_628[0]);
  }
  if ((int)uStack_5a8 < 0) {
    unnamed_function_14769(uStack_5b0);
  }
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  uStack_124 = 0;
  puStack_128 = (undefined1 *)0x6b636162;
  uStack_120 = (undefined1 ***)CONCAT13(4,(undefined3)uStack_120);
  iStack_62c = 0x1d1b10;
  uStack_630 = 0x323b;
  uStack_5a8 = (undefined1 *)CONCAT13(5,(undefined3)uStack_5a8);
  uStack_5b0 = uRam0013cbe7;
  uStack_5ac = uRam0013cbeb;
  uStack_5ab = 0;
  apuStack_638[0] = param1_00;
  unnamed_function_12913(puVar7,&puStack_128,&uStack_5b0,apuStack_638);
  if (*(uint *)(iStack_62c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_62c + 4) * 4))(apuStack_638[0]);
  }
  if ((int)uStack_5a8 < 0) {
    unnamed_function_14769(uStack_5b0);
  }
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  unnamed_function_12265(param1_00);
  uVar8 = param1_00[0x19];
  piVar11 = (int *)param1_00[0x1a];
  if (piVar11 != (int *)0x0) {
    piVar11[2] = piVar11[2] + 1;
  }
  if (cRam001efa70 == '\0') {
    uStack_764 = 0x85;
    uStack_768 = 0x14fa98;
    uStack_770 = 0x850014fa98;
    unnamed_function_7018(0x1efa48,&uStack_770,0);
    unnamed_function_14685(0x24ec);
    cRam001efa70 = '\x01';
  }
  iStack_608 = 0;
  ppuStack_610 = (undefined1 **)0x0;
  iStack_60c = 0;
  iVar12 = unnamed_function_7011(0x1efa48);
  if (iVar12 != 0) {
    uVar18 = 0;
    do {
      pcVar10 = (char *)unnamed_function_7012(0x1efa48,uVar18);
      uStack_500._3_1_ = 0;
      auVar4[0xf] = 0;
      auVar4._0_15_ = stack0xfffffaf9;
      _auStack_508 = auVar4 << 8;
      puVar9 = *(undefined8 **)(pcVar10 + 0x10);
      if (*pcVar10 != '\x03') {
        puVar9 = (undefined8 *)auStack_508;
      }
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_5b0,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
      }
      else {
        uStack_5a8 = *(undefined1 **)(puVar9 + 1);
        uVar15 = *puVar9;
        uStack_5b0 = (uint)uVar15;
        uStack_5ac = (undefined1)((ulonglong)uVar15 >> 0x20);
        uStack_5ab = (undefined1)((ulonglong)uVar15 >> 0x28);
        uStack_5aa = (undefined2)((ulonglong)uVar15 >> 0x30);
      }
      ppuVar17 = ppuStack_610 + iStack_60c * 3;
      auStack_488._0_4_ = ppuVar17;
      uStack_120 = &ppuStack_610;
      uStack_124 = SUB41(&uStack_5b0,0);
      uStack_123 = (undefined1)((uint)&uStack_5b0 >> 8);
      uStack_122 = (undefined1)((uint)&uStack_5b0 >> 0x10);
      uStack_121 = (undefined1)((uint)&uStack_5b0 >> 0x18);
      puStack_128 = auStack_488;
      if (iStack_60c == iStack_608) {
        unnamed_function_378(&puStack_128);
        ppuVar17 = (undefined1 **)auStack_488._0_4_;
      }
      else {
        ppuVar17[2] = uStack_5a8;
        *(ulonglong *)ppuVar17 =
             CONCAT26(uStack_5aa,CONCAT15(uStack_5ab,CONCAT14(uStack_5ac,uStack_5b0)));
        uStack_5b0 = 0;
        uStack_5ac = 0;
        uStack_5ab = 0;
        uStack_5aa = 0;
        uStack_5a8 = (undefined1 *)0x0;
        ppuVar17 = ppuVar17 + 3;
      }
      iStack_60c = ((int)ppuVar17 - (int)ppuStack_610) / 0xc;
      if ((int)uStack_5a8 < 0) {
        unnamed_function_14769(uStack_5b0);
      }
      uVar14 = unnamed_function_7011(0x1efa48);
      uVar18 = uVar18 + 1;
    } while (uVar18 < uVar14);
  }
  if (piVar11 != (int *)0x0) {
    piVar11[2] = piVar11[2] + 1;
  }
  iStack_63c = 0x1d1b3c;
  uStack_640 = 0x323c;
  apuStack_648[0] = (undefined4 *)export::_Znwm(0xc);
  apuStack_648[0][2] = piVar11;
  apuStack_648[0][1] = uVar8;
  *apuStack_648[0] = param1_00;
  unnamed_function_11902(&ppuStack_610,apuStack_648,param1_00);
  if (*(uint *)(iStack_63c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_63c + 4) * 4))(apuStack_648[0]);
  }
  ppuVar17 = ppuStack_610;
  if (ppuStack_610 != (undefined1 **)0x0) {
    if (iStack_60c != 0) {
      iVar12 = iStack_60c * 0xc;
      do {
        if (*(char *)((int)ppuVar17 + iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)ppuVar17 + iVar12 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
    }
    iStack_60c = ((int)ppuVar17 - (int)ppuStack_610) / 0xc;
    unnamed_function_14769(ppuStack_610);
  }
  uStack_120 = (undefined1 ***)CONCAT13(5,(undefined3)uStack_120);
  puStack_128 = puRam0012ece4;
  uStack_124 = uRam0012ece8;
  uStack_123 = 0;
  ppuStack_610 = &puStack_128;
  auStack_508 = (undefined1  [4])(param1_00 + 7);
  unnamed_function_8710(&uStack_5b0,auStack_508,ppuStack_610,&ppuStack_610);
  uVar18 = uStack_5b0;
  *(undefined4 *)(uStack_5b0 + 0x24) = 0;
  iVar12 = *(int *)(uStack_5b0 + 0x28);
  *(undefined4 *)(uStack_5b0 + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar12 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(uStack_5b0 + 0x1c));
  }
  *(undefined4 **)(uVar18 + 0x1c) = param1_00;
  *(undefined4 *)(uVar18 + 0x28) = 0x1d1b4c;
  *(undefined4 *)(uVar18 + 0x24) = 0x323d;
  *(undefined4 *)(uVar18 + 0x34) = 0;
  iVar12 = *(int *)(uVar18 + 0x38);
  *(undefined4 *)(uVar18 + 0x38) = 0x1743cc;
  uVar14 = *(uint *)(iVar12 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(uVar18 + 0x2c));
  }
  *(undefined4 *)(uVar18 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar18 + 0x34) = 0x1d5;
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  uStack_120 = (undefined1 ***)CONCAT13(7,(undefined3)uStack_120);
  puStack_128 = puRam00144f41;
  uStack_124 = (undefined1)uRam00144f45;
  uStack_123 = (undefined1)((uint3)uRam00144f45 >> 8);
  uStack_122 = (undefined1)((uint3)uRam00144f45 >> 0x10);
  uStack_121 = 0;
  ppuStack_610 = &puStack_128;
  puVar7 = param1_00 + 4;
  auStack_508 = (undefined1  [4])puVar7;
  unnamed_function_8679(&uStack_5b0,auStack_508,ppuStack_610,&ppuStack_610);
  uVar18 = uStack_5b0;
  *(undefined4 *)(uStack_5b0 + 0x24) = 0;
  iVar12 = *(int *)(uStack_5b0 + 0x28);
  *(undefined4 *)(uStack_5b0 + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar12 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(uStack_5b0 + 0x1c));
  }
  *(undefined4 *)(uVar18 + 0x28) = 0x1d1b7c;
  *(undefined4 *)(uVar18 + 0x24) = 0x323e;
  *(undefined4 **)(uVar18 + 0x1c) = param1_00;
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  uStack_120 = (undefined1 ***)CONCAT13(5,(undefined3)uStack_120);
  puStack_128 = puRam00131bb1;
  uStack_124 = uRam00131bb5;
  uStack_123 = 0;
  ppuStack_610 = &puStack_128;
  unnamed_function_8679(&uStack_5b0,auStack_508,ppuStack_610,&ppuStack_610);
  uVar18 = uStack_5b0;
  *(undefined4 *)(uStack_5b0 + 0x24) = 0;
  iVar12 = *(int *)(uStack_5b0 + 0x28);
  *(undefined4 *)(uStack_5b0 + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar12 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(uStack_5b0 + 0x1c));
  }
  *(undefined4 *)(uVar18 + 0x28) = 0x1d1b8c;
  *(undefined4 *)(uVar18 + 0x24) = 0x323f;
  *(undefined4 **)(uVar18 + 0x1c) = param1_00;
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  uStack_120 = (undefined1 ***)CONCAT13(5,(undefined3)uStack_120);
  puStack_128 = puRam00134714;
  uStack_124 = uRam00134718;
  uStack_123 = 0;
  ppuStack_610 = &puStack_128;
  unnamed_function_8679(&uStack_5b0,auStack_508,ppuStack_610,&ppuStack_610);
  uVar18 = uStack_5b0;
  *(undefined4 *)(uStack_5b0 + 0x24) = 0;
  iVar12 = *(int *)(uStack_5b0 + 0x28);
  *(undefined4 *)(uStack_5b0 + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar12 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(uStack_5b0 + 0x1c));
  }
  *(undefined4 *)(uVar18 + 0x28) = 0x1d1b9c;
  *(undefined4 *)(uVar18 + 0x24) = 0x3240;
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  uStack_124 = 0;
  puStack_128 = (undefined1 *)0x776f6873;
  uStack_120 = (undefined1 ***)CONCAT13(4,(undefined3)uStack_120);
  ppuStack_610 = &puStack_128;
  unnamed_function_8679(&uStack_5b0,auStack_508,ppuStack_610,&ppuStack_610);
  uVar18 = uStack_5b0;
  *(undefined4 *)(uStack_5b0 + 0x24) = 0;
  iVar12 = *(int *)(uStack_5b0 + 0x28);
  *(undefined4 *)(uStack_5b0 + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar12 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(uStack_5b0 + 0x1c));
  }
  *(undefined4 *)(uVar18 + 0x28) = 0x1d1bac;
  *(undefined4 *)(uVar18 + 0x24) = 0x3241;
  *(undefined4 **)(uVar18 + 0x1c) = param1_00;
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  uStack_124 = 0;
  puStack_128 = (undefined1 *)0x65646968;
  uStack_120 = (undefined1 ***)CONCAT13(4,(undefined3)uStack_120);
  ppuStack_610 = &puStack_128;
  unnamed_function_8679(&uStack_5b0,auStack_508,ppuStack_610,&ppuStack_610);
  uVar18 = uStack_5b0;
  *(undefined4 *)(uStack_5b0 + 0x24) = 0;
  iVar12 = *(int *)(uStack_5b0 + 0x28);
  *(undefined4 *)(uStack_5b0 + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar12 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(uStack_5b0 + 0x1c));
  }
  *(undefined4 *)(uVar18 + 0x28) = 0x1d1bbc;
  *(undefined4 *)(uVar18 + 0x24) = 0x3242;
  *(undefined4 **)(uVar18 + 0x1c) = param1_00;
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  uStack_124 = 0;
  puStack_128 = (undefined1 *)0x74697865;
  uStack_120 = (undefined1 ***)CONCAT13(4,(undefined3)uStack_120);
  ppuStack_610 = &puStack_128;
  unnamed_function_8679(&uStack_5b0,auStack_508,ppuStack_610,&ppuStack_610);
  uVar18 = uStack_5b0;
  *(undefined4 *)(uStack_5b0 + 0x24) = 0;
  iVar12 = *(int *)(uStack_5b0 + 0x28);
  *(undefined4 *)(uStack_5b0 + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar12 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(uStack_5b0 + 0x1c));
  }
  *(undefined4 *)(uVar18 + 0x28) = 0x1d1bcc;
  *(undefined4 *)(uVar18 + 0x24) = 0x3243;
  *(undefined4 **)(uVar18 + 0x1c) = param1_00;
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  uStack_120 = (undefined1 ***)CONCAT13(6,(undefined3)uStack_120);
  puStack_128 = puRam00130927;
  uStack_124 = (undefined1)uRam0013092b;
  uStack_123 = (undefined1)((ushort)uRam0013092b >> 8);
  uStack_122 = 0;
  ppuStack_610 = &puStack_128;
  unnamed_function_8679(&uStack_5b0,auStack_508,ppuStack_610,&ppuStack_610);
  uVar18 = uStack_5b0;
  *(undefined4 *)(uStack_5b0 + 0x24) = 0;
  iVar12 = *(int *)(uStack_5b0 + 0x28);
  *(undefined4 *)(uStack_5b0 + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar12 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(uStack_5b0 + 0x1c));
  }
  *(undefined4 *)(uVar18 + 0x28) = 0x1d1bdc;
  *(undefined4 *)(uVar18 + 0x24) = 0x3244;
  *(undefined4 **)(uVar18 + 0x1c) = param1_00;
  if ((int)uStack_120 < 0) {
    unnamed_function_14769(puStack_128);
  }
  if ((piVar11 != (int *)0x0) &&
     ((iVar12 = piVar11[2], iVar12 == 0 || (piVar11[2] = iVar12 + -1, iVar12 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
  }
  piVar11 = uStack_160._4_4_;
  if ((uStack_160._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_160._4_4_ + 8) * 4))(uStack_160._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar12 = piStack_164[1], piStack_164[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_170._4_4_;
  if (((int *)auStack_170._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_170._4_4_ + 4), *(int *)(auStack_170._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_170._4_4_ + 8) * 4))(auStack_170._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar12 = piStack_c[2];
    if ((iVar12 == 0) || (piStack_c[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar12 = piStack_14[2];
    if ((iVar12 == 0) || (piStack_14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar12 = piStack_1c[2];
    if ((iVar12 == 0) || (piStack_1c[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return param1_00;
}



/* F12263   WASM index 12263  Address 0x80df86c7 */

void unnamed_function_12263
               (undefined4 param1,undefined8 *param2,undefined1 (*param3) [16],undefined8 *param4,
               undefined4 param5)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined8 uStack_1a8;
  int *piStack_1a0;
  int *piStack_19c;
  undefined1 auStack_198 [12];
  int *piStack_18c;
  undefined4 uStack_188;
  undefined1 uStack_180;
  undefined8 uStack_178;
  int *piStack_170;
  int *piStack_16c;
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 *puStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [12];
  int *piStack_104;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [4];
  int *apiStack_dc [3];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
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
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_b8 = 0;
  uStack_c0 = 3;
  auStack_c8[0] = 0x1460d2;
  puStack_ac = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_ac + 0x17) = 5;
  *puStack_ac = 0x174328;
  *(undefined8 *)(puStack_ac + 1) = 0;
  *(undefined1 *)((int)puStack_ac + 0x11) = 0;
  puStack_ac[3] = uRam00144eb6;
  *(undefined1 *)(puStack_ac + 4) = uRam00144eba;
  auStack_a8 = ZEXT816(0);
  puStack_b0 = puStack_ac + 3;
  uStack_98 = 0x146670;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1b8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_1b0 = *(undefined4 *)(param2 + 1);
    uStack_1b8 = *param2;
  }
  uStack_88 = 0;
  uStack_90 = 3;
  puStack_7c = (undefined4 *)export::_Znwm(0x18);
  *puStack_7c = 0x174328;
  *(undefined8 *)(puStack_7c + 1) = 0;
  *(undefined8 *)(puStack_7c + 3) = uStack_1b8;
  puStack_7c[5] = uStack_1b0;
  auStack_78 = ZEXT816(0);
  puStack_80 = puStack_7c + 3;
  uStack_68 = 0x13393e;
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
  uStack_1b8 = CONCAT44(uStack_1b8._4_4_,0x131357);
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_128,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    auStack_120._0_4_ = *(undefined4 *)(param4 + 1);
    uStack_128 = *param4;
  }
  uStack_1a8 = 0;
  uStack_1b0 = CONCAT31(uStack_1b0._1_3_,3);
  piStack_19c = (int *)export::_Znwm(0x18);
  *piStack_19c = 0x174328;
  piStack_19c[1] = 0;
  piStack_19c[2] = 0;
  *(undefined8 *)(piStack_19c + 3) = uStack_128;
  piStack_19c[5] = auStack_120._0_4_;
  _auStack_198 = ZEXT816(0);
  piStack_1a0 = piStack_19c + 3;
  uStack_178 = 0;
  uStack_180 = 3;
  uStack_188 = 0x132917;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar3 = unnamed_function_14745(param5);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)piVar2 + 0x17) = (char)uVar3;
      piVar4 = piVar2 + 3;
    }
    else {
      piVar4 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      piVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      piVar2[4] = uVar3;
      piVar2[3] = (int)piVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param5,piVar4);
    }
    *(undefined1 *)((int)piVar4 + uVar3) = 0;
    uStack_154 = 2;
    _auStack_168 = ZEXT816(0);
    puStack_158 = &uStack_1b8;
    uStack_1c0 = CONCAT44(2,puStack_158);
    piStack_170 = piVar2 + 3;
    piStack_16c = piVar2;
    unnamed_function_5756(auStack_150,&uStack_1c0);
    uStack_100 = uStack_130;
    uStack_f4 = 1;
    uStack_128 = CONCAT44(uStack_128._4_4_,0x144eb6);
    auStack_120 = auStack_150;
    _auStack_110 = _auStack_140;
    uStack_130 = 0;
    puStack_f8 = &uStack_128;
    uStack_1c8 = CONCAT44(1,puStack_f8);
    _auStack_140 = ZEXT816(0);
    unnamed_function_5756(auStack_f0,&uStack_1c8);
    uStack_10 = uStack_d0;
    uStack_4 = 4;
    uStack_38 = 0x143d1f;
    auStack_30 = auStack_f0;
    auStack_20 = _auStack_e0;
    uStack_d0 = 0;
    puStack_8 = auStack_c8;
    uStack_1d0 = CONCAT44(4,puStack_8);
    _auStack_e0 = ZEXT816(0);
    unnamed_function_5756(param1,&uStack_1d0);
    iVar5 = 0xc0;
    do {
      piVar2 = *(int **)((int)auStack_c8 + iVar5 + -4);
      if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = *(int **)(auStack_e0 + iVar5 + 0xc);
      if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = *(int **)(auStack_e0 + iVar5 + 4);
      if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar5 = iVar5 + -0x30;
    } while (iVar5 != 0);
    piVar2 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = apiStack_dc[2];
    if ((apiStack_dc[2] != (int *)0x0) &&
       (iVar5 = apiStack_dc[2][1], apiStack_dc[2][1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_dc[2] + 8) * 4))(apiStack_dc[2]);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = apiStack_dc[0];
    if ((apiStack_dc[0] != (int *)0x0) &&
       (iVar5 = apiStack_dc[0][1], apiStack_dc[0][1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_dc[0] + 8) * 4))(apiStack_dc[0]);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_110._4_4_;
    if (((int *)auStack_110._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = uStack_130._4_4_;
    if ((uStack_130._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar5 = piStack_134[1], piStack_134[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_140._4_4_;
    if (((int *)auStack_140._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar5 = piStack_15c[1], piStack_15c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_168._4_4_;
    if (((int *)auStack_168._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_16c;
    if ((piStack_16c != (int *)0x0) &&
       (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar5 = piStack_18c[1], piStack_18c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_198._4_4_;
    if (((int *)auStack_198._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(auStack_198._4_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar5 = piStack_19c[1], piStack_19c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12264   WASM index 12264  Address 0x80df9175 */

void unnamed_function_12264(undefined4 param1,undefined4 param2)

{
  unnamed_function_12279();
  return;
}



/* F12265   WASM index 12265  Address 0x80df917c */

void unnamed_function_12265(int param1)

{
  char cVar1;
  char cVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  int iVar14;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [8];
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  int *piStack_2ac;
  undefined4 uStack_2a8;
  int *piStack_2a4;
  undefined4 uStack_2a0;
  int *piStack_29c;
  undefined1 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [12];
  int *piStack_274;
  undefined1 *puStack_270;
  undefined4 uStack_26c;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [12];
  int *piStack_24c;
  undefined8 uStack_248;
  undefined1 auStack_240 [8];
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [12];
  int *piStack_21c;
  undefined1 uStack_218;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [12];
  int *piStack_1f4;
  undefined1 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [12];
  int *piStack_1cc;
  undefined8 uStack_1c8;
  undefined1 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  undefined8 uStack_198;
  undefined4 auStack_190 [2];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [12];
  int *piStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [12];
  int *piStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  char cStack_ed;
  int *piStack_e4;
  int *piStack_dc;
  int *apiStack_d4 [2];
  undefined4 uStack_cc;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [8];
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 uStack_48;
  double dStack_40;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar5 = dRam001de1b8;
  dVar4 = dRam001de1b0;
  uVar6 = unnamed_function_8400();
  uStack_4 = 1;
  uStack_8 = 0x130162;
  uStack_2c8 = 0x100130162;
  pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_2c8);
  dVar10 = *(double *)(pcVar7 + 8);
  cVar1 = *pcVar7;
  uVar6 = unnamed_function_8400();
  uStack_c = 1;
  uStack_10 = 0x13daef;
  uStack_2d0 = 0x10013daef;
  pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_2d0);
  dVar11 = *(double *)(pcVar7 + 8);
  cVar2 = *pcVar7;
  uStack_f0 = 0;
  uStack_f8 = 0x6c6c69666b636162;
  cStack_ed = '\b';
  uStack_b0 = 0;
  dStack_b8 = dVar4 * 0.5 + -960.0;
  auStack_c0[0] = 2;
  auStack_a8 = ZEXT816(0);
  uStack_88 = 0;
  dStack_90 = dVar5 * 0.5 + -720.0;
  uStack_98 = 2;
  auStack_80 = ZEXT816(0);
  uStack_60 = 0;
  dStack_68 = 1920.0;
  uStack_70 = 2;
  auStack_58 = ZEXT816(0);
  dStack_40 = 1440.0;
  uStack_48 = 2;
  auStack_38 = ZEXT816(0);
  uStack_28 = 0;
  uStack_1c = 4;
  puStack_20 = auStack_c0;
  uStack_2d8 = CONCAT44(4,puStack_20);
  unnamed_function_5755(auStack_2c0,&uStack_2d8);
  uStack_14 = 1;
  auStack_190[0] = 0x13393e;
  auVar3._4_4_ = uStack_2a8;
  auVar3._0_4_ = piStack_2ac;
  auVar3._8_4_ = piStack_2a4;
  auVar3._12_4_ = 0;
  _auStack_178 = auVar3 << 0x20;
  uStack_2b0 = 0;
  piStack_2ac = (int *)0x0;
  uStack_2a8 = 0;
  piStack_2a4 = (int *)0x0;
  uStack_168._4_4_ = piStack_29c;
  uStack_2a0 = 0;
  piStack_29c = (int *)0x0;
  puStack_18 = auStack_190;
  uStack_2e0 = CONCAT44(1,puStack_18);
  unnamed_function_5756(auStack_240,&uStack_2e0);
  unnamed_function_12909(param1 + 0x48,&uStack_f8,auStack_240);
  piVar8 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar9 = piStack_21c[1], piStack_21c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (((int *)auStack_228._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_228._4_4_ + 4), *(int *)(auStack_228._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_228._4_4_ + 8) * 4))(auStack_228._4_4_);
    iVar9 = *(int *)(auStack_228._4_4_ + 8);
    if ((iVar9 == 0) || (*(int *)(auStack_228._4_4_ + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_228._4_4_ + 0x10) * 4))(auStack_228._4_4_);
    }
  }
  if ((uStack_230._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
    iVar9 = uStack_230._4_4_[2];
    if ((iVar9 == 0) || (uStack_230._4_4_[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 0x10) * 4))(uStack_230._4_4_);
    }
  }
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uStack_168._4_4_);
    iVar9 = uStack_168._4_4_[2];
    if ((iVar9 == 0) || (uStack_168._4_4_[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 0x10) * 4))(uStack_168._4_4_);
    }
  }
  piVar8 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar9 = piStack_16c[1], piStack_16c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (((int *)auStack_178._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(auStack_178._4_4_);
    iVar9 = *(int *)(auStack_178._4_4_ + 8);
    if ((iVar9 == 0) || (*(int *)(auStack_178._4_4_ + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 0x10) * 4))(auStack_178._4_4_);
    }
  }
  piVar8 = piStack_29c;
  if ((piStack_29c != (int *)0x0) &&
     (iVar9 = piStack_29c[1], piStack_29c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_2a4;
  if ((piStack_2a4 != (int *)0x0) &&
     (iVar9 = piStack_2a4[1], piStack_2a4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(piStack_2a4);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_2ac;
  if ((piStack_2ac != (int *)0x0) &&
     (iVar9 = piStack_2ac[1], piStack_2ac[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  iVar9 = 0xa0;
  do {
    piVar8 = *(int **)((int)&uStack_c4 + iVar9);
    if ((piVar8 != (int *)0x0) && (iVar14 = piVar8[1], piVar8[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)&uStack_cc + iVar9);
    if ((piVar8 != (int *)0x0) && (iVar14 = piVar8[1], piVar8[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)apiStack_d4 + iVar9);
    if ((piVar8 != (int *)0x0) && (iVar14 = piVar8[1], piVar8[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    iVar9 = iVar9 + -0x28;
  } while (iVar9 != 0);
  if (cStack_ed < '\0') {
    unnamed_function_14769((undefined4)uStack_f8);
  }
  if (1 < (byte)(cVar1 - 1U)) {
    dVar10 = 0.0;
  }
  dVar12 = dVar4 / dVar10;
  if (1 < (byte)(cVar2 - 1U)) {
    dVar11 = 0.0;
  }
  dVar13 = dVar5 / dVar11;
  uStack_c4._3_1_ = '\x03';
  uStack_cc = (uint)CONCAT12(uRam0013a1fe,uRam0013a1fc);
  uStack_b0 = 0;
  auStack_c0[0] = 2;
  auStack_a8 = ZEXT816(0);
  uStack_88 = 0;
  uStack_98 = 2;
  auStack_80 = ZEXT816(0);
  uStack_60 = 0;
  uStack_70 = 2;
  auStack_58 = ZEXT816(0);
  uStack_48 = 2;
  auStack_38 = ZEXT816(0);
  uStack_28 = 0;
  dStack_b8 = (dVar4 - dVar10) * 0.5;
  dStack_90 = FLOOR((dVar5 - dVar11) * 0.5 + 0.5);
  uStack_1bc = 4;
  puStack_1c0 = auStack_c0;
  uStack_2e8 = CONCAT44(4,puStack_1c0);
  dStack_68 = dVar10;
  dStack_40 = dVar11;
  unnamed_function_5755(auStack_1b8,&uStack_2e8);
  uStack_168 = uStack_198;
  auStack_190[0] = 0x13393e;
  auStack_188 = auStack_1b8;
  _auStack_178 = _auStack_1a8;
  uStack_198 = 0;
  uStack_230 = 0;
  if (1.0 <= dVar12) {
    dVar12 = 1.0;
  }
  auStack_240[0] = 2;
  _auStack_228 = ZEXT816(0);
  uStack_208 = 0;
  if (1.0 <= dVar13) {
    dVar13 = 1.0;
  }
  uStack_218 = 2;
  _auStack_200 = ZEXT816(0);
  uStack_1ec = 2;
  puStack_1f0 = auStack_240;
  uStack_2f0 = CONCAT44(2,puStack_1f0);
  dStack_238 = dVar12;
  dStack_210 = dVar13;
  _auStack_1a8 = ZEXT816(0);
  unnamed_function_5755(auStack_1e8,&uStack_2f0);
  uStack_138 = uStack_1c8;
  uStack_160 = 0x144a02;
  auStack_158 = auStack_1e8;
  _auStack_148 = _auStack_1d8;
  uStack_1c8 = 0;
  uStack_2b0 = 0;
  piStack_2ac = (int *)0x0;
  uStack_2b8 = 0x3fe0000000000000;
  auStack_2c0[0] = 2;
  uStack_2a8 = 0;
  piStack_2a4 = (int *)0x0;
  uStack_2a0 = 0;
  piStack_29c = (int *)0x0;
  uStack_288 = 0;
  uStack_290 = 0x3fe0000000000000;
  uStack_298 = 2;
  _auStack_280 = ZEXT816(0);
  uStack_26c = 2;
  puStack_270 = auStack_2c0;
  uStack_2f8 = CONCAT44(2,puStack_270);
  _auStack_1d8 = ZEXT816(0);
  unnamed_function_5755(auStack_268,&uStack_2f8);
  uStack_108 = uStack_248;
  uStack_fc = 3;
  uStack_130 = 0x13a330;
  auStack_128 = auStack_268;
  _auStack_118 = _auStack_258;
  uStack_248 = 0;
  puStack_100 = auStack_190;
  uStack_300 = CONCAT44(3,puStack_100);
  _auStack_258 = ZEXT816(0);
  unnamed_function_5756(&uStack_f8,&uStack_300);
  unnamed_function_12909(param1 + 0x48,&uStack_cc,&uStack_f8);
  if ((apiStack_d4[0] != (int *)0x0) &&
     (iVar9 = apiStack_d4[0][1], apiStack_d4[0][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_d4[0] + 8) * 4))(apiStack_d4[0]);
    iVar9 = apiStack_d4[0][2];
    if ((iVar9 == 0) || (apiStack_d4[0][2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_d4[0] + 0x10) * 4))(apiStack_d4[0]);
    }
  }
  if ((piStack_dc != (int *)0x0) && (iVar9 = piStack_dc[1], piStack_dc[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar9 = piStack_dc[2];
    if ((iVar9 == 0) || (piStack_dc[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
    }
  }
  if ((piStack_e4 != (int *)0x0) && (iVar9 = piStack_e4[1], piStack_e4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar9 = piStack_e4[2];
    if ((iVar9 == 0) || (piStack_e4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
    }
  }
  piVar8 = uStack_108._4_4_;
  if ((uStack_108._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar9 = piStack_10c[1], piStack_10c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar6 = auStack_118._4_4_;
  if (((int *)auStack_118._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(auStack_118._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar8 = uStack_138._4_4_;
  if ((uStack_138._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uStack_138._4_4_);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar9 = piStack_13c[1], piStack_13c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar6 = auStack_148._4_4_;
  if (((int *)auStack_148._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(auStack_148._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar8 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uStack_168._4_4_);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar9 = piStack_16c[1], piStack_16c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar6 = auStack_178._4_4_;
  if (((int *)auStack_178._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(auStack_178._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar8 = uStack_248._4_4_;
  if ((uStack_248._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_248._4_4_[1], uStack_248._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_248._4_4_ + 8) * 4))(uStack_248._4_4_);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_24c;
  if ((piStack_24c != (int *)0x0) &&
     (iVar9 = piStack_24c[1], piStack_24c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar6 = auStack_258._4_4_;
  if (((int *)auStack_258._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_258._4_4_ + 4), *(int *)(auStack_258._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_258._4_4_ + 8) * 4))(auStack_258._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar8 = piStack_274;
  if ((piStack_274 != (int *)0x0) &&
     (iVar9 = piStack_274[1], piStack_274[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar6 = auStack_280._4_4_;
  if (((int *)auStack_280._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_280._4_4_ + 4), *(int *)(auStack_280._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(auStack_280._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar8 = uStack_288._4_4_;
  if ((uStack_288._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uStack_288._4_4_);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_29c;
  if ((piStack_29c != (int *)0x0) &&
     (iVar9 = piStack_29c[1], piStack_29c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_2a4;
  if ((piStack_2a4 != (int *)0x0) &&
     (iVar9 = piStack_2a4[1], piStack_2a4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(piStack_2a4);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_2ac;
  if ((piStack_2ac != (int *)0x0) &&
     (iVar9 = piStack_2ac[1], piStack_2ac[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = uStack_1c8._4_4_;
  if ((uStack_1c8._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar9 = piStack_1cc[1], piStack_1cc[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar6 = auStack_1d8._4_4_;
  if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(auStack_1d8._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar8 = piStack_1f4;
  if ((piStack_1f4 != (int *)0x0) &&
     (iVar9 = piStack_1f4[1], piStack_1f4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(piStack_1f4);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar6 = auStack_200._4_4_;
  if (((int *)auStack_200._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_200._4_4_ + 4), *(int *)(auStack_200._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_200._4_4_ + 8) * 4))(auStack_200._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar8 = uStack_208._4_4_;
  if ((uStack_208._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_208._4_4_[1], uStack_208._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_208._4_4_ + 8) * 4))(uStack_208._4_4_);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar9 = piStack_21c[1], piStack_21c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar6 = auStack_228._4_4_;
  if (((int *)auStack_228._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_228._4_4_ + 4), *(int *)(auStack_228._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_228._4_4_ + 8) * 4))(auStack_228._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar8 = uStack_230._4_4_;
  if ((uStack_230._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = uStack_198._4_4_;
  if ((uStack_198._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uStack_198._4_4_);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar9 = piStack_19c[1], piStack_19c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar6 = auStack_1a8._4_4_;
  if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(auStack_1a8._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  iVar9 = 0xa0;
  do {
    piVar8 = *(int **)((int)&uStack_c4 + iVar9);
    if ((piVar8 != (int *)0x0) && (iVar14 = piVar8[1], piVar8[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)&uStack_cc + iVar9);
    if ((piVar8 != (int *)0x0) && (iVar14 = piVar8[1], piVar8[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)apiStack_d4 + iVar9);
    if ((piVar8 != (int *)0x0) && (iVar14 = piVar8[1], piVar8[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    iVar9 = iVar9 + -0x28;
  } while (iVar9 != 0);
  if (uStack_c4._3_1_ < '\0') {
    unnamed_function_14769(uStack_cc);
  }
  return;
}



/* F12266   WASM index 12266  Address 0x80dfa8af */

void unnamed_function_12266(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    *(undefined1 *)(iVar1 + 0x6c) = 1;
    unnamed_function_12280(iVar1);
  }
  return;
}



/* F12267   WASM index 12267  Address 0x80dfa8e1 */

void unnamed_function_12267(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x6c);
  return;
}



/* F12268   WASM index 12268  Address 0x80dfa918 */

void unnamed_function_12268(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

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
  unnamed_function_12281(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12269   WASM index 12269  Address 0x80dfa97c */

void unnamed_function_12269(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12280(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12270   WASM index 12270  Address 0x80dfa9bf */

void unnamed_function_12270(undefined1 *param1,int *param2,undefined4 param3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  double param1_00;
  int param1_01;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined8 uStack_60;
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
  
  param1_01 = *param2;
  uVar5 = unnamed_function_7012(param3,0);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    param1_00 = unnamed_function_5753(uVar5);
  }
  else {
    lVar7 = unnamed_function_5751(uVar5);
    param1_00 = (double)lVar7;
  }
  uVar5 = unnamed_function_5280(param1_00);
  bVar1 = *(byte *)(param1_01 + 0x6c);
  if (bVar1 == 1) {
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_12281(param1_01,uVar5);
    *(undefined1 *)(param1_01 + 0x6d) = 1;
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    uStack_60 = 0x3ff0000000000000;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1_01 + 0x48,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piStack_1c[2];
      if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piStack_24[2];
      if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar5 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_58._4_4_))
      ;
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    unnamed_function_12265(param1_01);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F12271   WASM index 12271  Address 0x80dfacfb */

void unnamed_function_12271(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined1 auStack_60 [16];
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
  
  iVar3 = *param2;
  *(undefined1 *)(iVar3 + 0x6d) = 0;
  uStack_3c = 1;
  uStack_8 = 0;
  uStack_c = 0x746f6f72;
  cStack_1 = '\x04';
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  uStack_68 = 1;
  auStack_70[0] = 0x14467c;
  auStack_60 = ZEXT816(0);
  _auStack_50 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_78);
  unnamed_function_12909(iVar3 + 0x48,&uStack_c,auStack_38);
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
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12272   WASM index 12272  Address 0x80dfb002 */

void unnamed_function_12272(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_12279();
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12273   WASM index 12273  Address 0x80dfb03f */

void unnamed_function_12273(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12265(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12274   WASM index 12274  Address 0x80dfb082 */

undefined4 * unnamed_function_12274(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d1ae4;
  piVar1 = (int *)param1[0x27];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x25];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x23];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1a];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F12275   WASM index 12275  Address 0x80dfb266 */

void unnamed_function_12275(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12274(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12276   WASM index 12276  Address 0x80dfb271 */

uint unnamed_function_12276(int param1)

{
  return (uint)*(byte *)(param1 + 0x6d);
}



/* F12277   WASM index 12277  Address 0x80dfb279 */

void unnamed_function_12277(undefined4 param1)

{
  unnamed_function_12265(param1);
  return;
}



/* F12278   WASM index 12278  Address 0x80dfb281 */

void unnamed_function_12278(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x68);
  *(undefined8 *)(param1 + 100) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  return;
}



/* F12279   WASM index 12279  Address 0x80dfb2fb */

void unnamed_function_12279(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  unnamed_function_11889();
  sStack_6 = 0xa00;
  uStack_10 = uRam00135b21;
  uStack_8 = uRam00135b29;
  _auStack_20 = ZEXT216(0);
  auStack_30 = ZEXT216(0);
  auStack_38[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT216(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_11890(&uStack_10,auStack_38);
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
  if (sStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F12280   WASM index 12280  Address 0x80dfb4d1 */

void unnamed_function_12280(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int param2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 ****ppppuVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined8 *puVar9;
  int param1_00;
  int param1_01;
  undefined4 uVar10;
  uint param2_00;
  int iVar11;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 auStack_a4 [2];
  char cStack_99;
  undefined8 uStack_98;
  int iStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined1 auStack_70 [16];
  int *piStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = 0;
  param1_00 = param1 + 0x78;
  iVar3 = unnamed_function_5754(param1_00);
  uStack_4 = 4;
  uStack_8 = 0x130738;
  uStack_b8 = 0x400130738;
  param1_01 = param1 + 0x48;
  puVar2 = (undefined4 *)0x1d1b20;
  uVar4 = unnamed_function_7014(param1_00,&uStack_b8);
  do {
    if (iVar3 == 0) {
      uVar10 = *puVar2;
      uVar5 = unnamed_function_14745(uVar10);
      if (0x7fffffee < uVar5) {
code_r0x80dfbc17:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar5 < 0xb) {
        uStack_c = CONCAT13((char)uVar5,(undefined3)uStack_c);
        ppppuVar6 = &pppuStack_14;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_c = (uVar5 & 0x7ffffff0) + 0x80000010;
        pppuStack_14 = ppppuVar6;
        uStack_10 = uVar5;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,uVar10,ppppuVar6);
      }
      *(undefined1 *)((int)ppppuVar6 + uVar5) = 0;
      auStack_70._8_8_ = 0;
      auStack_70._1_7_ = SUB87(auStack_70._0_8_,1);
      auStack_70[0] = 3;
      auStack_78[0] = 0x130738;
      piStack_5c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_5c + 0x17) = 0;
      *piStack_5c = 0x174328;
      piStack_5c[1] = 0;
      piStack_5c[2] = 0;
      *(undefined1 *)(piStack_5c + 3) = 0;
      _auStack_58 = ZEXT816(0);
      uStack_44 = 1;
      piStack_60 = piStack_5c + 3;
      puStack_48 = auStack_78;
      uStack_c0 = CONCAT44(1,puStack_48);
      unnamed_function_5756(&uStack_40,&uStack_c0);
      unnamed_function_12909(param1_01,&pppuStack_14,&uStack_40);
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar10 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
        iVar8 = *(int *)(uVar10 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar10 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
        }
      }
      piVar1 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if ((int)uStack_c < 0) {
        unnamed_function_14769(pppuStack_14);
      }
    }
    else {
      uVar5 = unnamed_function_7011(uVar4);
      if (param2_00 < uVar5) {
        uVar10 = *puVar2;
        uVar5 = unnamed_function_14745(uVar10);
        if (0x7fffffee < uVar5) goto code_r0x80dfbc17;
        if (uVar5 < 0xb) {
          uStack_c = CONCAT13((char)uVar5,(undefined3)uStack_c);
          ppppuVar6 = &pppuStack_14;
        }
        else {
          ppppuVar6 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
          uStack_c = (uVar5 & 0x7ffffff0) + 0x80000010;
          pppuStack_14 = ppppuVar6;
          uStack_10 = uVar5;
        }
        if (uVar5 != 0) {
          memory_copy(0,0,uVar5,uVar10,ppppuVar6);
        }
        *(undefined1 *)((int)ppppuVar6 + uVar5) = 0;
        pauVar7 = (undefined1 (*) [16])unnamed_function_7012(uVar4,param2_00);
        auStack_78[0] = 0x130738;
        auStack_70 = *pauVar7;
        piStack_60 = *(int **)pauVar7[1];
        piStack_5c = *(int **)(pauVar7[1] + 4);
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        iVar8 = *(int *)(pauVar7[1] + 0xc);
        auStack_58 = *(undefined1 (*) [8])(pauVar7[1] + 8);
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        uStack_50 = *(undefined4 *)pauVar7[2];
        piStack_4c = *(int **)(pauVar7[2] + 4);
        if (piStack_4c != (int *)0x0) {
          *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
        }
        uStack_7c = 1;
        puStack_80 = auStack_78;
        uStack_c8 = CONCAT44(1,puStack_80);
        unnamed_function_5756(&uStack_40,&uStack_c8);
        unnamed_function_12909(param1_01,&pppuStack_14,&uStack_40);
        piVar1 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar8 = piVar1[2];
          if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar8 = piVar1[2];
          if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar8 = piVar1[2];
          if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar8 = piVar1[2];
          if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar10 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
          iVar8 = *(int *)(uVar10 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar10 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
          }
        }
        piVar1 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar8 = piVar1[2];
          if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        if ((int)uStack_c < 0) {
          unnamed_function_14769(pppuStack_14);
        }
      }
    }
    puVar2 = puVar2 + 1;
    param2_00 = param2_00 + 1;
    if (param2_00 == 7) {
      uVar4 = unnamed_function_8389();
      iVar8 = unnamed_function_7011(uVar4);
      if (iVar8 != 0) {
        param2 = 0;
        do {
          if (iVar3 == 0) {
            pppuStack_14 = (undefined4 ***)((uint)pppuStack_14 & 0xffffff00);
            uStack_c = uStack_c & 0xffffff;
          }
          else {
            uStack_84 = 6;
            uStack_88 = 0x135d28;
            uStack_d0 = 0x600135d28;
            uVar4 = unnamed_function_7014(param1_00,&uStack_d0);
            uVar4 = unnamed_function_7012(uVar4,param2);
            unnamed_function_5076(&pppuStack_14,uVar4);
          }
          export::_ZNSt3__29to_stringEm(auStack_a4,param2);
          puVar9 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_a4,0,0x13fe51,3);
          iStack_90 = *(int *)(puVar9 + 1);
          uStack_98 = *puVar9;
          *puVar9 = 0;
          *(undefined4 *)(puVar9 + 1) = 0;
          auStack_78[0] = 0x131357;
          if ((int)uStack_c < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_40,pppuStack_14,uStack_10);
          }
          else {
            uStack_38 = uStack_c;
            uStack_40 = CONCAT44(uStack_10,pppuStack_14);
          }
          auStack_70._8_8_ = 0;
          auStack_70._1_7_ = SUB87(auStack_70._0_8_,1);
          auStack_70[0] = 3;
          piStack_5c = (int *)export::_Znwm(0x18);
          *piStack_5c = 0x174328;
          piStack_5c[1] = 0;
          piStack_5c[2] = 0;
          _auStack_58 = ZEXT816(0);
          piStack_5c[5] = uStack_38;
          *(undefined8 *)(piStack_5c + 3) = uStack_40;
          uStack_a8 = 1;
          piStack_60 = piStack_5c + 3;
          puStack_ac = auStack_78;
          uStack_d8 = CONCAT44(1,puStack_ac);
          unnamed_function_5756(&uStack_40,&uStack_d8);
          unnamed_function_12909(param1_01,&uStack_98,&uStack_40);
          piVar1 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar11 = piVar1[2];
            if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar11 = piVar1[2];
            if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar11 = piVar1[2];
            if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
            iVar11 = piVar1[2];
            if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          uVar4 = auStack_58._4_4_;
          if (((int *)auStack_58._4_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar11 + -1,
             iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
            iVar11 = *(int *)(uVar4 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
            }
          }
          piVar1 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
            iVar11 = piVar1[2];
            if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          if (iStack_90 < 0) {
            unnamed_function_14769((undefined4)uStack_98);
          }
          if (cStack_99 < '\0') {
            unnamed_function_14769(auStack_a4[0]);
          }
          if ((int)uStack_c < 0) {
            unnamed_function_14769(pppuStack_14);
          }
          param2 = param2 + 1;
        } while (iVar8 != param2);
      }
      return;
    }
  } while( true );
}



/* F12281   WASM index 12281  Address 0x80dfc00e */

void unnamed_function_12281(int param1,int param2)

{
  undefined1 auVar1 [4];
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 param2_00;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint param2_01;
  int iVar10;
  undefined8 uStack_78;
  int *apiStack_70 [2];
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  undefined8 *puStack_4;
  
  param2_01 = 0;
  *(int *)(param1 + 0x70) = param2;
  for (piVar9 = (int *)iRam001e4114; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    while (piVar9[4] <= param2) {
      if (param2 == piVar9[4]) {
        if (piVar9 == (int *)0x1e4114) goto code_r0x80dfc084;
        iVar8 = unnamed_function_5754((undefined1 (*) [16])(piVar9 + 6));
        if (iVar8 == 0) goto code_r0x80dfc084;
        _auStack_30 = *(undefined1 (*) [16])(piVar9 + 6);
        iVar8 = piVar9[0xb];
        auStack_20 = *(undefined1 (*) [8])(piVar9 + 10);
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        iStack_18 = piVar9[0xc];
        piStack_14 = (int *)piVar9[0xd];
        if (piStack_14 != (int *)0x0) {
          *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
        }
        iStack_10 = piVar9[0xe];
        piStack_c = (int *)piVar9[0xf];
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        goto code_r0x80dfc143;
      }
      piVar9 = (int *)piVar9[1];
      if (piVar9 == (int *)0x0) goto code_r0x80dfc084;
    }
  }
code_r0x80dfc084:
  iStack_10 = 0;
  piStack_c = (int *)0x0;
  _auStack_20 = ZEXT816(0);
  _auStack_30 = ZEXT816(0);
code_r0x80dfc143:
  iVar8 = param1 + 0x78;
  unnamed_function_240(iVar8,auStack_30);
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar6 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar3 = *(int *)(uVar6 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  unnamed_function_12280(param1);
  iVar3 = unnamed_function_5754(iVar8);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param1 + 100);
    iVar10 = *(int *)(param1 + 0x70);
    piVar9 = *(int **)(param1 + 0x68);
    if (piVar9 == (int *)0x0) {
      unnamed_function_5072(auStack_30,iVar10);
    }
    else {
      piVar9[2] = piVar9[2] + 1;
      unnamed_function_5072(auStack_30,iVar10);
      piVar9[2] = piVar9[2] + 1;
    }
    iVar2 = 0x1d1b5c;
    iStack_34 = 0x1d1b5c;
    uStack_38 = 0x3245;
    piVar4 = (int *)export::_Znwm(0x10);
    piVar4[3] = iVar10;
    piVar4[2] = (int)piVar9;
    piVar4[1] = iVar3;
    *piVar4 = param1;
    auVar1 = auStack_30;
    piStack_40 = piVar4;
    if (*(char *)auStack_30 == '\x01') {
      if (((((*(char *)((int)auStack_30 + 1) == '\0') && (piVar9 != (int *)0x0)) &&
           (piVar9[1] != -1)) &&
          ((iVar3 = unnamed_function_5754((char *)((int)auStack_30 + 8)), iVar3 != 0 &&
           (*(int *)(param1 + 0x70) == piVar4[3])))) &&
         (iVar8 = unnamed_function_5754(iVar8), iVar8 == 0)) {
        unnamed_function_12281(param1,piVar4[3]);
      }
    }
    else {
      if (*(int *)((int)auStack_30 + 0x40) == *(int *)((int)auStack_30 + 0x44)) {
        puVar5 = (undefined8 *)unnamed_function_180((int *)((int)auStack_30 + 0x3c),&piStack_40);
      }
      else {
        puVar5 = (undefined8 *)
                 (*(int *)((int)auStack_30 + 0x3c) + *(int *)((int)auStack_30 + 0x40) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x1d1b5c;
        *puVar5 = CONCAT44(uStack_3c,piVar4);
        *(undefined4 *)(puVar5 + 1) = 0x3245;
        iStack_34 = 0x1743cc;
        uStack_38 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)((int)auVar1 + 0x40) = (int)puVar5 - *(int *)((int)auVar1 + 0x3c) >> 4;
      iVar2 = iStack_34;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_40);
    }
    auVar1 = auStack_2c;
    if ((auStack_2c != (undefined1  [4])0x0) &&
       (iVar8 = *(int *)((int)auStack_2c + 4), *(int *)((int)auStack_2c + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c + 8) * 4))(auStack_2c);
      iVar8 = *(int *)((int)auVar1 + 8);
      if ((iVar8 == 0) || (*(int *)((int)auVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar1 + 0x10) * 4))(auVar1);
      }
    }
    if ((piVar9 != (int *)0x0) &&
       ((iVar8 = piVar9[2], iVar8 == 0 || (piVar9[2] = iVar8 + -1, iVar8 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  else {
    uStack_50 = 6;
    uStack_54 = 0x135d28;
    iStack_44 = 0;
    uStack_4c = 0;
    uStack_78 = 0x600135d28;
    uVar6 = unnamed_function_7014(iVar8,&uStack_78);
    iVar8 = unnamed_function_7011(uVar6);
    if (iVar8 != 0) {
      do {
        param2_00 = unnamed_function_7012(uVar6,param2_01);
        unnamed_function_5076(&uStack_60,param2_00);
        iVar3 = (int)uStack_58._3_1_;
        iVar8 = iStack_5c;
        if (-1 < iVar3) {
          iVar8 = iVar3;
        }
        if (iVar8 != 0) {
          puStack_4 = (undefined8 *)((int)uStack_4c + uStack_4c._4_4_ * 0xc);
          uStack_28._0_4_ = &uStack_4c;
          auStack_2c = (undefined1  [4])&uStack_60;
          auStack_30 = (undefined1  [4])&puStack_4;
          if (uStack_4c._4_4_ == iStack_44) {
            unnamed_function_174(auStack_30);
          }
          else {
            if (-1 < iVar3) {
              *(undefined4 *)(puStack_4 + 1) = uStack_58;
              *puStack_4 = CONCAT44(iStack_5c,uStack_60);
            }
            else {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_4,uStack_60,iStack_5c);
            }
            puStack_4 = (undefined8 *)((int)puStack_4 + 0xc);
          }
          uStack_4c = CONCAT44(((int)puStack_4 - (int)uStack_4c) / 0xc,(int)uStack_4c);
        }
        if (uStack_58._3_1_ < '\0') {
          unnamed_function_14769(uStack_60);
        }
        uVar7 = unnamed_function_7011(uVar6);
        param2_01 = param2_01 + 1;
      } while (param2_01 < uVar7);
    }
    if (uStack_4c._4_4_ != 0) {
      iVar8 = *(int *)(param1 + 100);
      piVar9 = *(int **)(param1 + 0x68);
      if (piVar9 != (int *)0x0) {
        piVar9[2] = piVar9[2] + 2;
      }
      iStack_64 = 0x1d1b6c;
      uStack_68 = 0x3246;
      apiStack_70[0] = (int *)export::_Znwm(0xc);
      apiStack_70[0][2] = (int)piVar9;
      apiStack_70[0][1] = iVar8;
      *apiStack_70[0] = param1;
      unnamed_function_11902(&uStack_4c,apiStack_70,param1);
      if (*(uint *)(iStack_64 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(apiStack_70[0]);
      }
      if ((piVar9 != (int *)0x0) &&
         ((iVar8 = piVar9[2], iVar8 == 0 || (piVar9[2] = iVar8 + -1, iVar8 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar8 = (int)uStack_4c;
    if ((int)uStack_4c != 0) {
      iVar3 = (int)uStack_4c;
      if (uStack_4c._4_4_ != 0) {
        iVar3 = uStack_4c._4_4_ * 0xc;
        do {
          iVar10 = iVar8 + iVar3;
          if (*(char *)(iVar10 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        iVar3 = (int)uStack_4c;
      }
      uStack_4c = CONCAT44((iVar8 - iVar3) / 0xc,(int)uStack_4c);
      unnamed_function_14769(iVar3);
    }
  }
  return;
}



/* F12282   WASM index 12282  Address 0x80dfc6b5 */

void unnamed_function_12282(int *param1,undefined4 param2)

{
  int iVar1;
  int *piVar2;
  int param1_00;
  
  piVar2 = (int *)*param1;
  if ((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) {
    param1_00 = *piVar2;
    iVar1 = unnamed_function_5754(param2);
    if ((iVar1 != 0) &&
       ((*(int *)(param1_00 + 0x70) == piVar2[3] &&
        (iVar1 = unnamed_function_5754(param1_00 + 0x78), iVar1 == 0)))) {
      unnamed_function_12281(param1_00,piVar2[3]);
    }
  }
  return;
}



/* F12283   WASM index 12283  Address 0x80dfc707 */

void unnamed_function_12283(int *param1)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_12280(*(undefined4 *)*param1);
  }
  return;
}



/* F12284   WASM index 12284  Address 0x80dfc731 */

void unnamed_function_12284(int *param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][1] = 0;
  *pauStack_34 = auRam0013b8ad;
  pauStack_34[1][0] = uRam0013b8bd;
  lStack_30 = -0x7fffffdfffffffef;
  _auStack_48 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar2;
  auStack_48 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12434(auStack_28,&pauStack_34,auStack_60);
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
  uVar1 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  unnamed_function_11889();
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar3[3] + 8) * 4))((int *)piVar3[3]);
  return;
}



/* F12285   WASM index 12285  Address 0x80dfca4d */

void unnamed_function_12285(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam0013090f;
  uStack_8 = uRam00130913;
  _auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12533(param1,&uStack_c,param2,auStack_38,0);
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
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F12286   WASM index 12286  Address 0x80dfcc2c */

void unnamed_function_12286(int *param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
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
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param1;
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][0] = 0;
  *pauStack_34 = auRam0014fe5c;
  uStack_64 = 1;
  lStack_30 = -0x7fffffdffffffff0;
  puStack_68 = auStack_90;
  uStack_98 = CONCAT44(1,puStack_68);
  uStack_80 = 0;
  dStack_88 = (double)param2;
  auStack_90[0] = 1;
  _auStack_78 = ZEXT816(0);
  unnamed_function_5755(auStack_60,&uStack_98);
  unnamed_function_12434(auStack_28,&pauStack_34,auStack_60);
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
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piStack_4c[2];
    if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  (**(code **)((ulonglong)*(uint *)(**(int **)(iVar3 + 0xc) + 8) * 4))(*(int **)(iVar3 + 0xc));
  return;
}



/* F12287   WASM index 12287  Address 0x80dfd00d */

void unnamed_function_12287(int *param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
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
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param1;
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xc) = 0;
  *(undefined4 *)(puStack_34 + 1) = uRam0013cb33;
  *puStack_34 = uRam0013cb2b;
  uStack_64 = 1;
  lStack_30 = -0x7fffffeffffffff4;
  puStack_68 = auStack_90;
  uStack_98 = CONCAT44(1,puStack_68);
  uStack_80 = 0;
  dStack_88 = (double)param2;
  auStack_90[0] = 1;
  _auStack_78 = ZEXT816(0);
  unnamed_function_5755(auStack_60,&uStack_98);
  unnamed_function_12434(auStack_28,&puStack_34,auStack_60);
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
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piStack_4c[2];
    if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  (**(code **)((ulonglong)*(uint *)(**(int **)(iVar3 + 0xc) + 8) * 4))(*(int **)(iVar3 + 0xc));
  return;
}



/* F12288   WASM index 12288  Address 0x80dfd3f9 */

void unnamed_function_12288(int *param1,double param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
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
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param1;
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][4] = 0;
  *(undefined4 *)pauStack_34[1] = uRam0012e277;
  *pauStack_34 = auRam0012e267;
  uStack_64 = 1;
  lStack_30 = -0x7fffffdfffffffec;
  puStack_68 = auStack_90;
  uStack_98 = CONCAT44(1,puStack_68);
  uStack_80 = 0;
  auStack_90[0] = 2;
  _auStack_78 = ZEXT816(0);
  dStack_88 = param2;
  unnamed_function_5755(auStack_60,&uStack_98);
  unnamed_function_12434(auStack_28,&pauStack_34,auStack_60);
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
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piStack_4c[2];
    if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  (**(code **)((ulonglong)*(uint *)(**(int **)(iVar3 + 0xc) + 8) * 4))(*(int **)(iVar3 + 0xc));
  return;
}



/* F12289   WASM index 12289  Address 0x80dfd7e6 */

void unnamed_function_12289(int *param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xd) = 0;
  *puStack_34 = CONCAT35(uRam001354b2,uRam001354ad);
  *(ulonglong *)((int)puStack_34 + 5) = CONCAT53(uRam001354b5,uRam001354b2);
  lStack_30 = -0x7fffffeffffffff3;
  _auStack_48 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar2;
  auStack_48 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12434(auStack_28,&puStack_34,auStack_60);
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
  uVar1 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  unnamed_function_11889();
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar3[3] + 8) * 4))((int *)piVar3[3]);
  return;
}



/* F12290   WASM index 12290  Address 0x80dfdb00 */

void unnamed_function_12290(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int param1_00;
  
  iVar1 = iRam001f4158;
  if (iRam001f4158 != 0) {
    if (iRam001f415c != 0) {
      iVar2 = iRam001f415c * 0x38;
      do {
        iVar3 = iVar2 + iVar1;
        param1_00 = *(int *)(iVar3 + -0x10);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar3 + -0xc) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0x38;
      } while (iVar2 != 0);
    }
    iRam001f415c = (iVar1 - iRam001f4158) / 0x38;
    unnamed_function_14769(iRam001f4158);
  }
  return;
}



/* F12291   WASM index 12291  Address 0x80dfdb87 */

void unnamed_function_12291(int *param1)

{
  undefined4 uVar1;
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  int iVar5;
  int param1_01;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *param2;
  uint uVar9;
  uint uVar10;
  int param3;
  uint uVar11;
  undefined1 (*pauStack_10) [16];
  uint uStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar3 = (int *)*param1;
  if ((char)piVar3[1] == '\0') {
    iVar4 = piVar3[9];
    iVar5 = piVar3[8];
    param1_01 = *piVar3;
    unnamed_function_12300(param1_01);
    *(undefined1 *)(param1_01 + 0x14) = 1;
    piVar6 = (int *)(param1_01 + 0x18);
    piVar8 = piVar3 + 5;
    if (piVar6 != piVar8) {
      iVar7 = (int)*(char *)((int)piVar3 + 0x1f);
      if (*(char *)(param1_01 + 0x23) < '\0') {
        param2 = (int *)piVar3[5];
        if (-1 < iVar7) {
          param2 = piVar8;
        }
        param3 = piVar3[6];
        if (-1 < iVar7) {
          param3 = iVar7;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar6,param2,param3);
      }
      else if (iVar7 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar6,piVar3[5],piVar3[6]);
      }
      else {
        *(int *)(param1_01 + 0x20) = piVar3[7];
        *(undefined8 *)piVar6 = *(undefined8 *)piVar8;
      }
    }
    *(int *)(param1_01 + 0x28) = iVar4;
    *(int *)(param1_01 + 0x24) = iVar5;
    iVar5 = *(int *)(param1_01 + 0x30);
    uVar1 = unnamed_function_12467();
    unnamed_function_12405(iVar5 + iVar4 * 0x20,uVar1);
    uVar1 = *(undefined4 *)(param1_01 + 0x60);
    param1_00 = (undefined1 (*) [16])export::_Znwm(0x40);
    param1_00[3][9] = 0;
    param1_00[3][8] = uRam0016dcdc;
    *(undefined8 *)param1_00[3] = uRam0016dcd4;
    param1_00[2] = auRam0016dcc4;
    param1_00[1] = auRam0016dcb4;
    *param1_00 = auRam0016dca4;
    uVar11 = (uint)*(char *)((int)piVar3 + 0x13);
    piVar6 = (int *)piVar3[2];
    if (-1 < (int)uVar11) {
      piVar6 = piVar3 + 2;
    }
    uVar9 = piVar3[3];
    if (-1 < (int)uVar11) {
      uVar9 = uVar11;
    }
    if (uVar9 < 7) {
      uVar11 = 0x39;
      iStack_8 = -0x7fffffc0;
      if (uVar9 != 0) {
        if (uVar9 != 0) {
          memory_copy(0,0,uVar9,piVar6,param1_00[3] + 9);
        }
        uVar11 = uVar9 + 0x39;
        param1_00[3][uVar9 + 9] = 0;
      }
    }
    else {
      uVar11 = uVar9 + 0x39;
      if (0x7fffffee < uVar11) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar10 = 0x7e;
      if (0x7e < uVar11) {
        uVar10 = uVar11;
      }
      pauVar2 = (undefined1 (*) [16])export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      pauVar2[3][8] = uRam0016dcdc;
      *(undefined8 *)pauVar2[3] = uRam0016dcd4;
      pauVar2[2] = auRam0016dcc4;
      pauVar2[1] = auRam0016dcb4;
      *pauVar2 = auRam0016dca4;
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,piVar6,pauVar2[3] + 9);
      }
      pauVar2[3][uVar9 + 9] = 0;
      unnamed_function_14769(param1_00);
      iStack_8 = (uVar10 & 0x7ffffff0) + 0x80000010;
      param1_00 = pauVar2;
    }
    pauStack_10 = param1_00;
    uStack_c = uVar11;
    unnamed_function_12400(uVar1,&pauStack_10);
    if (iStack_8 < 0) {
      unnamed_function_14769(pauStack_10);
    }
    uVar1 = *(undefined4 *)(*(int *)(param1_01 + 0xc) + 8);
    piVar3 = *(int **)(*(int *)(param1_01 + 0xc) + 0xc);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 2;
    }
    iStack_4 = 0x1d1cc8;
    iStack_8 = 0x325d;
    pauStack_10 = (undefined1 (*) [16])export::_Znwm(0xc);
    *(int **)(*pauStack_10 + 8) = piVar3;
    *(undefined4 *)(*pauStack_10 + 4) = uVar1;
    *(int *)*pauStack_10 = param1_01;
    uVar1 = unnamed_function_6984(&pauStack_10,8000.0);
    *(undefined4 *)(param1_01 + 0x2c) = uVar1;
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(pauStack_10);
    }
    if ((piVar3 != (int *)0x0) &&
       ((iVar4 = piVar3[2], iVar4 == 0 || (piVar3[2] = iVar4 + -1, iVar4 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F12292   WASM index 12292  Address 0x80dfdea8 */

void unnamed_function_12292(int *param1)

{
  (**(code **)((ulonglong)*(uint *)(**(int **)(*param1 + 0xc) + 0xc) * 4))
            (*(int **)(*param1 + 0xc),1);
  return;
}



/* F12293   WASM index 12293  Address 0x80dfdec2 */

void unnamed_function_12293(int *param1)

{
  (**(code **)((ulonglong)*(uint *)(**(int **)(*param1 + 0xc) + 0xc) * 4))
            (*(int **)(*param1 + 0xc),0);
  return;
}



/* F12294   WASM index 12294  Address 0x80dfdedd */

void unnamed_function_12294(int *param1,undefined4 param2)

{
  undefined8 ***param2_00;
  int iVar1;
  uint uVar2;
  undefined8 ***pppuVar3;
  longlong lVar4;
  double param1_00;
  int iVar5;
  undefined4 param1_01;
  uint param3;
  undefined8 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar5 = *param1;
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar4 = unnamed_function_5751(param2);
    param1_00 = (double)lVar4;
  }
  uVar2 = unnamed_function_5280(param1_00);
  if (uVar2 < 3) {
    iVar1 = *(int *)(iVar5 + 0xa0);
    param1_01 = *(undefined4 *)(uVar2 * 4 + 0x1d1c4c);
    uVar2 = unnamed_function_14745(param1_01);
    if (0x7fffffee < uVar2) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar2 < 0xb) {
      uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
      pppuVar3 = &ppuStack_c;
    }
    else {
      pppuVar3 = (undefined8 ***)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = (undefined8 **)pppuVar3;
      uStack_8 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param1_01,pppuVar3);
    }
    *(undefined1 *)(uVar2 + (int)pppuVar3) = 0;
    pppuVar3 = (undefined8 ***)(iVar1 + 0xd8);
    if (pppuVar3 != &ppuStack_c) {
      uVar2 = (uint)uStack_4._3_1_;
      if (*(char *)(iVar1 + 0xe3) < '\0') {
        param3 = uStack_8;
        param2_00 = (undefined8 ***)ppuStack_c;
        if (-1 < (int)uVar2) {
          param3 = uVar2;
          param2_00 = &ppuStack_c;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (pppuVar3,param2_00,param3);
      }
      else if ((int)uVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (pppuVar3,ppuStack_c,uStack_8);
      }
      else {
        *(int *)(iVar1 + 0xe0) = uStack_4;
        *(ulonglong *)pppuVar3 = CONCAT44(uStack_8,ppuStack_c);
      }
    }
    unnamed_function_12404(iVar1 + 0xe4,&ppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
  }
  return;
}



/* F12295   WASM index 12295  Address 0x80dfe049 */

void unnamed_function_12295(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(uint *)(param1[0x20] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x20] + 4) * 4))(param1[0x1d]);
  }
  if (*(uint *)(param1[0x1c] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x1c] + 4) * 4))(param1[0x19]);
  }
  if (*(uint *)(param1[0x18] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x18] + 4) * 4))(param1[0x15]);
  }
  piVar1 = (int *)param1[0xd];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F12296   WASM index 12296  Address 0x80dfe1ad */

undefined4 * unnamed_function_12296(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *param1 = 0x1d1c04;
  piVar1 = (int *)param1[0x29];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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
  iVar2 = param1[0xf];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x10] != 0) {
      iVar3 = param1[0x10] << 3;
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
      iVar3 = param1[0xf];
    }
    param1[0x10] = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = param1[0xc];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0xd] != 0) {
      iVar3 = param1[0xd] << 5;
      do {
        iVar4 = iVar2 + iVar3;
        if (*(char *)(iVar4 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0x10));
        }
        piVar1 = *(int **)(iVar4 + -0x14);
        if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = *(int **)(iVar4 + -0x1c);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -0x20;
      } while (iVar3 != 0);
      iVar3 = param1[0xc];
    }
    param1[0xd] = iVar2 - iVar3 >> 5;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)((int)param1 + 0x23) < '\0') {
    unnamed_function_14769(param1[6]);
  }
  *param1 = 0x1d1c2c;
  piVar1 = (int *)param1[2];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F12297   WASM index 12297  Address 0x80dfe64c */

void unnamed_function_12297(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12296(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12298   WASM index 12298  Address 0x80dfe658 */

void unnamed_function_12298(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  double param2;
  uint auStack_38 [2];
  int iStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined1 (*pauStack_10) [16];
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  if (*(int *)(param1 + 0x34) != 0) {
    iVar3 = *(int *)(param1 + 0x34) << 5;
    iVar4 = *(int *)(param1 + 0x30);
    do {
      unnamed_function_11897(&pauStack_10,iVar4 + 0x10,*(undefined4 *)(iVar4 + 0x1c));
      unnamed_function_11895(auStack_38,&pauStack_10);
      unnamed_function_12404(iVar4,auStack_38);
      if (iStack_30 < 0) {
        unnamed_function_14769(auStack_38[0]);
      }
      if (cStack_5 < '\0') {
        unnamed_function_14769(pauStack_10);
      }
      iVar4 = iVar4 + 0x20;
      iVar3 = iVar3 + -0x20;
    } while (iVar3 != 0);
  }
  iVar4 = *(int *)(param1 + 0x48);
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xd] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT35(uRam0014fe53,uRam0014fe4e);
  *(ulonglong *)(*pauStack_10 + 5) = CONCAT53(uRam0014fe56,uRam0014fe53);
  uStack_c = 0xd;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  unnamed_function_12285(auStack_38,&pauStack_10);
  uVar2 = unnamed_function_7010(auStack_38);
  *(char *)(iVar4 + 4) = (char)uVar2;
  unnamed_function_12408(iVar4);
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar4 = *(int *)(param1 + 0x50);
  cStack_5 = '\t';
  uStack_7 = 0;
  pauStack_10 = (undefined1 (*) [16])uRam0013cb21;
  uStack_c = (undefined4)((ulonglong)uRam0013cb21 >> 0x20);
  uStack_8 = uRam0013cb29;
  unnamed_function_12285(auStack_38,&pauStack_10);
  uVar2 = unnamed_function_7010(auStack_38);
  *(char *)(iVar4 + 4) = (char)uVar2;
  unnamed_function_12408(iVar4);
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uVar2 = *(undefined4 *)(param1 + 0x58);
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_10[1][1] = 0;
  *pauStack_10 = auRam0012e255;
  pauStack_10[1][0] = uRam0012e265;
  uStack_c = 0x11;
  uStack_8 = 0x20;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  unnamed_function_12285(auStack_38,&pauStack_10);
  param2 = (double)CONCAT44(uStack_2c,iStack_30);
  if (1 < ((auStack_38[0] & 0xff) - 1 & 0xff)) {
    param2 = 5.0;
  }
  unnamed_function_12409(uVar2,param2);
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
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  return;
}



/* F12299   WASM index 12299  Address 0x80dfeb5d */

void unnamed_function_12299(undefined4 param1)

{
  unnamed_function_12300(param1);
  return;
}


