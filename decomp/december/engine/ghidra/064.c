
/* F6400_data_ui_channel_mockPush   WASM index 6400  Address 0x8069ec1b */

void unnamed_function_6400(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  double dVar11;
  longlong lVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong uStack_120;
  uint uStack_118;
  uint *puStack_114;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = false;
  if (iRam001e4660 == 0) {
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar11 = unnamed_function_5753(uVar3);
    }
    else {
      lVar12 = unnamed_function_5751(uVar3);
      dVar11 = (double)lVar12;
    }
    uVar5 = unnamed_function_5280(dVar11);
    uVar3 = unnamed_function_7012(param3,1);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar11 = unnamed_function_5753(uVar3);
    }
    else {
      lVar12 = unnamed_function_5751(uVar3);
      dVar11 = (double)lVar12;
    }
    uVar6 = unnamed_function_5280(dVar11);
    uVar3 = (undefined4)((ulonglong)dVar11 >> 0x20);
    uVar7 = unnamed_function_7012(param3,2);
    if ((uRam001e466c != 0) && (iRam001e4674 != 0)) {
      uVar14 = uRam001e466c - 1 & uVar5;
      uVar17 = popcnt(uRam001e466c);
      if ((1 < uVar17) && (uVar14 = uVar5, uRam001e466c <= uVar5)) {
        uVar14 = uVar5 % uRam001e466c;
      }
      piVar13 = *(int **)(iRam001e4668 + uVar14 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        do {
          uVar15 = piVar13[1];
          if (uVar5 == uVar15) {
            if (piVar13[2] == uVar5) {
              uStack_120 = *(ulonglong *)(piVar13 + 6);
              uVar5 = piVar13[8];
              puStack_114 = (uint *)piVar13[9];
              uStack_118 = uVar5;
              if (*puStack_114 != 0) {
                uVar2 = CONCAT44(uVar3,(int)uStack_120);
                uVar8 = (**(code **)((ulonglong)*puStack_114 * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                uStack_120 = CONCAT44(uStack_120._4_4_,uVar8);
              }
              (**(code **)((ulonglong)uVar5 * 4))(CONCAT44(uVar3,&uStack_120),uVar6,uVar7);
              if (puStack_114[1] != 0) {
                (**(code **)((ulonglong)puStack_114[1] * 4))(uStack_120 & 0xffffffff);
              }
              bVar1 = true;
              break;
            }
          }
          else {
            if (uVar17 < 2) {
              uVar15 = uVar15 & uRam001e466c - 1;
            }
            else if (uRam001e466c <= uVar15) {
              uVar15 = uVar15 % uRam001e466c;
            }
            if (uVar15 != uVar14) break;
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
    }
    if (bVar1) {
      *(undefined8 *)(param1 + 8) = 0;
      *param1 = 3;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar10 + 0x17) = 6;
      *puVar10 = 0x174328;
      *(undefined8 *)(puVar10 + 1) = 0;
      *(undefined1 *)((int)puVar10 + 0x12) = 0;
      *(undefined4 **)(param1 + 0x14) = puVar10;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      puVar10[3] = uRam0014121c;
      *(undefined2 *)(puVar10 + 4) = uRam00141220;
      *(undefined4 **)(param1 + 0x10) = puVar10 + 3;
    }
    else {
      uStack_4 = 7;
      uStack_8 = 0x13d4ec;
      uVar3 = unnamed_function_7012(param3,0);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar11 = unnamed_function_5753(uVar3);
      }
      else {
        lVar12 = unnamed_function_5751(uVar3);
        dVar11 = (double)lVar12;
      }
      iVar4 = unnamed_function_5280(dVar11);
      uStack_e0 = 0;
      uStack_f0 = 2;
      auStack_f8[0] = 0x13aa6f;
      auStack_d8 = ZEXT816(0);
      dStack_e8 = (double)iVar4;
      uVar3 = unnamed_function_7012(param3,1);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar11 = unnamed_function_5753(uVar3);
      }
      else {
        lVar12 = unnamed_function_5751(uVar3);
        dVar11 = (double)lVar12;
      }
      iVar4 = unnamed_function_5280(dVar11);
      uStack_b0 = 0;
      uStack_c0 = 2;
      uStack_c8 = 0x1460d2;
      auStack_a8 = ZEXT816(0);
      dStack_b8 = (double)iVar4;
      pauVar9 = (undefined1 (*) [16])unnamed_function_7012(param3,2);
      uStack_98 = 0x13db13;
      auStack_90 = *pauVar9;
      iStack_7c = *(int *)(pauVar9[1] + 4);
      uStack_80 = *(undefined4 *)pauVar9[1];
      if (iStack_7c != 0) {
        *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
      }
      uStack_78 = *(undefined4 *)(pauVar9[1] + 8);
      iStack_74 = *(int *)(pauVar9[1] + 0xc);
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
      }
      uStack_70 = *(undefined4 *)pauVar9[2];
      iStack_6c = *(int *)(pauVar9[2] + 4);
      if (iStack_6c != 0) {
        *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
      }
      uStack_58 = 0;
      uStack_60 = 3;
      uStack_68 = 0x148434;
      puStack_4c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_4c + 0x17) = 5;
      *puStack_4c = 0x174328;
      *(undefined8 *)(puStack_4c + 1) = 0;
      *(undefined1 *)((int)puStack_4c + 0x11) = 0;
      *(undefined1 *)(puStack_4c + 4) = uRam0013d8c9;
      puStack_4c[3] = uRam0013d8c5;
      uStack_34 = 4;
      auStack_48 = ZEXT816(0);
      puStack_50 = puStack_4c + 3;
      puStack_38 = auStack_f8;
      uStack_100 = CONCAT44(4,puStack_38);
      unnamed_function_5756(auStack_30,&uStack_100);
      uStack_108 = CONCAT44(uStack_4,uStack_8);
      unnamed_function_6993(&uStack_108,auStack_30);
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
      iVar4 = 0xc0;
      do {
        piVar13 = *(int **)((int)auStack_f8 + iVar4 + -4);
        if ((piVar13 != (int *)0x0) && (iVar16 = piVar13[1], piVar13[1] = iVar16 + -1, iVar16 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar16 = piVar13[2];
          if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = *(int **)((int)&uStack_108 + iVar4 + 4);
        if ((piVar13 != (int *)0x0) && (iVar16 = piVar13[1], piVar13[1] = iVar16 + -1, iVar16 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar16 = piVar13[2];
          if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = *(int **)((int)&iStack_10c + iVar4);
        if ((piVar13 != (int *)0x0) && (iVar16 = piVar13[1], piVar13[1] = iVar16 + -1, iVar16 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar16 = piVar13[2];
          if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        iVar4 = iVar4 + -0x30;
      } while (iVar4 != 0);
      *(undefined8 *)(param1 + 8) = 0;
      *param1 = 3;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar10 + 0x17) = 2;
      *puVar10 = 0x174328;
      *(undefined8 *)(puVar10 + 1) = 0;
      *(undefined1 *)((int)puVar10 + 0xe) = 0;
      *(undefined2 *)(puVar10 + 3) = 0x736a;
      *(undefined4 **)(param1 + 0x14) = puVar10;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      *(undefined4 **)(param1 + 0x10) = puVar10 + 3;
    }
  }
  else {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  return;
}



/* F6401   WASM index 6401  Address 0x8069f334 */

void unnamed_function_6401(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  int param1_00;
  undefined1 (*param1_01) [16];
  int param1_02;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)*param1;
  uStack_4 = 9;
  uStack_8 = 0x153e7e;
  param1_00 = *piVar7;
  uStack_c8 = 0x900153e7e;
  uVar3 = unnamed_function_7014(param2,&uStack_c8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  *(undefined1 *)(param1_00 + 0xd90) = 1;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_98._0_4_ = (int *)0x0;
  uStack_98._4_4_ = (int *)0x0;
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  uStack_a0 = SUB81((double)iVar4,0);
  uStack_9f = (undefined7)((ulonglong)(double)iVar4 >> 8);
  uStack_a8 = CONCAT31(uStack_a8._1_3_,2);
  param1_01 = (undefined1 (*) [16])(param1_00 + 0xd98);
  uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_240(param1_01,&uStack_a8);
  piVar1 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uStack_a0 = 0;
  uStack_9f = 0;
  uStack_a8 = CONCAT31(uStack_a8._1_3_,3);
  uStack_98._4_4_ = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)uStack_98._4_4_ + 0x17) = 9;
  *uStack_98._4_4_ = 0x174328;
  uStack_98._4_4_[1] = 0;
  uStack_98._4_4_[2] = 0;
  *(undefined1 *)((int)uStack_98._4_4_ + 0x15) = 0;
  *(undefined1 *)(uStack_98._4_4_ + 5) = uRam00147c39;
  *(undefined8 *)(uStack_98._4_4_ + 3) = uRam00147c31;
  uStack_c = 1;
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_98._0_4_ = uStack_98._4_4_ + 3;
  puStack_10 = &uStack_a8;
  uStack_d0 = CONCAT44(1,puStack_10);
  unnamed_function_5491(param1_00,&uStack_d0);
  piVar1 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_98._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_ac = 7;
  uStack_b0 = 0x15411a;
  uStack_14 = 0x23;
  uStack_18 = 0x153632;
  param1_02 = piVar7[1];
  uStack_d8 = 0x70015411a;
  uVar3 = unnamed_function_7014(param2,&uStack_d8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  uStack_a0 = 2;
  uStack_a8 = 0x15411a;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  uStack_78 = 0x153e7e;
  uStack_98 = (double)iVar4;
  auStack_70 = *param1_01;
  uStack_60 = *(undefined4 *)(param1_00 + 0xda8);
  piStack_5c = *(int **)(param1_00 + 0xdac);
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_58 = *(undefined4 *)(param1_00 + 0xdb0);
  piStack_54 = *(int **)(param1_00 + 0xdb4);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)(param1_00 + 0xdb8);
  piStack_4c = *(int **)(param1_00 + 0xdbc);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_44 = 2;
  puStack_48 = &uStack_a8;
  uStack_e0 = CONCAT44(2,puStack_48);
  uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_5756(auStack_40,&uStack_e0);
  uStack_e8 = CONCAT44(uStack_14,uStack_18);
  unnamed_function_5370(param1_02,0x13000031,&uStack_e8,auStack_40);
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_24[2];
    if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_2c[2];
    if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uStack_b4 = 0xd;
  uStack_b8 = 0x1311b8;
  iVar4 = piVar7[3];
  auStack_40 = *param1_01;
  uStack_30 = *(undefined4 *)(param1_00 + 0xda8);
  piStack_2c = *(int **)(param1_00 + 0xdac);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_28 = *(undefined4 *)(param1_00 + 0xdb0);
  piStack_24 = *(int **)(param1_00 + 0xdb4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_20 = *(undefined4 *)(param1_00 + 0xdb8);
  piStack_1c = *(int **)(param1_00 + 0xdbc);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_bc = 1;
  puStack_c0 = auStack_40;
  uStack_f0 = CONCAT44(1,puStack_c0);
  unnamed_function_5755(&uStack_a8,&uStack_f0);
  uStack_f8 = CONCAT44(uStack_b4,uStack_b8);
  uStack_120 = CONCAT44(uStack_a4,uStack_a8);
  auStack_118._1_7_ = uStack_9f;
  auStack_118[0] = uStack_a0;
  auStack_118._8_4_ = (int *)uStack_98;
  auStack_118._12_4_ = uStack_98._4_4_;
  auStack_108._4_4_ = piStack_8c;
  auStack_108._0_4_ = uStack_90;
  auStack_108._8_4_ = uStack_88;
  auStack_108._12_4_ = piStack_84;
  unnamed_function_5354(iVar4,&uStack_f8,&uStack_120);
  piVar7 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar7 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar7 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(CONCAT44(uVar3,piStack_2c));
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F6402   WASM index 6402  Address 0x8069fd1e */

void unnamed_function_6402(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6419(param1,0x131198,param3_00);
  return;
}



/* F6403   WASM index 6403  Address 0x8069fd5e */

void unnamed_function_6403(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  uint param2_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int param1_00;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [4];
  undefined1 auStack_14c [12];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  int *piStack_128;
  int *piStack_124;
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [188];
  char cStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  param1_00 = *param1;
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
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  iVar2 = 0x28;
  do {
    uStack_190 = uStack_30;
    auStack_1a0._8_8_ = uStack_38;
    auStack_1a0._0_8_ = uStack_40;
    auStack_1b0._8_8_ = uStack_48;
    auStack_1b0._0_8_ = uStack_50;
    unnamed_function_7013(&uStack_28,auStack_1b0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  uStack_54 = 4;
  uStack_58 = 0x13b45a;
  uStack_1b8 = 0x40013b45a;
  param2_00 = 0;
  uVar4 = unnamed_function_7014(param2,&uStack_1b8);
  do {
    uVar5 = unnamed_function_7011(uVar4);
    if (uVar5 <= param2_00) break;
    uVar6 = unnamed_function_7012(uVar4,param2_00);
    uStack_13c = 4;
    uStack_140 = 0x13b45a;
    uStack_1c0 = 0x40013b45a;
    uVar6 = unnamed_function_7014(uVar6,&uStack_1c0);
    unnamed_function_5689(auStack_138,uVar6);
    if (cStack_60 == '\x01') {
      unnamed_function_5445(&uStack_168,auStack_138);
      unnamed_function_240(*(int *)auStack_10 + param2_00 * 0x28,&uStack_168);
      uVar6 = auStack_14c._8_4_;
      if (((int *)auStack_14c._8_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_14c._8_4_ + 4), *(int *)(auStack_14c._8_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14c._8_4_ + 8) * 4))(auStack_14c._8_4_);
        iVar2 = *(int *)(uVar6 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar6 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_14c._0_4_;
      if (((int *)auStack_14c._0_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_14c._0_4_ + 4), *(int *)(auStack_14c._0_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14c._0_4_ + 8) * 4))(auStack_14c._0_4_);
        iVar2 = *(int *)(uVar6 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar6 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_160._12_4_;
      if (((int *)auStack_160._12_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_160._12_4_ + 4), *(int *)(auStack_160._12_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._12_4_ + 8) * 4))(auStack_160._12_4_);
        iVar2 = *(int *)(uVar6 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar6 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      if (cStack_60 == '\x01') {
        unnamed_function_5330(auStack_138);
      }
    }
    param2_00 = param2_00 + 1;
  } while (param2_00 != 0x28);
  auStack_178._1_7_ = uStack_27;
  auStack_178[0] = uStack_28;
  auStack_178._8_8_ = uStack_20;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  *(undefined1 *)(param1_00 + 0xd30) = 1;
  auStack_11c._4_4_ = auStack_c._4_4_;
  auStack_11c._8_4_ = auStack_c._8_4_;
  auStack_11c._0_4_ = auStack_c._0_4_;
  auStack_120 = auStack_10;
  piStack_124 = piStack_14;
  piStack_128 = (int *)uStack_18;
  auStack_138 = auStack_178;
  unnamed_function_240(param1_00 + 0xd38,auStack_138);
  uVar4 = auStack_11c._8_4_;
  if (((int *)auStack_11c._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_11c._8_4_ + 4), *(int *)(auStack_11c._8_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_11c._8_4_ + 8) * 4))(auStack_11c._8_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_11c._0_4_;
  if (((int *)auStack_11c._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_11c._0_4_ + 4), *(int *)(auStack_11c._0_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_11c._0_4_ + 8) * 4))(auStack_11c._0_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar1 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar2 = piStack_124[1], piStack_124[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  auStack_138._8_8_ = 0;
  auStack_138._1_7_ = SUB87(auStack_138._0_8_,1);
  auStack_138[0] = 3;
  piStack_124 = (int *)export::_Znwm(0x18);
  *(undefined2 *)((int)piStack_124 + 0x16) = 0xa00;
  *piStack_124 = 0x174328;
  piStack_124[1] = 0;
  piStack_124[2] = 0;
  *(undefined2 *)(piStack_124 + 5) = uRam00130ca3;
  *(undefined8 *)(piStack_124 + 3) = uRam00130c9b;
  uStack_17c = 1;
  _auStack_120 = ZEXT816(0);
  piStack_128 = piStack_124 + 3;
  puStack_180 = auStack_138;
  uStack_1c8 = CONCAT44(1,puStack_180);
  unnamed_function_5491(param1_00,&uStack_1c8);
  uVar4 = auStack_11c._8_4_;
  if (((int *)auStack_11c._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_11c._8_4_ + 4), *(int *)(auStack_11c._8_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_11c._8_4_ + 8) * 4))(auStack_11c._8_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_11c._0_4_;
  if (((int *)auStack_11c._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_11c._0_4_ + 4), *(int *)(auStack_11c._0_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_11c._0_4_ + 8) * 4))(auStack_11c._0_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar1 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar2 = piStack_124[1], piStack_124[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_184 = 0xd;
  uStack_188 = 0x144971;
  auStack_160 = ZEXT816(0);
  _auStack_150 = ZEXT816(0);
  uStack_168 = 4;
  iVar2 = param1[1];
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_14c._0_4_ = puVar3;
  auStack_150 = (undefined1  [4])(puVar3 + 3);
  uStack_1d0 = CONCAT44(uStack_184,uStack_188);
  uStack_1f8 = CONCAT71(uStack_167,uStack_168);
  auStack_1f0 = auStack_160;
  uStack_1d8 = auStack_14c._4_8_;
  uStack_1e0 = _auStack_150;
  unnamed_function_5354(iVar2,&uStack_1d0,&uStack_1f8);
  uVar4 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar2 + -1, iVar2 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar2 + -1, iVar2 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6404   WASM index 6404  Address 0x806a057f */

void unnamed_function_6404(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6419(param1,0x1447c4,param3_00);
  return;
}



/* F6405   WASM index 6405  Address 0x806a05bf */

void unnamed_function_6405(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 param3_00;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int param1_00;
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
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  char cStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  piVar9 = (int *)*param1;
  uStack_e4 = 0xd;
  uStack_e8 = 0x13ae15;
  param1_00 = *piVar9;
  uStack_1e8 = 0xd0013ae15;
  uVar5 = unnamed_function_7014(param2,&uStack_1e8);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  param3_00 = unnamed_function_5280(dVar7);
  uStack_1cc = 4;
  uStack_1d0 = 0x13b744;
  uStack_1f0 = 0x40013b744;
  uVar5 = unnamed_function_7014(param2,&uStack_1f0);
  unnamed_function_5689(&uStack_1c8,uVar5);
  uVar2 = uStack_f4;
  uVar1 = uStack_11c;
  uVar5 = uStack_144;
  uStack_e0 = 0;
  cStack_8 = cStack_f0 == '\x01';
  if ((bool)cStack_8) {
    uStack_b0 = uStack_198;
    uStack_c0 = auStack_1a8._0_4_;
    piStack_bc = auStack_1a8._4_4_;
    uStack_b8 = auStack_1a8._8_8_;
    piStack_d0 = auStack_1b8._0_4_;
    piStack_cc = auStack_1b8._4_4_;
    puStack_c8 = auStack_1b8._8_4_;
    piStack_c4 = auStack_1b8._12_4_;
    uStack_e0 = (undefined1)uStack_1c8;
    uStack_df = (undefined7)(CONCAT44(uStack_1c4,uStack_1c8) >> 8);
    auStack_a8 = auStack_190;
    auStack_98 = auStack_180;
    auStack_180 = ZEXT816(0);
    uStack_88 = uStack_170;
    uStack_170 = 0;
    auStack_80 = auStack_168;
    auStack_70 = auStack_158;
    uStack_60 = uStack_148;
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_5c = uVar5;
    auStack_58 = auStack_140;
    auStack_48 = auStack_130;
    uStack_38 = uStack_120;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_34 = uVar1;
    auStack_30 = auStack_118;
    auStack_20 = auStack_108;
    uStack_10 = uStack_f8;
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_c = uVar2;
    auStack_158 = ZEXT816(0);
    auStack_130 = ZEXT816(0);
    auStack_108 = ZEXT816(0);
  }
  unnamed_function_5701(param1_00,1,param3_00,&uStack_e0);
  if (cStack_8 == '\x01') {
    unnamed_function_5330(&uStack_e0);
  }
  if (cStack_f0 == '\x01') {
    unnamed_function_5330(&uStack_1c8);
  }
  uStack_1d4 = 6;
  uStack_1d8 = 0x12ebe3;
  uStack_1f8 = 0x60012ebe3;
  uVar5 = unnamed_function_7014(param2,&uStack_1f8);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(dVar7);
  *(undefined1 *)(param1_00 + 0x538) = 1;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  dStack_d8 = (double)iVar6;
  uStack_e0 = 2;
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_240(param1_00 + 0x540,&uStack_e0);
  piVar3 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  dStack_d8 = 0.0;
  uStack_e0 = 3;
  piStack_cc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_cc + 0x17) = 5;
  *piStack_cc = 0x174328;
  piStack_cc[1] = 0;
  piStack_cc[2] = 0;
  *(undefined1 *)((int)piStack_cc + 0x11) = 0;
  *(undefined1 *)(piStack_cc + 4) = uRam00134c14;
  piStack_cc[3] = iRam00134c10;
  uStack_1dc = 1;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = piStack_cc + 3;
  puStack_1e0 = &uStack_e0;
  uStack_200 = CONCAT44(1,puStack_1e0);
  unnamed_function_5491(param1_00,&uStack_200);
  piVar3 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar5,piStack_cc));
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_1c4 = 7;
  uStack_1c8 = 0x134c16;
  dStack_d8 = 0.0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_e0 = 4;
  iVar6 = piVar9[1];
  piStack_c4 = (int *)export::_Znwm(0x18);
  piStack_c4[5] = 0;
  *piStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
  puStack_c8 = piStack_c4 + 3;
  uStack_208 = CONCAT44(uStack_1c4,uStack_1c8);
  uStack_230 = CONCAT71(uStack_df,uStack_e0);
  auStack_228._8_4_ = piStack_d0;
  auStack_228._0_8_ = dStack_d8;
  auStack_228._12_4_ = piStack_cc;
  uStack_210 = CONCAT44(piStack_bc,uStack_c0);
  uStack_218 = CONCAT44(piStack_c4,puStack_c8);
  unnamed_function_5354(iVar6,&uStack_208,&uStack_230);
  uStack_1c4 = 0xb;
  uStack_1c8 = 0x12e617;
  dStack_d8 = 0.0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_e0 = 4;
  iVar6 = piVar9[2];
  piStack_c4 = (int *)export::_Znwm(0x18);
  piStack_c4[5] = 0;
  *piStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
  puStack_c8 = piStack_c4 + 3;
  uStack_238 = CONCAT44(uStack_1c4,uStack_1c8);
  uStack_260 = CONCAT71(uStack_df,uStack_e0);
  auStack_258._8_4_ = piStack_d0;
  auStack_258._0_8_ = dStack_d8;
  auStack_258._12_4_ = piStack_cc;
  uStack_240 = CONCAT44(piStack_bc,uStack_c0);
  uStack_248 = CONCAT44(piStack_c4,puStack_c8);
  unnamed_function_5354(iVar6,&uStack_238,&uStack_260);
  unnamed_function_6420(piVar9 + 3,0x12e1cc);
  return;
}



/* F6406   WASM index 6406  Address 0x806a0d5e */

void unnamed_function_6406(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6419(param1,0x12e1cc,param3_00);
  return;
}



/* F6407   WASM index 6407  Address 0x806a0d9e */

void unnamed_function_6407(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  double dVar10;
  longlong lVar11;
  int *piVar12;
  int param1_00;
  int iVar13;
  int iVar14;
  undefined1 (*param1_01) [16];
  int *piVar15;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined1 *puStack_388;
  undefined4 uStack_384;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [16];
  undefined4 uStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined4 uStack_310;
  int *piStack_30c;
  undefined4 uStack_308;
  int *piStack_304;
  undefined4 uStack_300;
  int *piStack_2fc;
  undefined1 uStack_2f8;
  undefined7 uStack_2f7;
  undefined8 uStack_2f0;
  int *piStack_2e8;
  int *piStack_2e4;
  undefined1 auStack_2e0 [4];
  undefined1 auStack_2dc [20];
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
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
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  double dStack_208;
  int *piStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  int *piStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  char cStack_138;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [216];
  char cStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = 0;
  piVar12 = (int *)*param1;
  uStack_ec = 4;
  uStack_f0 = 0x13b744;
  param1_00 = *piVar12;
  uStack_220 = 0x40013b744;
  uVar2 = unnamed_function_7014(param2,&uStack_220);
  uStack_f4 = 5;
  uStack_f8 = 0x142dcc;
  uStack_228 = 0x500142dcc;
  uVar2 = unnamed_function_7014(uVar2,&uStack_228);
  uStack_fc = 7;
  uStack_100 = 0x152c9e;
  uStack_230 = 0x700152c9e;
  unnamed_function_4612(&uStack_210,&uStack_230);
  iVar3 = unnamed_function_5759(uVar2,&uStack_210);
  if (iVar3 == 0) {
    cStack_10 = '\0';
    auStack_e8[0] = 0;
  }
  else {
    uStack_104 = 8;
    uStack_108 = 0x12ee6c;
    uStack_238 = 0x80012ee6c;
    uVar2 = unnamed_function_7014(param2,&uStack_238);
    unnamed_function_5689(auStack_e8,uVar2);
  }
  piVar15 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar3 = piStack_1ec[1], piStack_1ec[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_1ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar15[2];
    if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar15 = piStack_1f4;
  if ((piStack_1f4 != (int *)0x0) &&
     (iVar3 = piStack_1f4[1], piStack_1f4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_1f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar15[2];
    if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar15 = piStack_1fc;
  if ((piStack_1fc != (int *)0x0) &&
     (iVar3 = piStack_1fc[1], piStack_1fc[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_1fc));
    iVar3 = piVar15[2];
    if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  uStack_10c = 0xd;
  uStack_110 = 0x13ae15;
  uStack_240 = 0xd0013ae15;
  uVar2 = unnamed_function_7014(param2,&uStack_240);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar10 = unnamed_function_5753(uVar2);
  }
  else {
    lVar11 = unnamed_function_5751(uVar2);
    dVar10 = (double)lVar11;
  }
  iVar3 = unnamed_function_5280(dVar10);
  uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
  unnamed_function_5701(param1_00,1,iVar3,auStack_e8);
  if (cStack_10 == '\0') {
    if ((*(char *)(param1_00 + 0x85c) == '\x01') &&
       (iVar14 = *(int *)(param1_00 + 0x854), iVar14 != 0)) {
      iVar13 = iVar14;
      do {
        piVar15 = (int *)(iVar4 + *(int *)(param1_00 + 0x850));
        if (iVar3 == *piVar15) {
          iVar4 = (iVar14 * 4 - iVar4) + -4;
          if (iVar4 != 0) {
            memory_copy(0,0,iVar4,piVar15 + 1,piVar15);
          }
          *(int *)(param1_00 + 0x854) = (int)piVar15 + (iVar4 - *(int *)(param1_00 + 0x850)) >> 2;
          dStack_208 = 0.0;
          uStack_210 = 3;
          piStack_1fc = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_1fc + 0x17) = 6;
          *piStack_1fc = 0x174328;
          piStack_1fc[1] = 0;
          piStack_1fc[2] = 0;
          *(undefined1 *)((int)piStack_1fc + 0x12) = 0;
          *(undefined2 *)(piStack_1fc + 4) = uRam00146fe3;
          piStack_1fc[3] = iRam00146fdf;
          uStack_114 = 1;
          puStack_1f8 = (undefined4 *)0x0;
          piStack_1f4 = (int *)0x0;
          uStack_1f0 = 0;
          piStack_1ec = (int *)0x0;
          piStack_200 = piStack_1fc + 3;
          puStack_118 = &uStack_210;
          uStack_248 = CONCAT44(1,puStack_118);
          unnamed_function_5491(param1_00,&uStack_248);
          piVar15 = piStack_1ec;
          if ((piStack_1ec != (int *)0x0) &&
             (iVar4 = piStack_1ec[1], piStack_1ec[1] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_1ec);
            (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar4 = piVar15[2];
            if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar15 = piStack_1f4;
          if ((piStack_1f4 != (int *)0x0) &&
             (iVar4 = piStack_1f4[1], piStack_1f4[1] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_1f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar4 = piVar15[2];
            if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar15 = piStack_1fc;
          if ((piStack_1fc != (int *)0x0) &&
             (iVar4 = piStack_1fc[1], piStack_1fc[1] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar4 = piVar15[2];
            if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          break;
        }
        iVar4 = iVar4 + 4;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    if ((*(char *)(param1_00 + 0x86c) == '\x01') &&
       (iVar4 = *(int *)(param1_00 + 0x864), iVar4 != 0)) {
      iVar13 = 0;
      iVar14 = iVar4;
      do {
        piVar15 = (int *)(iVar13 + *(int *)(param1_00 + 0x860));
        if (iVar3 == *piVar15) {
          iVar4 = (iVar4 * 4 - iVar13) + -4;
          if (iVar4 != 0) {
            memory_copy(0,0,iVar4,piVar15 + 1,piVar15);
          }
          *(int *)(param1_00 + 0x864) = (int)piVar15 + (iVar4 - *(int *)(param1_00 + 0x860)) >> 2;
          dStack_208 = 0.0;
          uStack_210 = 3;
          piStack_1fc = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_1fc + 0x17) = 5;
          *piStack_1fc = 0x174328;
          piStack_1fc[1] = 0;
          piStack_1fc[2] = 0;
          *(undefined1 *)((int)piStack_1fc + 0x11) = 0;
          *(undefined1 *)(piStack_1fc + 4) = uRam00145fa6;
          piStack_1fc[3] = iRam00145fa2;
          uStack_11c = 1;
          puStack_1f8 = (undefined4 *)0x0;
          piStack_1f4 = (int *)0x0;
          uStack_1f0 = 0;
          piStack_1ec = (int *)0x0;
          piStack_200 = piStack_1fc + 3;
          puStack_120 = &uStack_210;
          uStack_250 = CONCAT44(1,puStack_120);
          unnamed_function_5491(param1_00,&uStack_250);
          piVar15 = piStack_1ec;
          if ((piStack_1ec != (int *)0x0) &&
             (iVar4 = piStack_1ec[1], piStack_1ec[1] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_1ec);
            (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar4 = piVar15[2];
            if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar15 = piStack_1f4;
          if ((piStack_1f4 != (int *)0x0) &&
             (iVar4 = piStack_1f4[1], piStack_1f4[1] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(uVar2,piStack_1f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar4 = piVar15[2];
            if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(uVar2,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar15 = piStack_1fc;
          if ((piStack_1fc != (int *)0x0) &&
             (iVar4 = piStack_1fc[1], piStack_1fc[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(CONCAT44(uVar2,piStack_1fc));
            iVar4 = piVar15[2];
            if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          break;
        }
        iVar13 = iVar13 + 4;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
  }
  uStack_124 = 6;
  uStack_128 = 0x12ebe3;
  uStack_258 = 0x60012ebe3;
  uVar2 = unnamed_function_7014(param2,&uStack_258);
  iVar4 = unnamed_function_5749(uVar2);
  if (iVar4 == 0) {
    dVar10 = unnamed_function_5753(uVar2);
  }
  else {
    lVar11 = unnamed_function_5751(uVar2);
    dVar10 = (double)lVar11;
  }
  iVar4 = unnamed_function_5280(dVar10);
  *(undefined1 *)(param1_00 + 0x538) = 1;
  uStack_1f0 = 0;
  piStack_1ec = (int *)0x0;
  piStack_200 = (int *)0x0;
  piStack_1fc = (int *)0x0;
  puStack_1f8 = (undefined4 *)0x0;
  piStack_1f4 = (int *)0x0;
  dStack_208 = (double)iVar4;
  uStack_210 = 2;
  uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
  unnamed_function_240(param1_00 + 0x540,&uStack_210);
  piVar15 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar4 = piStack_1ec[1], piStack_1ec[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar15 = piStack_1f4;
  if ((piStack_1f4 != (int *)0x0) &&
     (iVar4 = piStack_1f4[1], piStack_1f4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar15 = piStack_1fc;
  if ((piStack_1fc != (int *)0x0) &&
     (iVar4 = piStack_1fc[1], piStack_1fc[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  dStack_208 = 0.0;
  uStack_210 = 3;
  piStack_1fc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_1fc + 0x17) = 5;
  *piStack_1fc = 0x174328;
  piStack_1fc[1] = 0;
  piStack_1fc[2] = 0;
  *(undefined1 *)((int)piStack_1fc + 0x11) = 0;
  *(undefined1 *)(piStack_1fc + 4) = uRam00134c14;
  piStack_1fc[3] = iRam00134c10;
  uStack_12c = 1;
  puStack_1f8 = (undefined4 *)0x0;
  piStack_1f4 = (int *)0x0;
  uStack_1f0 = 0;
  piStack_1ec = (int *)0x0;
  piStack_200 = piStack_1fc + 3;
  puStack_130 = &uStack_210;
  uStack_260 = CONCAT44(1,puStack_130);
  unnamed_function_5491(param1_00,&uStack_260);
  piVar15 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar4 = piStack_1ec[1], piStack_1ec[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar15 = piStack_1f4;
  if ((piStack_1f4 != (int *)0x0) &&
     (iVar4 = piStack_1f4[1], piStack_1f4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar15 = piStack_1fc;
  if ((piStack_1fc != (int *)0x0) &&
     (iVar4 = piStack_1fc[1], piStack_1fc[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uStack_214 = 4;
  uStack_218 = 0x13b744;
  uStack_268 = 0x40013b744;
  uVar5 = unnamed_function_7014(param2,&uStack_268);
  unnamed_function_5689(&uStack_210,uVar5);
  if (cStack_138 == '\x01') {
    param1_01 = (undefined1 (*) [16])(param1_00 + 0xd68);
    iVar4 = unnamed_function_5754(param1_01);
    if (iVar4 == 0) {
      auStack_2dc._0_4_ = export::_Znwm(0x18);
      *(undefined4 *)(auStack_2dc._0_4_ + 0x14) = 0;
      *(undefined4 *)auStack_2dc._0_4_ = 0x1743b8;
      *(undefined1 (*) [16])(auStack_2dc._0_4_ + 4) = ZEXT816(0);
      *(undefined1 *)(param1_00 + 0xd60) = 1;
      uStack_2f8 = 4;
      uStack_2f0 = 0;
      piStack_2e8 = (int *)0x0;
      piStack_2e4 = (int *)0x0;
      auStack_2e0 = (undefined1  [4])(auStack_2dc._0_4_ + 0xc);
      auStack_2dc._4_8_ = 0;
      unnamed_function_240(param1_01,&uStack_2f8);
      uVar5 = auStack_2dc._8_4_;
      if (((int *)auStack_2dc._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_2dc._8_4_ + 4), *(int *)(auStack_2dc._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_2dc._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._8_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar5 = auStack_2dc._0_4_;
      if (((int *)auStack_2dc._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_2dc._0_4_ + 4), *(int *)(auStack_2dc._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_2dc._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._0_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar15 = piStack_2e4;
      if ((piStack_2e4 != (int *)0x0) &&
         (iVar4 = piStack_2e4[1], piStack_2e4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_2e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piVar15[2];
        if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
    }
    auStack_320 = *param1_01;
    uStack_310 = *(undefined4 *)(param1_00 + 0xd78);
    piStack_30c = *(int **)(param1_00 + 0xd7c);
    if (piStack_30c != (int *)0x0) {
      piStack_30c[1] = piStack_30c[1] + 1;
    }
    uStack_308 = *(undefined4 *)(param1_00 + 0xd80);
    piStack_304 = *(int **)(param1_00 + 0xd84);
    if (piStack_304 != (int *)0x0) {
      piStack_304[1] = piStack_304[1] + 1;
    }
    uStack_300 = *(undefined4 *)(param1_00 + 0xd88);
    piStack_2fc = *(int **)(param1_00 + 0xd8c);
    if (piStack_2fc != (int *)0x0) {
      piStack_2fc[1] = piStack_2fc[1] + 1;
    }
    unnamed_function_5445(auStack_348,&uStack_210);
    uStack_390 = uStack_328;
    auStack_3a0 = auStack_338;
    auStack_3b0 = auStack_348;
    unnamed_function_7013(auStack_320,auStack_3b0);
    uVar6 = unnamed_function_7011(auStack_320);
    auStack_380 = auStack_320;
    while (auStack_320 = auStack_380, 5 < uVar6) {
      _auStack_2e0 = ZEXT816(0);
      uStack_2f0 = 0;
      piStack_2e8 = (int *)0x0;
      piStack_2e4 = (int *)0x0;
      uStack_2f8 = 4;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_2dc._0_4_ = puVar7;
      auStack_2e0 = (undefined1  [4])(puVar7 + 3);
      uVar6 = unnamed_function_7011(auStack_320);
      if (1 < uVar6) {
        uVar6 = 1;
        do {
          pauVar8 = (undefined1 (*) [16])unnamed_function_7012(auStack_320,uVar6);
          auStack_3d8 = *pauVar8;
          uStack_360 = *(undefined4 *)pauVar8[1];
          iStack_35c = *(int *)(pauVar8[1] + 4);
          uVar1 = *(undefined8 *)pauVar8[1];
          if (iStack_35c != 0) {
            *(int *)(iStack_35c + 4) = *(int *)(iStack_35c + 4) + 1;
          }
          uStack_358 = *(undefined4 *)(pauVar8[1] + 8);
          iStack_354 = *(int *)(pauVar8[1] + 0xc);
          if (iStack_354 != 0) {
            *(int *)(iStack_354 + 4) = *(int *)(iStack_354 + 4) + 1;
          }
          uStack_350 = *(undefined4 *)pauVar8[2];
          iStack_34c = *(int *)(pauVar8[2] + 4);
          uStack_3b8 = *(undefined8 *)pauVar8[2];
          if (iStack_34c != 0) {
            *(int *)(iStack_34c + 4) = *(int *)(iStack_34c + 4) + 1;
          }
          auStack_3c8._8_4_ = uStack_358;
          auStack_3c8._0_8_ = uVar1;
          auStack_3c8._12_4_ = iStack_354;
          auStack_370 = auStack_3d8;
          unnamed_function_7013(&uStack_2f8,auStack_3d8);
          uVar9 = unnamed_function_7011(auStack_320);
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar9);
      }
      unnamed_function_241(auStack_320,&uStack_2f8);
      uVar5 = auStack_2dc._8_4_;
      if (((int *)auStack_2dc._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_2dc._8_4_ + 4), *(int *)(auStack_2dc._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_2dc._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._8_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar5 = auStack_2dc._0_4_;
      if (((int *)auStack_2dc._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_2dc._0_4_ + 4), *(int *)(auStack_2dc._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_2dc._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._0_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar15 = piStack_2e4;
      if ((piStack_2e4 != (int *)0x0) &&
         (iVar4 = piStack_2e4[1], piStack_2e4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_2e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piVar15[2];
        if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar6 = unnamed_function_7011(auStack_320);
      auStack_380 = auStack_320;
    }
    if (piStack_30c != (int *)0x0) {
      piStack_30c[1] = piStack_30c[1] + 1;
    }
    if (piStack_304 != (int *)0x0) {
      piStack_304[1] = piStack_304[1] + 1;
    }
    if (piStack_2fc != (int *)0x0) {
      piStack_2fc[1] = piStack_2fc[1] + 1;
    }
    *(undefined1 *)(param1_00 + 0xd60) = 1;
    uStack_2f8 = auStack_380[0];
    uStack_2f7 = auStack_380._1_7_;
    uStack_2f0 = auStack_380._8_8_;
    auStack_2dc._4_4_ = uStack_300;
    auStack_2dc._8_4_ = piStack_2fc;
    auStack_2dc._0_4_ = piStack_304;
    auStack_2e0 = (undefined1  [4])uStack_308;
    piStack_2e8 = (int *)uStack_310;
    piStack_2e4 = piStack_30c;
    unnamed_function_240(param1_01,&uStack_2f8);
    uVar5 = auStack_2dc._8_4_;
    if (((int *)auStack_2dc._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2dc._8_4_ + 4), *(int *)(auStack_2dc._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_2dc._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._8_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar5 = auStack_2dc._0_4_;
    if (((int *)auStack_2dc._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2dc._0_4_ + 4), *(int *)(auStack_2dc._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_2dc._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._0_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar15 = piStack_2e4;
    if ((piStack_2e4 != (int *)0x0) &&
       (iVar4 = piStack_2e4[1], piStack_2e4[1] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_2e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = piVar15[2];
      if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uStack_2f0 = 0;
    uStack_2f8 = 3;
    piStack_2e4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_2e4 + 0x17) = 7;
    *piStack_2e4 = 0x174328;
    piStack_2e4[1] = 0;
    piStack_2e4[2] = 0;
    *(undefined1 *)((int)piStack_2e4 + 0x13) = 0;
    *(uint *)((int)piStack_2e4 + 0xf) = CONCAT31(uRam0013cd8f,iRam0013cd8b._3_1_);
    piStack_2e4[3] = iRam0013cd8b;
    uStack_384 = 1;
    _auStack_2e0 = ZEXT816(0);
    piStack_2e8 = piStack_2e4 + 3;
    puStack_388 = &uStack_2f8;
    uStack_3e0 = CONCAT44(1,puStack_388);
    unnamed_function_5491(param1_00,&uStack_3e0);
    uVar5 = auStack_2dc._8_4_;
    if (((int *)auStack_2dc._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2dc._8_4_ + 4), *(int *)(auStack_2dc._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_2dc._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._8_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar5 = auStack_2dc._0_4_;
    if (((int *)auStack_2dc._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2dc._0_4_ + 4), *(int *)(auStack_2dc._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_2dc._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._0_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar15 = piStack_2e4;
    if ((piStack_2e4 != (int *)0x0) &&
       (iVar4 = piStack_2e4[1], piStack_2e4[1] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_2e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = piVar15[2];
      if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar15 = piStack_2fc;
    if ((piStack_2fc != (int *)0x0) &&
       (iVar4 = piStack_2fc[1], piStack_2fc[1] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_2fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = piVar15[2];
      if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar15 = piStack_304;
    if ((piStack_304 != (int *)0x0) &&
       (iVar4 = piStack_304[1], piStack_304[1] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_304);
      (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = piVar15[2];
      if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar15 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar4 = piStack_30c[1], piStack_30c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(CONCAT44(uVar2,piStack_30c));
      iVar4 = piVar15[2];
      if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
  }
  if (cStack_138 == '\x01') {
    unnamed_function_5330(&uStack_210);
  }
  uStack_4 = 7;
  uStack_8 = 0x134c16;
  dStack_208 = 0.0;
  piStack_200 = (int *)0x0;
  piStack_1fc = (int *)0x0;
  puStack_1f8 = (undefined4 *)0x0;
  piStack_1f4 = (int *)0x0;
  uStack_1f0 = 0;
  piStack_1ec = (int *)0x0;
  uStack_210 = 4;
  iVar4 = piVar12[1];
  piStack_1f4 = (int *)export::_Znwm(0x18);
  piStack_1f4[5] = 0;
  *piStack_1f4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_1f4 + 1) = ZEXT816(0);
  puStack_1f8 = piStack_1f4 + 3;
  uStack_270 = CONCAT44(uStack_4,uStack_8);
  uStack_298 = CONCAT71(uStack_20f,uStack_210);
  auStack_290._8_4_ = piStack_200;
  auStack_290._0_8_ = dStack_208;
  auStack_290._12_4_ = piStack_1fc;
  uStack_278 = CONCAT44(piStack_1ec,uStack_1f0);
  uStack_280 = CONCAT44(piStack_1f4,puStack_1f8);
  unnamed_function_5354(iVar4,&uStack_270,&uStack_298);
  uStack_4 = 0xb;
  uStack_8 = 0x12e617;
  dStack_208 = 0.0;
  piStack_200 = (int *)0x0;
  piStack_1fc = (int *)0x0;
  puStack_1f8 = (undefined4 *)0x0;
  piStack_1f4 = (int *)0x0;
  uStack_1f0 = 0;
  piStack_1ec = (int *)0x0;
  uStack_210 = 4;
  iVar4 = piVar12[2];
  piStack_1f4 = (int *)export::_Znwm(0x18);
  piStack_1f4[5] = 0;
  *piStack_1f4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_1f4 + 1) = ZEXT816(0);
  puStack_1f8 = piStack_1f4 + 3;
  uStack_2a0 = CONCAT44(uStack_4,uStack_8);
  uStack_2c8 = CONCAT71(uStack_20f,uStack_210);
  auStack_2c0._8_4_ = piStack_200;
  auStack_2c0._0_8_ = dStack_208;
  auStack_2c0._12_4_ = piStack_1fc;
  uStack_2a8 = CONCAT44(piStack_1ec,uStack_1f0);
  uStack_2b0 = CONCAT44(piStack_1f4,puStack_1f8);
  unnamed_function_5354(iVar4,&uStack_2a0,&uStack_2c8);
  unnamed_function_6420(piVar12 + 3,0x13bae4);
  if (cStack_10 == '\x01') {
    unnamed_function_5330(auStack_e8);
  }
  return;
}



/* F6408   WASM index 6408  Address 0x806a2307 */

void unnamed_function_6408(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6419(param1,0x13bae4,param3_00);
  return;
}



/* F6409   WASM index 6409  Address 0x806a2347 */

void unnamed_function_6409(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  uint uVar11;
  double dVar12;
  longlong lVar13;
  int *piVar14;
  int param1_00;
  uint param2_00;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  int iStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined1 auStack_268 [8];
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [12];
  int *piStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 uStack_238;
  undefined7 uStack_237;
  double dStack_230;
  undefined4 uStack_228;
  int *piStack_224;
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [12];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined1 auStack_1d8 [8];
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [12];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined8 uStack_108;
  char cStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = 0;
  piVar14 = (int *)*param1;
  uStack_114 = 4;
  uStack_118 = 0x13b744;
  param1_00 = *piVar14;
  uStack_138 = 0x40013b744;
  uVar3 = unnamed_function_7014(param2,&uStack_138);
  unnamed_function_5689(&iStack_110,uVar3);
  uStack_11c = 0xd;
  uStack_120 = 0x13ae15;
  uStack_140 = 0xd0013ae15;
  uVar3 = unnamed_function_7014(param2,&uStack_140);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar12 = unnamed_function_5753(uVar3);
  }
  else {
    lVar13 = unnamed_function_5751(uVar3);
    dVar12 = (double)lVar13;
  }
  uVar3 = unnamed_function_5280(dVar12);
  unnamed_function_5701(param1_00,1,uVar3,&iStack_110);
  uStack_124 = 6;
  uStack_128 = 0x12ebe3;
  uStack_148 = 0x60012ebe3;
  uVar3 = unnamed_function_7014(param2,&uStack_148);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar12 = unnamed_function_5753(uVar3);
  }
  else {
    lVar13 = unnamed_function_5751(uVar3);
    dVar12 = (double)lVar13;
  }
  iVar4 = unnamed_function_5280(dVar12);
  *(undefined1 *)(param1_00 + 0x538) = 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_18 = (undefined4 *)0x0;
  piStack_14 = (int *)0x0;
  dStack_28 = (double)iVar4;
  uStack_30 = 2;
  uVar3 = (undefined4)((ulonglong)dVar12 >> 0x20);
  unnamed_function_240(param1_00 + 0x540,&uStack_30);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  dStack_28 = 0.0;
  uStack_30 = 3;
  piStack_1c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_1c + 0x17) = 5;
  *piStack_1c = 0x174328;
  piStack_1c[1] = 0;
  piStack_1c[2] = 0;
  *(undefined1 *)((int)piStack_1c + 0x11) = 0;
  *(undefined1 *)(piStack_1c + 4) = uRam00134c14;
  piStack_1c[3] = iRam00134c10;
  uStack_12c = 1;
  puStack_18 = (undefined4 *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  piStack_20 = piStack_1c + 3;
  puStack_130 = &uStack_30;
  uStack_150 = CONCAT44(1,puStack_130);
  unnamed_function_5491(param1_00,&uStack_150);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  auStack_200 = *(undefined1 (*) [16])(param1_00 + 0xd68);
  uStack_1f0 = *(undefined4 *)(param1_00 + 0xd78);
  piStack_1ec = *(int **)(param1_00 + 0xd7c);
  if (piStack_1ec != (int *)0x0) {
    piStack_1ec[1] = piStack_1ec[1] + 1;
  }
  uStack_1e8 = *(undefined4 *)(param1_00 + 0xd80);
  piStack_1e4 = *(int **)(param1_00 + 0xd84);
  if (piStack_1e4 != (int *)0x0) {
    piStack_1e4[1] = piStack_1e4[1] + 1;
  }
  uStack_1e0 = *(undefined4 *)(param1_00 + 0xd88);
  piStack_1dc = *(int **)(param1_00 + 0xd8c);
  if (piStack_1dc != (int *)0x0) {
    piStack_1dc[1] = piStack_1dc[1] + 1;
  }
  if ((cStack_38 == '\x01') && (iVar4 = unnamed_function_7011(auStack_200), iVar4 != 0)) {
    do {
      uVar5 = unnamed_function_7012(auStack_200,param2_00);
      uStack_204 = 4;
      uStack_208 = 0x142bfb;
      uStack_2b0 = 0x400142bfb;
      uVar6 = unnamed_function_7014(uVar5,&uStack_2b0);
      uStack_1c8 = 0;
      _auStack_1c0 = ZEXT816(0);
      auStack_1d8[0] = 2;
      dStack_1d0 = (double)iStack_110;
      iVar4 = 0;
      iVar7 = unnamed_function_5759(uVar6,auStack_1d8);
      if (iVar7 != 0) {
        uStack_20c = 2;
        uStack_210 = 0x146670;
        uStack_2b8 = 0x200146670;
        uVar6 = unnamed_function_7014(uVar5,&uStack_2b8);
        uStack_228 = 0;
        piStack_224 = (int *)0x0;
        _auStack_220 = ZEXT816(0);
        uStack_238 = 2;
        dStack_230 = (double)iStack_10c;
        iVar7 = unnamed_function_5759(uVar6,&uStack_238);
        if (iVar7 != 0) {
          uStack_23c = 3;
          uStack_240 = 0x1313df;
          uStack_2c0 = 0x3001313df;
          uVar5 = unnamed_function_7014(uVar5,&uStack_2c0);
          uStack_258 = 0;
          _auStack_250 = ZEXT816(0);
          auStack_268[0] = 2;
          uStack_260 = uStack_108;
          iVar4 = unnamed_function_5759(uVar5,auStack_268);
          piVar1 = piStack_244;
          if ((piStack_244 != (int *)0x0) &&
             (iVar7 = piStack_244[1], piStack_244[1] = iVar7 + -1, iVar7 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_244);
            (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          uVar5 = auStack_250._4_4_;
          if (((int *)auStack_250._4_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_250._4_4_ + 4), *(int *)(auStack_250._4_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            uVar2 = CONCAT44(uVar3,auStack_250._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_250._4_4_ + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar7 = *(int *)(uVar5 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
              uVar2 = CONCAT44(uVar3,uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar1 = uStack_258._4_4_;
          if ((uStack_258._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            uVar2 = CONCAT44(uVar3,uStack_258._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
        }
        uVar5 = auStack_21c._8_4_;
        if (((int *)auStack_21c._8_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_21c._8_4_ + 4), *(int *)(auStack_21c._8_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_21c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_21c._8_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar7 = *(int *)(uVar5 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar5 = auStack_21c._0_4_;
        if (((int *)auStack_21c._0_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_21c._0_4_ + 4), *(int *)(auStack_21c._0_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_21c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_21c._0_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar7 = *(int *)(uVar5 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_224;
        if ((piStack_224 != (int *)0x0) &&
           (iVar7 = piStack_224[1], piStack_224[1] = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_224);
          (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
      uVar5 = auStack_1bc._8_4_;
      if (((int *)auStack_1bc._8_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_1bc._8_4_ + 4), *(int *)(auStack_1bc._8_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_1bc._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._8_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar7 = *(int *)(uVar5 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar5 = auStack_1bc._0_4_;
      if (((int *)auStack_1bc._0_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_1bc._0_4_ + 4), *(int *)(auStack_1bc._0_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_1bc._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._0_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar7 = *(int *)(uVar5 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_1c8._4_4_;
      if ((uStack_1c8._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_1c8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (iVar4 != 0) {
        _auStack_220 = ZEXT816(0);
        dStack_230 = 0.0;
        uStack_228 = 0;
        piStack_224 = (int *)0x0;
        uStack_238 = 4;
        uVar11 = 0;
        puVar8 = (undefined4 *)export::_Znwm(0x18);
        puVar8[5] = 0;
        *puVar8 = 0x1743b8;
        *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
        auStack_21c._0_4_ = puVar8;
        auStack_220 = (undefined1  [4])(puVar8 + 3);
        iVar4 = unnamed_function_7011(auStack_200);
        if (iVar4 != 0) {
          do {
            if (uVar11 != param2_00) {
              pauVar9 = (undefined1 (*) [16])unnamed_function_7012(auStack_200,uVar11);
              auStack_2e8 = *pauVar9;
              uStack_280 = *(undefined4 *)pauVar9[1];
              iStack_27c = *(int *)(pauVar9[1] + 4);
              uVar2 = *(undefined8 *)pauVar9[1];
              if (iStack_27c != 0) {
                *(int *)(iStack_27c + 4) = *(int *)(iStack_27c + 4) + 1;
              }
              uStack_278 = *(undefined4 *)(pauVar9[1] + 8);
              iStack_274 = *(int *)(pauVar9[1] + 0xc);
              if (iStack_274 != 0) {
                *(int *)(iStack_274 + 4) = *(int *)(iStack_274 + 4) + 1;
              }
              uStack_270 = *(undefined4 *)pauVar9[2];
              iStack_26c = *(int *)(pauVar9[2] + 4);
              uStack_2c8 = *(undefined8 *)pauVar9[2];
              if (iStack_26c != 0) {
                *(int *)(iStack_26c + 4) = *(int *)(iStack_26c + 4) + 1;
              }
              auStack_2d8._8_4_ = uStack_278;
              auStack_2d8._0_8_ = uVar2;
              auStack_2d8._12_4_ = iStack_274;
              auStack_290 = auStack_2e8;
              unnamed_function_7013(&uStack_238,auStack_2e8);
            }
            uVar10 = unnamed_function_7011(auStack_200);
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar10);
        }
        auStack_2a0._1_7_ = uStack_237;
        auStack_2a0[0] = uStack_238;
        auStack_2a0._8_8_ = dStack_230;
        if (piStack_224 != (int *)0x0) {
          piStack_224[1] = piStack_224[1] + 1;
        }
        if (auStack_21c._0_4_ != 0) {
          *(int *)(auStack_21c._0_4_ + 4) = *(int *)(auStack_21c._0_4_ + 4) + 1;
        }
        if (auStack_21c._8_4_ != 0) {
          *(int *)(auStack_21c._8_4_ + 4) = *(int *)(auStack_21c._8_4_ + 4) + 1;
        }
        *(undefined1 *)(param1_00 + 0xd60) = 1;
        auStack_1bc._4_4_ = auStack_21c._4_4_;
        auStack_1bc._8_4_ = auStack_21c._8_4_;
        auStack_1bc._0_4_ = auStack_21c._0_4_;
        auStack_1c0 = auStack_220;
        uStack_1c8 = CONCAT44(piStack_224,uStack_228);
        _auStack_1d8 = auStack_2a0;
        unnamed_function_240(param1_00 + 0xd68,auStack_1d8);
        uVar5 = auStack_1bc._8_4_;
        if (((int *)auStack_1bc._8_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_1bc._8_4_ + 4), *(int *)(auStack_1bc._8_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_1bc._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._8_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar5 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar5 = auStack_1bc._0_4_;
        if (((int *)auStack_1bc._0_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_1bc._0_4_ + 4), *(int *)(auStack_1bc._0_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_1bc._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._0_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar5 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_1c8._4_4_;
        if ((uStack_1c8._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_1c8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        dStack_1d0 = 0.0;
        auStack_1d8._1_7_ = auStack_1d8._1_7_;
        auStack_1d8[0] = 3;
        puVar8 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar8 + 0x17) = 7;
        *puVar8 = 0x174328;
        *(undefined8 *)(puVar8 + 1) = 0;
        *(undefined1 *)((int)puVar8 + 0x13) = 0;
        *(uint *)((int)puVar8 + 0xf) = CONCAT31(uRam0013cd8f,uRam0013cd8b._3_1_);
        puVar8[3] = uRam0013cd8b;
        uStack_2a4 = 1;
        _auStack_1c0 = ZEXT816(0);
        uStack_1c8 = CONCAT44(puVar8,puVar8 + 3);
        puStack_2a8 = auStack_1d8;
        uStack_2f0 = CONCAT44(1,puStack_2a8);
        unnamed_function_5491(param1_00,&uStack_2f0);
        uVar5 = auStack_1bc._8_4_;
        if (((int *)auStack_1bc._8_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_1bc._8_4_ + 4), *(int *)(auStack_1bc._8_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_1bc._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._8_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar5 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar5 = auStack_1bc._0_4_;
        if (((int *)auStack_1bc._0_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_1bc._0_4_ + 4), *(int *)(auStack_1bc._0_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_1bc._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._0_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar5 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_1c8._4_4_;
        if ((uStack_1c8._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_1c8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar5 = auStack_21c._8_4_;
        if (((int *)auStack_21c._8_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_21c._8_4_ + 4), *(int *)(auStack_21c._8_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_21c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_21c._8_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar5 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar5 = auStack_21c._0_4_;
        if (((int *)auStack_21c._0_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_21c._0_4_ + 4), *(int *)(auStack_21c._0_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_21c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_21c._0_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar5 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_224;
        if ((piStack_224 != (int *)0x0) &&
           (iVar4 = piStack_224[1], piStack_224[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_224);
          (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        break;
      }
      uVar11 = unnamed_function_7011(auStack_200);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar11);
  }
  piVar1 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar4 = piStack_1dc[1], piStack_1dc[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_1dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar4 = piStack_1e4[1], piStack_1e4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_1e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar4 = piStack_1ec[1], piStack_1ec[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(CONCAT44(uVar3,piStack_1ec));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_4 = 7;
  uStack_8 = 0x134c16;
  dStack_28 = 0.0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_18 = (undefined4 *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_30 = 4;
  iVar4 = piVar14[1];
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  puStack_18 = piStack_14 + 3;
  uStack_158 = CONCAT44(uStack_4,uStack_8);
  uStack_180 = CONCAT71(uStack_2f,uStack_30);
  auStack_178._8_4_ = piStack_20;
  auStack_178._0_8_ = dStack_28;
  auStack_178._12_4_ = piStack_1c;
  uStack_160 = CONCAT44(piStack_c,uStack_10);
  uStack_168 = CONCAT44(piStack_14,puStack_18);
  unnamed_function_5354(iVar4,&uStack_158,&uStack_180);
  uStack_4 = 0xb;
  uStack_8 = 0x12e617;
  dStack_28 = 0.0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_18 = (undefined4 *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_30 = 4;
  iVar4 = piVar14[2];
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  puStack_18 = piStack_14 + 3;
  uStack_188 = CONCAT44(uStack_4,uStack_8);
  uStack_1b0 = CONCAT71(uStack_2f,uStack_30);
  auStack_1a8._8_4_ = piStack_20;
  auStack_1a8._0_8_ = dStack_28;
  auStack_1a8._12_4_ = piStack_1c;
  uStack_190 = CONCAT44(piStack_c,uStack_10);
  uStack_198 = CONCAT44(piStack_14,puStack_18);
  unnamed_function_5354(iVar4,&uStack_188,&uStack_1b0);
  unnamed_function_6420(piVar14 + 3,0x12e1be);
  if (cStack_38 == '\x01') {
    unnamed_function_5330(&iStack_110);
  }
  return;
}



/* F6410   WASM index 6410  Address 0x806a3513 */

void unnamed_function_6410(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6419(param1,0x12e1be,param3_00);
  return;
}



/* F6411   WASM index 6411  Address 0x806a3553 */

void unnamed_function_6411(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  int param1_00;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)*param1;
  uStack_34 = 6;
  uStack_38 = 0x12ebe3;
  param1_00 = *piVar7;
  uStack_60 = 0x60012ebe3;
  uVar3 = unnamed_function_7014(param2,&uStack_60);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  *(undefined1 *)(param1_00 + 0x538) = 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_18 = (undefined4 *)0x0;
  piStack_14 = (int *)0x0;
  dStack_28 = (double)iVar4;
  uStack_30 = 2;
  uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_240(param1_00 + 0x540,&uStack_30);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  dStack_28 = 0.0;
  uStack_30 = 3;
  piStack_1c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_1c + 0x17) = 5;
  *piStack_1c = 0x174328;
  piStack_1c[1] = 0;
  piStack_1c[2] = 0;
  *(undefined1 *)((int)piStack_1c + 0x11) = 0;
  *(undefined1 *)(piStack_1c + 4) = uRam00134c14;
  piStack_1c[3] = iRam00134c10;
  uStack_3c = 1;
  puStack_18 = (undefined4 *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  piStack_20 = piStack_1c + 3;
  puStack_40 = &uStack_30;
  uStack_68 = CONCAT44(1,puStack_40);
  unnamed_function_5491(param1_00,&uStack_68);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1_00 + 0x698) == '\x01') {
    uStack_44 = 9;
    uStack_48 = 0x150330;
    uStack_70 = 0x900150330;
    uVar3 = unnamed_function_7014(param2,&uStack_70);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar6 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar6;
    }
    iVar4 = unnamed_function_5280(dVar5);
    piStack_20 = (int *)0x0;
    piStack_1c = (int *)0x0;
    uStack_30 = 2;
    puStack_18 = (undefined4 *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    dStack_28 = (double)iVar4;
    uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_240(param1_00 + 0x638,&uStack_30);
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
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_4c = 9;
    uStack_50 = 0x151a2f;
    uStack_78 = 0x900151a2f;
    uVar3 = unnamed_function_7014(param2,&uStack_78);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar6 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar6;
    }
    iVar4 = unnamed_function_5280(dVar5);
    piStack_20 = (int *)0x0;
    piStack_1c = (int *)0x0;
    uStack_30 = 2;
    puStack_18 = (undefined4 *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    dStack_28 = (double)iVar4;
    uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_240(param1_00 + 0x610,&uStack_30);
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
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    dStack_28 = 0.0;
    uStack_30 = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1c + 0x17) = 5;
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    *(undefined1 *)((int)piStack_1c + 0x11) = 0;
    *(undefined1 *)(piStack_1c + 4) = uRam00134c5e;
    piStack_1c[3] = iRam00134c5a;
    uStack_54 = 1;
    puStack_18 = (undefined4 *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    piStack_20 = piStack_1c + 3;
    puStack_58 = &uStack_30;
    uStack_80 = CONCAT44(1,puStack_58);
    unnamed_function_5491(param1_00,&uStack_80);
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
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  uStack_4 = 7;
  uStack_8 = 0x134c16;
  dStack_28 = 0.0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_18 = (undefined4 *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_30 = 4;
  iVar4 = piVar7[1];
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  puStack_18 = piStack_14 + 3;
  uStack_88 = CONCAT44(uStack_4,uStack_8);
  uStack_b0 = CONCAT71(uStack_2f,uStack_30);
  auStack_a8._8_4_ = piStack_20;
  auStack_a8._0_8_ = dStack_28;
  auStack_a8._12_4_ = piStack_1c;
  uStack_90 = CONCAT44(piStack_c,uStack_10);
  uStack_98 = CONCAT44(piStack_14,puStack_18);
  unnamed_function_5354(iVar4,&uStack_88,&uStack_b0);
  uStack_4 = 0xb;
  uStack_8 = 0x12e617;
  dStack_28 = 0.0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_18 = (undefined4 *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_30 = 4;
  iVar4 = piVar7[2];
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  puStack_18 = piStack_14 + 3;
  uStack_b8 = CONCAT44(uStack_4,uStack_8);
  uStack_e0 = CONCAT71(uStack_2f,uStack_30);
  auStack_d8._8_4_ = piStack_20;
  auStack_d8._0_8_ = dStack_28;
  auStack_d8._12_4_ = piStack_1c;
  uStack_c0 = CONCAT44(piStack_c,uStack_10);
  uStack_c8 = CONCAT44(piStack_14,puStack_18);
  unnamed_function_5354(iVar4,&uStack_b8,&uStack_e0);
  unnamed_function_6420(piVar7 + 3,0x12e695);
  return;
}



/* F6412   WASM index 6412  Address 0x806a3f30 */

void unnamed_function_6412(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6419(param1,0x12e695,param3_00);
  return;
}



/* F6413   WASM index 6413  Address 0x806a3f70 */

void unnamed_function_6413(undefined4 *param1,undefined4 param2,int param3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  longlong lVar8;
  double dVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined8 auStack_280 [5];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int *piStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int aiStack_1a4 [7];
  undefined8 uStack_188;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  double dStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 auStack_98 [2];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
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
  
  uStack_2c = 0x1e;
  uStack_30 = 0x15188d;
  uStack_1d0 = 0x1e0015188d;
  unnamed_function_5528(auStack_28,&uStack_1d0,param3,0);
  uStack_34 = 0x1e;
  uStack_38 = 0x15188d;
  uStack_1d8 = 0x1e0015188d;
  iVar2 = unnamed_function_5523(&uStack_1d8);
  uStack_40 = 0x13289e;
  uStack_3c = 0xc;
  uStack_1e0 = 0xc0013289e;
  iVar3 = unnamed_function_5523(&uStack_1e0);
  _auStack_50 = ZEXT816(0);
  uStack_60 = 0;
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  uStack_68 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_4c._0_4_ = puVar4;
  auStack_50 = (undefined1  [4])(puVar4 + 3);
  piVar10 = (int *)0x0;
  if (iVar2 < 0) {
    uVar7 = 0;
  }
  else if (iVar3 < 1) {
    uVar7 = 0;
  }
  else {
    iVar11 = 0;
    while( true ) {
      uStack_6c = 4;
      uStack_70 = 0x132604;
      uStack_1e8 = 0x400132604;
      uVar7 = unnamed_function_7014(auStack_28,&uStack_1e8);
      iVar5 = unnamed_function_5749(uVar7);
      if (iVar5 == 0) {
        dVar9 = unnamed_function_5753(uVar7);
      }
      else {
        lVar8 = unnamed_function_5751(uVar7);
        dVar9 = (double)lVar8;
      }
      iVar5 = unnamed_function_5280(dVar9);
      piVar10 = piStack_54;
      uVar7 = uStack_58;
      if ((iVar5 <= iVar11) ||
         (iVar5 = iVar11 + 1, *(uint *)(param3 + 8) < (uint)(iVar5 * iVar3 + iVar2))) break;
      uStack_9c = 0xc;
      uStack_a0 = 0x13289e;
      uStack_1f0 = 0xc0013289e;
      uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
      unnamed_function_5528(auStack_98,&uStack_1f0,param3,iVar11 * iVar3 + iVar2);
      aiStack_1a4[4] = 9;
      aiStack_1a4[3] = 0x142d78;
      uStack_1f8 = 0x900142d78;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_98,&uStack_1f8);
      aiStack_1a4[5] = 0x142bfb;
      auVar14 = *pauVar6;
      uStack_188 = auVar14._0_8_;
      uStack_180 = auVar14._8_4_;
      piStack_17c = auVar14._12_4_;
      uStack_178 = *(undefined4 *)pauVar6[1];
      piStack_174 = *(int **)(pauVar6[1] + 4);
      if (piStack_174 != (int *)0x0) {
        *(int *)((int)piStack_174 + 4) = *(int *)((int)piStack_174 + 4) + 1;
      }
      uStack_170 = *(undefined4 *)(pauVar6[1] + 8);
      piStack_16c = *(int **)(pauVar6[1] + 0xc);
      if (piStack_16c != (int *)0x0) {
        *(int *)((int)piStack_16c + 4) = *(int *)((int)piStack_16c + 4) + 1;
      }
      uStack_168 = *(undefined4 *)pauVar6[2];
      iStack_164 = *(int *)(pauVar6[2] + 4);
      if (iStack_164 != 0) {
        *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
      }
      aiStack_1a4[2] = 7;
      aiStack_1a4[1] = 0x153f6f;
      uStack_200 = 0x700153f6f;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_98,&uStack_200);
      dStack_160 = (double)CONCAT44(dStack_160._4_4_,0x146670);
      auVar14 = *pauVar6;
      uStack_158 = auVar14._0_4_;
      piStack_154 = auVar14._4_4_;
      uStack_150 = auVar14._8_4_;
      piStack_14c = auVar14._12_4_;
      piStack_144 = *(int **)(pauVar6[1] + 4);
      uStack_148 = *(undefined4 *)pauVar6[1];
      if (piStack_144 != (int *)0x0) {
        *(int *)((int)piStack_144 + 4) = *(int *)((int)piStack_144 + 4) + 1;
      }
      uStack_140 = *(undefined4 *)(pauVar6[1] + 8);
      iStack_13c = *(int *)(pauVar6[1] + 0xc);
      if (iStack_13c != 0) {
        *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
      }
      uStack_138 = *(undefined4 *)pauVar6[2];
      iStack_134 = *(int *)(pauVar6[2] + 4);
      if (iStack_134 != 0) {
        *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
      }
      aiStack_1a4[0] = 5;
      uStack_1a8 = 0x1469a8;
      uStack_208 = 0x5001469a8;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_98,&uStack_208);
      uStack_130 = 0x1468f2;
      auStack_128 = *pauVar6;
      iStack_114 = *(int *)(pauVar6[1] + 4);
      uStack_118 = *(undefined4 *)pauVar6[1];
      if (iStack_114 != 0) {
        *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
      }
      uStack_110 = *(undefined4 *)(pauVar6[1] + 8);
      iStack_10c = *(int *)(pauVar6[1] + 0xc);
      if (iStack_10c != 0) {
        *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
      }
      uStack_108 = *(undefined4 *)pauVar6[2];
      iStack_104 = *(int *)(pauVar6[2] + 4);
      if (iStack_104 != 0) {
        *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
      }
      uStack_1ac = 4;
      uStack_1b0 = 0x12f68f;
      uStack_210 = 0x40012f68f;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_98,&uStack_210);
      uStack_100 = 0x12f601;
      auStack_f8 = *pauVar6;
      iStack_e4 = *(int *)(pauVar6[1] + 4);
      uStack_e8 = *(undefined4 *)pauVar6[1];
      if (iStack_e4 != 0) {
        *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
      }
      uStack_e0 = *(undefined4 *)(pauVar6[1] + 8);
      iStack_dc = *(int *)(pauVar6[1] + 0xc);
      if (iStack_dc != 0) {
        *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
      }
      uStack_d8 = *(undefined4 *)pauVar6[2];
      iStack_d4 = *(int *)(pauVar6[2] + 4);
      if (iStack_d4 != 0) {
        *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
      }
      uStack_cc = 4;
      piStack_d0 = aiStack_1a4 + 5;
      uStack_218 = CONCAT44(4,piStack_d0);
      unnamed_function_5756(auStack_c8,&uStack_218);
      uStack_220 = uStack_a8;
      auStack_230 = auStack_b8;
      auStack_240 = auStack_c8;
      uVar1 = CONCAT44(uVar7,&uStack_68);
      unnamed_function_7013(&uStack_68,auStack_240);
      iVar11 = 0xc0;
      do {
        piVar10 = *(int **)((int)aiStack_1a4 + iVar11 + 0x10);
        if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0))
        {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          }
        }
        piVar10 = *(int **)((int)aiStack_1a4 + iVar11 + 8);
        if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0))
        {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          }
        }
        piVar10 = *(int **)((int)aiStack_1a4 + iVar11);
        if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0))
        {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
          iVar13 = piVar10[2];
          if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          }
        }
        piVar10 = piStack_74;
        uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar11 = iVar11 + -0x30;
      } while (iVar11 != 0);
      if ((piStack_74 != (int *)0x0) &&
         (iVar11 = piStack_74[1], piStack_74[1] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar7,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
        uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          uVar1 = CONCAT44(uVar7,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar10 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar11 = piStack_7c[1], piStack_7c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar7,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar1);
        uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          uVar1 = CONCAT44(uVar7,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar10 = piStack_84;
      iVar11 = iVar5;
      if ((piStack_84 != (int *)0x0) &&
         (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(CONCAT44(uVar7,piStack_84));
        iVar5 = piVar10[2];
        if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
  }
  uStack_1b4 = 0xe;
  uStack_1b8 = 0x13446f;
  uVar12 = *param1;
  aiStack_1a4[5] = (int)CONCAT71(uStack_67,uStack_68);
  aiStack_1a4[6] = (int)((uint7)uStack_67 >> 0x18);
  uStack_188 = uStack_60;
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  uStack_178 = auStack_50;
  piStack_174 = (int *)auStack_4c._0_4_;
  if ((int *)auStack_4c._0_4_ != (int *)0x0) {
    *(int *)(auStack_4c._0_4_ + 4) = *(int *)(auStack_4c._0_4_ + 4) + 1;
  }
  uStack_170 = auStack_4c._4_4_;
  piStack_16c = (int *)auStack_4c._8_4_;
  if ((int *)auStack_4c._8_4_ != (int *)0x0) {
    *(int *)(auStack_4c._8_4_ + 4) = *(int *)(auStack_4c._8_4_ + 4) + 1;
  }
  uStack_1c4 = 10;
  uStack_1c8 = 0x131208;
  uStack_248 = 0xa00131208;
  uStack_180 = uVar7;
  piStack_17c = piVar10;
  uVar7 = unnamed_function_7014(auStack_28,&uStack_248);
  iVar2 = unnamed_function_5749(uVar7);
  if (iVar2 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar8 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar8;
  }
  iVar2 = unnamed_function_5280(dVar9);
  uStack_1bc = 2;
  uStack_158 = 0;
  piStack_154 = (int *)0x0;
  uStack_168 = CONCAT31(uStack_168._1_3_,2);
  uStack_150 = 0;
  piStack_14c = (int *)0x0;
  uStack_148 = 0;
  piStack_144 = (int *)0x0;
  dStack_160 = (double)iVar2;
  piStack_1c0 = aiStack_1a4 + 5;
  uStack_250 = CONCAT44(2,piStack_1c0);
  uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_5755(auStack_98,&uStack_250);
  uStack_258 = CONCAT44(uStack_1b4,uStack_1b8);
  auStack_280[0] = auStack_98[0];
  unnamed_function_5354(uVar12,&uStack_258,auStack_280);
  piVar10 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar2 = piStack_144[1], piStack_144[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_144);
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar2 = piStack_14c[1], piStack_14c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_14c);
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar2 = piStack_154[1], piStack_154[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar2 = piStack_16c[1], piStack_16c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar2 = piStack_174[1], piStack_174[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar2 = piStack_17c[1], piStack_17c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_17c);
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar12 = auStack_4c._8_4_;
  if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,auStack_4c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = *(int *)(uVar12 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar12 + 8) = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar12 = auStack_4c._0_4_;
  if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,auStack_4c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = *(int *)(uVar12 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar12 + 8) = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(uVar7,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar7,piStack_14));
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6414   WASM index 6414  Address 0x806a4c9a */

void unnamed_function_6414(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 auStack_a0 [2];
  double dStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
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
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)*param2;
  if (*(char *)(*piVar8 + 0x24) == '\x01') {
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
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_90._0_4_ = (int *)0x0;
    uStack_90._4_4_ = (int *)0x0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    iVar9 = piVar8[1];
    *(undefined1 *)(iVar9 + 0xd90) = 1;
    auStack_a0[0] = CONCAT31(auStack_a0[0]._1_3_,2);
    dStack_98 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar9 + 0xd98,auStack_a0);
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_90._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    iVar5 = piVar8[1];
    dStack_98 = 0.0;
    auStack_a0[0] = CONCAT31(auStack_a0[0]._1_3_,3);
    uStack_90._4_4_ = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)uStack_90._4_4_ + 0x17) = 9;
    *uStack_90._4_4_ = 0x174328;
    uStack_90._4_4_[1] = 0;
    uStack_90._4_4_[2] = 0;
    *(undefined1 *)((int)uStack_90._4_4_ + 0x15) = 0;
    *(undefined1 *)(uStack_90._4_4_ + 5) = uRam00147c39;
    *(undefined8 *)(uStack_90._4_4_ + 3) = uRam00147c31;
    uStack_4 = 1;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_90._0_4_ = uStack_90._4_4_ + 3;
    puStack_8 = auStack_a0;
    uStack_a8 = CONCAT44(1,puStack_8);
    unnamed_function_5491(iVar5,&uStack_a8);
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_90._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_c = 0x1c;
    uStack_10 = 0x15068b;
    iVar9 = piVar8[2];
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
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    dStack_98 = (double)CONCAT71(dStack_98._1_7_,2);
    auStack_a0[0] = 0x15411a;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_90 = (double)iVar5;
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
    uStack_3c = 2;
    uStack_58 = 0;
    uStack_68 = 2;
    uStack_70 = 0x153e7e;
    _auStack_50 = ZEXT816(0);
    dStack_60 = (double)iVar5;
    puStack_40 = auStack_a0;
    uStack_b0 = CONCAT44(2,puStack_40);
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(auStack_38,&uStack_b0);
    uStack_b8 = CONCAT44(uStack_c,uStack_10);
    unnamed_function_5370(iVar9,0x13000030,&uStack_b8,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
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
    piVar8 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar8 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar8 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar8 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar8 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(CONCAT44(uVar4,piStack_84));
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6415   WASM index 6415  Address 0x806a541f */

void unnamed_function_6415(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int aiStack_22c [7];
  undefined1 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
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
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  int *piStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [4];
  int *apiStack_13c [3];
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,0);
  if ((*(char *)(*piVar6 + 0x24) == '\x01') && (iVar2 = unnamed_function_5754(uVar1), iVar2 != 0)) {
    iVar7 = piVar6[1] + 0xd98;
    iVar2 = unnamed_function_5749(iVar7);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(iVar7);
    }
    else {
      lVar5 = unnamed_function_5751(iVar7);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_4 = 0x1f;
    uStack_8 = 0x14ff3d;
    iVar7 = piVar6[2];
    uStack_110 = 0;
    dStack_118 = (double)iVar2;
    uStack_120 = 2;
    auStack_128[0] = 0x15411a;
    auStack_108 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_f0 = 2;
    uStack_f8 = 0x153e7e;
    auStack_d8 = ZEXT816(0);
    uStack_b0 = 0;
    dStack_b8 = (double)(int)(char)iVar2;
    uStack_c0 = 2;
    uStack_c8 = 0x153e30;
    auStack_a8 = ZEXT816(0);
    aiStack_22c[4] = 4;
    aiStack_22c[3] = 0x142bfb;
    uStack_240 = 0x400142bfb;
    dStack_e8 = dStack_118;
    uVar3 = unnamed_function_7014(uVar1,&uStack_240);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_22c[2] = 2;
    aiStack_22c[1] = 0x146670;
    uStack_200 = 0;
    uStack_210 = 2;
    aiStack_22c[5] = 0x142dcc;
    auStack_1f8 = ZEXT816(0);
    dStack_208 = (double)iVar2;
    uStack_248 = 0x200146670;
    uVar3 = unnamed_function_7014(uVar1,&uStack_248);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_22c[0] = 3;
    uStack_230 = 0x1313df;
    uStack_1d0 = 0;
    uStack_1e0 = 2;
    uStack_1e8 = 0x153fd3;
    auStack_1c8 = ZEXT816(0);
    dStack_1d8 = (double)iVar2;
    uStack_250 = 0x3001313df;
    uVar3 = unnamed_function_7014(uVar1,&uStack_250);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_234 = 9;
    uStack_238 = 0x1328b6;
    uStack_1a0 = 0;
    uStack_1b0 = 2;
    uStack_1b8 = 0x131467;
    auStack_198 = ZEXT816(0);
    dStack_1a8 = (double)iVar2;
    uStack_258 = 0x9001328b6;
    uVar1 = unnamed_function_7014(uVar1,&uStack_258);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_154 = 4;
    uStack_170 = 0;
    uStack_180 = 2;
    uStack_188 = 0x1328c0;
    auStack_168 = ZEXT816(0);
    dStack_178 = (double)iVar2;
    piStack_158 = aiStack_22c + 5;
    uStack_260 = CONCAT44(4,piStack_158);
    unnamed_function_5756(auStack_150,&uStack_260);
    uStack_70 = uStack_130;
    uStack_98 = 0x13b744;
    auStack_90 = auStack_150;
    auStack_80 = _auStack_140;
    uStack_130 = 0;
    _auStack_140 = ZEXT816(0);
    uVar1 = unnamed_function_7012(param3,1);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_34 = 5;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x13ae15;
    auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar2;
    puStack_38 = auStack_128;
    uStack_268 = CONCAT44(5,puStack_38);
    unnamed_function_5756(auStack_30,&uStack_268);
    uStack_270 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar7,0x13000017,&uStack_270,auStack_30);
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    iVar2 = 0xf0;
    do {
      piVar6 = *(int **)((int)auStack_128 + iVar2 + -4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)(auStack_140 + iVar2 + 0xc);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)(auStack_140 + iVar2 + 4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
    piVar6 = uStack_130._4_4_;
    if ((uStack_130._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = apiStack_13c[2];
    if ((apiStack_13c[2] != (int *)0x0) &&
       (iVar2 = apiStack_13c[2][1], apiStack_13c[2][1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_13c[2] + 8) * 4))(apiStack_13c[2]);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = apiStack_13c[0];
    if ((apiStack_13c[0] != (int *)0x0) &&
       (iVar2 = apiStack_13c[0][1], apiStack_13c[0][1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_13c[0] + 8) * 4))(apiStack_13c[0]);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar2 = 0xc0;
    do {
      piVar6 = *(int **)((int)aiStack_22c + iVar2 + 0x10);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_22c + iVar2 + 8);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_22c + iVar2);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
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



/* F6416   WASM index 6416  Address 0x806a5d03 */

void unnamed_function_6416(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int param1_00;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  double dStack_88;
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
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\x01') {
    uStack_4 = 0x20;
    uStack_8 = 0x1520dc;
    param1_00 = ((int *)*param2)[1];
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
    uStack_80 = 0;
    uStack_90 = 2;
    auStack_98[0] = 0x13ae15;
    _auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar5;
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
    uStack_34 = 2;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x1325e1;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_98;
    uStack_a0 = CONCAT44(2,puStack_38);
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_a0);
    uStack_a8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_00,0x13000018,&uStack_a8,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar3);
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
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_80._4_4_))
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



/* F6417   WASM index 6417  Address 0x806a617a */

void unnamed_function_6417(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined4 uStack_230;
  int aiStack_22c [7];
  undefined1 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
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
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  int *piStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [4];
  int *apiStack_13c [3];
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,1);
  if ((*(char *)(*piVar6 + 0x24) == '\x01') && (iVar2 = unnamed_function_5754(uVar1), iVar2 != 0)) {
    iVar7 = piVar6[1] + 0xd98;
    iVar2 = unnamed_function_5749(iVar7);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(iVar7);
    }
    else {
      lVar5 = unnamed_function_5751(iVar7);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_4 = 0x27;
    uStack_8 = 0x14ff82;
    iVar7 = piVar6[2];
    uStack_110 = 0;
    dStack_118 = (double)iVar2;
    uStack_120 = 2;
    auStack_128[0] = 0x15411a;
    auStack_108 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_f0 = 2;
    uStack_f8 = 0x153e7e;
    auStack_d8 = ZEXT816(0);
    dStack_e8 = dStack_118;
    uVar3 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_22c[4] = 4;
    aiStack_22c[3] = 0x142bfb;
    uStack_b0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x153e30;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)(iVar2 * 0x1000000 + 0x1000000 >> 0x18);
    uStack_238 = 0x400142bfb;
    uVar3 = unnamed_function_7014(uVar1,&uStack_238);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_22c[2] = 2;
    aiStack_22c[1] = 0x146670;
    uStack_200 = 0;
    uStack_210 = 2;
    aiStack_22c[5] = 0x142dcc;
    auStack_1f8 = ZEXT816(0);
    dStack_208 = (double)iVar2;
    uStack_240 = 0x200146670;
    uVar3 = unnamed_function_7014(uVar1,&uStack_240);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_22c[0] = 3;
    uStack_230 = 0x1313df;
    uStack_1d0 = 0;
    uStack_1e0 = 2;
    uStack_1e8 = 0x153fd3;
    auStack_1c8 = ZEXT816(0);
    dStack_1d8 = (double)iVar2;
    uStack_248 = 0x3001313df;
    uVar1 = unnamed_function_7014(uVar1,&uStack_248);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_154 = 4;
    uStack_1a0 = 0;
    uStack_1b0 = 2;
    uStack_1b8 = 0x131467;
    auStack_198 = ZEXT816(0);
    uStack_180 = 2;
    uStack_188 = 0x1328c0;
    auStack_178 = ZEXT816(0);
    auStack_168 = ZEXT816(0);
    dStack_1a8 = (double)iVar2;
    piStack_158 = aiStack_22c + 5;
    uStack_250 = CONCAT44(4,piStack_158);
    unnamed_function_5756(auStack_150,&uStack_250);
    uStack_70 = uStack_130;
    uStack_98 = 0x13b744;
    auStack_90 = auStack_150;
    auStack_80 = _auStack_140;
    uStack_130 = 0;
    _auStack_140 = ZEXT816(0);
    uVar1 = unnamed_function_7012(param3,2);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_34 = 5;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x13ae15;
    auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar2;
    puStack_38 = auStack_128;
    uStack_258 = CONCAT44(5,puStack_38);
    unnamed_function_5756(auStack_30,&uStack_258);
    uStack_260 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar7,0x13000032,&uStack_260,auStack_30);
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    iVar2 = 0xf0;
    do {
      piVar6 = *(int **)((int)auStack_128 + iVar2 + -4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)(auStack_140 + iVar2 + 0xc);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)(auStack_140 + iVar2 + 4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
    piVar6 = uStack_130._4_4_;
    if ((uStack_130._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = apiStack_13c[2];
    if ((apiStack_13c[2] != (int *)0x0) &&
       (iVar2 = apiStack_13c[2][1], apiStack_13c[2][1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_13c[2] + 8) * 4))(apiStack_13c[2]);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = apiStack_13c[0];
    if ((apiStack_13c[0] != (int *)0x0) &&
       (iVar2 = apiStack_13c[0][1], apiStack_13c[0][1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_13c[0] + 8) * 4))(apiStack_13c[0]);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar2 = 0xc0;
    do {
      piVar6 = *(int **)((int)aiStack_22c + iVar2 + 0x10);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_22c + iVar2 + 8);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_22c + iVar2);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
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



/* F6418   WASM index 6418  Address 0x806a6a52 */

void unnamed_function_6418(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined4 auStack_1e8 [2];
  undefined1 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [4];
  int *apiStack_10c [3];
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar5 = (int *)*param2;
  if (*(char *)(*piVar5 + 0x24) == '\x01') {
    iVar6 = piVar5[1] + 0xd98;
    iVar1 = unnamed_function_5749(iVar6);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(iVar6);
    }
    else {
      lVar4 = unnamed_function_5751(iVar6);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_4 = 0x22;
    uStack_8 = 0x14ff1a;
    iVar6 = piVar5[2];
    uStack_e0 = 0;
    dStack_e8 = (double)iVar1;
    uStack_f0 = 2;
    auStack_f8[0] = 0x15411a;
    auStack_d8 = ZEXT816(0);
    uStack_b0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x153e7e;
    auStack_a8 = ZEXT816(0);
    uStack_80 = 0;
    dStack_88 = (double)(int)(char)iVar1;
    uStack_90 = 2;
    uStack_98 = 0x153e30;
    auStack_78 = ZEXT816(0);
    uStack_1d0 = 0;
    uStack_1d8 = 0x401c000000000000;
    uStack_1e0 = 2;
    auStack_1e8[0] = 0x142dcc;
    auStack_1c8 = ZEXT816(0);
    dStack_b8 = dStack_e8;
    uVar2 = unnamed_function_7012(param3,0);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_1a0 = 0;
    uStack_1b0 = 2;
    uStack_1b8 = 0x153fd3;
    auStack_198 = ZEXT816(0);
    dStack_1a8 = (double)iVar1;
    uVar2 = unnamed_function_7012(param3,1);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_124 = 4;
    uStack_170 = 0;
    uStack_180 = 2;
    uStack_188 = 0x131467;
    auStack_168 = ZEXT816(0);
    uStack_150 = 2;
    uStack_158 = 0x1328c0;
    auStack_148 = ZEXT816(0);
    auStack_138 = ZEXT816(0);
    dStack_178 = (double)iVar1;
    puStack_128 = auStack_1e8;
    uStack_1f0 = CONCAT44(4,puStack_128);
    unnamed_function_5756(auStack_120,&uStack_1f0);
    uStack_40 = uStack_100;
    uStack_34 = 4;
    uStack_68 = 0x13b744;
    auStack_60 = auStack_120;
    auStack_50 = _auStack_110;
    uStack_100 = 0;
    puStack_38 = auStack_f8;
    uStack_1f8 = CONCAT44(4,puStack_38);
    _auStack_110 = ZEXT816(0);
    unnamed_function_5756(auStack_30,&uStack_1f8);
    uStack_200 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar6,0x1300004a,&uStack_200,auStack_30);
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar1 = piStack_1c[2];
      if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    iVar1 = 0xc0;
    do {
      piVar5 = *(int **)((int)auStack_f8 + iVar1 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(auStack_110 + iVar1 + 0xc);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(auStack_110 + iVar1 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
    piVar5 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar1 = piVar5[2];
      if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = apiStack_10c[2];
    if ((apiStack_10c[2] != (int *)0x0) &&
       (iVar1 = apiStack_10c[2][1], apiStack_10c[2][1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_10c[2] + 8) * 4))(apiStack_10c[2]);
      iVar1 = piVar5[2];
      if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = apiStack_10c[0];
    if ((apiStack_10c[0] != (int *)0x0) &&
       (iVar1 = apiStack_10c[0][1], apiStack_10c[0][1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_10c[0] + 8) * 4))(apiStack_10c[0]);
      iVar1 = piVar5[2];
      if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar1 = 0xc0;
    do {
      piVar5 = *(int **)((int)auStack_1e8 + iVar1 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_1f8 + iVar1 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_200 + iVar1 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6419   WASM index 6419  Address 0x806a7208 */

void unnamed_function_6419(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar2;
  undefined8 uVar1;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  double param1_00;
  undefined4 uVar8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x13bed5;
  uVar8 = *param1;
  uStack_4 = 0xc;
  uStack_80 = 0;
  auStack_88[0] = 3;
  piVar3 = (int *)export::_Znwm(0x18);
  *piVar3 = 0x174328;
  piVar3[1] = 0;
  piVar3[2] = 0;
  uVar4 = unnamed_function_14745(param2);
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
      memory_copy(0,0,uVar4,param2,piVar5);
    }
    *(undefined1 *)((int)piVar5 + uVar4) = 0;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piVar3 + 3;
    piStack_74 = piVar3;
    iVar6 = unnamed_function_5749(param3);
    if (iVar6 == 0) {
      param1_00 = unnamed_function_5753(param3);
    }
    else {
      lVar7 = unnamed_function_5751(param3);
      param1_00 = (double)lVar7;
    }
    iVar6 = unnamed_function_5280(param1_00);
    uStack_34 = 2;
    uStack_50 = 0;
    uStack_60 = 2;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar6;
    puStack_38 = auStack_88;
    uStack_90 = CONCAT44(2,puStack_38);
    uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5755(&uStack_30,&uStack_90);
    uStack_98 = CONCAT44(uStack_4,uStack_8);
    uStack_c0 = uStack_30;
    auStack_b8 = auStack_28;
    auStack_a8 = auStack_18;
    unnamed_function_5354(uVar8,&uStack_98,&uStack_c0);
    piVar3 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar8 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = *(int *)(uVar8 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar3 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar3 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar8 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = *(int *)(uVar8 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar3 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(CONCAT44(uVar2,piStack_74));
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6420   WASM index 6420  Address 0x806a75b3 */

void unnamed_function_6420(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xe;
  uStack_8 = 0x1326f9;
  uVar4 = *param1;
  uStack_58 = 0;
  auStack_60[0] = 3;
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)piVar1 + 0x17) = (char)uVar2;
      piVar3 = piVar1 + 3;
    }
    else {
      piVar3 = (int *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      piVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      piVar1[4] = uVar2;
      piVar1[3] = (int)piVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,piVar3);
    }
    *(undefined1 *)((int)piVar3 + uVar2) = 0;
    uStack_34 = 1;
    _auStack_48 = ZEXT816(0);
    puStack_38 = auStack_60;
    uStack_68 = CONCAT44(1,puStack_38);
    piStack_50 = piVar1 + 3;
    piStack_4c = piVar1;
    unnamed_function_5755(&uStack_30,&uStack_68);
    uStack_70 = CONCAT44(uStack_4,uStack_8);
    uStack_98 = uStack_30;
    auStack_90 = auStack_28;
    auStack_80 = auStack_18;
    unnamed_function_5354(uVar4,&uStack_70,&uStack_98);
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6421   WASM index 6421  Address 0x806a7811 */

void unnamed_function_6421(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint param7;
  double dVar9;
  longlong lVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  uint auStack_1e0 [2];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  uint uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar14 = 0;
  pauVar13 = (undefined1 (*) [16])*param1;
  auStack_28 = *pauVar13;
  uStack_18 = *(undefined4 *)pauVar13[1];
  piStack_14 = *(int **)(pauVar13[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar13[1] + 8);
  piStack_c = *(int **)(pauVar13[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar13[2];
  piStack_4 = *(int **)(pauVar13[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_5c = 8;
  uStack_60 = 0x146ea2;
  uStack_2c = 7;
  uStack_30 = 0x146daf;
  uStack_130 = 0x800146ea2;
  uVar4 = unnamed_function_7014(param2,&uStack_130);
  uStack_88 = 2;
  auStack_80 = ZEXT816(0);
  _auStack_70 = ZEXT816(0);
  uVar5 = unnamed_function_5759(uVar4,&uStack_88);
  uStack_48 = 0;
  auStack_40 = ZEXT816(0);
  uStack_150 = 0;
  auStack_148 = ZEXT816(0);
  uStack_138 = CONCAT44(uStack_2c,uStack_30);
  uStack_58 = 1;
  uStack_160 = CONCAT71(uStack_57,1);
  dStack_158 = (double)(uVar5 ^ 1);
  dStack_50 = dStack_158;
  unnamed_function_7016(auStack_28,&uStack_138,&uStack_160);
  piVar2 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = *(int *)(uVar4 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_80._12_4_;
  if (((int *)auStack_80._12_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_80._12_4_));
    iVar6 = *(int *)(uVar4 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uStack_94 = 5;
  uStack_98 = 0x130fba;
  uStack_8c = 4;
  uStack_90 = 0x130f79;
  uStack_168 = 0x500130fba;
  uVar4 = unnamed_function_7014(param2,&uStack_168);
  iVar6 = unnamed_function_5749(uVar4);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  uStack_88 = 2;
  _auStack_70 = ZEXT816(0);
  uStack_188 = 0;
  auStack_180 = ZEXT816(0);
  dStack_190 = (double)iVar6;
  auStack_80._8_8_ = 0;
  auStack_80._0_8_ = dStack_190;
  uStack_170 = CONCAT44(uStack_8c,uStack_90);
  uStack_198 = CONCAT71(uStack_87,2);
  uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_7016(auStack_28,&uStack_170,&uStack_198);
  uStack_9c = 5;
  uStack_a0 = 0x13a8f7;
  uStack_c8 = 0;
  auStack_c0 = ZEXT816(0);
  auStack_b0 = ZEXT816(0);
  uStack_1c8 = 0;
  auStack_1c0 = ZEXT816(0);
  auStack_1b0 = ZEXT816(0);
  uStack_1a0 = 0x50013a8f7;
  unnamed_function_7016(auStack_28,&uStack_1a0,&uStack_1c8);
  uStack_cc = 7;
  uStack_d0 = 0x146daf;
  uStack_1d0 = 0x700146daf;
  uVar7 = unnamed_function_7014(auStack_28,&uStack_1d0);
  iVar6 = unnamed_function_5754(uVar7);
  if (iVar6 == 0) {
    if (*(char *)(*(int *)(pauVar13[3] + 4) + 8) == '\0') {
      uVar3 = CONCAT44(uVar4,pauVar13[2] + 8);
      (**(code **)((ulonglong)*(uint *)pauVar13[3] * 4))(uVar3,auStack_28);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  else {
    uStack_d4 = 6;
    uStack_d8 = 0x13a904;
    uStack_1d8 = 0x60013a904;
    uVar7 = unnamed_function_7014(param2,&uStack_1d8);
    iVar6 = unnamed_function_5754(uVar7);
    if ((iVar6 == 0) || (uVar5 = unnamed_function_7011(uVar7), uVar5 < 4)) {
      uStack_110 = 0x700146daf;
      uStack_100 = 1;
      uStack_f8 = 0;
      puStack_f0 = (undefined4 *)0x0;
      puStack_ec = (undefined4 *)0x0;
      auStack_e8 = ZEXT816(0);
      auStack_238 = ZEXT816(0);
      auStack_228 = ZEXT816(0);
      uStack_218 = 0x700146daf;
      uStack_240 = CONCAT71(uStack_ff,1);
      unnamed_function_7016(auStack_28,&uStack_218,&uStack_240);
      if (*(char *)(*(int *)(pauVar13[3] + 4) + 8) == '\0') {
        uVar3 = CONCAT44(uVar4,pauVar13[2] + 8);
        (**(code **)((ulonglong)*(uint *)pauVar13[3] * 4))(uVar3,auStack_28);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    else {
      uStack_108 = 0;
      uStack_110 = 0;
      do {
        uVar5 = 0;
        uVar4 = unnamed_function_7012(uVar7,iVar14);
        iVar6 = unnamed_function_5749(uVar4);
        if (iVar6 == 0) {
          dVar9 = unnamed_function_5753(uVar4);
        }
        else {
          lVar10 = unnamed_function_5751(uVar4);
          dVar9 = (double)lVar10;
        }
        uVar8 = unnamed_function_5280(dVar9);
        do {
          auStack_1e0[0] = uVar8 >> (uVar5 & 0x1f) & 0xff;
          uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
          unnamed_function_14718(&uStack_100,4,0x12f80f,auStack_1e0);
          iVar6 = (uStack_108 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_108._3_1_;
          if (bVar1) {
            iVar6 = 10;
          }
          iVar12 = uStack_110._4_4_;
          if (bVar1) {
            iVar12 = (int)uStack_108._3_1_;
          }
          dVar9 = (double)CONCAT44(uVar4,&uStack_100);
          param7 = unnamed_function_14745(&uStack_100);
          if ((uint)(iVar6 - iVar12) < param7) {
            dVar9 = (double)CONCAT44((int)((ulonglong)dVar9 >> 0x20),&uStack_110);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_110,iVar6,(param7 + iVar12) - iVar6,iVar12,iVar12,0,param7,
                       &uStack_100);
          }
          else if (param7 != 0) {
            puVar11 = (undefined8 *)uStack_110;
            if (bVar1) {
              puVar11 = &uStack_110;
            }
            if (param7 != 0) {
              memory_copy(0,0,param7,&uStack_100,iVar12 + (int)puVar11);
            }
            iVar12 = param7 + iVar12;
            if ((int)uStack_108 < 0) {
              uStack_110 = CONCAT44(iVar12,(undefined8 *)uStack_110);
            }
            else {
              uStack_108 = CONCAT13((char)iVar12,(undefined3)uStack_108) & 0x7fffffff;
            }
            *(undefined1 *)(iVar12 + (int)puVar11) = 0;
          }
          uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
          uVar5 = uVar5 + 8;
        } while (uVar5 != 0x20);
        iVar14 = iVar14 + 1;
      } while (iVar14 != 4);
      uStack_114 = 5;
      uStack_118 = 0x13a8f7;
      if ((int)uStack_108 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_128,(undefined8 *)uStack_110,uStack_110._4_4_);
      }
      else {
        uStack_120 = uStack_108;
        uStack_128 = uStack_110;
      }
      uStack_f8 = 0;
      uStack_100 = 3;
      puStack_ec = (undefined4 *)export::_Znwm(0x18);
      *puStack_ec = 0x174328;
      *(undefined8 *)(puStack_ec + 1) = 0;
      puStack_ec[5] = uStack_120;
      *(undefined8 *)(puStack_ec + 3) = uStack_128;
      auStack_1f8 = ZEXT816(0);
      puStack_f0 = puStack_ec + 3;
      uStack_128 = 0;
      uStack_120 = 0;
      auStack_210._1_7_ = uStack_ff;
      auStack_210[0] = uStack_100;
      auStack_210._8_8_ = uStack_f8;
      uStack_1e8 = CONCAT44(uStack_114,uStack_118);
      uStack_200 = CONCAT44(puStack_ec,puStack_f0);
      auStack_e8 = auStack_1f8;
      unnamed_function_7016(auStack_28,&uStack_1e8,auStack_210);
      if ((int)uStack_120 < 0) {
        unnamed_function_14769((undefined4)uStack_128);
      }
      if (*(char *)(*(int *)(pauVar13[3] + 4) + 8) == '\0') {
        uVar3 = CONCAT44(uVar4,pauVar13[2] + 8);
        (**(code **)((ulonglong)*(uint *)pauVar13[3] * 4))(uVar3,auStack_28);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
      if ((int)uStack_108 < 0) {
        unnamed_function_14769((undefined8 *)uStack_110);
      }
    }
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar14 = piVar2[2];
    if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar14 = piVar2[2];
    if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
    iVar14 = piVar2[2];
    if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F6422   WASM index 6422  Address 0x806a8147 */

undefined1 (*) [16] unnamed_function_6422(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x38);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar4 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar4 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  iVar4 = *(int *)(param1[2] + 4);
  *(int *)(pauVar1[2] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1[2] + 8);
  *(undefined8 *)(pauVar1[2] + 8) = uVar6;
  *(undefined4 *)pauVar1[3] = *(undefined4 *)param1[3];
  puVar5 = *(uint **)(param1[3] + 4);
  *(uint **)(pauVar1[3] + 4) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(pauVar1[2] + 8) = uVar2;
  }
  return pauVar1;
}



/* F6423   WASM index 6423  Address 0x806a8213 */

void unnamed_function_6423(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x34) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x28));
    }
    piVar2 = *(int **)(param1 + 0x24);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0x1c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0x14);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F6424   WASM index 6424  Address 0x806a8339 */

void unnamed_function_6424(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  param1_00 = (int *)iRam001e45ac;
  iVar3 = iRam001e45a4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iVar2 = param1_00[0x13];
    iRam001e45a4 = iVar3;
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param1_00[0x14] != 0) {
        iVar3 = param1_00[0x14] << 3;
        do {
          piVar4 = *(int **)(iVar3 + iVar2 + -4);
          if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          iVar3 = iVar3 + -8;
        } while (iVar3 != 0);
        iVar3 = param1_00[0x13];
      }
      param1_00[0x14] = iVar2 - iVar3 >> 3;
      unnamed_function_14769(iVar3);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e45a4;
  }
  iRam001e45a4 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F6425   WASM index 6425  Address 0x806a8447 */

void unnamed_function_6425(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e45b8;
  if (iRam001e45b8 != 0) {
    if (iRam001e45bc != 0) {
      iVar2 = iRam001e45bc * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001e45bc = (iVar1 - iRam001e45b8) / 0xc;
    unnamed_function_14769(iRam001e45b8);
  }
  return;
}



/* F6426   WASM index 6426  Address 0x806a84ca */

void unnamed_function_6426(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e45c8;
  if ((piRam001e45c8 != (int *)0x0) &&
     (iVar2 = piRam001e45c8[1], piRam001e45c8[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6427   WASM index 6427  Address 0x806a8528 */

void unnamed_function_6427(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e45cc;
  if (iRam001e45cc != 0) {
    if (iRam001e45d0 != 0) {
      iVar2 = iRam001e45cc + -4;
      iVar3 = iRam001e45d0 << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) &&
           ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iRam001e45d0 = iVar1 - iRam001e45cc >> 3;
    unnamed_function_14769(iRam001e45cc);
  }
  return;
}



/* F6428   WASM index 6428  Address 0x806a85bf */

int unnamed_function_6428(undefined4 param1,undefined8 *param2,undefined4 *param3)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  int iStack_28;
  undefined8 *puStack_24;
  undefined8 **ppuStack_20;
  undefined1 **ppuStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  puStack_c = (undefined1 *)export::_Znwm(0x20);
  *puStack_c = (undefined1)param1;
  puStack_c[0xd] = 0;
  *(undefined8 *)(puStack_c + 1) = *param2;
  *(undefined4 *)(puStack_c + 9) = *(undefined4 *)(param2 + 1);
  uStack_8 = 0xd;
  iStack_4 = -0x7fffffe0;
  piVar1 = (int *)unnamed_function_6429(&puStack_c);
  dVar2 = import::h::now();
  iVar3 = *piVar1;
  if (iVar3 == 1) {
    *param3 = piVar1 + 1;
    iVar3 = 1;
  }
  else {
    if (iVar3 == 2) {
      iVar3 = 2;
      if (dVar2 - *(double *)(piVar1 + 10) < 60000.0) goto code_r0x806a87bf;
      *piVar1 = 0;
    }
    else if (((char)piVar1[0xc] == '\x01') && (dVar2 - *(double *)(piVar1 + 10) <= 8000.0))
    goto code_r0x806a87bf;
    *(undefined1 *)(piVar1 + 0xc) = 1;
    dVar2 = import::h::now();
    *(double *)(piVar1 + 10) = dVar2;
    puStack_24 = (undefined8 *)(iRam001e45b8 + iRam001e45bc * 0xc);
    uStack_18 = 0x1e45b8;
    ppuStack_1c = &puStack_c;
    ppuStack_20 = &puStack_24;
    if (iRam001e45bc == iRam001e45c0) {
      unnamed_function_174(&ppuStack_20);
    }
    else {
      if (iStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_24,puStack_c,uStack_8);
      }
      else {
        *(int *)(puStack_24 + 1) = iStack_4;
        *puStack_24 = CONCAT44(uStack_8,puStack_c);
      }
      puStack_24 = (undefined8 *)((int)puStack_24 + 0xc);
    }
    iRam001e45bc = ((int)puStack_24 - iRam001e45b8) / 0xc;
    if (iRam001e4610 == 0) {
      iStack_28 = 0x1778a4;
      uStack_2c = 0x549;
      auStack_34[0] = 0x1eb5;
      iRam001e4610 = unnamed_function_6984(auStack_34,0.0);
      if (*(uint *)(iStack_28 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_28 + 4) * 4))(auStack_34[0]);
      }
    }
    iVar3 = *piVar1;
  }
code_r0x806a87bf:
  if (iStack_4 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return iVar3;
}



/* F6429   WASM index 6429  Address 0x806a87e4 */

int * unnamed_function_6429(undefined8 *param1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 *param2;
  undefined8 *param1_00;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int param3;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  uVar8 = 0;
  param2 = *(undefined8 **)param1;
  bVar1 = -1 < *(char *)((int)param1 + 0xb);
  param1_00 = param2;
  if (bVar1) {
    param1_00 = param1;
  }
  param3 = *(int *)((int)param1 + 4);
  iVar9 = param3;
  if (bVar1) {
    iVar9 = (int)*(char *)((int)param1 + 0xb);
  }
  uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,iVar9);
  uVar12 = uRam001e45a8;
  if (uRam001e45a8 != 0) {
    uVar8 = uRam001e45a8 - 1 & uVar2;
    uVar13 = popcnt(uRam001e45a8);
    if ((1 < uVar13) && (uVar8 = uVar2, uRam001e45a8 <= uVar2)) {
      uVar8 = uVar2 % uRam001e45a8;
    }
    puVar6 = *(undefined4 **)(iRam001e45a4 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar6, piVar4 != (int *)0x0)) {
      uVar5 = uRam001e45a8 - 1;
      do {
        uVar10 = piVar4[1];
        if (uVar2 == uVar10) {
          iVar11 = (int)*(char *)((int)piVar4 + 0x13);
          iVar3 = piVar4[3];
          if (-1 < iVar11) {
            iVar3 = iVar11;
          }
          if (iVar3 == iVar9) {
            piVar7 = (int *)piVar4[2];
            if (-1 < iVar11) {
              piVar7 = piVar4 + 2;
            }
            iVar3 = unnamed_function_14743(piVar7,param1_00,iVar9);
            if (iVar3 == 0) goto code_r0x806a8ac0;
          }
        }
        else {
          if (uVar13 < 2) {
            uVar10 = uVar10 & uVar5;
          }
          else if (uVar12 <= uVar10) {
            uVar10 = uVar10 % uVar12;
          }
          if (uVar10 != uVar8) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  piVar4 = (int *)export::_Znwm(0x58);
  piVar4[1] = uVar2;
  *piVar4 = 0;
  if (bVar1) {
    piVar4[4] = *(int *)(param1 + 1);
    *(undefined8 *)(piVar4 + 2) = *param1;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar4 + 2,param2,param3);
  }
  *(undefined1 (*) [16])(piVar4 + 0x12) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 0xe) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 6) = ZEXT816(0);
  if (fRam001e45b4 * (float)uVar12 < (float)(iRam001e45b0 + 1)) {
    uVar8 = (uint)((uVar12 & uVar12 - 1) != 0 || uVar12 < 3) | uVar12 << 1;
    uVar12 = (uint)CEIL((float)(iRam001e45b0 + 1) / fRam001e45b4);
    if (uVar8 <= uVar12) {
      uVar8 = uVar12;
    }
    unnamed_function_6440(uVar8);
    uVar12 = uRam001e45a8;
    if ((uRam001e45a8 & uRam001e45a8 - 1) == 0) {
      uVar8 = uRam001e45a8 - 1 & uVar2;
    }
    else {
      uVar8 = uVar2;
      if (uRam001e45a8 <= uVar2) {
        uVar8 = uVar2 % uRam001e45a8;
      }
    }
  }
  iVar9 = iRam001e45a4;
  puVar6 = (undefined4 *)(iRam001e45a4 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar4 = (int)piRam001e45ac;
    piRam001e45ac = piVar4;
    *puVar6 = 0x1e45ac;
    if (*piVar4 != 0) {
      uVar8 = *(uint *)(*piVar4 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar8 = uVar12 - 1 & uVar8;
      }
      else if (uVar12 <= uVar8) {
        uVar8 = uVar8 % uVar12;
      }
      *(int **)(iVar9 + uVar8 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar7;
    *piVar7 = (int)piVar4;
  }
  iRam001e45b0 = iRam001e45b0 + 1;
code_r0x806a8ac0:
  return piVar4 + 6;
}



/* F6430   WASM index 6430  Address 0x806a8ac8 */

void unnamed_function_6430(undefined4 param1,undefined4 param2,int param3)

{
  char cVar1;
  int param1_00;
  int *piVar2;
  int iVar3;
  int param3_00;
  int aiStack_c [3];
  
  piVar2 = *(int **)(param3 + 4);
  if ((piVar2 != (int *)0x0) && (3 < piVar2[1] - 4U)) {
    iVar3 = *(int *)(*piVar2 + 4);
    if ((iVar3 != 0) && ((iVar3 * 0x30 | 4U) <= piVar2[1] - 4U)) {
      param3_00 = *piVar2 + 0x18;
      do {
        cVar1 = *(char *)(param3_00 + -3);
        param1_00 = export::_Znwm(0x20);
        *(bool *)param1_00 = cVar1 == '\x01';
        *(undefined8 *)(param1_00 + 1) = *(undefined8 *)(param3_00 + -0x10);
        *(undefined4 *)(param1_00 + 9) = *(undefined4 *)(param3_00 + -8);
        *(undefined1 *)(param1_00 + 0xd) = 0;
        aiStack_c[1] = 0xd;
        aiStack_c[2] = -0x7fffffe0;
        aiStack_c[0] = param1_00;
        unnamed_function_6442(aiStack_c,(uint)(*(char *)(param3_00 + -4) == '\x01'),param3_00);
        unnamed_function_14769(param1_00);
        param3_00 = param3_00 + 0x30;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* F6431   WASM index 6431  Address 0x806a8b9a */

void unnamed_function_6431(void)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char *param1;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int param1_00;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined2 uVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint uVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  int iVar26;
  int iVar27;
  char *pcVar28;
  int iVar29;
  undefined4 *puVar30;
  undefined8 uVar31;
  undefined4 *puVar32;
  undefined4 param3;
  undefined8 uStack_60;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  undefined8 uStack_4c;
  uint uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 (*pauStack_1c) [16];
  int iStack_18;
  char *pcStack_14;
  int *piStack_10;
  undefined1 (*pauStack_c) [16];
  undefined8 uStack_8;
  
  cVar3 = cRam001e46c4;
  uRam001e4610 = 0;
  if (uRam001e45b8._4_4_ != 0) {
    if ((cRam001e46c4 == '\0') &&
       ((iRam001e45c4 == 0 || (iVar17 = unnamed_function_4301(iRam001e45c4), iVar17 == 0)))) {
      piVar13 = piRam001e45c8;
      iRam001e45c4 = 0;
      piRam001e45c8 = (int *)0x0;
      if ((piVar13 != (int *)0x0) && (iVar17 = piVar13[1], piVar13[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar17 = piVar13[2];
        if ((iVar17 == 0) || (piVar13[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      if (iRam001e45d0 != 0) {
        iVar16 = iRam001e45d0 * 8 + -4;
        iVar17 = iRam001e45d0;
        do {
          piVar13 = (int *)(iRam001e45cc + iVar16);
          iVar5 = *piVar13;
          if ((iVar5 != 0) &&
             (piVar10 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar5),
             piVar10 != (int *)0x0)) {
            iVar5 = piVar13[-1];
            if ((iVar5 != 0) &&
               (iVar19 = unnamed_function_4301(iVar5), piVar13 = piRam001e45c8, iVar19 != 0)) {
              iRam001e45c4 = iVar5;
              piRam001e45c8 = piVar10;
              piVar10[1] = piVar10[1] + 1;
              if ((piVar13 != (int *)0x0) &&
                 (iVar17 = piVar13[1], piVar13[1] = iVar17 + -1, iVar17 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
                iVar17 = piVar13[2];
                if ((iVar17 == 0) || (piVar13[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                }
              }
              iVar17 = piVar10[1];
              piVar10[1] = iVar17 + -1;
              if (iVar17 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                iVar17 = piVar10[2];
                if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                }
              }
              goto code_r0x806a8dc2;
            }
            iVar5 = piVar10[1];
            piVar10[1] = iVar5 + -1;
            if (iVar5 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
              iVar5 = piVar10[2];
              if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
          }
          iVar16 = iVar16 + -8;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
    }
    else {
code_r0x806a8dc2:
      param1 = (char *)uRam001e45b8;
      iVar16 = uRam001e45b8._4_4_;
      uRam001e45b8 = 0;
      uRam001e45c0 = 0;
      iVar17 = iVar16 * 0xc;
      cVar4 = '\0';
      do {
        uStack_44 = 0;
        uStack_4c = 0;
        if (iVar16 != 0) {
          uVar7 = 0;
          iVar5 = 0;
          pcVar18 = param1;
          iVar19 = iVar17;
          do {
            pcVar28 = *(char **)pcVar18;
            if (-1 < pcVar18[0xb]) {
              pcVar28 = pcVar18;
            }
            if (cVar4 == *pcVar28) {
              piStack_40 = (int *)(iVar5 + uVar7 * 0xc);
              uStack_28 = &uStack_4c;
              uStack_30 = CONCAT44(pcVar18,&piStack_40);
              if (uVar7 == uStack_44) {
                unnamed_function_174(&uStack_30);
              }
              else {
                if (pcVar18[0xb] < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (piStack_40,*(undefined4 *)pcVar18,*(undefined4 *)(pcVar18 + 4));
                }
                else {
                  piStack_40[2] = *(int *)(pcVar18 + 8);
                  *(undefined8 *)piStack_40 = *(undefined8 *)pcVar18;
                }
                piStack_40 = piStack_40 + 3;
              }
              uVar7 = ((int)piStack_40 - (int)uStack_4c) / 0xc;
              uStack_4c = CONCAT44(uVar7,(int)uStack_4c);
              iVar5 = (int)uStack_4c;
            }
            pcVar18 = pcVar18 + 0xc;
            iVar19 = iVar19 + -0xc;
          } while (iVar19 != 0);
          if (uVar7 == 0) {
            iVar19 = iVar5;
            if (iVar5 != 0) {
code_r0x806a98e3:
              uStack_4c = CONCAT44((iVar5 - iVar19) / 0xc,(int)uStack_4c);
              unnamed_function_14769(iVar19);
            }
          }
          else {
            uVar15 = 0x3d64;
            if (cVar4 == '\0') {
              uVar15 = 0x3d61;
            }
            iVar5 = 0x7e0000a8;
            if (cVar4 == '\0') {
              iVar5 = 0x7e0000a6;
            }
            iVar19 = 0;
            iVar9 = 0;
            uVar8 = 0;
            do {
              uVar6 = 0x40;
              if (uVar7 - uVar8 < 0x40) {
                uVar6 = uVar7 - uVar8;
              }
              if (cVar3 == '\0') {
                iVar25 = uVar6 * 0xc + 0xc;
                piStack_58 = (int *)export::_Znwm(iVar25);
                if (iVar25 != 0) {
                  memory_fill(0,iVar25,0,piStack_58);
                }
                piStack_58[2] = uVar6;
                piStack_58[1] = iVar5;
                *piStack_58 = uVar6 * 0xc + 8;
                if (uVar7 != uVar8) {
                  uVar6 = 0;
                  uVar7 = uVar7 + iVar9;
                  if (1 < uVar7) {
                    uVar23 = 0x40;
                    if (uVar7 < 0x40) {
                      uVar23 = uVar7;
                    }
                    iVar29 = 0;
                    uVar6 = 0;
                    do {
                      puVar30 = (undefined4 *)(iVar29 + (int)uStack_4c + iVar19);
                      puVar32 = (undefined4 *)*puVar30;
                      if (-1 < *(char *)((int)puVar30 + 0xb)) {
                        puVar32 = puVar30;
                      }
                      *(undefined4 *)((int)piStack_58 + iVar29 + 0x14) =
                           *(undefined4 *)((int)puVar32 + 9);
                      *(undefined8 *)((int)piStack_58 + iVar29 + 0xc) =
                           *(undefined8 *)((int)puVar32 + 1);
                      puVar32 = (undefined4 *)puVar30[3];
                      if (-1 < *(char *)((int)puVar30 + 0x17)) {
                        puVar32 = puVar30 + 3;
                      }
                      *(undefined4 *)((int)piStack_58 + iVar29 + 0x20) =
                           *(undefined4 *)((int)puVar32 + 9);
                      *(undefined8 *)((int)piStack_58 + iVar29 + 0x18) =
                           *(undefined8 *)((int)puVar32 + 1);
                      iVar29 = iVar29 + 0x18;
                      uVar6 = uVar6 + 2;
                    } while ((uVar23 & 0x7e) != uVar6);
                    if ((uVar23 & 1) == 0) goto code_r0x806a92df;
                  }
                  puVar30 = (undefined4 *)((int)uStack_4c + uVar8 * 0xc + uVar6 * 0xc);
                  puVar32 = (undefined4 *)*puVar30;
                  if (-1 < *(char *)((int)puVar30 + 0xb)) {
                    puVar32 = puVar30;
                  }
                  (piStack_58 + uVar6 * 3 + 3)[2] = *(int *)((int)puVar32 + 9);
                  *(undefined8 *)(piStack_58 + uVar6 * 3 + 3) = *(undefined8 *)((int)puVar32 + 1);
                }
code_r0x806a92df:
                iStack_54 = iVar25;
                iStack_50 = iVar25;
                unnamed_function_4310(iRam001e45c4,&piStack_58);
                if (piStack_58 != (int *)0x0) {
                  iStack_54 = 0;
                  unnamed_function_14769(piStack_58);
                }
              }
              else {
                uVar23 = 0x40;
                if (uVar7 + iVar9 < 0x40) {
                  uVar23 = uVar7 + iVar9;
                }
                iVar20 = (int)uStack_4c + iVar19;
                param1_00 = export::_Znwm(uVar6 * 0xc);
                iVar25 = 0xc;
                iVar29 = 0;
                do {
                  iVar14 = iVar29;
                  iVar27 = iVar25;
                  puVar21 = (undefined8 *)(param1_00 + iVar14);
                  puVar22 = (undefined8 *)(iVar14 + iVar20);
                  if (*(char *)((int)puVar22 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar21,*(undefined4 *)puVar22,*(undefined4 *)((int)puVar22 + 4));
                  }
                  else {
                    *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar22 + 1);
                    *puVar21 = *puVar22;
                  }
                  iVar29 = iVar14 + 0xc;
                  iVar25 = iVar27 + 0xc;
                } while (uVar23 * 0xc != iVar29);
                uVar7 = 0;
                pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
                pauStack_c[1][7] = 0;
                *(undefined2 *)(pauStack_c[1] + 5) = uVar15;
                *(ulonglong *)(*pauStack_c + 0xd) = CONCAT53(uRam00155564,uRam00155561);
                auVar2._13_3_ = uRam00155561;
                auVar2._0_13_ = auRam00155554;
                *pauStack_c = auVar2;
                uStack_8 = 0x8000002000000017;
                iVar25 = param1_00;
                do {
                  unnamed_function_6432(&piStack_40,iVar25);
                  param3 = 0x16b4b0;
                  if (uVar7 == 0) {
                    param3 = 0x174302;
                  }
                  puVar21 = (undefined8 *)
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                      (&piStack_40,0,param3,(uint)(uVar7 != 0));
                  puVar22 = *(undefined8 **)(puVar21 + 1);
                  uVar31 = *puVar21;
                  *puVar21 = 0;
                  *(undefined4 *)(puVar21 + 1) = 0;
                  uStack_30._0_4_ = (undefined8 *)uVar31;
                  uStack_28._3_1_ = (char)((uint)puVar22 >> 0x18);
                  uVar6 = (uint)uStack_28._3_1_;
                  puVar21 = (undefined8 *)uStack_30;
                  if (-1 < (int)uVar6) {
                    puVar21 = &uStack_30;
                  }
                  uStack_30._4_4_ = (uint)((ulonglong)uVar31 >> 0x20);
                  uVar23 = uStack_30._4_4_;
                  if (-1 < (int)uVar6) {
                    uVar23 = uVar6;
                  }
                  uVar6 = uStack_8._4_4_;
                  iVar20 = (uStack_8._4_4_ & 0x7fffffff) - 1;
                  bVar1 = -1 < uStack_8._7_1_;
                  if (bVar1) {
                    iVar20 = 10;
                  }
                  iVar11 = (int)uStack_8;
                  if (bVar1) {
                    iVar11 = (int)uStack_8._7_1_;
                  }
                  uStack_30 = uVar31;
                  uStack_28 = puVar22;
                  if ((uint)(iVar20 - iVar11) < uVar23) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                              (&pauStack_c,iVar20,(uVar23 + iVar11) - iVar20,iVar11,iVar11,0,uVar23,
                               puVar21);
                  }
                  else if (uVar23 != 0) {
                    pauVar24 = pauStack_c;
                    if (bVar1) {
                      pauVar24 = (undefined1 (*) [16])&pauStack_c;
                    }
                    if (uVar23 != 0) {
                      memory_copy(0,0,uVar23,puVar21,*pauVar24 + iVar11);
                    }
                    iVar11 = uVar23 + iVar11;
                    if ((longlong)uStack_8 < 0) {
                      uStack_8 = CONCAT44(uVar6,iVar11);
                    }
                    else {
                      uStack_8 = CONCAT17((char)iVar11,(undefined7)uStack_8) & 0x7fffffffffffffff;
                    }
                    (*pauVar24)[iVar11] = 0;
                  }
                  if ((int)uStack_28 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_30);
                  }
                  if ((int)uStack_38 < 0) {
                    unnamed_function_14769(piStack_40);
                  }
                  iVar25 = iVar25 + 0xc;
                  uVar7 = uVar7 + 1;
                } while (uVar7 != iVar29 / 0xc);
                pauStack_1c = pauStack_c;
                iStack_18 = (int)uStack_8;
                if (-1 < uStack_8._7_1_) {
                  pauStack_1c = (undefined1 (*) [16])&pauStack_c;
                  iStack_18 = (int)uStack_8._7_1_;
                }
                uStack_60 = CONCAT44(iStack_18,pauStack_1c);
                unnamed_function_7005(&pcStack_14,&uStack_60);
                if (0x15555555 < (uint)(iVar29 / 0xc)) {
code_r0x806a9892:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar20 = 0;
                iVar11 = export::_Znwm(iVar29);
                iVar25 = 0xc;
                do {
                  iVar26 = iVar25;
                  puVar21 = (undefined8 *)(iVar20 + iVar11);
                  puVar22 = (undefined8 *)(iVar20 + param1_00);
                  if (*(char *)((int)puVar22 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar21,*(undefined4 *)puVar22,*(undefined4 *)((int)puVar22 + 4));
                  }
                  else {
                    *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar22 + 1);
                    *puVar21 = *puVar22;
                  }
                  iVar20 = iVar20 + 0xc;
                  iVar25 = iVar26 + 0xc;
                } while (iVar14 + 0xc != iVar20);
                iStack_24 = 0x1970f0;
                uStack_28 = (undefined8 *)0x1eb7;
                pcVar18 = (char *)export::_Znwm(0x10);
                pcVar18[0xc] = '\0';
                pcVar18[0xd] = '\0';
                pcVar18[0xe] = '\0';
                pcVar18[0xf] = '\0';
                pcVar18[4] = '\0';
                pcVar18[5] = '\0';
                pcVar18[6] = '\0';
                pcVar18[7] = '\0';
                pcVar18[8] = '\0';
                pcVar18[9] = '\0';
                pcVar18[10] = '\0';
                pcVar18[0xb] = '\0';
                *pcVar18 = cVar4;
                if (0x15555555 < (uint)(iVar20 / 0xc)) goto code_r0x806a9892;
                iVar12 = export::_Znwm(iVar20);
                *(int *)(pcVar18 + 0xc) = iVar20 / 0xc;
                *(int *)(pcVar18 + 4) = iVar12;
                iVar25 = 0;
                do {
                  puVar21 = (undefined8 *)(iVar25 + iVar12);
                  puVar22 = (undefined8 *)(iVar25 + iVar11);
                  if (*(char *)((int)puVar22 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar21,*(undefined4 *)puVar22,*(undefined4 *)((int)puVar22 + 4));
                  }
                  else {
                    *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar22 + 1);
                    *puVar21 = *puVar22;
                  }
                  pcVar28 = pcStack_14;
                  iVar25 = iVar25 + 0xc;
                } while (iVar20 != iVar25);
                *(int *)(pcVar18 + 8) = iVar25 / 0xc;
                uStack_30 = CONCAT44(uStack_30._4_4_,pcVar18);
                if (*pcStack_14 == '\x01') {
                  if (pcStack_14[1] == '\0') {
                    (**(code **)(ZEXT48(uStack_28) * 4))(&uStack_30,pcStack_14 + 4);
                  }
                }
                else {
                  if (*(int *)(pcStack_14 + 0x1c) == *(int *)(pcStack_14 + 0x20)) {
                    puVar21 = (undefined8 *)unnamed_function_180(pcStack_14 + 0x18,&uStack_30);
                  }
                  else {
                    puVar21 = (undefined8 *)
                              (*(int *)(pcStack_14 + 0x18) + *(int *)(pcStack_14 + 0x1c) * 0x10);
                    *puVar21 = uStack_30;
                    *(undefined8 **)(puVar21 + 1) = uStack_28;
                    *(int *)((int)puVar21 + 0xc) = iStack_24;
                    if (*(int *)(iStack_24 + 4) != 0) {
                      uStack_28 = (undefined8 *)0x0;
                      iStack_24 = 0x1743cc;
                    }
                    puVar21 = puVar21 + 2;
                  }
                  *(int *)(pcVar28 + 0x1c) = (int)puVar21 - *(int *)(pcVar28 + 0x18) >> 4;
                }
                iVar20 = 0;
                iVar29 = export::_Znwm(iVar29);
                iVar25 = 0xc;
                do {
                  iVar12 = iVar25;
                  puVar21 = (undefined8 *)(iVar20 + iVar29);
                  puVar22 = (undefined8 *)(iVar20 + param1_00);
                  if (*(char *)((int)puVar22 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar21,*(undefined4 *)puVar22,*(undefined4 *)((int)puVar22 + 4));
                  }
                  else {
                    *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar22 + 1);
                    *puVar21 = *puVar22;
                  }
                  iVar20 = iVar20 + 0xc;
                  iVar25 = iVar12 + 0xc;
                } while (iVar14 + 0xc != iVar20);
                iStack_34 = 0x197100;
                uStack_38 = 0x1eb8;
                piVar13 = (int *)export::_Znwm(0xc);
                piVar13[2] = 0;
                piVar13[0] = 0;
                piVar13[1] = 0;
                if (0x15555555 < (uint)(iVar20 / 0xc)) goto code_r0x806a9892;
                iVar14 = export::_Znwm(iVar20);
                piVar13[2] = iVar20 / 0xc;
                *piVar13 = iVar14;
                iVar25 = 0;
                do {
                  puVar21 = (undefined8 *)(iVar25 + iVar14);
                  puVar22 = (undefined8 *)(iVar25 + iVar29);
                  if (*(char *)((int)puVar22 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar21,*(undefined4 *)puVar22,*(undefined4 *)((int)puVar22 + 4));
                  }
                  else {
                    *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar22 + 1);
                    *puVar21 = *puVar22;
                  }
                  pcVar18 = pcStack_14;
                  iVar25 = iVar25 + 0xc;
                } while (iVar20 != iVar25);
                piVar13[1] = iVar25 / 0xc;
                piStack_40 = piVar13;
                if (*pcStack_14 == '\x01') {
                  if (pcStack_14[1] == '\x01') {
                    (**(code **)((ulonglong)uStack_38 * 4))(&piStack_40,pcStack_14 + 0xc);
                  }
                }
                else {
                  if (*(int *)(pcStack_14 + 0x28) == *(int *)(pcStack_14 + 0x2c)) {
                    puVar21 = (undefined8 *)unnamed_function_180(pcStack_14 + 0x24,&piStack_40);
                  }
                  else {
                    puVar21 = (undefined8 *)
                              (*(int *)(pcStack_14 + 0x24) + *(int *)(pcStack_14 + 0x28) * 0x10);
                    *puVar21 = CONCAT44(uStack_3c,piVar13);
                    *(uint *)(puVar21 + 1) = uStack_38;
                    *(int *)((int)puVar21 + 0xc) = iStack_34;
                    if (*(int *)(iStack_34 + 4) != 0) {
                      uStack_38 = 0;
                      iStack_34 = 0x1743cc;
                    }
                    puVar21 = puVar21 + 2;
                  }
                  *(int *)(pcVar18 + 0x28) = (int)puVar21 - *(int *)(pcVar18 + 0x24) >> 4;
                }
                if (*(uint *)(iStack_34 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(piStack_40);
                }
                do {
                  if (*(char *)(iVar12 + iVar29 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar12 + iVar29 + -0xc));
                  }
                  iVar12 = iVar12 + -0xc;
                } while (iVar12 != 0);
                unnamed_function_14769(iVar29);
                if (*(uint *)(iStack_24 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))((undefined8 *)uStack_30);
                }
                do {
                  if (*(char *)(iVar26 + iVar11 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar26 + iVar11 + -0xc));
                  }
                  iVar26 = iVar26 + -0xc;
                } while (iVar26 != 0);
                unnamed_function_14769(iVar11);
                piVar13 = piStack_10;
                if ((piStack_10 != (int *)0x0) &&
                   (iVar25 = piStack_10[1], piStack_10[1] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
                  iVar25 = piVar13[2];
                  if ((iVar25 == 0) || (piVar13[2] = iVar25 + -1, iVar25 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                  }
                }
                if ((longlong)uStack_8 < 0) {
                  unnamed_function_14769(pauStack_c);
                }
                do {
                  if (*(char *)(iVar27 + param1_00 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar27 + param1_00 + -0xc));
                  }
                  iVar27 = iVar27 + -0xc;
                } while (iVar27 != 0);
                unnamed_function_14769(param1_00);
              }
              iVar19 = iVar19 + 0x300;
              iVar9 = iVar9 + -0x40;
              uVar8 = uVar8 + 0x40;
              uVar7 = uStack_4c._4_4_;
            } while (uVar8 < uStack_4c._4_4_);
            iVar5 = (int)uStack_4c;
            if ((int)uStack_4c != 0) {
              iVar19 = (int)uStack_4c;
              if (uStack_4c._4_4_ != 0) {
                iVar19 = uStack_4c._4_4_ * 0xc;
                do {
                  if (*(char *)(iVar5 + iVar19 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar5 + iVar19 + -0xc));
                  }
                  iVar19 = iVar19 + -0xc;
                } while (iVar19 != 0);
                iVar19 = (int)uStack_4c;
              }
              goto code_r0x806a98e3;
            }
          }
        }
        bVar1 = cVar4 == '\0';
        cVar4 = '\x01';
      } while (bVar1);
      if (param1 != (char *)0x0) {
        while (iVar16 != 0) {
          if (param1[iVar17 + -1] < '\0') {
            unnamed_function_14769(*(undefined4 *)(param1 + iVar17 + -0xc));
          }
          iVar17 = iVar17 + -0xc;
          iVar16 = iVar17;
        }
        unnamed_function_14769(param1);
      }
    }
  }
  return;
}



/* F6432   WASM index 6432  Address 0x806a9957 */

void unnamed_function_6432(undefined8 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *param1 = 0;
  *(undefined4 *)(param1 + 1) = 0;
  puVar1 = (undefined4 *)*param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    puVar1 = param2;
  }
  uVar2 = *(uint *)((int)puVar1 + 1);
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((uVar2 >> 0x1c) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((uVar2 >> 0x18 & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((uVar2 >> 0x14 & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((uVar2 >> 0x10 & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((uVar2 >> 0xc & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((uVar2 >> 8 & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((uVar2 >> 4 & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((uVar2 & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 5) >> 4) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 5) & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 6) >> 4) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 6) & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 7) >> 4) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 7) & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)(puVar1 + 2) >> 4) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)(puVar1 + 2) & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 9) >> 4) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 9) & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 10) >> 4) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 10) & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 0xb) >> 4) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)((int)puVar1 + 0xb) & 0xf) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)(puVar1 + 3) >> 4) + 0x140bb1));
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)*(char *)((*(byte *)(puVar1 + 3) & 0xf) + 0x140bb1));
  return;
}



/* F6433   WASM index 6433  Address 0x806a9b4a */

void unnamed_function_6433(undefined4 *param1,undefined4 *param2)

{
  int *piVar1;
  int iVar2;
  uint param2_00;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 ****ppppuVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 ***pppuStack_60;
  int iStack_5c;
  char cStack_55;
  undefined4 ***pppuStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  pcVar4 = (char *)*param1;
  if ((undefined8 *)*param2 == (undefined8 *)0x0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_68 = *(undefined8 *)*param2;
    uStack_30 = uStack_68;
    unnamed_function_7018(auStack_28,&uStack_68,0);
  }
  uStack_34 = 4;
  uStack_38 = 0x1361b3;
  if (*pcVar4 != '\x01') {
    uStack_38 = 0x133f60;
  }
  uStack_70 = CONCAT44(4,uStack_38);
  uVar3 = unnamed_function_7014(auStack_28,&uStack_70);
  if (*(int *)(pcVar4 + 8) != 0) {
    iVar12 = *(int *)(pcVar4 + 4);
    iVar5 = iVar12 + *(int *)(pcVar4 + 8) * 0xc;
    do {
      unnamed_function_6432(&pppuStack_60,iVar12);
      pppuStack_40 = pppuStack_60;
      iStack_3c = iStack_5c;
      if (-1 < cStack_55) {
        pppuStack_40 = &pppuStack_60;
        iStack_3c = (int)cStack_55;
      }
      uStack_78 = CONCAT44(iStack_3c,pppuStack_40);
      pcVar4 = (char *)unnamed_function_7014(uVar3,&uStack_78);
      if (cStack_55 < '\0') {
        unnamed_function_14769(pppuStack_60);
      }
      param2_00 = 0;
      if (*pcVar4 == '\x03') {
        iVar11 = (int)*(char *)(*(int *)(pcVar4 + 0x10) + 0xb);
        iVar2 = *(int *)(*(int *)(pcVar4 + 0x10) + 4);
        if (-1 < iVar11) {
          iVar2 = iVar11;
        }
        if (iVar2 == 0x40) {
          iVar2 = 0;
          ppppuVar10 = &pppuStack_60;
          do {
            puVar7 = (undefined4 *)0x1c0b90;
            if (*pcVar4 == '\x03') {
              puVar7 = *(undefined4 **)(pcVar4 + 0x10);
            }
            puVar8 = (undefined4 *)*puVar7;
            if (-1 < *(char *)((int)puVar7 + 0xb)) {
              puVar8 = puVar7;
            }
            iVar11 = (int)*(char *)((int)puVar8 + iVar2);
            uVar6 = iVar11 - 0x30;
            if (9 < (uVar6 & 0xff)) {
              uVar6 = 0xffffffff;
              if ((iVar11 - 0x61U & 0xff) < 6) {
                uVar6 = iVar11 - 0x57;
              }
            }
            puVar7 = (undefined4 *)0x1c0b90;
            if (*pcVar4 == '\x03') {
              puVar7 = *(undefined4 **)(pcVar4 + 0x10);
            }
            puVar8 = (undefined4 *)*puVar7;
            if (-1 < *(char *)((int)puVar7 + 0xb)) {
              puVar8 = puVar7;
            }
            iVar11 = (int)*(char *)((int)puVar8 + iVar2 + 1);
            uVar9 = iVar11 - 0x30;
            if (9 < (uVar9 & 0xff)) {
              uVar9 = 0xffffffff;
              if ((iVar11 - 0x61U & 0xff) < 6) {
                uVar9 = iVar11 - 0x57;
              }
            }
            param2_00 = (uint)(-1 < (int)(uVar9 | uVar6));
            if ((int)(uVar9 | uVar6) < 0) break;
            *(byte *)ppppuVar10 = (byte)uVar9 | (byte)(uVar6 << 4);
            ppppuVar10 = (undefined4 ****)((int)ppppuVar10 + 1);
            iVar2 = iVar2 + 2;
          } while (iVar2 != 0x40);
        }
      }
      unnamed_function_6442(iVar12,param2_00,&pppuStack_60);
      iVar12 = iVar12 + 0xc;
    } while (iVar12 != iVar5);
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar12 = piVar1[2];
    if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar12 = piVar1[2];
    if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar12 = *(int *)(uVar3 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F6434   WASM index 6434  Address 0x806a9ec3 */

void unnamed_function_6434(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  int param1_00;
  
  iVar1 = ((int *)*param1)[1];
  if (iVar1 != 0) {
    iVar1 = iVar1 * 0xc;
    param1_00 = *(int *)*param1;
    do {
      unnamed_function_6442(param1_00,0,0);
      param1_00 = param1_00 + 0xc;
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
  }
  return;
}



/* F6435   WASM index 6435  Address 0x806a9eff */

void unnamed_function_6435(undefined4 param1)

{
  if (iRam001e45d8 != 0) {
    uRam001e45dc = 0;
    unnamed_function_14769(iRam001e45d8);
  }
  return;
}



/* F6436_4c93029e   WASM index 6436  Address 0x806a9f27 */

undefined4 export::_4c93029e(void)

{
  return uRam001e45dc;
}



/* F6437_57b00f53   WASM index 6437  Address 0x806a9f33 */

uint export::_57b00f53(char *param1,uint param2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_8;
  int *piStack_4;
  
  iVar3 = unnamed_function_1601(param1,param2);
  piVar1 = piRam001e186c;
  iVar4 = iRam001e1868;
  if (iVar3 == 0) {
    uVar2 = 2;
    if ((((7 < param2) && (*param1 == 'F')) && (param1[1] == 'F')) &&
       ((param1[2] == 'S' && ((param1[3] & 0xfeU) == 0x32)))) {
      if (param1[3] == 0x32) {
        iStack_8 = iRam001e1868;
        piStack_4 = piRam001e186c;
        if (piRam001e186c != (int *)0x0) {
          piRam001e186c[1] = piRam001e186c[1] + 1;
        }
        unnamed_function_523(&iStack_8);
        uVar2 = (uint)(iVar4 != 0);
      }
      else if (*(ushort *)(param1 + 4) + 0x14 <= param2) {
        uVar5 = 2;
        iVar4 = unnamed_function_6428(0,param1 + *(ushort *)(param1 + 4) + 8,&iStack_8);
        if (iVar4 != 2) {
          uVar5 = 0;
        }
        uVar2 = 1;
        if (iVar4 != 1) {
          uVar2 = uVar5;
        }
      }
    }
  }
  else {
    iStack_8 = iRam001e1868;
    piStack_4 = piRam001e186c;
    if (piRam001e186c != (int *)0x0) {
      piRam001e186c[1] = piRam001e186c[1] + 1;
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
    uVar2 = (uint)(iVar4 != 0);
  }
  return uVar2;
}



/* F6438_322a7b04   WASM index 6438  Address 0x806aa0ab */

undefined2 * export::_322a7b04(char *param1,uint param2)

{
  int *******param3;
  undefined1 (*pauVar1) [16];
  int ******ppppppiVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  char *param2_00;
  int iVar7;
  int ******ppppppiVar8;
  undefined1 uStack_39;
  undefined4 uStack_38;
  int ******ppppppiStack_34;
  int iStack_30;
  char cStack_29;
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_20;
  undefined4 uStack_18;
  undefined2 *puStack_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puVar5 = (undefined2 *)0x0;
  iVar7 = 0;
  iVar3 = unnamed_function_1601(param1,param2);
  puVar4 = puRam001e45d8;
  pauVar1 = pauRam001e1868;
  if (iVar3 == 0) {
    if ((((param2 < 8) || (*param1 != 'F')) || (param1[1] != 'F')) ||
       ((param1[2] != 'S' ||
        (puVar5 = (undefined2 *)(uint)(byte)param1[3], ((uint)puVar5 & 0xfe) != 0x32)))) {
      uStack_38 = (undefined1 (*) [16])((uint)uStack_38._2_2_ << 0x10);
      if (uRam001e45e0 < 2) {
        if (puRam001e45d8 != (undefined2 *)0x0) {
          uRam001e45dc = 0;
          unnamed_function_14769(puRam001e45d8);
        }
        puVar4 = (undefined2 *)_Znwm(2);
        uRam001e45e0 = 2;
        puRam001e45d8 = puVar4;
        *puVar4 = (undefined2)uStack_38;
        uRam001e45dc = 2;
      }
      else if (uRam001e45dc < 2) {
        if (uRam001e45dc != 0) {
          memory_copy(0,0,uRam001e45dc,&uStack_38,puRam001e45d8);
        }
        iVar7 = 2 - uRam001e45dc;
        if (iVar7 != 0) {
          memory_copy(0,0,iVar7,(int)&uStack_38 + uRam001e45dc,(int)puRam001e45d8 + uRam001e45dc);
        }
        uRam001e45dc = ((int)puRam001e45d8 + uRam001e45dc + iVar7) - (int)puRam001e45d8;
      }
      else {
        *puRam001e45d8 = 0;
        uRam001e45dc = (int)puVar4 + (2 - (int)puRam001e45d8);
        puVar4 = puRam001e45d8;
      }
      unnamed_function_2033(0x1e45d8,uRam001e45dc + (int)puVar4,0x1440fb,0x14410b,0x10);
      return puRam001e45d8;
    }
    uVar6 = (uint)*(ushort *)(param1 + 4);
    uStack_18 = 0;
    iVar7 = uVar6 + 8;
    if (puVar5 == (undefined2 *)0x33) {
      if (param2 < uVar6 + 0x24) {
        uStack_38 = (undefined1 (*) [16])((uint)uStack_38._2_2_ << 0x10);
        if (uRam001e45e0 < 2) {
          if (puRam001e45d8 != (undefined2 *)0x0) {
            uRam001e45dc = 0;
            unnamed_function_14769(puRam001e45d8);
          }
          puVar4 = (undefined2 *)_Znwm(2);
          uRam001e45e0 = 2;
          puRam001e45d8 = puVar4;
          *puVar4 = (undefined2)uStack_38;
          uRam001e45dc = 2;
        }
        else if (uRam001e45dc < 2) {
          if (uRam001e45dc != 0) {
            memory_copy(0,0,uRam001e45dc,&uStack_38,puRam001e45d8);
          }
          iVar7 = 2 - uRam001e45dc;
          if (iVar7 != 0) {
            memory_copy(0,0,iVar7,(int)&uStack_38 + uRam001e45dc,(int)puRam001e45d8 + uRam001e45dc);
          }
          uRam001e45dc = ((int)puRam001e45d8 + uRam001e45dc + iVar7) - (int)puRam001e45d8;
        }
        else {
          *puRam001e45d8 = 0;
          uRam001e45dc = (int)puVar4 + (2 - (int)puRam001e45d8);
          puVar4 = puRam001e45d8;
        }
        unnamed_function_2033(0x1e45d8,uRam001e45dc + (int)puVar4,0x130f7e,0x130f92,0x14);
        return puRam001e45d8;
      }
      param2_00 = param1 + iVar7;
      iVar7 = uVar6 + 0x14;
      iVar3 = unnamed_function_6428(0,param2_00,&uStack_18);
      puVar4 = puRam001e45d8;
      if (iVar3 == 0) {
        uStack_38 = (undefined1 (*) [16])CONCAT22(uStack_38._2_2_,2);
        unnamed_function_687(0x1e45d8,&uStack_38,(int)&uStack_38 + 2,2);
        return puRam001e45d8;
      }
      if ((iVar3 != 1) && (iVar3 == 2)) {
        uStack_38 = (undefined1 (*) [16])((uint)uStack_38._2_2_ << 0x10);
        if (uRam001e45e0 < 2) {
          if (puRam001e45d8 != (undefined2 *)0x0) {
            uRam001e45dc = 0;
            unnamed_function_14769(puRam001e45d8);
          }
          puVar4 = (undefined2 *)_Znwm(2);
          uRam001e45e0 = 2;
          puRam001e45d8 = puVar4;
          *puVar4 = (undefined2)uStack_38;
          uRam001e45dc = 2;
        }
        else if (uRam001e45dc < 2) {
          if (uRam001e45dc != 0) {
            memory_copy(0,0,uRam001e45dc,&uStack_38,puRam001e45d8);
          }
          iVar7 = 2 - uRam001e45dc;
          if (iVar7 != 0) {
            memory_copy(0,0,iVar7,(int)&uStack_38 + uRam001e45dc,(int)puRam001e45d8 + uRam001e45dc);
          }
          uRam001e45dc = ((int)puRam001e45d8 + uRam001e45dc + iVar7) - (int)puRam001e45d8;
        }
        else {
          *puRam001e45d8 = 0;
          uRam001e45dc = (int)puVar4 + (2 - (int)puRam001e45d8);
          puVar4 = puRam001e45d8;
        }
        unnamed_function_2033(0x1e45d8,uRam001e45dc + (int)puVar4,0x1468dd,0x1468ee,0x11);
        return puRam001e45d8;
      }
      goto code_r0x806aa5a1;
    }
  }
  uStack_18 = 0;
  uStack_38 = pauRam001e1868;
  ppppppiStack_34 = (int ******)pppppppiRam001e186c;
  if (pppppppiRam001e186c != (int *******)0x0) {
    pppppppiRam001e186c[1] = (int ******)((int)pppppppiRam001e186c[1] + 1);
  }
  if (pauVar1 == (undefined1 (*) [16])0x0) {
    uStack_10 = (undefined2 **)CONCAT22(uStack_10._2_2_,2);
    unnamed_function_687(0x1e45d8,&uStack_10,(int)&uStack_10 + 2,2);
    puVar5 = puRam001e45d8;
  }
  else {
    auRam001e4600 = pauVar1[1];
    auRam001e45f0 = *pauVar1;
    uStack_18 = 0x1e45f0;
  }
  ppppppiVar2 = ppppppiStack_34;
  if (((int *******)ppppppiStack_34 != (int *******)0x0) &&
     (ppppppiVar8 = (int ******)ppppppiStack_34[1],
     ppppppiStack_34[1] = (int *****)((int)ppppppiVar8 + -1), ppppppiVar8 == (int ******)0x0)) {
    (**(code **)(ZEXT48((*ppppppiStack_34)[2]) * 4))(ppppppiStack_34);
    ppppppiVar8 = (int ******)ppppppiVar2[2];
    if ((ppppppiVar8 == (int ******)0x0) ||
       (ppppppiVar2[2] = (int *****)((int)ppppppiVar8 + -1), ppppppiVar8 == (int ******)0x0)) {
      (**(code **)(ZEXT48((*ppppppiVar2)[4]) * 4))(ppppppiVar2);
    }
  }
  if (pauVar1 == (undefined1 (*) [16])0x0) {
    return puVar5;
  }
code_r0x806aa5a1:
  puVar4 = puRam001e45d8;
  if (param2 < iVar7 + 0x10U) {
    uStack_38 = (undefined1 (*) [16])((uint)uStack_38 & 0xffff0000);
    if (uRam001e45e0 < 2) {
      if (puRam001e45d8 != (undefined2 *)0x0) {
        uRam001e45dc = 0;
        unnamed_function_14769(puRam001e45d8);
      }
      puVar4 = (undefined2 *)_Znwm(2);
      uRam001e45e0 = 2;
      puRam001e45d8 = puVar4;
      *puVar4 = (undefined2)uStack_38;
      uRam001e45dc = 2;
    }
    else if (uRam001e45dc < 2) {
      if (uRam001e45dc != 0) {
        memory_copy(0,0,uRam001e45dc,&uStack_38,puRam001e45d8);
      }
      iVar7 = 2 - uRam001e45dc;
      if (iVar7 != 0) {
        memory_copy(0,0,iVar7,(int)&uStack_38 + uRam001e45dc,(int)puRam001e45d8 + uRam001e45dc);
      }
      uRam001e45dc = ((int)puRam001e45d8 + uRam001e45dc + iVar7) - (int)puRam001e45d8;
    }
    else {
      *puRam001e45d8 = 0;
      uRam001e45dc = (int)puVar4 + (2 - (int)puRam001e45d8);
      puVar4 = puRam001e45d8;
    }
    unnamed_function_2033(0x1e45d8,uRam001e45dc + (int)puVar4,0x130f7e,0x130f92,0x14);
    puVar4 = puRam001e45d8;
  }
  else {
    unnamed_function_1600(&uStack_38,param1 + iVar7,param2 - iVar7,uStack_18);
    puStack_14 = puRam001e45d8;
    uRam001e45dc = 0;
    uStack_39 = (char)uStack_38;
    uStack_8 = 0x1e45d8;
    puStack_c = &uStack_39;
    uStack_10 = &puStack_14;
    if (uRam001e45e0 == 0) {
      unnamed_function_637(&uStack_10);
    }
    else {
      *(char *)puRam001e45d8 = (char)uStack_38;
      puStack_14 = (undefined2 *)((int)puStack_14 + 1);
    }
    uRam001e45dc = (int)puStack_14 - (int)puRam001e45d8;
    uStack_8 = 0x1e45d8;
    puStack_c = auStack_28;
    uStack_10 = &puStack_14;
    if (uRam001e45dc == uRam001e45e0) {
      unnamed_function_637(&uStack_10);
      puVar4 = puStack_14;
    }
    else {
      *(undefined1 *)puStack_14 = auStack_28[0];
      puVar4 = (undefined2 *)((int)puStack_14 + 1);
    }
    uRam001e45dc = (int)puVar4 - (int)puRam001e45d8;
    if ((char)uStack_38 == '\x01') {
      unnamed_function_1591(0x1e45d8,puVar4,iStack_24,iStack_24 + iStack_20,iStack_20);
    }
    else {
      param3 = (int *******)ppppppiStack_34;
      if (-1 < cStack_29) {
        iStack_30 = (int)cStack_29;
        param3 = &ppppppiStack_34;
      }
      unnamed_function_2199(0x1e45d8,puVar4,param3,(int)param3 + iStack_30,iStack_30);
    }
    puVar4 = puRam001e45d8;
    if (iStack_24 != 0) {
      iStack_20 = 0;
      unnamed_function_14769(iStack_24);
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(ppppppiStack_34);
    }
  }
  return puVar4;
}



/* F6439   WASM index 6439  Address 0x806aa870 */

void unnamed_function_6439(undefined4 *param1,undefined8 *param2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  longlong *param1_00;
  uint uVar6;
  longlong *plVar7;
  int *piVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 (*pauStack_c) [16];
  undefined8 uStack_8;
  
  uVar9 = 0;
  bVar1 = false;
  pauStack_c = (undefined1 (*) [16])0x0;
  iVar3 = unnamed_function_6428(1,param2,&pauStack_c);
  if (iVar3 == 1) {
    piVar4 = (int *)export::_Znwm(0x2c);
    piVar4[1] = 0;
    piVar4[2] = 0;
    *piVar4 = 0x1784f4;
    auVar10 = pauStack_c[1];
    auVar11 = *pauStack_c;
    piVar4[1] = 1;
    *(undefined1 (*) [16])(piVar4 + 3) = auVar11;
    *(undefined1 (*) [16])(piVar4 + 7) = auVar10;
    puVar5 = (undefined4 *)export::_Znwm(0x3c);
    *puVar5 = 0x1784d8;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
    param1[1] = puVar5;
    *param1 = puVar5 + 3;
    uStack_8 = CONCAT44(piVar4,piVar4 + 3);
    uStack_20 = uStack_8;
    unnamed_function_258(param1,&uStack_20);
    iVar3 = piVar4[1];
    piVar4[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else if (iVar3 == 2) {
    puVar5 = (undefined4 *)export::_Znwm(0x3c);
    *puVar5 = 0x1784d8;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
    param1[1] = puVar5;
    *param1 = puVar5 + 3;
    uStack_8 = 0;
    uStack_18 = 0;
    unnamed_function_258(param1,&uStack_18);
  }
  else {
    puVar5 = (undefined4 *)export::_Znwm(0x3c);
    *puVar5 = 0x1784d8;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
    param1[1] = puVar5;
    *param1 = puVar5 + 3;
    param1_00 = (longlong *)export::_Znwm(0x20);
    *(undefined1 *)param1_00 = 1;
    *(undefined1 *)((int)param1_00 + 0xd) = 0;
    *(undefined8 *)((int)param1_00 + 1) = *param2;
    *(undefined4 *)((int)param1_00 + 9) = *(undefined4 *)(param2 + 1);
    uVar6 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,0xd);
    uVar14 = uRam001e45a8;
    if (uRam001e45a8 != 0) {
      uVar9 = uRam001e45a8 - 1 & uVar6;
      uVar15 = popcnt(uRam001e45a8);
      if ((1 < uVar15) && (uVar9 = uVar6, uRam001e45a8 <= uVar6)) {
        uVar9 = uVar6 % uRam001e45a8;
      }
      puVar5 = *(undefined4 **)(iRam001e45a4 + uVar9 * 4);
      if ((puVar5 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar5, piVar4 != (int *)0x0)) {
        do {
          uVar12 = piVar4[1];
          if (uVar6 == uVar12) {
            iVar13 = (int)*(char *)((int)piVar4 + 0x13);
            iVar3 = piVar4[3];
            if (-1 < iVar13) {
              iVar3 = iVar13;
            }
            if (iVar3 == 0xd) {
              plVar7 = (longlong *)piVar4[2];
              if (-1 < iVar13) {
                plVar7 = (longlong *)(piVar4 + 2);
              }
              if (*plVar7 == *param1_00 &&
                  *(longlong *)((int)plVar7 + 5) == *(longlong *)((int)param1_00 + 5))
              goto code_r0x806aad9a;
            }
          }
          else {
            if (uVar15 < 2) {
              uVar12 = uVar12 & uRam001e45a8 - 1;
            }
            else if (uRam001e45a8 <= uVar12) {
              uVar12 = uVar12 % uRam001e45a8;
            }
            if (uVar12 != uVar9) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
    piVar4 = (int *)export::_Znwm(0x58);
    piVar4[3] = 0xd;
    piVar4[4] = -0x7fffffe0;
    piVar4[2] = (int)param1_00;
    piVar4[1] = uVar6;
    *(undefined1 (*) [16])(piVar4 + 6) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar4 + 10) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar4 + 0xe) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar4 + 0x12) = ZEXT816(0);
    if (fRam001e45b4 * (float)uVar14 < (float)(iRam001e45b0 + 1)) {
      uVar9 = (uint)((uVar14 & uVar14 - 1) != 0 || uVar14 < 3) | uVar14 << 1;
      uVar14 = (uint)CEIL((float)(iRam001e45b0 + 1) / fRam001e45b4);
      if (uVar9 <= uVar14) {
        uVar9 = uVar14;
      }
      unnamed_function_6440(uVar9);
      uVar14 = uRam001e45a8;
      if ((uRam001e45a8 & uRam001e45a8 - 1) == 0) {
        uVar9 = uVar6 & uRam001e45a8 - 1;
      }
      else {
        uVar9 = uVar6;
        if (uRam001e45a8 <= uVar6) {
          uVar9 = uVar6 % uRam001e45a8;
        }
      }
    }
    piVar2 = piRam001e45ac;
    iVar3 = iRam001e45a4;
    puVar5 = (undefined4 *)(iRam001e45a4 + uVar9 * 4);
    piVar8 = (int *)*puVar5;
    if (piVar8 == (int *)0x0) {
      *piVar4 = (int)piRam001e45ac;
      piRam001e45ac = piVar4;
      *puVar5 = 0x1e45ac;
      if (piVar2 != (int *)0x0) {
        uVar9 = piVar2[1];
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar9 = uVar14 - 1 & uVar9;
        }
        else if (uVar14 <= uVar9) {
          uVar9 = uVar9 % uVar14;
        }
        *(int **)(iVar3 + uVar9 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar8;
      *piVar8 = (int)piVar4;
    }
    param1_00 = (longlong *)0x0;
    bVar1 = true;
    iRam001e45b0 = iRam001e45b0 + 1;
code_r0x806aad9a:
    if (piVar4[0x14] == piVar4[0x15]) {
      puVar5 = (undefined4 *)unnamed_function_711(piVar4 + 0x13,param1);
    }
    else {
      puVar5 = (undefined4 *)(piVar4[0x13] + piVar4[0x14] * 8);
      *puVar5 = *param1;
      iVar3 = param1[1];
      puVar5[1] = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      puVar5 = puVar5 + 2;
    }
    piVar4[0x14] = (int)puVar5 - piVar4[0x13] >> 3;
    if (!bVar1) {
      unnamed_function_14769(param1_00);
    }
  }
  return;
}



/* F6440   WASM index 6440  Address 0x806aae14 */

void unnamed_function_6440(uint param1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  
  iVar5 = 0;
  if (param1 == 1) {
    param1 = 2;
  }
  else if ((param1 & param1 - 1) != 0) {
    param1 = export::_ZNSt3__212__next_primeEm(param1);
  }
  uVar6 = uRam001e45a8;
  if (param1 <= uRam001e45a8) {
    if (uRam001e45a8 <= param1) {
      return;
    }
    uVar7 = (uint)CEIL((float)uRam001e45b0 / fRam001e45b4);
    if ((uRam001e45a8 < 3) || (uVar9 = popcnt(uRam001e45a8), 1 < uVar9)) {
      uVar7 = export::_ZNSt3__212__next_primeEm(uVar7);
    }
    else {
      iVar11 = clz(uVar7 - 1);
      if (1 < uVar7) {
        uVar7 = 1 << (0x20U - iVar11 & 0x1f);
      }
    }
    if (param1 <= uVar7) {
      param1 = uVar7;
    }
    if (uVar6 <= param1) {
      return;
    }
    if (param1 == 0) {
      param1 = 0;
      bVar2 = true;
      goto code_r0x806aaed4;
    }
  }
  if (0x3fffffff < param1) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar5 = export::_Znwm(param1 << 2);
  bVar2 = false;
code_r0x806aaed4:
  iVar11 = iRam001e45a4;
  bVar1 = iRam001e45a4 != 0;
  iRam001e45a4 = iVar5;
  if (bVar1) {
    unnamed_function_14769(iVar11);
  }
  piVar3 = piRam001e45ac;
  iVar5 = iRam001e45a4;
  uRam001e45a8 = param1;
  if (!bVar2) {
    if (param1 << 2 != 0) {
      memory_fill(0,param1 << 2,0,iRam001e45a4);
    }
    if (piRam001e45ac != (int *)0x0) {
      uVar6 = piRam001e45ac[1];
      uVar7 = popcnt(param1);
      if (uVar7 < 2) {
        uVar6 = uVar6 & param1 - 1;
      }
      else if (param1 <= uVar6) {
        uVar6 = uVar6 % param1;
      }
      *(undefined4 *)(iRam001e45a4 + uVar6 * 4) = 0x1e45ac;
      piVar8 = (int *)*piVar3;
      if (piVar8 != (int *)0x0) {
        do {
          uVar9 = piVar8[1];
          if (uVar7 < 2) {
            uVar9 = uVar9 & param1 - 1;
          }
          else if (param1 <= uVar9) {
            uVar9 = uVar9 % param1;
          }
          piVar4 = piVar8;
          if (uVar6 != uVar9) {
            piVar10 = (int *)(iVar5 + uVar9 * 4);
            if (*piVar10 == 0) {
              *piVar10 = (int)piVar3;
              uVar6 = uVar9;
            }
            else {
              *piVar3 = *piVar8;
              *piVar8 = *(int *)*piVar10;
              *(int **)*piVar10 = piVar8;
              piVar4 = piVar3;
            }
          }
          piVar8 = (int *)*piVar4;
          piVar3 = piVar4;
        } while (piVar8 != (int *)0x0);
      }
    }
  }
  return;
}



/* F6441   WASM index 6441  Address 0x806ab018 */

void unnamed_function_6441(undefined4 param1)

{
  undefined1 auStack_4 [4];
  
  unnamed_function_6428(0,param1,auStack_4);
  return;
}



/* F6442   WASM index 6442  Address 0x806ab03b */

void unnamed_function_6442(undefined4 param1,int param2,undefined1 (*param3) [16])

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  double dVar7;
  int *piVar8;
  int param1_00;
  int iVar9;
  int iVar10;
  int param1_01;
  int iVar11;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  piVar6 = (int *)0x0;
  puVar5 = (undefined4 *)unnamed_function_6429(param1);
  *(undefined1 *)(puVar5 + 0xc) = 0;
  dVar7 = import::h::now();
  *(double *)(puVar5 + 10) = dVar7;
  if (param2 == 0) {
    *puVar5 = 2;
    param1_00 = puVar5[0xd];
    puVar5[0xd] = 0;
    iVar9 = puVar5[0xe];
    *(undefined8 *)(puVar5 + 0xe) = 0;
    piVar8 = (int *)0x0;
  }
  else {
    *puVar5 = 1;
    *(undefined1 (*) [16])(puVar5 + 1) = *param3;
    *(undefined1 (*) [16])(puVar5 + 5) = param3[1];
    param1_00 = puVar5[0xd];
    puVar5[0xd] = 0;
    iVar9 = puVar5[0xe];
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    piVar6 = (int *)export::_Znwm(0x2c);
    *piVar6 = 0x1784f4;
    piVar6[1] = 0;
    piVar6[2] = 0;
    *(undefined1 (*) [16])(piVar6 + 3) = *param3;
    *(undefined1 (*) [16])(piVar6 + 7) = param3[1];
    piVar8 = piVar6 + 3;
  }
  iVar10 = iVar9 << 3;
  iVar11 = iVar10;
  piVar4 = piVar6;
  param1_01 = param1_00;
  piVar1 = piStack_8;
  piVar2 = piStack_4;
  iVar3 = iVar9;
  while (piStack_8 = piVar8, piStack_4 = piVar4, iVar3 != 0) {
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    uStack_10 = CONCAT44(piStack_4,piStack_8);
    unnamed_function_258(param1_01,&uStack_10);
    param1_01 = param1_01 + 8;
    iVar11 = iVar11 + -8;
    piVar4 = piStack_4;
    piVar8 = piStack_8;
    piVar1 = piStack_8;
    piVar2 = piStack_4;
    iVar3 = iVar11;
  }
  piStack_8 = piVar1;
  piStack_4 = piVar2;
  if ((piVar6 != (int *)0x0) && (iVar11 = piVar6[1], piVar6[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (param1_00 != 0) {
    if (iVar9 != 0) {
      do {
        piVar6 = *(int **)(iVar10 + param1_00 + -4);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar10 = iVar10 + -8;
      } while (iVar10 != 0);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6443   WASM index 6443  Address 0x806ab23a */

undefined1 * unnamed_function_6443(undefined1 *param1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *puVar6;
  
  puVar2 = (undefined1 *)export::_Znwm(0x10);
  *(undefined4 *)(puVar2 + 0xc) = 0;
  *(undefined8 *)(puVar2 + 4) = 0;
  *puVar2 = *param1;
  uVar4 = *(uint *)(param1 + 8);
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = *(int *)(param1 + 4);
    iVar3 = export::_Znwm(uVar4 * 0xc);
    *(uint *)(puVar2 + 0xc) = uVar4;
    *(int *)(puVar2 + 4) = iVar3;
    iVar1 = 0;
    do {
      param1_00 = (undefined8 *)(iVar1 + iVar3);
      puVar6 = (undefined8 *)(iVar1 + iVar5);
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar6 + 1);
        *param1_00 = *puVar6;
      }
      iVar1 = iVar1 + 0xc;
    } while (uVar4 * 0xc != iVar1);
    *(int *)(puVar2 + 8) = iVar1 / 0xc;
  }
  return puVar2;
}



/* F6444   WASM index 6444  Address 0x806ab2fe */

void unnamed_function_6444(int param1)

{
  int iVar1;
  int iVar2;
  
  if (param1 != 0) {
    iVar1 = *(int *)(param1 + 4);
    if (iVar1 != 0) {
      iVar2 = iVar1;
      if (*(int *)(param1 + 8) != 0) {
        iVar2 = *(int *)(param1 + 8) * 0xc;
        do {
          if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
          }
          iVar2 = iVar2 + -0xc;
        } while (iVar2 != 0);
        iVar2 = *(int *)(param1 + 4);
      }
      *(int *)(param1 + 8) = (iVar1 - iVar2) / 0xc;
      unnamed_function_14769(iVar2);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F6445   WASM index 6445  Address 0x806ab37d */

int * unnamed_function_6445(int *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *puVar6;
  
  piVar2 = (int *)export::_Znwm(0xc);
  piVar2[2] = 0;
  piVar2[0] = 0;
  piVar2[1] = 0;
  uVar4 = param1[1];
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = *param1;
    iVar3 = export::_Znwm(uVar4 * 0xc);
    piVar2[2] = uVar4;
    *piVar2 = iVar3;
    iVar1 = 0;
    do {
      param1_00 = (undefined8 *)(iVar1 + iVar3);
      puVar6 = (undefined8 *)(iVar1 + iVar5);
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar6 + 1);
        *param1_00 = *puVar6;
      }
      iVar1 = iVar1 + 0xc;
    } while (uVar4 * 0xc != iVar1);
    piVar2[1] = iVar1 / 0xc;
  }
  return piVar2;
}



/* F6446   WASM index 6446  Address 0x806ab437 */

void unnamed_function_6446(int *param1)

{
  int iVar1;
  int iVar2;
  
  if (param1 != (int *)0x0) {
    iVar1 = *param1;
    if (iVar1 != 0) {
      iVar2 = iVar1;
      if (param1[1] != 0) {
        iVar2 = param1[1] * 0xc;
        do {
          if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
          }
          iVar2 = iVar2 + -0xc;
        } while (iVar2 != 0);
        iVar2 = *param1;
      }
      param1[1] = (iVar1 - iVar2) / 0xc;
      unnamed_function_14769(iVar2);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F6447   WASM index 6447  Address 0x806ab4b5 */

void unnamed_function_6447(undefined4 param1)

{
  if (iRam001e461c < 0) {
    unnamed_function_14769(uRam001e4614);
  }
  return;
}



/* F6448   WASM index 6448  Address 0x806ab4da */

void unnamed_function_6448(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e4628;
  param1_01 = iRam001e4620;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4620 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4620;
  }
  iRam001e4620 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6449   WASM index 6449  Address 0x806ab525 */

void unnamed_function_6449(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piStack_4;
  
  uRam001e4634 = 0x197128;
  piVar1 = (int *)iRam001e4648;
  iVar3 = iRam001e4640;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piStack_4 = piVar1 + 5;
    iRam001e4640 = iVar3;
    unnamed_function_5767(&piStack_4);
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
    iVar3 = iRam001e4640;
  }
  iRam001e4640 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  piVar1 = piRam001e463c;
  if ((piRam001e463c != (int *)0x0) &&
     (iVar3 = piRam001e463c[1], piRam001e463c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6450   WASM index 6450  Address 0x806ab610 */

undefined4 * unnamed_function_6450(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int *piStack_4;
  
  *param1 = 0x197128;
  piVar2 = (int *)param1[5];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    piStack_4 = piVar2 + 5;
    unnamed_function_5767(&piStack_4);
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = param1[3];
  param1[3] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F6451   WASM index 6451  Address 0x806ab6eb */

void unnamed_function_6451(undefined4 *param1,undefined4 param2,undefined8 *param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 ****ppppuVar5;
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 uVar15;
  int *piVar16;
  undefined4 ***pppuStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  int iStack_48;
  uint uStack_44;
  undefined8 uStack_30;
  int iStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  uint uStack_14;
  int *piStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uVar15 = *param3;
  piVar2 = (int *)export::_Znwm(0x38);
  piVar2[0xb] = 0x1743cc;
  piVar2[10] = 0x8a4;
  piVar2[7] = 0x1743cc;
  piVar2[6] = 0x8a4;
  *piVar2 = 0x197148;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[3] = 0x197164;
  piVar16 = piVar2 + 3;
  uStack_4 = 0x1e4620;
  piStack_10 = piVar16;
  unnamed_function_776(&uStack_c,&uStack_4,&piStack_10,&piStack_10);
  iStack_18 = iRam001e4614;
  uStack_14 = uRam001e4618;
  if (-1 < cRam001e461f) {
    iStack_18 = 0x1e4614;
    uStack_14 = (int)cRam001e461f;
  }
  uStack_30 = uVar15;
  uStack_20 = uVar15;
  iStack_28 = iStack_18;
  uStack_24 = uStack_14;
  piVar3 = (int *)export::_Znwm(0x180);
  iVar8 = iStack_28;
  *piVar3 = 0x19098c;
  piVar3[1] = 0;
  piVar3[2] = 0;
  iStack_48 = iStack_28;
  uStack_44 = uStack_24;
  uStack_60 = uStack_30;
  iStack_58 = iStack_28;
  uStack_54 = uStack_24;
  uStack_50 = uStack_30;
  pauVar7 = (undefined1 (*) [16])(piVar3 + 4);
  *(undefined1 *)(piVar3 + 0x2c) = 0;
  *(undefined1 *)(piVar3 + 0xc) = 0;
  piVar3[10] = 0;
  *(undefined1 (*) [16])(piVar3 + 0x2e) = ZEXT816(0);
  *pauVar7 = ZEXT816(0);
  *(undefined8 *)((int)piVar3 + 0x1d) = 0;
  piVar3[0x39] = 0x1743cc;
  piVar3[0x38] = 0x8a4;
  piVar3[0x35] = 0x1743cc;
  piVar3[0x34] = 0x8a4;
  *(undefined1 (*) [16])(piVar3 + 0x3a) = ZEXT816(0);
  piVar3[0x3e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar3 + 0x3f) = ZEXT816(0);
  piVar3[0x43] = 0x3f800000;
  piVar3[0x48] = 0;
  piVar3[0x49] = 0;
  piVar3[0x4a] = 0;
  piVar3[0x44] = 0;
  piVar3[0x45] = 0;
  *(undefined8 *)((int)piVar3 + 0x115) = 0;
  *(undefined4 *)((int)piVar3 + 0x137) = 0;
  piVar3[0x4c] = 0;
  piVar3[0x4d] = 0;
  piVar3[0x58] = 0;
  *(undefined1 (*) [16])(piVar3 + 0x50) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 0x54) = ZEXT816(0);
  piVar3[0x5e] = 0;
  piVar3[0x5f] = 0;
  *(undefined1 (*) [16])(piVar3 + 0x5a) = ZEXT816(0);
  uVar14 = 0;
  if (uStack_24 != 0) {
    uVar10 = uStack_24;
    do {
      if (*(char *)(uVar10 + iStack_28 + -1) != '/') {
        if (0x7fffffee < uVar10) goto code_r0x806abcd7;
        uVar14 = uVar10;
        if (10 < uVar10) {
          puVar4 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
          uStack_78 = (uVar10 & 0x7ffffff0) + 0x80000010;
          uStack_80 = CONCAT44(uVar10,puVar4);
          goto code_r0x806aba0f;
        }
        break;
      }
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  uVar10 = uVar14;
  uStack_78 = CONCAT13((char)uVar10,(undefined3)uStack_78);
  puVar4 = &uStack_80;
code_r0x806aba0f:
  if (uVar10 != 0) {
    memory_copy(0,0,uVar10,iVar8,puVar4);
  }
  *(undefined1 *)(uVar10 + (int)puVar4) = 0;
  iVar8 = (uStack_78 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_78._3_1_;
  if (bVar1) {
    iVar8 = 10;
  }
  iVar9 = uStack_80._4_4_;
  if (bVar1) {
    iVar9 = (int)uStack_78._3_1_;
  }
  if (iVar8 == iVar9) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_80,iVar8,1,iVar8,iVar8,0,1,0x16734d);
  }
  else {
    puVar4 = (undefined8 *)uStack_80;
    if (bVar1) {
      puVar4 = &uStack_80;
    }
    *(undefined1 *)((int)puVar4 + iVar9) = 0x2f;
    iVar9 = iVar9 + 1;
    if ((int)uStack_78 < 0) {
      uStack_80 = CONCAT44(iVar9,(undefined8 *)uStack_80);
    }
    else {
      uStack_78 = CONCAT13((char)iVar9,(undefined3)uStack_78) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar4) = 0;
  }
  uStack_68 = uStack_78;
  uStack_70 = uStack_80;
  uStack_80 = 0;
  uStack_78 = 0;
  uVar14 = uStack_60._4_4_;
  if (0x7fffffee < uStack_60._4_4_) {
code_r0x806abcd7:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uVar13 = (undefined4)uStack_60;
  if (uStack_60._4_4_ < 0xb) {
    uStack_84 = CONCAT13((char)((ulonglong)uStack_60 >> 0x20),(undefined3)uStack_84);
    ppppuVar5 = &pppuStack_8c;
  }
  else {
    uVar10 = uStack_60._4_4_ & 0x7ffffff0;
    ppppuVar5 = (undefined4 ****)export::_Znwm(uVar10 + 0x10);
    uStack_84 = uVar10 + 0x80000010;
    uStack_88 = uVar14;
    pppuStack_8c = ppppuVar5;
  }
  if (uVar14 != 0) {
    memory_copy(0,0,uVar14,uVar13,ppppuVar5);
  }
  *(undefined1 *)(uVar14 + (int)ppppuVar5) = 0;
  uVar14 = uStack_88;
  ppppuVar5 = (undefined4 ****)pppuStack_8c;
  if (-1 < uStack_84._3_1_) {
    uVar14 = (int)uStack_84._3_1_;
    ppppuVar5 = &pppuStack_8c;
  }
  iVar8 = (uStack_68 & 0x7fffffff) - 1;
  iVar9 = (int)uStack_68._3_1_;
  if (-1 < iVar9) {
    iVar8 = 10;
  }
  iVar11 = uStack_70._4_4_;
  if (-1 < iVar9) {
    iVar11 = iVar9;
  }
  if ((uint)(iVar8 - iVar11) < uVar14) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_70,iVar8,(uVar14 + iVar11) - iVar8,iVar11,iVar11,0,uVar14,ppppuVar5);
  }
  else if (uVar14 != 0) {
    puVar4 = (undefined8 *)uStack_70;
    if (-1 < iVar9) {
      puVar4 = &uStack_70;
    }
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,ppppuVar5,iVar11 + (int)puVar4);
    }
    iVar11 = uVar14 + iVar11;
    if ((int)uStack_68 < 0) {
      uStack_70 = CONCAT44(iVar11,(undefined8 *)uStack_70);
    }
    else {
      uStack_68 = CONCAT13((char)iVar11,(undefined3)uStack_68) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar4) = 0;
  }
  uVar14 = uStack_68;
  iVar9 = uStack_70._4_4_;
  iVar8 = (int)(undefined8 *)uStack_70;
  uStack_70 = 0;
  uStack_68 = 0;
  if (*(char *)((int)piVar3 + 0x23) < '\0') {
    unnamed_function_14769(piVar3[6]);
  }
  piVar3[8] = uVar14;
  piVar3[7] = iVar9;
  piVar3[6] = iVar8;
  if (uStack_84 < 0) {
    unnamed_function_14769(pppuStack_8c);
  }
  if ((int)uStack_68 < 0) {
    unnamed_function_14769((undefined8 *)uStack_70);
  }
  if ((int)uStack_78 < 0) {
    unnamed_function_14769((undefined8 *)uStack_80);
  }
  uStack_c = CONCAT44(piVar3,pauVar7);
  piVar12 = (int *)piVar3[5];
  if (piVar12 == (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    *(undefined1 (**) [16])*pauVar7 = pauVar7;
    piVar3[5] = (int)piVar3;
  }
  else {
    if (piVar12[1] != -1) goto code_r0x806abdc9;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    *(undefined1 (**) [16])*pauVar7 = pauVar7;
    piVar3[5] = (int)piVar3;
    iVar8 = piVar12[2];
    if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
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
code_r0x806abdc9:
  piVar3 = (int *)piVar2[0xd];
  *(undefined8 *)(piVar2 + 0xc) = uStack_c;
  uStack_c = 0;
  if (piVar3 != (int *)0x0) {
    iVar8 = piVar3[1];
    piVar3[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_c._4_4_;
    if ((uStack_c._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  piVar2[2] = piVar2[2] + 2;
  iVar8 = piVar2[0xc];
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = piVar2;
  *puVar6 = piVar16;
  *(undefined4 *)(iVar8 + 0xc0) = 0x1ec7;
  uVar13 = *(undefined4 *)(iVar8 + 0xb8);
  *(undefined4 **)(iVar8 + 0xb8) = puVar6;
  iVar9 = *(int *)(iVar8 + 0xc4);
  *(undefined4 *)(iVar8 + 0xc4) = 0x197198;
  uVar14 = *(uint *)(iVar9 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(uVar13);
  }
  piVar2[2] = piVar2[2] + 1;
  iVar8 = piVar2[0xc];
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = piVar2;
  *puVar6 = piVar16;
  *(undefined4 *)(iVar8 + 0xd0) = 0x1ec8;
  uVar13 = *(undefined4 *)(iVar8 + 200);
  *(undefined4 **)(iVar8 + 200) = puVar6;
  iVar9 = *(int *)(iVar8 + 0xd4);
  *(undefined4 *)(iVar8 + 0xd4) = 0x1971a8;
  uVar14 = *(uint *)(iVar9 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(uVar13);
  }
  param1[1] = piVar2;
  *param1 = piVar16;
  iVar8 = piVar2[2];
  if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return;
}



/* F6452   WASM index 6452  Address 0x806abf93 */

void unnamed_function_6452(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int *piStack_4;
  
  *param1 = 0x197128;
  piVar2 = (int *)param1[5];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    piStack_4 = piVar2 + 5;
    unnamed_function_5767(&piStack_4);
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = param1[3];
  param1[3] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F6453   WASM index 6453  Address 0x806ac070 */

undefined4 unnamed_function_6453(undefined4 param1,undefined8 *param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_20 = *param2;
  uStack_18 = uStack_20;
  uStack_10 = uStack_20;
  uStack_8 = uStack_20;
  iVar1 = unnamed_function_5292(&uStack_20);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}



/* F6454   WASM index 6454  Address 0x806ac0d0 */

undefined4 unnamed_function_6454(undefined4 param1,undefined8 *param2,undefined8 *param3)

{
  undefined4 param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *param2_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_30 = *param2;
  uStack_20 = *param3;
  uStack_28 = uStack_30;
  uStack_18 = uStack_30;
  uStack_10 = uStack_20;
  uStack_8 = uStack_30;
  iVar1 = unnamed_function_5292(&uStack_30);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
    iVar3 = *(int *)(iVar1 + 0x14) * 0x38;
    piVar4 = *(int **)(iVar1 + 0x10);
    iVar1 = (int)((ulonglong)uStack_20 >> 0x20);
    param1_00 = (undefined4)uStack_20;
    do {
      iVar5 = (int)*(char *)((int)piVar4 + 0xb);
      iVar2 = piVar4[1];
      if (-1 < iVar5) {
        iVar2 = iVar5;
      }
      if (iVar2 == iVar1) {
        param2_00 = (int *)*piVar4;
        if (-1 < iVar5) {
          param2_00 = piVar4;
        }
        iVar2 = unnamed_function_14743(param1_00,param2_00,iVar1);
        if (iVar2 == 0) {
          return piVar4[3];
        }
      }
      piVar4 = piVar4 + 0xe;
      iVar3 = iVar3 + -0x38;
    } while (iVar3 != 0);
  }
  return 0xffffffff;
}



/* F6455   WASM index 6455  Address 0x806ac1c5 */

void unnamed_function_6455
               (undefined1 (*param1) [16],undefined4 param2,undefined8 *param3,undefined4 param4,
               undefined4 param5)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_48 = *param3;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  _auStack_20 = ZEXT816(0);
  uStack_40 = uStack_48;
  uStack_10 = uStack_48;
  uStack_8 = uStack_48;
  uVar3 = unnamed_function_5292(&uStack_48);
  iVar4 = unnamed_function_5295(param4,param5,0,uVar3,&uStack_38);
  piVar2 = piStack_14;
  if (iVar4 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    auVar1._1_7_ = uStack_37;
    auVar1[0] = uStack_38;
    auVar1._8_8_ = uStack_30;
    *param1 = auVar1;
    *(undefined4 *)param1[1] = uStack_28;
    *(int **)(param1[1] + 4) = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    *(undefined4 *)(param1[1] + 8) = auStack_20._0_4_;
    *(undefined4 *)(param1[1] + 0xc) = auStack_20._4_4_;
    if (auStack_20._4_4_ != 0) {
      *(int *)(auStack_20._4_4_ + 4) = *(int *)(auStack_20._4_4_ + 4) + 1;
    }
    *(undefined4 *)param1[2] = uStack_18;
    *(int **)(param1[2] + 4) = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
  return;
}



/* F6456   WASM index 6456  Address 0x806ac420 */

int * unnamed_function_6456(int param1,undefined8 *param2)

{
  int *piVar1;
  undefined4 ******ppppppuVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int **ppiVar9;
  int **ppiVar10;
  int **param2_00;
  int iVar11;
  int *piVar12;
  undefined4 *****pppppuStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_58;
  int *piStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 *****pppppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  piStack_8 = piRam001e4418;
  iStack_c = iRam001e4414;
  if (piRam001e4418 != (int *)0x0) {
    piRam001e4418[1] = piRam001e4418[1] + 1;
  }
  if (iStack_c != *(int *)(param1 + 4)) {
    if (*(int *)(param1 + 0x18) != 0) {
      piVar1 = (int *)*(int *)(param1 + 0x14);
      while (piVar1 != (int *)0x0) {
        iVar11 = *piVar1;
        piStack_50 = piVar1 + 5;
        unnamed_function_5767(&piStack_50);
        if (*(char *)((int)piVar1 + 0x13) < '\0') {
          unnamed_function_14769(piVar1[2]);
        }
        unnamed_function_14769(piVar1);
        piVar1 = (int *)iVar11;
      }
      *(undefined4 *)(param1 + 0x14) = 0;
      if ((*(int *)(param1 + 0x10) != 0) && (iVar11 = *(int *)(param1 + 0x10) << 2, iVar11 != 0)) {
        memory_fill(0,iVar11,0,*(undefined4 *)(param1 + 0xc));
      }
      *(undefined4 *)(param1 + 0x18) = 0;
    }
    if (piStack_8 != (int *)0x0) {
      piStack_8[1] = piStack_8[1] + 1;
    }
    *(int *)(param1 + 4) = iStack_c;
    piVar1 = *(int **)(param1 + 8);
    *(int **)(param1 + 8) = piStack_8;
    if ((piVar1 != (int *)0x0) && (iVar11 = piVar1[1], piVar1[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  uVar5 = *(uint *)((int)param2 + 4);
  if (0x7fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = *(undefined4 *)param2;
  if (uVar5 < 0xb) {
    uStack_10 = CONCAT13((char)uVar5,(undefined3)uStack_10);
    ppppppuVar2 = &pppppuStack_18;
  }
  else {
    ppppppuVar2 = (undefined4 ******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_10 = (uVar5 & 0x7ffffff0) + 0x80000010;
    pppppuStack_18 = ppppppuVar2;
    uStack_14 = uVar5;
  }
  if (uVar5 != 0) {
    memory_copy(0,0,uVar5,uVar6,ppppppuVar2);
  }
  piVar1 = (int *)0x0;
  *(undefined1 *)(uVar5 + (int)ppppppuVar2) = 0;
  iVar3 = unnamed_function_169(param1 + 0xc,&pppppuStack_18);
  iVar11 = iStack_c;
  if (iVar3 == 0) {
    if (iStack_c != 0) {
      uStack_20 = *param2;
      uStack_58._4_4_ = (uint)((ulonglong)uStack_20 >> 0x20);
      uVar5 = uStack_58._4_4_;
      uStack_58 = uStack_20;
      if (0x7fffffee < uStack_58._4_4_) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uStack_58._0_4_ = (undefined4)uStack_20;
      uVar6 = (undefined4)uStack_58;
      if (uStack_58._4_4_ < 0xb) {
        uStack_64 = CONCAT13((char)((ulonglong)uStack_20 >> 0x20),(undefined3)uStack_64);
        ppppppuVar2 = &pppppuStack_6c;
      }
      else {
        uVar7 = uStack_58._4_4_ & 0x7ffffff0;
        ppppppuVar2 = (undefined4 ******)export::_Znwm(uVar7 + 0x10);
        uStack_64 = uVar7 + 0x80000010;
        uStack_68 = uVar5;
        pppppuStack_6c = ppppppuVar2;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,uVar6,ppppppuVar2);
      }
      iVar3 = 0;
      *(undefined1 *)(uVar5 + (int)ppppppuVar2) = 0;
      iVar11 = unnamed_function_172(iVar11,&pppppuStack_6c);
      if (uStack_64 < 0) {
        unnamed_function_14769(pppppuStack_6c);
      }
      if (iVar11 != 0) {
        iVar3 = *(int *)(iVar11 + 0x14);
      }
      if (iVar3 != 0) {
        iStack_24 = 0;
        uStack_2c = 0;
        iVar11 = *(int *)(iVar3 + 0x14);
        if (iVar11 != 0) {
          iVar8 = *(int *)(iVar3 + 0x10);
          iVar3 = 0;
          do {
            uStack_40 = 0;
            piStack_3c = (int *)0x0;
            uStack_38 = 0;
            piStack_34 = (int *)0x0;
            piStack_50 = (int *)0x0;
            uStack_4c = 0;
            piStack_48 = (int *)0x0;
            uStack_44 = 0;
            ppiVar9 = (int **)(iVar3 + iVar8);
            if (ppiVar9 != &piStack_50) {
              if (*(char *)((int)ppiVar9 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&piStack_50,*ppiVar9,ppiVar9[1]);
              }
              else {
                piStack_48 = ppiVar9[2];
                piStack_50 = (int *)*(undefined8 *)ppiVar9;
                uStack_4c = (undefined4)((ulonglong)*(undefined8 *)ppiVar9 >> 0x20);
              }
            }
            uStack_44 = (undefined4)*(undefined8 *)(ppiVar9 + 3);
            uStack_40 = (undefined4)((ulonglong)*(undefined8 *)(ppiVar9 + 3) >> 0x20);
            ppiVar10 = ppiVar9 + 6;
            if (ppiVar10 != &piStack_3c) {
              piVar1 = (int *)(int)*(char *)((int)ppiVar9 + 0x23);
              if ((int)piStack_34 < 0) {
                param2_00 = (int **)*ppiVar10;
                if (-1 < (int)piVar1) {
                  param2_00 = ppiVar10;
                }
                piVar12 = ppiVar9[7];
                if (-1 < (int)piVar1) {
                  piVar12 = piVar1;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (&piStack_3c,param2_00,piVar12);
              }
              else if ((int)piVar1 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&piStack_3c,*ppiVar10,ppiVar9[7]);
              }
              else {
                piStack_34 = ppiVar9[8];
                piStack_3c = (int *)*(undefined8 *)ppiVar10;
                uStack_38 = (undefined4)((ulonglong)*(undefined8 *)ppiVar10 >> 0x20);
              }
            }
            if (uStack_2c._4_4_ == iStack_24) {
              puVar4 = (undefined8 *)unnamed_function_5778(&uStack_2c,&piStack_50);
            }
            else {
              puVar4 = (undefined8 *)((int)uStack_2c + uStack_2c._4_4_ * 0x20);
              *(int **)(puVar4 + 1) = piStack_48;
              *puVar4 = CONCAT44(uStack_4c,piStack_50);
              piStack_48 = (int *)0x0;
              piStack_50 = (int *)0x0;
              uStack_4c = 0;
              *(ulonglong *)((int)puVar4 + 0xc) = CONCAT44(uStack_40,uStack_44);
              *(int **)((int)puVar4 + 0x1c) = piStack_34;
              *(ulonglong *)((int)puVar4 + 0x14) = CONCAT44(uStack_38,piStack_3c);
              piStack_34 = (int *)0x0;
              piStack_3c = (int *)0x0;
              uStack_38 = 0;
              puVar4 = puVar4 + 4;
            }
            uStack_2c = CONCAT44((int)puVar4 - (int)uStack_2c >> 5,(int)uStack_2c);
            if ((int)piStack_34 < 0) {
              unnamed_function_14769(piStack_3c);
            }
            if ((int)piStack_48 < 0) {
              unnamed_function_14769(piStack_50);
            }
            iVar3 = iVar3 + 0x38;
          } while (iVar11 * 0x38 != iVar3);
        }
        iStack_4 = param1 + 0xc;
        unnamed_function_2073(&piStack_50,&iStack_4,&pppppuStack_18,&pppppuStack_18,&uStack_2c);
        piVar1 = piStack_50 + 5;
        piStack_50 = (int *)&uStack_2c;
        unnamed_function_5767(&piStack_50);
      }
    }
  }
  else {
    piVar1 = (int *)(iVar3 + 0x14);
  }
  if (uStack_10 < 0) {
    unnamed_function_14769(pppppuStack_18);
  }
  piVar12 = piStack_8;
  if ((piStack_8 != (int *)0x0) && (iVar11 = piStack_8[1], piStack_8[1] = iVar11 + -1, iVar11 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar11 = piVar12[2];
    if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  return piVar1;
}



/* F6457   WASM index 6457  Address 0x806ac9c6 */

undefined4 * unnamed_function_6457(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_4;
  
  *param1 = 0x197164;
  puStack_4 = param1;
  unnamed_function_6458(0x1e4620,&puStack_4);
  piVar1 = (int *)param1[10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *param1 = 0x194258;
  if (*(uint *)(param1[8] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[8] + 4) * 4))(param1[5]);
  }
  if (*(uint *)(param1[4] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[4] + 4) * 4))(param1[1]);
  }
  return param1;
}



/* F6458   WASM index 6458  Address 0x806aca89 */

void unnamed_function_6458(int *param1,int *param2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int aiStack_c [3];
  
  uVar2 = param1[1];
  if ((uVar2 != 0) && (param1[3] != 0)) {
    iVar4 = *param2;
    aiStack_c[0] = iVar4;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(aiStack_c,4);
    uVar5 = uVar1 & uVar2 - 1;
    uVar7 = popcnt(uVar2);
    if ((1 < uVar7) && (uVar5 = uVar1, uVar2 <= uVar1)) {
      uVar5 = uVar1 % uVar2;
    }
    piVar3 = *(int **)(*param1 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar1 == uVar6) {
          if (piVar3[2] == iVar4) {
            unnamed_function_170(aiStack_c,param1,piVar3);
            iVar4 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (iVar4 == 0) {
              return;
            }
            unnamed_function_14769(iVar4);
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



/* F6459   WASM index 6459  Address 0x806acb94 */

void unnamed_function_6459(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_4;
  
  *param1 = 0x197164;
  puStack_4 = param1;
  unnamed_function_6458(0x1e4620,&puStack_4);
  piVar1 = (int *)param1[10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *param1 = 0x194258;
  if (*(uint *)(param1[8] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[8] + 4) * 4))(param1[5]);
  }
  if (*(uint *)(param1[4] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[4] + 4) * 4))(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F6460   WASM index 6460  Address 0x806acc5a */

void unnamed_function_6460(int *param1,int param2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 uStack_70;
  undefined1 (*pauStack_64) [16];
  longlong lStack_60;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar7 = *(undefined4 **)(param2 + 0x24);
  if (puVar7[1] != 0) {
    uVar8 = *puVar7;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar7[1]);
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)export::_Znwm(0x1c);
      *piVar2 = 0x1909a8;
      *(undefined1 (*) [16])(piVar2 + 1) = ZEXT816(0);
      puVar3 = (undefined4 *)export::_Znwm(0x34);
      *puVar3 = 0x17439c;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
      piVar2[6] = (int)puVar3;
      piVar2[5] = (int)(puVar3 + 3);
      piVar1[1] = piVar1[1] + 1;
      piVar2[1] = piVar2[1] + 1;
      iStack_4 = 0x1909bc;
      uStack_8 = 0x1598;
      apuStack_10[0] = (undefined4 *)export::_Znwm(0x10);
      apuStack_10[0][3] = piVar2;
      piVar9 = piVar2 + 3;
      apuStack_10[0][2] = piVar9;
      apuStack_10[0][1] = piVar1;
      *apuStack_10[0] = uVar8;
      iVar4 = unnamed_function_6984(apuStack_10,12000.0);
      piVar2[4] = iVar4;
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
      }
      piVar1[1] = piVar1[1] + 1;
      piVar2[1] = piVar2[1] + 1;
      puVar3 = (undefined4 *)export::_Znwm(0x10);
      puVar3[3] = piVar2;
      puVar3[2] = piVar9;
      puVar3[1] = piVar1;
      *puVar3 = uVar8;
      piVar5 = (int *)export::_Znwm(0x10);
      piVar5[3] = 0;
      *piVar5 = 0x179f00;
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar1[1] = piVar1[1] + 1;
      piVar2[1] = piVar2[1] + 1;
      piVar5[1] = piVar5[1] + 1;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = piVar5;
      puVar6[4] = piVar5 + 3;
      puVar6[3] = piVar2;
      puVar6[2] = piVar9;
      puVar6[1] = piVar1;
      *puVar6 = uVar8;
      piVar1[1] = piVar1[1] + 1;
      piVar2[1] = piVar2[1] + 1;
      puStack_48 = (undefined4 *)export::_Znwm(0x10);
      puStack_48[3] = piVar2;
      puStack_48[2] = piVar9;
      puStack_48[1] = piVar1;
      *puStack_48 = uVar8;
      iVar4 = (int)*(char *)((int)puVar7 + 0x13);
      iStack_14 = puVar7[3];
      if (-1 < iVar4) {
        iStack_14 = iVar4;
      }
      puStack_18 = (undefined4 *)puVar7[2];
      if (-1 < iVar4) {
        puStack_18 = puVar7 + 2;
      }
      iStack_1c = 0x1909dc;
      uStack_20 = 0x1599;
      iStack_2c = 0x1909cc;
      uStack_30 = 0x159a;
      iStack_3c = 0x1909ec;
      uStack_40 = 0x159b;
      iStack_4c = 0x1743cc;
      uStack_50 = 0x8a4;
      uStack_70 = CONCAT44(iStack_14,puStack_18);
      puStack_38 = puVar3;
      puStack_28 = puVar6;
      iVar4 = unnamed_function_5261(&uStack_70,auStack_58);
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
      }
      if (*(uint *)(iStack_2c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
      }
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(auStack_58[0]);
      }
      piVar5[3] = iVar4;
      if (iVar4 == 0) {
        *(undefined1 *)piVar9 = 1;
        pauStack_64 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_64[1][1] = 0;
        *pauStack_64 = auRam00146ca3;
        pauStack_64[1][0] = uRam00146cb3;
        lStack_60 = -0x7fffffdfffffffef;
        unnamed_function_193(piVar2 + 5,&pauStack_64);
        if (lStack_60 < 0) {
          unnamed_function_14769(pauStack_64);
        }
      }
      else {
        puVar7[6] = iVar4;
      }
      *param1 = piVar2[5];
      iVar4 = piVar2[6];
      param1[1] = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = piVar5[1];
      piVar5[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar4 = piVar5[2];
        if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
      iVar4 = piVar1[1];
      piVar1[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F6461   WASM index 6461  Address 0x806ad129 */

void unnamed_function_6461(int param1,undefined4 param2,int param3,undefined4 *param4)

{
  undefined4 param1_00;
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  undefined8 uStack_20;
  undefined4 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if (param3 == 0) {
    param3 = 0x174302;
  }
  param1_00 = *(undefined4 *)(param1 + 0x24);
  iStack_8 = param3;
  uStack_4 = unnamed_function_14745(param3);
  uVar2 = param4[2];
  uVar3 = *param4;
  uVar4 = param4[1];
  puVar5 = (uint *)param4[3];
  if (*puVar5 != 0) {
    uVar3 = (**(code **)((ulonglong)*puVar5 * 4))(uVar3);
  }
  iStack_c = 0x197188;
  uStack_10 = 0x1ec9;
  apuStack_18[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_18[0][1] = uVar4;
  *apuStack_18[0] = uVar3;
  apuStack_18[0][3] = puVar5;
  apuStack_18[0][2] = uVar2;
  uVar6 = puVar5[1];
  uStack_20 = CONCAT44(uStack_4,iStack_8);
  unnamed_function_4300(param1_00,param2,&uStack_20,apuStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
  }
  puVar1 = (uint *)0x1743cc;
  if (uVar6 == 0) {
    puVar1 = puVar5;
  }
  if (puVar1[1] != 0) {
    (**(code **)((ulonglong)puVar1[1] * 4))(uVar3);
  }
  return;
}



/* F6462   WASM index 6462  Address 0x806ad213 */

void unnamed_function_6462(int *param1,int param2,undefined4 *param3)

{
  int iVar1;
  int *piVar2;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  iStack_4 = 0;
  iVar1 = *param1;
  uStack_c = *param3;
  piVar2 = (int *)param3[1];
  if (piVar2 == (int *)0x0) {
    iStack_8 = 0;
  }
  else {
    iStack_4 = piVar2[1] + -4;
    iStack_8 = *piVar2 + 4;
  }
  if (param2 == 0) {
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    uStack_38 = 0;
    uStack_37 = 0;
    uStack_30 = 0;
  }
  else {
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    if (*(int *)(param2 + 8) != 0) {
      unnamed_function_5295
                (*(undefined4 *)(param2 + 0x14),*(undefined4 *)(param2 + 0x18),
                 *(undefined4 *)(param2 + 0x1c),*(int *)(param2 + 8),&uStack_38);
    }
  }
  (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1,&uStack_38,&uStack_c);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F6463   WASM index 6463  Address 0x806ad419 */

void unnamed_function_6463(int param1,undefined4 param2,undefined8 *param3,undefined4 param4)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = *param3;
  uStack_8 = uStack_10;
  unnamed_function_4309(*(undefined4 *)(param1 + 0x24),param2,&uStack_10,param4);
  return;
}



/* F6464   WASM index 6464  Address 0x806ad452 */

void unnamed_function_6464(int param1,undefined4 param2,undefined8 *param3,char *param4,int *param5)

{
  int *piVar1;
  undefined4 param5_00;
  int param1_00;
  int *piVar2;
  int iVar3;
  int param2_00;
  int param1_01;
  int *param4_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [32];
  int iStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  byte bStack_11;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = *param3;
  param1_00 = *(int *)(param1 + 0x24);
  if (*(char *)(param1_00 + 0x14) != '\x01') {
    return;
  }
  uStack_8 = uStack_10;
  if (*(char *)(param1_00 + 0x129) == '\0') {
    if (*(int *)(param1_00 + 0x18) == 0) {
      return;
    }
    iVar3 = import::h::ws_state(*(int *)(param1_00 + 0x18));
    if (iVar3 != 1) {
      return;
    }
  }
  bStack_11 = 0;
  uStack_28 = uStack_10;
  uStack_30 = uStack_10;
  uStack_60 = uStack_10;
  uStack_68 = uStack_10;
  piVar1 = (int *)unnamed_function_5296(auStack_58,param2,&uStack_68,param5[1]);
  iVar3 = piVar1[3];
  if (iVar3 == 0) {
    if (&stack0x00000000 != (undefined1 *)0x11) {
      bStack_11 = 0;
code_r0x806ad66a:
      bStack_11 = bStack_11 & 1;
      goto code_r0x806ad673;
    }
  }
  else {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      iVar7 = *(int *)(iVar3 + 0x14);
      if (*param4 == '\0') {
        if (iVar7 != 0) {
code_r0x806ad5d5:
          *(undefined1 *)piVar1[4] = 0;
        }
      }
      else if (iVar7 != 0) {
        iVar5 = piVar1[2];
        param2_00 = piVar2[1];
        param1_01 = *piVar2;
        iVar7 = iVar7 * 0x38;
        param4_00 = *(int **)(iVar3 + 0x10);
        do {
          iVar9 = (int)*(char *)((int)param4_00 + 0xb);
          iStack_34 = param4_00[1];
          if (-1 < iVar9) {
            iStack_34 = iVar9;
          }
          iStack_38 = *param4_00;
          if (-1 < iVar9) {
            iStack_38 = (int)param4_00;
          }
          iVar9 = param4_00[3];
          uStack_70 = CONCAT44(iStack_34,iStack_38);
          param5_00 = unnamed_function_7014(param4,&uStack_70);
          iVar9 = unnamed_function_5293(param1_01,param2_00,iVar9 + iVar5,param4_00,param5_00);
          if (iVar9 == 0) goto code_r0x806ad5d5;
          param4_00 = param4_00 + 0xe;
          iVar7 = iVar7 + -0x38;
        } while (iVar7 != 0);
      }
    }
    uVar4 = param5[1];
    if (uVar4 != 0) {
      iVar5 = piVar1[6];
      uVar6 = piVar1[7];
      iVar7 = 0;
      uVar8 = 0;
      do {
        if ((piVar2 != (int *)0x0) && (uVar8 < uVar6)) {
          *(undefined4 *)(*piVar2 + iVar5 + iVar7) = *(undefined4 *)(*param5 + iVar7);
          uVar4 = param5[1];
        }
        iVar7 = iVar7 + 4;
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    if (&stack0x00000000 != (undefined1 *)0x11) {
      if ((byte *)piVar1[4] == (byte *)0x0) {
        bStack_11 = 0;
      }
      else {
        bStack_11 = *(byte *)piVar1[4];
      }
      goto code_r0x806ad66a;
    }
code_r0x806ad673:
    if ((iVar3 != 0) && ((char *)piVar1[4] != (char *)0x0)) {
      iStack_20 = 0;
      iStack_1c = 0;
      iStack_18 = 0;
      if (*(char *)piVar1[4] != '\x01') goto code_r0x806ad6d6;
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        iStack_1c = piVar2[1];
        iStack_20 = *piVar2;
        piVar2[0] = 0;
        piVar2[1] = 0;
        iStack_18 = piVar2[2];
        piVar2[2] = 0;
        goto code_r0x806ad6d6;
      }
    }
  }
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
code_r0x806ad6d6:
  piVar2 = (int *)piVar1[5];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar1 = (int *)piVar1[1];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (bStack_11 == 1) {
    unnamed_function_4302(param1_00,&iStack_20);
  }
  if (iStack_20 != 0) {
    iStack_1c = 0;
    unnamed_function_14769(iStack_20);
  }
  return;
}



/* F6465   WASM index 6465  Address 0x806ad7dc */

void unnamed_function_6465(int param1,undefined4 param2,int param3)

{
  int param1_00;
  undefined4 uVar1;
  undefined4 param1_01;
  undefined8 uStack_c;
  int iStack_4;
  
  iStack_4 = 0;
  uStack_c = 0;
  param1_01 = *(undefined4 *)(param1 + 0x24);
  if (param3 != 0) {
    if (param3 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar1 = export::_Znwm(param3);
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,uVar1);
    }
    uStack_c = CONCAT44(param3,uVar1);
    iStack_4 = param3;
  }
  unnamed_function_4310(param1_01,&uStack_c);
  param1_00 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6466   WASM index 6466  Address 0x806ad86b */

void unnamed_function_6466(int param1)

{
  unnamed_function_4296(*(undefined4 *)(param1 + 0x24));
  return;
}



/* F6467   WASM index 6467  Address 0x806ad876 */

undefined4 unnamed_function_6467(int param1)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_4301(*(undefined4 *)(param1 + 0x24));
  return uVar1;
}



/* F6468   WASM index 6468  Address 0x806ad882 */

void unnamed_function_6468(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e4654;
  if (iRam001e4654 != 0) {
    if (iRam001e4658 != 0) {
      iVar2 = iRam001e4658 << 4;
      do {
        iVar3 = iVar2 + iVar1;
        piVar4 = *(int **)(iVar3 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar3 + -0xc);
        if ((piVar4 != (int *)0x0) &&
           ((iVar3 = piVar4[2], iVar3 == 0 || (piVar4[2] = iVar3 + -1, iVar3 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
    }
    iRam001e4658 = iVar1 - iRam001e4654 >> 4;
    unnamed_function_14769(iRam001e4654);
  }
  return;
}



/* F6469   WASM index 6469  Address 0x806ad997 */

void unnamed_function_6469(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4664;
  if ((piRam001e4664 != (int *)0x0) &&
     (iVar2 = piRam001e4664[1], piRam001e4664[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6470   WASM index 6470  Address 0x806ad9f4 */

void unnamed_function_6470(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e4670;
  param1_01 = iRam001e4668;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4668 = param1_01;
    if (*(uint *)(param1_00[9] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[9] + 4) * 4))(param1_00[6]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4668;
  }
  iRam001e4668 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6471   WASM index 6471  Address 0x806ada56 */

/* WARNING: Removing unreachable block (ram,0x806adf40) */

void unnamed_function_6471(int *param1,undefined4 param2,int param3)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *param1_00;
  longlong lVar12;
  undefined1 uVar13;
  uint param2_00;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  float fVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  longlong lVar22;
  uint uVar23;
  uint uVar24;
  int aiStack_6c [2];
  char cStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uint uStack_50;
  uint *puStack_4c;
  char *pcStack_48;
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_18;
  undefined4 uStack_10;
  uint uStack_8;
  uint uStack_4;
  
  piVar5 = (int *)*param1;
  iVar6 = piVar5[1];
  if (iVar6 == 0) {
    return;
  }
  piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar6);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar6 = *piVar5;
  if (iVar6 == 0) goto code_r0x806ae22b;
  piVar5 = *(int **)(param3 + 4);
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
    puVar8 = (uint *)0x0;
  }
  else {
    uVar7 = piVar5[1] - 4;
    puVar8 = (uint *)(*piVar5 + 4);
  }
  if ((puVar8 == (uint *)0x0) || (uVar7 < 0x18)) goto code_r0x806ae22b;
  param2_00 = *puVar8;
  uVar9 = puVar8[1];
  uStack_8 = puVar8[2];
  uVar10 = puVar8[4];
  uStack_4 = param2_00;
  if (0x400000 < uVar10) goto code_r0x806ae22b;
  uVar11 = puVar8[5];
  uVar14 = puVar8[3];
  if ((int)(uVar11 | uVar14) < 0) goto code_r0x806ae22b;
  lVar12 = (longlong)(int)uVar11;
  if (((longlong)(int)uVar10 < lVar12 + (int)uVar14) || ((longlong)(ulonglong)uVar7 < lVar12 + 0x18)
     ) goto code_r0x806ae22b;
  piVar5 = (int *)(iVar6 + 0x10);
  uVar7 = *(uint *)(iVar6 + 0x14);
  if ((uVar7 != 0) && (*(int *)(iVar6 + 0x1c) != 0)) {
    uVar23 = uVar7 - 1 & uStack_8;
    uVar15 = popcnt(uVar7);
    if ((1 < uVar15) && (uVar23 = uStack_8, uVar7 <= uStack_8)) {
      uVar23 = uStack_8 % uVar7;
    }
    puVar16 = *(undefined4 **)(*piVar5 + uVar23 * 4);
    if ((puVar16 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar16, piVar3 != (int *)0x0)) {
      do {
        uVar18 = piVar3[1];
        if (uStack_8 == uVar18) {
          if (piVar3[2] == uStack_8) goto code_r0x806adf2a;
        }
        else {
          if (uVar15 < 2) {
            uVar18 = uVar18 & uVar7 - 1;
          }
          else if (uVar7 <= uVar18) {
            uVar18 = uVar18 % uVar7;
          }
          if (uVar18 != uVar23) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  uStack_38 = 0;
  iStack_40 = 0;
  uStack_3c = 0;
  if ((uVar10 != 0) && (iStack_40 = export::_Znwm(uVar10), uStack_38 = uVar10, uVar10 != 0)) {
    memory_fill(0,uVar10,0,iStack_40);
  }
  uVar7 = uStack_8;
  uStack_30 = 0;
  uStack_18 = CONCAT44(uStack_18._4_4_,piVar5);
  uVar23 = 0;
  uVar15 = *(uint *)(iVar6 + 0x14);
  uStack_3c = uStack_38;
  if (uVar15 != 0) {
    uVar23 = uVar15 - 1 & uStack_8;
    uVar18 = popcnt(uVar15);
    if ((1 < uVar18) && (uVar23 = uStack_8, uVar15 <= uStack_8)) {
      uVar23 = uStack_8 % uVar15;
    }
    puVar16 = *(undefined4 **)(*piVar5 + uVar23 * 4);
    if ((puVar16 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar16, piVar3 != (int *)0x0)) {
      do {
        uVar24 = piVar3[1];
        if (uStack_8 == uVar24) {
          if (piVar3[2] == uStack_8) {
            uVar13 = 0;
            goto code_r0x806adefc;
          }
        }
        else {
          if (uVar18 < 2) {
            uVar24 = uVar24 & uVar15 - 1;
          }
          else if (uVar15 <= uVar24) {
            uVar24 = uVar24 % uVar15;
          }
          if (uVar23 != uVar24) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  piVar3 = (int *)export::_Znwm(0x28);
  iVar19 = iStack_40;
  piVar3[1] = uVar7;
  uVar1 = CONCAT44(uStack_38,uStack_3c);
  uStack_3c = 0;
  uStack_38 = 0;
  *(undefined8 *)(piVar3 + 5) = uVar1;
  *piVar3 = 0;
  piVar3[2] = uStack_8;
  iStack_40 = 0;
  piVar3[4] = iVar19;
  *(undefined8 *)(piVar3 + 8) = uStack_30;
  fVar17 = (float)(*(int *)(iVar6 + 0x1c) + 1);
  if (*(float *)(iVar6 + 0x20) * (float)uVar15 < fVar17) {
    uVar23 = (uint)((uVar15 & uVar15 - 1) != 0 || uVar15 < 3) | uVar15 << 1;
    uVar15 = (uint)CEIL(fVar17 / *(float *)(iVar6 + 0x20));
    if (uVar23 <= uVar15) {
      uVar23 = uVar15;
    }
    if (uVar23 == 1) {
      uVar23 = 2;
    }
    else if ((uVar23 & uVar23 - 1) != 0) {
      uVar23 = export::_ZNSt3__212__next_primeEm(uVar23);
    }
    uVar15 = *(uint *)(iVar6 + 0x14);
    if (uVar15 < uVar23) {
code_r0x806ade23:
      unnamed_function_207(piVar5,uVar23);
    }
    else if (uVar23 < uVar15) {
      uVar18 = (uint)CEIL((float)*(uint *)(iVar6 + 0x1c) / *(float *)(iVar6 + 0x20));
      if ((uVar15 < 3) || (uVar24 = popcnt(uVar15), 1 < uVar24)) {
        uVar18 = export::_ZNSt3__212__next_primeEm(uVar18);
      }
      else {
        iVar19 = clz(uVar18 - 1);
        if (1 < uVar18) {
          uVar18 = 1 << (0x20U - iVar19 & 0x1f);
        }
      }
      if (uVar23 <= uVar18) {
        uVar23 = uVar18;
      }
      if (uVar23 < uVar15) goto code_r0x806ade23;
    }
    uVar15 = *(uint *)(iVar6 + 0x14);
    if ((uVar15 & uVar15 - 1) == 0) {
      uVar23 = uVar7 & uVar15 - 1;
    }
    else {
      uVar23 = uVar7;
      if (uVar15 <= uVar7) {
        uVar23 = uVar7 % uVar15;
      }
    }
  }
  iVar19 = *piVar5;
  piVar20 = (int *)(iVar19 + uVar23 * 4);
  piVar21 = (int *)*piVar20;
  if (piVar21 == (int *)0x0) {
    *piVar3 = *(int *)(iVar6 + 0x18);
    *(int **)(iVar6 + 0x18) = piVar3;
    *piVar20 = iVar6 + 0x18;
    if (*piVar3 != 0) {
      uVar7 = *(uint *)(*piVar3 + 4);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar15 - 1 & uVar7;
      }
      else if (uVar15 <= uVar7) {
        uVar7 = uVar7 % uVar15;
      }
      *(int **)(iVar19 + uVar7 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar21;
    *piVar21 = (int)piVar3;
  }
  *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + 1;
  uVar13 = 1;
code_r0x806adefc:
  uStack_58 = CONCAT44(CONCAT31(uStack_58._5_3_,uVar13),piVar3);
  if (iStack_40 != 0) {
    uStack_3c = 0;
    unnamed_function_14769(iStack_40);
  }
code_r0x806adf2a:
  if ((uint)(lVar12 + (int)uVar14) <= (uint)piVar3[5]) {
    if (uVar11 != 0) {
      memory_copy(0,0,uVar11,puVar8 + 6,piVar3[4] + uVar14);
    }
    lVar22 = *(longlong *)(piVar3 + 8);
    *(longlong *)(piVar3 + 8) = lVar22 + lVar12;
    if ((longlong)(int)uVar10 <= lVar22 + lVar12) {
      param1_00 = (char *)piVar3[4];
      uVar7 = piVar3[5];
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
      unnamed_function_170(aiStack_6c,piVar5,piVar3);
      iVar19 = aiStack_6c[0];
      aiStack_6c[0] = 0;
      if (iVar19 != 0) {
        if ((cStack_64 == '\x01') && (*(int *)(iVar19 + 0x10) != 0)) {
          *(undefined4 *)(iVar19 + 0x14) = 0;
          unnamed_function_14769(*(int *)(iVar19 + 0x10));
        }
        unnamed_function_14769(iVar19);
      }
      pcStack_48 = param1_00;
      if ((((2 < uVar7) && (*param1_00 == -0x11)) && (param1_00[1] == -0x45)) &&
         (param1_00[2] == -0x41)) {
        uVar7 = uVar7 - 3;
        pcStack_48 = param1_00 + 3;
      }
      uStack_18 = 0;
      uStack_60 = CONCAT44(uVar7,pcStack_48);
      uStack_10 = 0;
      uStack_44 = uVar7;
      unnamed_function_7018(&iStack_40,&uStack_60,&uStack_18);
      iVar19 = uStack_18._4_4_;
      if (-1 < uStack_10._3_1_) {
        iVar19 = (int)uStack_10._3_1_;
      }
      if ((iVar19 == 0) &&
         ((uVar9 != 1 || (iVar19 = unnamed_function_6474(iVar6,param2_00,&iStack_40), iVar19 == 0)))
         ) {
        piVar5 = (int *)0x0;
        piVar3 = (int *)0x0;
        if ((uRam001e466c != 0) && (piVar5 = piVar3, iRam001e4674 != 0)) {
          uVar7 = uStack_4 & uRam001e466c - 1;
          uVar10 = popcnt(uRam001e466c);
          if ((1 < uVar10) && (uVar7 = uStack_4, uRam001e466c <= uStack_4)) {
            uVar7 = uStack_4 % uRam001e466c;
          }
          piVar20 = *(int **)(iRam001e4668 + uVar7 * 4);
          if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
            do {
              uVar11 = piVar20[1];
              if (uStack_4 == uVar11) {
                piVar5 = piVar20;
                if (piVar20[2] == uStack_4) break;
              }
              else {
                if (uVar10 < 2) {
                  uVar11 = uVar11 & uRam001e466c - 1;
                }
                else if (uRam001e466c <= uVar11) {
                  uVar11 = uVar11 % uRam001e466c;
                }
                piVar5 = piVar3;
                if (uVar11 != uVar7) break;
              }
              piVar20 = (int *)*piVar20;
              piVar5 = piVar3;
            } while (piVar20 != (int *)0x0);
          }
        }
        if (piVar5 == (int *)0x0) {
          if (*(char *)(*(int *)(iVar6 + 0x30) + 8) == '\0') {
            (**(code **)((ulonglong)*(uint *)(iVar6 + 0x2c) * 4))
                      (iVar6 + 0x24,param2_00,uVar9,&iStack_40);
          }
        }
        else {
          uStack_58 = *(undefined8 *)(piVar5 + 6);
          uVar7 = piVar5[8];
          puStack_4c = (uint *)piVar5[9];
          uStack_50 = uVar7;
          if (*puStack_4c != 0) {
            uVar4 = (**(code **)((ulonglong)*puStack_4c * 4))((int)uStack_58);
            uStack_58 = CONCAT44(uStack_58._4_4_,uVar4);
          }
          (**(code **)((ulonglong)uVar7 * 4))(&uStack_58,uVar9,&iStack_40);
          if (puStack_4c[1] != 0) {
            (**(code **)((ulonglong)puStack_4c[1] * 4))((undefined4)uStack_58);
          }
        }
      }
      unnamed_function_517(&iStack_40);
      if (uStack_10 < 0) {
        unnamed_function_14769((undefined4)uStack_18);
      }
      if (param1_00 != (char *)0x0) {
        unnamed_function_14769(param1_00);
      }
    }
  }
code_r0x806ae22b:
  iVar6 = piVar2[1];
  piVar2[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F6472   WASM index 6472  Address 0x806ae277 */

undefined4 unnamed_function_6472(int param1,int param2,int param3,undefined4 param4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [12];
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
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
  undefined4 uStack_c;
  uint uStack_8;
  char cStack_1;
  
  piVar2 = (int *)0x0;
  uVar3 = 0;
  iVar4 = unnamed_function_7010(param4);
  if (iVar4 == 0) {
    uVar8 = (uint)uStack_c >> 0x10;
    uStack_c = (byte *)CONCAT22((ushort)uVar8 & 0xff00,0x7d7b);
    cStack_1 = '\x02';
  }
  else {
    unnamed_function_7024(&uStack_c,param4);
    if ((cStack_1 < '\0') && (500 < uStack_8)) goto code_r0x806ae9d1;
  }
  uVar3 = 1;
  if ((*(int *)(param1 + 0xc) != 0) &&
     (piVar5 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 0xc)),
     piVar5 != (int *)0x0)) {
    iVar4 = *(int *)(param1 + 8);
    if (iVar4 != 0) {
      uStack_20 = 0;
      auStack_30 = ZEXT816(0);
      auStack_38[0] = 5;
      piStack_14 = (int *)export::_Znwm(0x18);
      piStack_14[5] = 0;
      *piStack_14 = 0x174360;
      *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
      uStack_3c = 7;
      uStack_40 = 0x13aa91;
      uStack_68 = 2;
      auStack_168 = ZEXT816(0);
      uStack_58 = 0;
      dStack_178 = (double)param2;
      piStack_18 = piStack_14 + 3;
      uStack_170 = 0;
      uStack_158 = 0x70013aa91;
      uStack_180 = CONCAT71(uStack_67,2);
      dStack_60 = dStack_178;
      auStack_50 = auStack_168;
      unnamed_function_7016(auStack_38,&uStack_158,&uStack_180);
      uStack_6c = 5;
      uStack_70 = 0x146177;
      uStack_98 = 2;
      dStack_1a8 = (double)param3;
      uStack_88 = 0;
      auStack_80 = ZEXT816(0);
      uStack_1a0 = 0;
      auStack_198 = ZEXT816(0);
      uStack_188 = 0x500146177;
      uStack_1b0 = CONCAT71(uStack_97,2);
      dStack_90 = dStack_1a8;
      unnamed_function_7016(auStack_38,&uStack_188,&uStack_1b0);
      uStack_9c = 4;
      uStack_a0 = 0x13ab5f;
      uStack_c8 = 2;
      uStack_b8 = 0;
      auStack_b0 = ZEXT816(0);
      uStack_1d0 = 0;
      auStack_1c8 = ZEXT816(0);
      uStack_1b8 = 0x40013ab5f;
      uStack_1e0 = CONCAT71(uStack_c7,2);
      uVar8 = uStack_8;
      if (-1 < cStack_1) {
        uVar8 = (int)cStack_1;
      }
      dStack_1d8 = (double)(int)uVar8;
      dStack_c0 = dStack_1d8;
      unnamed_function_7016(auStack_38,&uStack_1b8,&uStack_1e0);
      _auStack_d8 = ZEXT816(0);
      uStack_e8 = 0;
      uStack_e0 = 0;
      piStack_dc = (int *)0x0;
      uStack_f0 = 4;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_d4._0_4_ = puVar6;
      auStack_d8 = (undefined1  [4])(puVar6 + 3);
      uStack_138 = 0;
      uVar8 = (uint)cStack_1;
      if (-1 < (int)uVar8) {
        uStack_8 = uVar8;
      }
      if (uStack_8 != 0) {
        pbVar7 = uStack_c;
        if (-1 < (int)uVar8) {
          pbVar7 = (byte *)&uStack_c;
        }
        uStack_108 = 0;
        uStack_118 = 2;
        auStack_100 = ZEXT816(0);
        do {
          uStack_208 = CONCAT71(uStack_117,uStack_118);
          uStack_1f8 = uStack_108;
          auStack_1f0 = auStack_100;
          dStack_200 = (double)*pbVar7;
          pbVar7 = pbVar7 + 1;
          dStack_110 = dStack_200;
          unnamed_function_7013(&uStack_f0,&uStack_208);
          uStack_8 = uStack_8 - 1;
          uStack_138 = uStack_e0;
          piVar2 = piStack_dc;
        } while (uStack_8 != 0);
      }
      uStack_11c = 5;
      uStack_120 = 0x1482af;
      uStack_238 = CONCAT71(uStack_ef,uStack_f0);
      uStack_140 = uStack_e8;
      if (piVar2 != (int *)0x0) {
        piVar2[1] = piVar2[1] + 1;
      }
      uStack_130 = auStack_d8;
      iStack_12c = auStack_d4._0_4_;
      if (auStack_d4._0_4_ != 0) {
        *(int *)(auStack_d4._0_4_ + 4) = *(int *)(auStack_d4._0_4_ + 4) + 1;
      }
      uStack_128 = auStack_d4._4_4_;
      iStack_124 = auStack_d4._8_4_;
      if (auStack_d4._8_4_ != 0) {
        *(int *)(auStack_d4._8_4_ + 4) = *(int *)(auStack_d4._8_4_ + 4) + 1;
      }
      uStack_210 = 0x5001482af;
      auStack_230._8_4_ = uStack_138;
      auStack_230._0_8_ = uStack_e8;
      auStack_230._12_4_ = piVar2;
      auStack_220 = _auStack_d8;
      uStack_148 = uStack_238;
      piStack_134 = piVar2;
      unnamed_function_7016(auStack_38,&uStack_210,&uStack_238);
      uStack_14c = 0x15;
      uStack_150 = 0x1507d4;
      uStack_240 = 0x15001507d4;
      unnamed_function_4309(iVar4,0x130000c0,&uStack_240,auStack_38);
      uVar1 = auStack_d4._8_4_;
      if (((int *)auStack_d4._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_d4._8_4_ + 4), *(int *)(auStack_d4._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d4._8_4_ + 8) * 4))(auStack_d4._8_4_);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_d4._0_4_;
      if (((int *)auStack_d4._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_d4._0_4_ + 4), *(int *)(auStack_d4._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d4._0_4_ + 8) * 4))(auStack_d4._0_4_);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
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
      piVar2 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_30._12_4_;
      if (((int *)auStack_30._12_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
    }
    iVar4 = piVar5[1];
    piVar5[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
code_r0x806ae9d1:
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return uVar3;
}



/* F6473   WASM index 6473  Address 0x806ae9fa */

void unnamed_function_6473(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  piVar2 = (int *)*param1;
  if ((piVar2[1] != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar2[1]), piVar1 != (int *)0x0
     )) {
    if (*piVar2 != 0) {
      uStack_8 = 0;
      auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
      unnamed_function_6474(*piVar2,piVar2[2],auStack_28);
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



/* F6474   WASM index 6474  Address 0x806aeac9 */

undefined4 unnamed_function_6474(int param1,uint param2,undefined1 (*param3) [16])

{
  undefined8 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  uVar2 = *(uint *)(param1 + 0x38);
  if ((uVar2 != 0) && (*(int *)(param1 + 0x40) != 0)) {
    uVar4 = uVar2 - 1 & param2;
    uVar8 = popcnt(uVar2);
    if ((1 < uVar8) && (uVar4 = param2, uVar2 <= param2)) {
      uVar4 = param2 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(param1 + 0x34) + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (param2 == uVar5) {
          if (piVar3[2] == param2) {
            iStack_18 = piVar3[3];
            piStack_14 = (int *)piVar3[4];
            if (piStack_14 != (int *)0x0) {
              piStack_14[1] = piStack_14[1] + 1;
            }
            iVar6 = piVar3[5];
            iStack_10 = iVar6;
            unnamed_function_170(aiStack_c,(int *)(param1 + 0x34),piVar3);
            iVar7 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (iVar7 != 0) {
              if (((cStack_4 == '\x01') && (piVar3 = *(int **)(iVar7 + 0x10), piVar3 != (int *)0x0))
                 && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar6 = piVar3[2];
                if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
              unnamed_function_14769(iVar7);
              iVar6 = iStack_10;
            }
            unnamed_function_6985(iVar6);
            auStack_68 = *param3;
            uStack_30 = *(undefined4 *)param3[1];
            iStack_2c = *(int *)(param3[1] + 4);
            uVar1 = *(undefined8 *)param3[1];
            if (iStack_2c != 0) {
              *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
            }
            uStack_28 = *(undefined4 *)(param3[1] + 8);
            iStack_24 = *(int *)(param3[1] + 0xc);
            if (iStack_24 != 0) {
              *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
            }
            uStack_20 = *(undefined4 *)param3[2];
            iStack_1c = *(int *)(param3[2] + 4);
            uStack_48 = *(undefined8 *)param3[2];
            if (iStack_1c != 0) {
              *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
            }
            auStack_58._8_4_ = uStack_28;
            auStack_58._0_8_ = uVar1;
            auStack_58._12_4_ = iStack_24;
            auStack_40 = auStack_68;
            unnamed_function_178(&iStack_18,auStack_68);
            piVar3 = piStack_14;
            if ((piStack_14 != (int *)0x0) &&
               (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
              iVar7 = piVar3[2];
              if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
              }
            }
            return 1;
          }
        }
        else {
          if (uVar8 < 2) {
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



/* F6475   WASM index 6475  Address 0x806aed71 */

void unnamed_function_6475(int *param1,uint param2)

{
  uint3 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined3 uStack_97;
  undefined1 uStack_94;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined4 *apuStack_70 [2];
  undefined4 uStack_68;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  uint uStack_54;
  longlong lStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  puVar3 = puRam001e4660;
  if (puRam001e4660 == (undefined4 *)0x0) {
    iStack_28._1_3_ = 0;
    uStack_24 = 0;
    puVar3 = (undefined4 *)export::_Znwm(0x68);
    uVar1 = iStack_28._1_3_;
    *puVar3 = 0x17430c;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x58,0,puVar3 + 4);
    param1[1] = (int)puVar3;
    *param1 = (int)(puVar3 + 4);
    iStack_28 = (uint)iStack_28._1_3_ << 8;
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    lStack_50 = (ulonglong)CONCAT43(uStack_24,uVar1) << 8;
    unnamed_function_178(param1,&lStack_50);
    return;
  }
  piVar12 = puRam001e4660 + 0xd;
  uVar6 = puRam001e4660[0xe];
  if ((uVar6 != 0) && (puRam001e4660[0x10] != 0)) {
    uVar2 = uVar6 - 1 & param2;
    uVar9 = popcnt(uVar6);
    if ((1 < uVar9) && (uVar2 = param2, uVar6 <= param2)) {
      uVar2 = param2 % uVar6;
    }
    piVar4 = *(int **)(*piVar12 + uVar2 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar10 = piVar4[1];
        if (param2 == uVar10) {
          if (piVar4[2] == param2) {
            *param1 = piVar4[3];
            iVar8 = piVar4[4];
            param1[1] = iVar8;
            if (iVar8 == 0) {
              return;
            }
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            return;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar10 = uVar10 & uVar6 - 1;
          }
          else if (uVar6 <= uVar10) {
            uVar10 = uVar10 % uVar6;
          }
          if (uVar10 != uVar2) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  uStack_54 = param2;
  piStack_5c = (int *)export::_Znwm(0x68);
  *piStack_5c = 0x17430c;
  piStack_5c[1] = 0;
  piStack_5c[2] = 0;
  piStack_60 = piStack_5c + 4;
  memory_fill(0,0x58,0,piStack_60);
  iStack_58 = 0;
  if (puVar3[1] == 0) {
code_r0x806aefa0:
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = *puVar3;
  piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar3[1]);
  if (piVar4 == (int *)0x0) goto code_r0x806aefa0;
  piVar4[2] = piVar4[2] + 1;
  iVar8 = piVar4[1];
  piVar4[1] = iVar8 + -1;
  if (iVar8 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar8 = piVar4[2];
    if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar6 = uStack_54;
  piVar4[2] = piVar4[2] + 1;
  iStack_64 = 0x1971d8;
  uStack_68 = 0x1ee6;
  apuStack_70[0] = (undefined4 *)export::_Znwm(0xc);
  apuStack_70[0][2] = uVar6;
  apuStack_70[0][1] = piVar4;
  *apuStack_70[0] = uVar7;
  iStack_58 = unnamed_function_6984(apuStack_70,15000.0);
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(apuStack_70[0]);
  }
  uVar6 = uStack_54;
  *param1 = (int)piStack_60;
  param1[1] = (int)piStack_5c;
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  auStack_c0._0_4_ = piVar12;
  uVar2 = 0;
  uVar9 = puVar3[0xe];
  if (uVar9 != 0) {
    uVar2 = uVar9 - 1 & uStack_54;
    uVar10 = popcnt(uVar9);
    if ((1 < uVar10) && (uVar2 = uStack_54, uVar9 <= uStack_54)) {
      uVar2 = uStack_54 % uVar9;
    }
    puVar11 = *(undefined4 **)(*piVar12 + uVar2 * 4);
    if ((puVar11 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar11, piVar5 != (int *)0x0)) {
      do {
        uVar13 = piVar5[1];
        if (uStack_54 == uVar13) {
          if (piVar5[2] == uStack_54) {
            uStack_94 = 0;
            goto code_r0x806af36c;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar13 = uVar13 & uVar9 - 1;
          }
          else if (uVar9 <= uVar13) {
            uVar13 = uVar13 % uVar9;
          }
          if (uVar2 != uVar13) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  piVar5 = (int *)export::_Znwm(0x18);
  piVar5[1] = uVar6;
  *piVar5 = 0;
  piVar5[2] = uStack_54;
  piVar5[3] = (int)piStack_60;
  piVar5[4] = (int)piStack_5c;
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  piVar5[5] = iStack_58;
  if ((float)(puVar3[0x10] + 1) <= (float)puVar3[0x11] * (float)uVar9) goto code_r0x806af2cf;
  uVar2 = (uint)((uVar9 & uVar9 - 1) != 0 || uVar9 < 3) | uVar9 << 1;
  uVar9 = (uint)CEIL((float)(puVar3[0x10] + 1) / (float)puVar3[0x11]);
  if (uVar2 <= uVar9) {
    uVar2 = uVar9;
  }
  if (uVar2 == 1) {
    uVar2 = 2;
  }
  else if ((uVar2 & uVar2 - 1) != 0) {
    uVar2 = export::_ZNSt3__212__next_primeEm(uVar2);
  }
  uVar9 = puVar3[0xe];
  if (uVar9 < uVar2) {
code_r0x806af293:
    unnamed_function_207(piVar12,uVar2);
  }
  else if (uVar2 < uVar9) {
    uVar10 = (uint)CEIL((float)(uint)puVar3[0x10] / (float)puVar3[0x11]);
    if ((uVar9 < 3) || (uVar13 = popcnt(uVar9), 1 < uVar13)) {
      uVar10 = export::_ZNSt3__212__next_primeEm(uVar10);
    }
    else {
      iVar8 = clz(uVar10 - 1);
      if (1 < uVar10) {
        uVar10 = 1 << (0x20U - iVar8 & 0x1f);
      }
    }
    if (uVar2 <= uVar10) {
      uVar2 = uVar10;
    }
    if (uVar2 < uVar9) goto code_r0x806af293;
  }
  uVar9 = puVar3[0xe];
  if ((uVar9 & uVar9 - 1) == 0) {
    uVar2 = uVar6 & uVar9 - 1;
  }
  else {
    uVar2 = uVar6;
    if (uVar9 <= uVar6) {
      uVar2 = uVar6 % uVar9;
    }
  }
code_r0x806af2cf:
  iVar8 = *piVar12;
  puVar11 = (undefined4 *)(iVar8 + uVar2 * 4);
  piVar12 = (int *)*puVar11;
  if (piVar12 == (int *)0x0) {
    *piVar5 = puVar3[0xf];
    puVar3[0xf] = piVar5;
    *puVar11 = puVar3 + 0xf;
    if (*piVar5 != 0) {
      uVar6 = *(uint *)(*piVar5 + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar6 = uVar9 - 1 & uVar6;
      }
      else if (uVar9 <= uVar6) {
        uVar6 = uVar6 % uVar9;
      }
      *(int **)(iVar8 + uVar6 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar12;
    *piVar12 = (int)piVar5;
  }
  puVar3[0x10] = puVar3[0x10] + 1;
  uStack_94 = 1;
code_r0x806af36c:
  uStack_80 = 0;
  auStack_90 = ZEXT816(0);
  _uStack_98 = CONCAT31((int3)((uint)piVar5 >> 8),5);
  piStack_74 = (int *)export::_Znwm(0x18);
  piStack_74[5] = 0;
  *piStack_74 = 0x174360;
  *(undefined1 (*) [16])(piStack_74 + 1) = ZEXT816(0);
  piStack_78 = piStack_74 + 3;
  iVar8 = unnamed_function_6472(puVar3,uStack_54,4,&uStack_98);
  if (iVar8 == 0) {
    uStack_a0 = 0;
    auStack_b0 = ZEXT816(0);
    auStack_c0 = ZEXT816(0);
    unnamed_function_6474(puVar3,uStack_54,auStack_c0);
  }
  piVar12 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar8 = piVar12[2];
    if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  piVar12 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar8 = piVar12[2];
    if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  uVar7 = auStack_90._12_4_;
  if (((int *)auStack_90._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(auStack_90._12_4_);
    iVar8 = *(int *)(uVar7 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  iVar8 = piVar4[2];
  if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  piVar12 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar8 = piVar12[2];
    if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  return;
}



/* F6476   WASM index 6476  Address 0x806af5c3 */

void unnamed_function_6476(undefined4 *param1,uint param2,undefined4 *param3)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  int param1_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  
  lVar3 = lRam001de070;
  uVar17 = 0;
  lRam001de070 = lRam001de070 + 1;
  uVar8 = param3[2];
  iVar9 = param3[3];
  if (*(int *)(iVar9 + 4) != 0) {
    param3[2] = 0;
    param3[3] = 0x1743cc;
  }
  uVar13 = uRam001e466c;
  uVar10 = param3[1];
  uVar11 = *param3;
  if (uRam001e466c != 0) {
    uVar12 = popcnt(uRam001e466c);
    if (uVar12 < 2) {
      uVar17 = uRam001e466c - 1 & param2;
    }
    else {
      uVar17 = param2;
      if (uRam001e466c <= param2) {
        uVar17 = param2 % uRam001e466c;
      }
    }
    puVar5 = *(undefined4 **)(iRam001e4668 + uVar17 * 4);
    if ((puVar5 != (undefined4 *)0x0) &&
       (puVar5 = (undefined4 *)*puVar5, puVar5 != (undefined4 *)0x0)) {
      do {
        uVar18 = puVar5[1];
        if (param2 == uVar18) {
          if (puVar5[2] == param2) {
            iVar6 = puVar5[9];
            goto code_r0x806afa4b;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar18 = uVar18 & uRam001e466c - 1;
          }
          else if (uRam001e466c <= uVar18) {
            uVar18 = uVar18 % uRam001e466c;
          }
          if (uVar18 != uVar17) break;
        }
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 != (undefined4 *)0x0);
    }
  }
  puVar5 = (undefined4 *)export::_Znwm(0x28);
  puVar5[2] = param2;
  puVar5[1] = param2;
  *puVar5 = 0;
  *(undefined1 (*) [16])(puVar5 + 4) = ZEXT816(0);
  puVar5[9] = 0x1743cc;
  puVar5[8] = 0x1ee7;
  if ((float)(uRam001e4674 + 1) <= fRam001e4678 * (float)uVar13) goto code_r0x806af997;
  uVar17 = 2;
  uVar12 = (uint)((uVar13 & uVar13 - 1) != 0 || uVar13 < 3) | uVar13 << 1;
  uVar18 = (uint)CEIL((float)(uRam001e4674 + 1) / fRam001e4678);
  if (uVar12 <= uVar18) {
    uVar12 = uVar18;
  }
  if ((uVar12 != 1) && (uVar17 = uVar12, (uVar12 & uVar12 - 1) != 0)) {
    uVar17 = export::_ZNSt3__212__next_primeEm(uVar12);
    uVar13 = uRam001e466c;
  }
  if (uVar13 < uVar17) {
code_r0x806af80c:
    if (0x3fffffff < uVar17) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar17 << 2);
    bVar2 = false;
code_r0x806af824:
    param1_00 = iRam001e4668;
    bVar1 = iRam001e4668 != 0;
    iRam001e4668 = iVar6;
    if (bVar1) {
      unnamed_function_14769(param1_00);
    }
    puVar4 = puRam001e4670;
    iVar6 = iRam001e4668;
    uRam001e466c = uVar17;
    if (!bVar2) {
      if (uVar17 << 2 != 0) {
        memory_fill(0,uVar17 << 2,0,iRam001e4668);
      }
      if (puRam001e4670 != (undefined4 *)0x0) {
        uVar13 = puRam001e4670[1];
        uVar12 = popcnt(uVar17);
        if (uVar12 < 2) {
          uVar13 = uVar13 & uVar17 - 1;
        }
        else if (uVar17 <= uVar13) {
          uVar13 = uVar13 % uVar17;
        }
        *(undefined4 *)(iRam001e4668 + uVar13 * 4) = 0x1e4670;
        puVar15 = (undefined4 *)*puVar4;
        if (puVar15 != (undefined4 *)0x0) {
          do {
            uVar18 = puVar15[1];
            if (uVar12 < 2) {
              uVar18 = uVar18 & uVar17 - 1;
            }
            else if (uVar17 <= uVar18) {
              uVar18 = uVar18 % uVar17;
            }
            puVar16 = puVar15;
            if (uVar18 != uVar13) {
              piVar14 = (int *)(iVar6 + uVar18 * 4);
              if (*piVar14 == 0) {
                *piVar14 = (int)puVar4;
                uVar13 = uVar18;
              }
              else {
                *puVar4 = *puVar15;
                *puVar15 = *(undefined4 *)*piVar14;
                *(undefined4 **)*piVar14 = puVar15;
                puVar16 = puVar4;
              }
            }
            puVar15 = (undefined4 *)*puVar16;
            puVar4 = puVar16;
          } while (puVar15 != (undefined4 *)0x0);
        }
      }
    }
  }
  else if (uVar17 < uVar13) {
    uVar12 = (uint)CEIL((float)uRam001e4674 / fRam001e4678);
    if ((uVar13 < 3) || (uVar18 = popcnt(uVar13), 1 < uVar18)) {
      uVar12 = export::_ZNSt3__212__next_primeEm(uVar12);
    }
    else {
      iVar6 = clz(uVar12 - 1);
      if (1 < uVar12) {
        uVar12 = 1 << (0x20U - iVar6 & 0x1f);
      }
    }
    if (uVar17 <= uVar12) {
      uVar17 = uVar12;
    }
    if (uVar17 < uVar13) {
      if (uVar17 != 0) goto code_r0x806af80c;
      uVar17 = 0;
      iVar6 = 0;
      bVar2 = true;
      goto code_r0x806af824;
    }
  }
  uVar13 = uRam001e466c;
  if ((uRam001e466c & uRam001e466c - 1) == 0) {
    uVar17 = param2 & uRam001e466c - 1;
  }
  else {
    uVar17 = param2;
    if (uRam001e466c <= param2) {
      uVar17 = param2 % uRam001e466c;
    }
  }
code_r0x806af997:
  puVar4 = puRam001e4670;
  iVar6 = iRam001e4668;
  puVar15 = (undefined4 *)(iRam001e4668 + uVar17 * 4);
  puVar16 = (undefined4 *)*puVar15;
  if (puVar16 == (undefined4 *)0x0) {
    *puVar5 = puRam001e4670;
    puRam001e4670 = puVar5;
    *puVar15 = 0x1e4670;
    if (puVar4 != (undefined4 *)0x0) {
      uVar17 = puVar4[1];
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar17 = uVar17 & uVar13 - 1;
      }
      else if (uVar13 <= uVar17) {
        uVar17 = uVar17 % uVar13;
      }
      *(undefined4 **)(iVar6 + uVar17 * 4) = puVar5;
    }
  }
  else {
    *puVar5 = *puVar16;
    *puVar16 = puVar5;
  }
  uRam001e4674 = uRam001e4674 + 1;
  iVar6 = 0x1743cc;
code_r0x806afa4b:
  puVar5[9] = 0x1743cc;
  *(longlong *)(puVar5 + 4) = lVar3;
  puVar5[8] = 0;
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puVar5[6]);
  }
  puVar5[7] = uVar10;
  puVar5[6] = uVar11;
  puVar5[9] = iVar9;
  puVar5[8] = uVar8;
  param1[3] = 0x197204;
  param1[2] = 0x1ee8;
  puVar7 = (uint *)export::_Znwm(0x10);
  *(longlong *)(puVar7 + 2) = lVar3;
  *puVar7 = param2;
  *param1 = puVar7;
  return;
}



/* F6477   WASM index 6477  Address 0x806afac6 */

void unnamed_function_6477(int *param1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *param1_00;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar2 = uRam001e466c;
  iVar1 = iRam001e4668;
  if ((uRam001e466c != 0) && (iRam001e4674 != 0)) {
    uVar8 = *(uint *)*param1;
    uVar9 = uVar8 & uRam001e466c - 1;
    uVar11 = popcnt(uRam001e466c);
    if ((1 < uVar11) && (uVar9 = uVar8, uRam001e466c <= uVar8)) {
      uVar9 = uVar8 % uRam001e466c;
    }
    puVar5 = *(undefined4 **)(iRam001e4668 + uVar9 * 4);
    if ((puVar5 != (undefined4 *)0x0) && (param1_00 = (int *)*puVar5, param1_00 != (int *)0x0)) {
      uVar6 = uRam001e466c - 1;
      do {
        uVar10 = param1_00[1];
        if (uVar8 == uVar10) {
          if (param1_00[2] == uVar8) {
            if (*(longlong *)(param1_00 + 4) != *(longlong *)((uint *)*param1 + 2)) {
              return;
            }
            iVar7 = *param1_00;
            if (uVar11 < 2) {
              uVar8 = uVar8 & uVar6;
            }
            else if (uRam001e466c <= uVar8) {
              uVar8 = uVar8 % uRam001e466c;
            }
            puVar5 = (undefined4 *)(iRam001e4668 + uVar8 * 4);
            piVar3 = (int *)*puVar5;
            do {
              piVar4 = piVar3;
              piVar3 = (int *)*piVar4;
            } while ((int *)*piVar4 != param1_00);
            if (piVar4 == (int *)0x1e4670) {
code_r0x806afc2f:
              if (iVar7 == 0) {
code_r0x806afc5d:
                *puVar5 = 0;
                iVar7 = *param1_00;
                goto code_r0x806afc6c;
              }
              uVar10 = *(uint *)(iVar7 + 4);
              uVar9 = uVar6 & uVar10;
              if ((1 < uVar11) && (uVar9 = uVar10, uRam001e466c <= uVar10)) {
                uVar9 = uVar10 % uRam001e466c;
              }
              if (uVar9 != uVar8) goto code_r0x806afc5d;
            }
            else {
              uVar9 = piVar4[1];
              if (uVar11 < 2) {
                uVar9 = uVar9 & uVar6;
              }
              else if (uRam001e466c <= uVar9) {
                uVar9 = uVar9 % uRam001e466c;
              }
              if (uVar9 != uVar8) goto code_r0x806afc2f;
code_r0x806afc6c:
              if (iVar7 == 0) {
                iVar7 = 0;
                goto code_r0x806afcbe;
              }
              uVar10 = *(uint *)(iVar7 + 4);
            }
            if (uVar11 < 2) {
              uVar10 = uVar10 & uVar6;
            }
            else if (uVar2 <= uVar10) {
              uVar10 = uVar10 % uVar2;
            }
            if (uVar10 != uVar8) {
              *(int **)(iVar1 + uVar10 * 4) = piVar4;
              iVar7 = *param1_00;
            }
code_r0x806afcbe:
            *piVar4 = iVar7;
            iRam001e4674 = iRam001e4674 + -1;
            *param1_00 = 0;
            if (*(uint *)(param1_00[9] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(param1_00[9] + 4) * 4))(param1_00[6]);
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar6;
          }
          else if (uRam001e466c <= uVar10) {
            uVar10 = uVar10 % uRam001e466c;
          }
          if (uVar10 != uVar9) {
            return;
          }
        }
        param1_00 = (int *)*param1_00;
      } while (param1_00 != (int *)0x0);
    }
  }
  return;
}



/* F6478   WASM index 6478  Address 0x806afcf8 */

undefined4 unnamed_function_6478(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  
  if (iRam001e4660 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = unnamed_function_6472(iRam001e4660,param1,param2,param3);
  }
  return uVar1;
}



/* F6479   WASM index 6479  Address 0x806afd19 */

undefined4 unnamed_function_6479(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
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
  
  uVar3 = 0;
  if (iRam001e4660 != 0) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 4;
    uStack_30 = 0x14129b;
    uStack_50 = 0;
    uStack_58 = 3;
    piStack_8 = piStack_4 + 3;
    puStack_44 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_44 + 0x17) = 0;
    *puStack_44 = 0x174328;
    *(undefined8 *)(puStack_44 + 1) = 0;
    *(undefined1 *)(puStack_44 + 3) = 0;
    puStack_48 = puStack_44 + 3;
    auStack_40 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
    uStack_60 = CONCAT44(uStack_2c,uStack_30);
    auStack_88._1_7_ = uStack_57;
    auStack_88[0] = uStack_58;
    auStack_88._8_8_ = uStack_50;
    uStack_78 = CONCAT44(puStack_44,puStack_48);
    unnamed_function_7016(auStack_28,&uStack_60,auStack_88);
    uVar3 = unnamed_function_6472(iRam001e4660,param1,1,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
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
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return uVar3;
}



/* F6480   WASM index 6480  Address 0x806aff74 */

void unnamed_function_6480(int param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)*(int *)(param1 + 0x48);
  while (piVar4 != (int *)0x0) {
    iVar2 = *piVar4;
    piVar1 = (int *)piVar4[4];
    if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(piVar4);
    piVar4 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x40);
  *(undefined4 *)(param1 + 0x40) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0x3c) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x30));
  }
  piVar4 = (int *)*(int *)(param1 + 0x24);
  while (piVar4 != (int *)0x0) {
    iVar2 = *piVar4;
    if (piVar4[4] != 0) {
      piVar4[5] = 0;
      unnamed_function_14769(piVar4[4]);
    }
    unnamed_function_14769(piVar4);
    piVar4 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x1c);
  *(undefined4 *)(param1 + 0x1c) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar4 = *(int **)(param1 + 0x18);
  if ((piVar4 != (int *)0x0) &&
     ((iVar2 = piVar4[2], iVar2 == 0 || (piVar4[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  piVar4 = *(int **)(param1 + 0x10);
  if ((piVar4 != (int *)0x0) &&
     ((iVar2 = piVar4[2], iVar2 == 0 || (piVar4[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  return;
}



/* F6481   WASM index 6481  Address 0x806b00e0 */

void unnamed_function_6481(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4680;
  if ((piRam001e4680 != (int *)0x0) &&
     (iVar2 = piRam001e4680[1], piRam001e4680[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6482   WASM index 6482  Address 0x806b013e */

void unnamed_function_6482(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e4684;
  if (iRam001e4684 != 0) {
    if (iRam001e4688 != 0) {
      iVar2 = iRam001e4688 * 0x14;
      do {
        iVar3 = iVar2 + iVar1;
        piVar4 = *(int **)(iVar3 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        if (*(char *)(iVar3 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x14));
        }
        iVar2 = iVar2 + -0x14;
      } while (iVar2 != 0);
    }
    iRam001e4688 = (iVar1 - iRam001e4684) / 0x14;
    unnamed_function_14769(iRam001e4684);
  }
  return;
}



/* F6483   WASM index 6483  Address 0x806b0219 */

void unnamed_function_6483(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e4698;
  param1_01 = iRam001e4690;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4690 = param1_01;
    if (param1_00[3] != 0) {
      param1_00[4] = 0;
      unnamed_function_14769(param1_00[3]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4690;
  }
  iRam001e4690 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6484   WASM index 6484  Address 0x806b0280 */

void unnamed_function_6484(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)iRam001e46b8;
  iVar3 = iRam001e46b0;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    iRam001e46b0 = iVar3;
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
    iVar3 = iRam001e46b0;
  }
  iRam001e46b0 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  piVar1 = piRam001e46a8;
  if (iRam001e46ac != 0) {
    iRam001e46ac = 0;
    iVar3 = *piRam001e46a8;
    piVar4 = *(int **)(iRam001e46a4 + 4);
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    while (piVar1 != (int *)0x1e46a4) {
      piVar4 = (int *)piVar1[1];
      unnamed_function_14769(piVar1);
      piVar1 = piVar4;
    }
  }
  return;
}



/* F6485   WASM index 6485  Address 0x806b032a */

void unnamed_function_6485(undefined1 (*param1) [16],int param2,undefined8 *param3)

{
  undefined8 *puVar1;
  int iVar2;
  char *pcVar3;
  int param3_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(char *)(param2 + 0xc) == '\x01') {
    if (param3 != (undefined8 *)0x0) {
      if (*(char *)((int)param3 + 0xb) < '\0') {
        *(undefined4 *)((int)param3 + 4) = 8;
        param3 = *(undefined8 **)param3;
      }
      else {
        *(undefined1 *)((int)param3 + 0xb) = 8;
      }
      *(undefined1 *)(param3 + 1) = 0;
      *param3 = 0x70697a6720646162;
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_8 = 0;
    uStack_10 = 0;
    puVar1 = *(undefined8 **)(param2 + 4);
    if (puVar1 == (undefined8 *)0x0) {
      uStack_18 = 0;
    }
    else {
      pcVar3 = *(char **)puVar1;
      uStack_18 = *puVar1;
      if ((((2 < *(uint *)((int)puVar1 + 4)) && (*pcVar3 == -0x11)) && (pcVar3[1] == -0x45)) &&
         (pcVar3[2] == -0x41)) {
        uStack_18 = CONCAT44(*(uint *)((int)puVar1 + 4) - 3,pcVar3 + 3);
      }
    }
    uStack_20 = uStack_18;
    unnamed_function_7018(param1,&uStack_20,&uStack_10);
    if ((param3 != (undefined8 *)0x0) && (&uStack_10 != param3)) {
      iVar2 = (int)uStack_8._3_1_;
      if (*(char *)((int)param3 + 0xb) < '\0') {
        param3_00 = uStack_10._4_4_;
        puVar1 = (undefined8 *)uStack_10;
        if (-1 < iVar2) {
          param3_00 = iVar2;
          puVar1 = &uStack_10;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param3,puVar1,param3_00);
      }
      else if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param3,(undefined8 *)uStack_10,uStack_10._4_4_);
      }
      else {
        *(int *)(param3 + 1) = uStack_8;
        *param3 = uStack_10;
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  return;
}



/* F6486   WASM index 6486  Address 0x806b04e0 */

/* WARNING: Removing unreachable block (ram,0x806b08da) */

void unnamed_function_6486(int param1)

{
  bool bVar1;
  undefined1 auVar2 [12];
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 ****ppppuVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined8 ****ppppuVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined1 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  undefined8 uVar23;
  uint uVar24;
  int iVar25;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 ***pppuStack_3c;
  uint uStack_38;
  char *pcStack_34;
  int *piStack_30;
  int iStack_2c;
  char cStack_28;
  undefined1 uStack_27;
  undefined1 uStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 ***pppuStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar22 = iRam001e4684;
  uVar17 = (undefined1)param1;
  if (((param1 != 0) && ((bRam001e46c4 & 1) == 0)) && (uRam001e4688 != 0)) {
    bRam001e46c4 = uVar17;
    if (0xccccccc < uRam001e4688) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = uRam001e4688 * 0x14;
    param1_00 = (undefined8 *)export::_Znwm(iVar7);
    iVar18 = 0;
    do {
      iVar5 = iVar18;
      puVar8 = (undefined8 *)(iVar5 + (int)param1_00);
      puVar9 = (undefined8 *)(iVar22 + iVar5);
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar8,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
      }
      else {
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar9 + 1);
        *puVar8 = *puVar9;
      }
      *(undefined4 *)((int)puVar8 + 0xc) = *(undefined4 *)((int)puVar9 + 0xc);
      iVar18 = *(int *)(puVar9 + 2);
      *(int *)(puVar8 + 2) = iVar18;
      if (iVar18 != 0) {
        *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
      }
      iVar16 = iRam001e4684;
      iVar18 = iVar5 + 0x14;
    } while (iVar7 != iVar18);
    if (uRam001e4688 != 0) {
      iVar22 = uRam001e4688 * 0x14;
      do {
        iVar7 = iVar22 + iVar16;
        piVar10 = *(int **)(iVar7 + -4);
        if ((piVar10 != (int *)0x0) && (iVar25 = piVar10[1], piVar10[1] = iVar25 + -1, iVar25 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar25 = piVar10[2];
          if ((iVar25 == 0) || (piVar10[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        if (*(char *)(iVar7 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar7 + -0x14));
        }
        iVar22 = iVar22 + -0x14;
      } while (iVar22 != 0);
    }
    cVar3 = cRam001426ab;
    iVar22 = iRam001426a7;
    uRam001e4688 = (iVar16 - iRam001e4684) / 0x14;
    puVar8 = param1_00;
    do {
      piVar10 = *(int **)((int)puVar8 + 0xc);
      piVar11 = *(int **)(puVar8 + 2);
      if (piVar11 != (int *)0x0) {
        piVar11[1] = piVar11[1] + 1;
      }
      unnamed_function_6985(piVar10[6]);
      piVar12 = (int *)piVar10[4];
      piVar10[3] = 0;
      piVar10[4] = 0;
      if ((piVar12 != (int *)0x0) && (iVar7 = piVar12[1], piVar12[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar7 = piVar12[2];
        if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        uStack_18 = *(uint *)(puVar8 + 1);
        uStack_20 = *puVar8;
      }
      uStack_21 = 5;
      uStack_27 = 0;
      iStack_2c = iVar22;
      cStack_28 = cVar3;
      uVar19 = (uint)uStack_18._3_1_;
      uVar20 = uStack_20._4_4_;
      if (-1 < (int)uVar19) {
        uVar20 = uVar19;
      }
      ppppuVar6 = (undefined8 ****)uStack_20;
      uVar14 = uStack_20._4_4_;
      if (5 < uVar20) {
        ppppuVar13 = (undefined8 ****)uStack_20;
        if (-1 < (int)uVar19) {
          ppppuVar13 = (undefined8 ****)&uStack_20;
        }
        uVar20 = uVar20 - 5;
        if (*(int *)((int)ppppuVar13 + uVar20) == iVar22 &&
            (char)((int *)((int)ppppuVar13 + uVar20))[1] == cVar3) {
          if (0x7fffffee < uVar20) {
code_r0x806b0c27:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar20 < 0xb) {
            uStack_8 = CONCAT13((char)uVar20,(undefined3)uStack_8);
            ppppuVar6 = &pppuStack_10;
          }
          else {
            ppppuVar6 = (undefined8 ****)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
            uStack_8 = (uVar20 & 0x7ffffff0) + 0x80000010;
            pppuStack_10 = (undefined8 ***)ppppuVar6;
            uStack_c = uVar20;
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,ppppuVar13,ppppuVar6);
          }
          *(undefined1 *)((int)ppppuVar6 + uVar20) = 0;
          uVar20 = (uStack_8 & 0x7fffffff) - 1;
          uVar24 = (uint)uStack_8._3_1_;
          bVar1 = -1 < (int)uVar24;
          uVar19 = uStack_c;
          if (bVar1) {
            uVar20 = 10;
            uVar19 = uVar24;
          }
          if (uVar20 - uVar19 < 4) {
            uVar14 = uVar19 + 4;
            if (0x7fffffee < uVar14) goto code_r0x806b0c27;
            uVar21 = uVar14;
            if (uVar14 <= uVar20 << 1) {
              uVar21 = uVar20 << 1;
            }
            uVar15 = 0x7ffffff0;
            if (uVar20 < 0x3fffffe8) {
              uVar15 = (uVar21 & 0x7ffffff0) + 0x10;
            }
            ppppuVar6 = (undefined8 ****)export::_Znwm(uVar15);
            if (uVar19 != 0) {
              ppppuVar13 = (undefined8 ****)pppuStack_10;
              if (bVar1) {
                ppppuVar13 = &pppuStack_10;
              }
              memory_copy(0,0,uVar19,ppppuVar13,ppppuVar6);
            }
            *(undefined1 *)((int)ppppuVar6 + uVar14) = 0;
            *(undefined4 *)(uVar19 + (int)ppppuVar6) = 0x7464782d;
            if ((int)uVar24 < 0) {
              unnamed_function_14769(pppuStack_10);
            }
            uVar15 = uVar15 | 0x80000000;
          }
          else {
            ppppuVar6 = (undefined8 ****)pppuStack_10;
            if (bVar1) {
              ppppuVar6 = &pppuStack_10;
            }
            *(undefined4 *)((int)ppppuVar6 + uVar19) = 0x7464782d;
            uVar19 = uVar19 + 4;
            uVar20 = uVar19;
            if (-1 < (int)uStack_8) {
              uStack_8 = CONCAT13((char)uVar19,(undefined3)uStack_8) & 0x7fffffff;
              uVar20 = uStack_c;
            }
            uStack_c = uVar20;
            *(undefined1 *)(uVar19 + (int)ppppuVar6) = 0;
            ppppuVar6 = (undefined8 ****)pppuStack_10;
            uVar14 = uStack_c;
            uVar15 = uStack_8;
          }
          if ((int)uStack_18 < 0) {
            unnamed_function_14769((undefined8 ****)uStack_20);
          }
          uStack_20 = CONCAT44(uVar14,ppppuVar6);
          uVar19 = uVar15 >> 0x18;
          uStack_18 = uVar15;
        }
      }
      pppuStack_3c = (undefined8 ***)ppppuVar6;
      uStack_38 = uVar14;
      if (-1 < (char)uVar19) {
        pppuStack_3c = (undefined8 ***)&uStack_20;
        uStack_38 = uVar19;
      }
      uStack_58 = CONCAT44(uStack_38,pppuStack_3c);
      unnamed_function_6487(&pcStack_34,&uStack_58);
      if (piVar11 != (int *)0x0) {
        piVar11[1] = piVar11[1] + 1;
      }
      iStack_44 = 0x197250;
      uStack_48 = 0x1ef5;
      puStack_50 = (undefined4 *)export::_Znwm(8);
      pcVar4 = pcStack_34;
      puStack_50[1] = piVar11;
      *puStack_50 = piVar10;
      if (*pcStack_34 == '\x01') {
        if ((pcStack_34[1] == '\0') && (piVar10[1] != 0)) {
          iVar16 = piVar10[1] << 3;
          iVar7 = *piVar10;
          do {
            uVar23 = *(undefined8 *)*(undefined1 (*) [12])(pcVar4 + 4);
            pppuStack_10 = (undefined8 ***)uVar23;
            uStack_c = (uint)((ulonglong)uVar23 >> 0x20);
            uStack_8 = *(uint *)(pcVar4 + 0xc);
            auVar2 = *(undefined1 (*) [12])(pcVar4 + 4);
            if (uStack_8 != 0) {
              *(int *)(uStack_8 + 4) = *(int *)(uStack_8 + 4) + 1;
            }
            uStack_4 = CONCAT31(uStack_4._1_3_,pcVar4[0x10]);
            auStack_68._12_4_ = uStack_4;
            auStack_68._0_12_ = auVar2;
            unnamed_function_5202(iVar7,auStack_68);
            iVar7 = iVar7 + 8;
            iVar16 = iVar16 + -8;
          } while (iVar16 != 0);
        }
      }
      else {
        if (*(int *)(pcStack_34 + 0x24) == *(int *)(pcStack_34 + 0x28)) {
          puVar9 = (undefined8 *)unnamed_function_180(pcStack_34 + 0x20,&puStack_50);
        }
        else {
          puVar9 = (undefined8 *)(*(int *)(pcStack_34 + 0x20) + *(int *)(pcStack_34 + 0x24) * 0x10);
          *puVar9 = CONCAT44(uStack_4c,puStack_50);
          *(undefined4 *)(puVar9 + 1) = uStack_48;
          *(int *)((int)puVar9 + 0xc) = iStack_44;
          if (*(int *)(iStack_44 + 4) != 0) {
            uStack_48 = 0;
            iStack_44 = 0x1743cc;
          }
          puVar9 = puVar9 + 2;
        }
        *(int *)(pcVar4 + 0x24) = (int)puVar9 - *(int *)(pcVar4 + 0x20) >> 4;
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
      }
      piVar10 = piStack_30;
      if ((piStack_30 != (int *)0x0) &&
         (iVar7 = piStack_30[1], piStack_30[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
        iVar7 = piVar10[2];
        if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 ****)uStack_20);
      }
      if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar7 = piVar11[2];
        if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      bVar1 = puVar8 != (undefined8 *)((int)param1_00 + iVar5);
      puVar8 = (undefined8 *)((int)puVar8 + 0x14);
    } while (bVar1);
    do {
      piVar10 = *(int **)((int)param1_00 + iVar18 + -4);
      if ((piVar10 != (int *)0x0) && (iVar22 = piVar10[1], piVar10[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar22 = piVar10[2];
        if ((iVar22 == 0) || (piVar10[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (*(char *)((int)param1_00 + iVar18 + -9) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)param1_00 + iVar18 + -0x14));
      }
      iVar18 = iVar18 + -0x14;
    } while (iVar18 != 0);
    unnamed_function_14769(param1_00);
    uVar17 = bRam001e46c4;
  }
  bRam001e46c4 = uVar17;
  return;
}



/* F6487   WASM index 6487  Address 0x806b0cc8 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_6487(undefined8 *param1,undefined4 *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *****pppppuVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint uVar14;
  undefined8 *puVar15;
  int *piVar16;
  undefined4 *****pppppuVar17;
  uint uVar18;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 (*pauStack_6c) [16];
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 (*pauStack_3c) [16];
  int *piStack_38;
  undefined4 uStack_34;
  undefined1 (*pauStack_30) [16];
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined4 ****ppppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 (*pauStack_10) [16];
  undefined4 ****ppppuStack_c;
  byte *pbStack_8;
  int **ppiStack_4;
  
  uVar11 = param2[1];
  if (uVar11 < 0x7fffffef) {
    uVar12 = *param2;
    if (uVar11 < 0xb) {
      uStack_18 = CONCAT13((char)uVar11,(undefined3)uStack_18);
      pppppuVar4 = &ppppuStack_20;
    }
    else {
      pppppuVar4 = (undefined4 *****)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar11 & 0x7ffffff0) + 0x80000010;
      ppppuStack_20 = pppppuVar4;
      uStack_1c = uVar11;
    }
    if (uVar11 != 0) {
      memory_copy(0,0,uVar11,uVar12,pppppuVar4);
    }
    *(undefined1 *)((int)pppppuVar4 + uVar11) = 0;
    if (cRam001e46c4 == '\x01') {
      puVar10 = (undefined4 *)export::_Znwm(0x44);
      pppppuVar4 = (undefined4 *****)ppppuStack_20;
      *puVar10 = 0x19723c;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar10 + 0xd) = ZEXT816(0);
      *(undefined4 **)((int)param1 + 4) = puVar10;
      *(undefined4 **)param1 = puVar10 + 3;
      uVar14 = (uint)uStack_18._3_1_;
      uVar11 = uStack_1c;
      if (-1 < (int)uVar14) {
        uVar11 = uVar14;
      }
      piVar7 = (int *)(uVar11 + 0x15);
      if ((int *)0x7fffffee < piVar7) goto code_r0x806b1a9b;
      if (piVar7 < (int *)0xb) {
        uStack_34 = CONCAT13((char)piVar7,(undefined3)uStack_34);
        pauVar9 = (undefined1 (*) [16])&pauStack_3c;
      }
      else {
        pauVar9 = (undefined1 (*) [16])export::_Znwm(((uint)piVar7 & 0x7ffffff0) + 0x10);
        uStack_34 = ((uint)piVar7 & 0x7ffffff0) + 0x80000010;
        pauStack_3c = pauVar9;
        piStack_38 = piVar7;
      }
      *(ulonglong *)((int)*pauVar9 + 0xd) = CONCAT53(uRam0016722e,uRam0016722b);
      auVar2._13_3_ = uRam0016722b;
      auVar2._0_13_ = auRam0016721e;
      *pauVar9 = auVar2;
      iVar8 = (int)pauVar9[1] + 5;
      if (uVar11 != 0) {
        if (-1 < (int)uVar14) {
          pppppuVar4 = &ppppuStack_20;
        }
        memory_copy(0,0,uVar11,pppppuVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar11) = 0;
      pauStack_30 = pauStack_3c;
      piStack_2c = piStack_38;
      if (-1 < uStack_34._3_1_) {
        pauStack_30 = (undefined1 (*) [16])&pauStack_3c;
        piStack_2c = (int *)(int)uStack_34._3_1_;
      }
      uStack_88 = CONCAT44(piStack_2c,pauStack_30);
      unnamed_function_7005(&piStack_28,&uStack_88);
      uVar12 = *(undefined4 *)param1;
      iVar8 = *(int *)((int)param1 + 4);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iStack_44 = 0x1972a0;
      uStack_48 = 0x1ef6;
      puStack_50 = (undefined4 *)export::_Znwm(8);
      piVar7 = piStack_28;
      puStack_50[1] = iVar8;
      *puStack_50 = uVar12;
      if ((char)*piStack_28 == '\x01') {
        if (*(char *)((int)piStack_28 + 1) == '\0') {
          ppppuStack_c = (undefined4 ****)piStack_28[1];
          pbVar13 = (byte *)piStack_28[2];
          if (pbVar13 == (byte *)0x0) {
            ppiStack_4 = (int **)((uint)ppiStack_4._1_3_ << 8);
            pbStack_8 = (byte *)0x0;
            pauStack_10 = (undefined1 (*) [16])0xc8;
            auStack_a8._4_4_ = ppppuStack_c;
            auStack_a8._0_4_ = 200;
            auStack_a8._8_4_ = 0;
            auStack_a8._12_4_ = ppiStack_4;
            unnamed_function_5202(puStack_50,auStack_a8);
          }
          else {
            *(int *)(pbVar13 + 4) = *(int *)(pbVar13 + 4) + 2;
            pauStack_10 = (undefined1 (*) [16])0xc8;
            ppiStack_4 = (int **)((uint)ppiStack_4._1_3_ << 8);
            auStack_98._4_4_ = ppppuStack_c;
            auStack_98._0_4_ = 200;
            auStack_98._8_4_ = pbVar13;
            auStack_98._12_4_ = ppiStack_4;
            pbStack_8 = pbVar13;
            unnamed_function_5202(puStack_50,auStack_98);
            iVar8 = *(int *)(pbVar13 + 4);
            *(int *)(pbVar13 + 4) = iVar8 + -1;
            if (iVar8 == 0) {
              (**(code **)((ulonglong)*(uint *)(*(int *)pbVar13 + 8) * 4))(pbVar13);
              iVar8 = *(int *)(pbVar13 + 8);
              if ((iVar8 == 0) || (*(int *)(pbVar13 + 8) = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)pbVar13 + 0x10) * 4))(pbVar13);
              }
            }
          }
        }
      }
      else {
        if (piStack_28[7] == piStack_28[8]) {
          puVar15 = (undefined8 *)unnamed_function_180(piStack_28 + 6,&puStack_50);
        }
        else {
          puVar15 = (undefined8 *)(piStack_28[6] + piStack_28[7] * 0x10);
          *puVar15 = CONCAT44(uStack_4c,puStack_50);
          *(undefined4 *)(puVar15 + 1) = uStack_48;
          *(int *)((int)puVar15 + 0xc) = iStack_44;
          if (*(int *)(iStack_44 + 4) != 0) {
            uStack_48 = 0;
            iStack_44 = 0x1743cc;
          }
          puVar15 = puVar15 + 2;
        }
        piVar7[7] = (int)puVar15 - piVar7[6] >> 4;
      }
      uVar12 = *(undefined4 *)param1;
      iVar8 = *(int *)((int)param1 + 4);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar5 = 0x1972b0;
      iStack_54 = 0x1972b0;
      uStack_58 = 0x1ef7;
      puStack_60 = (undefined4 *)export::_Znwm(8);
      piVar7 = piStack_28;
      puStack_60[1] = iVar8;
      *puStack_60 = uVar12;
      if ((char)*piStack_28 == '\x01') {
        if (*(char *)((int)piStack_28 + 1) == '\x01') {
          pbStack_8 = (byte *)0x0;
          ppiStack_4 = (int **)((uint)ppiStack_4 & 0xffffff00);
          pauStack_10 = (undefined1 (*) [16])0x0;
          ppppuStack_c = (undefined4 *****)0x0;
          uStack_b8 = 0;
          lStack_b0 = ZEXT48(ppiStack_4) << 0x20;
          unnamed_function_5202(puStack_60,&uStack_b8);
        }
      }
      else {
        if (piStack_28[10] == piStack_28[0xb]) {
          puVar15 = (undefined8 *)unnamed_function_180(piStack_28 + 9,&puStack_60);
        }
        else {
          puVar15 = (undefined8 *)(piStack_28[9] + piStack_28[10] * 0x10);
          *(undefined4 *)((int)puVar15 + 0xc) = 0x1972b0;
          *puVar15 = CONCAT44(uStack_5c,puStack_60);
          *(undefined4 *)(puVar15 + 1) = 0x1ef7;
          iStack_54 = 0x1743cc;
          uStack_58 = 0;
          puVar15 = puVar15 + 2;
        }
        piVar7[10] = (int)puVar15 - piVar7[9] >> 4;
        iVar5 = iStack_54;
      }
      if (*(uint *)(iVar5 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_60);
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
      }
      piVar7 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (uStack_34 < 0) {
        unnamed_function_14769(pauStack_3c);
      }
    }
    else {
      if (uRam001e4688 != 0) {
        iVar8 = uRam001e4688 * 0x14;
        piVar7 = piRam001e4684;
        uVar11 = uStack_1c;
        pppppuVar4 = (undefined4 *****)ppppuStack_20;
        if (-1 < uStack_18._3_1_) {
          uVar11 = (int)uStack_18._3_1_;
          pppppuVar4 = &ppppuStack_20;
        }
        do {
          uVar18 = (uint)*(char *)((int)piVar7 + 0xb);
          uVar14 = piVar7[1];
          if (-1 < (int)uVar18) {
            uVar14 = uVar18;
          }
          if (uVar14 == uVar11) {
            piVar16 = (int *)*piVar7;
            if (-1 < (int)uVar18) {
              piVar16 = piVar7;
            }
            iVar5 = unnamed_function_14743(piVar16,pppppuVar4,uVar11);
            if (iVar5 == 0) {
              piVar16 = (int *)piVar7[3];
              piVar7 = (int *)piVar7[4];
              if (piVar7 == (int *)0x0) {
                if (piVar16 == (int *)0x0) break;
              }
              else {
                piVar7[1] = piVar7[1] + 1;
                if (piVar16 == (int *)0x0) {
                  iVar8 = piVar7[1];
                  piVar7[1] = iVar8 + -1;
                  if (iVar8 == 0) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar8 = piVar7[2];
                    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  break;
                }
              }
              puVar10 = (undefined4 *)export::_Znwm(0x44);
              *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
              *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
              *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
              *(undefined1 (*) [16])(puVar10 + 0xd) = ZEXT816(0);
              *puVar10 = 0x19723c;
              *(undefined4 **)((int)param1 + 4) = puVar10;
              *(undefined4 **)param1 = puVar10 + 3;
              if (piVar16[1] == piVar16[2]) {
                puVar6 = (undefined4 *)unnamed_function_711(piVar16,param1);
              }
              else {
                puVar6 = (undefined4 *)(*piVar16 + piVar16[1] * 8);
                puVar6[1] = puVar10;
                *puVar6 = puVar10 + 3;
                puVar10[1] = puVar10[1] + 1;
                puVar6 = puVar6 + 2;
              }
              piVar16[1] = (int)puVar6 - *piVar16 >> 3;
              if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar8 = piVar7[2];
                if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              goto code_r0x806b1b00;
            }
          }
          piVar7 = piVar7 + 5;
          iVar8 = iVar8 + -0x14;
        } while (iVar8 != 0);
      }
      if (((iRam001e467c == 0) || (iVar8 = unnamed_function_4301(iRam001e467c), iVar8 == 0)) ||
         (iVar8 = unnamed_function_172(iRam001e467c + 0xd8,&ppppuStack_20), iVar8 == 0)) {
        piVar7 = (int *)export::_Znwm(0x38);
        piVar7[4] = 0;
        piVar7[5] = 0;
        *piVar7 = 0x1972c8;
        piVar7[1] = 0;
        piVar7[2] = 0;
        *(undefined1 (*) [16])(piVar7 + 6) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar7 + 10) = ZEXT816(0);
        pauStack_3c = (undefined1 (*) [16])(piVar7 + 4);
        piStack_38 = piVar7;
        piStack_24 = (int *)export::_Znwm(0x44);
        *piStack_24 = 0x19723c;
        *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_24 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_24 + 9) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_24 + 0xd) = ZEXT816(0);
        piStack_28 = piStack_24 + 3;
        iVar8 = unnamed_function_711((undefined1 (*) [16])(piVar7 + 4),&piStack_28);
        piVar7[5] = iVar8 - piVar7[4] >> 3;
        uVar11 = uRam001e4688;
        piVar7 = piRam001e4684 + uRam001e4688 * 5;
        ppiStack_4 = &piRam001e4684;
        pbStack_8 = (byte *)&pauStack_3c;
        ppppuStack_c = &ppppuStack_20;
        pauStack_10 = (undefined1 (*) [16])&piStack_14;
        piStack_14 = piVar7;
        if (uRam001e4688 == uRam001e468c) {
          uVar14 = uRam001e4688 + 1;
          if (0xccccccc < uVar14) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar18 = uRam001e468c << 1;
          if (uRam001e468c << 1 <= uVar14) {
            uVar18 = uVar14;
          }
          uVar14 = 0xccccccc;
          if (uRam001e468c < 0x6666666) {
            uVar14 = uVar18;
          }
          if (uVar14 == 0) {
            iVar8 = 0;
          }
          else {
            if (0xccccccc < uVar14) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar8 = export::_Znwm(uVar14 * 0x14);
          }
          puVar15 = (undefined8 *)(iVar8 + uVar11 * 0x14);
          if (uStack_18 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar15,ppppuStack_20,uStack_1c);
          }
          else {
            *(int *)(puVar15 + 1) = uStack_18;
            *puVar15 = CONCAT44(uStack_1c,ppppuStack_20);
          }
          *(undefined1 (**) [16])((int)puVar15 + 0xc) = pauStack_3c;
          *(int **)(puVar15 + 2) = piStack_38;
          if (piStack_38 != (int *)0x0) {
            piStack_38[1] = piStack_38[1] + 1;
          }
          piVar7 = piRam001e4684;
          piVar16 = (int *)((int)puVar15 + uRam001e4688 * -0x14);
          if (uRam001e4688 * 0x14 != 0) {
            memory_copy(0,0,uRam001e4688 * 0x14,piRam001e4684,piVar16);
          }
          uRam001e4688 = (int)(uRam001e4688 * 0x14 + 0x14) / 0x14;
          bVar1 = piRam001e4684 != (int *)0x0;
          piRam001e4684 = piVar16;
          uRam001e468c = uVar14;
          if (bVar1) {
            unnamed_function_14769(piVar7);
          }
          *(int *)*pauStack_10 = (int)puVar15 + 0x14;
        }
        else {
          if (uStack_18 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piVar7,ppppuStack_20,uStack_1c);
          }
          else {
            piVar7[2] = uStack_18;
            *(ulonglong *)piVar7 = CONCAT44(uStack_1c,ppppuStack_20);
          }
          piVar7[3] = (int)pauStack_3c;
          piVar7[4] = (int)piStack_38;
          if (piStack_38 != (int *)0x0) {
            piStack_38[1] = piStack_38[1] + 1;
          }
          piStack_14 = piStack_14 + 5;
        }
        uRam001e4688 = ((int)piStack_14 - (int)piRam001e4684) / 0x14;
        iVar8 = unnamed_function_6491(&ppppuStack_20,&pauStack_3c);
        pppppuVar4 = (undefined4 *****)ppppuStack_20;
        if (iVar8 == 0) {
          uVar14 = (uint)uStack_18._3_1_;
          uVar11 = uStack_1c;
          if (-1 < (int)uVar14) {
            uVar11 = uVar14;
          }
          pppppuVar17 = (undefined4 *****)(uVar11 + 0x15);
          if ((undefined4 *****)0x7fffffee < pppppuVar17) goto code_r0x806b1a9b;
          if (pppppuVar17 < (undefined4 *****)0xb) {
            uStack_64 = (byte *)CONCAT13((char)pppppuVar17,(undefined3)uStack_64);
            pauVar9 = (undefined1 (*) [16])&pauStack_6c;
          }
          else {
            pauVar9 = (undefined1 (*) [16])export::_Znwm(((uint)pppppuVar17 & 0x7ffffff0) + 0x10);
            uStack_64 = _type_ram_80000008.type_0.param_types + ((uint)pppppuVar17 & 0x7ffffff0) + 1
            ;
            pauStack_6c = pauVar9;
            ppppuStack_68 = pppppuVar17;
          }
          *(ulonglong *)(*pauVar9 + 0xd) = CONCAT53(uRam0016e261,uRam0016e25e);
          auVar3._13_3_ = uRam0016e25e;
          auVar3._0_13_ = auRam0016e251;
          *pauVar9 = auVar3;
          if (uVar11 != 0) {
            if (-1 < (int)uVar14) {
              pppppuVar4 = &ppppuStack_20;
            }
            memory_copy(0,0,uVar11,pppppuVar4,pauVar9[1] + 5);
          }
          (pauVar9[1] + 5)[uVar11] = 0;
          puVar10 = (undefined4 *)export::_Znwm(0x44);
          *puVar10 = 0x19723c;
          *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar10 + 0xd) = ZEXT816(0);
          *(undefined4 **)((int)param1 + 4) = puVar10;
          *(undefined4 **)param1 = puVar10 + 3;
          pauStack_10 = pauStack_6c;
          ppppuStack_c = ppppuStack_68;
          pbStack_8 = uStack_64;
          unnamed_function_5204(param1,&pauStack_10);
          if ((int)pbStack_8 < 0) {
            unnamed_function_14769(pauStack_10);
          }
          piVar7 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
        }
        else {
          *param1 = CONCAT44(piStack_24,piStack_28);
        }
        piVar7 = piStack_38;
        if ((piStack_38 != (int *)0x0) &&
           (iVar8 = piStack_38[1], piStack_38[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
      else {
        puVar10 = (undefined4 *)export::_Znwm(0x44);
        *puVar10 = 0x19723c;
        *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar10 + 0xd) = ZEXT816(0);
        *(undefined4 **)((int)param1 + 4) = puVar10;
        *(undefined4 **)param1 = puVar10 + 3;
        ppppuStack_c = (undefined4 *****)0x0;
        pbStack_8 = (byte *)0x0;
        pauStack_10 = (undefined1 (*) [16])0x199;
        ppiStack_4 = (int **)((uint)ppiStack_4 & 0xffffff00);
        auStack_80._12_4_ = ppiStack_4;
        auStack_80._0_12_ = ZEXT812(0x199);
        unnamed_function_5202(param1,auStack_80);
      }
    }
code_r0x806b1b00:
    if (uStack_18 < 0) {
      unnamed_function_14769(ppppuStack_20);
    }
    return;
  }
code_r0x806b1a9b:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6488   WASM index 6488  Address 0x806b1b27 */

void unnamed_function_6488(undefined4 *param1,undefined1 (*param2) [12])

{
  undefined1 auVar1 [12];
  int iVar2;
  int param1_00;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  iVar2 = (*(int **)*param1)[1];
  if (iVar2 != 0) {
    iVar2 = iVar2 << 3;
    param1_00 = **(int **)*param1;
    do {
      uStack_10 = *(undefined8 *)*param2;
      iStack_8 = *(int *)(*param2 + 8);
      auVar1 = *param2;
      if (iStack_8 != 0) {
        *(int *)(iStack_8 + 4) = *(int *)(iStack_8 + 4) + 1;
      }
      uStack_4 = CONCAT31(uStack_4._1_3_,param2[1][0]);
      auStack_20._12_4_ = uStack_4;
      auStack_20._0_12_ = auVar1;
      unnamed_function_5202(param1_00,auStack_20);
      param1_00 = param1_00 + 8;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  return;
}



/* F6489   WASM index 6489  Address 0x806b1bb5 */

void unnamed_function_6489(undefined4 *param1,undefined4 *param2)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  uStack_c = *param2;
  piVar1 = (int *)param2[1];
  if (piVar1 == (int *)0x0) {
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    piStack_8 = (int *)0x0;
    uStack_10 = 200;
    auStack_30._4_4_ = uStack_c;
    auStack_30._0_4_ = 200;
    auStack_30._8_4_ = 0;
    auStack_30._12_4_ = iStack_4;
    unnamed_function_5202(param1_00,auStack_30);
  }
  else {
    piVar1[1] = piVar1[1] + 2;
    uStack_10 = 200;
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    auStack_20._4_4_ = uStack_c;
    auStack_20._0_4_ = 200;
    auStack_20._8_4_ = piVar1;
    auStack_20._12_4_ = iStack_4;
    piStack_8 = piVar1;
    unnamed_function_5202(param1_00,auStack_20);
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6490   WASM index 6490  Address 0x806b1ca0 */

void unnamed_function_6490(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_20;
  longlong lStack_18;
  undefined5 uStack_10;
  undefined3 uStack_b;
  undefined5 uStack_8;
  uint3 uStack_3;
  
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_b = 0;
  uStack_20 = 0;
  lStack_18 = (ulonglong)uStack_3 << 0x28;
  unnamed_function_5202(*param1,&uStack_20);
  return;
}



/* F6491   WASM index 6491  Address 0x806b1ce0 */

undefined4 unnamed_function_6491(int *param1,int *param2)

{
  undefined4 uVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puStack_18;
  ulonglong uStack_14;
  undefined1 auStack_c [8];
  int iStack_4;
  
  piVar3 = *(int **)(*param2 + 0x10);
  *(undefined8 *)(*param2 + 0xc) = 0;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar4 = *param2;
  *(undefined4 *)(iVar4 + 0x14) = 0;
  unnamed_function_6985(*(undefined4 *)(iVar4 + 0x18));
  uVar1 = 1;
  if ((iRam001e467c != 0) && (iVar4 = unnamed_function_4301(iRam001e467c), iVar4 != 0)) {
    uVar1 = 0;
    iStack_4 = iRam001e467c + 0xd8;
    unnamed_function_228(auStack_c,&iStack_4,param1,param1);
    uVar6 = (uint)*(char *)((int)param1 + 0xb);
    uVar5 = param1[1];
    if (-1 < (int)uVar6) {
      uVar5 = uVar6;
    }
    if (uVar5 < 0x21) {
      puStack_18 = (undefined8 *)export::_Znwm(0x28);
      *(undefined1 (*) [16])(puStack_18 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puStack_18 + 1) = ZEXT816(0);
      *puStack_18 = 0x7e0000a100000024;
      if (uVar5 != 0) {
        piVar3 = (int *)*param1;
        if (-1 < (int)uVar6) {
          piVar3 = param1;
        }
        memory_copy(0,0,uVar5,piVar3,puStack_18 + 1);
      }
      uStack_14 = 0x2800000028;
      unnamed_function_4310(iRam001e467c,&puStack_18);
      if (puStack_18 != (undefined8 *)0x0) {
        uStack_14 = uStack_14 & 0xffffffff00000000;
        unnamed_function_14769(puStack_18);
      }
      dVar2 = import::h::now();
      *(double *)(*param2 + 0x20) = dVar2;
      unnamed_function_6499(param1,param2,30000.0);
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* F6492   WASM index 6492  Address 0x806b1e8f */

void unnamed_function_6492(undefined4 param1)

{
  if (*(uint *)(iRam001e4724 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e4724 + 4) * 4))(uRam001e4718);
  }
  if (*(uint *)(iRam001e4714 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e4714 + 4) * 4))(uRam001e4708);
  }
  if (*(uint *)(iRam001e4704 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e4704 + 4) * 4))(uRam001e46f8);
  }
  if (*(uint *)(iRam001e46f4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e46f4 + 4) * 4))(uRam001e46e8);
  }
  if (*(uint *)(iRam001e46e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e46e4 + 4) * 4))(uRam001e46d8);
  }
  if (*(uint *)(iRam001e46d4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e46d4 + 4) * 4))(uRam001e46c8);
  }
  return;
}



/* F6493   WASM index 6493  Address 0x806b1f41 */

void unnamed_function_6493(void)

{
  if (cRam001e4728 == '\0') {
    uRam001e4724 = 0x1743cc;
    uRam001e4720 = 0x18d9;
    uRam001e4714 = 0x1743cc;
    uRam001e4710 = 0x1d5;
    uRam001e4704 = 0x1743cc;
    uRam001e4700 = 0x1d5;
    uRam001e46f4 = 0x1743cc;
    uRam001e46f0 = 0x1d5;
    uRam001e46e4 = 0x1743cc;
    uRam001e46e0 = 0x1d5;
    uRam001e46d4 = 0x1743cc;
    uRam001e46d0 = 0x1d5;
    unnamed_function_14685(0x1ef8);
    cRam001e4728 = '\x01';
  }
  return;
}



/* F6494   WASM index 6494  Address 0x806b1ff1 */

void unnamed_function_6494(int *param1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  ulonglong uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint uStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  ulonglong auStack_28 [2];
  ulonglong *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined8 *puStack_8;
  
  iVar14 = 0;
  iVar5 = 0;
  iStack_2c = 0;
  uStack_34 = 0;
  if (param1[1] != 0) {
    puVar8 = (uint *)*param1;
    puVar9 = puVar8 + param1[1];
    do {
      uVar3 = uRam001e46b4;
      uStack_38 = *puVar8;
      uVar11 = (ulonglong)uStack_38;
      uVar12 = uRam001e46b4;
      if (iRam001e46bc == 0) {
        uVar12 = 0;
      }
      uVar4 = uVar11;
      if (uVar12 != 0) {
        uStack_10 = uVar11;
        uVar6 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
        iVar2 = iRam001e46b0;
        uVar12 = uVar6 & uVar3 - 1;
        uVar15 = popcnt(uVar3);
        bVar1 = 1 < uVar15;
        if ((bVar1) && (uVar12 = uVar6, uVar3 <= uVar6)) {
          uVar12 = uVar6 % uVar3;
        }
        piVar10 = *(int **)(iRam001e46b0 + uVar12 * 4);
        if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
          do {
            uVar15 = piVar10[1];
            if (uVar15 == uVar6) {
              if (*(ulonglong *)(piVar10 + 2) == uVar11) goto code_r0x806b22bf;
            }
            else {
              if (bVar1) {
                if (uVar3 <= uVar15) {
                  uVar15 = uVar15 % uVar3;
                }
              }
              else {
                uVar15 = uVar15 & uVar3 - 1;
              }
              if (uVar15 != uVar12) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        auStack_28[0] = uVar11;
        uStack_10 = uVar11;
        uVar6 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
        uVar12 = uVar6 & uVar3 - 1;
        if ((bVar1) && (uVar12 = uVar6, uVar3 <= uVar6)) {
          uVar12 = uVar6 % uVar3;
        }
        piVar10 = *(int **)(iVar2 + uVar12 * 4);
        uVar4 = auStack_28[0];
        if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
          do {
            uVar15 = piVar10[1];
            if (uVar15 == uVar6) {
              if (*(ulonglong *)(piVar10 + 2) == uVar11) goto code_r0x806b224f;
            }
            else {
              if (bVar1) {
                if (uVar3 <= uVar15) {
                  uVar15 = uVar15 % uVar3;
                }
              }
              else {
                uVar15 = uVar15 & uVar3 - 1;
              }
              if (uVar15 != uVar12) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
      auStack_28[0] = uVar4;
      piVar7 = (int *)export::_Znwm(0x10);
      piVar7[1] = 0x1e46a4;
      *(ulonglong *)(piVar7 + 2) = uVar11;
      piRam001e46a4[1] = (int)piVar7;
      piVar10 = piVar7;
      *piVar7 = (int)piRam001e46a4;
      piRam001e46a4 = piVar10;
      iRam001e46ac = iRam001e46ac + 1;
      puStack_18 = auStack_28;
      uStack_14 = 0x1e46b0;
      unnamed_function_333(&uStack_10,&uStack_14,puStack_18,&puStack_18);
      *(int **)((int)uStack_10 + 0x10) = piVar7;
      iVar14 = uStack_34._4_4_;
      iVar5 = (int)uStack_34;
code_r0x806b224f:
      puVar13 = (uint *)(iVar5 + iVar14 * 4);
      auStack_28[0] = CONCAT44(auStack_28[0]._4_4_,puVar13);
      puStack_8 = &uStack_34;
      uStack_10 = CONCAT44(&uStack_38,auStack_28);
      if (iStack_2c == iVar14) {
        unnamed_function_350(&uStack_10);
        puVar13 = (uint *)auStack_28[0];
      }
      else {
        *puVar13 = uStack_38;
        puVar13 = puVar13 + 1;
      }
      iVar14 = (int)puVar13 - (int)uStack_34 >> 2;
      uStack_34 = CONCAT44(iVar14,(int)uStack_34);
      iVar5 = (int)uStack_34;
code_r0x806b22bf:
      puVar8 = puVar8 + 1;
    } while (puVar8 != puVar9);
  }
  unnamed_function_6495(&uStack_34);
  iVar14 = (int)uStack_34;
  if ((int)uStack_34 != 0) {
    uStack_34 = uStack_34 & 0xffffffff;
    unnamed_function_14769(iVar14);
  }
  return;
}



/* F6495   WASM index 6495  Address 0x806b22fb */

void unnamed_function_6495(int *param1)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int param1_00;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar10 = 0;
  uVar13 = 0;
  iVar12 = 0;
  iVar11 = 0;
  if (((iRam001e467c != 0) && (iVar4 = unnamed_function_4301(iRam001e467c), iVar4 != 0)) &&
     (uVar5 = param1[1], uVar5 != 0)) {
    do {
      uVar6 = uVar5 - uVar13;
      iVar4 = uVar6 * 4;
      param1_00 = iVar4 + 0xc;
      bVar1 = 0x3f < uVar6;
      if (bVar1) {
        param1_00 = 0x10c;
      }
      piStack_c = (int *)export::_Znwm(param1_00);
      if (param1_00 != 0) {
        memory_fill(0,param1_00,0,piStack_c);
      }
      if (bVar1) {
        uVar6 = 0x40;
      }
      piStack_c[2] = uVar6;
      piStack_c[1] = 0x7e0000a3;
      iVar4 = iVar4 + 8;
      if (bVar1) {
        iVar4 = 0x108;
      }
      *piStack_c = iVar4;
      if (uVar5 != uVar13) {
        uVar5 = uVar5 + iVar12;
        uVar6 = 1;
        if (1 < uVar5) {
          uVar6 = uVar5;
        }
        uVar7 = 0x40;
        if (uVar6 < 0x40) {
          uVar7 = uVar6;
        }
        iVar4 = *param1;
        uVar6 = 0;
        if ((3 < uVar5) && ((uint)(iVar4 - (int)(piStack_c + iVar11 * -0x40 + 3)) < 0xfffffff1)) {
          pauVar2 = (undefined1 (*) [16])(piStack_c + 3);
          uVar6 = uVar7 & 0x7c;
          pauVar8 = (undefined1 (*) [16])(iVar4 + iVar10);
          uVar5 = uVar6;
          do {
            *pauVar2 = *pauVar8;
            pauVar2 = pauVar2 + 1;
            pauVar8 = pauVar8 + 1;
            uVar5 = uVar5 - 4;
          } while (uVar5 != 0);
          if (uVar7 == uVar6) goto code_r0x806b24e9;
        }
        uVar5 = uVar7 & 3;
        if (uVar5 != 0) {
          piVar3 = piStack_c + uVar6 + 3;
          piVar15 = (int *)(iVar4 + uVar6 * 4 + iVar10);
          do {
            *piVar3 = *piVar15;
            piVar3 = piVar3 + 1;
            piVar15 = piVar15 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        if (uVar6 - uVar7 < 0xfffffffd) {
          iVar14 = uVar6 + (uVar7 & 3);
          iVar9 = uVar7 - iVar14;
          iVar4 = iVar4 + iVar10;
          piVar3 = piStack_c;
          do {
            piVar15 = (int *)(iVar14 * 4 + iVar4);
            piVar3[iVar14 + 3] = *piVar15;
            piVar3[iVar14 + 4] = piVar15[1];
            piVar3[iVar14 + 5] = piVar15[2];
            piVar3[iVar14 + 6] = piVar15[3];
            piVar3 = piVar3 + 4;
            iVar4 = iVar4 + 0x10;
            iVar9 = iVar9 + -4;
          } while (iVar9 != 0);
        }
      }
code_r0x806b24e9:
      iStack_8 = param1_00;
      iStack_4 = param1_00;
      unnamed_function_4310(iRam001e467c,&piStack_c);
      if (piStack_c != (int *)0x0) {
        iStack_8 = 0;
        unnamed_function_14769(piStack_c);
      }
      iVar10 = iVar10 + 0x100;
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 + -0x40;
      uVar13 = uVar13 + 0x40;
      uVar5 = param1[1];
    } while (uVar13 < uVar5);
  }
  return;
}



/* F6496   WASM index 6496  Address 0x806b255d */

void unnamed_function_6496(ulonglong param1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *param1_00;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  ulonglong auStack_10 [2];
  
  uVar1 = uRam001e46b4;
  if ((uRam001e46b4 != 0) && (iRam001e46bc != 0)) {
    auStack_10[0] = param1;
    uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_10,8);
    uVar5 = uVar2 & uVar1 - 1;
    uVar8 = popcnt(uVar1);
    if ((1 < uVar8) && (uVar5 = uVar2, uVar1 <= uVar2)) {
      uVar5 = uVar2 % uVar1;
    }
    piVar3 = *(int **)(iRam001e46b0 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar2 == uVar6) {
          if (*(ulonglong *)(piVar3 + 2) == param1) {
            param1_00 = (int *)piVar3[4];
            iVar4 = *param1_00;
            piVar7 = (int *)param1_00[1];
            *(int **)(iVar4 + 4) = piVar7;
            *piVar7 = iVar4;
            iRam001e46ac = iRam001e46ac + -1;
            unnamed_function_14769(param1_00);
            unnamed_function_170(auStack_10,0x1e46b0,piVar3);
            iVar4 = (int)auStack_10[0];
            auStack_10[0] = auStack_10[0] & 0xffffffff00000000;
            if (iVar4 == 0) {
              return;
            }
            unnamed_function_14769(iVar4);
            return;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar6 = uVar6 & uVar1 - 1;
          }
          else if (uVar1 <= uVar6) {
            uVar6 = uVar6 % uVar1;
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



/* F6497   WASM index 6497  Address 0x806b269e */

/* WARNING: Removing unreachable block (ram,0x806b29bb) */

void unnamed_function_6497(undefined4 param1,undefined4 param2,int param3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar8 = *(int **)(param3 + 4);
  if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], 0x2b < iVar9 - 4U)) {
    iVar10 = *piVar8;
    uVar12 = 0;
    dRam001e4730 = import::h::now();
    do {
      iVar11 = uVar12 + iVar10;
      if (*(char *)(iVar11 + 4) == '\0') {
code_r0x806b2751:
        if (10 < uVar12) goto code_r0x806b2769;
        uStack_4 = CONCAT13((char)uVar12,(undefined3)uStack_4);
        ppppuVar4 = &pppuStack_c;
        goto code_r0x806b2799;
      }
      if (*(char *)(iVar11 + 5) == '\0') {
        uVar12 = uVar12 + 1;
        goto code_r0x806b2751;
      }
      if (*(char *)(iVar11 + 6) == '\0') {
        uVar12 = uVar12 + 2;
        goto code_r0x806b2751;
      }
      if (*(char *)(iVar11 + 7) == '\0') {
        uVar12 = uVar12 + 3;
        goto code_r0x806b2751;
      }
      uVar12 = uVar12 + 4;
    } while (uVar12 != 0x20);
    uVar12 = 0x20;
code_r0x806b2769:
    ppppuVar4 = (undefined4 ****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar12 & 0x7ffffff0) + 0x80000010;
    pppuStack_c = ppppuVar4;
    uStack_8 = uVar12;
code_r0x806b2799:
    if (uVar12 != 0) {
      memory_copy(0,0,uVar12,iVar10 + 4,ppppuVar4);
    }
    *(undefined1 *)((int)ppppuVar4 + uVar12) = 0;
    uVar12 = (uint)uStack_4._3_1_;
    if (iRam001e4688 != 0) {
      iVar11 = iRam001e4688 * 0x14;
      piVar8 = piRam001e4684;
      uVar13 = uStack_8;
      ppppuVar4 = (undefined4 ****)pppuStack_c;
      if (-1 < (int)uVar12) {
        uVar13 = uVar12;
        ppppuVar4 = &pppuStack_c;
      }
      do {
        uVar17 = (uint)*(char *)((int)piVar8 + 0xb);
        uVar14 = piVar8[1];
        if (-1 < (int)uVar17) {
          uVar14 = uVar17;
        }
        if (uVar14 == uVar13) {
          piVar15 = (int *)*piVar8;
          if (-1 < (int)uVar17) {
            piVar15 = piVar8;
          }
          iVar5 = unnamed_function_14743(piVar15,ppppuVar4,uVar13);
          if (iVar5 == 0) {
            iVar11 = piVar8[3];
            piVar8 = (int *)piVar8[4];
            if (piVar8 != (int *)0x0) {
              piVar8[1] = piVar8[1] + 1;
            }
            if (iVar11 != 0) {
              uVar13 = *(uint *)(iVar10 + 0x24);
              if ((uVar13 == 0) || (cVar1 = *(char *)(iVar10 + 0x2c), (byte)(cVar1 - 3U) < 0xfe)) {
                iStack_10 = 0x197260;
                uStack_14 = 0x1efb;
                unnamed_function_6504(&pppuStack_c,&puStack_1c);
                if (*(uint *)(iStack_10 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(puStack_1c);
                }
              }
              else {
                uVar14 = *(uint *)(iVar10 + 0x28);
                uVar17 = iVar9 - 0x30;
                uVar16 = (ulonglong)uVar14 + (ulonglong)uVar17;
                if (uVar16 <= uVar13) {
                  piVar15 = *(int **)(iVar11 + 0xc);
                  if (piVar15 == (int *)0x0) {
                    if (0x10000000 < uVar13) goto code_r0x806b2a7e;
                    uStack_20 = 0;
                    uStack_28 = uVar13;
                    puVar6 = (undefined4 *)export::_Znwm(0x18);
                    uVar3 = uStack_20;
                    uVar2 = uStack_28;
                    *puVar6 = 0x175d64;
                    puVar6[5] = 0;
                    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
                    if (uStack_28 != 0) {
                      if ((int)uStack_28 < 0) {
                        unnamed_function_201();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      uVar7 = export::_Znwm(uStack_28);
                      puVar6[5] = uVar2;
                      puVar6[3] = uVar7;
                      if (uVar2 != 0) {
                        memory_fill(0,uVar2,uVar3,uVar7);
                      }
                      puVar6[4] = uVar2;
                    }
                    puStack_1c = puVar6 + 3;
                    puStack_18 = puVar6;
                    unnamed_function_536((int *)(iVar11 + 0xc),&puStack_1c);
                    unnamed_function_523(&puStack_1c);
                    piVar15 = *(int **)(iVar11 + 0xc);
                  }
                  if (uVar16 <= (uint)piVar15[1]) {
                    if (uVar17 != 0) {
                      memory_copy(0,0,uVar17,iVar10 + 0x30,*piVar15 + uVar14);
                    }
                    uVar17 = *(int *)(iVar11 + 0x14) + uVar17;
                    *(uint *)(iVar11 + 0x14) = uVar17;
                    if (uVar13 <= uVar17) {
                      uVar13 = *(uint *)(iVar11 + 0xc);
                      uVar14 = *(uint *)(iVar11 + 0x10);
                      if (uVar14 != 0) {
                        *(int *)(uVar14 + 4) = *(int *)(uVar14 + 4) + 1;
                        *(int *)(uVar14 + 4) = *(int *)(uVar14 + 4) + 1;
                      }
                      iStack_10 = 0x197270;
                      uStack_14 = 0x1efc;
                      uStack_28 = uVar13;
                      uStack_24 = uVar14;
                      puStack_1c = (uint *)export::_Znwm(0xc);
                      *(char *)(puStack_1c + 2) = cVar1;
                      puStack_1c[1] = uVar14;
                      *puStack_1c = uVar13;
                      unnamed_function_6504(&pppuStack_c,&puStack_1c);
                      if (*(uint *)(iStack_10 + 4) != 0) {
                        (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(puStack_1c);
                      }
                      unnamed_function_523(&uStack_28);
                    }
                  }
                }
              }
            }
code_r0x806b2a7e:
            if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
              iVar9 = piVar8[2];
              if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            break;
          }
        }
        piVar8 = piVar8 + 5;
        iVar11 = iVar11 + -0x14;
      } while (iVar11 != 0);
    }
    if ((int)uVar12 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  return;
}



/* F6498   WASM index 6498  Address 0x806b2b00 */

/* WARNING: Removing unreachable block (ram,0x806b307e) */

void unnamed_function_6498(undefined4 param1,undefined4 param2,int param3)

{
  bool bVar1;
  bool bVar2;
  int param1_00;
  int *piVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  char *param1_01;
  double dVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  undefined4 *puVar21;
  int *piVar22;
  uint uVar23;
  char *param1_02;
  uint uVar24;
  char *pcVar25;
  ulonglong uVar26;
  longlong param1_03;
  uint uVar27;
  uint uVar28;
  undefined1 auVar29 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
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
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int iStack_12c;
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int iStack_fc;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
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
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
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
  char *pcStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar9 = 0;
  piVar12 = *(int **)(param3 + 4);
  if (piVar12 == (int *)0x0) {
    return;
  }
  iVar13 = piVar12[1];
  if (iVar13 - 4U < 0xc) {
    return;
  }
  iVar14 = *piVar12;
  dRam001e4730 = import::h::now();
  uVar23 = uRam001e469c;
  uVar24 = uRam001e4694;
  uVar15 = *(uint *)(iVar14 + 8);
  if (uVar15 == 0) {
    return;
  }
  uVar16 = *(uint *)(iVar14 + 0xc);
  uVar27 = iVar13 - 0x10;
  uVar26 = (ulonglong)uVar16 + (ulonglong)uVar27;
  if (uVar15 < uVar26) {
    return;
  }
  uVar17 = *(uint *)(iVar14 + 4);
  if ((uRam001e4694 != 0) && (uRam001e469c != 0)) {
    uVar18 = popcnt(uRam001e4694);
    if (uVar18 < 2) {
      uVar9 = uRam001e4694 - 1 & uVar17;
    }
    else {
      uVar9 = uVar17;
      if (uRam001e4694 <= uVar17) {
        uVar9 = uVar17 % uRam001e4694;
      }
    }
    puVar21 = *(undefined4 **)(iRam001e4690 + uVar9 * 4);
    if ((puVar21 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar21, piVar12 != (int *)0x0)) {
      do {
        uVar28 = piVar12[1];
        if (uVar17 == uVar28) {
          if (piVar12[2] == uVar17) goto code_r0x806b3069;
        }
        else {
          if (uVar18 < 2) {
            uVar28 = uVar28 & uRam001e4694 - 1;
          }
          else if (uRam001e4694 <= uVar28) {
            uVar28 = uVar28 % uRam001e4694;
          }
          if (uVar28 != uVar9) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  if (0x10000000 < uVar15) {
    return;
  }
  iVar13 = export::_Znwm(uVar15);
  if (uVar15 != 0) {
    memory_fill(0,uVar15,0,iVar13);
  }
  if (uVar24 != 0) {
    uVar18 = popcnt(uVar24);
    if (uVar18 < 2) {
      uVar9 = uVar24 - 1 & uVar17;
    }
    else {
      uVar9 = uVar17;
      if (uVar24 <= uVar17) {
        uVar9 = uVar17 % uVar24;
      }
    }
    puVar21 = *(undefined4 **)(iRam001e4690 + uVar9 * 4);
    if ((puVar21 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar21, piVar12 != (int *)0x0)) {
      do {
        uVar28 = piVar12[1];
        if (uVar17 == uVar28) {
          if (piVar12[2] == uVar17) {
            unnamed_function_14769(iVar13);
            goto code_r0x806b3069;
          }
        }
        else {
          if (uVar18 < 2) {
            uVar28 = uVar28 & uVar24 - 1;
          }
          else if (uVar24 <= uVar28) {
            uVar28 = uVar28 % uVar24;
          }
          if (uVar28 != uVar9) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  piVar12 = (int *)export::_Znwm(0x1c);
  piVar12[6] = 0;
  piVar12[5] = uVar15;
  piVar12[4] = uVar15;
  piVar12[3] = iVar13;
  piVar12[2] = uVar17;
  piVar12[1] = uVar17;
  *piVar12 = 0;
  if (fRam001e46a0 * (float)uVar24 < (float)(uVar23 + 1)) {
    uVar9 = 2;
    uVar18 = (uint)((uVar24 & uVar24 - 1) != 0 || uVar24 < 3) | uVar24 << 1;
    uVar23 = (uint)CEIL((float)(uVar23 + 1) / fRam001e46a0);
    if (uVar18 <= uVar23) {
      uVar18 = uVar23;
    }
    if ((uVar18 != 1) && (uVar9 = uVar18, (uVar18 & uVar18 - 1) != 0)) {
      uVar9 = export::_ZNSt3__212__next_primeEm(uVar18);
      uVar24 = uRam001e4694;
    }
    if (uVar24 < uVar9) {
code_r0x806b2e2c:
      if (0x3fffffff < uVar9) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar13 = export::_Znwm(uVar9 << 2);
      bVar2 = false;
code_r0x806b2e44:
      param1_00 = iRam001e4690;
      bVar1 = iRam001e4690 != 0;
      iRam001e4690 = iVar13;
      if (bVar1) {
        unnamed_function_14769(param1_00);
      }
      piVar22 = piRam001e4698;
      iVar13 = iRam001e4690;
      uRam001e4694 = uVar9;
      if (!bVar2) {
        if (uVar9 << 2 != 0) {
          memory_fill(0,uVar9 << 2,0,iRam001e4690);
        }
        if (piRam001e4698 != (int *)0x0) {
          uVar24 = piRam001e4698[1];
          uVar23 = popcnt(uVar9);
          if (uVar23 < 2) {
            uVar24 = uVar24 & uVar9 - 1;
          }
          else if (uVar9 <= uVar24) {
            uVar24 = uVar24 % uVar9;
          }
          *(undefined4 *)(iRam001e4690 + uVar24 * 4) = 0x1e4698;
          piVar19 = (int *)*piVar22;
          if (piVar19 != (int *)0x0) {
            do {
              uVar18 = piVar19[1];
              if (uVar23 < 2) {
                uVar18 = uVar18 & uVar9 - 1;
              }
              else if (uVar9 <= uVar18) {
                uVar18 = uVar18 % uVar9;
              }
              piVar3 = piVar19;
              if (uVar18 != uVar24) {
                piVar20 = (int *)(iVar13 + uVar18 * 4);
                if (*piVar20 == 0) {
                  *piVar20 = (int)piVar22;
                  uVar24 = uVar18;
                }
                else {
                  *piVar22 = *piVar19;
                  *piVar19 = *(int *)*piVar20;
                  *(int **)*piVar20 = piVar19;
                  piVar3 = piVar22;
                }
              }
              piVar19 = (int *)*piVar3;
              piVar22 = piVar3;
            } while (piVar19 != (int *)0x0);
          }
        }
      }
    }
    else if (uVar9 < uVar24) {
      uVar23 = (uint)CEIL((float)uRam001e469c / fRam001e46a0);
      if ((uVar24 < 3) || (uVar18 = popcnt(uVar24), 1 < uVar18)) {
        uVar23 = export::_ZNSt3__212__next_primeEm(uVar23);
      }
      else {
        iVar13 = clz(uVar23 - 1);
        if (1 < uVar23) {
          uVar23 = 1 << (0x20U - iVar13 & 0x1f);
        }
      }
      if (uVar9 <= uVar23) {
        uVar9 = uVar23;
      }
      if (uVar9 < uVar24) {
        if (uVar9 != 0) goto code_r0x806b2e2c;
        uVar9 = 0;
        iVar13 = 0;
        bVar2 = true;
        goto code_r0x806b2e44;
      }
    }
    uVar24 = uRam001e4694;
    if ((uRam001e4694 & uRam001e4694 - 1) == 0) {
      uVar9 = uVar17 & uRam001e4694 - 1;
    }
    else {
      uVar9 = uVar17;
      if (uRam001e4694 <= uVar17) {
        uVar9 = uVar17 % uRam001e4694;
      }
    }
  }
  iVar13 = iRam001e4690;
  puVar21 = (undefined4 *)(iRam001e4690 + uVar9 * 4);
  piVar22 = (int *)*puVar21;
  if (piVar22 == (int *)0x0) {
    *piVar12 = (int)piRam001e4698;
    piRam001e4698 = piVar12;
    *puVar21 = 0x1e4698;
    if (*piVar12 != 0) {
      uVar9 = *(uint *)(*piVar12 + 4);
      if ((uVar24 & uVar24 - 1) == 0) {
        uVar9 = uVar9 & uVar24 - 1;
      }
      else if (uVar24 <= uVar9) {
        uVar9 = uVar9 % uVar24;
      }
      *(int **)(iVar13 + uVar9 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar22;
    *piVar22 = (int)piVar12;
  }
  uRam001e469c = uRam001e469c + 1;
code_r0x806b3069:
  if ((uint)piVar12[4] < uVar26) {
    return;
  }
  if (uVar27 != 0) {
    memory_copy(0,0,uVar27,iVar14 + 0x10,piVar12[3] + uVar16);
  }
  iVar13 = piVar12[6];
  piVar12[6] = iVar13 + uVar27;
  if (iVar13 + uVar27 < uVar15) {
    return;
  }
  uVar23 = piVar12[4];
  param1_02 = (char *)piVar12[3];
  piVar12[3] = 0;
  piVar12[4] = 0;
  piVar12[5] = 0;
  uVar9 = uRam001e4694;
  iVar13 = iRam001e4690;
  uVar24 = piVar12[1];
  iVar14 = *piVar12;
  uVar15 = popcnt(uRam001e4694);
  if (uVar15 < 2) {
    uVar24 = uRam001e4694 - 1 & uVar24;
  }
  else if (uRam001e4694 <= uVar24) {
    uVar24 = uVar24 % uRam001e4694;
  }
  puVar21 = (undefined4 *)(iRam001e4690 + uVar24 * 4);
  piVar22 = (int *)*puVar21;
  do {
    piVar19 = piVar22;
    piVar22 = (int *)*piVar19;
  } while ((int *)*piVar19 != piVar12);
  if (piVar19 == (int *)0x1e4698) {
code_r0x806b3176:
    if (iVar14 == 0) {
code_r0x806b31a7:
      *puVar21 = 0;
      iVar14 = *piVar12;
      goto code_r0x806b31b6;
    }
    uVar27 = *(uint *)(iVar14 + 4);
    uVar16 = uVar27 & uRam001e4694 - 1;
    if ((1 < uVar15) && (uVar16 = uVar27, uRam001e4694 <= uVar27)) {
      uVar16 = uVar27 % uRam001e4694;
    }
    if (uVar16 != uVar24) goto code_r0x806b31a7;
code_r0x806b31cc:
    if (uVar15 < 2) {
      uVar27 = uVar27 & uVar9 - 1;
    }
    else if (uVar9 <= uVar27) {
      uVar27 = uVar27 % uVar9;
    }
    if (uVar27 != uVar24) {
      *(int **)(iVar13 + uVar27 * 4) = piVar19;
      iVar14 = *piVar12;
    }
  }
  else {
    uVar16 = piVar19[1];
    if (uVar15 < 2) {
      uVar16 = uVar16 & uRam001e4694 - 1;
    }
    else if (uRam001e4694 <= uVar16) {
      uVar16 = uVar16 % uRam001e4694;
    }
    if (uVar16 != uVar24) goto code_r0x806b3176;
code_r0x806b31b6:
    if (iVar14 != 0) {
      uVar27 = *(uint *)(iVar14 + 4);
      goto code_r0x806b31cc;
    }
    iVar14 = 0;
  }
  *piVar19 = iVar14;
  *piVar12 = 0;
  uRam001e469c = uRam001e469c - 1;
  unnamed_function_14769(piVar12);
  uStack_8 = 0;
  uStack_10 = 0;
  pcStack_40 = param1_02;
  uStack_3c = uVar23;
  if ((((2 < uVar23) && (*param1_02 == -0x11)) && (param1_02[1] == -0x45)) &&
     (param1_02[2] == -0x41)) {
    pcStack_40 = param1_02 + 3;
    uStack_3c = uVar23 - 3;
  }
  uStack_148 = CONCAT44(uStack_3c,pcStack_40);
  unnamed_function_7018(auStack_38,&uStack_148,&uStack_10);
  iVar13 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar13 = (int)uStack_8._3_1_;
  }
  if ((iVar13 != 0) || (iVar13 = unnamed_function_7010(auStack_38), iVar13 == 0))
  goto code_r0x806b3de4;
  uStack_44 = 1;
  uStack_48 = 0x13848a;
  uStack_150 = 0x10013848a;
  param1_03 = CONCAT44(in_register_20000004,auStack_38);
  pcVar5 = (char *)unnamed_function_7014(auStack_38,&uStack_150);
  uVar8 = (undefined4)((ulonglong)param1_03 >> 0x20);
  if (*pcVar5 == '\x04') {
    puVar21 = (undefined4 *)0x1c0b78;
    if (*pcVar5 == '\x04') {
      puVar21 = *(undefined4 **)(pcVar5 + 0x18);
    }
    if (puVar21[1] != 0) {
      iVar13 = puVar21[1] * 0x28;
      pcVar25 = (char *)*puVar21;
      do {
        in_register_20000004 = (undefined4)((ulonglong)param1_03 >> 0x20);
        if (*pcVar25 == '\0') goto code_r0x806b3de4;
        uVar8 = unnamed_function_7012(pcVar25,0);
        dVar11 = unnamed_function_5277(uVar8);
        iVar14 = unnamed_function_5280(dVar11);
        uVar8 = unnamed_function_7012(pcVar25,1);
        dVar11 = unnamed_function_5277(uVar8);
        uVar9 = unnamed_function_5280(dVar11);
        param1_03 = (longlong)(int)(uVar9 & 0xffff | iVar14 << 0x10);
        unnamed_function_6496(param1_03);
        uVar8 = (undefined4)((ulonglong)param1_03 >> 0x20);
        pcVar25 = pcVar25 + 0x28;
        iVar13 = iVar13 + -0x28;
      } while (iVar13 != 0);
    }
    unnamed_function_6493();
    if (*(char *)(iRam001e46d4 + 8) == '\0') {
      unnamed_function_6493();
      uVar4 = CONCAT44(uVar8,0x1e46c8);
      (**(code **)((ulonglong)uRam001e46d0 * 4))(uVar4,pcVar5);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uStack_4c = 1;
  uStack_50 = 0x13ad0c;
  uStack_158 = 0x10013ad0c;
  uVar26 = CONCAT44(uVar8,auStack_38);
  pcVar5 = (char *)unnamed_function_7014(auStack_38,&uStack_158);
  uVar8 = (undefined4)(uVar26 >> 0x20);
  if (*pcVar5 == '\x04') {
    puVar21 = (undefined4 *)0x1c0b78;
    if (*pcVar5 == '\x04') {
      puVar21 = *(undefined4 **)(pcVar5 + 0x18);
    }
    if (puVar21[1] != 0) {
      iVar13 = puVar21[1] * 0x28;
      pcVar25 = (char *)*puVar21;
      do {
        in_register_20000004 = (undefined4)(uVar26 >> 0x20);
        if (*pcVar25 == '\0') goto code_r0x806b3de4;
        uVar8 = unnamed_function_7012(pcVar25,0);
        dVar11 = unnamed_function_5277(uVar8);
        uVar9 = unnamed_function_5280(dVar11);
        uVar26 = (ulonglong)(uVar9 | 0x80000000);
        unnamed_function_6496(uVar26);
        uVar8 = (undefined4)(uVar26 >> 0x20);
        pcVar25 = pcVar25 + 0x28;
        iVar13 = iVar13 + -0x28;
      } while (iVar13 != 0);
    }
    unnamed_function_6493();
    if (*(char *)(iRam001e46e4 + 8) == '\0') {
      unnamed_function_6493();
      uVar4 = CONCAT44(uVar8,0x1e46d8);
      (**(code **)((ulonglong)uRam001e46e0 * 4))(uVar4,pcVar5);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uStack_54 = 1;
  uStack_58 = 0x148602;
  uStack_160 = 0x100148602;
  uVar26 = CONCAT44(uVar8,auStack_38);
  pcVar5 = (char *)unnamed_function_7014(auStack_38,&uStack_160);
  uVar8 = (undefined4)(uVar26 >> 0x20);
  if (*pcVar5 == '\x04') {
    puVar21 = (undefined4 *)0x1c0b78;
    if (*pcVar5 == '\x04') {
      puVar21 = *(undefined4 **)(pcVar5 + 0x18);
    }
    if (puVar21[1] != 0) {
      iVar13 = puVar21[1] * 0x28;
      pcVar25 = (char *)*puVar21;
      do {
        in_register_20000004 = (undefined4)(uVar26 >> 0x20);
        if (*pcVar25 == '\0') goto code_r0x806b3de4;
        uVar8 = unnamed_function_7012(pcVar25,0);
        dVar11 = unnamed_function_5277(uVar8);
        iVar14 = unnamed_function_5280(dVar11);
        uVar8 = unnamed_function_7012(pcVar25,1);
        dVar11 = unnamed_function_5277(uVar8);
        uVar9 = unnamed_function_5280(dVar11);
        uVar26 = (ulonglong)(uVar9 & 0xffff | iVar14 << 0x10 | 0x10000000);
        unnamed_function_6496(uVar26);
        uVar8 = (undefined4)(uVar26 >> 0x20);
        pcVar25 = pcVar25 + 0x28;
        iVar13 = iVar13 + -0x28;
      } while (iVar13 != 0);
    }
    unnamed_function_6493();
    if (*(char *)(iRam001e4704 + 8) == '\0') {
      unnamed_function_6493();
      uVar4 = CONCAT44(uVar8,0x1e46f8);
      (**(code **)((ulonglong)uRam001e4700 * 4))(uVar4,pcVar5);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uStack_5c = 2;
  uStack_60 = 0x13d766;
  uStack_168 = 0x20013d766;
  pcVar5 = (char *)unnamed_function_7014(auStack_38,&uStack_168);
  if ((*pcVar5 == '\x04') && (unnamed_function_6493(), *(char *)(iRam001e4714 + 8) == '\0')) {
    unnamed_function_6493();
    uVar4 = CONCAT44(uVar8,0x1e4708);
    (**(code **)((ulonglong)uRam001e4710 * 4))(uVar4,pcVar5);
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
  }
  uStack_64 = 2;
  uStack_68 = 0x13a1d4;
  uStack_170 = 0x20013a1d4;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_170);
  uStack_6c = 2;
  uStack_70 = 0x13c753;
  uStack_178 = 0x20013c753;
  uVar26 = CONCAT44(uVar8,auStack_38);
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_178);
  uVar8 = (undefined4)(uVar26 >> 0x20);
  if ((*pauVar6)[0] == '\x04') {
code_r0x806b3614:
    uVar8 = (undefined4)(uVar26 >> 0x20);
    puVar21 = (undefined4 *)0x1c0b78;
    if ((*pauVar6)[0] == '\x04') {
      puVar21 = *(undefined4 **)(pauVar6[1] + 8);
    }
    if (puVar21[1] != 0) {
      iVar13 = puVar21[1] * 0x28;
      pcVar5 = (char *)*puVar21;
      do {
        in_register_20000004 = (undefined4)(uVar26 >> 0x20);
        if (*pcVar5 == '\0') goto code_r0x806b3de4;
        uVar8 = unnamed_function_7012(pcVar5,0);
        dVar11 = unnamed_function_5277(uVar8);
        uVar9 = unnamed_function_5280(dVar11);
        uVar26 = (ulonglong)(uVar9 | 0x8000000);
        unnamed_function_6496(uVar26);
        uVar8 = (undefined4)(uVar26 >> 0x20);
        pcVar5 = pcVar5 + 0x28;
        iVar13 = iVar13 + -0x28;
      } while (iVar13 != 0);
    }
    unnamed_function_6493();
    if (*(char *)(iRam001e4724 + 8) == '\0') {
      unnamed_function_6493();
      iVar13 = unnamed_function_7010(pauVar6);
      if (iVar13 == 0) {
        _auStack_80 = ZEXT816(0);
        uStack_90 = 0;
        uStack_88 = 0;
        iStack_84 = 0;
        uStack_98 = 4;
        puVar21 = (undefined4 *)export::_Znwm(0x18);
        puVar21[5] = 0;
        *puVar21 = 0x1743b8;
        *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
        auStack_80._4_4_ = puVar21;
        auStack_80._0_4_ = puVar21 + 3;
      }
      else {
        auVar29 = *pauVar6;
        uStack_98 = auVar29[0];
        uStack_97 = auVar29._1_7_;
        uStack_90 = auVar29._8_8_;
        uStack_88 = *(undefined4 *)pauVar6[1];
        iStack_84 = *(int *)(pauVar6[1] + 4);
        if (iStack_84 != 0) {
          *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
        }
        iVar13 = *(int *)(pauVar6[1] + 0xc);
        auStack_80 = *(undefined1 (*) [8])(pauVar6[1] + 8);
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        uStack_78._0_4_ = *(undefined4 *)pauVar6[2];
        uStack_78._4_4_ = *(int *)(pauVar6[2] + 4);
        if (uStack_78._4_4_ != 0) {
          *(int *)(uStack_78._4_4_ + 4) = *(int *)(uStack_78._4_4_ + 4) + 1;
        }
      }
      iVar13 = unnamed_function_7010(pauVar7);
      if (iVar13 == 0) {
        _auStack_a8 = ZEXT816(0);
        uStack_b8 = 0;
        uStack_b0 = 0;
        iStack_ac = 0;
        uStack_c0 = 4;
        puVar21 = (undefined4 *)export::_Znwm(0x18);
        puVar21[5] = 0;
        *puVar21 = 0x1743b8;
        *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
        auStack_a8._4_4_ = puVar21;
        auStack_a8._0_4_ = puVar21 + 3;
      }
      else {
        auVar29 = *pauVar7;
        uStack_c0 = auVar29[0];
        uStack_bf = auVar29._1_7_;
        uStack_b8 = auVar29._8_8_;
        uStack_b0 = *(undefined4 *)pauVar7[1];
        iStack_ac = *(int *)(pauVar7[1] + 4);
        if (iStack_ac != 0) {
          *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
        }
        iVar13 = *(int *)(pauVar7[1] + 0xc);
        auStack_a8 = *(undefined1 (*) [8])(pauVar7[1] + 8);
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        uStack_a0._0_4_ = *(undefined4 *)pauVar7[2];
        uStack_a0._4_4_ = *(int *)(pauVar7[2] + 4);
        if (uStack_a0._4_4_ != 0) {
          *(int *)(uStack_a0._4_4_ + 4) = *(int *)(uStack_a0._4_4_ + 4) + 1;
        }
      }
      uVar4 = CONCAT44(uVar8,0x1e4718);
      (**(code **)((ulonglong)uRam001e4720 * 4))(uVar4,&uStack_98,&uStack_c0);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
      unnamed_function_517(&uStack_c0);
      unnamed_function_517(&uStack_98);
    }
  }
  else if ((*pauVar7)[0] == '\x04') {
    uVar26 = CONCAT44(uVar8,pauVar6);
    iVar13 = unnamed_function_7010(pauVar6);
    in_register_20000004 = (undefined4)(uVar26 >> 0x20);
    if (iVar13 != 0) goto code_r0x806b3de4;
    goto code_r0x806b3614;
  }
  uStack_c4 = 1;
  uStack_c8 = 0x13b833;
  uStack_180 = 0x10013b833;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_180);
  uStack_cc = 1;
  uStack_d0 = 0x136f05;
  uStack_188 = 0x100136f05;
  uVar26 = CONCAT44(uVar8,auStack_38);
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_188);
  in_register_20000004 = (undefined4)(uVar26 >> 0x20);
  if ((*pauVar6)[0] != '\x04') {
    if ((*pauVar7)[0] != '\x04') goto code_r0x806b3de4;
    uVar26 = CONCAT44(in_register_20000004,pauVar6);
    iVar13 = unnamed_function_7010(pauVar6);
    in_register_20000004 = (undefined4)(uVar26 >> 0x20);
    if (iVar13 != 0) goto code_r0x806b3de4;
  }
  in_register_20000004 = (undefined4)(uVar26 >> 0x20);
  puVar21 = (undefined4 *)0x1c0b78;
  if ((*pauVar6)[0] == '\x04') {
    puVar21 = *(undefined4 **)(pauVar6[1] + 8);
  }
  if (puVar21[1] != 0) {
    pcVar5 = (char *)*puVar21;
    pcVar25 = pcVar5 + puVar21[1] * 0x28;
    do {
      in_register_20000004 = (undefined4)(uVar26 >> 0x20);
      if (*pcVar5 == '\0') goto code_r0x806b3de4;
      uStack_d4 = 1;
      uStack_d8 = 0x13b833;
      uStack_190 = 0x10013b833;
      uVar8 = unnamed_function_7014(pcVar5,&uStack_190);
      dVar11 = unnamed_function_5277(uVar8);
      uVar9 = unnamed_function_5280(dVar11);
      uVar26 = (ulonglong)(uVar9 | 0x20000000);
      unnamed_function_6496(uVar26);
      uStack_dc = 1;
      uStack_e0 = 0x133f4f;
      uStack_198 = 0x100133f4f;
      uVar26 = CONCAT44((int)(uVar26 >> 0x20),pcVar5);
      pcVar10 = (char *)unnamed_function_7014(pcVar5,&uStack_198);
      if (*pcVar10 != '\x04') {
        uVar26 = CONCAT44((int)(uVar26 >> 0x20),pcVar10);
        iVar13 = unnamed_function_7010(pcVar10);
        in_register_20000004 = (undefined4)(uVar26 >> 0x20);
        if (iVar13 != 0) goto code_r0x806b3de4;
      }
      puVar21 = (undefined4 *)0x1c0b78;
      if (*pcVar10 == '\x04') {
        puVar21 = *(undefined4 **)(pcVar10 + 0x18);
      }
      if (puVar21[1] != 0) {
        iVar13 = puVar21[1] * 0x28;
        pcVar10 = (char *)*puVar21;
        do {
          in_register_20000004 = (undefined4)(uVar26 >> 0x20);
          if ((*pcVar10 != '\x04') ||
             (param1_01 = (char *)unnamed_function_7012(pcVar10,1), *param1_01 == '\0'))
          goto code_r0x806b3de4;
          uVar8 = unnamed_function_7012(param1_01,4);
          dVar11 = unnamed_function_5277(uVar8);
          uVar9 = unnamed_function_5280(dVar11);
          uVar26 = (ulonglong)(uVar9 | 0x40000000);
          unnamed_function_6496(uVar26);
          pcVar10 = pcVar10 + 0x28;
          iVar13 = iVar13 + -0x28;
        } while (iVar13 != 0);
      }
      in_register_20000004 = (undefined4)(uVar26 >> 0x20);
      pcVar5 = pcVar5 + 0x28;
    } while (pcVar5 != pcVar25);
  }
  unnamed_function_6493();
  if (*(char *)(iRam001e46f4 + 8) == '\0') {
    auVar29._8_8_ = 0;
    auVar29._0_8_ = uStack_78;
    _auStack_80 = auVar29 << 0x40;
    uStack_90 = 0;
    uStack_88 = 0;
    iStack_84 = 0;
    uStack_98 = 5;
    puVar21 = (undefined4 *)export::_Znwm(0x18);
    puVar21[5] = 0;
    *puVar21 = 0x174360;
    *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
    uStack_e4 = 1;
    uStack_e8 = 0x13b833;
    uStack_78._0_4_ = puVar21 + 3;
    uStack_78._4_4_ = (int)puVar21;
    iVar13 = unnamed_function_7010(pauVar6);
    if (iVar13 == 0) {
      _auStack_f8 = ZEXT816(0);
      uStack_108 = 0;
      uStack_100 = 0;
      iStack_fc = 0;
      uStack_110 = 4;
      puVar21 = (undefined4 *)export::_Znwm(0x18);
      puVar21[5] = 0;
      *puVar21 = 0x1743b8;
      *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
      auStack_f8._4_4_ = puVar21;
      auStack_f8._0_4_ = puVar21 + 3;
    }
    else {
      auVar29 = *pauVar6;
      uStack_110 = auVar29[0];
      uStack_10f = auVar29._1_7_;
      uStack_108 = auVar29._8_8_;
      uStack_100 = *(undefined4 *)pauVar6[1];
      iStack_fc = *(int *)(pauVar6[1] + 4);
      if (iStack_fc != 0) {
        *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
      }
      iVar13 = *(int *)(pauVar6[1] + 0xc);
      auStack_f8 = *(undefined1 (*) [8])(pauVar6[1] + 8);
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      uStack_f0._0_4_ = *(undefined4 *)pauVar6[2];
      uStack_f0._4_4_ = *(int *)(pauVar6[2] + 4);
      if (uStack_f0._4_4_ != 0) {
        *(int *)(uStack_f0._4_4_ + 4) = *(int *)(uStack_f0._4_4_ + 4) + 1;
      }
    }
    uStack_1a0 = CONCAT44(uStack_e4,uStack_e8);
    uStack_1c8 = CONCAT71(uStack_10f,uStack_110);
    auStack_1c0._8_4_ = uStack_100;
    auStack_1c0._0_8_ = uStack_108;
    auStack_1c0._12_4_ = iStack_fc;
    auStack_1b0 = _auStack_f8;
    unnamed_function_7016(&uStack_98,&uStack_1a0,&uStack_1c8);
    uStack_114 = 1;
    uStack_118 = 0x136f05;
    iVar13 = unnamed_function_7010(pauVar7);
    if (iVar13 == 0) {
      _auStack_128 = ZEXT816(0);
      uStack_138 = 0;
      uStack_130 = 0;
      iStack_12c = 0;
      uStack_140 = 4;
      puVar21 = (undefined4 *)export::_Znwm(0x18);
      puVar21[5] = 0;
      *puVar21 = 0x1743b8;
      *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
      auStack_128._4_4_ = puVar21;
      auStack_128._0_4_ = puVar21 + 3;
    }
    else {
      auVar29 = *pauVar7;
      uStack_140 = auVar29[0];
      uStack_13f = auVar29._1_7_;
      uStack_138 = auVar29._8_8_;
      uStack_130 = *(undefined4 *)pauVar7[1];
      iStack_12c = *(int *)(pauVar7[1] + 4);
      if (iStack_12c != 0) {
        *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
      }
      iVar13 = *(int *)(pauVar7[1] + 0xc);
      auStack_128 = *(undefined1 (*) [8])(pauVar7[1] + 8);
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      uStack_120._0_4_ = *(undefined4 *)pauVar7[2];
      uStack_120._4_4_ = *(int *)(pauVar7[2] + 4);
      if (uStack_120._4_4_ != 0) {
        *(int *)(uStack_120._4_4_ + 4) = *(int *)(uStack_120._4_4_ + 4) + 1;
      }
    }
    uStack_1d0 = CONCAT44(uStack_114,uStack_118);
    uStack_1f8 = CONCAT71(uStack_13f,uStack_140);
    auStack_1f0._8_4_ = uStack_130;
    auStack_1f0._0_8_ = uStack_138;
    auStack_1f0._12_4_ = iStack_12c;
    auStack_1e0 = _auStack_128;
    unnamed_function_7016(&uStack_98,&uStack_1d0,&uStack_1f8);
    unnamed_function_6493();
    uVar4 = CONCAT44(in_register_20000004,0x1e46e8);
    (**(code **)((ulonglong)uRam001e46f0 * 4))(uVar4,&uStack_98);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    unnamed_function_517(&uStack_98);
  }
code_r0x806b3de4:
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar13 = piStack_14[2];
    if ((iVar13 == 0) || (piStack_14[2] = iVar13 + -1, iVar13 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar13 = piStack_1c[2];
    if ((iVar13 == 0) || (piStack_1c[2] = iVar13 + -1, iVar13 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_24));
    iVar13 = piStack_24[2];
    if ((iVar13 == 0) || (piStack_24[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (param1_02 != (char *)0x0) {
    unnamed_function_14769(param1_02);
  }
  return;
}



/* F6499   WASM index 6499  Address 0x806b3f1c */

void unnamed_function_6499(undefined8 *param1,int *param2,double param3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 uStack_1c;
  undefined8 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = *param2;
  piVar3 = (int *)param2[1];
  if (piVar3 != (int *)0x0) {
    piVar3[2] = piVar3[2] + 1;
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_20 = *(int *)(param1 + 1);
    uStack_28 = *param1;
  }
  if (piVar3 != (int *)0x0) {
    piVar3[2] = piVar3[2] + 1;
  }
  iStack_4 = 0x197224;
  uStack_8 = 0x1efd;
  uStack_1c._0_4_ = iVar2;
  uStack_1c._4_4_ = piVar3;
  apuStack_10[0] = (undefined8 *)export::_Znwm(0x14);
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_10[0],(undefined4)uStack_28,uStack_28._4_4_);
    iVar2 = (int)uStack_1c;
  }
  else {
    *(int *)(apuStack_10[0] + 1) = iStack_20;
    *apuStack_10[0] = uStack_28;
    uStack_1c._4_4_ = piVar3;
  }
  *(int **)(apuStack_10[0] + 2) = uStack_1c._4_4_;
  *(int *)((int)apuStack_10[0] + 0xc) = iVar2;
  uStack_1c = 0;
  uVar1 = unnamed_function_6984(apuStack_10,param3);
  *(undefined4 *)(*param2 + 0x18) = uVar1;
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  if ((uStack_1c._4_4_ != (int *)0x0) &&
     ((iVar2 = uStack_1c._4_4_[2], iVar2 == 0 || (uStack_1c._4_4_[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c._4_4_ + 0x10) * 4))(uStack_1c._4_4_);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if ((piVar3 != (int *)0x0) &&
     ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  return;
}


