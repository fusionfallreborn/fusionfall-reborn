
/* F5400   WASM index 5400  Address 0x80536df0 */

void unnamed_function_5400(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int *piVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  double param1_00;
  int iVar10;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined8 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 (**ppauStack_70) [16];
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined1 (*pauStack_30) [16];
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = *param1;
  if (*(char *)(*(int *)(iVar10 + 0xc) + 8) == '\0') {
    uVar4 = CONCAT44(in_register_20000004,iVar10);
    iVar8 = (**(code **)((ulonglong)*(uint *)(iVar10 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar8 != 0) {
      pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_30[1][0] = 0;
      *pauStack_30 = auRam0013fa1a;
      uStack_2c = 0x10;
      iStack_28 = -0x7fffffe0;
      uStack_f0 = CONCAT71(uStack_f0._1_7_,1);
      dStack_e8 = 0.0;
      uStack_e0 = 0;
      piStack_dc = (int *)0x0;
      uStack_d8 = 0;
      piStack_d4 = (int *)0x0;
      uStack_d0 = 0;
      piStack_cc = (int *)0x0;
      unnamed_function_5350(iVar8,&pauStack_30,&uStack_f0);
      piVar5 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar8 = piStack_cc[1], piStack_cc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar5 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar5 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar8 = piStack_dc[1], piStack_dc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if (iStack_28 < 0) {
        unnamed_function_14769(pauStack_30);
      }
    }
  }
  iStack_28 = 0;
  uStack_24 = 0;
  pauStack_30 = (undefined1 (*) [16])CONCAT31(pauStack_30._1_3_,3);
  piVar5 = (int *)export::_Znwm(0x18);
  *piVar5 = 0x174328;
  piVar5[1] = 0;
  piVar5[2] = 0;
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar5[4] = 0x10;
  piVar5[5] = -0x7fffffe0;
  piVar5[3] = (int)pauVar6;
  pauVar6[1][0] = 0;
  *pauVar6 = auRam00166db4;
  uStack_6c = 1;
  piStack_20 = piVar5 + 3;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  ppauStack_70 = &pauStack_30;
  uStack_108 = CONCAT44(1,ppauStack_70);
  piStack_1c = piVar5;
  unnamed_function_5755(auStack_68,&uStack_108);
  piVar2 = piStack_d4;
  piVar5 = piStack_dc;
  auStack_98 = auStack_68;
  piStack_dc = auStack_58._4_4_;
  piVar1 = piStack_dc;
  piStack_d4 = auStack_58._12_4_;
  piVar3 = piStack_d4;
  piStack_dc = piVar5;
  piStack_d4 = piVar2;
  if (*(char *)(*(int *)(iVar10 + 0x1c) + 8) == '\0') {
    uVar4 = CONCAT44(in_register_20000004,iVar10 + 0x10);
    iVar8 = (**(code **)((ulonglong)*(uint *)(iVar10 + 0x18) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar8 == 0) goto code_r0x80537147;
    auStack_40._0_8_ = 0xc00000000;
    auStack_40._0_4_ = 0x145fb1;
    piStack_cc = piStack_44;
    uStack_d0 = uStack_48;
    uStack_f0 = auStack_98._0_8_;
    dStack_e8 = (double)auStack_98._8_8_;
    uStack_e0 = auStack_58._0_4_;
    uStack_d8 = auStack_58._8_4_;
    uStack_138 = auStack_98._0_8_;
    uStack_130 = auStack_98._8_8_;
    auStack_128 = auStack_58;
    uStack_110 = auStack_40._0_8_;
    piStack_dc = piVar1;
    piStack_d4 = piVar3;
    unnamed_function_5354(iVar8,&uStack_110,&uStack_138);
  }
  else {
code_r0x80537147:
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar8 = piStack_44[2];
      if ((iVar8 == 0) || (piStack_44[2] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar8 = piVar1[1], piVar1[1] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_1c));
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uStack_f4 = 10;
  uStack_f8 = 0x145259;
  uStack_140 = 0xa00145259;
  uVar7 = unnamed_function_7014(param2,&uStack_140);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    param1_00 = unnamed_function_5753(uVar7);
  }
  else {
    lVar9 = unnamed_function_5751(uVar7);
    param1_00 = (double)lVar9;
  }
  iVar8 = unnamed_function_5280(param1_00);
  uStack_fc = 0xb;
  uStack_100 = 0x154131;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_f0 = CONCAT71(uStack_f0._1_7_,2);
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  uStack_d0 = 0;
  piStack_cc = (int *)0x0;
  dStack_e8 = (double)iVar8;
  uStack_148 = 0xb00154131;
  uVar7 = (undefined4)((ulonglong)param1_00 >> 0x20);
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_148);
  auStack_c8 = *pauVar6;
  uStack_b8 = *(undefined4 *)pauVar6[1];
  piStack_b4 = *(int **)(pauVar6[1] + 4);
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  uStack_b0 = *(undefined4 *)(pauVar6[1] + 8);
  piStack_ac = *(int **)(pauVar6[1] + 0xc);
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  uStack_a8 = *(undefined4 *)pauVar6[2];
  piStack_a4 = *(int **)(pauVar6[2] + 4);
  if (piStack_a4 != (int *)0x0) {
    piStack_a4[1] = piStack_a4[1] + 1;
  }
  uStack_9c = 2;
  puStack_a0 = &uStack_f0;
  uStack_150 = CONCAT44(2,puStack_a0);
  unnamed_function_5755(auStack_98,&uStack_150);
  piVar2 = piStack_14;
  piVar5 = piStack_1c;
  auStack_40 = auStack_98;
  piStack_1c = auStack_88._4_4_;
  piVar1 = piStack_1c;
  piStack_14 = auStack_88._12_4_;
  piVar3 = piStack_14;
  piStack_1c = piVar5;
  piStack_14 = piVar2;
  if (*(char *)(*(int *)(iVar10 + 0x1c) + 8) == '\0') {
    uVar4 = CONCAT44(uVar7,iVar10 + 0x10);
    iVar8 = (**(code **)((ulonglong)*(uint *)(iVar10 + 0x18) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar8 != 0) {
      uStack_4 = 0xf;
      uStack_8 = 0x13bef1;
      piStack_c = piStack_74;
      uStack_10 = uStack_78;
      pauStack_30 = auStack_40._0_4_;
      uStack_2c = auStack_40._4_4_;
      iStack_28 = auStack_40._8_4_;
      uStack_24 = auStack_40._12_4_;
      piStack_20 = auStack_88._0_4_;
      uStack_18 = auStack_88._8_4_;
      uStack_180 = auStack_40._0_8_;
      uStack_178 = auStack_40._8_8_;
      auStack_170 = auStack_88;
      uStack_158 = 0xf0013bef1;
      piStack_1c = piVar1;
      piStack_14 = piVar3;
      unnamed_function_5354(iVar8,&uStack_158,&uStack_180);
      goto code_r0x80537657;
    }
  }
  if ((piStack_74 != (int *)0x0) && (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piStack_74[2];
    if ((iVar8 == 0) || (piStack_74[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar7,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
    uVar4 = CONCAT44(uVar7,piVar3);
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piVar1 != (int *)0x0) && (iVar8 = piVar1[1], piVar1[1] = iVar8 + -1, iVar8 == 0)) {
    uVar4 = CONCAT44(uVar7,piVar1);
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
code_r0x80537657:
  piVar5 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar8 = piStack_a4[1], piStack_a4[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar5 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar5 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar8 = piStack_b4[1], piStack_b4[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar5 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar8 = piStack_cc[1], piStack_cc[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar5 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar5 = piStack_dc;
  if ((piStack_dc != (int *)0x0) && (iVar8 = piStack_dc[1], piStack_dc[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(CONCAT44(uVar7,piStack_dc));
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_5416(iVar10 + 0x20);
  return;
}



/* F5401   WASM index 5401  Address 0x8053786c */

void unnamed_function_5401(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [8];
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = *param1;
  uStack_c4 = 8;
  uStack_c8 = 0x153df6;
  uStack_d8 = 0x800153df6;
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
  uStack_cc = 10;
  uStack_d0 = 0x145259;
  uStack_b0 = 0;
  auStack_c0[0] = 2;
  _auStack_a8 = ZEXT816(0);
  dStack_b8 = (double)iVar4;
  uStack_e0 = 0xa00145259;
  uVar3 = unnamed_function_7014(param2,&uStack_e0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  uStack_6c = 2;
  uStack_88 = 0;
  uStack_98 = 2;
  _auStack_80 = ZEXT816(0);
  dStack_90 = (double)iVar4;
  puStack_70 = auStack_c0;
  uStack_e8 = CONCAT44(2,puStack_70);
  uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_5755(auStack_68,&uStack_e8);
  auStack_40 = auStack_68;
  if (*(char *)(*(int *)(iVar7 + 0xc) + 8) == '\0') {
    uVar2 = CONCAT44(uVar3,iVar7);
    iVar4 = (**(code **)((ulonglong)*(uint *)(iVar7 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if (iVar4 != 0) {
      uStack_4 = 0x12;
      uStack_8 = 0x13be91;
      piStack_c = piStack_44;
      uStack_10 = uStack_48;
      uStack_30 = auStack_40._0_8_;
      uStack_28 = auStack_40._8_8_;
      auStack_20 = auStack_58;
      uStack_118 = auStack_40._0_8_;
      uStack_110 = auStack_40._8_8_;
      auStack_108 = auStack_58;
      uStack_f0 = 0x120013be91;
      unnamed_function_5354(iVar4,&uStack_f0,&uStack_118);
      goto code_r0x80537b5a;
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar8 = auStack_58._12_4_;
  if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piVar8);
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar8 = auStack_58._4_4_;
  if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piVar8);
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
code_r0x80537b5a:
  piVar8 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar8 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_88._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar8 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar8 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_b0._4_4_));
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F5402   WASM index 5402  Address 0x80537d65 */

void unnamed_function_5402(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 (*pauStack_3c) [16];
  longlong lStack_38;
  undefined1 (*pauStack_30) [16];
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 *puStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar2 = (undefined4 *)*param1;
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xe) = 0;
  *(ulonglong *)((int)puStack_20 + 6) = CONCAT62(uRam001419d4,uRam001419d2);
  *puStack_20 = CONCAT26(uRam001419d2,uRam001419cc);
  uStack_1c = -0x7fffffeffffffff2;
  uVar3 = puVar2[2];
  iVar4 = puVar2[3];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iStack_4 = 0x193f18;
  uStack_8 = 0x1995;
  apuStack_10[0] = (undefined4 *)export::_Znwm(8);
  apuStack_10[0][1] = iVar4;
  *apuStack_10[0] = uVar3;
  unnamed_function_5356(param2,&puStack_20,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  if (uStack_1c < 0) {
    unnamed_function_14769(puStack_20);
  }
  pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_30[1][1] = 0;
  pauStack_30[1][0] = uRam0012ec54;
  *pauStack_30 = auRam0012ec44;
  uStack_2c = -0x7fffffdfffffffef;
  uVar3 = *puVar2;
  iVar4 = puVar2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar5 = puVar2[4];
  iVar6 = puVar2[5];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_14 = 0x193f28;
  uStack_1c = CONCAT44(0x1996,(undefined4)uStack_1c);
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(int *)((int)puStack_20 + 0xc) = iVar6;
  *(undefined4 *)(puStack_20 + 1) = uVar5;
  *(int *)((int)puStack_20 + 4) = iVar4;
  *(undefined4 *)puStack_20 = uVar3;
  unnamed_function_5356(param2,&pauStack_30,&puStack_20);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  if (uStack_2c < 0) {
    unnamed_function_14769(pauStack_30);
  }
  uStack_50 = uRam001386b8;
  uStack_48 = CONCAT22(0xa00,uRam001386c0);
  uVar3 = *puVar2;
  iVar4 = puVar2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iStack_24 = 0x193f38;
  uStack_2c = CONCAT44(0x1997,(undefined4)uStack_2c);
  pauStack_30 = (undefined1 (*) [16])export::_Znwm(8);
  *(int *)(*pauStack_30 + 4) = iVar4;
  *(undefined4 *)*pauStack_30 = uVar3;
  unnamed_function_5356(param2,&uStack_50,&pauStack_30);
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(pauStack_30);
  }
  if (uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  pauStack_3c = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_3c[1][7] = 0;
  *(ulonglong *)(*pauStack_3c + 0xf) = CONCAT71(uRam0012ec76,uRam0012ec75);
  auVar1[0xf] = uRam0012ec75;
  auVar1._0_15_ = auRam0012ec66;
  *pauStack_3c = auVar1;
  lStack_38 = -0x7fffffdfffffffe9;
  uVar3 = *puVar2;
  iVar4 = puVar2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iStack_44 = 0x193f48;
  uStack_48 = 0x1998;
  puVar2 = (undefined4 *)export::_Znwm(8);
  puVar2[1] = iVar4;
  *puVar2 = uVar3;
  uStack_50 = CONCAT44(uStack_50._4_4_,puVar2);
  unnamed_function_5356(param2,&pauStack_3c,&uStack_50);
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))((undefined4)uStack_50);
  }
  if (lStack_38 < 0) {
    unnamed_function_14769(pauStack_3c);
  }
  return;
}



/* F5403_session_answer   WASM index 5403  Address 0x805380ab */

void unnamed_function_5403(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  double param1_00;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uStack_10;
  uint uStack_8;
  uint *puStack_4;
  
  if (cRam001e4458 == '\0') {
    _uRam001e4444 = ZEXT816(0);
    uRam001e4454 = 0x3f800000;
    unnamed_function_14685(0x1982);
    cRam001e4458 = '\x01';
  }
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar8 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar8;
  }
  uVar6 = unnamed_function_5280(param1_00);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  piVar2 = (int *)0x0;
  piVar1 = (int *)0x0;
  if ((uRam001e4444._4_4_ != 0) && (piVar2 = piVar1, iRam001e4450 != 0)) {
    uVar10 = uRam001e4444._4_4_ - 1 & uVar6;
    uVar12 = popcnt(uRam001e4444._4_4_);
    if ((1 < uVar12) && (uVar10 = uVar6, uRam001e4444._4_4_ <= uVar6)) {
      uVar10 = uVar6 % uRam001e4444._4_4_;
    }
    piVar9 = *(int **)((int)uRam001e4444 + uVar10 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      do {
        uVar11 = piVar9[1];
        if (uVar6 == uVar11) {
          piVar2 = piVar9;
          if (piVar9[2] == uVar6) break;
        }
        else {
          if (uVar12 < 2) {
            uVar11 = uVar11 & uRam001e4444._4_4_ - 1;
          }
          else if (uRam001e4444._4_4_ <= uVar11) {
            uVar11 = uVar11 % uRam001e4444._4_4_;
          }
          piVar2 = piVar1;
          if (uVar11 != uVar10) break;
        }
        piVar9 = (int *)*piVar9;
        piVar2 = piVar1;
      } while (piVar9 != (int *)0x0);
    }
  }
  if (cRam001e4458 == '\0') {
    _uRam001e4444 = ZEXT816(0);
    uRam001e4454 = 0x3f800000;
    unnamed_function_14685(0x1982);
    cRam001e4458 = '\x01';
  }
  if (piVar2 != (int *)0x0) {
    uStack_10 = *(ulonglong *)(piVar2 + 3);
    uVar6 = piVar2[5];
    puStack_4 = (uint *)piVar2[6];
    uStack_8 = uVar6;
    if (*puStack_4 != 0) {
      uVar3 = CONCAT44(uVar4,piVar2[3]);
      uVar7 = (**(code **)((ulonglong)*puStack_4 * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uStack_10 = CONCAT44(uStack_10._4_4_,uVar7);
    }
    uVar7 = unnamed_function_7012(param3,1);
    uVar7 = unnamed_function_5754(uVar7);
    (**(code **)((ulonglong)uVar6 * 4))(CONCAT44(uVar4,&uStack_10),uVar7);
    if (puStack_4[1] != 0) {
      (**(code **)((ulonglong)puStack_4[1] * 4))(uStack_10 & 0xffffffff);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5404_data_buddies_buddySlotByUid   WASM index 5404  Address 0x805382d8 */

void unnamed_function_5404(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  double dVar3;
  int iVar4;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 == 0) {
    dVar3 = -1.0;
  }
  else {
    param2_00 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5382(iVar2,param2_00);
    dVar3 = (double)iVar2;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(double *)(param1 + 8) = dVar3;
  *param1 = 2;
  return;
}



/* F5405_data_buddies_isBlockedUid   WASM index 5405  Address 0x805383d7 */

void unnamed_function_5405(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  piVar1 = piRam001e4430;
  iVar5 = iRam001e442c;
  iStack_8 = iRam001e442c;
  piStack_4 = piRam001e4430;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar5 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5382(iVar5,uVar2);
    if (iVar3 < 0) {
      dVar6 = 0.0;
    }
    else {
      uVar2 = unnamed_function_7012(iVar5 + 0xb88,iVar3);
      piStack_4 = (int *)0x7;
      iStack_8 = 0x146fad;
      uStack_10 = 0x700146fad;
      uVar2 = unnamed_function_7014(uVar2,&uStack_10);
      uVar4 = unnamed_function_5754(uVar2);
      dVar6 = (double)uVar4;
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(double *)(param1 + 8) = dVar6;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5406_data_buddies_isBlockedId   WASM index 5406  Address 0x80538530 */

void unnamed_function_5406(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  uint uVar2;
  int iVar3;
  double dVar4;
  int iVar5;
  
  piVar1 = piRam001e4430;
  iVar3 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar3 == 0) {
    dVar4 = 0.0;
  }
  else {
    param2_00 = unnamed_function_7012(param3,0);
    uVar2 = unnamed_function_5384(iVar3,param2_00);
    dVar4 = (double)uVar2;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(double *)(param1 + 8) = dVar4;
  *param1 = 1;
  return;
}



/* F5407_data_buddies_buddyList   WASM index 5407  Address 0x8053862f */

void unnamed_function_5407(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = piRam001e4430;
  iVar4 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar4 == 0) {
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x1c) = puVar3;
    *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
  }
  else {
    uVar2 = unnamed_function_7012(param3,0);
    uVar2 = unnamed_function_5754(uVar2);
    unnamed_function_5385(param1,iVar4,uVar2);
  }
  return;
}



/* F5408_data_buddies_buddyName   WASM index 5408  Address 0x80538772 */

void unnamed_function_5408(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param2_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7012(param3,1);
  uVar1 = unnamed_function_5754(uVar1);
  unnamed_function_5386(&uStack_c,param2_00,uVar1);
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = uStack_c;
  puVar2[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar2 + 3;
  return;
}



/* F5409_data_buddies_buddyByUid   WASM index 5409  Address 0x80538800 */

void unnamed_function_5409(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param3_00;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param3_00 = unnamed_function_7012(param3,0);
    unnamed_function_5387(param1,iVar2,param3_00);
  }
  return;
}



/* F5410   WASM index 5410  Address 0x80538901 */

void unnamed_function_5410(undefined1 (*param1) [16],char *param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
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
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int aiStack_1d4 [7];
  undefined1 uStack_1b8;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined1 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined1 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined1 uStack_38;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param2 == '\x05') {
    uStack_4 = 6;
    uStack_8 = 0x15415b;
    uStack_210 = 0x60015415b;
    uVar1 = unnamed_function_7014(param2,&uStack_210);
    iVar2 = unnamed_function_5754(uVar1);
    if (iVar2 != 0) {
      aiStack_1d4[4] = 3;
      aiStack_1d4[3] = 0x153fd3;
      uStack_218 = 0x300153fd3;
      uVar1 = unnamed_function_7014(param2,&uStack_218);
      iVar2 = unnamed_function_5749(uVar1);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar1);
      }
      else {
        lVar5 = unnamed_function_5751(uVar1);
        dVar4 = (double)lVar5;
      }
      iVar2 = unnamed_function_5280(dVar4);
      aiStack_1d4[2] = 6;
      aiStack_1d4[1] = 0x15415b;
      uStack_1a8 = 0;
      uStack_1b8 = 2;
      aiStack_1d4[5] = 0x146670;
      auStack_1a0 = ZEXT816(0);
      dStack_1b0 = (double)iVar2;
      uStack_220 = 0x60015415b;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_220);
      uStack_190 = 0x14654e;
      auStack_188 = *pauVar3;
      iStack_174 = *(int *)(pauVar3[1] + 4);
      uStack_178 = *(undefined4 *)pauVar3[1];
      if (iStack_174 != 0) {
        *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
      }
      uStack_170 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_16c = *(int *)(pauVar3[1] + 0xc);
      if (iStack_16c != 0) {
        *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
      }
      uStack_168 = *(undefined4 *)pauVar3[2];
      iStack_164 = *(int *)(pauVar3[2] + 4);
      if (iStack_164 != 0) {
        *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
      }
      aiStack_1d4[0] = 8;
      uStack_1d8 = 0x146fd3;
      uStack_228 = 0x800146fd3;
      uVar1 = unnamed_function_7014(param2,&uStack_228);
      iVar2 = unnamed_function_5749(uVar1);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar1);
      }
      else {
        lVar5 = unnamed_function_5751(uVar1);
        dVar4 = (double)lVar5;
      }
      iVar2 = unnamed_function_5280(dVar4);
      uStack_1dc = 9;
      uStack_1e0 = 0x133d38;
      uStack_148 = 0;
      uStack_158 = 2;
      uStack_160 = 0x146fad;
      auStack_140 = ZEXT816(0);
      dStack_150 = (double)iVar2;
      uStack_230 = 0x900133d38;
      uVar1 = unnamed_function_7014(param2,&uStack_230);
      iVar2 = unnamed_function_5749(uVar1);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar1);
      }
      else {
        lVar5 = unnamed_function_5751(uVar1);
        dVar4 = (double)lVar5;
      }
      iVar2 = unnamed_function_5280(dVar4);
      uStack_1e4 = 8;
      uStack_1e8 = 0x141a2b;
      uStack_118 = 0;
      uStack_128 = 2;
      uStack_130 = 0x133d24;
      auStack_110 = ZEXT816(0);
      dStack_120 = (double)iVar2;
      uStack_238 = 0x800141a2b;
      uVar1 = unnamed_function_7014(param2,&uStack_238);
      iVar2 = unnamed_function_5749(uVar1);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar1);
      }
      else {
        lVar5 = unnamed_function_5751(uVar1);
        dVar4 = (double)lVar5;
      }
      iVar2 = unnamed_function_5280(dVar4);
      uStack_1ec = 0xb;
      uStack_1f0 = 0x143a51;
      uStack_e8 = 0;
      uStack_f8 = 2;
      uStack_100 = 0x141915;
      auStack_e0 = ZEXT816(0);
      dStack_f0 = (double)iVar2;
      uStack_240 = 0xb00143a51;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_240);
      uStack_d0 = 0x143a47;
      auStack_c8 = *pauVar3;
      iStack_b4 = *(int *)(pauVar3[1] + 4);
      uStack_b8 = *(undefined4 *)pauVar3[1];
      if (iStack_b4 != 0) {
        *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
      }
      uStack_b0 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_ac = *(int *)(pauVar3[1] + 0xc);
      if (iStack_ac != 0) {
        *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
      }
      uStack_a8 = *(undefined4 *)pauVar3[2];
      iStack_a4 = *(int *)(pauVar3[2] + 4);
      if (iStack_a4 != 0) {
        *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
      }
      uStack_1f4 = 10;
      uStack_1f8 = 0x143a6f;
      uStack_248 = 0xa00143a6f;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_248);
      uStack_a0 = 0x143a66;
      auStack_98 = *pauVar3;
      iStack_84 = *(int *)(pauVar3[1] + 4);
      uStack_88 = *(undefined4 *)pauVar3[1];
      if (iStack_84 != 0) {
        *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
      }
      uStack_80 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_7c = *(int *)(pauVar3[1] + 0xc);
      if (iStack_7c != 0) {
        *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
      }
      uStack_78 = *(undefined4 *)pauVar3[2];
      iStack_74 = *(int *)(pauVar3[2] + 4);
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
      }
      uStack_1fc = 7;
      uStack_200 = 0x137fac;
      uStack_250 = 0x700137fac;
      uVar1 = unnamed_function_7014(param2,&uStack_250);
      iVar2 = unnamed_function_5749(uVar1);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar1);
      }
      else {
        lVar5 = unnamed_function_5751(uVar1);
        dVar4 = (double)lVar5;
      }
      iVar2 = unnamed_function_5280(dVar4);
      uStack_204 = 0xe;
      uStack_208 = 0x140200;
      uStack_58 = 0;
      uStack_68 = 2;
      uStack_70 = 0x137fa5;
      auStack_50 = ZEXT816(0);
      dStack_60 = (double)iVar2;
      uStack_258 = 0xe00140200;
      uVar1 = unnamed_function_7014(param2,&uStack_258);
      iVar2 = unnamed_function_5749(uVar1);
      if (iVar2 == 0) {
        dVar4 = unnamed_function_5753(uVar1);
      }
      else {
        lVar5 = unnamed_function_5751(uVar1);
        dVar4 = (double)lVar5;
      }
      iVar2 = unnamed_function_5280(dVar4);
      uStack_c = 9;
      uStack_28 = 0;
      uStack_38 = 2;
      uStack_40 = 0x1401f2;
      auStack_20 = ZEXT816(0);
      dStack_30 = (double)iVar2;
      piStack_10 = aiStack_1d4 + 5;
      uStack_260 = CONCAT44(9,piStack_10);
      unnamed_function_5756(param1,&uStack_260);
      iVar2 = 0x1b0;
      do {
        piVar6 = *(int **)((int)aiStack_1d4 + iVar2 + 0x10);
        if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)aiStack_1d4 + iVar2 + 8);
        if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)aiStack_1d4 + iVar2);
        if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar2 = iVar2 + -0x30;
      } while (iVar2 != 0);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5411   WASM index 5411  Address 0x80539017 */

void unnamed_function_5411(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *param1;
  auStack_98 = *(undefined1 (*) [16])(iVar2 + 0xb88);
  uStack_88 = *(undefined4 *)(iVar2 + 0xb98);
  piStack_84 = *(int **)(iVar2 + 0xb9c);
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_80 = *(undefined4 *)(iVar2 + 0xba0);
  piStack_7c = *(int **)(iVar2 + 0xba4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(iVar2 + 0xba8);
  piStack_74 = *(int **)(iVar2 + 0xbac);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_6c = 1;
  puStack_70 = auStack_98;
  uStack_a0 = CONCAT44(1,puStack_70);
  unnamed_function_5755(auStack_68,&uStack_a0);
  auStack_40 = auStack_68;
  if ((*(char *)(param1[4] + 8) == '\0') &&
     (iVar2 = (**(code **)((ulonglong)(uint)param1[3] * 4))(param1 + 1), iVar2 != 0)) {
    uStack_4 = 0xb;
    uStack_8 = 0x130c8f;
    piStack_c = piStack_44;
    uStack_10 = uStack_48;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_58;
    uStack_d0 = auStack_40._0_8_;
    uStack_c8 = auStack_40._8_8_;
    auStack_c0 = auStack_58;
    uStack_a8 = 0xb00130c8f;
    unnamed_function_5354(iVar2,&uStack_a8,&uStack_d0);
  }
  else {
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piStack_44[2];
      if ((iVar2 == 0) || (piStack_44[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    piVar1 = auStack_58._12_4_;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = auStack_58._4_4_;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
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
  return;
}



/* F5412   WASM index 5412  Address 0x805393ab */

undefined4 * unnamed_function_5412(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  uVar5 = *(undefined8 *)(param1 + 1);
  *(undefined8 *)(puVar1 + 1) = uVar5;
  puVar1[3] = param1[3];
  puVar4 = (uint *)param1[4];
  puVar1[4] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    puVar1[1] = uVar2;
  }
  puVar1[5] = param1[5];
  uVar5 = *(undefined8 *)(param1 + 6);
  *(undefined8 *)(puVar1 + 6) = uVar5;
  puVar1[8] = param1[8];
  puVar4 = (uint *)param1[9];
  puVar1[9] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    puVar1[6] = uVar2;
  }
  return puVar1;
}



/* F5413   WASM index 5413  Address 0x8053943f */

void unnamed_function_5413(int param1)

{
  uint uVar1;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x24) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x18));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x10) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5414   WASM index 5414  Address 0x8053947c */

undefined8 * unnamed_function_5414(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  uVar5 = param1[1];
  puVar1[1] = uVar5;
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param1 + 2);
  puVar4 = *(uint **)((int)param1 + 0x14);
  *(uint **)((int)puVar1 + 0x14) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)(puVar1 + 1) = uVar2;
  }
  return puVar1;
}



/* F5415   WASM index 5415  Address 0x805394cd */

void unnamed_function_5415(int param1)

{
  uint uVar1;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x14) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 8));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5416   WASM index 5416  Address 0x805394f4 */

void unnamed_function_5416(undefined4 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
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
  
  uStack_34 = 1;
  uStack_4 = 0x1c;
  uStack_8 = 0x153552;
  puStack_38 = auStack_68;
  uVar2 = *param1;
  uStack_70 = CONCAT44(1,puStack_38);
  uStack_60 = 2;
  auStack_68[0] = 0x15428d;
  auStack_58 = ZEXT816(0);
  _auStack_48 = ZEXT816(0);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar2,0x1300003c,&uStack_78,auStack_30);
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
  uVar2 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F5417   WASM index 5417  Address 0x805397a6 */

undefined8 * unnamed_function_5417(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar4 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)((int)param1 + 0x14);
  *(undefined8 *)((int)puVar1 + 0x14) = uVar6;
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  puVar5 = *(uint **)(param1 + 4);
  *(uint **)(puVar1 + 4) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)((int)puVar1 + 0x14) = uVar2;
  }
  uVar6 = *(undefined8 *)((int)param1 + 0x24);
  *(undefined8 *)((int)puVar1 + 0x24) = uVar6;
  *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
  puVar5 = *(uint **)(param1 + 6);
  *(uint **)(puVar1 + 6) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)((int)puVar1 + 0x24) = uVar2;
  }
  *(undefined4 *)((int)puVar1 + 0x34) = *(undefined4 *)((int)param1 + 0x34);
  iVar4 = *(int *)(param1 + 7);
  *(int *)(puVar1 + 7) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
  uVar6 = param1[8];
  puVar1[8] = uVar6;
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  puVar5 = *(uint **)((int)param1 + 0x4c);
  *(uint **)((int)puVar1 + 0x4c) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 8) = uVar2;
  }
  return puVar1;
}



/* F5418   WASM index 5418  Address 0x805398e3 */

void unnamed_function_5418(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x4c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x40));
    }
    piVar2 = *(int **)(param1 + 0x38);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x30) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x24));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x20) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x14));
    }
    piVar2 = *(int **)(param1 + 0x10);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 8);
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



/* F5419   WASM index 5419  Address 0x80539a37 */

undefined4 * unnamed_function_5419(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  uVar6 = *(undefined8 *)(param1 + 1);
  *(undefined8 *)(puVar1 + 1) = uVar6;
  puVar1[3] = param1[3];
  puVar4 = (uint *)param1[4];
  puVar1[4] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[1] = uVar2;
  }
  puVar1[5] = param1[5];
  iVar5 = param1[6];
  puVar1[6] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar1[7] = param1[7];
  uVar6 = *(undefined8 *)(param1 + 8);
  *(undefined8 *)(puVar1 + 8) = uVar6;
  puVar1[10] = param1[10];
  puVar4 = (uint *)param1[0xb];
  puVar1[0xb] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[8] = uVar2;
  }
  return puVar1;
}



/* F5420   WASM index 5420  Address 0x80539af4 */

void unnamed_function_5420(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x20));
    }
    piVar2 = *(int **)(param1 + 0x18);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x10) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5421   WASM index 5421  Address 0x80539b87 */

undefined4 * unnamed_function_5421(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined4 *)export::_Znwm(0x2c);
  *puVar1 = *param1;
  uVar5 = *(undefined8 *)(param1 + 1);
  *(undefined8 *)(puVar1 + 1) = uVar5;
  puVar1[3] = param1[3];
  puVar4 = (uint *)param1[4];
  puVar1[4] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    puVar1[1] = uVar2;
  }
  puVar1[5] = param1[5];
  uVar5 = *(undefined8 *)(param1 + 6);
  *(undefined8 *)(puVar1 + 6) = uVar5;
  puVar1[8] = param1[8];
  puVar4 = (uint *)param1[9];
  puVar1[9] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    puVar1[6] = uVar2;
  }
  return puVar1;
}



/* F5422   WASM index 5422  Address 0x80539c1c */

uint unnamed_function_5422(int param1,char *param2)

{
  char cVar1;
  char *param2_00;
  undefined4 ***param1_00;
  uint uVar2;
  int iVar3;
  undefined4 ***param2_01;
  int iVar4;
  undefined4 **ppuStack_18;
  int iStack_14;
  char cStack_d;
  undefined4 **ppuStack_c;
  int iStack_8;
  char cStack_1;
  
  uVar2 = 0;
  param2_00 = *(char **)(param1 + 0x1c);
  if (((param2_00 != (char *)0x0) && (*param2_00 != '\0')) && (*param2 != '\0')) {
    unnamed_function_5761(&ppuStack_c,param2_00);
    unnamed_function_5761(&ppuStack_18,param2);
    cVar1 = cStack_1;
    iVar3 = (int)cStack_1;
    if (-1 < iVar3) {
      iStack_8 = iVar3;
    }
    iVar4 = (int)cStack_d;
    if (-1 < iVar4) {
      iStack_14 = iVar4;
    }
    if (iStack_8 == iStack_14) {
      param1_00 = (undefined4 ***)ppuStack_c;
      if (-1 < iVar3) {
        param1_00 = &ppuStack_c;
      }
      param2_01 = (undefined4 ***)ppuStack_18;
      if (-1 < iVar4) {
        param2_01 = &ppuStack_18;
      }
      iVar3 = unnamed_function_14743(param1_00,param2_01,iStack_8);
      uVar2 = (uint)(iVar3 == 0);
    }
    if (iVar4 < 0) {
      unnamed_function_14769(ppuStack_18);
      cVar1 = cStack_1;
    }
    if (cVar1 < '\0') {
      unnamed_function_14769(ppuStack_c);
    }
  }
  return uVar2;
}



/* F5423   WASM index 5423  Address 0x80539ce5 */

void unnamed_function_5423(undefined1 (*param1) [16],int param2,int param3,char *param4)

{
  bool bVar1;
  undefined4 ****param8;
  undefined4 in_register_20000004;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  double param1_00;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 ***pppuStack_84;
  uint uStack_80;
  char cStack_79;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  if (*(int *)(param2 + 0x8c) != 0) {
    iVar3 = *(int *)(param2 + 0x8c) * 0x58;
    piVar8 = *(int **)(param2 + 0x88);
    do {
      if (param3 == *piVar8) {
        iVar3 = unnamed_function_5754(piVar8 + 2);
        if (iVar3 != 0) {
          uStack_2c = 7;
          uStack_30 = 0x143d99;
          uStack_98 = 0x700143d99;
          pauVar2 = (undefined1 (*) [16])unnamed_function_7014(piVar8 + 2,&uStack_98);
          auStack_28 = *pauVar2;
          iVar3 = *(int *)(pauVar2[1] + 4);
          auStack_18 = *(undefined1 (*) [8])pauVar2[1];
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          uStack_10 = *(undefined4 *)(pauVar2[1] + 8);
          piStack_c = *(int **)(pauVar2[1] + 0xc);
          if (piStack_c != (int *)0x0) {
            *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
          }
          iVar3 = *(int *)(pauVar2[2] + 4);
          uStack_8 = *(undefined8 *)pauVar2[2];
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          goto code_r0x80539e35;
        }
        break;
      }
      piVar8 = piVar8 + 0x16;
      iVar3 = iVar3 + -0x58;
    } while (iVar3 != 0);
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80539e35:
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_34 = 10;
    uStack_38 = 0x13cca7;
    uStack_a0 = 0xa0013cca7;
    uVar4 = unnamed_function_7014(auStack_28,&uStack_a0);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar7;
    }
    iVar3 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if (iVar3 == 1) {
      uStack_74 = 0xb;
      uStack_78 = 0x143a51;
      uStack_a8 = 0xb00143a51;
      uVar4 = unnamed_function_7014(auStack_28,&uStack_a8);
      unnamed_function_5761(&uStack_70,uVar4);
      iVar3 = (uStack_68 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_68._3_1_;
      if (bVar1) {
        iVar3 = 10;
      }
      iVar9 = uStack_70._4_4_;
      if (bVar1) {
        iVar9 = (int)uStack_68._3_1_;
      }
      if (iVar3 == iVar9) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_70,iVar3,1,iVar3,iVar3,0,1,0x16e88f);
      }
      else {
        puVar5 = (undefined8 *)uStack_70;
        if (bVar1) {
          puVar5 = &uStack_70;
        }
        *(undefined1 *)((int)puVar5 + iVar9) = 0x20;
        iVar9 = iVar9 + 1;
        if ((int)uStack_68 < 0) {
          uStack_70 = CONCAT44(iVar9,(undefined8 *)uStack_70);
        }
        else {
          uStack_68 = CONCAT13((char)iVar9,(undefined3)uStack_68) & 0x7fffffff;
        }
        *(undefined1 *)(iVar9 + (int)puVar5) = 0;
      }
      uStack_8c = 0x143a6f;
      uStack_58 = uStack_68;
      uStack_60 = uStack_70;
      uStack_70 = 0;
      uStack_88 = 10;
      uStack_b0 = 0xa00143a6f;
      uStack_68 = 0;
      uVar4 = unnamed_function_7014(auStack_28,&uStack_b0);
      unnamed_function_5761(&pppuStack_84,uVar4);
      param8 = (undefined4 ****)pppuStack_84;
      if (-1 < cStack_79) {
        uStack_80 = (int)cStack_79;
        param8 = &pppuStack_84;
      }
      iVar3 = (uStack_58 & 0x7fffffff) - 1;
      iVar9 = (int)uStack_58._3_1_;
      if (-1 < iVar9) {
        iVar3 = 10;
      }
      iVar10 = uStack_60._4_4_;
      if (-1 < iVar9) {
        iVar10 = iVar9;
      }
      if ((uint)(iVar3 - iVar10) < uStack_80) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_60,iVar3,(uStack_80 + iVar10) - iVar3,iVar10,iVar10,0,uStack_80,param8);
      }
      else if (uStack_80 != 0) {
        puVar5 = (undefined8 *)uStack_60;
        if (-1 < iVar9) {
          puVar5 = &uStack_60;
        }
        if (uStack_80 != 0) {
          memory_copy(0,0,uStack_80,param8,iVar10 + (int)puVar5);
        }
        iVar10 = uStack_80 + iVar10;
        if ((int)uStack_58 < 0) {
          uStack_60 = CONCAT44(iVar10,(undefined8 *)uStack_60);
        }
        else {
          uStack_58 = CONCAT13((char)iVar10,(undefined3)uStack_58) & 0x7fffffff;
        }
        *(undefined1 *)(iVar10 + (int)puVar5) = 0;
      }
      uStack_40 = uStack_58;
      uStack_48 = uStack_60;
      uStack_60 = 0;
      uStack_58 = 0;
      unnamed_function_1503(&uStack_54,&uStack_48);
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      *puVar6 = 0x174328;
      *(undefined8 *)(puVar6 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar6;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined8 *)(puVar6 + 3) = uStack_54;
      puVar6[5] = uStack_4c;
      *(undefined4 **)param1[1] = puVar6 + 3;
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
      if (cStack_79 < '\0') {
        unnamed_function_14769(pppuStack_84);
      }
      if ((int)uStack_58 < 0) {
        unnamed_function_14769((undefined8 *)uStack_60);
      }
      if ((int)uStack_68 < 0) {
        unnamed_function_14769((undefined8 *)uStack_70);
      }
    }
    else {
      if (*param4 == '\0') {
        unnamed_function_5760(&uStack_48,(double)param3);
      }
      else {
        unnamed_function_5761(&uStack_48,param4);
      }
      puVar5 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_48,0,0x16dbea,7);
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      uVar11 = *puVar5;
      *puVar5 = 0;
      uVar4 = *(undefined4 *)(puVar5 + 1);
      *(undefined4 *)(puVar5 + 1) = 0;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = uVar4;
      *(undefined8 *)(puVar6 + 3) = uVar11;
      *puVar6 = 0x174328;
      *(undefined8 *)(puVar6 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar6;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar6 + 3;
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
    }
  }
  piVar8 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar11 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar11);
    in_register_20000004 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar11);
      in_register_20000004 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  piVar8 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar11 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar11);
    in_register_20000004 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar11);
      in_register_20000004 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F5424   WASM index 5424  Address 0x8053a37c */

undefined8 * unnamed_function_5424(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x20);
  uVar5 = *param1;
  *puVar1 = uVar5;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)puVar1 = uVar2;
  }
  uVar5 = param1[2];
  puVar1[2] = uVar5;
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  puVar4 = *(uint **)((int)param1 + 0x1c);
  *(uint **)((int)puVar1 + 0x1c) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)(puVar1 + 2) = uVar2;
  }
  return puVar1;
}



/* F5425   WASM index 5425  Address 0x8053a3fc */

void unnamed_function_5425(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(uint *)(param1[7] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[7] + 4) * 4))(param1[4]);
    }
    if (*(uint *)(param1[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5426   WASM index 5426  Address 0x8053a43a */

void unnamed_function_5426(undefined4 *param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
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
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1e;
  uStack_8 = 0x1500ec;
  uVar2 = *param1;
  uStack_b0 = 0;
  dStack_b8 = (double)param2;
  uStack_c0 = 2;
  auStack_c8[0] = 0x14012c;
  _auStack_a8 = ZEXT816(0);
  uStack_98 = 0x153df6;
  uStack_80 = 0;
  uStack_90 = 2;
  _auStack_78 = ZEXT816(0);
  uStack_68 = 0x154131;
  auStack_60 = *(undefined1 (*) [16])(param1 + 4);
  uStack_50 = param1[8];
  piStack_4c = (int *)param1[9];
  dStack_88 = (double)(int)param1[2];
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = param1[10];
  piStack_44 = (int *)param1[0xb];
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = param1[0xc];
  piStack_3c = (int *)param1[0xd];
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_34 = 3;
  puStack_38 = auStack_c8;
  uStack_d0 = CONCAT44(3,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_d0);
  uStack_d8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar2,0x13000036,&uStack_d8,auStack_30);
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
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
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
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5427   WASM index 5427  Address 0x8053a9bc */

void unnamed_function_5427(undefined4 *param1,undefined4 param2)

{
  unnamed_function_5426(*param1,param2);
  return;
}



/* F5428   WASM index 5428  Address 0x8053a9ca */

undefined4 * unnamed_function_5428(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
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
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F5429   WASM index 5429  Address 0x8053aa8d */

void unnamed_function_5429(int param1)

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



/* F5430   WASM index 5430  Address 0x8053abf1 */

undefined8 * unnamed_function_5430(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x2c);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)((int)param1 + 0xc);
  *(undefined8 *)((int)puVar1 + 0xc) = uVar6;
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  puVar5 = *(uint **)(param1 + 3);
  *(uint **)(puVar1 + 3) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)((int)puVar1 + 0xc) = uVar2;
  }
  uVar6 = *(undefined8 *)((int)param1 + 0x1c);
  *(undefined8 *)((int)puVar1 + 0x1c) = uVar6;
  *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
  puVar5 = *(uint **)(param1 + 5);
  *(uint **)(puVar1 + 5) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)((int)puVar1 + 0x1c) = uVar2;
  }
  return puVar1;
}



/* F5431   WASM index 5431  Address 0x8053ac9a */

void unnamed_function_5431(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x28) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x1c));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x18) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0xc));
    }
    piVar2 = *(int **)(param1 + 8);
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



/* F5432   WASM index 5432  Address 0x8053ad2d */

void unnamed_function_5432(undefined4 *param1,uint param2)

{
  int iVar1;
  undefined4 param1_00;
  int *piVar2;
  int iVar3;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x26;
  uStack_8 = 0x15008b;
  param1_00 = *param1;
  uStack_e0 = 0;
  dStack_e8 = (double)param2;
  uStack_f0 = 2;
  auStack_f8[0] = 0x14012c;
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0x154131;
  auStack_c0 = *(undefined1 (*) [16])(param1 + 2);
  uStack_b0 = param1[6];
  iStack_ac = param1[7];
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_a8 = param1[8];
  iStack_a4 = param1[9];
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_a0 = param1[10];
  iStack_9c = param1[0xb];
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  uStack_98 = 0x143a51;
  auStack_90 = *(undefined1 (*) [16])(param1 + 0xc);
  uStack_80 = param1[0x10];
  iStack_7c = param1[0x11];
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = param1[0x12];
  iStack_74 = param1[0x13];
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_70 = param1[0x14];
  iStack_6c = param1[0x15];
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_68 = 0x143a6f;
  auStack_60 = *(undefined1 (*) [16])(param1 + 0x16);
  uStack_50 = param1[0x1a];
  iStack_4c = param1[0x1b];
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  uStack_48 = param1[0x1c];
  iStack_44 = param1[0x1d];
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = param1[0x1e];
  iStack_3c = param1[0x1f];
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_34 = 4;
  puStack_38 = auStack_f8;
  uStack_100 = CONCAT44(4,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_100);
  uStack_108 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(param1_00,0x1300008f,&uStack_108,auStack_30);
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
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piStack_1c[2];
    if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  iVar1 = 0xc0;
  do {
    piVar2 = *(int **)((int)auStack_f8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&uStack_108 + iVar1 + 4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&iStack_10c + iVar1);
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



/* F5433   WASM index 5433  Address 0x8053b1ba */

int unnamed_function_5433(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x7c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x74);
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
  piVar1 = *(int **)(param1 + 0x44);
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
  piVar1 = *(int **)(param1 + 0x1c);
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



/* F5434   WASM index 5434  Address 0x8053b513 */

void unnamed_function_5434(undefined4 *param1,undefined4 param2)

{
  unnamed_function_5432(*param1,param2);
  return;
}



/* F5435   WASM index 5435  Address 0x8053b521 */

undefined4 * unnamed_function_5435(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x80);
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
  *(undefined1 (*) [16])(puVar1 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x14] = param1[0x14];
  iVar2 = param1[0x15];
  puVar1[0x15] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 0x16) = *(undefined1 (*) [16])(param1 + 0x16);
  puVar1[0x1a] = param1[0x1a];
  iVar2 = param1[0x1b];
  puVar1[0x1b] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1c] = param1[0x1c];
  iVar2 = param1[0x1d];
  puVar1[0x1d] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1e] = param1[0x1e];
  iVar2 = param1[0x1f];
  puVar1[0x1f] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F5436   WASM index 5436  Address 0x8053b6e2 */

void unnamed_function_5436(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_5433(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F5437   WASM index 5437  Address 0x8053b6f3 */

undefined4 * unnamed_function_5437(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 2);
  *(undefined8 *)(puVar1 + 2) = uVar6;
  puVar1[4] = param1[4];
  puVar5 = (uint *)param1[5];
  puVar1[5] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[2] = uVar2;
  }
  uVar6 = *(undefined8 *)(param1 + 6);
  *(undefined8 *)(puVar1 + 6) = uVar6;
  puVar1[8] = param1[8];
  puVar5 = (uint *)param1[9];
  puVar1[9] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[6] = uVar2;
  }
  return puVar1;
}



/* F5438   WASM index 5438  Address 0x8053b79c */

void unnamed_function_5438(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x24) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x18));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x14) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 8));
    }
    piVar2 = *(int **)(param1 + 4);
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



/* F5439   WASM index 5439  Address 0x8053b82f */

undefined8 * unnamed_function_5439(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x28);
  uVar6 = *param1;
  *puVar1 = uVar6;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)puVar1 = uVar2;
  }
  uVar6 = param1[2];
  puVar1[2] = uVar6;
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  puVar4 = *(uint **)((int)param1 + 0x1c);
  *(uint **)((int)puVar1 + 0x1c) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 2) = uVar2;
  }
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar5 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F5440   WASM index 5440  Address 0x8053b8d8 */

void unnamed_function_5440(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    piVar1 = (int *)param1[9];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(uint *)(param1[7] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[7] + 4) * 4))(param1[4]);
    }
    if (*(uint *)(param1[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5441   WASM index 5441  Address 0x8053b96a */

void unnamed_function_5441(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_5416(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5442   WASM index 5442  Address 0x8053b9ad */

void unnamed_function_5442(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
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
  
  puVar7 = (undefined4 *)*param2;
  *(undefined1 *)puVar7[2] = 1;
  uStack_4 = 0x1c;
  uStack_8 = 0x152d65;
  uVar8 = *puVar7;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
  auStack_98[0] = 0x154131;
  auStack_90 = *pauVar3;
  uStack_80 = *(undefined4 *)pauVar3[1];
  piStack_7c = *(int **)(pauVar3[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_74 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)pauVar3[2];
  piStack_6c = *(int **)(pauVar3[2] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uVar4 = unnamed_function_7012(param3,1);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uStack_34 = 2;
  uStack_50 = 0;
  uStack_60 = 2;
  uStack_68 = 0x131501;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar5;
  puStack_38 = auStack_98;
  uStack_a0 = CONCAT44(2,puStack_38);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_a0);
  uStack_a8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar8,0x1300003a,&uStack_a8,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar8 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(CONCAT44(uVar4,piStack_7c));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5443   WASM index 5443  Address 0x8053be5c */

void unnamed_function_5443(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined4 uVar7;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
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
  
  uStack_4 = 0x1a;
  uStack_8 = 0x151511;
  uVar7 = *(undefined4 *)*param2;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
  auStack_98[0] = 0x154131;
  auStack_90 = *pauVar3;
  uStack_80 = *(undefined4 *)pauVar3[1];
  piStack_7c = *(int **)(pauVar3[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_74 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)pauVar3[2];
  piStack_6c = *(int **)(pauVar3[2] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uVar4 = unnamed_function_7012(param3,1);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uStack_34 = 2;
  uStack_50 = 0;
  uStack_60 = 2;
  uStack_68 = 0x13ae65;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar5;
  puStack_38 = auStack_98;
  uStack_a0 = CONCAT44(2,puStack_38);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_a0);
  uStack_a8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar7,0x13000051,&uStack_a8,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(CONCAT44(uVar4,piStack_7c));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5444   WASM index 5444  Address 0x8053c2ff */

void unnamed_function_5444(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param1_00;
  int iVar3;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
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
  
  uStack_4 = 0x24;
  uStack_8 = 0x15010b;
  param1_00 = *(undefined4 *)*param2;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
  auStack_98[0] = 0x143a51;
  auStack_90 = *pauVar2;
  uStack_80 = *(undefined4 *)pauVar2[1];
  piStack_7c = *(int **)(pauVar2[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_74 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)pauVar2[2];
  piStack_6c = *(int **)(pauVar2[2] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
  uStack_68 = 0x143a6f;
  auStack_60 = *pauVar2;
  piStack_4c = *(int **)(pauVar2[1] + 4);
  uStack_50 = *(undefined4 *)pauVar2[1];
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
  uStack_34 = 2;
  puStack_38 = auStack_98;
  uStack_a0 = CONCAT44(2,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_a0);
  uStack_a8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(param1_00,0x1300008e,&uStack_a8,auStack_30);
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
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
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
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5445   WASM index 5445  Address 0x8053c7dd */

void unnamed_function_5445(undefined1 *param1,int *param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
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
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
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
  undefined8 uStack_178;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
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
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  if ((char)param2[0x2c] == '\x05') {
    piVar6 = (int *)0x1c0b84;
    if ((char)param2[0x2c] == '\x05') {
      piVar6 = (int *)param2[0x34];
    }
    iVar4 = piVar6[1];
    if (iVar4 != 0) {
      iVar5 = *piVar6;
      iVar2 = 0;
      do {
        piVar6 = (int *)(iVar2 + iVar5);
        uStack_60 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),0);
        uStack_58 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),8);
        iStack_50 = piVar6[8];
        iStack_4c = piVar6[9];
        iVar7 = (int)*(char *)((int)piVar6 + 0xb);
        iStack_34 = piVar6[1];
        if (-1 < iVar7) {
          iStack_34 = iVar7;
        }
        iStack_38 = *piVar6;
        if (-1 < iVar7) {
          iStack_38 = (int)piVar6;
        }
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        iStack_48 = piVar6[10];
        iStack_44 = piVar6[0xb];
        uVar1 = *(undefined8 *)(piVar6 + 10);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        iStack_40 = piVar6[0xc];
        iStack_3c = piVar6[0xd];
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        uStack_188 = CONCAT44(iStack_34,iStack_38);
        uStack_1b0 = uStack_60;
        auStack_1a8._8_4_ = iStack_50;
        auStack_1a8._0_8_ = uStack_58;
        auStack_1a8._12_4_ = iStack_4c;
        auStack_198._8_4_ = iStack_40;
        auStack_198._0_8_ = uVar1;
        auStack_198._12_4_ = iStack_3c;
        unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
        iVar2 = iVar2 + 0x38;
      } while (iVar4 * 0x38 != iVar2);
    }
  }
  uStack_90 = 2;
  uStack_64 = 4;
  uStack_68 = 0x142bfb;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  auStack_1c8 = ZEXT816(0);
  uStack_1d0 = 0;
  dStack_1d8 = (double)*param2;
  uStack_1e0 = CONCAT71(uStack_8f,2);
  uStack_1b8 = 0x400142bfb;
  dStack_88 = dStack_1d8;
  unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
  auStack_a8 = ZEXT816(0);
  uStack_c0 = 2;
  uStack_94 = 2;
  uStack_98 = 0x146670;
  uStack_b0 = 0;
  uStack_1f0 = 0;
  uStack_200 = 0;
  uStack_1f8 = 0;
  dStack_208 = (double)param2[1];
  uStack_210 = CONCAT71(uStack_bf,2);
  uStack_1e8 = 0x200146670;
  dStack_b8 = dStack_208;
  unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
  auStack_d8 = ZEXT816(0);
  uStack_f0 = 2;
  uStack_c4 = 3;
  uStack_c8 = 0x1313df;
  uStack_e0 = 0;
  uStack_238 = *(undefined8 *)(param2 + 2);
  uStack_220 = 0;
  uStack_230 = 0;
  uStack_228 = 0;
  uStack_240 = CONCAT71(uStack_ef,2);
  uStack_218 = 0x3001313df;
  uStack_e8 = uStack_238;
  unnamed_function_7016(param1,&uStack_218,&uStack_240);
  if ((char)param2[6] == '\x01') {
    uStack_30 = 2;
    uStack_4 = 9;
    uStack_8 = 0x1328b6;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_268 = *(undefined8 *)(param2 + 4);
    auStack_258 = ZEXT816(0);
    uStack_260 = 0;
    uStack_270 = CONCAT71(uStack_2f,2);
    uStack_248 = 0x9001328b6;
    uStack_28 = uStack_268;
    unnamed_function_7016(param1,&uStack_248,&uStack_270);
  }
  if ((char)param2[10] == '\x01') {
    uStack_30 = 2;
    uStack_4 = 3;
    uStack_8 = 0x140f7f;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_298 = *(undefined8 *)(param2 + 8);
    auStack_288 = ZEXT816(0);
    uStack_290 = 0;
    uStack_2a0 = CONCAT71(uStack_2f,2);
    uStack_278 = 0x300140f7f;
    uStack_28 = uStack_298;
    unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
  }
  if ((char)param2[0xc] == '\x01') {
    uStack_f4 = 5;
    uStack_f8 = 0x13579c;
    uStack_120 = SUB168(*(undefined1 (*) [16])(param2 + 0xe),0);
    uStack_118 = SUB168(*(undefined1 (*) [16])(param2 + 0xe),8);
    iStack_110 = param2[0x12];
    iStack_10c = param2[0x13];
    if (iStack_10c != 0) {
      *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
    }
    iStack_108 = param2[0x14];
    iStack_104 = param2[0x15];
    uVar1 = *(undefined8 *)(param2 + 0x14);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
    iStack_100 = param2[0x16];
    iStack_fc = param2[0x17];
    if (iStack_fc != 0) {
      *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
    }
    uStack_2a8 = 0x50013579c;
    uStack_2d0 = uStack_120;
    auStack_2c8._8_4_ = iStack_110;
    auStack_2c8._0_8_ = uStack_118;
    auStack_2c8._12_4_ = iStack_10c;
    auStack_2b8._8_4_ = iStack_100;
    auStack_2b8._0_8_ = uVar1;
    auStack_2b8._12_4_ = iStack_fc;
    unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
    uStack_124 = 8;
    uStack_128 = 0x133f65;
    uStack_150 = SUB168(*(undefined1 (*) [16])(param2 + 0x18),0);
    uStack_148 = SUB168(*(undefined1 (*) [16])(param2 + 0x18),8);
    iStack_140 = param2[0x1c];
    iStack_13c = param2[0x1d];
    if (iStack_13c != 0) {
      *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
    }
    iStack_138 = param2[0x1e];
    iStack_134 = param2[0x1f];
    uVar1 = *(undefined8 *)(param2 + 0x1e);
    if (iStack_134 != 0) {
      *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
    }
    iStack_130 = param2[0x20];
    iStack_12c = param2[0x21];
    if (iStack_12c != 0) {
      *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
    }
    uStack_2d8 = 0x800133f65;
    uStack_300 = uStack_150;
    auStack_2f8._8_4_ = iStack_140;
    auStack_2f8._0_8_ = uStack_148;
    auStack_2f8._12_4_ = iStack_13c;
    auStack_2e8._8_4_ = iStack_130;
    auStack_2e8._0_8_ = uVar1;
    auStack_2e8._12_4_ = iStack_12c;
    unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
    uStack_154 = 8;
    uStack_158 = 0x145296;
    uStack_180 = SUB168(*(undefined1 (*) [16])(param2 + 0x22),0);
    uStack_178 = SUB168(*(undefined1 (*) [16])(param2 + 0x22),8);
    iStack_170 = param2[0x26];
    iStack_16c = param2[0x27];
    if (iStack_16c != 0) {
      *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
    }
    iStack_168 = param2[0x28];
    iStack_164 = param2[0x29];
    uVar1 = *(undefined8 *)(param2 + 0x28);
    if (iStack_164 != 0) {
      *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
    }
    iStack_160 = param2[0x2a];
    iStack_15c = param2[0x2b];
    if (iStack_15c != 0) {
      *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
    }
    uStack_308 = 0x800145296;
    uStack_330 = uStack_180;
    auStack_328._8_4_ = iStack_170;
    auStack_328._0_8_ = uStack_178;
    auStack_328._12_4_ = iStack_16c;
    auStack_318._8_4_ = iStack_160;
    auStack_318._0_8_ = uVar1;
    auStack_318._12_4_ = iStack_15c;
    unnamed_function_7016(param1,&uStack_308,&uStack_330);
  }
  return;
}



/* F5446   WASM index 5446  Address 0x8053cf9a */

/* WARNING: Removing unreachable block (ram,0x8053d19a) */

void unnamed_function_5446(undefined1 (*param1) [16],char *param2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  undefined1 (*param1_00) [16];
  longlong *plVar10;
  uint uVar11;
  uint uVar12;
  longlong *plVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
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
  undefined8 uStack_a8;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  longlong *plStack_88;
  uint uStack_84;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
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
  
  iVar16 = 0;
  param1[3][8] = 0;
  param1[3][0] = 0;
  param1[2][8] = 0;
  param1[2][0] = 0;
  param1[1][8] = 0;
  *(undefined1 (*) [16])(param1[0xb] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[0xc] + 8) = ZEXT816(0);
  *param1 = ZEXT816(0);
  param1[1][0] = 0;
  param1[4] = ZEXT816(0);
  param1[5] = ZEXT816(0);
  param1[6][0] = 0;
  *(undefined1 (*) [16])(param1[7] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[6] + 8) = ZEXT816(0);
  param1[8][8] = 0;
  param1[0xb][0] = 0;
  param1[9] = ZEXT816(0);
  param1[10] = ZEXT816(0);
  uStack_4 = 4;
  uStack_8 = 0x142bfb;
  uStack_b8 = 0x400142bfb;
  uVar3 = unnamed_function_7014(param2,&uStack_b8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  uVar3 = unnamed_function_5280(dVar6);
  *(undefined4 *)*param1 = uVar3;
  uStack_c = 2;
  uStack_10 = 0x146670;
  uStack_c0 = 0x200146670;
  uVar3 = unnamed_function_7014(param2,&uStack_c0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  uVar3 = unnamed_function_5280(dVar6);
  *(undefined4 *)(*param1 + 4) = uVar3;
  uStack_14 = 3;
  uStack_18 = 0x1313df;
  uStack_c8 = 0x3001313df;
  uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
  uVar5 = unnamed_function_7014(param2,&uStack_c8);
  dVar6 = unnamed_function_5753(uVar5);
  *(double *)(*param1 + 8) = dVar6;
  uStack_1c = 9;
  uStack_20 = 0x1328b6;
  uStack_d0 = 0x9001328b6;
  iVar4 = unnamed_function_7015(param2,&uStack_d0);
  if (iVar4 != 0) {
    uStack_24 = 9;
    uStack_28 = 0x1328b6;
    uStack_d8 = 0x9001328b6;
    uVar5 = unnamed_function_7014(param2,&uStack_d8);
    dVar6 = unnamed_function_5753(uVar5);
    param1[1][8] = 1;
    *(double *)param1[1] = dVar6;
  }
  uStack_2c = 3;
  uStack_30 = 0x140f7f;
  uStack_e0 = 0x300140f7f;
  iVar4 = unnamed_function_7015(param2,&uStack_e0);
  if (iVar4 != 0) {
    uStack_34 = 3;
    uStack_38 = 0x140f7f;
    uStack_e8 = 0x300140f7f;
    uVar5 = unnamed_function_7014(param2,&uStack_e8);
    dVar6 = unnamed_function_5753(uVar5);
    param1[2][8] = 1;
    *(double *)param1[2] = dVar6;
  }
  uStack_3c = 5;
  uStack_40 = 0x13579c;
  uStack_f0 = 0x50013579c;
  iVar4 = unnamed_function_7015(param2,&uStack_f0);
  if (iVar4 != 0) {
    param1[3][0] = 1;
    uStack_44 = 5;
    uStack_48 = 0x13579c;
    uStack_f8 = 0x50013579c;
    uVar5 = unnamed_function_7014(param2,&uStack_f8);
    unnamed_function_241(param1[3] + 8,uVar5);
    uStack_4c = 8;
    uStack_50 = 0x133f65;
    uStack_100 = 0x800133f65;
    uVar5 = unnamed_function_7014(param2,&uStack_100);
    unnamed_function_241(param1 + 6,uVar5);
    uStack_54 = 8;
    uStack_58 = 0x145296;
    uStack_108 = 0x800145296;
    uVar5 = unnamed_function_7014(param2,&uStack_108);
    unnamed_function_241(param1[8] + 8,uVar5);
  }
  piVar8 = (int *)0x1c0b84;
  if (*param2 == '\x05') {
    piVar8 = *(int **)(param2 + 0x20);
  }
  iVar4 = piVar8[1];
  if (iVar4 != 0) {
    iVar9 = *piVar8;
    param1_00 = param1 + 0xb;
    do {
      plVar10 = (longlong *)(iVar16 + iVar9);
      uVar11 = *(uint *)((int)plVar10 + 4);
      uVar14 = (uint)(char)*(byte *)((int)plVar10 + 0xb);
      bVar1 = -1 < (int)uVar14;
      uVar12 = uVar11;
      if (bVar1) {
        uVar12 = uVar14;
      }
      if (uVar12 == 2) {
        plVar13 = *(longlong **)plVar10;
        if (bVar1) {
          plVar13 = plVar10;
        }
        if ((short)*plVar13 != 0x6469) goto code_r0x8053d4a6;
      }
      else {
        if (uVar12 == 3) {
          plVar13 = *(longlong **)plVar10;
          if (bVar1) {
            plVar13 = plVar10;
          }
          if (((short)*plVar13 == 0x706f && *(char *)((int)plVar13 + 2) == 't') ||
             ((short)*plVar13 == 0x7964 && *(char *)((int)plVar13 + 2) == 'e'))
          goto code_r0x8053d738;
        }
        else if (uVar12 == 4) {
          plVar13 = *(longlong **)plVar10;
          if (bVar1) {
            plVar13 = plVar10;
          }
          if ((int)*plVar13 == 0x65707974) goto code_r0x8053d738;
        }
        else if (uVar12 == 5) {
          plVar13 = *(longlong **)plVar10;
          if (bVar1) {
            plVar13 = plVar10;
          }
          if ((int)*plVar13 == 0x65746f6e && *(char *)((int)plVar13 + 4) == 's')
          goto code_r0x8053d738;
        }
        else if ((uVar12 != 6) && (uVar12 != 7)) {
          if (uVar12 == 8) {
            plVar13 = *(longlong **)plVar10;
            if (bVar1) {
              plVar13 = plVar10;
            }
            if ((*plVar13 == 0x7379654b65746f6e) || (*plVar13 == 0x65646f4365746f6e))
            goto code_r0x8053d738;
          }
          else if (uVar12 == 9) {
            plVar13 = *(longlong **)plVar10;
            if (bVar1) {
              plVar13 = plVar10;
            }
            if (*plVar13 == 0x696d694c656d6974 && (char)plVar13[1] == 't') goto code_r0x8053d738;
          }
        }
code_r0x8053d4a6:
        if ((*param1_00)[0] != '\x05') {
          uStack_68 = 0;
          auStack_78 = ZEXT816(0);
          auStack_80[0] = 5;
          piStack_5c = (int *)export::_Znwm(0x18);
          piStack_5c[5] = 0;
          *piStack_5c = 0x174360;
          *(undefined1 (*) [16])(piStack_5c + 1) = ZEXT816(0);
          piStack_60 = piStack_5c + 3;
          unnamed_function_240(param1_00,auStack_80);
          piVar8 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar15 = piStack_5c[1], piStack_5c[1] = iVar15 + -1, iVar15 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_5c);
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar15 = piVar8[2];
            if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar8);
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar8 = uStack_68._4_4_;
          if ((uStack_68._4_4_ != (int *)0x0) &&
             (iVar15 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
            uVar2 = CONCAT44(uVar3,uStack_68._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar15 = piVar8[2];
            if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar8);
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          uVar5 = auStack_78._12_4_;
          if (((int *)auStack_78._12_4_ != (int *)0x0) &&
             (iVar15 = *(int *)(auStack_78._12_4_ + 4),
             *(int *)(auStack_78._12_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
            uVar2 = CONCAT44(uVar3,auStack_78._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar15 = *(int *)(uVar5 + 8);
            if ((iVar15 == 0) || (*(int *)(uVar5 + 8) = iVar15 + -1, iVar15 == 0)) {
              uVar2 = CONCAT44(uVar3,uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          uVar11 = *(uint *)((int)plVar10 + 4);
          uVar14 = (uint)*(byte *)((int)plVar10 + 0xb);
        }
        bVar1 = -1 < (char)uVar14;
        uStack_84 = uVar11;
        if (bVar1) {
          uStack_84 = uVar14;
        }
        plStack_88 = *(longlong **)plVar10;
        if (bVar1) {
          plStack_88 = plVar10;
        }
        uStack_b0 = SUB168(*(undefined1 (*) [16])(plVar10 + 2),0);
        uStack_a8 = SUB168(*(undefined1 (*) [16])(plVar10 + 2),8);
        iStack_a0 = (int)plVar10[4];
        iStack_9c = *(int *)((int)plVar10 + 0x24);
        if (iStack_9c != 0) {
          *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
        }
        iStack_98 = (int)plVar10[5];
        iStack_94 = *(int *)((int)plVar10 + 0x2c);
        lVar7 = plVar10[5];
        if (iStack_94 != 0) {
          *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
        }
        iStack_90 = (int)plVar10[6];
        iStack_8c = *(int *)((int)plVar10 + 0x34);
        if (iStack_8c != 0) {
          *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
        }
        uStack_110 = CONCAT44(uStack_84,plStack_88);
        uStack_138 = uStack_b0;
        auStack_130._8_4_ = iStack_a0;
        auStack_130._0_8_ = uStack_a8;
        auStack_130._12_4_ = iStack_9c;
        auStack_120._8_4_ = iStack_90;
        auStack_120._0_8_ = lVar7;
        auStack_120._12_4_ = iStack_8c;
        unnamed_function_7016(param1_00,&uStack_110,&uStack_138);
      }
code_r0x8053d738:
      iVar16 = iVar16 + 0x38;
    } while (iVar4 * 0x38 != iVar16);
  }
  return;
}



/* F5447   WASM index 5447  Address 0x8053d750 */

void unnamed_function_5447(undefined1 (*param1) [16],int param2)

{
  if (*(char *)(param2 + 0xd8) != '\x01') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  unnamed_function_5445(param1,param2);
  return;
}



/* F5448   WASM index 5448  Address 0x8053d79f */

void unnamed_function_5448(undefined1 (*param1) [16],char *param2)

{
  char cVar1;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = *param2;
  if (cVar1 != '\x05') {
    (*param1)[0] = 0;
  }
  else {
    unnamed_function_5446(auStack_d8,param2);
    param1[3][0] = uStack_a8;
    param1[2] = auStack_b8;
    param1[1] = auStack_c8;
    *param1 = auStack_d8;
    *(undefined1 (*) [16])(param1[3] + 8) = auStack_a0;
    *(undefined1 (*) [16])(param1[4] + 8) = auStack_90;
    *(undefined8 *)(param1[5] + 8) = uStack_80;
    param1[6] = auStack_78;
    auStack_90 = ZEXT816(0);
    uStack_80 = 0;
    param1[7] = auStack_68;
    *(undefined8 *)param1[8] = uStack_58;
    *(undefined1 (*) [16])(param1[8] + 8) = auStack_50;
    *(undefined1 (*) [16])(param1[9] + 8) = auStack_40;
    *(undefined8 *)(param1[10] + 8) = uStack_30;
    param1[0xb] = auStack_28;
    param1[0xc] = auStack_18;
    auStack_68 = ZEXT816(0);
    uStack_58 = 0;
    auStack_40 = ZEXT816(0);
    uStack_30 = 0;
    auStack_18 = ZEXT816(0);
    *(undefined4 *)param1[0xd] = uStack_8;
    *(undefined4 *)(param1[0xd] + 4) = uStack_4;
    uStack_8 = 0;
    uStack_4 = 0;
    unnamed_function_5330(auStack_d8);
  }
  param1[0xd][8] = cVar1 == '\x05';
  return;
}



/* F5449   WASM index 5449  Address 0x8053d943 */

void unnamed_function_5449(undefined1 *param1,undefined8 *param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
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
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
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
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [12];
  undefined8 uStack_d0;
  int iStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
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
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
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
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  if (*(char *)(param2 + 0x41) == '\x05') {
    piVar3 = (int *)0x1c0b84;
    if (*(char *)(param2 + 0x41) == '\x05') {
      piVar3 = *(int **)(param2 + 0x45);
    }
    iVar7 = piVar3[1];
    if (iVar7 != 0) {
      iVar5 = *piVar3;
      iVar6 = 0;
      do {
        piVar3 = (int *)(iVar6 + iVar5);
        uStack_60 = SUB168(*(undefined1 (*) [16])(piVar3 + 4),0);
        uStack_58 = SUB168(*(undefined1 (*) [16])(piVar3 + 4),8);
        iStack_50 = piVar3[8];
        iStack_4c = piVar3[9];
        iVar8 = (int)*(char *)((int)piVar3 + 0xb);
        iStack_34 = piVar3[1];
        if (-1 < iVar8) {
          iStack_34 = iVar8;
        }
        iStack_38 = *piVar3;
        if (-1 < iVar8) {
          iStack_38 = (int)piVar3;
        }
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        iStack_48 = piVar3[10];
        iStack_44 = piVar3[0xb];
        uVar1 = *(undefined8 *)(piVar3 + 10);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        iStack_40 = piVar3[0xc];
        iStack_3c = piVar3[0xd];
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        uStack_158 = CONCAT44(iStack_34,iStack_38);
        uStack_180 = uStack_60;
        auStack_178._8_4_ = iStack_50;
        auStack_178._0_8_ = uStack_58;
        auStack_178._12_4_ = iStack_4c;
        auStack_168._8_4_ = iStack_40;
        auStack_168._0_8_ = uVar1;
        auStack_168._12_4_ = iStack_3c;
        unnamed_function_7016(param1,&uStack_158,&uStack_180);
        iVar6 = iVar6 + 0x38;
      } while (iVar7 * 0x38 != iVar6);
    }
  }
  uStack_90 = 2;
  uStack_64 = 2;
  uStack_68 = 0x146670;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_1a8 = *param2;
  auStack_198 = ZEXT816(0);
  uStack_1a0 = 0;
  uStack_1b0 = CONCAT71(uStack_8f,2);
  uStack_188 = 0x200146670;
  uStack_88 = uStack_1a8;
  unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  uStack_94 = 4;
  uStack_98 = 0x1439bf;
  if (*(char *)((int)param2 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d0,*(undefined4 *)(param2 + 1),*(undefined4 *)((int)param2 + 0xc));
  }
  else {
    iStack_c8 = *(int *)(param2 + 2);
    uStack_d0 = param2[1];
  }
  uStack_b8 = 0;
  uStack_c0 = 3;
  puStack_ac = (undefined4 *)export::_Znwm(0x18);
  *puStack_ac = 0x174328;
  *(undefined8 *)(puStack_ac + 1) = 0;
  puStack_ac[5] = iStack_c8;
  *(undefined8 *)(puStack_ac + 3) = uStack_d0;
  auStack_1c8 = ZEXT816(0);
  puStack_b0 = puStack_ac + 3;
  uStack_d0 = 0;
  iStack_c8 = 0;
  auStack_1e0._1_7_ = uStack_bf;
  auStack_1e0[0] = uStack_c0;
  auStack_1e0._8_8_ = uStack_b8;
  uStack_1b8 = CONCAT44(uStack_94,uStack_98);
  uStack_1d0 = CONCAT44(puStack_ac,puStack_b0);
  auStack_a8 = auStack_1c8;
  unnamed_function_7016(param1,&uStack_1b8,auStack_1e0);
  if (iStack_c8 < 0) {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  if (*(char *)(param2 + 3) != '\0') {
    uStack_f4 = 5;
    uStack_f8 = 0x13bfeb;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 3),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 3),8);
    uStack_20 = *(undefined4 *)(param2 + 5);
    iStack_1c = *(int *)((int)param2 + 0x2c);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 6);
    iStack_14 = *(int *)((int)param2 + 0x34);
    uVar1 = param2[6];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 7);
    iStack_c = *(int *)((int)param2 + 0x3c);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_1e8 = 0x50013bfeb;
    uStack_210 = uStack_30;
    auStack_208._8_4_ = uStack_20;
    auStack_208._0_8_ = uStack_28;
    auStack_208._12_4_ = iStack_1c;
    auStack_1f8._8_4_ = uStack_10;
    auStack_1f8._0_8_ = uVar1;
    auStack_1f8._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
  }
  if (*(char *)(param2 + 8) != '\0') {
    uStack_f4 = 6;
    uStack_f8 = 0x137fa5;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 8),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 8),8);
    uStack_20 = *(undefined4 *)(param2 + 10);
    iStack_1c = *(int *)((int)param2 + 0x54);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0xb);
    iStack_14 = *(int *)((int)param2 + 0x5c);
    uVar1 = param2[0xb];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0xc);
    iStack_c = *(int *)((int)param2 + 100);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_218 = 0x600137fa5;
    uStack_240 = uStack_30;
    auStack_238._8_4_ = uStack_20;
    auStack_238._0_8_ = uStack_28;
    auStack_238._12_4_ = iStack_1c;
    auStack_228._8_4_ = uStack_10;
    auStack_228._0_8_ = uVar1;
    auStack_228._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_218,&uStack_240);
  }
  if (*(char *)(param2 + 0xd) != '\0') {
    uStack_f4 = 9;
    uStack_f8 = 0x143d7a;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0xd),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0xd),8);
    uStack_20 = *(undefined4 *)(param2 + 0xf);
    iStack_1c = *(int *)((int)param2 + 0x7c);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x10);
    iStack_14 = *(int *)((int)param2 + 0x84);
    uVar1 = param2[0x10];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x11);
    iStack_c = *(int *)((int)param2 + 0x8c);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_248 = 0x900143d7a;
    uStack_270 = uStack_30;
    auStack_268._8_4_ = uStack_20;
    auStack_268._0_8_ = uStack_28;
    auStack_268._12_4_ = iStack_1c;
    auStack_258._8_4_ = uStack_10;
    auStack_258._0_8_ = uVar1;
    auStack_258._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_248,&uStack_270);
  }
  if (*(char *)(param2 + 0x12) != '\0') {
    uStack_f4 = 9;
    uStack_f8 = 0x143d2f;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0x12),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0x12),8);
    uStack_20 = *(undefined4 *)(param2 + 0x14);
    iStack_1c = *(int *)((int)param2 + 0xa4);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x15);
    iStack_14 = *(int *)((int)param2 + 0xac);
    uVar1 = param2[0x15];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x16);
    iStack_c = *(int *)((int)param2 + 0xb4);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_278 = 0x900143d2f;
    uStack_2a0 = uStack_30;
    auStack_298._8_4_ = uStack_20;
    auStack_298._0_8_ = uStack_28;
    auStack_298._12_4_ = iStack_1c;
    auStack_288._8_4_ = uStack_10;
    auStack_288._0_8_ = uVar1;
    auStack_288._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
  }
  if (*(char *)(param2 + 0x17) != '\0') {
    uStack_f4 = 9;
    uStack_f8 = 0x13739c;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0x17),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0x17),8);
    uStack_20 = *(undefined4 *)(param2 + 0x19);
    iStack_1c = *(int *)((int)param2 + 0xcc);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x1a);
    iStack_14 = *(int *)((int)param2 + 0xd4);
    uVar1 = param2[0x1a];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x1b);
    iStack_c = *(int *)((int)param2 + 0xdc);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_2a8 = 0x90013739c;
    uStack_2d0 = uStack_30;
    auStack_2c8._8_4_ = uStack_20;
    auStack_2c8._0_8_ = uStack_28;
    auStack_2c8._12_4_ = iStack_1c;
    auStack_2b8._8_4_ = uStack_10;
    auStack_2b8._0_8_ = uVar1;
    auStack_2b8._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
  }
  if (*(char *)(param2 + 0x1c) != '\0') {
    uStack_f4 = 8;
    uStack_f8 = 0x137508;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0x1c),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0x1c),8);
    uStack_20 = *(undefined4 *)(param2 + 0x1e);
    iStack_1c = *(int *)((int)param2 + 0xf4);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x1f);
    iStack_14 = *(int *)((int)param2 + 0xfc);
    uVar1 = param2[0x1f];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x20);
    iStack_c = *(int *)((int)param2 + 0x104);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_2d8 = 0x800137508;
    uStack_300 = uStack_30;
    auStack_2f8._8_4_ = uStack_20;
    auStack_2f8._0_8_ = uStack_28;
    auStack_2f8._12_4_ = iStack_1c;
    auStack_2e8._8_4_ = uStack_10;
    auStack_2e8._0_8_ = uVar1;
    auStack_2e8._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
  }
  if (*(char *)(param2 + 0x21) != '\0') {
    uStack_f4 = 9;
    uStack_f8 = 0x137449;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0x21),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0x21),8);
    uStack_20 = *(undefined4 *)(param2 + 0x23);
    iStack_1c = *(int *)((int)param2 + 0x11c);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x24);
    iStack_14 = *(int *)((int)param2 + 0x124);
    uVar1 = param2[0x24];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x25);
    iStack_c = *(int *)((int)param2 + 300);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_308 = 0x900137449;
    uStack_330 = uStack_30;
    auStack_328._8_4_ = uStack_20;
    auStack_328._0_8_ = uStack_28;
    auStack_328._12_4_ = iStack_1c;
    auStack_318._8_4_ = uStack_10;
    auStack_318._0_8_ = uVar1;
    auStack_318._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_308,&uStack_330);
  }
  if (*(char *)(param2 + 0x26) != '\0') {
    uStack_f4 = 10;
    uStack_f8 = 0x1665fd;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0x26),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0x26),8);
    uStack_20 = *(undefined4 *)(param2 + 0x28);
    iStack_1c = *(int *)((int)param2 + 0x144);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x29);
    iStack_14 = *(int *)((int)param2 + 0x14c);
    uVar1 = param2[0x29];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x2a);
    iStack_c = *(int *)((int)param2 + 0x154);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_338 = 0xa001665fd;
    uStack_360 = uStack_30;
    auStack_358._8_4_ = uStack_20;
    auStack_358._0_8_ = uStack_28;
    auStack_358._12_4_ = iStack_1c;
    auStack_348._8_4_ = uStack_10;
    auStack_348._0_8_ = uVar1;
    auStack_348._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_338,&uStack_360);
  }
  if (*(char *)(param2 + 0x2b) != '\0') {
    uStack_f4 = 9;
    uStack_f8 = 0x166623;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0x2b),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0x2b),8);
    uStack_20 = *(undefined4 *)(param2 + 0x2d);
    iStack_1c = *(int *)((int)param2 + 0x16c);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x2e);
    iStack_14 = *(int *)((int)param2 + 0x174);
    uVar1 = param2[0x2e];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x2f);
    iStack_c = *(int *)((int)param2 + 0x17c);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_368 = 0x900166623;
    uStack_390 = uStack_30;
    auStack_388._8_4_ = uStack_20;
    auStack_388._0_8_ = uStack_28;
    auStack_388._12_4_ = iStack_1c;
    auStack_378._8_4_ = uStack_10;
    auStack_378._0_8_ = uVar1;
    auStack_378._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_368,&uStack_390);
  }
  if (*(char *)(param2 + 0x30) != '\0') {
    uStack_f4 = 6;
    uStack_f8 = 0x132d10;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),8);
    uStack_20 = *(undefined4 *)(param2 + 0x32);
    iStack_1c = *(int *)((int)param2 + 0x194);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x33);
    iStack_14 = *(int *)((int)param2 + 0x19c);
    uVar1 = param2[0x33];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x34);
    iStack_c = *(int *)((int)param2 + 0x1a4);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_398 = 0x600132d10;
    uStack_3c0 = uStack_30;
    auStack_3b8._8_4_ = uStack_20;
    auStack_3b8._0_8_ = uStack_28;
    auStack_3b8._12_4_ = iStack_1c;
    auStack_3a8._8_4_ = uStack_10;
    auStack_3a8._0_8_ = uVar1;
    auStack_3a8._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
  }
  if (*(char *)(param2 + 0x35) != '\0') {
    uStack_f4 = 4;
    uStack_f8 = 0x12ebad;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0x35),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0x35),8);
    uStack_20 = *(undefined4 *)(param2 + 0x37);
    iStack_1c = *(int *)((int)param2 + 0x1bc);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x38);
    iStack_14 = *(int *)((int)param2 + 0x1c4);
    uVar1 = param2[0x38];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x39);
    iStack_c = *(int *)((int)param2 + 0x1cc);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_3c8 = 0x40012ebad;
    uStack_3f0 = uStack_30;
    auStack_3e8._8_4_ = uStack_20;
    auStack_3e8._0_8_ = uStack_28;
    auStack_3e8._12_4_ = iStack_1c;
    auStack_3d8._8_4_ = uStack_10;
    auStack_3d8._0_8_ = uVar1;
    auStack_3d8._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_3c8,&uStack_3f0);
  }
  _auStack_e0 = ZEXT816(0);
  uStack_f0 = 0;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_f8 = CONCAT31(uStack_f8._1_3_,4);
  piVar3 = (int *)0x0;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_dc._0_4_ = puVar4;
  auStack_e0 = (undefined1  [4])(puVar4 + 3);
  uStack_140 = 0;
  if (*(int *)((int)param2 + 0x1d4) != 0) {
    iVar6 = *(int *)((int)param2 + 0x1d4) * 0xd8;
    iVar7 = *(int *)(param2 + 0x3a);
    do {
      unnamed_function_5445(auStack_120,iVar7);
      uStack_3f8 = uStack_100;
      auStack_408 = auStack_110;
      auStack_418 = auStack_120;
      iVar7 = iVar7 + 0xd8;
      unnamed_function_7013(&uStack_f8,auStack_418);
      iVar6 = iVar6 + -0xd8;
      uStack_140 = uStack_e8;
      piVar3 = piStack_e4;
    } while (iVar6 != 0);
  }
  uStack_124 = 5;
  uStack_128 = 0x138b82;
  uStack_448 = CONCAT44(uStack_f4,uStack_f8);
  uStack_148 = uStack_f0;
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  uStack_138 = auStack_e0;
  iStack_134 = auStack_dc._0_4_;
  if (auStack_dc._0_4_ != 0) {
    *(int *)(auStack_dc._0_4_ + 4) = *(int *)(auStack_dc._0_4_ + 4) + 1;
  }
  uStack_130 = auStack_dc._4_4_;
  iStack_12c = auStack_dc._8_4_;
  if (auStack_dc._8_4_ != 0) {
    *(int *)(auStack_dc._8_4_ + 4) = *(int *)(auStack_dc._8_4_ + 4) + 1;
  }
  uStack_420 = 0x500138b82;
  auStack_440._8_4_ = uStack_140;
  auStack_440._0_8_ = uStack_f0;
  auStack_440._12_4_ = piVar3;
  auStack_430 = _auStack_e0;
  uStack_150 = uStack_448;
  piStack_13c = piVar3;
  unnamed_function_7016(param1,&uStack_420,&uStack_448);
  if (*(char *)(param2 + 0x3c) != '\0') {
    uStack_4 = 9;
    uStack_8 = 0x138bb5;
    uStack_30 = SUB168(*(undefined1 (*) [16])(param2 + 0x3c),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(param2 + 0x3c),8);
    uStack_20 = *(undefined4 *)(param2 + 0x3e);
    iStack_1c = *(int *)((int)param2 + 500);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2 + 0x3f);
    iStack_14 = *(int *)((int)param2 + 0x1fc);
    uVar1 = param2[0x3f];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2 + 0x40);
    iStack_c = *(int *)((int)param2 + 0x204);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_450 = 0x900138bb5;
    uStack_478 = uStack_30;
    auStack_470._8_4_ = uStack_20;
    auStack_470._0_8_ = uStack_28;
    auStack_470._12_4_ = iStack_1c;
    auStack_460._8_4_ = uStack_10;
    auStack_460._0_8_ = uVar1;
    auStack_460._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_450,&uStack_478);
  }
  uVar2 = auStack_dc._8_4_;
  if (((int *)auStack_dc._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_dc._8_4_ + 4), *(int *)(auStack_dc._8_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._8_4_ + 8) * 4))(auStack_dc._8_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_dc._0_4_;
  if (((int *)auStack_dc._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_dc._0_4_ + 4), *(int *)(auStack_dc._0_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._0_4_ + 8) * 4))(auStack_dc._0_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) && (iVar7 = piStack_e4[1], piStack_e4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F5450   WASM index 5450  Address 0x8053eb51 */

void unnamed_function_5450(undefined1 *param1)

{
  undefined4 *puVar1;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  return;
}



/* F5451   WASM index 5451  Address 0x8053ebcd */

int unnamed_function_5451(int *param1,undefined4 param2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int param1_00;
  int iVar5;
  int param2_00;
  uint uVar6;
  int iVar7;
  
  iVar1 = param1[1];
  uVar2 = iVar1 + 1;
  if (0x12f684b < uVar2) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = param1[2] << 1;
  if (uVar6 <= uVar2) {
    uVar6 = uVar2;
  }
  uVar2 = 0x12f684b;
  if ((uint)param1[2] < 0x97b425) {
    uVar2 = uVar6;
  }
  if (uVar2 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x12f684b < uVar2) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = export::_Znwm(uVar2 * 0xd8);
  }
  iVar3 = iVar3 + iVar1 * 0xd8;
  unnamed_function_5332(iVar3,param2);
  iVar7 = param1[1];
  iVar1 = iVar7 * -0xd8;
  iVar4 = iVar3 + iVar1;
  param1_00 = *param1;
  if (iVar7 != 0) {
    iVar5 = param1_00 + iVar7 * 0xd8;
    param2_00 = param1_00;
    do {
      unnamed_function_5332(iVar1 + iVar3,param2_00);
      param2_00 = param2_00 + 0xd8;
      iVar1 = iVar1 + 0xd8;
    } while (iVar1 != 0);
    do {
      iVar1 = unnamed_function_5330(param1_00);
      param1_00 = param1_00 + 0xd8;
    } while (iVar1 + 0xd8 != iVar5);
    param1_00 = *param1;
  }
  *param1 = iVar4;
  param1[2] = uVar2;
  param1[1] = (iVar7 * 0xd8 + 0xd8) / 0xd8;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  return iVar3 + 0xd8;
}



/* F5452   WASM index 5452  Address 0x8053ece2 */

void unnamed_function_5452(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = *(int **)(param1 + 0x22c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x224);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x21c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x204);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1fc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 500);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = *(int *)(param1 + 0x1d0);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 0x1d4) != 0) {
      iVar4 = *(int *)(param1 + 0x1d4) * 0xd8 + iVar3;
      do {
        iVar4 = iVar4 + -0xd8;
        iVar1 = unnamed_function_5330(iVar4);
      } while (iVar3 != iVar1);
      iVar4 = *(int *)(param1 + 0x1d0);
    }
    *(int *)(param1 + 0x1d4) = (iVar3 - iVar4) / 0xd8;
    unnamed_function_14769(iVar4);
  }
  piVar2 = *(int **)(param1 + 0x1cc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1c4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1bc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1a4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x19c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x194);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x17c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x174);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x16c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x154);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x14c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x144);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 300);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x124);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x11c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x104);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xfc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xf4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xdc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xd4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xcc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xb4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xac);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xa4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x8c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x84);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x7c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 100);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x5c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x54);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x3c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x34);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x2c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
  }
  return;
}



/* F5453   WASM index 5453  Address 0x8053fa77 */

void unnamed_function_5453(undefined1 *param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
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
  uStack_4 = 2;
  uStack_8 = 0x146670;
  uStack_30 = SUB168(*param2,0);
  uStack_28 = SUB168(*param2,8);
  uStack_20 = *(undefined4 *)param2[1];
  iStack_1c = *(int *)(param2[1] + 4);
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uStack_18 = *(undefined4 *)(param2[1] + 8);
  iStack_14 = *(int *)(param2[1] + 0xc);
  uVar1 = *(undefined8 *)(param2[1] + 8);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)param2[2];
  iStack_c = *(int *)(param2[2] + 4);
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  uStack_98 = 0x200146670;
  uStack_c0 = uStack_30;
  auStack_b8._8_4_ = uStack_20;
  auStack_b8._0_8_ = uStack_28;
  auStack_b8._12_4_ = iStack_1c;
  auStack_a8._8_4_ = uStack_10;
  auStack_a8._0_8_ = uVar1;
  auStack_a8._12_4_ = iStack_c;
  unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  uStack_34 = 5;
  uStack_38 = 0x13ba28;
  uStack_60 = SUB168(*(undefined1 (*) [16])(param2[2] + 8),0);
  uStack_58 = SUB168(*(undefined1 (*) [16])(param2[2] + 8),8);
  uStack_50 = *(undefined4 *)(param2[3] + 8);
  iStack_4c = *(int *)(param2[3] + 0xc);
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  uStack_48 = *(undefined4 *)param2[4];
  iStack_44 = *(int *)(param2[4] + 4);
  uVar1 = *(undefined8 *)param2[4];
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)(param2[4] + 8);
  iStack_3c = *(int *)(param2[4] + 0xc);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_c8 = 0x50013ba28;
  uStack_f0 = uStack_60;
  auStack_e8._8_4_ = uStack_50;
  auStack_e8._0_8_ = uStack_58;
  auStack_e8._12_4_ = iStack_4c;
  auStack_d8._8_4_ = uStack_40;
  auStack_d8._0_8_ = uVar1;
  auStack_d8._12_4_ = iStack_3c;
  unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
  uStack_64 = 7;
  uStack_68 = 0x1483b1;
  uStack_90 = SUB168(param2[5],0);
  uStack_88 = SUB168(param2[5],8);
  uStack_80 = *(undefined4 *)param2[6];
  iStack_7c = *(int *)(param2[6] + 4);
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = *(undefined4 *)(param2[6] + 8);
  iStack_74 = *(int *)(param2[6] + 0xc);
  uVar1 = *(undefined8 *)(param2[6] + 8);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_70 = *(undefined4 *)param2[7];
  iStack_6c = *(int *)(param2[7] + 4);
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_f8 = 0x7001483b1;
  uStack_120 = uStack_90;
  auStack_118._8_4_ = uStack_80;
  auStack_118._0_8_ = uStack_88;
  auStack_118._12_4_ = iStack_7c;
  auStack_108._8_4_ = uStack_70;
  auStack_108._0_8_ = uVar1;
  auStack_108._12_4_ = iStack_6c;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  return;
}



/* F5454   WASM index 5454  Address 0x8053fd8f */

void unnamed_function_5454(undefined1 *param1,undefined4 param2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  double dVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 *puStack_138;
  undefined8 uStack_130;
  int *piStack_128;
  undefined8 uStack_120;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  int iStack_4;
  
  *(undefined1 (*) [16])(param1 + 0xc) = ZEXT816(0);
  *(undefined8 *)(param1 + 4) = 0;
  param1[200] = 0;
  param1[0x20] = 0;
  *(undefined1 (*) [16])(param1 + 0x28) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x38) = ZEXT816(0);
  param1[0x48] = 0;
  *(undefined1 (*) [16])(param1 + 0x50) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x60) = ZEXT816(0);
  param1[0x70] = 0;
  *(undefined1 (*) [16])(param1 + 0x78) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x88) = ZEXT816(0);
  param1[0x98] = 0;
  param1[0xc0] = 0;
  *(undefined1 (*) [16])(param1 + 0xa0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb0) = ZEXT816(0);
  uStack_20 = 4;
  uStack_24 = 0x13c9b1;
  uStack_100 = 0x40013c9b1;
  uVar1 = unnamed_function_7015(param2,&uStack_100);
  *param1 = (char)uVar1;
  uStack_28 = 4;
  uStack_2c = 0x13c9b1;
  uStack_108 = 0x40013c9b1;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_108);
  piVar5 = (int *)0x1c0b78;
  if (*pcVar2 == '\x04') {
    piVar5 = *(int **)(pcVar2 + 0x18);
  }
  if (piVar5[1] != 0) {
    puVar3 = param1 + 4;
    iVar9 = piVar5[1] * 0x28;
    iVar6 = *piVar5;
    do {
      uStack_ac = 2;
      uStack_b0 = 0x146670;
      uStack_110 = 0x200146670;
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(iVar6,&uStack_110);
      auStack_a8 = *pauVar10;
      uStack_98 = *(undefined4 *)pauVar10[1];
      iStack_94 = *(int *)(pauVar10[1] + 4);
      if (iStack_94 != 0) {
        *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
      }
      uStack_90 = *(undefined4 *)(pauVar10[1] + 8);
      iStack_8c = *(int *)(pauVar10[1] + 0xc);
      if (iStack_8c != 0) {
        *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
      }
      uStack_88 = *(undefined4 *)pauVar10[2];
      iStack_84 = *(int *)(pauVar10[2] + 4);
      if (iStack_84 != 0) {
        *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
      }
      uStack_b4 = 5;
      uStack_b8 = 0x13ba28;
      uStack_118 = 0x50013ba28;
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(iVar6,&uStack_118);
      auStack_80 = *pauVar10;
      uStack_70 = *(undefined4 *)pauVar10[1];
      iStack_6c = *(int *)(pauVar10[1] + 4);
      if (iStack_6c != 0) {
        *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
      }
      uStack_68 = *(undefined4 *)(pauVar10[1] + 8);
      iStack_64 = *(int *)(pauVar10[1] + 0xc);
      if (iStack_64 != 0) {
        *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
      }
      uStack_60 = *(undefined4 *)pauVar10[2];
      iStack_5c = *(int *)(pauVar10[2] + 4);
      if (iStack_5c != 0) {
        *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
      }
      uStack_bc = 7;
      uStack_c0 = 0x1483b1;
      uStack_120 = 0x7001483b1;
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(iVar6,&uStack_120);
      auStack_58 = *pauVar10;
      uStack_48 = *(undefined4 *)pauVar10[1];
      iStack_44 = *(int *)(pauVar10[1] + 4);
      if (iStack_44 != 0) {
        *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
      }
      uStack_40 = *(undefined4 *)(pauVar10[1] + 8);
      iStack_3c = *(int *)(pauVar10[1] + 0xc);
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      uStack_38 = *(undefined4 *)pauVar10[2];
      iStack_34 = *(int *)(pauVar10[2] + 4);
      if (iStack_34 != 0) {
        *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
      }
      piStack_128 = &iStack_4;
      uStack_140 = CONCAT44(auStack_a8,piStack_128);
      uStack_130 = CONCAT44(puVar3,auStack_a8);
      iStack_4 = *(int *)(param1 + 4) + *(int *)(param1 + 8) * 0x78;
      puStack_138 = puVar3;
      piStack_1c = piStack_128;
      puStack_18 = auStack_a8;
      puStack_14 = puVar3;
      puStack_10 = auStack_a8;
      puStack_c = puVar3;
      piStack_8 = piStack_128;
      unnamed_function_5455
                ((uint)(*(int *)(param1 + 8) != *(int *)(param1 + 0xc)),&uStack_130,&uStack_140);
      *(int *)(param1 + 8) = (iStack_4 - *(int *)(param1 + 4)) / 0x78;
      iVar6 = iVar6 + 0x28;
      unnamed_function_5456(auStack_a8);
      iVar9 = iVar9 + -0x28;
    } while (iVar9 != 0);
  }
  uStack_c4 = 5;
  uStack_c8 = 0x1341f6;
  uStack_148 = 0x5001341f6;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_148);
  piVar5 = (int *)0x1c0b78;
  if (*pcVar2 == '\x04') {
    piVar5 = *(int **)(pcVar2 + 0x18);
  }
  iVar6 = piVar5[1];
  if (iVar6 != 0) {
    iVar7 = *piVar5;
    iVar8 = *(int *)(param1 + 0x14);
    iVar9 = *(int *)(param1 + 0x10);
    iVar12 = 0;
    do {
      pauVar10 = (undefined1 (*) [16])(iVar12 + iVar7);
      if (*(int *)(param1 + 0x18) == iVar8) {
        puVar3 = (undefined1 *)unnamed_function_551(param1 + 0x10,pauVar10);
      }
      else {
        pauVar11 = (undefined1 (*) [16])(iVar9 + iVar8 * 0x28);
        *pauVar11 = *pauVar10;
        *(undefined4 *)pauVar11[1] = *(undefined4 *)pauVar10[1];
        iVar9 = *(int *)(pauVar10[1] + 4);
        *(int *)(pauVar11[1] + 4) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        *(undefined4 *)(pauVar11[1] + 8) = *(undefined4 *)(pauVar10[1] + 8);
        iVar9 = *(int *)(pauVar10[1] + 0xc);
        *(int *)(pauVar11[1] + 0xc) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        *(undefined4 *)pauVar11[2] = *(undefined4 *)pauVar10[2];
        iVar9 = *(int *)(pauVar10[2] + 4);
        *(int *)(pauVar11[2] + 4) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar3 = pauVar11[2] + 8;
      }
      iVar9 = *(int *)(param1 + 0x10);
      iVar8 = ((int)puVar3 - iVar9) / 0x28;
      *(int *)(param1 + 0x14) = iVar8;
      iVar12 = iVar12 + 0x28;
    } while (iVar6 * 0x28 != iVar12);
  }
  uStack_cc = 6;
  uStack_d0 = 0x141179;
  uStack_150 = 0x600141179;
  uVar1 = unnamed_function_7014(param2,&uStack_150);
  unnamed_function_241(param1 + 0x20,uVar1);
  uStack_d4 = 8;
  uStack_d8 = 0x151a24;
  uStack_158 = 0x800151a24;
  uVar1 = unnamed_function_7014(param2,&uStack_158);
  unnamed_function_241(param1 + 0x48,uVar1);
  uStack_dc = 8;
  uStack_e0 = 0x150325;
  uStack_160 = 0x800150325;
  uVar1 = unnamed_function_7014(param2,&uStack_160);
  unnamed_function_241(param1 + 0x70,uVar1);
  uStack_e4 = 0xe;
  uStack_e8 = 0x135510;
  uStack_168 = 0xe00135510;
  uVar1 = unnamed_function_7014(param2,&uStack_168);
  unnamed_function_241(param1 + 0x98,uVar1);
  uStack_ec = 10;
  uStack_f0 = 0x14750c;
  uStack_170 = 0xa0014750c;
  iVar6 = unnamed_function_7015(param2,&uStack_170);
  if (iVar6 != 0) {
    uStack_f4 = 10;
    uStack_f8 = 0x14750c;
    uStack_178 = 0xa0014750c;
    uVar1 = unnamed_function_7014(param2,&uStack_178);
    dVar4 = unnamed_function_5753(uVar1);
    param1[200] = 1;
    *(double *)(param1 + 0xc0) = dVar4;
  }
  return;
}



/* F5455   WASM index 5455  Address 0x805404aa */

void unnamed_function_5455(int param1,int *param2,undefined4 *param3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int *piVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined4 uVar8;
  undefined1 (*param1_00) [16];
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  undefined1 (*pauVar13) [16];
  
  pauVar2 = (undefined1 (*) [16])0x0;
  if (param1 != 0) {
    piVar3 = (int *)param2[1];
    pauVar2 = (undefined1 (*) [16])(*piVar3 + piVar3[1] * 0x78);
    pauVar4 = (undefined1 (*) [16])*param2;
    *pauVar2 = *pauVar4;
    pauVar2[1] = pauVar4[1];
    pauVar4[1] = ZEXT816(0);
    *(undefined4 *)pauVar2[2] = *(undefined4 *)pauVar4[2];
    *(undefined4 *)(pauVar2[2] + 4) = *(undefined4 *)(pauVar4[2] + 4);
    *(undefined4 *)pauVar4[2] = 0;
    *(undefined4 *)(pauVar4[2] + 4) = 0;
    *(undefined1 (*) [16])(pauVar2[2] + 8) = *(undefined1 (*) [16])(pauVar4[2] + 8);
    *(undefined1 (*) [16])(pauVar2[3] + 8) = *(undefined1 (*) [16])(pauVar4[3] + 8);
    *(undefined1 (*) [16])(pauVar4[3] + 8) = ZEXT816(0);
    *(undefined4 *)(pauVar2[4] + 8) = *(undefined4 *)(pauVar4[4] + 8);
    *(undefined4 *)(pauVar2[4] + 0xc) = *(undefined4 *)(pauVar4[4] + 0xc);
    *(undefined4 *)(pauVar4[4] + 8) = 0;
    *(undefined4 *)(pauVar4[4] + 0xc) = 0;
    pauVar2[5] = pauVar4[5];
    pauVar2[6] = pauVar4[6];
    pauVar4[6] = ZEXT816(0);
    *(undefined4 *)(pauVar2[7] + 4) = *(undefined4 *)(pauVar4[7] + 4);
    *(undefined4 *)pauVar2[7] = *(undefined4 *)pauVar4[7];
    *(undefined4 *)(pauVar4[7] + 4) = 0;
    *(undefined4 *)pauVar4[7] = 0;
    piVar3[1] = ((int)pauVar2 + (0x78 - *piVar3)) / 0x78;
    *(int *)param2[2] = *(int *)param2[2] + 0x78;
    return;
  }
  piVar3 = (int *)param3[2];
  pauVar4 = (undefined1 (*) [16])param3[1];
  iVar5 = piVar3[1];
  uVar6 = iVar5 + 1;
  if (uVar6 < 0x2222223) {
    uVar12 = piVar3[2] << 1;
    if (uVar12 <= uVar6) {
      uVar12 = uVar6;
    }
    uVar6 = 0x2222222;
    if ((uint)piVar3[2] < 0x1111111) {
      uVar6 = uVar12;
    }
    if (uVar6 != 0) {
      if (0x2222222 < uVar6) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      pauVar2 = (undefined1 (*) [16])export::_Znwm(uVar6 * 0x78);
    }
    auVar10 = pauVar4[1];
    pauVar4[1] = ZEXT816(0);
    uVar9 = *(undefined8 *)pauVar4[2];
    *(undefined8 *)pauVar4[2] = 0;
    auVar11 = *(undefined1 (*) [16])(pauVar4[3] + 8);
    *(undefined1 (*) [16])(pauVar4[3] + 8) = ZEXT816(0);
    iVar5 = iVar5 * 0x78;
    pauVar7 = (undefined1 (*) [16])((int)pauVar2 + iVar5);
    *pauVar7 = *pauVar4;
    pauVar7[1] = auVar10;
    *(undefined8 *)pauVar7[2] = uVar9;
    *(undefined1 (*) [16])(pauVar7[2] + 8) = *(undefined1 (*) [16])(pauVar4[2] + 8);
    *(undefined1 (*) [16])(pauVar7[3] + 8) = auVar11;
    *(undefined4 *)(pauVar7[4] + 8) = *(undefined4 *)(pauVar4[4] + 8);
    uVar8 = *(undefined4 *)(pauVar4[4] + 0xc);
    *(undefined8 *)(pauVar4[4] + 8) = 0;
    *(undefined4 *)(pauVar7[4] + 0xc) = uVar8;
    pauVar7[5] = pauVar4[5];
    auVar10 = pauVar4[6];
    pauVar4[6] = ZEXT816(0);
    pauVar7[6] = auVar10;
    *(undefined4 *)pauVar7[7] = *(undefined4 *)pauVar4[7];
    *(undefined4 *)pauVar4[7] = 0;
    uVar8 = *(undefined4 *)(pauVar4[7] + 4);
    *(undefined4 *)(pauVar4[7] + 4) = 0;
    *(undefined4 *)(pauVar7[7] + 4) = uVar8;
    param1_00 = (undefined1 (*) [16])*piVar3;
    pauVar13 = (undefined1 (*) [16])((int)param1_00 + iVar5);
    pauVar4 = pauVar2;
    pauVar1 = param1_00;
    if (param1_00 != pauVar13) {
      do {
        *pauVar4 = *pauVar1;
        pauVar4[1] = pauVar1[1];
        pauVar1[1] = ZEXT816(0);
        *(undefined4 *)(pauVar4[2] + 4) = *(undefined4 *)(pauVar1[2] + 4);
        *(undefined4 *)pauVar4[2] = *(undefined4 *)pauVar1[2];
        *(undefined4 *)(pauVar1[2] + 4) = 0;
        *(undefined4 *)pauVar1[2] = 0;
        *(undefined1 (*) [16])(pauVar4[2] + 8) = *(undefined1 (*) [16])(pauVar1[2] + 8);
        *(undefined1 (*) [16])(pauVar4[3] + 8) = *(undefined1 (*) [16])(pauVar1[3] + 8);
        *(undefined1 (*) [16])(pauVar1[3] + 8) = ZEXT816(0);
        *(undefined4 *)(pauVar4[4] + 0xc) = *(undefined4 *)(pauVar1[4] + 0xc);
        *(undefined4 *)(pauVar4[4] + 8) = *(undefined4 *)(pauVar1[4] + 8);
        *(undefined4 *)(pauVar1[4] + 0xc) = 0;
        *(undefined4 *)(pauVar1[4] + 8) = 0;
        pauVar4[5] = pauVar1[5];
        pauVar4[6] = pauVar1[6];
        pauVar1[6] = ZEXT816(0);
        *(undefined4 *)(pauVar4[7] + 4) = *(undefined4 *)(pauVar1[7] + 4);
        *(undefined4 *)pauVar4[7] = *(undefined4 *)pauVar1[7];
        *(undefined4 *)(pauVar1[7] + 4) = 0;
        *(undefined4 *)pauVar1[7] = 0;
        pauVar4 = (undefined1 (*) [16])(pauVar4[7] + 8);
        pauVar1 = (undefined1 (*) [16])(pauVar1[7] + 8);
      } while (pauVar1 != pauVar13);
      do {
        iVar5 = unnamed_function_5456(param1_00);
        param1_00 = (undefined1 (*) [16])(param1_00[7] + 8);
      } while ((undefined1 (*) [16])(iVar5 + 0x78) != pauVar13);
    }
    iVar5 = *piVar3;
    *piVar3 = (int)pauVar2;
    piVar3[2] = uVar6;
    piVar3[1] = ((int)pauVar7 + (0x78 - (int)pauVar2)) / 0x78;
    if (iVar5 != 0) {
      unnamed_function_14769(iVar5);
    }
    *(undefined1 **)*param3 = pauVar7[7] + 8;
    return;
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F5456   WASM index 5456  Address 0x805409a3 */

int unnamed_function_5456(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x74);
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
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F5457   WASM index 5457  Address 0x80540ca8 */

void unnamed_function_5457(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = *(int **)(param1 + 0xbc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xb4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xac);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x94);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x8c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x84);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x6c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 100);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x5c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x44);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x3c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x34);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(int *)(param1 + 0x10) != 0) {
    unnamed_function_211(param1 + 0x10,*(int *)(param1 + 0x10));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  iVar3 = *(int *)(param1 + 4);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 8) != 0) {
      iVar4 = *(int *)(param1 + 8) * 0x78 + iVar3;
      do {
        iVar4 = iVar4 + -0x78;
        iVar1 = unnamed_function_5456(iVar4);
      } while (iVar3 != iVar1);
      iVar4 = *(int *)(param1 + 4);
    }
    *(int *)(param1 + 8) = (iVar3 - iVar4) / 0x78;
    unnamed_function_14769(iVar4);
  }
  return;
}



/* F5458   WASM index 5458  Address 0x80541130 */

void unnamed_function_5458(undefined1 *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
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
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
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
  undefined8 uStack_20;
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
  uStack_60 = 2;
  uStack_34 = 1;
  uStack_38 = 0x12f853;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_e8 = *param2;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_f0 = CONCAT71(uStack_5f,2);
  uStack_c8 = 0x10012f853;
  uStack_58 = uStack_e8;
  unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
  auStack_78 = ZEXT816(0);
  uStack_90 = 2;
  uStack_64 = 1;
  uStack_68 = 0x12f06b;
  uStack_80 = 0;
  uStack_118 = param2[1];
  uStack_100 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_120 = CONCAT71(uStack_8f,2);
  uStack_f8 = 0x10012f06b;
  uStack_88 = uStack_118;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  auStack_a8 = ZEXT816(0);
  uStack_c0 = 2;
  uStack_94 = 1;
  uStack_98 = 0x12e198;
  uStack_b0 = 0;
  uStack_148 = param2[2];
  uStack_130 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  uStack_150 = CONCAT71(uStack_bf,2);
  uStack_128 = 0x10012e198;
  uStack_b8 = uStack_148;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  if (*(char *)(param2 + 4) == '\x01') {
    uStack_30 = 2;
    uStack_4 = 5;
    uStack_8 = 0x144479;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_178 = param2[3];
    auStack_168 = ZEXT816(0);
    uStack_170 = 0;
    uStack_180 = CONCAT71(uStack_2f,2);
    uStack_158 = 0x500144479;
    uStack_28 = uStack_178;
    unnamed_function_7016(param1,&uStack_158,&uStack_180);
  }
  return;
}



/* F5459   WASM index 5459  Address 0x8054140b */

void unnamed_function_5459(double *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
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
  
  *(undefined1 *)(param1 + 3) = 0;
  *(undefined1 *)(param1 + 4) = 0;
  uStack_4 = 1;
  uStack_8 = 0x12f853;
  uStack_30 = 0x10012f853;
  uVar1 = unnamed_function_7014(param2,&uStack_30);
  dVar3 = unnamed_function_5753(uVar1);
  *param1 = dVar3;
  uStack_c = 1;
  uStack_10 = 0x12f06b;
  uStack_38 = 0x10012f06b;
  uVar1 = unnamed_function_7014(param2,&uStack_38);
  dVar3 = unnamed_function_5753(uVar1);
  param1[1] = dVar3;
  uStack_14 = 1;
  uStack_18 = 0x12e198;
  uStack_40 = 0x10012e198;
  uVar1 = unnamed_function_7014(param2,&uStack_40);
  dVar3 = unnamed_function_5753(uVar1);
  param1[2] = dVar3;
  uStack_1c = 5;
  uStack_20 = 0x144479;
  uStack_48 = 0x500144479;
  iVar2 = unnamed_function_7015(param2,&uStack_48);
  if (iVar2 != 0) {
    uStack_24 = 5;
    uStack_28 = 0x144479;
    uStack_50 = 0x500144479;
    uVar1 = unnamed_function_7014(param2,&uStack_50);
    dVar3 = unnamed_function_5753(uVar1);
    *(undefined1 *)(param1 + 4) = 1;
    param1[3] = dVar3;
  }
  return;
}



/* F5460   WASM index 5460  Address 0x80541517 */

void unnamed_function_5460(undefined1 *param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  if (param2[1] != 0) {
    iVar2 = param2[1] << 3;
    puVar3 = (undefined8 *)*param2;
    do {
      unnamed_function_5750(auStack_28,*puVar3);
      uStack_30 = uStack_8;
      auStack_40 = auStack_18;
      auStack_50 = auStack_28;
      unnamed_function_7013(param1,auStack_50);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  return;
}



/* F5461   WASM index 5461  Address 0x80541606 */

void unnamed_function_5461(int *param1,char *param2)

{
  int *piVar1;
  int iVar2;
  int param1_00;
  undefined8 *puVar3;
  undefined8 uStack_20;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  piVar1 = (int *)0x1c0b78;
  if (*param2 == '\x04') {
    piVar1 = *(int **)(param2 + 0x18);
  }
  if (piVar1[1] != 0) {
    iVar2 = piVar1[1] * 0x28;
    param1_00 = *piVar1;
    do {
      uStack_20 = unnamed_function_5751(param1_00);
      puStack_14 = (undefined8 *)(*param1 + param1[1] * 8);
      ppuStack_10 = &puStack_14;
      puStack_c = &uStack_20;
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_339(&ppuStack_10);
        puVar3 = puStack_14;
      }
      else {
        *puStack_14 = uStack_20;
        puVar3 = puStack_14 + 1;
      }
      param1[1] = (int)puVar3 - *param1 >> 3;
      param1_00 = param1_00 + 0x28;
      iVar2 = iVar2 + -0x28;
    } while (iVar2 != 0);
  }
  return;
}



/* F5462   WASM index 5462  Address 0x805416e0 */

void unnamed_function_5462(undefined1 *param1,int *param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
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
  undefined1 auStack_a8 [8];
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined1 auStack_80 [16];
  int iStack_70;
  int *piStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  undefined1 *puStack_58;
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
  
  uVar2 = 0;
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
  piVar1 = (int *)0x0;
  if (param2[1] != 0) {
    piVar4 = (int *)*param2;
    piVar5 = piVar4 + param2[1] * 0xc;
    uStack_54 = 2;
    puStack_58 = auStack_a8;
    do {
      _auStack_90 = ZEXT816(0);
      uStack_98 = 0;
      auStack_a8[0] = 2;
      dStack_a0 = (double)*piVar4;
      auStack_80 = *(undefined1 (*) [16])(piVar4 + 2);
      iStack_70 = piVar4[6];
      piStack_6c = (int *)piVar4[7];
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      iStack_68 = piVar4[8];
      piStack_64 = (int *)piVar4[9];
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      iStack_60 = piVar4[10];
      piStack_5c = (int *)piVar4[0xb];
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      uStack_e0 = CONCAT44(uStack_54,puStack_58);
      unnamed_function_5755(auStack_50,&uStack_e0);
      uStack_e8 = uStack_30;
      auStack_f8 = auStack_40;
      auStack_108 = auStack_50;
      unnamed_function_7013(&uStack_28,auStack_108);
      piVar1 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
      piVar1 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar4 = piVar4 + 0xc;
      piVar1 = piStack_14;
      uVar2 = uStack_18;
    } while (piVar4 != piVar5);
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
  uStack_ac = 4;
  uStack_b0 = 0x138e29;
  uStack_138 = CONCAT71(uStack_27,uStack_28);
  uStack_d0 = uStack_20;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  uStack_c0 = auStack_10;
  iStack_bc = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_b8 = auStack_c._4_4_;
  iStack_b4 = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_110 = 0x400138e29;
  auStack_130._8_4_ = uVar2;
  auStack_130._0_8_ = uStack_20;
  auStack_130._12_4_ = piVar1;
  auStack_120 = _auStack_10;
  uStack_d8 = uStack_138;
  uStack_c8 = uVar2;
  piStack_c4 = piVar1;
  unnamed_function_7016(param1,&uStack_110,&uStack_138);
  uVar2 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar6 + -1, iVar6 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar6 + -1, iVar6 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5463   WASM index 5463  Address 0x80541d37 */

void unnamed_function_5463(undefined8 *param1,char *param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  longlong lVar5;
  double param1_00;
  int *piVar6;
  int iVar7;
  int param1_01;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (*param2 == '\x05') {
    uStack_4 = 4;
    uStack_8 = 0x138e29;
    uStack_38 = 0x400138e29;
    param2 = (char *)unnamed_function_7014(param2,&uStack_38);
  }
  piVar6 = (int *)0x1c0b78;
  if (*param2 == '\x04') {
    piVar6 = *(int **)(param2 + 0x18);
  }
  if (piVar6[1] != 0) {
    iVar7 = piVar6[1] * 0x28;
    param1_01 = *piVar6;
    do {
      uVar2 = unnamed_function_7012(param1_01,0);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        param1_00 = unnamed_function_5753(uVar2);
      }
      else {
        lVar5 = unnamed_function_5751(uVar2);
        param1_00 = (double)lVar5;
      }
      uVar2 = unnamed_function_5280(param1_00);
      pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param1_01,1);
      auStack_60 = *pauVar4;
      uStack_20 = *(undefined4 *)pauVar4[1];
      iStack_1c = *(int *)(pauVar4[1] + 4);
      uVar1 = *(undefined8 *)pauVar4[1];
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      uStack_18 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_14 = *(int *)(pauVar4[1] + 0xc);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)pauVar4[2];
      iStack_c = *(int *)(pauVar4[2] + 4);
      uStack_40 = *(undefined8 *)pauVar4[2];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      auStack_50._8_4_ = uStack_18;
      auStack_50._0_8_ = uVar1;
      auStack_50._12_4_ = iStack_14;
      auStack_30 = auStack_60;
      unnamed_function_5118(param1,uVar2,auStack_60);
      param1_01 = param1_01 + 0x28;
      iVar7 = iVar7 + -0x28;
    } while (iVar7 != 0);
  }
  return;
}



/* F5464   WASM index 5464  Address 0x80541ea6 */

void unnamed_function_5464(int *param1)

{
  if (*param1 != 0) {
    unnamed_function_5087(param1,*param1);
    unnamed_function_14769(*param1);
  }
  return;
}



/* F5465   WASM index 5465  Address 0x80541ecb */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5465(undefined1 (*param1) [16],undefined1 (*param2) [16],longlong *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  int *******pppppppiVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  longlong *plVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  int *piVar13;
  int iVar14;
  int ******ppppppiVar15;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined1 auStack_478 [16];
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined1 auStack_318 [32];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  int iStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  int iStack_2ac;
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 uStack_280;
  int iStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int iStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [12];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  int *******pppppppiStack_19c;
  undefined1 auStack_198 [8];
  int *******pppppppiStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined4 uStack_148;
  int *******pppppppiStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  int *******pppppppiStack_138;
  int *piStack_134;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  longlong *plStack_c8;
  int iStack_c4;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar14 = (int)*(char *)((int)param3 + 0xb);
  bVar1 = -1 < iVar14;
  iVar7 = *(int *)((int)param3 + 4);
  if (bVar1) {
    iVar7 = iVar14;
  }
  if (iVar7 == 2) {
    plVar10 = *(longlong **)param3;
    if (bVar1) {
      plVar10 = param3;
    }
    if ((short)*plVar10 == 0x6469) {
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined8 *)(*param1 + 8) = *(undefined8 *)(param2[2] + 8);
      return;
    }
  }
  else if (iVar7 == 3) {
    plVar10 = *(longlong **)param3;
    if (bVar1) {
      plVar10 = param3;
    }
    if ((short)*plVar10 == 0x6975 && *(char *)((int)plVar10 + 2) == 'd') {
      *param1 = *param2;
      *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
      iVar7 = *(int *)(param2[1] + 4);
      *(int *)(param1[1] + 4) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
      iVar7 = *(int *)(param2[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
      iVar7 = *(int *)(param2[2] + 4);
      *(int *)(param1[2] + 4) = iVar7;
      if (iVar7 == 0) {
        return;
      }
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      return;
    }
  }
  else if (iVar7 == 4) {
    plVar10 = *(longlong **)param3;
    if (bVar1) {
      plVar10 = param3;
    }
    if ((int)*plVar10 == 0x656d616e) {
      if ((char)param2[3][0xb] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)param2[3],*(undefined4 *)(param2[3] + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(param2[3] + 8);
        uStack_10 = *(undefined8 *)param2[3];
      }
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      *puVar8 = 0x174328;
      *(undefined8 *)(puVar8 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar8;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined8 *)(puVar8 + 3) = uStack_10;
      puVar8[5] = uStack_8;
      *(undefined4 **)param1[1] = puVar8 + 3;
      return;
    }
    plVar10 = *(longlong **)param3;
    if (-1 < iVar14) {
      plVar10 = param3;
    }
    if ((int)*plVar10 == 0x6b6f6f6c) {
      if (param2[0x3e][0] != '\x01') {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
      unnamed_function_5449(param1,param2 + 0x1b);
      return;
    }
  }
  else if (((iVar7 != 5) && (iVar7 != 6)) && (iVar7 != 7)) {
    if (iVar7 == 8) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if (*plVar10 == 0x656d614e7473616c) {
        if (param2[0xe][0xc] != '\x01') {
          *(undefined8 *)param1[2] = 0;
          param1[1] = ZEXT816(0);
          *param1 = ZEXT816(0);
          return;
        }
        if ((char)param2[0xe][0xb] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*(undefined4 *)param2[0xe],*(undefined4 *)(param2[0xe] + 4));
        }
        else {
          iStack_28 = *(int *)(param2[0xe] + 8);
          uStack_30 = *(undefined8 *)param2[0xe];
        }
        unnamed_function_5349(param1,&uStack_30);
        if (-1 < iStack_28) {
          return;
        }
        unnamed_function_14769((undefined4)uStack_30);
        return;
      }
    }
    else if (iVar7 == 9) {
      plVar10 = *(longlong **)param3;
      if (bVar1) {
        plVar10 = param3;
      }
      if (*plVar10 == 0x6d614e7473726966 && (char)plVar10[1] == 'e') {
        if (param2[0xd][0xc] != '\x01') {
          *(undefined8 *)param1[2] = 0;
          param1[1] = ZEXT816(0);
          *param1 = ZEXT816(0);
          return;
        }
        if ((char)param2[0xd][0xb] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,*(undefined4 *)param2[0xd],*(undefined4 *)(param2[0xd] + 4));
        }
        else {
          uStack_18 = *(undefined4 *)(param2[0xd] + 8);
          uStack_20 = *(undefined8 *)param2[0xd];
        }
        *(undefined8 *)(*param1 + 8) = 0;
        (*param1)[0] = 3;
        puVar8 = (undefined4 *)export::_Znwm(0x18);
        *puVar8 = 0x174328;
        *(undefined8 *)(puVar8 + 1) = 0;
        *(undefined4 **)(param1[1] + 4) = puVar8;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(undefined8 *)(puVar8 + 3) = uStack_20;
        puVar8[5] = uStack_18;
        *(undefined4 **)param1[1] = puVar8 + 3;
        return;
      }
    }
  }
  iVar7 = unnamed_function_677(param3,0x1396f9);
  if (iVar7 == 0) {
    iVar7 = unnamed_function_677(param3,0x1396f3);
    if (iVar7 == 0) {
      iVar7 = unnamed_function_677(param3,0x134c5a);
      if (iVar7 == 0) {
        iVar7 = unnamed_function_677(param3,0x1400f6);
        if (iVar7 == 0) {
          iVar7 = unnamed_function_677(param3,0x140101);
          if (iVar7 == 0) {
            iVar7 = unnamed_function_677(param3,0x14010b);
            if (iVar7 == 0) {
              iVar7 = unnamed_function_677(param3,0x138b82);
              if (iVar7 == 0) {
                iVar7 = unnamed_function_677(param3,0x13a753);
                if (iVar7 == 0) {
                  iVar7 = unnamed_function_677(param3,0x13c9b1);
                  if (iVar7 == 0) {
                    iVar7 = unnamed_function_677(param3,0x13a752);
                    if (iVar7 == 0) {
                      iVar7 = unnamed_function_677(param3,0x13cb38);
                      if (iVar7 == 0) {
                        iVar7 = unnamed_function_677(param3,0x135559);
                        if (iVar7 == 0) {
                          iVar7 = unnamed_function_677(param3,0x134f88);
                          if (iVar7 == 0) {
                            iVar7 = unnamed_function_677(param3,0x135e8c);
                            if (iVar7 == 0) {
                              iVar7 = unnamed_function_677(param3,0x146fdf);
                              if (iVar7 == 0) {
                                iVar7 = unnamed_function_677(param3,0x145fa2);
                                if (iVar7 == 0) {
                                  iVar7 = unnamed_function_677(param3,0x138bee);
                                  if (iVar7 == 0) {
                                    iVar7 = unnamed_function_677(param3,0x138be3);
                                    if (iVar7 == 0) {
                                      iVar7 = unnamed_function_677(param3,0x13ca1e);
                                      if (iVar7 == 0) {
                                        iVar7 = unnamed_function_677(param3,0x13ca14);
                                        if (iVar7 == 0) {
                                          iVar7 = unnamed_function_677(param3,0x139c2b);
                                          if (iVar7 == 0) {
                                            iVar7 = unnamed_function_677(param3,0x13bfeb);
                                            if (iVar7 == 0) {
                                              iVar7 = unnamed_function_677(param3,0x137fa5);
                                              if (iVar7 == 0) {
                                                iVar7 = unnamed_function_677(param3,0x1314fc);
                                                if (iVar7 == 0) {
                                                  iVar7 = unnamed_function_677(param3,0x13cc9d);
                                                  if (iVar7 == 0) {
                                                    iVar7 = unnamed_function_677(param3,0x14025f);
                                                    if (iVar7 == 0) {
                                                      iVar7 = unnamed_function_677(param3,0x1401d7);
                                                      if (iVar7 == 0) {
                                                        iVar7 = unnamed_function_677
                                                                          (param3,0x140238);
                                                        if (iVar7 == 0) {
                                                          iVar7 = unnamed_function_677
                                                                            (param3,0x142f35);
                                                          if (iVar7 == 0) {
                                                            iVar7 = unnamed_function_677
                                                                              (param3,0x13c051);
                                                            if (iVar7 == 0) {
                                                              iVar7 = unnamed_function_677
                                                                                (param3,0x138cca);
                                                              if (iVar7 == 0) {
                                                                iVar7 = unnamed_function_677
                                                                                  (param3,0x1452d4);
                                                                if (iVar7 == 0) {
                                                                  iVar7 = unnamed_function_677
                                                                                    (param3,0x137ab3
                                                                                    );
                                                                  if (iVar7 == 0) {
                                                                    iVar7 = unnamed_function_677
                                                                                      (param3,
                                                  0x134c10);
                                                  if (iVar7 == 0) {
                                                    iVar7 = unnamed_function_677(param3,0x1414d5);
                                                    if (iVar7 == 0) {
                                                      iVar7 = unnamed_function_677(param3,0x14804f);
                                                      if (iVar7 == 0) {
                                                        iVar7 = unnamed_function_677
                                                                          (param3,0x1401a8);
                                                        if (iVar7 == 0) {
                                                          iVar7 = unnamed_function_677
                                                                            (param3,0x166b2e);
                                                          if (iVar7 == 0) {
                                                            iVar7 = unnamed_function_677
                                                                              (param3,0x16673c);
                                                            if (iVar7 == 0) {
                                                              iVar7 = unnamed_function_677
                                                                                (param3,0x1390ea);
                                                              if (iVar7 == 0) {
                                                                iVar7 = unnamed_function_677
                                                                                  (param3,0x13b80c);
                                                                if (iVar7 == 0) {
                                                                  iVar7 = unnamed_function_677
                                                                                    (param3,0x147153
                                                                                    );
                                                                  if (iVar7 == 0) {
                                                                    iVar7 = unnamed_function_677
                                                                                      (param3,
                                                  0x147131);
                                                  if (iVar7 == 0) {
                                                    iVar7 = unnamed_function_677(param3,0x13a8cf);
                                                    if (iVar7 == 0) {
                                                      iVar7 = unnamed_function_677(param3,0x134fec);
                                                      if (iVar7 == 0) {
                                                        iVar7 = unnamed_function_677
                                                                          (param3,0x12f07a);
                                                        if (iVar7 == 0) {
                                                          iVar7 = unnamed_function_677
                                                                            (param3,0x138b3c);
                                                          if (iVar7 == 0) {
                                                            iVar7 = unnamed_function_677
                                                                              (param3,0x13553d);
                                                            if (iVar7 == 0) {
                                                              iVar7 = unnamed_function_677
                                                                                (param3,0x13fd94);
                                                              if (iVar7 == 0) {
                                                                iVar7 = unnamed_function_677
                                                                                  (param3,0x14798b);
                                                                if (iVar7 == 0) {
                                                                  iVar7 = unnamed_function_677
                                                                                    (param3,0x140511
                                                                                    );
                                                                  if (iVar7 == 0) {
                                                                    iVar7 = unnamed_function_677
                                                                                      (param3,
                                                  0x130e2e);
                                                  if (iVar7 == 0) {
                                                    iVar7 = unnamed_function_677(param3,0x153ef6);
                                                    if (iVar7 == 0) {
                                                      iVar7 = unnamed_function_677(param3,0x13be3c);
                                                      if (iVar7 == 0) {
                                                        iVar7 = unnamed_function_677
                                                                          (param3,0x145486);
                                                        if (iVar7 == 0) {
                                                          iVar7 = unnamed_function_677
                                                                            (param3,0x1429f9);
                                                          if (iVar7 == 0) {
                                                            iVar7 = unnamed_function_677
                                                                              (param3,0x1385be);
                                                            if (iVar7 == 0) {
                                                              iVar7 = unnamed_function_677
                                                                                (param3,0x135c99);
                                                              if (iVar7 == 0) {
                                                                iVar7 = unnamed_function_677
                                                                                  (param3,0x13ad42);
                                                                if (iVar7 == 0) {
                                                                  iVar7 = unnamed_function_677
                                                                                    (param3,0x145828
                                                                                    );
                                                                  if (iVar7 == 0) {
                                                                    iVar7 = unnamed_function_677
                                                                                      (param3,
                                                  0x130ab5);
                                                  if (iVar7 == 0) {
                                                    iVar7 = unnamed_function_677(param3,0x13d121);
                                                    if (iVar7 == 0) {
                                                      iVar7 = unnamed_function_677(param3,0x132561);
                                                      if (iVar7 == 0) {
                                                        iVar7 = unnamed_function_677
                                                                          (param3,0x13d9a3);
                                                        if (iVar7 == 0) {
                                                          iVar7 = unnamed_function_677
                                                                            (param3,0x143dda);
                                                          if (iVar7 == 0) {
                                                            iVar7 = unnamed_function_677
                                                                              (param3,0x130c9b);
                                                            if (iVar7 == 0) {
                                                              iVar7 = unnamed_function_677
                                                                                (param3,0x13cd8b);
                                                              if (iVar7 == 0) {
                                                                iVar7 = unnamed_function_677
                                                                                  (param3,0x147c31);
                                                                if (iVar7 == 0) {
                                                                  iVar7 = (int)*(char *)((int)param3
                                                                                        + 0xb);
                                                                  iStack_c4 = *(int *)((int)param3 +
                                                                                      4);
                                                                  if (-1 < iVar7) {
                                                                    iStack_c4 = iVar7;
                                                                  }
                                                                  plStack_c8 = *(longlong **)param3;
                                                                  if (-1 < iVar7) {
                                                                    plStack_c8 = param3;
                                                                  }
                                                                  uStack_d0 = CONCAT44(iStack_c4,
                                                                                       plStack_c8);
                                                                  uVar9 = unnamed_function_7014
                                                                                    (param2 + 0xdc,
                                                                                     &uStack_d0);
                                                                  unnamed_function_4812
                                                                            (param1,uVar9);
                                                                }
                                                                else {
                                                                  unnamed_function_4812
                                                                            (param1,param2[0xd9] + 8
                                                                            );
                                                                }
                                                              }
                                                              else {
                                                                unnamed_function_4812
                                                                          (param1,param2[0xd6] + 8);
                                                              }
                                                            }
                                                            else {
                                                              unnamed_function_4812
                                                                        (param1,param2[0xd3] + 8);
                                                            }
                                                          }
                                                          else {
                                                            unnamed_function_4812
                                                                      (param1,param2[0xd0] + 8);
                                                          }
                                                        }
                                                        else {
                                                          unnamed_function_4812
                                                                    (param1,param2[0xcd] + 8);
                                                        }
                                                      }
                                                      else {
                                                        unnamed_function_4812
                                                                  (param1,param2[0xca] + 8);
                                                      }
                                                    }
                                                    else {
                                                      unnamed_function_4812(param1,param2[199] + 8);
                                                    }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xc4] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xc1] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xbb] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xb8] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xb5] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xb2] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xaf] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xac] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xa9] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xa6] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xa1] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x9e] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x9b] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x98] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x95] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x92] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x8e] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x8b] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x7d] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x7a] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x77] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x74] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x71] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x6e] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x6a] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2 + 0x5a);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2 + 0x57);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2 + 0x54);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2 + 0x51);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2 + 0x4e);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2 + 0x4b);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2 + 0x48);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2 + 0x3f);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x18] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x15] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0x12] + 8);
                                                  }
                                                  }
                                                  else {
                                                    unnamed_function_4812(param1,param2[0xf] + 8);
                                                  }
                                                }
                                                else {
                                                  unnamed_function_4812(param1,param2[10] + 8);
                                                }
                                              }
                                              else {
                                                unnamed_function_4812(param1,param2[7] + 8);
                                              }
                                            }
                                            else {
                                              unnamed_function_4812(param1,param2[4] + 8);
                                            }
                                          }
                                          else if (param2[0xbe][0xc] == '\x01') {
                                            unnamed_function_5762(param1,param2 + 0xbe);
                                          }
                                          else {
                                            *(undefined8 *)param1[2] = 0;
                                            param1[1] = ZEXT816(0);
                                            *param1 = ZEXT816(0);
                                          }
                                        }
                                        else if (param2[0x8a][0xc] == '\x01') {
                                          unnamed_function_5762(param1,param2 + 0x8a);
                                        }
                                        else {
                                          *(undefined8 *)param1[2] = 0;
                                          param1[1] = ZEXT816(0);
                                          *param1 = ZEXT816(0);
                                        }
                                      }
                                      else if (param2[0x89][0xc] == '\x01') {
                                        unnamed_function_5762(param1,param2 + 0x89);
                                      }
                                      else {
                                        *(undefined8 *)param1[2] = 0;
                                        param1[1] = ZEXT816(0);
                                        *param1 = ZEXT816(0);
                                      }
                                    }
                                    else if (param2[0x88][0xc] == '\x01') {
                                      unnamed_function_5762(param1,param2 + 0x88);
                                    }
                                    else {
                                      *(undefined8 *)param1[2] = 0;
                                      param1[1] = ZEXT816(0);
                                      *param1 = ZEXT816(0);
                                    }
                                  }
                                  else if (param2[0x87][0xc] == '\x01') {
                                    unnamed_function_5762(param1,param2 + 0x87);
                                  }
                                  else {
                                    *(undefined8 *)param1[2] = 0;
                                    param1[1] = ZEXT816(0);
                                    *param1 = ZEXT816(0);
                                  }
                                }
                                else if (param2[0x86][0xc] == '\x01') {
                                  unnamed_function_5762(param1,param2 + 0x86);
                                }
                                else {
                                  *(undefined8 *)param1[2] = 0;
                                  param1[1] = ZEXT816(0);
                                  *param1 = ZEXT816(0);
                                }
                              }
                              else if (param2[0x85][0xc] == '\x01') {
                                unnamed_function_5762(param1,param2 + 0x85);
                              }
                              else {
                                *(undefined8 *)param1[2] = 0;
                                param1[1] = ZEXT816(0);
                                *param1 = ZEXT816(0);
                              }
                            }
                            else if (param2[0xc0][0xc] == '\x01') {
                              unnamed_function_5462(param1,param2 + 0xc0);
                            }
                            else {
                              *(undefined8 *)param1[2] = 0;
                              param1[1] = ZEXT816(0);
                              *param1 = ZEXT816(0);
                            }
                          }
                          else if (param2[0xbf][0xc] == '\x01') {
                            unnamed_function_5462(param1,param2 + 0xbf);
                          }
                          else {
                            *(undefined8 *)param1[2] = 0;
                            param1[1] = ZEXT816(0);
                            *param1 = ZEXT816(0);
                          }
                        }
                        else if (param2[0x91][0xc] == '\x01') {
                          *(undefined8 *)(param1[1] + 8) = 0;
                          *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
                          (*param1)[0] = 5;
                          puVar8 = (undefined4 *)export::_Znwm(0x18);
                          puVar8[5] = 0;
                          *puVar8 = 0x174360;
                          *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
                          *(undefined4 **)(param1[2] + 4) = puVar8;
                          *(undefined4 **)param1[2] = puVar8 + 3;
                          piVar13 = *(int **)param2[0x91];
                          while (piVar13 != (int *)(param2[0x91] + 4)) {
                            export::_ZNSt3__29to_stringEi(&pppppppiStack_144,piVar13[4]);
                            uStack_160 = 0;
                            uStack_158 = 0;
                            uStack_157 = 0;
                            uStack_150 = 0;
                            uStack_170 = 2;
                            dStack_168 = (double)piVar13[5];
                            pppppppiStack_138 = pppppppiStack_144;
                            piStack_134 = piStack_140;
                            if (-1 < uStack_13c._3_1_) {
                              pppppppiStack_138 = (int *******)&pppppppiStack_144;
                              piStack_134 = (int *)(int)uStack_13c._3_1_;
                            }
                            uStack_188 = 0;
                            uStack_184 = 0;
                            uStack_180 = 0;
                            uStack_1a0 = (undefined4)CONCAT71(uStack_16f,2);
                            pppppppiStack_19c = (int *******)((uint7)uStack_16f >> 0x18);
                            unique0x10000d4d = 0;
                            auStack_198 = (undefined1  [8])dStack_168;
                            uStack_178 = CONCAT44(piStack_134,pppppppiStack_138);
                            unnamed_function_7016(param1,&uStack_178,&uStack_1a0);
                            if ((int)uStack_13c < 0) {
                              unnamed_function_14769(pppppppiStack_144);
                            }
                            piVar4 = (int *)piVar13[1];
                            piVar5 = piVar13;
                            if ((int *)piVar13[1] == (int *)0x0) {
                              do {
                                piVar13 = (int *)piVar5[2];
                                bVar1 = piVar5 != (int *)*piVar13;
                                piVar5 = piVar13;
                              } while (bVar1);
                            }
                            else {
                              do {
                                piVar13 = piVar4;
                                piVar4 = (int *)*piVar13;
                              } while ((int *)*piVar13 != (int *)0x0);
                            }
                          }
                        }
                        else {
                          *(undefined8 *)param1[2] = 0;
                          param1[1] = ZEXT816(0);
                          *param1 = ZEXT816(0);
                        }
                      }
                      else if (param2[0x84][0xc] == '\0') {
                        *(undefined8 *)param1[2] = 0;
                        param1[1] = ZEXT816(0);
                        *param1 = ZEXT816(0);
                      }
                      else {
                        unnamed_function_5450(param1);
                        if (*(int *)(param2[0x84] + 4) != 0) {
                          iVar7 = *(int *)(param2[0x84] + 4) * 0xc;
                          piVar13 = *(int **)param2[0x84];
                          do {
                            if ((char)piVar13[2] == '\0') {
                              uStack_38 = 0;
                              auStack_48 = ZEXT816(0);
                              auStack_58 = ZEXT816(0);
                              uStack_f8 = 0;
                              auStack_f0 = ZEXT816(0);
                              auStack_e0 = ZEXT816(0);
                              unnamed_function_7013(param1,&uStack_f8);
                            }
                            else {
                              auStack_a0 = ZEXT816(0);
                              uStack_a8 = 0;
                              auStack_70 = ZEXT816(0);
                              uStack_78 = 0;
                              uStack_5c = 2;
                              auStack_c0[0] = 0x142bfb;
                              uStack_b8 = 2;
                              auStack_90[0] = 0x146670;
                              uStack_88 = 2;
                              dStack_b0 = (double)*piVar13;
                              dStack_80 = (double)piVar13[1];
                              uStack_100 = CONCAT44(2,auStack_c0);
                              puStack_60 = auStack_c0;
                              unnamed_function_5756(auStack_58,&uStack_100);
                              uStack_108 = uStack_38;
                              auStack_118 = auStack_48;
                              auStack_128 = auStack_58;
                              unnamed_function_7013(param1,auStack_128);
                              unnamed_function_5345(auStack_90);
                              unnamed_function_5345(auStack_c0);
                            }
                            piVar13 = piVar13 + 3;
                            iVar7 = iVar7 + -0xc;
                          } while (iVar7 != 0);
                        }
                      }
                    }
                    else if (param2[0x83][0xc] == '\x01') {
                      unnamed_function_5466(param1,param2 + 0x83);
                    }
                    else {
                      *(undefined8 *)param1[2] = 0;
                      param1[1] = ZEXT816(0);
                      *param1 = ZEXT816(0);
                    }
                  }
                  else if (param2[0x82][0xc] == '\x01') {
                    unnamed_function_5466(param1,param2 + 0x82);
                  }
                  else {
                    *(undefined8 *)param1[2] = 0;
                    param1[1] = ZEXT816(0);
                    *param1 = ZEXT816(0);
                  }
                }
                else if (param2[0x81][0xc] == '\x01') {
                  unnamed_function_5466(param1,param2 + 0x81);
                }
                else {
                  *(undefined8 *)param1[2] = 0;
                  param1[1] = ZEXT816(0);
                  *param1 = ZEXT816(0);
                }
              }
              else if (param2[0x80][0xc] == '\x01') {
                *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
                *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
                (*param1)[0] = 4;
                puVar8 = (undefined4 *)export::_Znwm(0x18);
                puVar8[5] = 0;
                *puVar8 = 0x1743b8;
                *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
                *(undefined4 **)(param1[1] + 0xc) = puVar8;
                *(undefined4 **)(param1[1] + 8) = puVar8 + 3;
                if (*(int *)(param2[0x80] + 4) != 0) {
                  iVar7 = *(int *)(param2[0x80] + 4) * 0xd8;
                  iVar14 = *(int *)param2[0x80];
                  do {
                    unnamed_function_5445(&uStack_158,iVar14);
                    auVar2._8_4_ = piStack_140;
                    auVar2._0_8_ = CONCAT44(pppppppiStack_144,uStack_148);
                    auVar2._12_4_ = uStack_13c;
                    uStack_170 = (undefined1)uStack_148;
                    uStack_16f = (undefined7)(CONCAT44(pppppppiStack_144,uStack_148) >> 8);
                    dStack_168 = auVar2._8_8_;
                    unnamed_function_7013(param1,&uStack_180);
                    iVar14 = iVar14 + 0xd8;
                    iVar7 = iVar7 + -0xd8;
                  } while (iVar7 != 0);
                }
              }
              else {
                *(undefined8 *)param1[2] = 0;
                param1[1] = ZEXT816(0);
                *param1 = ZEXT816(0);
              }
            }
            else if (param2[0xa5][0xc] == '\x01') {
              unnamed_function_5460(param1,param2 + 0xa5);
            }
            else {
              *(undefined8 *)param1[2] = 0;
              param1[1] = ZEXT816(0);
              *param1 = ZEXT816(0);
            }
          }
          else if (param2[0xa4][0xc] == '\x01') {
            unnamed_function_5460(param1,param2 + 0xa4);
          }
          else {
            *(undefined8 *)param1[2] = 0;
            param1[1] = ZEXT816(0);
            *param1 = ZEXT816(0);
          }
        }
        else if (param2[0x6d][0xc] == '\x01') {
          unnamed_function_5460(param1,param2 + 0x6d);
        }
        else {
          *(undefined8 *)param1[2] = 0;
          param1[1] = ZEXT816(0);
          *param1 = ZEXT816(0);
        }
      }
      else if (param2[0x69][8] == '\x01') {
        pppppppiVar6 = (int *******)0x0;
        *(undefined8 *)(param1[1] + 8) = 0;
        *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
        (*param1)[0] = 5;
        puVar8 = (undefined4 *)export::_Znwm(0x18);
        puVar8[5] = 0;
        *puVar8 = 0x174360;
        *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
        *(undefined4 **)(param1[2] + 4) = puVar8;
        *(undefined4 **)param1[2] = puVar8 + 3;
        if (param2[0x5c][8] == '\x01') {
          piStack_140 = (int *)0x0;
          uStack_13c = (int *)0x0;
          pppppppiStack_138 = (int *******)0x0;
          piStack_134 = (int *)0x0;
          uStack_150 = 0;
          uStack_148 = 0;
          pppppppiStack_144 = (int *******)0x0;
          uStack_158 = 4;
          uStack_13c = (int *)export::_Znwm(0x18);
          uStack_13c[5] = 0;
          *uStack_13c = 0x1743b8;
          *(undefined1 (*) [16])(uStack_13c + 1) = ZEXT816(0);
          piStack_140 = uStack_13c + 3;
          uStack_1a0 = 0;
          if (*(int *)param2[0x5d] != 0) {
            iVar14 = *(int *)param2[0x5d] * 0x78;
            iVar7 = *(int *)(param2[0x5c] + 0xc);
            do {
              unnamed_function_5453(&uStack_180,iVar7);
              uStack_2f8 = uStack_160;
              iVar7 = iVar7 + 0x78;
              unnamed_function_7013(&uStack_158,auStack_318);
              iVar14 = iVar14 + -0x78;
              uStack_1a0 = uStack_148;
              pppppppiVar6 = pppppppiStack_144;
            } while (iVar14 != 0);
          }
          uStack_184 = 4;
          uStack_188 = 0x13c9b1;
          uStack_348 = CONCAT71(uStack_157,uStack_158);
          uStack_1a8 = uStack_150;
          if (pppppppiVar6 != (int *******)0x0) {
            pppppppiVar6[1] = (int ******)((int)pppppppiVar6[1] + 1);
          }
          auStack_198._4_4_ = uStack_13c;
          auStack_198._0_4_ = piStack_140;
          if (uStack_13c != (int *)0x0) {
            uStack_13c[1] = uStack_13c[1] + 1;
          }
          pppppppiStack_190 = pppppppiStack_138;
          piStack_18c = piStack_134;
          if (piStack_134 != (int *)0x0) {
            piStack_134[1] = piStack_134[1] + 1;
          }
          uStack_320 = 0x40013c9b1;
          auStack_340._8_4_ = uStack_1a0;
          auStack_340._0_8_ = uStack_150;
          auStack_340._12_4_ = pppppppiVar6;
          auStack_330 = _auStack_198;
          uStack_1b0 = uStack_348;
          pppppppiStack_19c = pppppppiVar6;
          unnamed_function_7016(param1,&uStack_320,&uStack_348);
          _auStack_1c0 = ZEXT816(0);
          uStack_1d0 = 0;
          uStack_1c8 = 0;
          piStack_1c4 = (int *)0x0;
          uStack_1d8 = CONCAT31(uStack_1d8._1_3_,4);
          piVar13 = (int *)0x0;
          puVar8 = (undefined4 *)export::_Znwm(0x18);
          puVar8[5] = 0;
          *puVar8 = 0x1743b8;
          *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
          auStack_1bc._0_4_ = puVar8;
          auStack_1c0 = (undefined1  [4])(puVar8 + 3);
          uStack_220 = 0;
          if (*(int *)(param2[0x5d] + 0xc) != 0) {
            pauVar11 = *(undefined1 (**) [16])(param2[0x5d] + 8);
            pauVar12 = (undefined1 (*) [16])((int)pauVar11 + *(int *)(param2[0x5d] + 0xc) * 0x28);
            do {
              auStack_370 = *pauVar11;
              uStack_1f0 = *(undefined4 *)pauVar11[1];
              iStack_1ec = *(int *)(pauVar11[1] + 4);
              uVar3 = *(undefined8 *)pauVar11[1];
              if (iStack_1ec != 0) {
                *(int *)(iStack_1ec + 4) = *(int *)(iStack_1ec + 4) + 1;
              }
              uStack_1e8 = *(undefined4 *)(pauVar11[1] + 8);
              iStack_1e4 = *(int *)(pauVar11[1] + 0xc);
              if (iStack_1e4 != 0) {
                *(int *)(iStack_1e4 + 4) = *(int *)(iStack_1e4 + 4) + 1;
              }
              uStack_1e0 = *(undefined4 *)pauVar11[2];
              iStack_1dc = *(int *)(pauVar11[2] + 4);
              uStack_350 = *(undefined8 *)pauVar11[2];
              if (iStack_1dc != 0) {
                *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
              }
              auStack_360._8_4_ = uStack_1e8;
              auStack_360._0_8_ = uVar3;
              auStack_360._12_4_ = iStack_1e4;
              auStack_200 = auStack_370;
              unnamed_function_7013(&uStack_1d8,auStack_370);
              pauVar11 = (undefined1 (*) [16])(pauVar11[2] + 8);
              uStack_220 = uStack_1c8;
              piVar13 = piStack_1c4;
            } while (pauVar11 != pauVar12);
          }
          uStack_204 = 5;
          uStack_208 = 0x1341f6;
          uStack_3a0 = CONCAT44(uStack_1d4,uStack_1d8);
          uStack_228 = uStack_1d0;
          if (piVar13 != (int *)0x0) {
            piVar13[1] = piVar13[1] + 1;
          }
          uStack_218 = auStack_1c0;
          iStack_214 = auStack_1bc._0_4_;
          if (auStack_1bc._0_4_ != 0) {
            *(int *)(auStack_1bc._0_4_ + 4) = *(int *)(auStack_1bc._0_4_ + 4) + 1;
          }
          uStack_210 = auStack_1bc._4_4_;
          iStack_20c = auStack_1bc._8_4_;
          if (auStack_1bc._8_4_ != 0) {
            *(int *)(auStack_1bc._8_4_ + 4) = *(int *)(auStack_1bc._8_4_ + 4) + 1;
          }
          uStack_378 = 0x5001341f6;
          auStack_398._8_4_ = uStack_220;
          auStack_398._0_8_ = uStack_1d0;
          auStack_398._12_4_ = piVar13;
          auStack_388 = _auStack_1c0;
          uStack_230 = uStack_3a0;
          piStack_21c = piVar13;
          unnamed_function_7016(param1,&uStack_378,&uStack_3a0);
          uStack_234 = 6;
          uStack_238 = 0x141179;
          uStack_260 = SUB168(*(undefined1 (*) [16])(param2[0x5e] + 8),0);
          uStack_258 = SUB168(*(undefined1 (*) [16])(param2[0x5e] + 8),8);
          uStack_250 = *(undefined4 *)(param2[0x5f] + 8);
          iStack_24c = *(int *)(param2[0x5f] + 0xc);
          if (iStack_24c != 0) {
            *(int *)(iStack_24c + 4) = *(int *)(iStack_24c + 4) + 1;
          }
          uStack_248 = *(undefined4 *)param2[0x60];
          iStack_244 = *(int *)(param2[0x60] + 4);
          uVar3 = *(undefined8 *)param2[0x60];
          if (iStack_244 != 0) {
            *(int *)(iStack_244 + 4) = *(int *)(iStack_244 + 4) + 1;
          }
          uStack_240 = *(undefined4 *)(param2[0x60] + 8);
          iStack_23c = *(int *)(param2[0x60] + 0xc);
          if (iStack_23c != 0) {
            *(int *)(iStack_23c + 4) = *(int *)(iStack_23c + 4) + 1;
          }
          uStack_3a8 = 0x600141179;
          uStack_3d0 = uStack_260;
          auStack_3c8._8_4_ = uStack_250;
          auStack_3c8._0_8_ = uStack_258;
          auStack_3c8._12_4_ = iStack_24c;
          auStack_3b8._8_4_ = uStack_240;
          auStack_3b8._0_8_ = uVar3;
          auStack_3b8._12_4_ = iStack_23c;
          unnamed_function_7016(param1,&uStack_3a8,&uStack_3d0);
          uVar9 = auStack_1bc._8_4_;
          if (((int *)auStack_1bc._8_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_1bc._8_4_ + 4), *(int *)(auStack_1bc._8_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._8_4_ + 8) * 4))
                      (auStack_1bc._8_4_);
            iVar7 = *(int *)(uVar9 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          uVar9 = auStack_1bc._0_4_;
          if (((int *)auStack_1bc._0_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_1bc._0_4_ + 4), *(int *)(auStack_1bc._0_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._0_4_ + 8) * 4))
                      (auStack_1bc._0_4_);
            iVar7 = *(int *)(uVar9 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          piVar13 = piStack_1c4;
          if ((piStack_1c4 != (int *)0x0) &&
             (iVar7 = piStack_1c4[1], piStack_1c4[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
            iVar7 = piVar13[2];
            if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar13 = piStack_134;
          if ((piStack_134 != (int *)0x0) &&
             (iVar7 = piStack_134[1], piStack_134[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
            iVar7 = piVar13[2];
            if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar13 = uStack_13c;
          if ((uStack_13c != (int *)0x0) &&
             (iVar7 = uStack_13c[1], uStack_13c[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_13c + 8) * 4))(uStack_13c);
            iVar7 = piVar13[2];
            if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          pppppppiVar6 = pppppppiStack_144;
          if ((pppppppiStack_144 != (int *******)0x0) &&
             (ppppppiVar15 = pppppppiStack_144[1],
             pppppppiStack_144[1] = (int ******)((int)ppppppiVar15 + -1),
             ppppppiVar15 == (int ******)0x0)) {
            (**(code **)(ZEXT48((*pppppppiStack_144)[2]) * 4))(pppppppiStack_144);
            ppppppiVar15 = pppppppiVar6[2];
            if ((ppppppiVar15 == (int ******)0x0) ||
               (pppppppiVar6[2] = (int ******)((int)ppppppiVar15 + -1),
               ppppppiVar15 == (int ******)0x0)) {
              (**(code **)(ZEXT48((*pppppppiVar6)[4]) * 4))(pppppppiVar6);
            }
          }
        }
        uStack_264 = 8;
        uStack_268 = 0x151a24;
        uStack_290 = SUB168(param2[0x61],0);
        uStack_288 = SUB168(param2[0x61],8);
        uStack_280 = *(undefined4 *)param2[0x62];
        iStack_27c = *(int *)(param2[0x62] + 4);
        if (iStack_27c != 0) {
          *(int *)(iStack_27c + 4) = *(int *)(iStack_27c + 4) + 1;
        }
        uStack_278 = *(undefined4 *)(param2[0x62] + 8);
        iStack_274 = *(int *)(param2[0x62] + 0xc);
        uVar3 = *(undefined8 *)(param2[0x62] + 8);
        if (iStack_274 != 0) {
          *(int *)(iStack_274 + 4) = *(int *)(iStack_274 + 4) + 1;
        }
        uStack_270 = *(undefined4 *)param2[99];
        iStack_26c = *(int *)(param2[99] + 4);
        if (iStack_26c != 0) {
          *(int *)(iStack_26c + 4) = *(int *)(iStack_26c + 4) + 1;
        }
        uStack_3d8 = 0x800151a24;
        uStack_400 = uStack_290;
        auStack_3f8._8_4_ = uStack_280;
        auStack_3f8._0_8_ = uStack_288;
        auStack_3f8._12_4_ = iStack_27c;
        auStack_3e8._8_4_ = uStack_270;
        auStack_3e8._0_8_ = uVar3;
        auStack_3e8._12_4_ = iStack_26c;
        unnamed_function_7016(param1,&uStack_3d8,&uStack_400);
        uStack_294 = 8;
        uStack_298 = 0x150325;
        uStack_2c0 = SUB168(*(undefined1 (*) [16])(param2[99] + 8),0);
        uStack_2b8 = SUB168(*(undefined1 (*) [16])(param2[99] + 8),8);
        uStack_2b0 = *(undefined4 *)(param2[100] + 8);
        iStack_2ac = *(int *)(param2[100] + 0xc);
        if (iStack_2ac != 0) {
          *(int *)(iStack_2ac + 4) = *(int *)(iStack_2ac + 4) + 1;
        }
        uStack_2a8 = *(undefined4 *)param2[0x65];
        iStack_2a4 = *(int *)(param2[0x65] + 4);
        uVar3 = *(undefined8 *)param2[0x65];
        if (iStack_2a4 != 0) {
          *(int *)(iStack_2a4 + 4) = *(int *)(iStack_2a4 + 4) + 1;
        }
        uStack_2a0 = *(undefined4 *)(param2[0x65] + 8);
        iStack_29c = *(int *)(param2[0x65] + 0xc);
        if (iStack_29c != 0) {
          *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
        }
        uStack_408 = 0x800150325;
        uStack_430 = uStack_2c0;
        auStack_428._8_4_ = uStack_2b0;
        auStack_428._0_8_ = uStack_2b8;
        auStack_428._12_4_ = iStack_2ac;
        auStack_418._8_4_ = uStack_2a0;
        auStack_418._0_8_ = uVar3;
        auStack_418._12_4_ = iStack_29c;
        unnamed_function_7016(param1,&uStack_408,&uStack_430);
        if (param2[0x5c][8] == '\x01') {
          uStack_2c4 = 0xe;
          uStack_2c8 = 0x135510;
          uStack_2f0 = SUB168(param2[0x66],0);
          uStack_2e8 = SUB168(param2[0x66],8);
          uStack_2e0 = *(undefined4 *)param2[0x67];
          iStack_2dc = *(int *)(param2[0x67] + 4);
          if (iStack_2dc != 0) {
            *(int *)(iStack_2dc + 4) = *(int *)(iStack_2dc + 4) + 1;
          }
          uStack_2d8 = *(undefined4 *)(param2[0x67] + 8);
          iStack_2d4 = *(int *)(param2[0x67] + 0xc);
          uVar3 = *(undefined8 *)(param2[0x67] + 8);
          if (iStack_2d4 != 0) {
            *(int *)(iStack_2d4 + 4) = *(int *)(iStack_2d4 + 4) + 1;
          }
          uStack_2d0 = *(undefined4 *)param2[0x68];
          iStack_2cc = *(int *)(param2[0x68] + 4);
          if (iStack_2cc != 0) {
            *(int *)(iStack_2cc + 4) = *(int *)(iStack_2cc + 4) + 1;
          }
          uStack_438 = 0xe00135510;
          uStack_460 = uStack_2f0;
          auStack_458._8_4_ = uStack_2e0;
          auStack_458._0_8_ = uStack_2e8;
          auStack_458._12_4_ = iStack_2dc;
          auStack_448._8_4_ = uStack_2d0;
          auStack_448._0_8_ = uVar3;
          auStack_448._12_4_ = iStack_2cc;
          unnamed_function_7016(param1,&uStack_438,&uStack_460);
        }
        if (param2[0x69][0] == '\x01') {
          uStack_158 = 2;
          uStack_1d4 = 10;
          uStack_1d8 = 0x14750c;
          uStack_148 = 0;
          pppppppiStack_144 = (int *******)0x0;
          piStack_140 = (int *)0x0;
          uStack_13c = (int *)0x0;
          pppppppiStack_138 = (int *******)0x0;
          piStack_134 = (int *)0x0;
          uStack_488 = *(undefined8 *)(param2[0x68] + 8);
          auStack_478 = ZEXT816(0);
          uStack_480 = 0;
          uStack_490 = CONCAT71(uStack_157,2);
          uStack_468 = 0xa0014750c;
          uStack_150 = uStack_488;
          unnamed_function_7016(param1,&uStack_468,&uStack_490);
        }
      }
      else {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
    }
    else if (param2[0x47][0] == '\x01') {
      unnamed_function_5458(param1,param2[0x44] + 8);
    }
    else {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
  }
  else if (param2[0x44][0] == '\x01') {
    unnamed_function_5458(param1,param2[0x41] + 8);
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F5466   WASM index 5466  Address 0x80543f21 */

void unnamed_function_5466(undefined1 *param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  int param2_00;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  if (param2[1] != 0) {
    iVar2 = param2[1] * 0xe0;
    param2_00 = *param2;
    do {
      if (*(char *)(param2_00 + 0xd8) == '\x01') {
        unnamed_function_5445(auStack_28,param2_00);
      }
      else {
        uStack_8 = 0;
        auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
      }
      uStack_30 = uStack_8;
      auStack_40 = auStack_18;
      auStack_50 = auStack_28;
      unnamed_function_7013(param1,auStack_50);
      param2_00 = param2_00 + 0xe0;
      iVar2 = iVar2 + -0xe0;
    } while (iVar2 != 0);
  }
  return;
}



/* F5467   WASM index 5467  Address 0x8054405b */

uint unnamed_function_5467(char *param1,longlong *param2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  int iVar5;
  undefined8 uStack_10;
  longlong *plStack_8;
  int iStack_4;
  
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < iVar5;
  iVar2 = *(int *)((int)param2 + 4);
  if (bVar1) {
    iVar2 = iVar5;
  }
  if (iVar2 == 2) {
    plVar4 = *(longlong **)param2;
    if (bVar1) {
      plVar4 = param2;
    }
    if ((short)*plVar4 == 0x6469) {
      uVar3 = 1;
      goto code_r0x80544748;
    }
  }
  else if (iVar2 == 3) {
    plVar4 = *(longlong **)param2;
    if (bVar1) {
      plVar4 = param2;
    }
    if ((short)*plVar4 == 0x6975 && *(char *)((int)plVar4 + 2) == 'd') {
      uVar3 = (uint)(*param1 != '\0');
      goto code_r0x80544748;
    }
  }
  else if (iVar2 == 4) {
    plVar4 = *(longlong **)param2;
    if (bVar1) {
      plVar4 = param2;
    }
    if ((int)*plVar4 == 0x656d616e) {
      uVar3 = 1;
      goto code_r0x80544748;
    }
    plVar4 = *(longlong **)param2;
    if (-1 < iVar5) {
      plVar4 = param2;
    }
    if ((int)*plVar4 == 0x6b6f6f6c) {
      uVar3 = (uint)(byte)param1[0x3e0];
      goto code_r0x80544748;
    }
  }
  else if (((iVar2 != 5) && (iVar2 != 6)) && (iVar2 != 7)) {
    if (iVar2 == 8) {
      plVar4 = *(longlong **)param2;
      if (bVar1) {
        plVar4 = param2;
      }
      if (*plVar4 == 0x656d614e7473616c) {
        uVar3 = (uint)(byte)param1[0xec];
        goto code_r0x80544748;
      }
    }
    else if (iVar2 == 9) {
      plVar4 = *(longlong **)param2;
      if (bVar1) {
        plVar4 = param2;
      }
      if (*plVar4 == 0x6d614e7473726966 && (char)plVar4[1] == 'e') {
        uVar3 = (uint)(byte)param1[0xdc];
        goto code_r0x80544748;
      }
    }
  }
  iVar2 = unnamed_function_677(param2,0x1396f9);
  if (iVar2 == 0) {
    iVar2 = unnamed_function_677(param2,0x1396f3);
    if (iVar2 == 0) {
      iVar2 = unnamed_function_677(param2,0x134c5a);
      if (iVar2 == 0) {
        iVar2 = unnamed_function_677(param2,0x1400f6);
        if (iVar2 == 0) {
          iVar2 = unnamed_function_677(param2,0x140101);
          if (iVar2 == 0) {
            iVar2 = unnamed_function_677(param2,0x14010b);
            if (iVar2 == 0) {
              iVar2 = unnamed_function_677(param2,0x138b82);
              if (iVar2 == 0) {
                iVar2 = unnamed_function_677(param2,0x13a753);
                if (iVar2 == 0) {
                  iVar2 = unnamed_function_677(param2,0x13c9b1);
                  if (iVar2 == 0) {
                    iVar2 = unnamed_function_677(param2,0x13a752);
                    if (iVar2 == 0) {
                      iVar2 = unnamed_function_677(param2,0x13cb38);
                      if (iVar2 == 0) {
                        iVar2 = unnamed_function_677(param2,0x135559);
                        if (iVar2 == 0) {
                          iVar2 = unnamed_function_677(param2,0x134f88);
                          if (iVar2 == 0) {
                            iVar2 = unnamed_function_677(param2,0x135e8c);
                            if (iVar2 == 0) {
                              iVar2 = unnamed_function_677(param2,0x146fdf);
                              if (iVar2 == 0) {
                                iVar2 = unnamed_function_677(param2,0x145fa2);
                                if (iVar2 == 0) {
                                  iVar2 = unnamed_function_677(param2,0x138bee);
                                  if (iVar2 == 0) {
                                    iVar2 = unnamed_function_677(param2,0x138be3);
                                    if (iVar2 == 0) {
                                      iVar2 = unnamed_function_677(param2,0x13ca1e);
                                      if (iVar2 == 0) {
                                        iVar2 = unnamed_function_677(param2,0x13ca14);
                                        if (iVar2 == 0) {
                                          iVar2 = unnamed_function_677(param2,0x139c2b);
                                          if (iVar2 == 0) {
                                            iVar2 = unnamed_function_677(param2,0x13bfeb);
                                            if (iVar2 == 0) {
                                              iVar2 = unnamed_function_677(param2,0x137fa5);
                                              if (iVar2 == 0) {
                                                iVar2 = unnamed_function_677(param2,0x1314fc);
                                                if (iVar2 == 0) {
                                                  iVar2 = unnamed_function_677(param2,0x13cc9d);
                                                  if (iVar2 == 0) {
                                                    iVar2 = unnamed_function_677(param2,0x14025f);
                                                    if (iVar2 == 0) {
                                                      iVar2 = unnamed_function_677(param2,0x1401d7);
                                                      if (iVar2 == 0) {
                                                        iVar2 = unnamed_function_677
                                                                          (param2,0x140238);
                                                        if (iVar2 == 0) {
                                                          iVar2 = unnamed_function_677
                                                                            (param2,0x142f35);
                                                          if (iVar2 == 0) {
                                                            iVar2 = unnamed_function_677
                                                                              (param2,0x13c051);
                                                            if (iVar2 == 0) {
                                                              iVar2 = unnamed_function_677
                                                                                (param2,0x138cca);
                                                              if (iVar2 == 0) {
                                                                iVar2 = unnamed_function_677
                                                                                  (param2,0x1452d4);
                                                                if (iVar2 == 0) {
                                                                  iVar2 = unnamed_function_677
                                                                                    (param2,0x137ab3
                                                                                    );
                                                                  if (iVar2 == 0) {
                                                                    iVar2 = unnamed_function_677
                                                                                      (param2,
                                                  0x134c10);
                                                  if (iVar2 == 0) {
                                                    iVar2 = unnamed_function_677(param2,0x1414d5);
                                                    if (iVar2 == 0) {
                                                      iVar2 = unnamed_function_677(param2,0x14804f);
                                                      if (iVar2 == 0) {
                                                        iVar2 = unnamed_function_677
                                                                          (param2,0x1401a8);
                                                        if (iVar2 == 0) {
                                                          iVar2 = unnamed_function_677
                                                                            (param2,0x166b2e);
                                                          if (iVar2 == 0) {
                                                            iVar2 = unnamed_function_677
                                                                              (param2,0x16673c);
                                                            if (iVar2 == 0) {
                                                              iVar2 = unnamed_function_677
                                                                                (param2,0x1390ea);
                                                              if (iVar2 == 0) {
                                                                iVar2 = unnamed_function_677
                                                                                  (param2,0x13b80c);
                                                                if (iVar2 == 0) {
                                                                  iVar2 = unnamed_function_677
                                                                                    (param2,0x147153
                                                                                    );
                                                                  if (iVar2 == 0) {
                                                                    iVar2 = unnamed_function_677
                                                                                      (param2,
                                                  0x147131);
                                                  if (iVar2 == 0) {
                                                    iVar2 = unnamed_function_677(param2,0x13a8cf);
                                                    if (iVar2 == 0) {
                                                      iVar2 = unnamed_function_677(param2,0x134fec);
                                                      if (iVar2 == 0) {
                                                        iVar2 = unnamed_function_677
                                                                          (param2,0x12f07a);
                                                        if (iVar2 == 0) {
                                                          iVar2 = unnamed_function_677
                                                                            (param2,0x138b3c);
                                                          if (iVar2 == 0) {
                                                            iVar2 = unnamed_function_677
                                                                              (param2,0x13553d);
                                                            if (iVar2 == 0) {
                                                              iVar2 = unnamed_function_677
                                                                                (param2,0x13fd94);
                                                              if (iVar2 == 0) {
                                                                iVar2 = unnamed_function_677
                                                                                  (param2,0x14798b);
                                                                if (iVar2 == 0) {
                                                                  iVar2 = unnamed_function_677
                                                                                    (param2,0x140511
                                                                                    );
                                                                  if (iVar2 == 0) {
                                                                    iVar2 = unnamed_function_677
                                                                                      (param2,
                                                  0x130e2e);
                                                  if (iVar2 == 0) {
                                                    iVar2 = unnamed_function_677(param2,0x153ef6);
                                                    if (iVar2 == 0) {
                                                      iVar2 = unnamed_function_677(param2,0x13be3c);
                                                      if (iVar2 == 0) {
                                                        iVar2 = unnamed_function_677
                                                                          (param2,0x145486);
                                                        if (iVar2 == 0) {
                                                          iVar2 = unnamed_function_677
                                                                            (param2,0x1429f9);
                                                          if (iVar2 == 0) {
                                                            iVar2 = unnamed_function_677
                                                                              (param2,0x1385be);
                                                            if (iVar2 == 0) {
                                                              iVar2 = unnamed_function_677
                                                                                (param2,0x135c99);
                                                              if (iVar2 == 0) {
                                                                iVar2 = unnamed_function_677
                                                                                  (param2,0x13ad42);
                                                                if (iVar2 == 0) {
                                                                  iVar2 = unnamed_function_677
                                                                                    (param2,0x145828
                                                                                    );
                                                                  if (iVar2 == 0) {
                                                                    iVar2 = unnamed_function_677
                                                                                      (param2,
                                                  0x130ab5);
                                                  if (iVar2 == 0) {
                                                    iVar2 = unnamed_function_677(param2,0x13d121);
                                                    if (iVar2 == 0) {
                                                      iVar2 = unnamed_function_677(param2,0x132561);
                                                      if (iVar2 == 0) {
                                                        iVar2 = unnamed_function_677
                                                                          (param2,0x13d9a3);
                                                        if (iVar2 == 0) {
                                                          iVar2 = unnamed_function_677
                                                                            (param2,0x143dda);
                                                          if (iVar2 == 0) {
                                                            iVar2 = unnamed_function_677
                                                                              (param2,0x130c9b);
                                                            if (iVar2 == 0) {
                                                              iVar2 = unnamed_function_677
                                                                                (param2,0x13cd8b);
                                                              if (iVar2 == 0) {
                                                                iVar2 = unnamed_function_677
                                                                                  (param2,0x147c31);
                                                                if (iVar2 == 0) {
                                                                  iVar2 = (int)*(char *)((int)param2
                                                                                        + 0xb);
                                                                  iStack_4 = *(int *)((int)param2 +
                                                                                     4);
                                                                  if (-1 < iVar2) {
                                                                    iStack_4 = iVar2;
                                                                  }
                                                                  plStack_8 = *(longlong **)param2;
                                                                  if (-1 < iVar2) {
                                                                    plStack_8 = param2;
                                                                  }
                                                                  uStack_10 = CONCAT44(iStack_4,
                                                  plStack_8);
                                                  uVar3 = unnamed_function_7015
                                                                    (param1 + 0xdc0,&uStack_10);
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xd90];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xd60];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xd30];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xd00];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xcd0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xca0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xc70];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xc40];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xc10];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xbb0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xb80];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xb50];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xb20];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xaf0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xac0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xa90];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xa60];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xa10];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x9e0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x9b0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x980];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x950];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x920];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x8e0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x8b0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[2000];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x7a0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x770];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x740];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x710];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x6e0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x6a0];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x598];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x568];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x538];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x508];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x4d8];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x4a8];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x478];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[1000];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x180];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x150];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0x120];
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = (uint)(byte)param1[0xf0];
                                                  }
                                                }
                                                else {
                                                  uVar3 = (uint)(byte)param1[0xa0];
                                                }
                                              }
                                              else {
                                                uVar3 = (uint)(byte)param1[0x70];
                                              }
                                            }
                                            else {
                                              uVar3 = (uint)(byte)param1[0x40];
                                            }
                                          }
                                          else {
                                            uVar3 = (uint)(byte)param1[0xbec];
                                          }
                                        }
                                        else {
                                          uVar3 = (uint)(byte)param1[0x8ac];
                                        }
                                      }
                                      else {
                                        uVar3 = (uint)(byte)param1[0x89c];
                                      }
                                    }
                                    else {
                                      uVar3 = (uint)(byte)param1[0x88c];
                                    }
                                  }
                                  else {
                                    uVar3 = (uint)(byte)param1[0x87c];
                                  }
                                }
                                else {
                                  uVar3 = (uint)(byte)param1[0x86c];
                                }
                              }
                              else {
                                uVar3 = (uint)(byte)param1[0x85c];
                              }
                            }
                            else {
                              uVar3 = (uint)(byte)param1[0xc0c];
                            }
                          }
                          else {
                            uVar3 = (uint)(byte)param1[0xbfc];
                          }
                        }
                        else {
                          uVar3 = (uint)(byte)param1[0x91c];
                        }
                      }
                      else {
                        uVar3 = (uint)(byte)param1[0x84c];
                      }
                    }
                    else {
                      uVar3 = (uint)(byte)param1[0x83c];
                    }
                  }
                  else {
                    uVar3 = (uint)(byte)param1[0x82c];
                  }
                }
                else {
                  uVar3 = (uint)(byte)param1[0x81c];
                }
              }
              else {
                uVar3 = (uint)(byte)param1[0x80c];
              }
            }
            else {
              uVar3 = (uint)(byte)param1[0xa5c];
            }
          }
          else {
            uVar3 = (uint)(byte)param1[0xa4c];
          }
        }
        else {
          uVar3 = (uint)(byte)param1[0x6dc];
        }
      }
      else {
        uVar3 = (uint)(byte)param1[0x698];
      }
    }
    else {
      uVar3 = (uint)(byte)param1[0x470];
    }
  }
  else {
    uVar3 = (uint)(byte)param1[0x440];
  }
code_r0x80544748:
  return uVar3 & 1;
}



/* F5468   WASM index 5468  Address 0x80544756 */

/* WARNING: Removing unreachable block (ram,0x80545adb) */
/* WARNING: Removing unreachable block (ram,0x80545ae8) */
/* WARNING: Removing unreachable block (ram,0x80548a0e) */
/* WARNING: Removing unreachable block (ram,0x80545aea) */
/* WARNING: Removing unreachable block (ram,0x80545afb) */
/* WARNING: Removing unreachable block (ram,0x80545b12) */
/* WARNING: Removing unreachable block (ram,0x80545b1a) */
/* WARNING: Removing unreachable block (ram,0x80545b0f) */

void unnamed_function_5468(int param1,longlong *param2,undefined1 (*param3) [16])

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined1 *puVar10;
  uint param3_00;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  double dVar16;
  longlong *plVar17;
  int *piVar18;
  uint uVar19;
  char *pcVar20;
  undefined8 *puVar21;
  double *pdVar22;
  int iVar23;
  int *piVar24;
  undefined1 (*pauVar25) [16];
  uint uVar26;
  undefined8 uStack_13a8;
  undefined1 auStack_13a0 [16];
  undefined1 auStack_1390 [16];
  undefined8 uStack_1380;
  undefined8 uStack_1378;
  undefined8 uStack_1370;
  undefined8 uStack_1368;
  undefined8 uStack_1360;
  undefined8 uStack_1358;
  undefined8 uStack_1350;
  undefined8 uStack_1348;
  undefined8 uStack_1340;
  undefined8 uStack_1338;
  undefined8 uStack_1330;
  undefined8 uStack_1328;
  undefined8 uStack_1320;
  undefined8 uStack_1318;
  undefined8 uStack_1310;
  undefined8 uStack_1308;
  undefined8 uStack_1300;
  undefined8 uStack_12f8;
  int iStack_12f0;
  int iStack_12ec;
  int iStack_12e8;
  int iStack_12e4;
  int iStack_12e0;
  int iStack_12dc;
  int *piStack_12d8;
  uint uStack_12d4;
  undefined4 uStack_12d0;
  undefined4 uStack_12cc;
  undefined1 uStack_12c8;
  undefined7 uStack_12c7;
  undefined8 uStack_12c0;
  undefined4 uStack_12b8;
  int *piStack_12b4;
  undefined4 uStack_12b0;
  int *piStack_12ac;
  int *piStack_12a8;
  int *piStack_12a4;
  undefined8 uStack_12a0;
  undefined1 uStack_1298;
  undefined1 auStack_1290 [16];
  undefined1 auStack_1280 [16];
  undefined4 uStack_1270;
  undefined4 uStack_126c;
  undefined1 auStack_1268 [16];
  undefined1 auStack_1258 [16];
  undefined4 uStack_1248;
  undefined4 uStack_1244;
  undefined1 auStack_1240 [16];
  undefined1 auStack_1230 [16];
  undefined4 uStack_1220;
  undefined4 uStack_121c;
  undefined1 auStack_1218 [16];
  undefined1 auStack_1208 [16];
  undefined4 uStack_11f8;
  undefined4 uStack_11f4;
  undefined4 uStack_11f0;
  undefined4 uStack_11ec;
  undefined4 uStack_11e8;
  undefined4 uStack_11e4;
  undefined4 uStack_11e0;
  undefined4 uStack_11dc;
  undefined4 uStack_11d8;
  undefined4 uStack_11d4;
  undefined4 uStack_11d0;
  undefined4 uStack_11cc;
  undefined4 uStack_11c8;
  undefined4 uStack_11c4;
  undefined4 uStack_11c0;
  undefined4 uStack_11bc;
  undefined4 uStack_11b8;
  undefined4 uStack_11b4;
  undefined4 uStack_11b0;
  undefined4 uStack_11ac;
  undefined4 uStack_11a8;
  undefined4 uStack_11a4;
  undefined4 uStack_11a0;
  undefined4 uStack_119c;
  undefined4 uStack_1198;
  undefined4 uStack_1194;
  undefined4 uStack_1190;
  undefined4 uStack_118c;
  undefined4 uStack_1188;
  undefined4 uStack_1184;
  undefined8 uStack_1180;
  undefined8 uStack_1178;
  undefined1 auStack_1170 [16];
  undefined1 auStack_1160 [16];
  undefined8 uStack_1150;
  undefined1 auStack_1148 [16];
  undefined1 auStack_1138 [16];
  undefined8 uStack_1128;
  undefined1 auStack_1120 [16];
  undefined1 auStack_1110 [16];
  undefined8 uStack_1100;
  undefined1 auStack_10f8 [16];
  undefined1 auStack_10e8 [16];
  undefined8 uStack_10d8;
  undefined1 auStack_10d0 [16];
  undefined1 auStack_10c0 [16];
  undefined8 uStack_10b0;
  undefined1 auStack_10a8 [16];
  undefined1 auStack_1098 [16];
  undefined8 uStack_1088;
  undefined1 auStack_1080 [16];
  undefined1 auStack_1070 [16];
  undefined8 uStack_1060;
  undefined1 auStack_1058 [16];
  undefined1 auStack_1048 [16];
  undefined8 uStack_1038;
  undefined1 auStack_1030 [16];
  undefined1 auStack_1020 [16];
  undefined8 uStack_1010;
  undefined1 auStack_1008 [16];
  undefined1 auStack_ff8 [16];
  undefined8 uStack_fe8;
  undefined1 auStack_fe0 [16];
  undefined1 auStack_fd0 [16];
  undefined8 uStack_fc0;
  undefined1 auStack_fb8 [16];
  undefined1 auStack_fa8 [16];
  undefined8 uStack_f98;
  undefined1 auStack_f90 [16];
  undefined1 auStack_f80 [16];
  undefined8 uStack_f70;
  undefined1 auStack_f68 [16];
  undefined1 auStack_f58 [16];
  undefined8 uStack_f48;
  undefined1 auStack_f40 [16];
  undefined1 auStack_f30 [16];
  undefined8 uStack_f20;
  undefined1 auStack_f18 [16];
  undefined1 auStack_f08 [16];
  undefined8 uStack_ef8;
  undefined1 auStack_ef0 [16];
  undefined1 auStack_ee0 [16];
  undefined8 uStack_ed0;
  undefined1 auStack_ec8 [16];
  undefined1 auStack_eb8 [16];
  undefined8 uStack_ea8;
  undefined1 auStack_ea0 [16];
  undefined1 auStack_e90 [16];
  undefined8 uStack_e80;
  undefined1 auStack_e78 [16];
  undefined1 auStack_e68 [16];
  undefined8 uStack_e58;
  undefined1 auStack_e50 [16];
  undefined1 auStack_e40 [16];
  undefined8 uStack_e30;
  undefined1 auStack_e28 [16];
  undefined1 auStack_e18 [16];
  undefined8 uStack_e08;
  undefined1 auStack_e00 [16];
  undefined1 auStack_df0 [16];
  undefined8 uStack_de0;
  undefined1 auStack_dd8 [16];
  undefined1 auStack_dc8 [16];
  undefined8 uStack_db8;
  undefined1 auStack_db0 [16];
  undefined1 auStack_da0 [16];
  undefined8 uStack_d90;
  undefined1 auStack_d88 [16];
  undefined1 auStack_d78 [16];
  undefined8 uStack_d68;
  undefined1 auStack_d60 [16];
  undefined1 auStack_d50 [16];
  undefined8 uStack_d40;
  undefined1 auStack_d38 [16];
  undefined1 auStack_d28 [16];
  undefined8 uStack_d18;
  undefined1 auStack_d10 [16];
  undefined1 auStack_d00 [16];
  undefined8 uStack_cf0;
  undefined1 auStack_ce8 [16];
  undefined1 auStack_cd8 [16];
  undefined8 uStack_cc8;
  undefined1 auStack_cc0 [16];
  undefined1 auStack_cb0 [16];
  undefined8 uStack_ca0;
  undefined1 auStack_c98 [16];
  undefined1 auStack_c88 [16];
  undefined8 uStack_c78;
  undefined1 auStack_c70 [16];
  undefined1 auStack_c60 [16];
  undefined8 uStack_c50;
  undefined1 auStack_c48 [16];
  undefined1 auStack_c38 [16];
  undefined8 uStack_c28;
  undefined1 auStack_c20 [16];
  undefined1 auStack_c10 [16];
  undefined8 uStack_c00;
  undefined1 auStack_bf8 [16];
  undefined1 auStack_be8 [16];
  undefined8 uStack_bd8;
  undefined1 auStack_bd0 [16];
  undefined1 auStack_bc0 [16];
  undefined8 uStack_bb0;
  undefined1 auStack_ba8 [16];
  undefined1 auStack_b98 [16];
  undefined8 uStack_b88;
  undefined1 auStack_b80 [16];
  undefined1 auStack_b70 [16];
  undefined8 uStack_b60;
  undefined1 auStack_b58 [16];
  undefined1 auStack_b48 [16];
  undefined8 uStack_b38;
  undefined1 auStack_b30 [16];
  undefined1 auStack_b20 [16];
  undefined8 uStack_b10;
  undefined1 auStack_b08 [16];
  undefined1 auStack_af8 [16];
  undefined8 uStack_ae8;
  undefined1 auStack_ae0 [16];
  undefined1 auStack_ad0 [16];
  undefined8 uStack_ac0;
  undefined1 auStack_ab8 [16];
  undefined1 auStack_aa8 [16];
  undefined8 uStack_a98;
  undefined1 auStack_a90 [16];
  undefined1 auStack_a80 [16];
  undefined8 uStack_a70;
  undefined1 auStack_a68 [16];
  undefined1 auStack_a58 [16];
  undefined8 uStack_a48;
  undefined1 auStack_a40 [16];
  undefined1 auStack_a30 [16];
  undefined8 uStack_a20;
  undefined8 uStack_a18;
  undefined1 auStack_a10 [16];
  undefined1 auStack_a00 [16];
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined4 uStack_9d8;
  int iStack_9d4;
  undefined4 uStack_9d0;
  int iStack_9cc;
  undefined4 uStack_9c8;
  int iStack_9c4;
  longlong *plStack_9c0;
  int iStack_9bc;
  undefined1 auStack_9b8 [16];
  undefined4 uStack_9a8;
  int iStack_9a4;
  undefined4 uStack_9a0;
  int iStack_99c;
  undefined4 uStack_998;
  int iStack_994;
  undefined1 auStack_990 [16];
  undefined4 uStack_980;
  int iStack_97c;
  undefined4 uStack_978;
  int iStack_974;
  undefined4 uStack_970;
  int iStack_96c;
  undefined1 auStack_968 [16];
  undefined4 uStack_958;
  int iStack_954;
  undefined4 uStack_950;
  int iStack_94c;
  undefined4 uStack_948;
  int iStack_944;
  undefined1 auStack_940 [16];
  undefined4 uStack_930;
  int iStack_92c;
  undefined4 uStack_928;
  int iStack_924;
  undefined4 uStack_920;
  int iStack_91c;
  undefined1 auStack_918 [16];
  undefined4 uStack_908;
  int iStack_904;
  undefined4 uStack_900;
  int iStack_8fc;
  undefined4 uStack_8f8;
  int iStack_8f4;
  undefined1 auStack_8f0 [16];
  undefined4 uStack_8e0;
  int iStack_8dc;
  undefined4 uStack_8d8;
  int iStack_8d4;
  undefined4 uStack_8d0;
  int iStack_8cc;
  undefined1 auStack_8c8 [16];
  undefined4 uStack_8b8;
  int iStack_8b4;
  undefined4 uStack_8b0;
  int iStack_8ac;
  undefined4 uStack_8a8;
  int iStack_8a4;
  undefined1 auStack_8a0 [16];
  undefined4 uStack_890;
  int iStack_88c;
  undefined4 uStack_888;
  int iStack_884;
  undefined4 uStack_880;
  int iStack_87c;
  undefined1 auStack_878 [16];
  undefined4 uStack_868;
  int iStack_864;
  undefined4 uStack_860;
  int iStack_85c;
  undefined4 uStack_858;
  int iStack_854;
  undefined1 auStack_850 [16];
  undefined4 uStack_840;
  int iStack_83c;
  undefined4 uStack_838;
  int iStack_834;
  undefined4 uStack_830;
  int iStack_82c;
  undefined1 auStack_828 [16];
  undefined4 uStack_818;
  int iStack_814;
  undefined4 uStack_810;
  int iStack_80c;
  undefined4 uStack_808;
  int iStack_804;
  undefined1 auStack_800 [16];
  undefined4 uStack_7f0;
  int iStack_7ec;
  undefined4 uStack_7e8;
  int iStack_7e4;
  undefined4 uStack_7e0;
  int iStack_7dc;
  undefined1 auStack_7d8 [16];
  undefined4 uStack_7c8;
  int iStack_7c4;
  undefined4 uStack_7c0;
  int iStack_7bc;
  undefined4 uStack_7b8;
  int iStack_7b4;
  undefined1 auStack_7b0 [16];
  undefined4 uStack_7a0;
  int iStack_79c;
  undefined4 uStack_798;
  int iStack_794;
  undefined4 uStack_790;
  int iStack_78c;
  undefined1 auStack_788 [16];
  undefined4 uStack_778;
  int iStack_774;
  undefined4 uStack_770;
  int iStack_76c;
  undefined4 uStack_768;
  int iStack_764;
  undefined1 auStack_760 [16];
  undefined4 uStack_750;
  int iStack_74c;
  undefined4 uStack_748;
  int iStack_744;
  undefined4 uStack_740;
  int iStack_73c;
  undefined1 auStack_738 [16];
  undefined4 uStack_728;
  int iStack_724;
  undefined4 uStack_720;
  int iStack_71c;
  undefined4 uStack_718;
  int iStack_714;
  undefined1 auStack_710 [16];
  undefined4 uStack_700;
  int iStack_6fc;
  undefined4 uStack_6f8;
  int iStack_6f4;
  undefined4 uStack_6f0;
  int iStack_6ec;
  undefined1 auStack_6e8 [16];
  undefined4 uStack_6d8;
  int iStack_6d4;
  undefined4 uStack_6d0;
  int iStack_6cc;
  undefined4 uStack_6c8;
  int iStack_6c4;
  undefined1 auStack_6c0 [16];
  undefined4 uStack_6b0;
  int iStack_6ac;
  undefined4 uStack_6a8;
  int iStack_6a4;
  undefined4 uStack_6a0;
  int iStack_69c;
  undefined1 auStack_698 [16];
  undefined4 uStack_688;
  int iStack_684;
  undefined4 uStack_680;
  int iStack_67c;
  undefined4 uStack_678;
  int iStack_674;
  undefined1 auStack_670 [16];
  undefined4 uStack_660;
  int iStack_65c;
  undefined4 uStack_658;
  int iStack_654;
  undefined4 uStack_650;
  int iStack_64c;
  undefined1 auStack_648 [16];
  undefined4 uStack_638;
  int iStack_634;
  undefined4 uStack_630;
  int iStack_62c;
  undefined4 uStack_628;
  int iStack_624;
  undefined1 auStack_620 [16];
  undefined4 uStack_610;
  int iStack_60c;
  undefined4 uStack_608;
  int iStack_604;
  undefined4 uStack_600;
  int iStack_5fc;
  undefined1 auStack_5f8 [16];
  undefined4 uStack_5e8;
  int iStack_5e4;
  undefined4 uStack_5e0;
  int iStack_5dc;
  undefined4 uStack_5d8;
  int iStack_5d4;
  undefined1 auStack_5d0 [16];
  undefined4 uStack_5c0;
  int iStack_5bc;
  undefined4 uStack_5b8;
  int iStack_5b4;
  undefined4 uStack_5b0;
  int iStack_5ac;
  undefined1 auStack_5a8 [16];
  undefined4 uStack_598;
  int iStack_594;
  undefined4 uStack_590;
  int iStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  undefined1 auStack_580 [16];
  undefined4 uStack_570;
  int iStack_56c;
  undefined4 uStack_568;
  int iStack_564;
  undefined4 uStack_560;
  int iStack_55c;
  undefined1 auStack_558 [16];
  undefined4 uStack_548;
  int iStack_544;
  undefined4 uStack_540;
  int iStack_53c;
  undefined4 uStack_538;
  int iStack_534;
  undefined1 auStack_530 [16];
  undefined4 uStack_520;
  int iStack_51c;
  undefined4 uStack_518;
  int iStack_514;
  undefined4 uStack_510;
  int iStack_50c;
  undefined1 auStack_508 [16];
  undefined4 uStack_4f8;
  int iStack_4f4;
  undefined4 uStack_4f0;
  int iStack_4ec;
  undefined4 uStack_4e8;
  int iStack_4e4;
  undefined1 auStack_4e0 [16];
  undefined4 uStack_4d0;
  int iStack_4cc;
  undefined4 uStack_4c8;
  int iStack_4c4;
  undefined4 uStack_4c0;
  int iStack_4bc;
  undefined1 auStack_4b8 [16];
  undefined4 uStack_4a8;
  int iStack_4a4;
  undefined4 uStack_4a0;
  int iStack_49c;
  undefined4 uStack_498;
  int iStack_494;
  undefined1 auStack_490 [16];
  undefined4 uStack_480;
  int iStack_47c;
  undefined4 uStack_478;
  int iStack_474;
  undefined4 uStack_470;
  int iStack_46c;
  undefined1 auStack_468 [16];
  undefined4 uStack_458;
  int iStack_454;
  undefined4 uStack_450;
  int iStack_44c;
  undefined4 uStack_448;
  int iStack_444;
  undefined1 auStack_440 [16];
  undefined4 uStack_430;
  int iStack_42c;
  undefined4 uStack_428;
  int iStack_424;
  undefined4 uStack_420;
  int iStack_41c;
  undefined1 auStack_418 [16];
  undefined4 uStack_408;
  int iStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  undefined4 uStack_3f8;
  int iStack_3f4;
  undefined1 auStack_3f0 [16];
  undefined4 uStack_3e0;
  int iStack_3dc;
  undefined4 uStack_3d8;
  int iStack_3d4;
  undefined4 uStack_3d0;
  int iStack_3cc;
  undefined1 auStack_3c8 [16];
  undefined4 uStack_3b8;
  int iStack_3b4;
  undefined4 uStack_3b0;
  int iStack_3ac;
  undefined4 uStack_3a8;
  int iStack_3a4;
  undefined1 auStack_3a0 [16];
  undefined4 uStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  undefined1 auStack_378 [16];
  undefined4 uStack_368;
  int iStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined1 auStack_350 [16];
  undefined4 uStack_340;
  int iStack_33c;
  undefined4 uStack_338;
  int iStack_334;
  undefined4 uStack_330;
  int iStack_32c;
  undefined1 auStack_328 [16];
  undefined4 uStack_318;
  int iStack_314;
  undefined4 uStack_310;
  int iStack_30c;
  undefined4 uStack_308;
  int iStack_304;
  undefined1 auStack_300 [16];
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  undefined4 uStack_2e0;
  int iStack_2dc;
  undefined1 auStack_2d8 [16];
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b4;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  int iStack_264;
  undefined8 uStack_260;
  int iStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  int iStack_23c;
  uint uStack_238;
  double dStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [8];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [8];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [8];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  int iStack_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  char acStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar23 = (int)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < iVar23;
  iVar11 = *(int *)((int)param2 + 4);
  if (bVar1) {
    iVar11 = iVar23;
  }
  if (iVar11 == 2) {
    plVar17 = *(longlong **)param2;
    if (bVar1) {
      plVar17 = param2;
    }
    if ((short)*plVar17 == 0x6469) {
      dVar16 = unnamed_function_5753(param3);
      *(double *)(param1 + 0x28) = dVar16;
      return;
    }
  }
  else if (iVar11 == 3) {
    plVar17 = *(longlong **)param2;
    if (bVar1) {
      plVar17 = param2;
    }
    if ((short)*plVar17 == 0x6975 && *(char *)((int)plVar17 + 2) == 'd') {
      unnamed_function_241(param1,param3);
      return;
    }
  }
  else if (iVar11 == 4) {
    plVar17 = *(longlong **)param2;
    if (bVar1) {
      plVar17 = param2;
    }
    if ((int)*plVar17 == 0x656d616e) {
      piVar18 = (int *)(param1 + 0x30);
      piVar13 = (int *)0x1c0b90;
      if ((*param3)[0] == '\x03') {
        piVar13 = *(int **)param3[1];
      }
      if (piVar18 == piVar13) {
        return;
      }
      iVar11 = (int)*(char *)((int)piVar13 + 0xb);
      if (*(char *)(param1 + 0x3b) < '\0') {
        piVar24 = (int *)*piVar13;
        if (-1 < iVar11) {
          piVar24 = piVar13;
        }
        iVar23 = piVar13[1];
        if (-1 < iVar11) {
          iVar23 = iVar11;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar18,piVar24,iVar23);
        return;
      }
      if (-1 < iVar11) {
        *(int *)(param1 + 0x38) = piVar13[2];
        *(undefined8 *)piVar18 = *(undefined8 *)piVar13;
        return;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar18,*piVar13,piVar13[1]);
      return;
    }
    plVar17 = *(longlong **)param2;
    if (-1 < iVar23) {
      plVar17 = param2;
    }
    if ((int)*plVar17 == 0x6b6f6f6c) {
      if ((*param3)[0] != '\x05') {
        if (*(char *)(param1 + 0x3e0) != '\x01') {
          return;
        }
        unnamed_function_5452(param1 + 0x1b0);
        *(undefined1 *)(param1 + 0x3e0) = 0;
        return;
      }
      uStack_228 = 0;
      uStack_224 = 0;
      uStack_218 = 0;
      puStack_220 = (undefined4 *)0x0;
      uStack_210 = 0;
      uStack_208 = 0;
      auStack_200 = ZEXT816(0);
      auStack_1f0[0] = 0;
      auStack_1e8 = ZEXT816(0);
      auStack_1d8 = ZEXT816(0);
      auStack_1c8[0] = 0;
      auStack_1c0 = ZEXT816(0);
      auStack_1b0 = ZEXT816(0);
      auStack_1a0[0] = 0;
      auStack_188 = ZEXT816(0);
      auStack_198 = ZEXT816(0);
      auStack_178[0] = 0;
      auStack_160 = ZEXT816(0);
      auStack_170 = ZEXT816(0);
      auStack_150[0] = 0;
      auStack_128[0] = 0;
      auStack_138 = ZEXT816(0);
      auStack_148 = ZEXT816(0);
      auStack_120 = ZEXT816(0);
      auStack_110 = ZEXT816(0);
      auStack_100[0] = 0;
      auStack_f8 = ZEXT816(0);
      auStack_e8 = ZEXT816(0);
      auStack_d8[0] = 0;
      auStack_d0 = ZEXT816(0);
      auStack_c0 = ZEXT816(0);
      auStack_b0[0] = 0;
      auStack_a8 = ZEXT816(0);
      auStack_88[0] = 0;
      auStack_98 = ZEXT816(0);
      auStack_70 = ZEXT816(0);
      auStack_80 = ZEXT816(0);
      iStack_58 = 0;
      uStack_60 = 0;
      auStack_20 = ZEXT816(0);
      auStack_50[0] = 2;
      auStack_10 = ZEXT816(0);
      auStack_48 = ZEXT816(0);
      auStack_38 = ZEXT816(0);
      acStack_28[0] = '\0';
      uStack_1188 = 0x146670;
      uStack_1184 = 2;
      uStack_1308 = 0x200146670;
      uVar14 = unnamed_function_7014(param3,&uStack_1308);
      dStack_230 = unnamed_function_5753(uVar14);
      uStack_118c = 4;
      uStack_1190 = 0x1439bf;
      uStack_1310 = 0x4001439bf;
      pcVar20 = (char *)unnamed_function_7014(param3,&uStack_1310);
      puVar21 = (undefined8 *)0x1c0b90;
      if (*pcVar20 == '\x03') {
        puVar21 = *(undefined8 **)(pcVar20 + 0x10);
      }
      if ((undefined8 *)&uStack_228 != puVar21) {
        if (*(char *)((int)puVar21 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_228,*(undefined4 *)puVar21,*(undefined4 *)((int)puVar21 + 4));
        }
        else {
          puStack_220 = *(undefined4 **)(puVar21 + 1);
          uStack_228 = (undefined4)*puVar21;
          uStack_224 = (undefined4)((ulonglong)*puVar21 >> 0x20);
        }
      }
      uStack_1194 = 5;
      uStack_1198 = 0x13bfeb;
      uStack_1318 = 0x50013bfeb;
      uVar14 = unnamed_function_7014(param3,&uStack_1318);
      unnamed_function_241(&uStack_218,uVar14);
      uStack_119c = 6;
      uStack_11a0 = 0x137fa5;
      uStack_1320 = 0x600137fa5;
      uVar14 = unnamed_function_7014(param3,&uStack_1320);
      unnamed_function_241(auStack_1f0,uVar14);
      uStack_11a4 = 9;
      uStack_11a8 = 0x143d7a;
      uStack_1328 = 0x900143d7a;
      uVar14 = unnamed_function_7014(param3,&uStack_1328);
      unnamed_function_241(auStack_1c8,uVar14);
      uStack_11ac = 9;
      uStack_11b0 = 0x143d2f;
      uStack_1330 = 0x900143d2f;
      uVar14 = unnamed_function_7014(param3,&uStack_1330);
      unnamed_function_241(auStack_1a0,uVar14);
      uStack_11b4 = 9;
      uStack_11b8 = 0x13739c;
      uStack_1338 = 0x90013739c;
      uVar14 = unnamed_function_7014(param3,&uStack_1338);
      unnamed_function_241(auStack_178,uVar14);
      uStack_11bc = 8;
      uStack_11c0 = 0x137508;
      uStack_1340 = 0x800137508;
      uVar14 = unnamed_function_7014(param3,&uStack_1340);
      unnamed_function_241(auStack_150,uVar14);
      uStack_11c4 = 9;
      uStack_11c8 = 0x137449;
      uStack_1348 = 0x900137449;
      uVar14 = unnamed_function_7014(param3,&uStack_1348);
      unnamed_function_241(auStack_128,uVar14);
      uStack_11cc = 10;
      uStack_11d0 = 0x1665fd;
      uStack_1350 = 0xa001665fd;
      uVar14 = unnamed_function_7014(param3,&uStack_1350);
      unnamed_function_241(auStack_100,uVar14);
      uStack_11d4 = 9;
      uStack_11d8 = 0x166623;
      uStack_1358 = 0x900166623;
      uVar14 = unnamed_function_7014(param3,&uStack_1358);
      unnamed_function_241(auStack_d8,uVar14);
      uStack_11dc = 6;
      uStack_11e0 = 0x132d10;
      uStack_1360 = 0x600132d10;
      uVar14 = unnamed_function_7014(param3,&uStack_1360);
      unnamed_function_241(auStack_b0,uVar14);
      uStack_11e4 = 4;
      uStack_11e8 = 0x12ebad;
      uStack_1368 = 0x40012ebad;
      uVar14 = unnamed_function_7014(param3,&uStack_1368);
      unnamed_function_241(auStack_88,uVar14);
      uStack_11ec = 5;
      uStack_11f0 = 0x138b82;
      uStack_1370 = 0x500138b82;
      pcVar20 = (char *)unnamed_function_7014(param3,&uStack_1370);
      piVar13 = (int *)0x1c0b78;
      if (*pcVar20 == '\x04') {
        piVar13 = *(int **)(pcVar20 + 0x18);
      }
      if (piVar13[1] != 0) {
        iVar23 = piVar13[1] * 0x28;
        iVar11 = *piVar13;
        do {
          unnamed_function_5446(&uStack_12c8,iVar11);
          if (uStack_60._4_4_ == iStack_58) {
            puVar10 = (undefined1 *)unnamed_function_5451(&uStack_60,&uStack_12c8);
          }
          else {
            pauVar25 = (undefined1 (*) [16])((int)uStack_60 + uStack_60._4_4_ * 0xd8);
            pauVar25[3][0] = uStack_1298;
            auVar4._4_4_ = piStack_12a4;
            auVar4._0_4_ = piStack_12a8;
            auVar4._8_8_ = uStack_12a0;
            pauVar25[2] = auVar4;
            auVar3._4_4_ = piStack_12b4;
            auVar3._0_4_ = uStack_12b8;
            auVar3._8_4_ = uStack_12b0;
            auVar3._12_4_ = piStack_12ac;
            pauVar25[1] = auVar3;
            auVar2._1_7_ = uStack_12c7;
            auVar2[0] = uStack_12c8;
            auVar2._8_8_ = uStack_12c0;
            *pauVar25 = auVar2;
            *(undefined1 (*) [16])(pauVar25[3] + 8) = auStack_1290;
            *(undefined1 (*) [16])(pauVar25[4] + 8) = auStack_1280;
            auStack_1280 = ZEXT816(0);
            *(undefined4 *)(pauVar25[5] + 0xc) = uStack_126c;
            *(undefined4 *)(pauVar25[5] + 8) = uStack_1270;
            uStack_126c = 0;
            uStack_1270 = 0;
            pauVar25[6] = auStack_1268;
            pauVar25[7] = auStack_1258;
            auStack_1258 = ZEXT816(0);
            *(undefined4 *)(pauVar25[8] + 4) = uStack_1244;
            *(undefined4 *)pauVar25[8] = uStack_1248;
            uStack_1244 = 0;
            uStack_1248 = 0;
            *(undefined1 (*) [16])(pauVar25[8] + 8) = auStack_1240;
            *(undefined1 (*) [16])(pauVar25[9] + 8) = auStack_1230;
            auStack_1230 = ZEXT816(0);
            *(undefined4 *)(pauVar25[10] + 0xc) = uStack_121c;
            *(undefined4 *)(pauVar25[10] + 8) = uStack_1220;
            uStack_121c = 0;
            uStack_1220 = 0;
            pauVar25[0xb] = auStack_1218;
            pauVar25[0xc] = auStack_1208;
            auStack_1208 = ZEXT816(0);
            *(undefined4 *)(pauVar25[0xd] + 4) = uStack_11f4;
            *(undefined4 *)pauVar25[0xd] = uStack_11f8;
            uStack_11f4 = 0;
            uStack_11f8 = 0;
            puVar10 = pauVar25[0xd] + 8;
          }
          uStack_60 = CONCAT44(((int)puVar10 - (int)uStack_60) / 0xd8,(int)uStack_60);
          iVar11 = iVar11 + 0x28;
          unnamed_function_5330(&uStack_12c8);
          iVar23 = iVar23 + -0x28;
        } while (iVar23 != 0);
      }
      uStack_12cc = 9;
      uStack_12d0 = 0x138bb5;
      uStack_1378 = 0x900138bb5;
      uVar14 = unnamed_function_7014(param3,&uStack_1378);
      unnamed_function_241(auStack_50,uVar14);
      puVar15 = (undefined4 *)0x1c0b84;
      if ((*param3)[0] == '\x05') {
        puVar15 = *(undefined4 **)param3[2];
      }
      if (puVar15[1] != 0) {
        piVar13 = (int *)*puVar15;
        piVar18 = piVar13 + puVar15[1] * 0xe;
        do {
          uVar26 = (uint)*(char *)((int)piVar13 + 0xb);
          uVar19 = piVar13[1];
          if (-1 < (int)uVar26) {
            uVar19 = uVar26;
          }
          iVar11 = -0x3c;
          do {
            uVar14 = *(undefined4 *)(iVar11 + 0x193fcc);
            param3_00 = unnamed_function_14745(uVar14);
            if (uVar19 == param3_00) {
              if (param3_00 == 0xffffffff) {
                unnamed_function_655();
                do {
                  halt_trap();
                } while( true );
              }
              piVar24 = (int *)*piVar13;
              if (-1 < (int)uVar26) {
                piVar24 = piVar13;
              }
              iVar23 = unnamed_function_14743(piVar24,uVar14,param3_00);
              if (iVar23 == 0) goto code_r0x80545647;
            }
            iVar11 = iVar11 + 4;
          } while (iVar11 != 0);
          if (acStack_28[0] != '\x05') {
            uStack_12b0 = 0;
            piStack_12ac = (int *)0x0;
            uStack_12c0 = 0;
            uStack_12b8 = 0;
            piStack_12b4 = (int *)0x0;
            uStack_12c8 = 5;
            piStack_12a4 = (int *)export::_Znwm(0x18);
            piStack_12a4[5] = 0;
            *piStack_12a4 = 0x174360;
            *(undefined1 (*) [16])(piStack_12a4 + 1) = ZEXT816(0);
            piStack_12a8 = piStack_12a4 + 3;
            unnamed_function_240(acStack_28,&uStack_12c8);
            piVar24 = piStack_12a4;
            if ((piStack_12a4 != (int *)0x0) &&
               (iVar11 = piStack_12a4[1], piStack_12a4[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_12a4 + 8) * 4))(piStack_12a4);
              iVar11 = piVar24[2];
              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
              }
            }
            piVar24 = piStack_12ac;
            if ((piStack_12ac != (int *)0x0) &&
               (iVar11 = piStack_12ac[1], piStack_12ac[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_12ac + 8) * 4))(piStack_12ac);
              iVar11 = piVar24[2];
              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
              }
            }
            piVar24 = piStack_12b4;
            if ((piStack_12b4 != (int *)0x0) &&
               (iVar11 = piStack_12b4[1], piStack_12b4[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_12b4 + 8) * 4))(piStack_12b4);
              iVar11 = piVar24[2];
              if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
              }
            }
            uVar26 = (uint)*(byte *)((int)piVar13 + 0xb);
          }
          uStack_1300 = SUB168(*(undefined1 (*) [16])(piVar13 + 4),0);
          uStack_12f8 = SUB168(*(undefined1 (*) [16])(piVar13 + 4),8);
          iStack_12f0 = piVar13[8];
          iStack_12ec = piVar13[9];
          bVar1 = -1 < (char)uVar26;
          uStack_12d4 = piVar13[1];
          if (bVar1) {
            uStack_12d4 = uVar26;
          }
          piStack_12d8 = (int *)*piVar13;
          if (bVar1) {
            piStack_12d8 = piVar13;
          }
          if (iStack_12ec != 0) {
            *(int *)(iStack_12ec + 4) = *(int *)(iStack_12ec + 4) + 1;
          }
          iStack_12e8 = piVar13[10];
          iStack_12e4 = piVar13[0xb];
          uVar9 = *(undefined8 *)(piVar13 + 10);
          if (iStack_12e4 != 0) {
            *(int *)(iStack_12e4 + 4) = *(int *)(iStack_12e4 + 4) + 1;
          }
          iStack_12e0 = piVar13[0xc];
          iStack_12dc = piVar13[0xd];
          if (iStack_12dc != 0) {
            *(int *)(iStack_12dc + 4) = *(int *)(iStack_12dc + 4) + 1;
          }
          uStack_1380 = CONCAT44(uStack_12d4,piStack_12d8);
          uStack_13a8 = uStack_1300;
          auStack_13a0._8_4_ = iStack_12f0;
          auStack_13a0._0_8_ = uStack_12f8;
          auStack_13a0._12_4_ = iStack_12ec;
          auStack_1390._8_4_ = iStack_12e0;
          auStack_1390._0_8_ = uVar9;
          auStack_1390._12_4_ = iStack_12dc;
          unnamed_function_7016(acStack_28,&uStack_1380,&uStack_13a8);
code_r0x80545647:
          piVar13 = piVar13 + 0xe;
        } while (piVar13 != piVar18);
      }
      if (*(char *)(param1 + 0x3e0) == '\x01') {
        unnamed_function_5481(param1 + 0x1b0,&dStack_230);
      }
      else {
        unnamed_function_5482(param1 + 0x1b0,&dStack_230);
        *(undefined1 *)(param1 + 0x3e0) = 1;
      }
      unnamed_function_5452(&dStack_230);
      return;
    }
  }
  else if (((iVar11 != 5) && (iVar11 != 6)) && (iVar11 != 7)) {
    if (iVar11 == 8) {
      plVar17 = *(longlong **)param2;
      if (bVar1) {
        plVar17 = param2;
      }
      if (*plVar17 == 0x656d614e7473616c) {
        puVar21 = (undefined8 *)(param1 + 0xe0);
        piVar13 = (int *)0x1c0b90;
        if ((*param3)[0] == '\x03') {
          piVar13 = *(int **)param3[1];
        }
        if (*(char *)(param1 + 0xec) != '\x01') {
          if (*(char *)((int)piVar13 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar21,*piVar13,piVar13[1]);
          }
          else {
            *(int *)(param1 + 0xe8) = piVar13[2];
            *puVar21 = *(undefined8 *)piVar13;
          }
          *(undefined1 *)(param1 + 0xec) = 1;
          return;
        }
        if (piVar13 == (int *)puVar21) {
          return;
        }
        iVar11 = (int)*(char *)((int)piVar13 + 0xb);
        if (-1 < *(char *)(param1 + 0xeb)) {
          if (-1 < iVar11) {
            *(int *)(param1 + 0xe8) = piVar13[2];
            *puVar21 = *(undefined8 *)piVar13;
            return;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar21,*piVar13,piVar13[1]);
          return;
        }
        piVar18 = (int *)*piVar13;
        if (-1 < iVar11) {
          piVar18 = piVar13;
        }
        iVar23 = piVar13[1];
        if (-1 < iVar11) {
          iVar23 = iVar11;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar21,piVar18,iVar23);
        return;
      }
    }
    else if (iVar11 == 9) {
      plVar17 = *(longlong **)param2;
      if (bVar1) {
        plVar17 = param2;
      }
      if (*plVar17 == 0x6d614e7473726966 && (char)plVar17[1] == 'e') {
        puVar21 = (undefined8 *)(param1 + 0xd0);
        piVar13 = (int *)0x1c0b90;
        if ((*param3)[0] == '\x03') {
          piVar13 = *(int **)param3[1];
        }
        if (*(char *)(param1 + 0xdc) != '\x01') {
          if (*(char *)((int)piVar13 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar21,*piVar13,piVar13[1]);
          }
          else {
            *(int *)(param1 + 0xd8) = piVar13[2];
            *puVar21 = *(undefined8 *)piVar13;
          }
          *(undefined1 *)(param1 + 0xdc) = 1;
          return;
        }
        if (piVar13 == (int *)puVar21) {
          return;
        }
        iVar11 = (int)*(char *)((int)piVar13 + 0xb);
        if (-1 < *(char *)(param1 + 0xdb)) {
          if (-1 < iVar11) {
            *(int *)(param1 + 0xd8) = piVar13[2];
            *puVar21 = *(undefined8 *)piVar13;
            return;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar21,*piVar13,piVar13[1]);
          return;
        }
        piVar18 = (int *)*piVar13;
        if (-1 < iVar11) {
          piVar18 = piVar13;
        }
        iVar23 = piVar13[1];
        if (-1 < iVar11) {
          iVar23 = iVar11;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar21,piVar18,iVar23);
        return;
      }
    }
  }
  iVar11 = unnamed_function_677(param2,0x1396f9);
  if (iVar11 == 0) {
    iVar11 = unnamed_function_677(param2,0x1396f3);
    if (iVar11 == 0) {
      iVar11 = unnamed_function_677(param2,0x134c5a);
      if (iVar11 == 0) {
        iVar11 = unnamed_function_677(param2,0x1400f6);
        if (iVar11 == 0) {
          iVar11 = unnamed_function_677(param2,0x140101);
          if (iVar11 == 0) {
            iVar11 = unnamed_function_677(param2,0x14010b);
            if (iVar11 == 0) {
              iVar11 = unnamed_function_677(param2,0x138b82);
              if (iVar11 == 0) {
                iVar11 = unnamed_function_677(param2,0x13a753);
                if (iVar11 == 0) {
                  iVar11 = unnamed_function_677(param2,0x13c9b1);
                  if (iVar11 == 0) {
                    iVar11 = unnamed_function_677(param2,0x13a752);
                    if (iVar11 == 0) {
                      iVar11 = unnamed_function_677(param2,0x13cb38);
                      if (iVar11 == 0) {
                        iVar11 = unnamed_function_677(param2,0x135559);
                        if (iVar11 == 0) {
                          iVar11 = unnamed_function_677(param2,0x134f88);
                          if (iVar11 == 0) {
                            iVar11 = unnamed_function_677(param2,0x135e8c);
                            if (iVar11 == 0) {
                              iVar11 = unnamed_function_677(param2,0x146fdf);
                              if (iVar11 == 0) {
                                iVar11 = unnamed_function_677(param2,0x145fa2);
                                if (iVar11 == 0) {
                                  iVar11 = unnamed_function_677(param2,0x138bee);
                                  if (iVar11 == 0) {
                                    iVar11 = unnamed_function_677(param2,0x138be3);
                                    if (iVar11 == 0) {
                                      iVar11 = unnamed_function_677(param2,0x13ca1e);
                                      if (iVar11 == 0) {
                                        iVar11 = unnamed_function_677(param2,0x13ca14);
                                        if (iVar11 == 0) {
                                          iVar11 = unnamed_function_677(param2,0x139c2b);
                                          if (iVar11 == 0) {
                                            iVar11 = unnamed_function_677(param2,0x13bfeb);
                                            if (iVar11 == 0) {
                                              iVar11 = unnamed_function_677(param2,0x137fa5);
                                              if (iVar11 == 0) {
                                                iVar11 = unnamed_function_677(param2,0x1314fc);
                                                if (iVar11 == 0) {
                                                  iVar11 = unnamed_function_677(param2,0x13cc9d);
                                                  if (iVar11 == 0) {
                                                    iVar11 = unnamed_function_677(param2,0x14025f);
                                                    if (iVar11 == 0) {
                                                      iVar11 = unnamed_function_677(param2,0x1401d7)
                                                      ;
                                                      if (iVar11 == 0) {
                                                        iVar11 = unnamed_function_677
                                                                           (param2,0x140238);
                                                        if (iVar11 == 0) {
                                                          iVar11 = unnamed_function_677
                                                                             (param2,0x142f35);
                                                          if (iVar11 == 0) {
                                                            iVar11 = unnamed_function_677
                                                                               (param2,0x13c051);
                                                            if (iVar11 == 0) {
                                                              iVar11 = unnamed_function_677
                                                                                 (param2,0x138cca);
                                                              if (iVar11 == 0) {
                                                                iVar11 = unnamed_function_677
                                                                                   (param2,0x1452d4)
                                                                ;
                                                                if (iVar11 == 0) {
                                                                  iVar11 = unnamed_function_677
                                                                                     (param2,
                                                  0x137ab3);
                                                  if (iVar11 == 0) {
                                                    iVar11 = unnamed_function_677(param2,0x134c10);
                                                    if (iVar11 == 0) {
                                                      iVar11 = unnamed_function_677(param2,0x1414d5)
                                                      ;
                                                      if (iVar11 == 0) {
                                                        iVar11 = unnamed_function_677
                                                                           (param2,0x14804f);
                                                        if (iVar11 == 0) {
                                                          iVar11 = unnamed_function_677
                                                                             (param2,0x1401a8);
                                                          if (iVar11 == 0) {
                                                            iVar11 = unnamed_function_677
                                                                               (param2,0x166b2e);
                                                            if (iVar11 == 0) {
                                                              iVar11 = unnamed_function_677
                                                                                 (param2,0x16673c);
                                                              if (iVar11 == 0) {
                                                                iVar11 = unnamed_function_677
                                                                                   (param2,0x1390ea)
                                                                ;
                                                                if (iVar11 == 0) {
                                                                  iVar11 = unnamed_function_677
                                                                                     (param2,
                                                  0x13b80c);
                                                  if (iVar11 == 0) {
                                                    iVar11 = unnamed_function_677(param2,0x147153);
                                                    if (iVar11 == 0) {
                                                      iVar11 = unnamed_function_677(param2,0x147131)
                                                      ;
                                                      if (iVar11 == 0) {
                                                        iVar11 = unnamed_function_677
                                                                           (param2,0x13a8cf);
                                                        if (iVar11 == 0) {
                                                          iVar11 = unnamed_function_677
                                                                             (param2,0x134fec);
                                                          if (iVar11 == 0) {
                                                            iVar11 = unnamed_function_677
                                                                               (param2,0x12f07a);
                                                            if (iVar11 == 0) {
                                                              iVar11 = unnamed_function_677
                                                                                 (param2,0x138b3c);
                                                              if (iVar11 == 0) {
                                                                iVar11 = unnamed_function_677
                                                                                   (param2,0x13553d)
                                                                ;
                                                                if (iVar11 == 0) {
                                                                  iVar11 = unnamed_function_677
                                                                                     (param2,
                                                  0x13fd94);
                                                  if (iVar11 == 0) {
                                                    iVar11 = unnamed_function_677(param2,0x14798b);
                                                    if (iVar11 == 0) {
                                                      iVar11 = unnamed_function_677(param2,0x140511)
                                                      ;
                                                      if (iVar11 == 0) {
                                                        iVar11 = unnamed_function_677
                                                                           (param2,0x130e2e);
                                                        if (iVar11 == 0) {
                                                          iVar11 = unnamed_function_677
                                                                             (param2,0x153ef6);
                                                          if (iVar11 == 0) {
                                                            iVar11 = unnamed_function_677
                                                                               (param2,0x13be3c);
                                                            if (iVar11 == 0) {
                                                              iVar11 = unnamed_function_677
                                                                                 (param2,0x145486);
                                                              if (iVar11 == 0) {
                                                                iVar11 = unnamed_function_677
                                                                                   (param2,0x1429f9)
                                                                ;
                                                                if (iVar11 == 0) {
                                                                  iVar11 = unnamed_function_677
                                                                                     (param2,
                                                  0x1385be);
                                                  if (iVar11 == 0) {
                                                    iVar11 = unnamed_function_677(param2,0x135c99);
                                                    if (iVar11 == 0) {
                                                      iVar11 = unnamed_function_677(param2,0x13ad42)
                                                      ;
                                                      if (iVar11 == 0) {
                                                        iVar11 = unnamed_function_677
                                                                           (param2,0x145828);
                                                        if (iVar11 == 0) {
                                                          iVar11 = unnamed_function_677
                                                                             (param2,0x130ab5);
                                                          if (iVar11 == 0) {
                                                            iVar11 = unnamed_function_677
                                                                               (param2,0x13d121);
                                                            if (iVar11 == 0) {
                                                              iVar11 = unnamed_function_677
                                                                                 (param2,0x132561);
                                                              if (iVar11 == 0) {
                                                                iVar11 = unnamed_function_677
                                                                                   (param2,0x13d9a3)
                                                                ;
                                                                if (iVar11 == 0) {
                                                                  iVar11 = unnamed_function_677
                                                                                     (param2,
                                                  0x143dda);
                                                  if (iVar11 == 0) {
                                                    iVar11 = unnamed_function_677(param2,0x130c9b);
                                                    if (iVar11 == 0) {
                                                      iVar11 = unnamed_function_677(param2,0x13cd8b)
                                                      ;
                                                      if (iVar11 == 0) {
                                                        iVar11 = unnamed_function_677
                                                                           (param2,0x147c31);
                                                        if (iVar11 == 0) {
                                                          uStack_9e8 = SUB168(*param3,0);
                                                          uStack_9e0 = SUB168(*param3,8);
                                                          uStack_9d8 = *(undefined4 *)param3[1];
                                                          iStack_9d4 = *(int *)(param3[1] + 4);
                                                          iVar11 = (int)*(char *)((int)param2 + 0xb)
                                                          ;
                                                          iStack_9bc = *(int *)((int)param2 + 4);
                                                          if (-1 < iVar11) {
                                                            iStack_9bc = iVar11;
                                                          }
                                                          plStack_9c0 = *(longlong **)param2;
                                                          if (-1 < iVar11) {
                                                            plStack_9c0 = param2;
                                                          }
                                                          if (iStack_9d4 != 0) {
                                                            *(int *)(iStack_9d4 + 4) =
                                                                 *(int *)(iStack_9d4 + 4) + 1;
                                                          }
                                                          uStack_9d0 = *(undefined4 *)
                                                                        (param3[1] + 8);
                                                          iStack_9cc = *(int *)(param3[1] + 0xc);
                                                          uVar9 = *(undefined8 *)(param3[1] + 8);
                                                          if (iStack_9cc != 0) {
                                                            *(int *)(iStack_9cc + 4) =
                                                                 *(int *)(iStack_9cc + 4) + 1;
                                                          }
                                                          uStack_9c8 = *(undefined4 *)param3[2];
                                                          iStack_9c4 = *(int *)(param3[2] + 4);
                                                          if (iStack_9c4 != 0) {
                                                            *(int *)(iStack_9c4 + 4) =
                                                                 *(int *)(iStack_9c4 + 4) + 1;
                                                          }
                                                          uStack_9f0 = CONCAT44(iStack_9bc,
                                                                                plStack_9c0);
                                                          uStack_a18 = uStack_9e8;
                                                          auStack_a10._8_4_ = uStack_9d8;
                                                          auStack_a10._0_8_ = uStack_9e0;
                                                          auStack_a10._12_4_ = iStack_9d4;
                                                          auStack_a00._8_4_ = uStack_9c8;
                                                          auStack_a00._0_8_ = uVar9;
                                                          auStack_a00._12_4_ = iStack_9c4;
                                                          unnamed_function_7016
                                                                    (param1 + 0xdc0,&uStack_9f0,
                                                                     &uStack_a18);
                                                        }
                                                        else {
                                                          auStack_a40 = *param3;
                                                          uStack_9a8 = *(undefined4 *)param3[1];
                                                          iStack_9a4 = *(int *)(param3[1] + 4);
                                                          uVar9 = *(undefined8 *)param3[1];
                                                          if (iStack_9a4 != 0) {
                                                            *(int *)(iStack_9a4 + 4) =
                                                                 *(int *)(iStack_9a4 + 4) + 1;
                                                          }
                                                          uStack_9a0 = *(undefined4 *)
                                                                        (param3[1] + 8);
                                                          iStack_99c = *(int *)(param3[1] + 0xc);
                                                          if (iStack_99c != 0) {
                                                            *(int *)(iStack_99c + 4) =
                                                                 *(int *)(iStack_99c + 4) + 1;
                                                          }
                                                          uStack_998 = *(undefined4 *)param3[2];
                                                          iStack_994 = *(int *)(param3[2] + 4);
                                                          uStack_a20 = *(undefined8 *)param3[2];
                                                          if (iStack_994 != 0) {
                                                            *(int *)(iStack_994 + 4) =
                                                                 *(int *)(iStack_994 + 4) + 1;
                                                          }
                                                          auStack_a30._8_4_ = uStack_9a0;
                                                          auStack_a30._0_8_ = uVar9;
                                                          auStack_a30._12_4_ = iStack_99c;
                                                          auStack_9b8 = auStack_a40;
                                                          unnamed_function_5480
                                                                    (param1 + 0xd90,auStack_a40);
                                                        }
                                                      }
                                                      else {
                                                        auStack_a68 = *param3;
                                                        uStack_980 = *(undefined4 *)param3[1];
                                                        iStack_97c = *(int *)(param3[1] + 4);
                                                        uVar9 = *(undefined8 *)param3[1];
                                                        if (iStack_97c != 0) {
                                                          *(int *)(iStack_97c + 4) =
                                                               *(int *)(iStack_97c + 4) + 1;
                                                        }
                                                        uStack_978 = *(undefined4 *)(param3[1] + 8);
                                                        iStack_974 = *(int *)(param3[1] + 0xc);
                                                        if (iStack_974 != 0) {
                                                          *(int *)(iStack_974 + 4) =
                                                               *(int *)(iStack_974 + 4) + 1;
                                                        }
                                                        uStack_970 = *(undefined4 *)param3[2];
                                                        iStack_96c = *(int *)(param3[2] + 4);
                                                        uStack_a48 = *(undefined8 *)param3[2];
                                                        if (iStack_96c != 0) {
                                                          *(int *)(iStack_96c + 4) =
                                                               *(int *)(iStack_96c + 4) + 1;
                                                        }
                                                        auStack_a58._8_4_ = uStack_978;
                                                        auStack_a58._0_8_ = uVar9;
                                                        auStack_a58._12_4_ = iStack_974;
                                                        auStack_990 = auStack_a68;
                                                        unnamed_function_5480
                                                                  (param1 + 0xd60,auStack_a68);
                                                      }
                                                    }
                                                    else {
                                                      auStack_a90 = *param3;
                                                      uStack_958 = *(undefined4 *)param3[1];
                                                      iStack_954 = *(int *)(param3[1] + 4);
                                                      uVar9 = *(undefined8 *)param3[1];
                                                      if (iStack_954 != 0) {
                                                        *(int *)(iStack_954 + 4) =
                                                             *(int *)(iStack_954 + 4) + 1;
                                                      }
                                                      uStack_950 = *(undefined4 *)(param3[1] + 8);
                                                      iStack_94c = *(int *)(param3[1] + 0xc);
                                                      if (iStack_94c != 0) {
                                                        *(int *)(iStack_94c + 4) =
                                                             *(int *)(iStack_94c + 4) + 1;
                                                      }
                                                      uStack_948 = *(undefined4 *)param3[2];
                                                      iStack_944 = *(int *)(param3[2] + 4);
                                                      uStack_a70 = *(undefined8 *)param3[2];
                                                      if (iStack_944 != 0) {
                                                        *(int *)(iStack_944 + 4) =
                                                             *(int *)(iStack_944 + 4) + 1;
                                                      }
                                                      auStack_a80._8_4_ = uStack_950;
                                                      auStack_a80._0_8_ = uVar9;
                                                      auStack_a80._12_4_ = iStack_94c;
                                                      auStack_968 = auStack_a90;
                                                      unnamed_function_5480
                                                                (param1 + 0xd30,auStack_a90);
                                                    }
                                                  }
                                                  else {
                                                    auStack_ab8 = *param3;
                                                    uStack_930 = *(undefined4 *)param3[1];
                                                    iStack_92c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_92c != 0) {
                                                      *(int *)(iStack_92c + 4) =
                                                           *(int *)(iStack_92c + 4) + 1;
                                                    }
                                                    uStack_928 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_924 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_924 != 0) {
                                                      *(int *)(iStack_924 + 4) =
                                                           *(int *)(iStack_924 + 4) + 1;
                                                    }
                                                    uStack_920 = *(undefined4 *)param3[2];
                                                    iStack_91c = *(int *)(param3[2] + 4);
                                                    uStack_a98 = *(undefined8 *)param3[2];
                                                    if (iStack_91c != 0) {
                                                      *(int *)(iStack_91c + 4) =
                                                           *(int *)(iStack_91c + 4) + 1;
                                                    }
                                                    auStack_aa8._8_4_ = uStack_928;
                                                    auStack_aa8._0_8_ = uVar9;
                                                    auStack_aa8._12_4_ = iStack_924;
                                                    auStack_940 = auStack_ab8;
                                                    unnamed_function_5480
                                                              (param1 + 0xd00,auStack_ab8);
                                                  }
                                                  }
                                                  else {
                                                    auStack_ae0 = *param3;
                                                    uStack_908 = *(undefined4 *)param3[1];
                                                    iStack_904 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_904 != 0) {
                                                      *(int *)(iStack_904 + 4) =
                                                           *(int *)(iStack_904 + 4) + 1;
                                                    }
                                                    uStack_900 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_8fc = *(int *)(param3[1] + 0xc);
                                                    if (iStack_8fc != 0) {
                                                      *(int *)(iStack_8fc + 4) =
                                                           *(int *)(iStack_8fc + 4) + 1;
                                                    }
                                                    uStack_8f8 = *(undefined4 *)param3[2];
                                                    iStack_8f4 = *(int *)(param3[2] + 4);
                                                    uStack_ac0 = *(undefined8 *)param3[2];
                                                    if (iStack_8f4 != 0) {
                                                      *(int *)(iStack_8f4 + 4) =
                                                           *(int *)(iStack_8f4 + 4) + 1;
                                                    }
                                                    auStack_ad0._8_4_ = uStack_900;
                                                    auStack_ad0._0_8_ = uVar9;
                                                    auStack_ad0._12_4_ = iStack_8fc;
                                                    auStack_918 = auStack_ae0;
                                                    unnamed_function_5480
                                                              (param1 + 0xcd0,auStack_ae0);
                                                  }
                                                  }
                                                  else {
                                                    auStack_b08 = *param3;
                                                    uStack_8e0 = *(undefined4 *)param3[1];
                                                    iStack_8dc = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_8dc != 0) {
                                                      *(int *)(iStack_8dc + 4) =
                                                           *(int *)(iStack_8dc + 4) + 1;
                                                    }
                                                    uStack_8d8 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_8d4 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_8d4 != 0) {
                                                      *(int *)(iStack_8d4 + 4) =
                                                           *(int *)(iStack_8d4 + 4) + 1;
                                                    }
                                                    uStack_8d0 = *(undefined4 *)param3[2];
                                                    iStack_8cc = *(int *)(param3[2] + 4);
                                                    uStack_ae8 = *(undefined8 *)param3[2];
                                                    if (iStack_8cc != 0) {
                                                      *(int *)(iStack_8cc + 4) =
                                                           *(int *)(iStack_8cc + 4) + 1;
                                                    }
                                                    auStack_af8._8_4_ = uStack_8d8;
                                                    auStack_af8._0_8_ = uVar9;
                                                    auStack_af8._12_4_ = iStack_8d4;
                                                    auStack_8f0 = auStack_b08;
                                                    unnamed_function_5480
                                                              (param1 + 0xca0,auStack_b08);
                                                  }
                                                  }
                                                  else {
                                                    auStack_b30 = *param3;
                                                    uStack_8b8 = *(undefined4 *)param3[1];
                                                    iStack_8b4 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_8b4 != 0) {
                                                      *(int *)(iStack_8b4 + 4) =
                                                           *(int *)(iStack_8b4 + 4) + 1;
                                                    }
                                                    uStack_8b0 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_8ac = *(int *)(param3[1] + 0xc);
                                                    if (iStack_8ac != 0) {
                                                      *(int *)(iStack_8ac + 4) =
                                                           *(int *)(iStack_8ac + 4) + 1;
                                                    }
                                                    uStack_8a8 = *(undefined4 *)param3[2];
                                                    iStack_8a4 = *(int *)(param3[2] + 4);
                                                    uStack_b10 = *(undefined8 *)param3[2];
                                                    if (iStack_8a4 != 0) {
                                                      *(int *)(iStack_8a4 + 4) =
                                                           *(int *)(iStack_8a4 + 4) + 1;
                                                    }
                                                    auStack_b20._8_4_ = uStack_8b0;
                                                    auStack_b20._0_8_ = uVar9;
                                                    auStack_b20._12_4_ = iStack_8ac;
                                                    auStack_8c8 = auStack_b30;
                                                    unnamed_function_5480
                                                              (param1 + 0xc70,auStack_b30);
                                                  }
                                                  }
                                                  else {
                                                    auStack_b58 = *param3;
                                                    uStack_890 = *(undefined4 *)param3[1];
                                                    iStack_88c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_88c != 0) {
                                                      *(int *)(iStack_88c + 4) =
                                                           *(int *)(iStack_88c + 4) + 1;
                                                    }
                                                    uStack_888 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_884 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_884 != 0) {
                                                      *(int *)(iStack_884 + 4) =
                                                           *(int *)(iStack_884 + 4) + 1;
                                                    }
                                                    uStack_880 = *(undefined4 *)param3[2];
                                                    iStack_87c = *(int *)(param3[2] + 4);
                                                    uStack_b38 = *(undefined8 *)param3[2];
                                                    if (iStack_87c != 0) {
                                                      *(int *)(iStack_87c + 4) =
                                                           *(int *)(iStack_87c + 4) + 1;
                                                    }
                                                    auStack_b48._8_4_ = uStack_888;
                                                    auStack_b48._0_8_ = uVar9;
                                                    auStack_b48._12_4_ = iStack_884;
                                                    auStack_8a0 = auStack_b58;
                                                    unnamed_function_5480
                                                              (param1 + 0xc40,auStack_b58);
                                                  }
                                                  }
                                                  else {
                                                    auStack_b80 = *param3;
                                                    uStack_868 = *(undefined4 *)param3[1];
                                                    iStack_864 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_864 != 0) {
                                                      *(int *)(iStack_864 + 4) =
                                                           *(int *)(iStack_864 + 4) + 1;
                                                    }
                                                    uStack_860 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_85c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_85c != 0) {
                                                      *(int *)(iStack_85c + 4) =
                                                           *(int *)(iStack_85c + 4) + 1;
                                                    }
                                                    uStack_858 = *(undefined4 *)param3[2];
                                                    iStack_854 = *(int *)(param3[2] + 4);
                                                    uStack_b60 = *(undefined8 *)param3[2];
                                                    if (iStack_854 != 0) {
                                                      *(int *)(iStack_854 + 4) =
                                                           *(int *)(iStack_854 + 4) + 1;
                                                    }
                                                    auStack_b70._8_4_ = uStack_860;
                                                    auStack_b70._0_8_ = uVar9;
                                                    auStack_b70._12_4_ = iStack_85c;
                                                    auStack_878 = auStack_b80;
                                                    unnamed_function_5480
                                                              (param1 + 0xc10,auStack_b80);
                                                  }
                                                  }
                                                  else {
                                                    auStack_ba8 = *param3;
                                                    uStack_840 = *(undefined4 *)param3[1];
                                                    iStack_83c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_83c != 0) {
                                                      *(int *)(iStack_83c + 4) =
                                                           *(int *)(iStack_83c + 4) + 1;
                                                    }
                                                    uStack_838 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_834 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_834 != 0) {
                                                      *(int *)(iStack_834 + 4) =
                                                           *(int *)(iStack_834 + 4) + 1;
                                                    }
                                                    uStack_830 = *(undefined4 *)param3[2];
                                                    iStack_82c = *(int *)(param3[2] + 4);
                                                    uStack_b88 = *(undefined8 *)param3[2];
                                                    if (iStack_82c != 0) {
                                                      *(int *)(iStack_82c + 4) =
                                                           *(int *)(iStack_82c + 4) + 1;
                                                    }
                                                    auStack_b98._8_4_ = uStack_838;
                                                    auStack_b98._0_8_ = uVar9;
                                                    auStack_b98._12_4_ = iStack_834;
                                                    auStack_850 = auStack_ba8;
                                                    unnamed_function_5480
                                                              (param1 + 0xbb0,auStack_ba8);
                                                  }
                                                  }
                                                  else {
                                                    auStack_bd0 = *param3;
                                                    uStack_818 = *(undefined4 *)param3[1];
                                                    iStack_814 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_814 != 0) {
                                                      *(int *)(iStack_814 + 4) =
                                                           *(int *)(iStack_814 + 4) + 1;
                                                    }
                                                    uStack_810 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_80c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_80c != 0) {
                                                      *(int *)(iStack_80c + 4) =
                                                           *(int *)(iStack_80c + 4) + 1;
                                                    }
                                                    uStack_808 = *(undefined4 *)param3[2];
                                                    iStack_804 = *(int *)(param3[2] + 4);
                                                    uStack_bb0 = *(undefined8 *)param3[2];
                                                    if (iStack_804 != 0) {
                                                      *(int *)(iStack_804 + 4) =
                                                           *(int *)(iStack_804 + 4) + 1;
                                                    }
                                                    auStack_bc0._8_4_ = uStack_810;
                                                    auStack_bc0._0_8_ = uVar9;
                                                    auStack_bc0._12_4_ = iStack_80c;
                                                    auStack_828 = auStack_bd0;
                                                    unnamed_function_5480
                                                              (param1 + 0xb80,auStack_bd0);
                                                  }
                                                  }
                                                  else {
                                                    auStack_bf8 = *param3;
                                                    uStack_7f0 = *(undefined4 *)param3[1];
                                                    iStack_7ec = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_7ec != 0) {
                                                      *(int *)(iStack_7ec + 4) =
                                                           *(int *)(iStack_7ec + 4) + 1;
                                                    }
                                                    uStack_7e8 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_7e4 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_7e4 != 0) {
                                                      *(int *)(iStack_7e4 + 4) =
                                                           *(int *)(iStack_7e4 + 4) + 1;
                                                    }
                                                    uStack_7e0 = *(undefined4 *)param3[2];
                                                    iStack_7dc = *(int *)(param3[2] + 4);
                                                    uStack_bd8 = *(undefined8 *)param3[2];
                                                    if (iStack_7dc != 0) {
                                                      *(int *)(iStack_7dc + 4) =
                                                           *(int *)(iStack_7dc + 4) + 1;
                                                    }
                                                    auStack_be8._8_4_ = uStack_7e8;
                                                    auStack_be8._0_8_ = uVar9;
                                                    auStack_be8._12_4_ = iStack_7e4;
                                                    auStack_800 = auStack_bf8;
                                                    unnamed_function_5480
                                                              (param1 + 0xb50,auStack_bf8);
                                                  }
                                                  }
                                                  else {
                                                    auStack_c20 = *param3;
                                                    uStack_7c8 = *(undefined4 *)param3[1];
                                                    iStack_7c4 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_7c4 != 0) {
                                                      *(int *)(iStack_7c4 + 4) =
                                                           *(int *)(iStack_7c4 + 4) + 1;
                                                    }
                                                    uStack_7c0 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_7bc = *(int *)(param3[1] + 0xc);
                                                    if (iStack_7bc != 0) {
                                                      *(int *)(iStack_7bc + 4) =
                                                           *(int *)(iStack_7bc + 4) + 1;
                                                    }
                                                    uStack_7b8 = *(undefined4 *)param3[2];
                                                    iStack_7b4 = *(int *)(param3[2] + 4);
                                                    uStack_c00 = *(undefined8 *)param3[2];
                                                    if (iStack_7b4 != 0) {
                                                      *(int *)(iStack_7b4 + 4) =
                                                           *(int *)(iStack_7b4 + 4) + 1;
                                                    }
                                                    auStack_c10._8_4_ = uStack_7c0;
                                                    auStack_c10._0_8_ = uVar9;
                                                    auStack_c10._12_4_ = iStack_7bc;
                                                    auStack_7d8 = auStack_c20;
                                                    unnamed_function_5480
                                                              (param1 + 0xb20,auStack_c20);
                                                  }
                                                  }
                                                  else {
                                                    auStack_c48 = *param3;
                                                    uStack_7a0 = *(undefined4 *)param3[1];
                                                    iStack_79c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_79c != 0) {
                                                      *(int *)(iStack_79c + 4) =
                                                           *(int *)(iStack_79c + 4) + 1;
                                                    }
                                                    uStack_798 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_794 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_794 != 0) {
                                                      *(int *)(iStack_794 + 4) =
                                                           *(int *)(iStack_794 + 4) + 1;
                                                    }
                                                    uStack_790 = *(undefined4 *)param3[2];
                                                    iStack_78c = *(int *)(param3[2] + 4);
                                                    uStack_c28 = *(undefined8 *)param3[2];
                                                    if (iStack_78c != 0) {
                                                      *(int *)(iStack_78c + 4) =
                                                           *(int *)(iStack_78c + 4) + 1;
                                                    }
                                                    auStack_c38._8_4_ = uStack_798;
                                                    auStack_c38._0_8_ = uVar9;
                                                    auStack_c38._12_4_ = iStack_794;
                                                    auStack_7b0 = auStack_c48;
                                                    unnamed_function_5480
                                                              (param1 + 0xaf0,auStack_c48);
                                                  }
                                                  }
                                                  else {
                                                    auStack_c70 = *param3;
                                                    uStack_778 = *(undefined4 *)param3[1];
                                                    iStack_774 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_774 != 0) {
                                                      *(int *)(iStack_774 + 4) =
                                                           *(int *)(iStack_774 + 4) + 1;
                                                    }
                                                    uStack_770 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_76c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_76c != 0) {
                                                      *(int *)(iStack_76c + 4) =
                                                           *(int *)(iStack_76c + 4) + 1;
                                                    }
                                                    uStack_768 = *(undefined4 *)param3[2];
                                                    iStack_764 = *(int *)(param3[2] + 4);
                                                    uStack_c50 = *(undefined8 *)param3[2];
                                                    if (iStack_764 != 0) {
                                                      *(int *)(iStack_764 + 4) =
                                                           *(int *)(iStack_764 + 4) + 1;
                                                    }
                                                    auStack_c60._8_4_ = uStack_770;
                                                    auStack_c60._0_8_ = uVar9;
                                                    auStack_c60._12_4_ = iStack_76c;
                                                    auStack_788 = auStack_c70;
                                                    unnamed_function_5480
                                                              (param1 + 0xac0,auStack_c70);
                                                  }
                                                  }
                                                  else {
                                                    auStack_c98 = *param3;
                                                    uStack_750 = *(undefined4 *)param3[1];
                                                    iStack_74c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_74c != 0) {
                                                      *(int *)(iStack_74c + 4) =
                                                           *(int *)(iStack_74c + 4) + 1;
                                                    }
                                                    uStack_748 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_744 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_744 != 0) {
                                                      *(int *)(iStack_744 + 4) =
                                                           *(int *)(iStack_744 + 4) + 1;
                                                    }
                                                    uStack_740 = *(undefined4 *)param3[2];
                                                    iStack_73c = *(int *)(param3[2] + 4);
                                                    uStack_c78 = *(undefined8 *)param3[2];
                                                    if (iStack_73c != 0) {
                                                      *(int *)(iStack_73c + 4) =
                                                           *(int *)(iStack_73c + 4) + 1;
                                                    }
                                                    auStack_c88._8_4_ = uStack_748;
                                                    auStack_c88._0_8_ = uVar9;
                                                    auStack_c88._12_4_ = iStack_744;
                                                    auStack_760 = auStack_c98;
                                                    unnamed_function_5480
                                                              (param1 + 0xa90,auStack_c98);
                                                  }
                                                  }
                                                  else {
                                                    auStack_cc0 = *param3;
                                                    uStack_728 = *(undefined4 *)param3[1];
                                                    iStack_724 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_724 != 0) {
                                                      *(int *)(iStack_724 + 4) =
                                                           *(int *)(iStack_724 + 4) + 1;
                                                    }
                                                    uStack_720 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_71c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_71c != 0) {
                                                      *(int *)(iStack_71c + 4) =
                                                           *(int *)(iStack_71c + 4) + 1;
                                                    }
                                                    uStack_718 = *(undefined4 *)param3[2];
                                                    iStack_714 = *(int *)(param3[2] + 4);
                                                    uStack_ca0 = *(undefined8 *)param3[2];
                                                    if (iStack_714 != 0) {
                                                      *(int *)(iStack_714 + 4) =
                                                           *(int *)(iStack_714 + 4) + 1;
                                                    }
                                                    auStack_cb0._8_4_ = uStack_720;
                                                    auStack_cb0._0_8_ = uVar9;
                                                    auStack_cb0._12_4_ = iStack_71c;
                                                    auStack_738 = auStack_cc0;
                                                    unnamed_function_5480
                                                              (param1 + 0xa60,auStack_cc0);
                                                  }
                                                  }
                                                  else {
                                                    auStack_ce8 = *param3;
                                                    uStack_700 = *(undefined4 *)param3[1];
                                                    iStack_6fc = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_6fc != 0) {
                                                      *(int *)(iStack_6fc + 4) =
                                                           *(int *)(iStack_6fc + 4) + 1;
                                                    }
                                                    uStack_6f8 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_6f4 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_6f4 != 0) {
                                                      *(int *)(iStack_6f4 + 4) =
                                                           *(int *)(iStack_6f4 + 4) + 1;
                                                    }
                                                    uStack_6f0 = *(undefined4 *)param3[2];
                                                    iStack_6ec = *(int *)(param3[2] + 4);
                                                    uStack_cc8 = *(undefined8 *)param3[2];
                                                    if (iStack_6ec != 0) {
                                                      *(int *)(iStack_6ec + 4) =
                                                           *(int *)(iStack_6ec + 4) + 1;
                                                    }
                                                    auStack_cd8._8_4_ = uStack_6f8;
                                                    auStack_cd8._0_8_ = uVar9;
                                                    auStack_cd8._12_4_ = iStack_6f4;
                                                    auStack_710 = auStack_ce8;
                                                    unnamed_function_5480
                                                              (param1 + 0xa10,auStack_ce8);
                                                  }
                                                  }
                                                  else {
                                                    auStack_d10 = *param3;
                                                    uStack_6d8 = *(undefined4 *)param3[1];
                                                    iStack_6d4 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_6d4 != 0) {
                                                      *(int *)(iStack_6d4 + 4) =
                                                           *(int *)(iStack_6d4 + 4) + 1;
                                                    }
                                                    uStack_6d0 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_6cc = *(int *)(param3[1] + 0xc);
                                                    if (iStack_6cc != 0) {
                                                      *(int *)(iStack_6cc + 4) =
                                                           *(int *)(iStack_6cc + 4) + 1;
                                                    }
                                                    uStack_6c8 = *(undefined4 *)param3[2];
                                                    iStack_6c4 = *(int *)(param3[2] + 4);
                                                    uStack_cf0 = *(undefined8 *)param3[2];
                                                    if (iStack_6c4 != 0) {
                                                      *(int *)(iStack_6c4 + 4) =
                                                           *(int *)(iStack_6c4 + 4) + 1;
                                                    }
                                                    auStack_d00._8_4_ = uStack_6d0;
                                                    auStack_d00._0_8_ = uVar9;
                                                    auStack_d00._12_4_ = iStack_6cc;
                                                    auStack_6e8 = auStack_d10;
                                                    unnamed_function_5480
                                                              (param1 + 0x9e0,auStack_d10);
                                                  }
                                                  }
                                                  else {
                                                    auStack_d38 = *param3;
                                                    uStack_6b0 = *(undefined4 *)param3[1];
                                                    iStack_6ac = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_6ac != 0) {
                                                      *(int *)(iStack_6ac + 4) =
                                                           *(int *)(iStack_6ac + 4) + 1;
                                                    }
                                                    uStack_6a8 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_6a4 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_6a4 != 0) {
                                                      *(int *)(iStack_6a4 + 4) =
                                                           *(int *)(iStack_6a4 + 4) + 1;
                                                    }
                                                    uStack_6a0 = *(undefined4 *)param3[2];
                                                    iStack_69c = *(int *)(param3[2] + 4);
                                                    uStack_d18 = *(undefined8 *)param3[2];
                                                    if (iStack_69c != 0) {
                                                      *(int *)(iStack_69c + 4) =
                                                           *(int *)(iStack_69c + 4) + 1;
                                                    }
                                                    auStack_d28._8_4_ = uStack_6a8;
                                                    auStack_d28._0_8_ = uVar9;
                                                    auStack_d28._12_4_ = iStack_6a4;
                                                    auStack_6c0 = auStack_d38;
                                                    unnamed_function_5480
                                                              (param1 + 0x9b0,auStack_d38);
                                                  }
                                                  }
                                                  else {
                                                    auStack_d60 = *param3;
                                                    uStack_688 = *(undefined4 *)param3[1];
                                                    iStack_684 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_684 != 0) {
                                                      *(int *)(iStack_684 + 4) =
                                                           *(int *)(iStack_684 + 4) + 1;
                                                    }
                                                    uStack_680 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_67c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_67c != 0) {
                                                      *(int *)(iStack_67c + 4) =
                                                           *(int *)(iStack_67c + 4) + 1;
                                                    }
                                                    uStack_678 = *(undefined4 *)param3[2];
                                                    iStack_674 = *(int *)(param3[2] + 4);
                                                    uStack_d40 = *(undefined8 *)param3[2];
                                                    if (iStack_674 != 0) {
                                                      *(int *)(iStack_674 + 4) =
                                                           *(int *)(iStack_674 + 4) + 1;
                                                    }
                                                    auStack_d50._8_4_ = uStack_680;
                                                    auStack_d50._0_8_ = uVar9;
                                                    auStack_d50._12_4_ = iStack_67c;
                                                    auStack_698 = auStack_d60;
                                                    unnamed_function_5480
                                                              (param1 + 0x980,auStack_d60);
                                                  }
                                                  }
                                                  else {
                                                    auStack_d88 = *param3;
                                                    uStack_660 = *(undefined4 *)param3[1];
                                                    iStack_65c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_65c != 0) {
                                                      *(int *)(iStack_65c + 4) =
                                                           *(int *)(iStack_65c + 4) + 1;
                                                    }
                                                    uStack_658 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_654 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_654 != 0) {
                                                      *(int *)(iStack_654 + 4) =
                                                           *(int *)(iStack_654 + 4) + 1;
                                                    }
                                                    uStack_650 = *(undefined4 *)param3[2];
                                                    iStack_64c = *(int *)(param3[2] + 4);
                                                    uStack_d68 = *(undefined8 *)param3[2];
                                                    if (iStack_64c != 0) {
                                                      *(int *)(iStack_64c + 4) =
                                                           *(int *)(iStack_64c + 4) + 1;
                                                    }
                                                    auStack_d78._8_4_ = uStack_658;
                                                    auStack_d78._0_8_ = uVar9;
                                                    auStack_d78._12_4_ = iStack_654;
                                                    auStack_670 = auStack_d88;
                                                    unnamed_function_5480
                                                              (param1 + 0x950,auStack_d88);
                                                  }
                                                  }
                                                  else {
                                                    auStack_db0 = *param3;
                                                    uStack_638 = *(undefined4 *)param3[1];
                                                    iStack_634 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_634 != 0) {
                                                      *(int *)(iStack_634 + 4) =
                                                           *(int *)(iStack_634 + 4) + 1;
                                                    }
                                                    uStack_630 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_62c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_62c != 0) {
                                                      *(int *)(iStack_62c + 4) =
                                                           *(int *)(iStack_62c + 4) + 1;
                                                    }
                                                    uStack_628 = *(undefined4 *)param3[2];
                                                    iStack_624 = *(int *)(param3[2] + 4);
                                                    uStack_d90 = *(undefined8 *)param3[2];
                                                    if (iStack_624 != 0) {
                                                      *(int *)(iStack_624 + 4) =
                                                           *(int *)(iStack_624 + 4) + 1;
                                                    }
                                                    auStack_da0._8_4_ = uStack_630;
                                                    auStack_da0._0_8_ = uVar9;
                                                    auStack_da0._12_4_ = iStack_62c;
                                                    auStack_648 = auStack_db0;
                                                    unnamed_function_5480
                                                              (param1 + 0x920,auStack_db0);
                                                  }
                                                  }
                                                  else {
                                                    auStack_dd8 = *param3;
                                                    uStack_610 = *(undefined4 *)param3[1];
                                                    iStack_60c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_60c != 0) {
                                                      *(int *)(iStack_60c + 4) =
                                                           *(int *)(iStack_60c + 4) + 1;
                                                    }
                                                    uStack_608 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_604 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_604 != 0) {
                                                      *(int *)(iStack_604 + 4) =
                                                           *(int *)(iStack_604 + 4) + 1;
                                                    }
                                                    uStack_600 = *(undefined4 *)param3[2];
                                                    iStack_5fc = *(int *)(param3[2] + 4);
                                                    uStack_db8 = *(undefined8 *)param3[2];
                                                    if (iStack_5fc != 0) {
                                                      *(int *)(iStack_5fc + 4) =
                                                           *(int *)(iStack_5fc + 4) + 1;
                                                    }
                                                    auStack_dc8._8_4_ = uStack_608;
                                                    auStack_dc8._0_8_ = uVar9;
                                                    auStack_dc8._12_4_ = iStack_604;
                                                    auStack_620 = auStack_dd8;
                                                    unnamed_function_5480
                                                              (param1 + 0x8e0,auStack_dd8);
                                                  }
                                                  }
                                                  else {
                                                    auStack_e00 = *param3;
                                                    uStack_5e8 = *(undefined4 *)param3[1];
                                                    iStack_5e4 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_5e4 != 0) {
                                                      *(int *)(iStack_5e4 + 4) =
                                                           *(int *)(iStack_5e4 + 4) + 1;
                                                    }
                                                    uStack_5e0 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_5dc = *(int *)(param3[1] + 0xc);
                                                    if (iStack_5dc != 0) {
                                                      *(int *)(iStack_5dc + 4) =
                                                           *(int *)(iStack_5dc + 4) + 1;
                                                    }
                                                    uStack_5d8 = *(undefined4 *)param3[2];
                                                    iStack_5d4 = *(int *)(param3[2] + 4);
                                                    uStack_de0 = *(undefined8 *)param3[2];
                                                    if (iStack_5d4 != 0) {
                                                      *(int *)(iStack_5d4 + 4) =
                                                           *(int *)(iStack_5d4 + 4) + 1;
                                                    }
                                                    auStack_df0._8_4_ = uStack_5e0;
                                                    auStack_df0._0_8_ = uVar9;
                                                    auStack_df0._12_4_ = iStack_5dc;
                                                    auStack_5f8 = auStack_e00;
                                                    unnamed_function_5480
                                                              (param1 + 0x8b0,auStack_e00);
                                                  }
                                                  }
                                                  else {
                                                    auStack_e28 = *param3;
                                                    uStack_5c0 = *(undefined4 *)param3[1];
                                                    iStack_5bc = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_5bc != 0) {
                                                      *(int *)(iStack_5bc + 4) =
                                                           *(int *)(iStack_5bc + 4) + 1;
                                                    }
                                                    uStack_5b8 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_5b4 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_5b4 != 0) {
                                                      *(int *)(iStack_5b4 + 4) =
                                                           *(int *)(iStack_5b4 + 4) + 1;
                                                    }
                                                    uStack_5b0 = *(undefined4 *)param3[2];
                                                    iStack_5ac = *(int *)(param3[2] + 4);
                                                    uStack_e08 = *(undefined8 *)param3[2];
                                                    if (iStack_5ac != 0) {
                                                      *(int *)(iStack_5ac + 4) =
                                                           *(int *)(iStack_5ac + 4) + 1;
                                                    }
                                                    auStack_e18._8_4_ = uStack_5b8;
                                                    auStack_e18._0_8_ = uVar9;
                                                    auStack_e18._12_4_ = iStack_5b4;
                                                    auStack_5d0 = auStack_e28;
                                                    unnamed_function_5480(param1 + 2000,auStack_e28)
                                                    ;
                                                  }
                                                  }
                                                  else {
                                                    auStack_e50 = *param3;
                                                    uStack_598 = *(undefined4 *)param3[1];
                                                    iStack_594 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_594 != 0) {
                                                      *(int *)(iStack_594 + 4) =
                                                           *(int *)(iStack_594 + 4) + 1;
                                                    }
                                                    uStack_590 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_58c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_58c != 0) {
                                                      *(int *)(iStack_58c + 4) =
                                                           *(int *)(iStack_58c + 4) + 1;
                                                    }
                                                    uStack_588 = *(undefined4 *)param3[2];
                                                    iStack_584 = *(int *)(param3[2] + 4);
                                                    uStack_e30 = *(undefined8 *)param3[2];
                                                    if (iStack_584 != 0) {
                                                      *(int *)(iStack_584 + 4) =
                                                           *(int *)(iStack_584 + 4) + 1;
                                                    }
                                                    auStack_e40._8_4_ = uStack_590;
                                                    auStack_e40._0_8_ = uVar9;
                                                    auStack_e40._12_4_ = iStack_58c;
                                                    auStack_5a8 = auStack_e50;
                                                    unnamed_function_5480
                                                              (param1 + 0x7a0,auStack_e50);
                                                  }
                                                  }
                                                  else {
                                                    auStack_e78 = *param3;
                                                    uStack_570 = *(undefined4 *)param3[1];
                                                    iStack_56c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_56c != 0) {
                                                      *(int *)(iStack_56c + 4) =
                                                           *(int *)(iStack_56c + 4) + 1;
                                                    }
                                                    uStack_568 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_564 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_564 != 0) {
                                                      *(int *)(iStack_564 + 4) =
                                                           *(int *)(iStack_564 + 4) + 1;
                                                    }
                                                    uStack_560 = *(undefined4 *)param3[2];
                                                    iStack_55c = *(int *)(param3[2] + 4);
                                                    uStack_e58 = *(undefined8 *)param3[2];
                                                    if (iStack_55c != 0) {
                                                      *(int *)(iStack_55c + 4) =
                                                           *(int *)(iStack_55c + 4) + 1;
                                                    }
                                                    auStack_e68._8_4_ = uStack_568;
                                                    auStack_e68._0_8_ = uVar9;
                                                    auStack_e68._12_4_ = iStack_564;
                                                    auStack_580 = auStack_e78;
                                                    unnamed_function_5480
                                                              (param1 + 0x770,auStack_e78);
                                                  }
                                                  }
                                                  else {
                                                    auStack_ea0 = *param3;
                                                    uStack_548 = *(undefined4 *)param3[1];
                                                    iStack_544 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_544 != 0) {
                                                      *(int *)(iStack_544 + 4) =
                                                           *(int *)(iStack_544 + 4) + 1;
                                                    }
                                                    uStack_540 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_53c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_53c != 0) {
                                                      *(int *)(iStack_53c + 4) =
                                                           *(int *)(iStack_53c + 4) + 1;
                                                    }
                                                    uStack_538 = *(undefined4 *)param3[2];
                                                    iStack_534 = *(int *)(param3[2] + 4);
                                                    uStack_e80 = *(undefined8 *)param3[2];
                                                    if (iStack_534 != 0) {
                                                      *(int *)(iStack_534 + 4) =
                                                           *(int *)(iStack_534 + 4) + 1;
                                                    }
                                                    auStack_e90._8_4_ = uStack_540;
                                                    auStack_e90._0_8_ = uVar9;
                                                    auStack_e90._12_4_ = iStack_53c;
                                                    auStack_558 = auStack_ea0;
                                                    unnamed_function_5480
                                                              (param1 + 0x740,auStack_ea0);
                                                  }
                                                  }
                                                  else {
                                                    auStack_ec8 = *param3;
                                                    uStack_520 = *(undefined4 *)param3[1];
                                                    iStack_51c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_51c != 0) {
                                                      *(int *)(iStack_51c + 4) =
                                                           *(int *)(iStack_51c + 4) + 1;
                                                    }
                                                    uStack_518 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_514 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_514 != 0) {
                                                      *(int *)(iStack_514 + 4) =
                                                           *(int *)(iStack_514 + 4) + 1;
                                                    }
                                                    uStack_510 = *(undefined4 *)param3[2];
                                                    iStack_50c = *(int *)(param3[2] + 4);
                                                    uStack_ea8 = *(undefined8 *)param3[2];
                                                    if (iStack_50c != 0) {
                                                      *(int *)(iStack_50c + 4) =
                                                           *(int *)(iStack_50c + 4) + 1;
                                                    }
                                                    auStack_eb8._8_4_ = uStack_518;
                                                    auStack_eb8._0_8_ = uVar9;
                                                    auStack_eb8._12_4_ = iStack_514;
                                                    auStack_530 = auStack_ec8;
                                                    unnamed_function_5480
                                                              (param1 + 0x710,auStack_ec8);
                                                  }
                                                  }
                                                  else {
                                                    auStack_ef0 = *param3;
                                                    uStack_4f8 = *(undefined4 *)param3[1];
                                                    iStack_4f4 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_4f4 != 0) {
                                                      *(int *)(iStack_4f4 + 4) =
                                                           *(int *)(iStack_4f4 + 4) + 1;
                                                    }
                                                    uStack_4f0 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_4ec = *(int *)(param3[1] + 0xc);
                                                    if (iStack_4ec != 0) {
                                                      *(int *)(iStack_4ec + 4) =
                                                           *(int *)(iStack_4ec + 4) + 1;
                                                    }
                                                    uStack_4e8 = *(undefined4 *)param3[2];
                                                    iStack_4e4 = *(int *)(param3[2] + 4);
                                                    uStack_ed0 = *(undefined8 *)param3[2];
                                                    if (iStack_4e4 != 0) {
                                                      *(int *)(iStack_4e4 + 4) =
                                                           *(int *)(iStack_4e4 + 4) + 1;
                                                    }
                                                    auStack_ee0._8_4_ = uStack_4f0;
                                                    auStack_ee0._0_8_ = uVar9;
                                                    auStack_ee0._12_4_ = iStack_4ec;
                                                    auStack_508 = auStack_ef0;
                                                    unnamed_function_5480
                                                              (param1 + 0x6e0,auStack_ef0);
                                                  }
                                                  }
                                                  else {
                                                    auStack_f18 = *param3;
                                                    uStack_4d0 = *(undefined4 *)param3[1];
                                                    iStack_4cc = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_4cc != 0) {
                                                      *(int *)(iStack_4cc + 4) =
                                                           *(int *)(iStack_4cc + 4) + 1;
                                                    }
                                                    uStack_4c8 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_4c4 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_4c4 != 0) {
                                                      *(int *)(iStack_4c4 + 4) =
                                                           *(int *)(iStack_4c4 + 4) + 1;
                                                    }
                                                    uStack_4c0 = *(undefined4 *)param3[2];
                                                    iStack_4bc = *(int *)(param3[2] + 4);
                                                    uStack_ef8 = *(undefined8 *)param3[2];
                                                    if (iStack_4bc != 0) {
                                                      *(int *)(iStack_4bc + 4) =
                                                           *(int *)(iStack_4bc + 4) + 1;
                                                    }
                                                    auStack_f08._8_4_ = uStack_4c8;
                                                    auStack_f08._0_8_ = uVar9;
                                                    auStack_f08._12_4_ = iStack_4c4;
                                                    auStack_4e0 = auStack_f18;
                                                    unnamed_function_5480
                                                              (param1 + 0x6a0,auStack_f18);
                                                  }
                                                  }
                                                  else {
                                                    auStack_f40 = *param3;
                                                    uStack_4a8 = *(undefined4 *)param3[1];
                                                    iStack_4a4 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_4a4 != 0) {
                                                      *(int *)(iStack_4a4 + 4) =
                                                           *(int *)(iStack_4a4 + 4) + 1;
                                                    }
                                                    uStack_4a0 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_49c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_49c != 0) {
                                                      *(int *)(iStack_49c + 4) =
                                                           *(int *)(iStack_49c + 4) + 1;
                                                    }
                                                    uStack_498 = *(undefined4 *)param3[2];
                                                    iStack_494 = *(int *)(param3[2] + 4);
                                                    uStack_f20 = *(undefined8 *)param3[2];
                                                    if (iStack_494 != 0) {
                                                      *(int *)(iStack_494 + 4) =
                                                           *(int *)(iStack_494 + 4) + 1;
                                                    }
                                                    auStack_f30._8_4_ = uStack_4a0;
                                                    auStack_f30._0_8_ = uVar9;
                                                    auStack_f30._12_4_ = iStack_49c;
                                                    auStack_4b8 = auStack_f40;
                                                    unnamed_function_5480
                                                              (param1 + 0x598,auStack_f40);
                                                  }
                                                  }
                                                  else {
                                                    auStack_f68 = *param3;
                                                    uStack_480 = *(undefined4 *)param3[1];
                                                    iStack_47c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_47c != 0) {
                                                      *(int *)(iStack_47c + 4) =
                                                           *(int *)(iStack_47c + 4) + 1;
                                                    }
                                                    uStack_478 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_474 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_474 != 0) {
                                                      *(int *)(iStack_474 + 4) =
                                                           *(int *)(iStack_474 + 4) + 1;
                                                    }
                                                    uStack_470 = *(undefined4 *)param3[2];
                                                    iStack_46c = *(int *)(param3[2] + 4);
                                                    uStack_f48 = *(undefined8 *)param3[2];
                                                    if (iStack_46c != 0) {
                                                      *(int *)(iStack_46c + 4) =
                                                           *(int *)(iStack_46c + 4) + 1;
                                                    }
                                                    auStack_f58._8_4_ = uStack_478;
                                                    auStack_f58._0_8_ = uVar9;
                                                    auStack_f58._12_4_ = iStack_474;
                                                    auStack_490 = auStack_f68;
                                                    unnamed_function_5480
                                                              (param1 + 0x568,auStack_f68);
                                                  }
                                                  }
                                                  else {
                                                    auStack_f90 = *param3;
                                                    uStack_458 = *(undefined4 *)param3[1];
                                                    iStack_454 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_454 != 0) {
                                                      *(int *)(iStack_454 + 4) =
                                                           *(int *)(iStack_454 + 4) + 1;
                                                    }
                                                    uStack_450 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_44c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_44c != 0) {
                                                      *(int *)(iStack_44c + 4) =
                                                           *(int *)(iStack_44c + 4) + 1;
                                                    }
                                                    uStack_448 = *(undefined4 *)param3[2];
                                                    iStack_444 = *(int *)(param3[2] + 4);
                                                    uStack_f70 = *(undefined8 *)param3[2];
                                                    if (iStack_444 != 0) {
                                                      *(int *)(iStack_444 + 4) =
                                                           *(int *)(iStack_444 + 4) + 1;
                                                    }
                                                    auStack_f80._8_4_ = uStack_450;
                                                    auStack_f80._0_8_ = uVar9;
                                                    auStack_f80._12_4_ = iStack_44c;
                                                    auStack_468 = auStack_f90;
                                                    unnamed_function_5480
                                                              (param1 + 0x538,auStack_f90);
                                                  }
                                                  }
                                                  else {
                                                    auStack_fb8 = *param3;
                                                    uStack_430 = *(undefined4 *)param3[1];
                                                    iStack_42c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_42c != 0) {
                                                      *(int *)(iStack_42c + 4) =
                                                           *(int *)(iStack_42c + 4) + 1;
                                                    }
                                                    uStack_428 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_424 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_424 != 0) {
                                                      *(int *)(iStack_424 + 4) =
                                                           *(int *)(iStack_424 + 4) + 1;
                                                    }
                                                    uStack_420 = *(undefined4 *)param3[2];
                                                    iStack_41c = *(int *)(param3[2] + 4);
                                                    uStack_f98 = *(undefined8 *)param3[2];
                                                    if (iStack_41c != 0) {
                                                      *(int *)(iStack_41c + 4) =
                                                           *(int *)(iStack_41c + 4) + 1;
                                                    }
                                                    auStack_fa8._8_4_ = uStack_428;
                                                    auStack_fa8._0_8_ = uVar9;
                                                    auStack_fa8._12_4_ = iStack_424;
                                                    auStack_440 = auStack_fb8;
                                                    unnamed_function_5480
                                                              (param1 + 0x508,auStack_fb8);
                                                  }
                                                  }
                                                  else {
                                                    auStack_fe0 = *param3;
                                                    uStack_408 = *(undefined4 *)param3[1];
                                                    iStack_404 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_404 != 0) {
                                                      *(int *)(iStack_404 + 4) =
                                                           *(int *)(iStack_404 + 4) + 1;
                                                    }
                                                    uStack_400 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_3fc = *(int *)(param3[1] + 0xc);
                                                    if (iStack_3fc != 0) {
                                                      *(int *)(iStack_3fc + 4) =
                                                           *(int *)(iStack_3fc + 4) + 1;
                                                    }
                                                    uStack_3f8 = *(undefined4 *)param3[2];
                                                    iStack_3f4 = *(int *)(param3[2] + 4);
                                                    uStack_fc0 = *(undefined8 *)param3[2];
                                                    if (iStack_3f4 != 0) {
                                                      *(int *)(iStack_3f4 + 4) =
                                                           *(int *)(iStack_3f4 + 4) + 1;
                                                    }
                                                    auStack_fd0._8_4_ = uStack_400;
                                                    auStack_fd0._0_8_ = uVar9;
                                                    auStack_fd0._12_4_ = iStack_3fc;
                                                    auStack_418 = auStack_fe0;
                                                    unnamed_function_5480
                                                              (param1 + 0x4d8,auStack_fe0);
                                                  }
                                                  }
                                                  else {
                                                    auStack_1008 = *param3;
                                                    uStack_3e0 = *(undefined4 *)param3[1];
                                                    iStack_3dc = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_3dc != 0) {
                                                      *(int *)(iStack_3dc + 4) =
                                                           *(int *)(iStack_3dc + 4) + 1;
                                                    }
                                                    uStack_3d8 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_3d4 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_3d4 != 0) {
                                                      *(int *)(iStack_3d4 + 4) =
                                                           *(int *)(iStack_3d4 + 4) + 1;
                                                    }
                                                    uStack_3d0 = *(undefined4 *)param3[2];
                                                    iStack_3cc = *(int *)(param3[2] + 4);
                                                    uStack_fe8 = *(undefined8 *)param3[2];
                                                    if (iStack_3cc != 0) {
                                                      *(int *)(iStack_3cc + 4) =
                                                           *(int *)(iStack_3cc + 4) + 1;
                                                    }
                                                    auStack_ff8._8_4_ = uStack_3d8;
                                                    auStack_ff8._0_8_ = uVar9;
                                                    auStack_ff8._12_4_ = iStack_3d4;
                                                    auStack_3f0 = auStack_1008;
                                                    unnamed_function_5480
                                                              (param1 + 0x4a8,auStack_1008);
                                                  }
                                                  }
                                                  else {
                                                    auStack_1030 = *param3;
                                                    uStack_3b8 = *(undefined4 *)param3[1];
                                                    iStack_3b4 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_3b4 != 0) {
                                                      *(int *)(iStack_3b4 + 4) =
                                                           *(int *)(iStack_3b4 + 4) + 1;
                                                    }
                                                    uStack_3b0 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_3ac = *(int *)(param3[1] + 0xc);
                                                    if (iStack_3ac != 0) {
                                                      *(int *)(iStack_3ac + 4) =
                                                           *(int *)(iStack_3ac + 4) + 1;
                                                    }
                                                    uStack_3a8 = *(undefined4 *)param3[2];
                                                    iStack_3a4 = *(int *)(param3[2] + 4);
                                                    uStack_1010 = *(undefined8 *)param3[2];
                                                    if (iStack_3a4 != 0) {
                                                      *(int *)(iStack_3a4 + 4) =
                                                           *(int *)(iStack_3a4 + 4) + 1;
                                                    }
                                                    auStack_1020._8_4_ = uStack_3b0;
                                                    auStack_1020._0_8_ = uVar9;
                                                    auStack_1020._12_4_ = iStack_3ac;
                                                    auStack_3c8 = auStack_1030;
                                                    unnamed_function_5480
                                                              (param1 + 0x478,auStack_1030);
                                                  }
                                                  }
                                                  else {
                                                    auStack_1058 = *param3;
                                                    uStack_390 = *(undefined4 *)param3[1];
                                                    iStack_38c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_38c != 0) {
                                                      *(int *)(iStack_38c + 4) =
                                                           *(int *)(iStack_38c + 4) + 1;
                                                    }
                                                    uStack_388 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_384 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_384 != 0) {
                                                      *(int *)(iStack_384 + 4) =
                                                           *(int *)(iStack_384 + 4) + 1;
                                                    }
                                                    uStack_380 = *(undefined4 *)param3[2];
                                                    iStack_37c = *(int *)(param3[2] + 4);
                                                    uStack_1038 = *(undefined8 *)param3[2];
                                                    if (iStack_37c != 0) {
                                                      *(int *)(iStack_37c + 4) =
                                                           *(int *)(iStack_37c + 4) + 1;
                                                    }
                                                    auStack_1048._8_4_ = uStack_388;
                                                    auStack_1048._0_8_ = uVar9;
                                                    auStack_1048._12_4_ = iStack_384;
                                                    auStack_3a0 = auStack_1058;
                                                    unnamed_function_5480
                                                              (param1 + 1000,auStack_1058);
                                                  }
                                                  }
                                                  else {
                                                    auStack_1080 = *param3;
                                                    uStack_368 = *(undefined4 *)param3[1];
                                                    iStack_364 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_364 != 0) {
                                                      *(int *)(iStack_364 + 4) =
                                                           *(int *)(iStack_364 + 4) + 1;
                                                    }
                                                    uStack_360 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_35c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_35c != 0) {
                                                      *(int *)(iStack_35c + 4) =
                                                           *(int *)(iStack_35c + 4) + 1;
                                                    }
                                                    uStack_358 = *(undefined4 *)param3[2];
                                                    iStack_354 = *(int *)(param3[2] + 4);
                                                    uStack_1060 = *(undefined8 *)param3[2];
                                                    if (iStack_354 != 0) {
                                                      *(int *)(iStack_354 + 4) =
                                                           *(int *)(iStack_354 + 4) + 1;
                                                    }
                                                    auStack_1070._8_4_ = uStack_360;
                                                    auStack_1070._0_8_ = uVar9;
                                                    auStack_1070._12_4_ = iStack_35c;
                                                    auStack_378 = auStack_1080;
                                                    unnamed_function_5480
                                                              (param1 + 0x180,auStack_1080);
                                                  }
                                                  }
                                                  else {
                                                    auStack_10a8 = *param3;
                                                    uStack_340 = *(undefined4 *)param3[1];
                                                    iStack_33c = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_33c != 0) {
                                                      *(int *)(iStack_33c + 4) =
                                                           *(int *)(iStack_33c + 4) + 1;
                                                    }
                                                    uStack_338 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_334 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_334 != 0) {
                                                      *(int *)(iStack_334 + 4) =
                                                           *(int *)(iStack_334 + 4) + 1;
                                                    }
                                                    uStack_330 = *(undefined4 *)param3[2];
                                                    iStack_32c = *(int *)(param3[2] + 4);
                                                    uStack_1088 = *(undefined8 *)param3[2];
                                                    if (iStack_32c != 0) {
                                                      *(int *)(iStack_32c + 4) =
                                                           *(int *)(iStack_32c + 4) + 1;
                                                    }
                                                    auStack_1098._8_4_ = uStack_338;
                                                    auStack_1098._0_8_ = uVar9;
                                                    auStack_1098._12_4_ = iStack_334;
                                                    auStack_350 = auStack_10a8;
                                                    unnamed_function_5480
                                                              (param1 + 0x150,auStack_10a8);
                                                  }
                                                  }
                                                  else {
                                                    auStack_10d0 = *param3;
                                                    uStack_318 = *(undefined4 *)param3[1];
                                                    iStack_314 = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_314 != 0) {
                                                      *(int *)(iStack_314 + 4) =
                                                           *(int *)(iStack_314 + 4) + 1;
                                                    }
                                                    uStack_310 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_30c = *(int *)(param3[1] + 0xc);
                                                    if (iStack_30c != 0) {
                                                      *(int *)(iStack_30c + 4) =
                                                           *(int *)(iStack_30c + 4) + 1;
                                                    }
                                                    uStack_308 = *(undefined4 *)param3[2];
                                                    iStack_304 = *(int *)(param3[2] + 4);
                                                    uStack_10b0 = *(undefined8 *)param3[2];
                                                    if (iStack_304 != 0) {
                                                      *(int *)(iStack_304 + 4) =
                                                           *(int *)(iStack_304 + 4) + 1;
                                                    }
                                                    auStack_10c0._8_4_ = uStack_310;
                                                    auStack_10c0._0_8_ = uVar9;
                                                    auStack_10c0._12_4_ = iStack_30c;
                                                    auStack_328 = auStack_10d0;
                                                    unnamed_function_5480
                                                              (param1 + 0x120,auStack_10d0);
                                                  }
                                                  }
                                                  else {
                                                    auStack_10f8 = *param3;
                                                    uStack_2f0 = *(undefined4 *)param3[1];
                                                    iStack_2ec = *(int *)(param3[1] + 4);
                                                    uVar9 = *(undefined8 *)param3[1];
                                                    if (iStack_2ec != 0) {
                                                      *(int *)(iStack_2ec + 4) =
                                                           *(int *)(iStack_2ec + 4) + 1;
                                                    }
                                                    uStack_2e8 = *(undefined4 *)(param3[1] + 8);
                                                    iStack_2e4 = *(int *)(param3[1] + 0xc);
                                                    if (iStack_2e4 != 0) {
                                                      *(int *)(iStack_2e4 + 4) =
                                                           *(int *)(iStack_2e4 + 4) + 1;
                                                    }
                                                    uStack_2e0 = *(undefined4 *)param3[2];
                                                    iStack_2dc = *(int *)(param3[2] + 4);
                                                    uStack_10d8 = *(undefined8 *)param3[2];
                                                    if (iStack_2dc != 0) {
                                                      *(int *)(iStack_2dc + 4) =
                                                           *(int *)(iStack_2dc + 4) + 1;
                                                    }
                                                    auStack_10e8._8_4_ = uStack_2e8;
                                                    auStack_10e8._0_8_ = uVar9;
                                                    auStack_10e8._12_4_ = iStack_2e4;
                                                    auStack_300 = auStack_10f8;
                                                    unnamed_function_5480
                                                              (param1 + 0xf0,auStack_10f8);
                                                  }
                                                }
                                                else {
                                                  auStack_1120 = *param3;
                                                  uStack_2c8 = *(undefined4 *)param3[1];
                                                  iStack_2c4 = *(int *)(param3[1] + 4);
                                                  uVar9 = *(undefined8 *)param3[1];
                                                  if (iStack_2c4 != 0) {
                                                    *(int *)(iStack_2c4 + 4) =
                                                         *(int *)(iStack_2c4 + 4) + 1;
                                                  }
                                                  uStack_2c0 = *(undefined4 *)(param3[1] + 8);
                                                  iStack_2bc = *(int *)(param3[1] + 0xc);
                                                  if (iStack_2bc != 0) {
                                                    *(int *)(iStack_2bc + 4) =
                                                         *(int *)(iStack_2bc + 4) + 1;
                                                  }
                                                  uStack_2b8 = *(undefined4 *)param3[2];
                                                  iStack_2b4 = *(int *)(param3[2] + 4);
                                                  uStack_1100 = *(undefined8 *)param3[2];
                                                  if (iStack_2b4 != 0) {
                                                    *(int *)(iStack_2b4 + 4) =
                                                         *(int *)(iStack_2b4 + 4) + 1;
                                                  }
                                                  auStack_1110._8_4_ = uStack_2c0;
                                                  auStack_1110._0_8_ = uVar9;
                                                  auStack_1110._12_4_ = iStack_2bc;
                                                  auStack_2d8 = auStack_1120;
                                                  unnamed_function_5480(param1 + 0xa0,auStack_1120);
                                                }
                                              }
                                              else {
                                                auStack_1148 = *param3;
                                                uStack_2a0 = *(undefined4 *)param3[1];
                                                iStack_29c = *(int *)(param3[1] + 4);
                                                uVar9 = *(undefined8 *)param3[1];
                                                if (iStack_29c != 0) {
                                                  *(int *)(iStack_29c + 4) =
                                                       *(int *)(iStack_29c + 4) + 1;
                                                }
                                                uStack_298 = *(undefined4 *)(param3[1] + 8);
                                                iStack_294 = *(int *)(param3[1] + 0xc);
                                                if (iStack_294 != 0) {
                                                  *(int *)(iStack_294 + 4) =
                                                       *(int *)(iStack_294 + 4) + 1;
                                                }
                                                uStack_290 = *(undefined4 *)param3[2];
                                                iStack_28c = *(int *)(param3[2] + 4);
                                                uStack_1128 = *(undefined8 *)param3[2];
                                                if (iStack_28c != 0) {
                                                  *(int *)(iStack_28c + 4) =
                                                       *(int *)(iStack_28c + 4) + 1;
                                                }
                                                auStack_1138._8_4_ = uStack_298;
                                                auStack_1138._0_8_ = uVar9;
                                                auStack_1138._12_4_ = iStack_294;
                                                auStack_2b0 = auStack_1148;
                                                unnamed_function_5480(param1 + 0x70,auStack_1148);
                                              }
                                            }
                                            else {
                                              auStack_1170 = *param3;
                                              uStack_278 = *(undefined4 *)param3[1];
                                              iStack_274 = *(int *)(param3[1] + 4);
                                              uVar9 = *(undefined8 *)param3[1];
                                              if (iStack_274 != 0) {
                                                *(int *)(iStack_274 + 4) =
                                                     *(int *)(iStack_274 + 4) + 1;
                                              }
                                              uStack_270 = *(undefined4 *)(param3[1] + 8);
                                              iStack_26c = *(int *)(param3[1] + 0xc);
                                              if (iStack_26c != 0) {
                                                *(int *)(iStack_26c + 4) =
                                                     *(int *)(iStack_26c + 4) + 1;
                                              }
                                              uStack_268 = *(undefined4 *)param3[2];
                                              iStack_264 = *(int *)(param3[2] + 4);
                                              uStack_1150 = *(undefined8 *)param3[2];
                                              if (iStack_264 != 0) {
                                                *(int *)(iStack_264 + 4) =
                                                     *(int *)(iStack_264 + 4) + 1;
                                              }
                                              auStack_1160._8_4_ = uStack_270;
                                              auStack_1160._0_8_ = uVar9;
                                              auStack_1160._12_4_ = iStack_26c;
                                              auStack_288 = auStack_1170;
                                              unnamed_function_5480(param1 + 0x40,auStack_1170);
                                            }
                                          }
                                          else if (((*param3)[0] & 0xfe) == 4) {
                                            unnamed_function_5763(&dStack_230,param3);
                                            unnamed_function_5469(param1 + 0xbe0,&dStack_230);
                                            uVar19 = dStack_230._0_4_;
                                            if (dStack_230._0_4_ != 0) {
                                              dStack_230 = (double)(ulonglong)dStack_230._0_4_;
                                              unnamed_function_14769(uVar19);
                                            }
                                          }
                                          else {
                                            unnamed_function_5470(param1 + 0xbe0);
                                          }
                                        }
                                        else if (((*param3)[0] & 0xfe) == 4) {
                                          unnamed_function_5763(&dStack_230,param3);
                                          unnamed_function_5469(param1 + 0x8a0,&dStack_230);
                                          uVar19 = dStack_230._0_4_;
                                          if (dStack_230._0_4_ != 0) {
                                            dStack_230 = (double)(ulonglong)dStack_230._0_4_;
                                            unnamed_function_14769(uVar19);
                                          }
                                        }
                                        else {
                                          unnamed_function_5470(param1 + 0x8a0);
                                        }
                                      }
                                      else if (((*param3)[0] & 0xfe) == 4) {
                                        unnamed_function_5763(&dStack_230,param3);
                                        unnamed_function_5469(param1 + 0x890,&dStack_230);
                                        uVar19 = dStack_230._0_4_;
                                        if (dStack_230._0_4_ != 0) {
                                          dStack_230 = (double)(ulonglong)dStack_230._0_4_;
                                          unnamed_function_14769(uVar19);
                                        }
                                      }
                                      else {
                                        unnamed_function_5470(param1 + 0x890);
                                      }
                                    }
                                    else if (((*param3)[0] & 0xfe) == 4) {
                                      unnamed_function_5763(&dStack_230,param3);
                                      unnamed_function_5469(param1 + 0x880,&dStack_230);
                                      uVar19 = dStack_230._0_4_;
                                      if (dStack_230._0_4_ != 0) {
                                        dStack_230 = (double)(ulonglong)dStack_230._0_4_;
                                        unnamed_function_14769(uVar19);
                                      }
                                    }
                                    else {
                                      unnamed_function_5470(param1 + 0x880);
                                    }
                                  }
                                  else if (((*param3)[0] & 0xfe) == 4) {
                                    unnamed_function_5763(&dStack_230,param3);
                                    unnamed_function_5469(param1 + 0x870,&dStack_230);
                                    uVar19 = dStack_230._0_4_;
                                    if (dStack_230._0_4_ != 0) {
                                      dStack_230 = (double)(ulonglong)dStack_230._0_4_;
                                      unnamed_function_14769(uVar19);
                                    }
                                  }
                                  else {
                                    unnamed_function_5470(param1 + 0x870);
                                  }
                                }
                                else if (((*param3)[0] & 0xfe) == 4) {
                                  unnamed_function_5763(&dStack_230,param3);
                                  unnamed_function_5469(param1 + 0x860,&dStack_230);
                                  uVar19 = dStack_230._0_4_;
                                  if (dStack_230._0_4_ != 0) {
                                    dStack_230 = (double)(ulonglong)dStack_230._0_4_;
                                    unnamed_function_14769(uVar19);
                                  }
                                }
                                else {
                                  unnamed_function_5470(param1 + 0x860);
                                }
                              }
                              else if (((*param3)[0] & 0xfe) == 4) {
                                unnamed_function_5763(&dStack_230,param3);
                                unnamed_function_5469(param1 + 0x850,&dStack_230);
                                uVar19 = dStack_230._0_4_;
                                if (dStack_230._0_4_ != 0) {
                                  dStack_230 = (double)(ulonglong)dStack_230._0_4_;
                                  unnamed_function_14769(uVar19);
                                }
                              }
                              else {
                                unnamed_function_5470(param1 + 0x850);
                              }
                            }
                            else if (((*param3)[0] & 0xfe) == 4) {
                              unnamed_function_5463(&dStack_230,param3);
                              unnamed_function_5478(param1 + 0xc00,&dStack_230);
                              unnamed_function_5464(&dStack_230);
                            }
                            else {
                              unnamed_function_5479(param1 + 0xc00);
                            }
                          }
                          else if (((*param3)[0] & 0xfe) == 4) {
                            unnamed_function_5463(&dStack_230,param3);
                            unnamed_function_5478(param1 + 0xbf0,&dStack_230);
                            unnamed_function_5464(&dStack_230);
                          }
                          else {
                            unnamed_function_5479(param1 + 0xbf0);
                          }
                        }
                        else if ((*param3)[0] == '\x05') {
                          iStack_23c = 0;
                          uStack_238 = 0;
                          piStack_240 = &iStack_23c;
                          piVar13 = (int *)0x1c0b84;
                          if ((*param3)[0] == '\x05') {
                            piVar13 = *(int **)param3[2];
                          }
                          if (piVar13[1] != 0) {
                            iVar11 = piVar13[1] * 0x38;
                            puVar21 = (undefined8 *)*piVar13;
                            do {
                              uVar14 = unnamed_function_4610(puVar21 + 2);
                              if (*(char *)((int)puVar21 + 0xb) < '\0') {
                                export::
                                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                          (&uStack_260,*(undefined4 *)puVar21,
                                           *(undefined4 *)((int)puVar21 + 4));
                              }
                              else {
                                iStack_258 = *(int *)(puVar21 + 1);
                                uStack_260 = *puVar21;
                              }
                              uStack_228 = 0;
                              uStack_224 = 0;
                              dStack_230 = (double)CONCAT71(dStack_230._1_7_,3);
                              puStack_21c = (undefined4 *)export::_Znwm(0x18);
                              *puStack_21c = 0x174328;
                              *(undefined8 *)(puStack_21c + 1) = 0;
                              uStack_218 = 0;
                              uStack_217 = 0;
                              uStack_210 = 0;
                              *(undefined8 *)(puStack_21c + 3) = uStack_260;
                              puStack_21c[5] = iStack_258;
                              uStack_260 = 0;
                              iStack_258 = 0;
                              puStack_220 = puStack_21c + 3;
                              uStack_254 = unnamed_function_4610(&dStack_230);
                              puVar15 = (undefined4 *)
                                        unnamed_function_5476(&piStack_240,&uStack_254);
                              *puVar15 = uVar14;
                              unnamed_function_517(&dStack_230);
                              if (iStack_258 < 0) {
                                unnamed_function_14769((undefined4)uStack_260);
                              }
                              puVar21 = puVar21 + 7;
                              iVar11 = iVar11 + -0x38;
                            } while (iVar11 != 0);
                          }
                          unnamed_function_5477(param1 + 0x910,&piStack_240);
                          dStack_230 = (double)CONCAT44(dStack_230._4_4_,&piStack_240);
                          unnamed_function_4939(&dStack_230,iStack_23c);
                        }
                        else if (*(char *)(param1 + 0x91c) == '\x01') {
                          dStack_230 = (double)CONCAT44(dStack_230._4_4_,param1 + 0x910);
                          unnamed_function_4939(&dStack_230,*(undefined4 *)(param1 + 0x914));
                          *(undefined1 *)(param1 + 0x91c) = 0;
                        }
                      }
                      else if ((*param3)[0] == '\x04') {
                        uStack_228 = 0;
                        dStack_230 = 0.0;
                        puVar15 = (undefined4 *)0x1c0b78;
                        if ((*param3)[0] == '\x04') {
                          puVar15 = *(undefined4 **)(param3[1] + 8);
                        }
                        if (puVar15[1] != 0) {
                          iVar11 = puVar15[1] * 0x28;
                          pcVar20 = (char *)*puVar15;
                          do {
                            if (*pcVar20 == '\x05') {
                              uStack_244 = 4;
                              uStack_248 = 0x142bfb;
                              uStack_1178 = 0x400142bfb;
                              uVar14 = unnamed_function_7014(pcVar20,&uStack_1178);
                              piVar13 = (int *)unnamed_function_4610(uVar14);
                              uStack_24c = 2;
                              uStack_250 = 0x146670;
                              uStack_1180 = 0x200146670;
                              uVar14 = unnamed_function_7014(pcVar20,&uStack_1180);
                              iStack_23c = unnamed_function_4610(uVar14);
                              uStack_238 = CONCAT31(uStack_238._1_3_,1);
                              piStack_240 = piVar13;
                            }
                            else {
                              uStack_238 = uStack_238 & 0xffffff00;
                              piStack_240 = (int *)((uint)piStack_240 & 0xffffff00);
                            }
                            unnamed_function_1332(&dStack_230,&piStack_240);
                            pcVar20 = pcVar20 + 0x28;
                            iVar11 = iVar11 + -0x28;
                          } while (iVar11 != 0);
                        }
                        pdVar22 = (double *)(param1 + 0x840);
                        if (*(char *)(param1 + 0x84c) == '\x01') {
                          if (*(int *)pdVar22 != 0) {
                            *(undefined4 *)(param1 + 0x844) = 0;
                            unnamed_function_14769(*(int *)pdVar22);
                            *(undefined4 *)(param1 + 0x848) = 0;
                            *pdVar22 = 0.0;
                          }
                          *(undefined4 *)(param1 + 0x848) = uStack_228;
                          *pdVar22 = dStack_230;
                        }
                        else {
                          *pdVar22 = dStack_230;
                          *(undefined1 *)(param1 + 0x84c) = 1;
                          *(undefined4 *)(param1 + 0x848) = uStack_228;
                        }
                      }
                      else {
                        unnamed_function_5470(param1 + 0x840);
                      }
                    }
                    else if ((*param3)[0] == '\x04') {
                      unnamed_function_5472(&dStack_230,param3);
                      unnamed_function_5473(param1 + 0x830,&dStack_230);
                      unnamed_function_5474(&dStack_230);
                    }
                    else {
                      unnamed_function_5475(param1 + 0x830);
                    }
                  }
                  else if ((*param3)[0] == '\x04') {
                    unnamed_function_5472(&dStack_230,param3);
                    unnamed_function_5473(param1 + 0x820,&dStack_230);
                    unnamed_function_5474(&dStack_230);
                  }
                  else {
                    unnamed_function_5475(param1 + 0x820);
                  }
                }
                else if ((*param3)[0] == '\x04') {
                  unnamed_function_5472(&dStack_230,param3);
                  unnamed_function_5473(param1 + 0x810,&dStack_230);
                  unnamed_function_5474(&dStack_230);
                }
                else {
                  unnamed_function_5475(param1 + 0x810);
                }
              }
              else if ((*param3)[0] == '\x04') {
                uStack_238 = 0;
                piStack_240 = (int *)0x0;
                iStack_23c = 0;
                piVar13 = (int *)0x1c0b78;
                if ((*param3)[0] == '\x04') {
                  piVar13 = *(int **)(param3[1] + 8);
                }
                if (piVar13[1] != 0) {
                  iVar23 = piVar13[1] * 0x28;
                  iVar11 = *piVar13;
                  do {
                    unnamed_function_5446(&dStack_230,iVar11);
                    iVar11 = iVar11 + 0x28;
                    if (iStack_23c == uStack_238) {
                      piVar13 = (int *)unnamed_function_5451(&piStack_240,&dStack_230);
                    }
                    else {
                      piVar13 = piStack_240 + iStack_23c * 0x36;
                      unnamed_function_5332(piVar13,&dStack_230);
                      piVar13 = piVar13 + 0x36;
                    }
                    iStack_23c = ((int)piVar13 - (int)piStack_240) / 0xd8;
                    unnamed_function_5330(&dStack_230);
                    iVar23 = iVar23 + -0x28;
                  } while (iVar23 != 0);
                }
                piVar13 = (int *)(param1 + 0x800);
                if (*(char *)(param1 + 0x80c) == '\x01') {
                  iVar11 = *piVar13;
                  if (iVar11 != 0) {
                    iVar23 = iVar11;
                    if (*(int *)(param1 + 0x804) != 0) {
                      iVar23 = *(int *)(param1 + 0x804) * 0xd8 + iVar11;
                      do {
                        iVar23 = iVar23 + -0xd8;
                        iVar12 = unnamed_function_5330(iVar23);
                      } while (iVar11 != iVar12);
                      iVar23 = *piVar13;
                    }
                    *(int *)(param1 + 0x804) = (iVar11 - iVar23) / 0xd8;
                    unnamed_function_14769(iVar23);
                    *(undefined4 *)(param1 + 0x808) = 0;
                    piVar13[0] = 0;
                    piVar13[1] = 0;
                  }
                  *(uint *)(param1 + 0x808) = uStack_238;
                  *(ulonglong *)piVar13 = CONCAT44(iStack_23c,piStack_240);
                }
                else {
                  *(ulonglong *)piVar13 = CONCAT44(iStack_23c,piStack_240);
                  *(undefined1 *)(param1 + 0x80c) = 1;
                  *(uint *)(param1 + 0x808) = uStack_238;
                }
              }
              else {
                unnamed_function_5471(param1 + 0x800);
              }
            }
            else if ((*param3)[0] == '\x04') {
              unnamed_function_5461(&dStack_230,param3);
              unnamed_function_5469(param1 + 0xa50,&dStack_230);
              uVar19 = dStack_230._0_4_;
              if (dStack_230._0_4_ != 0) {
                dStack_230 = (double)(ulonglong)dStack_230._0_4_;
                unnamed_function_14769(uVar19);
              }
            }
            else {
              unnamed_function_5470(param1 + 0xa50);
            }
          }
          else if ((*param3)[0] == '\x04') {
            unnamed_function_5461(&dStack_230,param3);
            unnamed_function_5469(param1 + 0xa40,&dStack_230);
            uVar19 = dStack_230._0_4_;
            if (dStack_230._0_4_ != 0) {
              dStack_230 = (double)(ulonglong)dStack_230._0_4_;
              unnamed_function_14769(uVar19);
            }
          }
          else {
            unnamed_function_5470(param1 + 0xa40);
          }
        }
        else if ((*param3)[0] == '\x04') {
          unnamed_function_5461(&dStack_230,param3);
          unnamed_function_5469(param1 + 0x6d0,&dStack_230);
          uVar19 = dStack_230._0_4_;
          if (dStack_230._0_4_ != 0) {
            dStack_230 = (double)(ulonglong)dStack_230._0_4_;
            unnamed_function_14769(uVar19);
          }
        }
        else {
          unnamed_function_5470(param1 + 0x6d0);
        }
      }
      else if ((*param3)[0] == '\x05') {
        unnamed_function_5454(&dStack_230,param3);
        if (*(char *)(param1 + 0x698) == '\x01') {
          unnamed_function_5483(param1 + 0x5c8,&dStack_230);
        }
        else {
          unnamed_function_5484(param1 + 0x5c8,&dStack_230);
          *(undefined1 *)(param1 + 0x698) = 1;
        }
        unnamed_function_5457(&dStack_230);
      }
      else if (*(char *)(param1 + 0x698) == '\x01') {
        unnamed_function_5457(param1 + 0x5c8);
        *(undefined1 *)(param1 + 0x698) = 0;
      }
    }
    else if ((*param3)[0] == '\x05') {
      unnamed_function_5459(&dStack_230,param3);
      *(double *)(param1 + 0x448) = dStack_230;
      auVar6._4_4_ = uStack_224;
      auVar6._0_4_ = uStack_228;
      auVar6._8_4_ = puStack_220;
      auVar6._12_4_ = puStack_21c;
      *(undefined1 (*) [16])(param1 + 0x450) = auVar6;
      auVar8._1_7_ = uStack_217;
      auVar8[0] = uStack_218;
      auVar8._8_8_ = uStack_210;
      *(undefined1 (*) [16])(param1 + 0x460) = auVar8;
      if (*(char *)(param1 + 0x470) == '\0') {
        *(undefined1 *)(param1 + 0x470) = 1;
      }
    }
    else if (*(char *)(param1 + 0x470) == '\x01') {
      *(undefined1 *)(param1 + 0x470) = 0;
    }
  }
  else if ((*param3)[0] == '\x05') {
    unnamed_function_5459(&dStack_230,param3);
    *(double *)(param1 + 0x418) = dStack_230;
    auVar5._4_4_ = uStack_224;
    auVar5._0_4_ = uStack_228;
    auVar5._8_4_ = puStack_220;
    auVar5._12_4_ = puStack_21c;
    *(undefined1 (*) [16])(param1 + 0x420) = auVar5;
    auVar7._1_7_ = uStack_217;
    auVar7[0] = uStack_218;
    auVar7._8_8_ = uStack_210;
    *(undefined1 (*) [16])(param1 + 0x430) = auVar7;
    if (*(char *)(param1 + 0x440) == '\0') {
      *(undefined1 *)(param1 + 0x440) = 1;
    }
  }
  else if (*(char *)(param1 + 0x440) == '\x01') {
    *(undefined1 *)(param1 + 0x440) = 0;
  }
  return;
}



/* F5469   WASM index 5469  Address 0x80548a2e */

void unnamed_function_5469(int *param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((char)param1[3] == '\x01') {
    if (*param1 != 0) {
      param1[1] = 0;
      unnamed_function_14769(*param1);
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
    }
    param1[2] = *(int *)(param2 + 1);
    *(undefined8 *)param1 = *param2;
    *(undefined4 *)(param2 + 1) = 0;
    *param2 = 0;
    return;
  }
  uVar2 = *param2;
  *param2 = 0;
  *(undefined8 *)param1 = uVar2;
  iVar1 = *(int *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  *(undefined1 *)(param1 + 3) = 1;
  param1[2] = iVar1;
  return;
}



/* F5470   WASM index 5470  Address 0x80548abe */

void unnamed_function_5470(int *param1)

{
  if ((char)param1[3] == '\x01') {
    if (*param1 != 0) {
      param1[1] = 0;
      unnamed_function_14769(*param1);
    }
    *(undefined1 *)(param1 + 3) = 0;
  }
  return;
}



/* F5471   WASM index 5471  Address 0x80548af1 */

void unnamed_function_5471(int *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((char)param1[3] == '\x01') {
    iVar2 = *param1;
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param1[1] != 0) {
        iVar3 = param1[1] * 0xd8 + iVar2;
        do {
          iVar3 = iVar3 + -0xd8;
          iVar1 = unnamed_function_5330(iVar3);
        } while (iVar1 != iVar2);
        iVar3 = *param1;
      }
      param1[1] = (iVar2 - iVar3) / 0xd8;
      unnamed_function_14769(iVar3);
    }
    *(undefined1 *)(param1 + 3) = 0;
  }
  return;
}



/* F5472   WASM index 5472  Address 0x80548b63 */

void unnamed_function_5472(int *param1,char *param2)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  int iVar3;
  int param2_00;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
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
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  piVar2 = (int *)0x1c0b78;
  if (*param2 == '\x04') {
    piVar2 = *(int **)(param2 + 0x18);
  }
  if (piVar2[1] != 0) {
    iVar3 = piVar2[1] * 0x28;
    param2_00 = *piVar2;
    do {
      unnamed_function_5448(auStack_e0,param2_00);
      if (param1[1] == param1[2]) {
        pauVar1 = (undefined1 (*) [16])unnamed_function_5485(param1,auStack_e0);
      }
      else {
        pauVar1 = (undefined1 (*) [16])(*param1 + param1[1] * 0xe0);
        pauVar1[0xd][8] = 0;
        (*pauVar1)[0] = 0;
        if (cStack_8 == '\x01') {
          pauVar1[3][0] = uStack_b0;
          pauVar1[2] = auStack_c0;
          pauVar1[1] = auStack_d0;
          *pauVar1 = auStack_e0;
          *(undefined1 (*) [16])(pauVar1[3] + 8) = auStack_a8;
          *(undefined1 (*) [16])(pauVar1[4] + 8) = auStack_98;
          auStack_98 = ZEXT816(0);
          *(undefined4 *)(pauVar1[5] + 0xc) = uStack_84;
          *(undefined4 *)(pauVar1[5] + 8) = uStack_88;
          uStack_84 = 0;
          uStack_88 = 0;
          pauVar1[6] = auStack_80;
          pauVar1[7] = auStack_70;
          auStack_70 = ZEXT816(0);
          *(undefined4 *)(pauVar1[8] + 4) = uStack_5c;
          *(undefined4 *)pauVar1[8] = uStack_60;
          uStack_5c = 0;
          uStack_60 = 0;
          *(undefined1 (*) [16])(pauVar1[8] + 8) = auStack_58;
          *(undefined1 (*) [16])(pauVar1[9] + 8) = auStack_48;
          auStack_48 = ZEXT816(0);
          *(undefined4 *)(pauVar1[10] + 0xc) = uStack_34;
          *(undefined4 *)(pauVar1[10] + 8) = uStack_38;
          uStack_34 = 0;
          uStack_38 = 0;
          pauVar1[0xb] = auStack_30;
          pauVar1[0xc] = auStack_20;
          auStack_20 = ZEXT816(0);
          *(undefined4 *)(pauVar1[0xd] + 4) = uStack_c;
          *(undefined4 *)pauVar1[0xd] = uStack_10;
          uStack_c = 0;
          uStack_10 = 0;
          pauVar1[0xd][8] = 1;
        }
        pauVar1 = pauVar1 + 0xe;
      }
      param1[1] = ((int)pauVar1 - *param1) / 0xe0;
      if (cStack_8 == '\x01') {
        unnamed_function_5330(auStack_e0);
      }
      param2_00 = param2_00 + 0x28;
      iVar3 = iVar3 + -0x28;
    } while (iVar3 != 0);
  }
  return;
}



/* F5473   WASM index 5473  Address 0x80548def */

void unnamed_function_5473(int *param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  
  if ((char)param1[3] == '\x01') {
    iVar1 = *param1;
    if (iVar1 != 0) {
      iVar3 = iVar1;
      if (param1[1] != 0) {
        iVar3 = param1[1] * 0xe0;
        do {
          if (*(char *)(iVar3 + iVar1 + -8) == '\x01') {
            unnamed_function_5330(iVar3 + iVar1 + -0xe0);
          }
          iVar3 = iVar3 + -0xe0;
        } while (iVar3 != 0);
        iVar3 = *param1;
      }
      param1[1] = (iVar1 - iVar3) / 0xe0;
      unnamed_function_14769(iVar3);
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
    }
    param1[2] = *(int *)(param2 + 1);
    *(undefined8 *)param1 = *param2;
    *(undefined4 *)(param2 + 1) = 0;
    *param2 = 0;
    return;
  }
  uVar2 = *param2;
  *param2 = 0;
  *(undefined8 *)param1 = uVar2;
  iVar1 = *(int *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  *(undefined1 *)(param1 + 3) = 1;
  param1[2] = iVar1;
  return;
}



/* F5474   WASM index 5474  Address 0x80548ecb */

void unnamed_function_5474(int *param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[1] != 0) {
      iVar2 = param1[1] * 0xe0;
      do {
        if (*(char *)(iVar2 + iVar1 + -8) == '\x01') {
          unnamed_function_5330(iVar2 + iVar1 + -0xe0);
        }
        iVar2 = iVar2 + -0xe0;
      } while (iVar2 != 0);
      iVar2 = *param1;
    }
    param1[1] = (iVar1 - iVar2) / 0xe0;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F5475   WASM index 5475  Address 0x80548f38 */

void unnamed_function_5475(int *param1)

{
  int iVar1;
  int iVar2;
  
  if ((char)param1[3] == '\x01') {
    iVar1 = *param1;
    if (iVar1 != 0) {
      iVar2 = iVar1;
      if (param1[1] != 0) {
        iVar2 = param1[1] * 0xe0;
        do {
          if (*(char *)(iVar2 + iVar1 + -8) == '\x01') {
            unnamed_function_5330(iVar2 + iVar1 + -0xe0);
          }
          iVar2 = iVar2 + -0xe0;
        } while (iVar2 != 0);
        iVar2 = *param1;
      }
      param1[1] = (iVar1 - iVar2) / 0xe0;
      unnamed_function_14769(iVar2);
    }
    *(undefined1 *)(param1 + 3) = 0;
  }
  return;
}



/* F5476   WASM index 5476  Address 0x80548fb8 */

int * unnamed_function_5476(int *param1,int *param2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *param2;
  piVar3 = (int *)param1[1];
  if ((int *)param1[1] == (int *)0x0) {
    piVar1 = param1 + 1;
    piVar2 = piVar1;
  }
  else {
    do {
      while (piVar1 = piVar3, iVar4 < piVar1[4]) {
        piVar3 = (int *)*piVar1;
        piVar2 = piVar1;
        if ((int *)*piVar1 == (int *)0x0) goto code_r0x8054901a;
      }
      if (piVar1[4] == iVar4) goto code_r0x8054906e;
      piVar3 = (int *)piVar1[1];
    } while ((int *)piVar1[1] != (int *)0x0);
    piVar2 = piVar1 + 1;
  }
code_r0x8054901a:
  piVar3 = (int *)export::_Znwm(0x18);
  piVar3[0] = 0;
  piVar3[1] = 0;
  *piVar2 = (int)piVar3;
  piVar3[5] = 0;
  piVar3[4] = iVar4;
  piVar3[2] = (int)piVar1;
  if (*(int *)*param1 != 0) {
    *param1 = *(int *)*param1;
  }
  unnamed_function_395(param1[1],piVar3);
  param1[2] = param1[2] + 1;
  piVar1 = piVar3;
code_r0x8054906e:
  return piVar1 + 5;
}



/* F5477   WASM index 5477  Address 0x80549076 */

void unnamed_function_5477(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piStack_4;
  
  if ((char)param1[3] == '\x01') {
    piStack_4 = param1;
    unnamed_function_4939(&piStack_4,param1[1]);
    *param1 = *param2;
    iVar1 = param2[1];
    param1[1] = iVar1;
    iVar2 = param2[2];
    param1[2] = iVar2;
    if (iVar2 == 0) {
      *param1 = (int)(param1 + 1);
    }
    else {
      param2[1] = 0;
      param2[2] = 0;
      *param2 = (int)(param2 + 1);
      *(int **)(iVar1 + 8) = param1 + 1;
    }
  }
  else {
    *param1 = *param2;
    iVar1 = param2[1];
    param1[1] = iVar1;
    iVar2 = param2[2];
    param1[2] = iVar2;
    if (iVar2 == 0) {
      *param1 = (int)(param1 + 1);
    }
    else {
      param2[1] = 0;
      param2[2] = 0;
      *param2 = (int)(param2 + 1);
      *(int **)(iVar1 + 8) = param1 + 1;
    }
    *(undefined1 *)(param1 + 3) = 1;
  }
  return;
}



/* F5478   WASM index 5478  Address 0x8054915e */

void unnamed_function_5478(int *param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((char)param1[3] == '\x01') {
    if (*param1 != 0) {
      unnamed_function_5087(param1,*param1);
      unnamed_function_14769(*param1);
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
    }
    param1[2] = *(int *)(param2 + 1);
    *(undefined8 *)param1 = *param2;
    *(undefined4 *)(param2 + 1) = 0;
    *param2 = 0;
    return;
  }
  uVar2 = *param2;
  *param2 = 0;
  *(undefined8 *)param1 = uVar2;
  iVar1 = *(int *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  *(undefined1 *)(param1 + 3) = 1;
  param1[2] = iVar1;
  return;
}



/* F5479   WASM index 5479  Address 0x805491f1 */

void unnamed_function_5479(int *param1)

{
  if ((char)param1[3] == '\x01') {
    if (*param1 != 0) {
      unnamed_function_5087(param1,*param1);
      unnamed_function_14769(*param1);
    }
    *(undefined1 *)(param1 + 3) = 0;
  }
  return;
}



/* F5480   WASM index 5480  Address 0x80549228 */

void unnamed_function_5480(undefined1 *param1,int param2)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 1;
  unnamed_function_240(param1 + 8,param2);
  piVar1 = *(int **)(param2 + 0x24);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param2 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param2 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5481   WASM index 5481  Address 0x8054933e */

void unnamed_function_5481(undefined8 *param1,undefined8 *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param1 = *param2;
  if (*(char *)((int)param1 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 1));
    *(undefined4 *)(param1 + 2) = 0;
    param1[1] = 0;
  }
  *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
  param1[1] = param2[1];
  *(undefined1 *)((int)param2 + 0x13) = 0;
  *(undefined1 *)(param2 + 1) = 0;
  unnamed_function_240(param1 + 3,param2 + 3);
  unnamed_function_240(param1 + 8,param2 + 8);
  unnamed_function_240(param1 + 0xd,param2 + 0xd);
  unnamed_function_240(param1 + 0x12,param2 + 0x12);
  unnamed_function_240(param1 + 0x17,param2 + 0x17);
  unnamed_function_240(param1 + 0x1c,param2 + 0x1c);
  unnamed_function_240(param1 + 0x21,param2 + 0x21);
  unnamed_function_240(param1 + 0x26,param2 + 0x26);
  unnamed_function_240(param1 + 0x2b,param2 + 0x2b);
  unnamed_function_240(param1 + 0x30,param2 + 0x30);
  unnamed_function_240(param1 + 0x35,param2 + 0x35);
  iVar2 = *(int *)(param1 + 0x3a);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)((int)param1 + 0x1d4) != 0) {
      iVar3 = *(int *)((int)param1 + 0x1d4) * 0xd8 + iVar2;
      do {
        iVar3 = iVar3 + -0xd8;
        iVar1 = unnamed_function_5330(iVar3);
      } while (iVar2 != iVar1);
      iVar3 = *(int *)(param1 + 0x3a);
    }
    *(int *)((int)param1 + 0x1d4) = (iVar2 - iVar3) / 0xd8;
    unnamed_function_14769(iVar3);
    *(undefined4 *)(param1 + 0x3b) = 0;
    param1[0x3a] = 0;
  }
  *(undefined4 *)(param1 + 0x3b) = *(undefined4 *)(param2 + 0x3b);
  param1[0x3a] = param2[0x3a];
  *(undefined4 *)(param2 + 0x3b) = 0;
  param2[0x3a] = 0;
  unnamed_function_240(param1 + 0x3c,param2 + 0x3c);
  unnamed_function_240(param1 + 0x41,param2 + 0x41);
  return;
}



/* F5482   WASM index 5482  Address 0x805494fd */

void unnamed_function_5482(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  
  *param1 = *param2;
  *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
  param1[1] = param2[1];
  *(undefined4 *)(param2 + 2) = 0;
  param2[1] = 0;
  *(undefined1 (*) [16])(param1 + 3) = *(undefined1 (*) [16])(param2 + 3);
  *(undefined1 (*) [16])(param1 + 5) = *(undefined1 (*) [16])(param2 + 5);
  *(undefined1 (*) [16])(param2 + 5) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x3c) = *(undefined4 *)((int)param2 + 0x3c);
  *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + 7);
  *(undefined4 *)((int)param2 + 0x3c) = 0;
  *(undefined4 *)(param2 + 7) = 0;
  *(undefined1 (*) [16])(param1 + 8) = *(undefined1 (*) [16])(param2 + 8);
  *(undefined1 (*) [16])(param1 + 10) = *(undefined1 (*) [16])(param2 + 10);
  *(undefined1 (*) [16])(param2 + 10) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 100) = *(undefined4 *)((int)param2 + 100);
  *(undefined4 *)(param1 + 0xc) = *(undefined4 *)(param2 + 0xc);
  *(undefined4 *)((int)param2 + 100) = 0;
  *(undefined4 *)(param2 + 0xc) = 0;
  *(undefined1 (*) [16])(param1 + 0xd) = *(undefined1 (*) [16])(param2 + 0xd);
  *(undefined1 (*) [16])(param1 + 0xf) = *(undefined1 (*) [16])(param2 + 0xf);
  *(undefined1 (*) [16])(param2 + 0xf) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x8c) = *(undefined4 *)((int)param2 + 0x8c);
  *(undefined4 *)(param1 + 0x11) = *(undefined4 *)(param2 + 0x11);
  *(undefined4 *)((int)param2 + 0x8c) = 0;
  *(undefined4 *)(param2 + 0x11) = 0;
  *(undefined1 (*) [16])(param1 + 0x12) = *(undefined1 (*) [16])(param2 + 0x12);
  *(undefined1 (*) [16])(param1 + 0x14) = *(undefined1 (*) [16])(param2 + 0x14);
  *(undefined1 (*) [16])(param2 + 0x14) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0xb4) = *(undefined4 *)((int)param2 + 0xb4);
  *(undefined4 *)(param1 + 0x16) = *(undefined4 *)(param2 + 0x16);
  *(undefined4 *)((int)param2 + 0xb4) = 0;
  *(undefined4 *)(param2 + 0x16) = 0;
  *(undefined1 (*) [16])(param1 + 0x17) = *(undefined1 (*) [16])(param2 + 0x17);
  *(undefined1 (*) [16])(param1 + 0x19) = *(undefined1 (*) [16])(param2 + 0x19);
  *(undefined1 (*) [16])(param2 + 0x19) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0xdc) = *(undefined4 *)((int)param2 + 0xdc);
  *(undefined4 *)(param1 + 0x1b) = *(undefined4 *)(param2 + 0x1b);
  *(undefined4 *)((int)param2 + 0xdc) = 0;
  *(undefined4 *)(param2 + 0x1b) = 0;
  *(undefined1 (*) [16])(param1 + 0x1c) = *(undefined1 (*) [16])(param2 + 0x1c);
  *(undefined1 (*) [16])(param1 + 0x1e) = *(undefined1 (*) [16])(param2 + 0x1e);
  *(undefined1 (*) [16])(param2 + 0x1e) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x104) = *(undefined4 *)((int)param2 + 0x104);
  *(undefined4 *)(param1 + 0x20) = *(undefined4 *)(param2 + 0x20);
  *(undefined4 *)((int)param2 + 0x104) = 0;
  *(undefined4 *)(param2 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x21) = *(undefined1 (*) [16])(param2 + 0x21);
  *(undefined1 (*) [16])(param1 + 0x23) = *(undefined1 (*) [16])(param2 + 0x23);
  *(undefined1 (*) [16])(param2 + 0x23) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 300) = *(undefined4 *)((int)param2 + 300);
  *(undefined4 *)(param1 + 0x25) = *(undefined4 *)(param2 + 0x25);
  *(undefined4 *)((int)param2 + 300) = 0;
  *(undefined4 *)(param2 + 0x25) = 0;
  *(undefined1 (*) [16])(param1 + 0x26) = *(undefined1 (*) [16])(param2 + 0x26);
  *(undefined1 (*) [16])(param1 + 0x28) = *(undefined1 (*) [16])(param2 + 0x28);
  *(undefined1 (*) [16])(param2 + 0x28) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x154) = *(undefined4 *)((int)param2 + 0x154);
  *(undefined4 *)(param1 + 0x2a) = *(undefined4 *)(param2 + 0x2a);
  *(undefined4 *)((int)param2 + 0x154) = 0;
  *(undefined4 *)(param2 + 0x2a) = 0;
  *(undefined1 (*) [16])(param1 + 0x2b) = *(undefined1 (*) [16])(param2 + 0x2b);
  *(undefined1 (*) [16])(param1 + 0x2d) = *(undefined1 (*) [16])(param2 + 0x2d);
  *(undefined1 (*) [16])(param2 + 0x2d) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x17c) = *(undefined4 *)((int)param2 + 0x17c);
  *(undefined4 *)(param1 + 0x2f) = *(undefined4 *)(param2 + 0x2f);
  *(undefined4 *)((int)param2 + 0x17c) = 0;
  *(undefined4 *)(param2 + 0x2f) = 0;
  *(undefined1 (*) [16])(param1 + 0x30) = *(undefined1 (*) [16])(param2 + 0x30);
  *(undefined1 (*) [16])(param1 + 0x32) = *(undefined1 (*) [16])(param2 + 0x32);
  *(undefined1 (*) [16])(param2 + 0x32) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x1a4) = *(undefined4 *)((int)param2 + 0x1a4);
  *(undefined4 *)(param1 + 0x34) = *(undefined4 *)(param2 + 0x34);
  *(undefined4 *)((int)param2 + 0x1a4) = 0;
  *(undefined4 *)(param2 + 0x34) = 0;
  *(undefined1 (*) [16])(param1 + 0x35) = *(undefined1 (*) [16])(param2 + 0x35);
  *(undefined1 (*) [16])(param1 + 0x37) = *(undefined1 (*) [16])(param2 + 0x37);
  *(undefined1 (*) [16])(param2 + 0x37) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x1cc) = *(undefined4 *)((int)param2 + 0x1cc);
  *(undefined4 *)(param1 + 0x39) = *(undefined4 *)(param2 + 0x39);
  uVar1 = *(undefined4 *)(param2 + 0x3a);
  *(undefined4 *)(param2 + 0x3a) = 0;
  *(undefined4 *)((int)param2 + 0x1cc) = 0;
  *(undefined4 *)(param2 + 0x39) = 0;
  *(undefined4 *)(param1 + 0x3a) = uVar1;
  uVar1 = *(undefined4 *)((int)param2 + 0x1d4);
  *(undefined4 *)((int)param2 + 0x1d4) = 0;
  *(undefined4 *)((int)param1 + 0x1d4) = uVar1;
  uVar1 = *(undefined4 *)(param2 + 0x3b);
  *(undefined4 *)(param2 + 0x3b) = 0;
  *(undefined4 *)(param1 + 0x3b) = uVar1;
  *(undefined1 (*) [16])(param1 + 0x3c) = *(undefined1 (*) [16])(param2 + 0x3c);
  *(undefined1 (*) [16])(param1 + 0x3e) = *(undefined1 (*) [16])(param2 + 0x3e);
  *(undefined1 (*) [16])(param2 + 0x3e) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x204) = *(undefined4 *)((int)param2 + 0x204);
  *(undefined4 *)(param1 + 0x40) = *(undefined4 *)(param2 + 0x40);
  *(undefined4 *)((int)param2 + 0x204) = 0;
  *(undefined4 *)(param2 + 0x40) = 0;
  *(undefined1 (*) [16])(param1 + 0x41) = *(undefined1 (*) [16])(param2 + 0x41);
  *(undefined1 (*) [16])(param1 + 0x43) = *(undefined1 (*) [16])(param2 + 0x43);
  *(undefined1 (*) [16])(param2 + 0x43) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x22c) = *(undefined4 *)((int)param2 + 0x22c);
  *(undefined4 *)(param1 + 0x45) = *(undefined4 *)(param2 + 0x45);
  *(undefined4 *)((int)param2 + 0x22c) = 0;
  *(undefined4 *)(param2 + 0x45) = 0;
  return;
}



/* F5483   WASM index 5483  Address 0x80549a15 */

void unnamed_function_5483(undefined1 *param1,undefined1 *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param1 = *param2;
  iVar2 = *(int *)(param1 + 4);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 8) != 0) {
      iVar3 = *(int *)(param1 + 8) * 0x78 + iVar2;
      do {
        iVar3 = iVar3 + -0x78;
        iVar1 = unnamed_function_5456(iVar3);
      } while (iVar2 != iVar1);
      iVar3 = *(int *)(param1 + 4);
    }
    *(int *)(param1 + 8) = (iVar2 - iVar3) / 0x78;
    unnamed_function_14769(iVar3);
    *(undefined4 *)(param1 + 0xc) = 0;
    *(undefined8 *)(param1 + 4) = 0;
  }
  *(undefined4 *)(param1 + 0xc) = *(undefined4 *)(param2 + 0xc);
  *(undefined8 *)(param1 + 4) = *(undefined8 *)(param2 + 4);
  *(undefined4 *)(param2 + 0xc) = 0;
  *(undefined8 *)(param2 + 4) = 0;
  if (*(int *)(param1 + 0x10) != 0) {
    unnamed_function_211(param1 + 0x10,*(int *)(param1 + 0x10));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
    *(undefined4 *)(param1 + 0x18) = 0;
    *(undefined8 *)(param1 + 0x10) = 0;
  }
  *(undefined4 *)(param1 + 0x18) = *(undefined4 *)(param2 + 0x18);
  *(undefined8 *)(param1 + 0x10) = *(undefined8 *)(param2 + 0x10);
  *(undefined4 *)(param2 + 0x18) = 0;
  *(undefined8 *)(param2 + 0x10) = 0;
  unnamed_function_240(param1 + 0x20,param2 + 0x20);
  unnamed_function_240(param1 + 0x48,param2 + 0x48);
  unnamed_function_240(param1 + 0x70,param2 + 0x70);
  unnamed_function_240(param1 + 0x98,param2 + 0x98);
  param1[200] = param2[200];
  *(undefined8 *)(param1 + 0xc0) = *(undefined8 *)(param2 + 0xc0);
  return;
}



/* F5484   WASM index 5484  Address 0x80549b57 */

void unnamed_function_5484(undefined1 *param1,undefined1 *param2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param2 + 4);
  *(undefined8 *)(param2 + 4) = 0;
  *(undefined8 *)(param1 + 4) = uVar2;
  uVar1 = *(undefined4 *)(param2 + 0xc);
  *(undefined4 *)(param2 + 0xc) = 0;
  *param1 = *param2;
  *(undefined4 *)(param1 + 0xc) = uVar1;
  uVar2 = *(undefined8 *)(param2 + 0x10);
  *(undefined8 *)(param2 + 0x10) = 0;
  *(undefined8 *)(param1 + 0x10) = uVar2;
  uVar1 = *(undefined4 *)(param2 + 0x18);
  *(undefined4 *)(param2 + 0x18) = 0;
  *(undefined4 *)(param1 + 0x18) = uVar1;
  *(undefined1 (*) [16])(param1 + 0x20) = *(undefined1 (*) [16])(param2 + 0x20);
  *(undefined1 (*) [16])(param1 + 0x30) = *(undefined1 (*) [16])(param2 + 0x30);
  *(undefined1 (*) [16])(param2 + 0x30) = ZEXT816(0);
  *(undefined4 *)(param1 + 0x44) = *(undefined4 *)(param2 + 0x44);
  *(undefined4 *)(param1 + 0x40) = *(undefined4 *)(param2 + 0x40);
  *(undefined4 *)(param2 + 0x44) = 0;
  *(undefined4 *)(param2 + 0x40) = 0;
  *(undefined1 (*) [16])(param1 + 0x48) = *(undefined1 (*) [16])(param2 + 0x48);
  *(undefined1 (*) [16])(param1 + 0x58) = *(undefined1 (*) [16])(param2 + 0x58);
  *(undefined1 (*) [16])(param2 + 0x58) = ZEXT816(0);
  *(undefined4 *)(param1 + 0x6c) = *(undefined4 *)(param2 + 0x6c);
  *(undefined4 *)(param1 + 0x68) = *(undefined4 *)(param2 + 0x68);
  *(undefined4 *)(param2 + 0x6c) = 0;
  *(undefined4 *)(param2 + 0x68) = 0;
  *(undefined1 (*) [16])(param1 + 0x70) = *(undefined1 (*) [16])(param2 + 0x70);
  *(undefined1 (*) [16])(param1 + 0x80) = *(undefined1 (*) [16])(param2 + 0x80);
  *(undefined1 (*) [16])(param2 + 0x80) = ZEXT816(0);
  *(undefined4 *)(param1 + 0x94) = *(undefined4 *)(param2 + 0x94);
  *(undefined4 *)(param1 + 0x90) = *(undefined4 *)(param2 + 0x90);
  *(undefined4 *)(param2 + 0x94) = 0;
  *(undefined4 *)(param2 + 0x90) = 0;
  *(undefined1 (*) [16])(param1 + 0x98) = *(undefined1 (*) [16])(param2 + 0x98);
  *(undefined1 (*) [16])(param1 + 0xa8) = *(undefined1 (*) [16])(param2 + 0xa8);
  *(undefined1 (*) [16])(param2 + 0xa8) = ZEXT816(0);
  *(undefined4 *)(param1 + 0xbc) = *(undefined4 *)(param2 + 0xbc);
  *(undefined4 *)(param1 + 0xb8) = *(undefined4 *)(param2 + 0xb8);
  *(undefined4 *)(param2 + 0xbc) = 0;
  *(undefined4 *)(param2 + 0xb8) = 0;
  *(undefined1 (*) [16])(param1 + 0xc0) = *(undefined1 (*) [16])(param2 + 0xc0);
  return;
}



/* F5485   WASM index 5485  Address 0x80549d27 */

undefined1 * unnamed_function_5485(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *param1_00;
  undefined1 *puVar4;
  int param1_01;
  int iVar5;
  undefined1 *param1_02;
  int param2_00;
  uint uVar6;
  
  iVar2 = param1[1];
  uVar3 = iVar2 + 1;
  if (0x1249249 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = param1[2] << 1;
  if (uVar6 <= uVar3) {
    uVar6 = uVar3;
  }
  uVar3 = 0x1249249;
  if ((uint)param1[2] < 0x924924) {
    uVar3 = uVar6;
  }
  if (uVar3 < 0x124924a) {
    iVar1 = export::_Znwm(uVar3 * 0xe0);
    param1_00 = (undefined1 *)(iVar1 + iVar2 * 0xe0);
    param1_00[0xd8] = 0;
    *param1_00 = 0;
    if (*(char *)(param2 + 0xd8) == '\x01') {
      unnamed_function_5332(param1_00,param2);
      param1_00[0xd8] = 1;
      iVar2 = param1[1];
    }
    iVar1 = iVar2 * -0xe0;
    puVar4 = param1_00 + iVar1;
    param1_01 = *param1;
    if (iVar2 != 0) {
      iVar5 = iVar2 * 0xe0;
      param2_00 = param1_01;
      do {
        param1_02 = param1_00 + iVar1;
        *param1_02 = 0;
        param1_02[0xd8] = 0;
        if (*(char *)(param2_00 + 0xd8) == '\x01') {
          unnamed_function_5332(param1_02,param2_00);
          param1_02[0xd8] = 1;
        }
        param2_00 = param2_00 + 0xe0;
        iVar1 = iVar1 + 0xe0;
      } while (iVar1 != 0);
      do {
        if (*(char *)(param1_01 + 0xd8) == '\x01') {
          unnamed_function_5330(param1_01);
        }
        param1_01 = param1_01 + 0xe0;
        iVar5 = iVar5 + -0xe0;
      } while (iVar5 != 0);
      param1_01 = *param1;
    }
    *param1 = (int)puVar4;
    param1[2] = uVar3;
    param1[1] = (iVar2 * 0xe0 + 0xe0) / 0xe0;
    if (param1_01 != 0) {
      unnamed_function_14769(param1_01);
    }
    return param1_00 + 0xe0;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F5486   WASM index 5486  Address 0x80549e93 */

void unnamed_function_5486(undefined1 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  *param1 = 0;
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_240(param1 + 8,auStack_28);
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



/* F5487   WASM index 5487  Address 0x80549ff3 */

void unnamed_function_5487(undefined1 *param1,int param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  iVar2 = -0x40;
  do {
    uVar7 = *(undefined4 *)(iVar2 + 0x194010);
    uVar4 = unnamed_function_14745(uVar7);
    if (0x7fffffee < uVar4) goto code_r0x8054a40f;
    if (uVar4 < 0xb) {
      uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
      ppppuVar5 = &pppuStack_c;
    }
    else {
      ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar5;
      uStack_8 = uVar4;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,uVar7,ppppuVar5);
    }
    *(undefined1 *)((int)ppppuVar5 + uVar4) = 0;
    iVar6 = unnamed_function_5467(param2,&pppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    if (iVar6 != 0) {
      uStack_14 = uVar7;
      uStack_10 = unnamed_function_14745(uVar7);
      uVar4 = unnamed_function_14745(uVar7);
      if (0x7fffffee < uVar4) goto code_r0x8054a40f;
      if (uVar4 < 0xb) {
        uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
        ppppuVar5 = &pppuStack_c;
      }
      else {
        ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar5;
        uStack_8 = uVar4;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,uVar7,ppppuVar5);
      }
      *(undefined1 *)((int)ppppuVar5 + uVar4) = 0;
      unnamed_function_5465(&uStack_40,param2,&pppuStack_c);
      uStack_b0 = CONCAT44(uStack_10,uStack_14);
      uStack_d8 = uStack_40;
      auStack_d0 = auStack_38;
      auStack_c0 = auStack_28;
      unnamed_function_7016(param1,&uStack_b0,&uStack_d8);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0);
  iVar2 = -0x108;
  do {
    uVar7 = *(undefined4 *)(iVar2 + 0x194118);
    uStack_48 = uVar7;
    uStack_44 = unnamed_function_14745(uVar7);
    uStack_e0 = CONCAT44(uStack_44,uStack_48);
    iVar6 = unnamed_function_7015(param1,&uStack_e0);
    if (iVar6 == 0) {
      uVar4 = unnamed_function_14745(uVar7);
      if (0x7fffffee < uVar4) {
code_r0x8054a40f:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar4 < 0xb) {
        uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
        ppppuVar5 = &pppuStack_c;
      }
      else {
        ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar5;
        uStack_8 = uVar4;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,uVar7,ppppuVar5);
      }
      *(undefined1 *)((int)ppppuVar5 + uVar4) = 0;
      iVar6 = unnamed_function_5467(param2,&pppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      if (iVar6 != 0) {
        uStack_50 = uVar7;
        uStack_4c = unnamed_function_14745(uVar7);
        uVar4 = unnamed_function_14745(uVar7);
        if (0x7fffffee < uVar4) goto code_r0x8054a40f;
        if (uVar4 < 0xb) {
          uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
          ppppuVar5 = &pppuStack_c;
        }
        else {
          ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
          pppuStack_c = ppppuVar5;
          uStack_8 = uVar4;
        }
        if (uVar4 != 0) {
          memory_copy(0,0,uVar4,uVar7,ppppuVar5);
        }
        *(undefined1 *)((int)ppppuVar5 + uVar4) = 0;
        unnamed_function_5465(&uStack_78,param2,&pppuStack_c);
        uStack_e8 = CONCAT44(uStack_4c,uStack_50);
        uStack_110 = uStack_78;
        auStack_108 = auStack_70;
        auStack_f8 = auStack_60;
        unnamed_function_7016(param1,&uStack_e8,&uStack_110);
        if (uStack_4 < 0) {
          unnamed_function_14769(pppuStack_c);
        }
      }
    }
    iVar2 = iVar2 + 4;
    if (iVar2 == 0) {
      piVar9 = (int *)0x1c0b84;
      if (*(char *)(param2 + 0xdc0) == '\x05') {
        piVar9 = *(int **)(param2 + 0xde0);
      }
      iVar2 = piVar9[1];
      if (iVar2 != 0) {
        iVar8 = *piVar9;
        iVar6 = 0;
        do {
          piVar9 = (int *)(iVar6 + iVar8);
          uStack_a8 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),0);
          uStack_a0 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),8);
          iStack_98 = piVar9[8];
          iStack_94 = piVar9[9];
          iVar10 = (int)*(char *)((int)piVar9 + 0xb);
          iStack_7c = piVar9[1];
          if (-1 < iVar10) {
            iStack_7c = iVar10;
          }
          iStack_80 = *piVar9;
          if (-1 < iVar10) {
            iStack_80 = (int)piVar9;
          }
          if (iStack_94 != 0) {
            *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
          }
          iStack_90 = piVar9[10];
          iStack_8c = piVar9[0xb];
          uVar1 = *(undefined8 *)(piVar9 + 10);
          if (iStack_8c != 0) {
            *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
          }
          iStack_88 = piVar9[0xc];
          iStack_84 = piVar9[0xd];
          if (iStack_84 != 0) {
            *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
          }
          uStack_118 = CONCAT44(iStack_7c,iStack_80);
          uStack_140 = uStack_a8;
          auStack_138._8_4_ = iStack_98;
          auStack_138._0_8_ = uStack_a0;
          auStack_138._12_4_ = iStack_94;
          auStack_128._8_4_ = iStack_88;
          auStack_128._0_8_ = uVar1;
          auStack_128._12_4_ = iStack_84;
          unnamed_function_7016(param1,&uStack_118,&uStack_140);
          iVar6 = iVar6 + 0x38;
        } while (iVar2 * 0x38 != iVar6);
      }
      return;
    }
  } while( true );
}



/* F5488   WASM index 5488  Address 0x8054a574 */

void unnamed_function_5488(undefined4 param1,char *param2)

{
  undefined4 param1_00;
  int *piVar1;
  int param2_00;
  int iVar2;
  
  param1_00 = unnamed_function_5489(param1);
  piVar1 = (int *)0x1c0b84;
  if (*param2 == '\x05') {
    piVar1 = *(int **)(param2 + 0x20);
  }
  if (piVar1[1] != 0) {
    param2_00 = *piVar1;
    iVar2 = param2_00 + piVar1[1] * 0x38;
    do {
      unnamed_function_5468(param1_00,param2_00,param2_00 + 0x10);
      param2_00 = param2_00 + 0x38;
    } while (param2_00 != iVar2);
  }
  return;
}



/* F5489   WASM index 5489  Address 0x8054a5c8 */

undefined1 * unnamed_function_5489(undefined1 *param1)

{
  undefined4 *puVar1;
  
  param1[0xd98] = 0;
  param1[0xd68] = 0;
  param1[0xd38] = 0;
  param1[0xd08] = 0;
  param1[0xcd8] = 0;
  param1[0xca8] = 0;
  param1[0xc78] = 0;
  param1[0xc48] = 0;
  param1[0xc18] = 0;
  param1[0xc10] = 0;
  param1[0xc0c] = 0;
  param1[0xc00] = 0;
  param1[0xbfc] = 0;
  param1[0xbf0] = 0;
  param1[0xbec] = 0;
  param1[3000] = 0;
  param1[0xb88] = 0;
  param1[0xb58] = 0;
  param1[0xb28] = 0;
  param1[0xaf8] = 0;
  param1[0xac8] = 0;
  param1[0xa98] = 0;
  param1[0xa68] = 0;
  param1[0xa60] = 0;
  param1[0xa5c] = 0;
  param1[0xa50] = 0;
  param1[0xa4c] = 0;
  param1[0xa18] = 0;
  param1[0x9e8] = 0;
  param1[0x9b8] = 0;
  param1[0x988] = 0;
  param1[0x958] = 0;
  param1[0x928] = 0;
  param1[0x920] = 0;
  param1[0x91c] = 0;
  param1[0x8e8] = 0;
  param1[0x8b8] = 0;
  param1[0x8b0] = 0;
  param1[0x8ac] = 0;
  param1[0x8a0] = 0;
  param1[0x89c] = 0;
  param1[0x890] = 0;
  param1[0x88c] = 0;
  param1[0x880] = 0;
  param1[0x87c] = 0;
  param1[0x870] = 0;
  param1[0x86c] = 0;
  param1[0x860] = 0;
  param1[0x85c] = 0;
  param1[0x850] = 0;
  param1[0x84c] = 0;
  param1[0x840] = 0;
  param1[0x83c] = 0;
  param1[0x830] = 0;
  param1[0x82c] = 0;
  param1[0x820] = 0;
  param1[0x81c] = 0;
  param1[0x810] = 0;
  param1[0x80c] = 0;
  param1[0x7d8] = 0;
  param1[0x7a8] = 0;
  param1[0x778] = 0;
  param1[0x748] = 0;
  param1[0x718] = 0;
  param1[0x6e8] = 0;
  param1[0x6e0] = 0;
  param1[0x6dc] = 0;
  param1[0x6a8] = 0;
  param1[0x6a0] = 0;
  param1[0x698] = 0;
  param1[0x5a0] = 0;
  param1[0x570] = 0;
  param1[0x540] = 0;
  param1[0x510] = 0;
  param1[0x4e0] = 0;
  param1[0x4b0] = 0;
  param1[0x480] = 0;
  param1[0x478] = 0;
  param1[0x470] = 0;
  param1[0x448] = 0;
  param1[0x440] = 0;
  param1[0x3f0] = 0;
  param1[1000] = 0;
  param1[0x3e0] = 0;
  param1[0x188] = 0;
  param1[0x158] = 0;
  param1[0x128] = 0;
  param1[0xf8] = 0;
  param1[0xf0] = 0;
  param1[0xec] = 0;
  param1[0xe0] = 0;
  param1[0xdc] = 0;
  param1[0xa8] = 0;
  param1[0x78] = 0;
  param1[0x48] = 0;
  param1[0x40] = 0;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 0xdb0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xda0) = ZEXT816(0);
  *(undefined8 *)(param1 + 0xdd8) = 0;
  *(undefined1 (*) [16])(param1 + 0xdc8) = ZEXT816(0);
  *(undefined4 *)(param1 + 0x38) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x28) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x50) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x60) = ZEXT816(0);
  param1[0x70] = 0;
  *(undefined1 (*) [16])(param1 + 0x80) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x90) = ZEXT816(0);
  param1[0xa0] = 0;
  *(undefined1 (*) [16])(param1 + 0xb0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xc0) = ZEXT816(0);
  param1[0xd0] = 0;
  param1[0x120] = 0;
  *(undefined1 (*) [16])(param1 + 0x100) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x110) = ZEXT816(0);
  param1[0x150] = 0;
  *(undefined1 (*) [16])(param1 + 0x140) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x130) = ZEXT816(0);
  param1[0x180] = 0;
  *(undefined1 (*) [16])(param1 + 0x160) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x170) = ZEXT816(0);
  param1[0x1b0] = 0;
  *(undefined1 (*) [16])(param1 + 400) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x1a0) = ZEXT816(0);
  param1[0x418] = 0;
  *(undefined1 (*) [16])(param1 + 0x3f8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x408) = ZEXT816(0);
  param1[0x4a8] = 0;
  *(undefined1 (*) [16])(param1 + 0x488) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x498) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x4c8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x4b8) = ZEXT816(0);
  param1[0x4d8] = 0;
  param1[0x508] = 0;
  *(undefined1 (*) [16])(param1 + 0x4f8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x4e8) = ZEXT816(0);
  param1[0x538] = 0;
  *(undefined1 (*) [16])(param1 + 0x528) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x518) = ZEXT816(0);
  param1[0x568] = 0;
  *(undefined1 (*) [16])(param1 + 0x558) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x548) = ZEXT816(0);
  param1[0x598] = 0;
  *(undefined1 (*) [16])(param1 + 0x588) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x578) = ZEXT816(0);
  param1[0x5c8] = 0;
  *(undefined1 (*) [16])(param1 + 0x5b8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x5a8) = ZEXT816(0);
  param1[0x6d0] = 0;
  *(undefined1 (*) [16])(param1 + 0x6c0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x6b0) = ZEXT816(0);
  param1[0x710] = 0;
  *(undefined1 (*) [16])(param1 + 0x700) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x6f0) = ZEXT816(0);
  param1[0x740] = 0;
  *(undefined1 (*) [16])(param1 + 0x730) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x720) = ZEXT816(0);
  param1[0x770] = 0;
  *(undefined1 (*) [16])(param1 + 0x760) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x750) = ZEXT816(0);
  param1[0x7a0] = 0;
  *(undefined1 (*) [16])(param1 + 0x790) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x780) = ZEXT816(0);
  param1[2000] = 0;
  *(undefined1 (*) [16])(param1 + 0x7c0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x7b0) = ZEXT816(0);
  param1[0x800] = 0;
  *(undefined1 (*) [16])(param1 + 0x7f0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x7e0) = ZEXT816(0);
  param1[0x8e0] = 0;
  *(undefined1 (*) [16])(param1 + 0x8d0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x8c0) = ZEXT816(0);
  param1[0x910] = 0;
  *(undefined1 (*) [16])(param1 + 0x900) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x8f0) = ZEXT816(0);
  param1[0x950] = 0;
  *(undefined1 (*) [16])(param1 + 0x940) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x930) = ZEXT816(0);
  param1[0x980] = 0;
  *(undefined1 (*) [16])(param1 + 0x970) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x960) = ZEXT816(0);
  param1[0x9b0] = 0;
  *(undefined1 (*) [16])(param1 + 0x9a0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x990) = ZEXT816(0);
  param1[0x9e0] = 0;
  *(undefined1 (*) [16])(param1 + 0x9d0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x9c0) = ZEXT816(0);
  param1[0xa10] = 0;
  *(undefined1 (*) [16])(param1 + 0xa00) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x9f0) = ZEXT816(0);
  param1[0xa40] = 0;
  *(undefined1 (*) [16])(param1 + 0xa30) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xa20) = ZEXT816(0);
  param1[0xa90] = 0;
  *(undefined1 (*) [16])(param1 + 0xa80) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xa70) = ZEXT816(0);
  param1[0xac0] = 0;
  *(undefined1 (*) [16])(param1 + 0xab0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xaa0) = ZEXT816(0);
  param1[0xaf0] = 0;
  *(undefined1 (*) [16])(param1 + 0xae0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xad0) = ZEXT816(0);
  param1[0xb20] = 0;
  *(undefined1 (*) [16])(param1 + 0xb10) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb00) = ZEXT816(0);
  param1[0xb50] = 0;
  *(undefined1 (*) [16])(param1 + 0xb40) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb30) = ZEXT816(0);
  param1[0xb80] = 0;
  *(undefined1 (*) [16])(param1 + 0xb70) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb60) = ZEXT816(0);
  param1[0xbb0] = 0;
  *(undefined1 (*) [16])(param1 + 0xba0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb90) = ZEXT816(0);
  param1[0xbe0] = 0;
  *(undefined1 (*) [16])(param1 + 0xbd0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xbc0) = ZEXT816(0);
  param1[0xc40] = 0;
  *(undefined1 (*) [16])(param1 + 0xc30) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xc20) = ZEXT816(0);
  param1[0xc70] = 0;
  *(undefined1 (*) [16])(param1 + 0xc60) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xc50) = ZEXT816(0);
  param1[0xca0] = 0;
  *(undefined1 (*) [16])(param1 + 0xc90) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xc80) = ZEXT816(0);
  param1[0xcd0] = 0;
  *(undefined1 (*) [16])(param1 + 0xcc0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xcb0) = ZEXT816(0);
  param1[0xd00] = 0;
  *(undefined1 (*) [16])(param1 + 0xcf0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xce0) = ZEXT816(0);
  param1[0xd30] = 0;
  *(undefined1 (*) [16])(param1 + 0xd20) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xd10) = ZEXT816(0);
  param1[0xd60] = 0;
  *(undefined1 (*) [16])(param1 + 0xd50) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xd40) = ZEXT816(0);
  param1[0xd90] = 0;
  *(undefined1 (*) [16])(param1 + 0xd80) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xd70) = ZEXT816(0);
  param1[0xdc0] = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  param1[0xde8] = 0;
  *(undefined4 **)(param1 + 0xde4) = puVar1;
  *(undefined1 (*) [16])(param1 + 0xdf0) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xe00) = ZEXT816(0);
  param1[0xe10] = 0;
  *(undefined4 **)(param1 + 0xde0) = puVar1 + 3;
  return param1;
}



/* F5490   WASM index 5490  Address 0x8054b46a */

void unnamed_function_5490(undefined1 (*param1) [16],int param2,int *param3)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined8 uStack_38;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (param3[1] == 0) {
    unnamed_function_5487(param1,param2);
    return;
  }
  piVar4 = (int *)0x1c0b90;
  if (*(char *)*param3 == '\x03') {
    piVar4 = *(int **)((char *)*param3 + 0x10);
  }
  if (param3[1] == 2) {
    if (*(char *)(*param3 + 0x28) == '\x02') {
      bVar1 = -1 < *(char *)((int)piVar4 + 0xb);
      iVar6 = piVar4[1];
      if (bVar1) {
        iVar6 = (int)*(char *)((int)piVar4 + 0xb);
      }
      if (iVar6 == 4) {
        piVar3 = (int *)*piVar4;
        if (bVar1) {
          piVar3 = piVar4;
        }
        if (*piVar3 == 0x6b6e6162) {
          piVar4 = (int *)(param2 + 0x820);
code_r0x8054b572:
          if (((char)piVar4[3] == '\x01') &&
             (uVar7 = (uint)*(double *)(*param3 + 0x30), uVar7 < (uint)piVar4[1])) {
            iVar6 = *piVar4 + uVar7 * 0xe0;
            if (*(char *)(iVar6 + 0xd8) != '\x01') {
              *(undefined8 *)param1[2] = 0;
              param1[1] = ZEXT816(0);
              *param1 = ZEXT816(0);
              return;
            }
            unnamed_function_5445(param1,iVar6);
            return;
          }
          *(undefined8 *)param1[2] = 0;
          param1[1] = ZEXT816(0);
          *param1 = ZEXT816(0);
          return;
        }
      }
      else if (iVar6 == 5) {
        piVar3 = (int *)*piVar4;
        if (bVar1) {
          piVar3 = piVar4;
        }
        if (*piVar3 == 0x65766e69 && (char)piVar3[1] == 'n') {
          piVar4 = (int *)(param2 + 0x810);
          goto code_r0x8054b572;
        }
      }
      else if (iVar6 == 6) {
        piVar3 = (int *)*piVar4;
        if (bVar1) {
          piVar3 = piVar4;
        }
        if (*piVar3 == 0x766e6971 && (short)piVar3[1] == 0x6e65) {
          piVar4 = (int *)(param2 + 0x830);
          goto code_r0x8054b572;
        }
      }
    }
  }
  else if (param3[1] == 3) {
    iVar10 = (int)*(char *)((int)piVar4 + 0xb);
    iVar6 = piVar4[1];
    if (-1 < iVar10) {
      iVar6 = iVar10;
    }
    if (iVar6 == 4) {
      piVar3 = (int *)*piVar4;
      if (-1 < iVar10) {
        piVar3 = piVar4;
      }
      if (*piVar3 == 0x6b6f6f6c) {
        iVar6 = *param3;
        piVar3 = (int *)0x1c0b90;
        if (*(char *)(iVar6 + 0x28) == '\x03') {
          piVar3 = *(int **)(iVar6 + 0x38);
        }
        iVar8 = (int)*(char *)((int)piVar3 + 0xb);
        iVar10 = piVar3[1];
        if (-1 < iVar8) {
          iVar10 = iVar8;
        }
        if (iVar10 == 5) {
          piVar5 = (int *)*piVar3;
          if (-1 < iVar8) {
            piVar5 = piVar3;
          }
          if ((*piVar5 == 0x69757165 && (char)piVar5[1] == 'p') &&
             (*(char *)(param2 + 0x3e0) == '\x01')) {
            uVar7 = (uint)*(double *)(iVar6 + 0x58);
            if (1 < (byte)(*(char *)(iVar6 + 0x50) - 1U)) {
              uVar7 = 0;
            }
            if (*(uint *)(param2 + 900) <= uVar7) {
              *(undefined8 *)param1[2] = 0;
              param1[1] = ZEXT816(0);
              *param1 = ZEXT816(0);
              return;
            }
            unnamed_function_5445(param1,*(int *)(param2 + 0x380) + uVar7 * 0xd8);
            return;
          }
        }
      }
    }
  }
  unnamed_function_5465(param1,param2,piVar4);
  if (1 < (uint)param3[1]) {
    iVar6 = 0x28;
    uVar7 = 1;
    do {
      pcVar9 = (char *)(*param3 + iVar6);
      if (*pcVar9 == '\x02') {
        pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param1,(int)*(double *)(pcVar9 + 8));
      }
      else {
        piVar4 = (int *)0x1c0b90;
        if (*pcVar9 == '\x03') {
          piVar4 = *(int **)(pcVar9 + 0x10);
        }
        iVar10 = (int)*(char *)((int)piVar4 + 0xb);
        iStack_2c = piVar4[1];
        if (-1 < iVar10) {
          iStack_2c = iVar10;
        }
        iStack_30 = *piVar4;
        if (-1 < iVar10) {
          iStack_30 = (int)piVar4;
        }
        uStack_38 = CONCAT44(iStack_2c,iStack_30);
        pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_38);
      }
      auStack_28 = *pauVar2;
      uStack_18 = *(undefined4 *)pauVar2[1];
      piStack_14 = *(int **)(pauVar2[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_10 = *(undefined4 *)(pauVar2[1] + 8);
      piStack_c = *(int **)(pauVar2[1] + 0xc);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      uStack_8 = *(undefined4 *)pauVar2[2];
      piStack_4 = *(int **)(pauVar2[2] + 4);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      unnamed_function_241(param1,auStack_28);
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar6 = iVar6 + 0x28;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param3[1]);
  }
  return;
}



/* F5491   WASM index 5491  Address 0x8054b96c */

void unnamed_function_5491(int param1,undefined8 *param2)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 (*param2_00) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined4 uVar11;
  undefined1 auVar12 [16];
  int iVar13;
  undefined8 auStack_2b0 [7];
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  char *pcStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [12];
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = *param2;
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 5;
  uStack_8 = uStack_10;
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  uStack_3c = 2;
  uStack_40 = 0x146670;
  piStack_18 = piStack_14 + 3;
  if (*(char *)(param1 + 0xde8) == '\0') {
    uStack_58 = 0;
    iStack_54 = 0;
    uStack_68 = 2;
    auStack_50 = ZEXT816(0);
    uStack_60 = *(undefined8 *)(param1 + 0x28);
  }
  else {
    auVar12 = *(undefined1 (*) [16])(param1 + 0xde8);
    uStack_68 = auVar12[0];
    uStack_67 = auVar12._1_7_;
    uStack_60 = auVar12._8_8_;
    uStack_58 = *(undefined4 *)(param1 + 0xdf8);
    iStack_54 = *(int *)(param1 + 0xdfc);
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    iVar7 = *(int *)(param1 + 0xe04);
    auStack_50._0_8_ = *(undefined8 *)(param1 + 0xe00);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    auStack_50._8_4_ = *(undefined4 *)(param1 + 0xe08);
    auStack_50._12_4_ = *(int *)(param1 + 0xe0c);
    if (auStack_50._12_4_ != 0) {
      *(int *)(auStack_50._12_4_ + 4) = *(int *)(auStack_50._12_4_ + 4) + 1;
    }
  }
  uStack_198 = 0x200146670;
  uStack_1c0 = CONCAT71(uStack_67,uStack_68);
  auStack_1b8._8_4_ = uStack_58;
  auStack_1b8._0_8_ = uStack_60;
  auStack_1b8._12_4_ = iStack_54;
  auStack_1a8 = auStack_50;
  unnamed_function_7016(auStack_38,&uStack_198,&uStack_1c0);
  _auStack_78 = ZEXT816(0);
  uStack_88 = 0;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  uStack_90 = 4;
  piVar2 = (int *)0x0;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_74._0_4_ = puVar4;
  auStack_78 = (undefined1  [4])(puVar4 + 3);
  uStack_94 = 0;
  pcStack_9c = (char *)0x0;
  uStack_98 = 0;
  uStack_e8 = 0;
  if (uStack_10._4_4_ != 0) {
    iVar6 = uStack_10._4_4_ * 0x28;
    iVar7 = (int)uStack_10;
    iVar3 = 0;
    do {
      param2_00 = (undefined1 (*) [16])(iVar3 + iVar7);
      auStack_1e8 = *param2_00;
      pauVar8 = param2_00 + 1;
      uStack_b8 = *(undefined4 *)*pauVar8;
      iStack_b4 = *(int *)(param2_00[1] + 4);
      uVar1 = *(undefined8 *)*pauVar8;
      if (iStack_b4 != 0) {
        *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
      }
      uStack_b0 = *(undefined4 *)(param2_00[1] + 8);
      iStack_ac = *(int *)(param2_00[1] + 0xc);
      if (iStack_ac != 0) {
        *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
      }
      pauVar9 = param2_00 + 2;
      uStack_a8 = *(undefined4 *)*pauVar9;
      iStack_a4 = *(int *)(param2_00[2] + 4);
      uStack_1c8 = *(undefined8 *)*pauVar9;
      if (iStack_a4 != 0) {
        *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
      }
      auStack_1d8._8_4_ = uStack_b0;
      auStack_1d8._0_8_ = uVar1;
      auStack_1d8._12_4_ = iStack_ac;
      auStack_c8 = auStack_1e8;
      unnamed_function_7013(&uStack_90,auStack_1e8);
      if (uStack_98 == uStack_94) {
        pcVar5 = (char *)unnamed_function_551(&pcStack_9c,param2_00);
      }
      else {
        pauVar10 = (undefined1 (*) [16])(pcStack_9c + uStack_98 * 0x28);
        *pauVar10 = *param2_00;
        *(undefined4 *)pauVar10[1] = *(undefined4 *)*pauVar8;
        iVar13 = *(int *)(param2_00[1] + 4);
        *(int *)(pauVar10[1] + 4) = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        *(undefined4 *)(pauVar10[1] + 8) = *(undefined4 *)(param2_00[1] + 8);
        iVar13 = *(int *)(param2_00[1] + 0xc);
        *(int *)(pauVar10[1] + 0xc) = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        *(undefined4 *)pauVar10[2] = *(undefined4 *)*pauVar9;
        iVar13 = *(int *)(param2_00[2] + 4);
        *(int *)(pauVar10[2] + 4) = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        pcVar5 = pauVar10[2] + 8;
      }
      uStack_98 = ((int)pcVar5 - (int)pcStack_9c) / 0x28;
      iVar3 = iVar3 + 0x28;
      piVar2 = piStack_7c;
      uStack_e8 = uStack_80;
    } while (iVar6 != iVar3);
  }
  uStack_cc = 4;
  uStack_d0 = 0x13d444;
  uStack_218 = CONCAT71(uStack_8f,uStack_90);
  uStack_f0 = uStack_88;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  uStack_e0 = auStack_78;
  iStack_dc = auStack_74._0_4_;
  if (auStack_74._0_4_ != 0) {
    *(int *)(auStack_74._0_4_ + 4) = *(int *)(auStack_74._0_4_ + 4) + 1;
  }
  uStack_d8 = auStack_74._4_4_;
  iStack_d4 = auStack_74._8_4_;
  if (auStack_74._8_4_ != 0) {
    *(int *)(auStack_74._8_4_ + 4) = *(int *)(auStack_74._8_4_ + 4) + 1;
  }
  uStack_1f0 = 0x40013d444;
  auStack_210._8_4_ = uStack_e8;
  auStack_210._0_8_ = uStack_88;
  auStack_210._12_4_ = piVar2;
  auStack_200 = _auStack_78;
  uStack_f8 = uStack_218;
  piStack_e4 = piVar2;
  unnamed_function_7016(auStack_38,&uStack_1f0,&uStack_218);
  if (uStack_98 < 2) {
    uVar11 = 0x1c0b90;
    if (*pcStack_9c == '\x03') {
      uVar11 = *(undefined4 *)(pcStack_9c + 0x10);
    }
    iVar7 = unnamed_function_5467(param1,uVar11);
    if (iVar7 == 0) {
      uStack_15c = 3;
      uStack_160 = 0x13c1c1;
      uStack_188 = 1;
      uStack_178 = 0;
      uStack_180 = 0x3ff0000000000000;
      auStack_170 = ZEXT816(0);
      uStack_240 = 0x3ff0000000000000;
      uStack_238 = 0;
      auStack_230 = ZEXT816(0);
      uStack_220 = 0x30013c1c1;
      uStack_248 = CONCAT71(uStack_187,1);
      unnamed_function_7016(auStack_38,&uStack_220,&uStack_248);
      goto code_r0x8054bfdb;
    }
  }
  uStack_12c = 5;
  uStack_130 = 0x14147f;
  unnamed_function_5490(&uStack_158,param1,&pcStack_9c);
  uStack_250 = CONCAT44(uStack_12c,uStack_130);
  uStack_278 = uStack_158;
  auStack_270 = auStack_150;
  auStack_260 = auStack_140;
  unnamed_function_7016(auStack_38,&uStack_250,&uStack_278);
code_r0x8054bfdb:
  uStack_18c = 10;
  uStack_190 = 0x13dac9;
  auStack_2b0[0] = 0xa0013dac9;
  unnamed_function_6993(auStack_2b0,auStack_38);
  if (pcStack_9c != (char *)0x0) {
    unnamed_function_211(&pcStack_9c,pcStack_9c);
    unnamed_function_14769(pcStack_9c);
  }
  uVar11 = auStack_74._8_4_;
  if (((int *)auStack_74._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_74._8_4_ + 4), *(int *)(auStack_74._8_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._8_4_ + 8) * 4))(auStack_74._8_4_);
    iVar7 = *(int *)(uVar11 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar11 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  uVar11 = auStack_74._0_4_;
  if (((int *)auStack_74._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_74._0_4_ + 4), *(int *)(auStack_74._0_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._0_4_ + 8) * 4))(auStack_74._0_4_);
    iVar7 = *(int *)(uVar11 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar11 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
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
  uVar11 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar7 = *(int *)(uVar11 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar11 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  return;
}



/* F5492   WASM index 5492  Address 0x8054c240 */

void unnamed_function_5492(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0xbec) == '\0') {
    *(undefined1 *)(param1 + 0xbec) = 1;
    *(undefined4 *)(param1 + 0xbe8) = 0;
    *(undefined8 *)(param1 + 0xbe0) = 0;
    uStack_28 = 0;
    auStack_30[0] = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *(undefined2 *)((int)piStack_1c + 0x16) = 0xa00;
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    *(undefined2 *)(piStack_1c + 5) = uRam00139c33;
    *(undefined8 *)(piStack_1c + 3) = uRam00139c2b;
    uStack_4 = 1;
    _auStack_18 = ZEXT216(0);
    piStack_20 = piStack_1c + 3;
    puStack_8 = auStack_30;
    uStack_40 = CONCAT44(1,puStack_8);
    unnamed_function_5491(param1,&uStack_40);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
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
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  if (*(char *)(param1 + 0xbfc) == '\0') {
    *(undefined1 *)(param1 + 0xbfc) = 1;
    *(undefined4 *)(param1 + 0xbf8) = 0;
    *(undefined8 *)(param1 + 0xbf0) = 0;
    uStack_28 = 0;
    auStack_30[0] = 3;
    piVar2 = (int *)export::_Znwm(0x18);
    *piVar2 = 0x174328;
    piVar2[1] = 0;
    piVar2[2] = 0;
    puVar3 = (undefined8 *)export::_Znwm(0x10);
    piVar2[4] = 0xf;
    piVar2[5] = -0x7ffffff0;
    piVar2[3] = (int)puVar3;
    *(undefined1 *)((int)puVar3 + 0xf) = 0;
    *(ulonglong *)((int)puVar3 + 7) = CONCAT71(uRam00134f90,uRam00134f8f);
    *puVar3 = CONCAT17(uRam00134f8f,uRam00134f88);
    uStack_34 = 1;
    piStack_20 = piVar2 + 3;
    _auStack_18 = ZEXT216(0);
    puStack_38 = auStack_30;
    uStack_48 = CONCAT44(1,puStack_38);
    piStack_1c = piVar2;
    unnamed_function_5491(param1,&uStack_48);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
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
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F5493   WASM index 5493  Address 0x8054c5db */

void unnamed_function_5493(undefined4 *param1,undefined4 param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 uVar4;
  uint param4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar11 = 0;
  piVar8 = (int *)*param1;
  if (3 < *(uint *)(param3 + 8)) {
    iVar11 = **(int **)(param3 + 4);
  }
  uStack_34 = 9;
  uStack_38 = 0x1426f8;
  uStack_58 = 0x9001426f8;
  iVar5 = unnamed_function_5523(&uStack_58);
  iVar9 = *piVar8;
  iVar10 = iVar9;
  if (*(char *)(iVar9 + 0xbec) == '\x01') {
    if (*(int *)(iVar9 + 0xbe0) != 0) {
      *(undefined4 *)(iVar9 + 0xbe4) = 0;
      unnamed_function_14769(*(int *)(iVar9 + 0xbe0));
      iVar10 = *piVar8;
    }
    *(undefined4 *)(iVar9 + 0xbe8) = 0;
    *(undefined8 *)(iVar9 + 0xbe0) = 0;
  }
  else {
    *(undefined1 *)(iVar9 + 0xbec) = 1;
    *(undefined4 *)(iVar9 + 0xbe8) = 0;
    *(undefined8 *)(iVar9 + 0xbe0) = 0;
  }
  if (*(char *)(iVar10 + 0xbfc) == '\x01') {
    iVar9 = *(int *)(iVar10 + 0xbf0);
    if (iVar9 != 0) {
      unnamed_function_5087((int *)(iVar10 + 0xbf0),iVar9);
      unnamed_function_14769(*(undefined4 *)(iVar10 + 0xbf0));
    }
  }
  else {
    *(undefined1 *)(iVar10 + 0xbfc) = 1;
  }
  *(undefined4 *)(iVar10 + 0xbf8) = 0;
  *(undefined8 *)(iVar10 + 0xbf0) = 0;
  if (0 < iVar11) {
    param4 = 4;
    do {
      if (*(uint *)(param3 + 8) < iVar5 + param4) break;
      uStack_3c = 9;
      uStack_40 = 0x1426f8;
      iVar10 = *piVar8;
      uStack_60 = 0x9001426f8;
      unnamed_function_5528(&uStack_30,&uStack_60,param3,param4);
      unnamed_function_5501(iVar10,&uStack_30);
      uVar4 = auStack_14._8_4_;
      if (((int *)auStack_14._8_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      uVar4 = auStack_14._0_4_;
      if (((int *)auStack_14._0_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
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
      iVar11 = iVar11 + -1;
      param4 = iVar5 + param4;
    } while (iVar11 != 0);
  }
  iVar11 = *piVar8;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_20;
  _auStack_28 = auVar1 << 0x40;
  uStack_30 = 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *(undefined2 *)((int)puVar6 + 0x16) = 0xa00;
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined2 *)(puVar6 + 5) = uRam00139c33;
  *(undefined8 *)(puVar6 + 3) = uRam00139c2b;
  uStack_44 = 1;
  _auStack_18 = ZEXT216(0);
  uStack_20._0_4_ = puVar6 + 3;
  uStack_20._4_4_ = puVar6;
  puStack_48 = &uStack_30;
  uStack_68 = CONCAT44(1,puStack_48);
  unnamed_function_5491(iVar11,&uStack_68);
  uVar4 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
    iVar11 = *(int *)(uVar4 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
    iVar11 = *(int *)(uVar4 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar11 = piVar3[2];
    if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar11 = *piVar8;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uStack_20;
  _auStack_28 = auVar2 << 0x40;
  uStack_30 = 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  puVar7 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar6 + 4) = 0x800000100000000f;
  puVar6[3] = puVar7;
  *(undefined1 *)((int)puVar7 + 0xf) = 0;
  *(ulonglong *)((int)puVar7 + 7) = CONCAT71(uRam00134f90,uRam00134f8f);
  *puVar7 = CONCAT17(uRam00134f8f,uRam00134f88);
  uStack_4c = 1;
  uStack_20._0_4_ = puVar6 + 3;
  uStack_20._4_4_ = puVar6;
  _auStack_18 = ZEXT216(0);
  puStack_50 = &uStack_30;
  uStack_70 = CONCAT44(1,puStack_50);
  unnamed_function_5491(iVar11,&uStack_70);
  uVar4 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
    iVar11 = *(int *)(uVar4 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
    iVar11 = *(int *)(uVar4 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar11 = piVar3[2];
    if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((*(char *)(piVar8[4] + 8) == '\0') &&
     (iVar11 = (**(code **)((ulonglong)(uint)piVar8[3] * 4))(piVar8 + 1), iVar11 != 0)) {
    uStack_8 = 0x139c4b;
    _auStack_28 = ZEXT816(0);
    _auStack_18 = ZEXT816(0);
    uStack_30 = 4;
    uStack_4 = 0xc;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_14._0_4_ = puVar6;
    auStack_18 = (undefined1  [4])(puVar6 + 3);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    uStack_a0 = CONCAT71(uStack_2f,uStack_30);
    auStack_98 = _auStack_28;
    uStack_80 = auStack_14._4_8_;
    uStack_88 = _auStack_18;
    unnamed_function_5354(iVar11,&uStack_78,&uStack_a0);
  }
  return;
}



/* F5494   WASM index 5494  Address 0x8054cc9a */

void unnamed_function_5494(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  longlong lVar11;
  undefined4 *puVar12;
  undefined4 param1_00;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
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
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  undefined1 uStack_80;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar12 = (undefined4 *)*param1;
  uStack_c = 4;
  uStack_10 = 0x13b744;
  param1_00 = *puVar12;
  uStack_d0 = 0x40013b744;
  uVar5 = unnamed_function_7014(param2,&uStack_d0);
  unnamed_function_5501(param1_00,uVar5);
  uVar5 = *puVar12;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_98;
  _auStack_a0 = auVar1 << 0x40;
  uStack_a8 = 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *(undefined2 *)((int)puVar6 + 0x16) = 0xa00;
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined2 *)(puVar6 + 5) = uRam00139c33;
  *(undefined8 *)(puVar6 + 3) = uRam00139c2b;
  uStack_14 = 1;
  _auStack_90 = ZEXT216(0);
  uStack_98._0_4_ = puVar6 + 3;
  uStack_98._4_4_ = puVar6;
  puStack_18 = &uStack_a8;
  uStack_d8 = CONCAT44(1,puStack_18);
  unnamed_function_5491(uVar5,&uStack_d8);
  uVar5 = auStack_8c._8_4_;
  if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_8c._8_4_ + 4), *(int *)(auStack_8c._8_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_8c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar9 = *(int *)(uVar5 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar5 = auStack_8c._0_4_;
  if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_8c._0_4_ + 4), *(int *)(auStack_8c._0_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_8c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar9 = *(int *)(uVar5 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar5 = *puVar12;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uStack_98;
  _auStack_a0 = auVar2 << 0x40;
  uStack_a8 = 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  puVar7 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar6 + 4) = 0x800000100000000f;
  puVar6[3] = puVar7;
  *(undefined1 *)((int)puVar7 + 0xf) = 0;
  *(ulonglong *)((int)puVar7 + 7) = CONCAT71(uRam00134f90,uRam00134f8f);
  *puVar7 = CONCAT17(uRam00134f8f,uRam00134f88);
  uStack_1c = 1;
  uStack_98._0_4_ = puVar6 + 3;
  uStack_98._4_4_ = puVar6;
  _auStack_90 = ZEXT216(0);
  puStack_20 = &uStack_a8;
  uStack_e0 = CONCAT44(1,puStack_20);
  unnamed_function_5491(uVar5,&uStack_e0);
  uVar5 = auStack_8c._8_4_;
  if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_8c._8_4_ + 4), *(int *)(auStack_8c._8_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_8c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar9 = *(int *)(uVar5 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar5 = auStack_8c._0_4_;
  if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_8c._0_4_ + 4), *(int *)(auStack_8c._0_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_8c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar9 = *(int *)(uVar5 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (*(char *)(puVar12[4] + 8) == '\0') {
    uVar4 = CONCAT44(in_register_20000004,puVar12 + 1);
    iVar9 = (**(code **)((ulonglong)(uint)puVar12[3] * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar9 != 0) {
      uStack_ac = 4;
      uStack_b0 = 0x13b744;
      uStack_24 = 0x16;
      uStack_28 = 0x146a2b;
      uStack_e8 = 0x40013b744;
      uVar5 = unnamed_function_7014(param2,&uStack_e8);
      uStack_b4 = 5;
      uStack_b8 = 0x142dcc;
      uStack_f0 = 0x500142dcc;
      uVar5 = unnamed_function_7014(uVar5,&uStack_f0);
      iVar8 = unnamed_function_5749(uVar5);
      if (iVar8 == 0) {
        dVar10 = unnamed_function_5753(uVar5);
      }
      else {
        lVar11 = unnamed_function_5751(uVar5);
        dVar10 = (double)lVar11;
      }
      iVar8 = unnamed_function_5280(dVar10);
      uStack_bc = 4;
      uStack_c0 = 0x13b744;
      uStack_a8 = 2;
      _auStack_90 = ZEXT816(0);
      uStack_98 = 0;
      auStack_a0 = (undefined1  [8])(double)iVar8;
      uStack_f8 = 0x40013b744;
      uVar5 = unnamed_function_7014(param2,&uStack_f8);
      uStack_c4 = 3;
      uStack_c8 = 0x153fd3;
      uStack_100 = 0x300153fd3;
      uVar5 = unnamed_function_7014(uVar5,&uStack_100);
      iVar8 = unnamed_function_5749(uVar5);
      if (iVar8 == 0) {
        dVar10 = unnamed_function_5753(uVar5);
      }
      else {
        lVar11 = unnamed_function_5751(uVar5);
        dVar10 = (double)lVar11;
      }
      iVar8 = unnamed_function_5280(dVar10);
      uStack_54 = 2;
      uStack_70 = 0;
      uStack_80 = 2;
      _auStack_68 = ZEXT816(0);
      dStack_78 = (double)iVar8;
      puStack_58 = &uStack_a8;
      uStack_108 = CONCAT44(2,puStack_58);
      in_register_20000004 = (undefined4)((ulonglong)dVar10 >> 0x20);
      unnamed_function_5755(&uStack_50,&uStack_108);
      uStack_110 = CONCAT44(uStack_24,uStack_28);
      uStack_138 = uStack_50;
      auStack_130 = auStack_48;
      auStack_120 = auStack_38;
      unnamed_function_5354(iVar9,&uStack_110,&uStack_138);
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar5 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar9 = *(int *)(uVar5 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar5 = auStack_8c._8_4_;
      if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_8c._8_4_ + 4), *(int *)(auStack_8c._8_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,auStack_8c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar9 = *(int *)(uVar5 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar5 = auStack_8c._0_4_;
      if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_8c._0_4_ + 4), *(int *)(auStack_8c._0_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,auStack_8c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar9 = *(int *)(uVar5 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar3 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uStack_98._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
    }
  }
  if ((*(char *)(puVar12[8] + 8) == '\0') &&
     (iVar9 = (**(code **)((ulonglong)(uint)puVar12[7] * 4))
                        (CONCAT44(in_register_20000004,puVar12 + 5)), iVar9 != 0)) {
    uStack_8 = 0x139c4b;
    _auStack_a0 = ZEXT816(0);
    _auStack_90 = ZEXT816(0);
    uStack_a8 = 4;
    uStack_4 = 0xc;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_8c._0_4_ = puVar6;
    auStack_90 = (undefined1  [4])(puVar6 + 3);
    uStack_140 = CONCAT44(uStack_4,uStack_8);
    uStack_168 = CONCAT71(uStack_a7,uStack_a8);
    auStack_160 = _auStack_a0;
    uStack_148 = auStack_8c._4_8_;
    uStack_150 = _auStack_90;
    unnamed_function_5354(iVar9,&uStack_140,&uStack_168);
  }
  return;
}



/* F5495   WASM index 5495  Address 0x8054d52e */

void unnamed_function_5495(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  double dVar12;
  longlong lVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar14 = (int *)*param1;
  uStack_34 = 4;
  uStack_38 = 0x13b744;
  uStack_68 = 0x40013b744;
  uVar7 = unnamed_function_7014(param2,&uStack_68);
  uStack_3c = 5;
  uStack_40 = 0x142dcc;
  uStack_70 = 0x500142dcc;
  uVar7 = unnamed_function_7014(uVar7,&uStack_70);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar12 = unnamed_function_5753(uVar7);
  }
  else {
    lVar13 = unnamed_function_5751(uVar7);
    dVar12 = (double)lVar13;
  }
  iVar8 = unnamed_function_5280(dVar12);
  uStack_44 = 4;
  uStack_48 = 0x13b744;
  uStack_78 = 0x40013b744;
  uVar7 = unnamed_function_7014(param2,&uStack_78);
  uStack_4c = 3;
  uStack_50 = 0x153fd3;
  uStack_80 = 0x300153fd3;
  uVar7 = unnamed_function_7014(uVar7,&uStack_80);
  iVar9 = unnamed_function_5749(uVar7);
  if (iVar9 == 0) {
    dVar12 = unnamed_function_5753(uVar7);
  }
  else {
    lVar13 = unnamed_function_5751(uVar7);
    dVar12 = (double)lVar13;
  }
  iVar9 = unnamed_function_5280(dVar12);
  uVar7 = (undefined4)((ulonglong)dVar12 >> 0x20);
  iVar9 = iVar9 + iVar8 * 1000000;
  iVar8 = *piVar14;
  iVar15 = *(int *)(iVar8 + 0xbe4);
  if (iVar15 != 0) {
    iVar16 = 0;
    iVar17 = iVar15;
    do {
      piVar19 = (int *)(iVar16 + *(int *)(iVar8 + 0xbe0));
      if (iVar9 == *piVar19) {
        iVar15 = (iVar15 * 4 - iVar16) + -4;
        if (iVar15 != 0) {
          memory_copy(0,0,iVar15,piVar19 + 1,piVar19);
        }
        *(int *)(iVar8 + 0xbe4) = (int)piVar19 + (iVar15 - *(int *)(iVar8 + 0xbe0)) >> 2;
        iVar8 = *piVar14;
        break;
      }
      iVar16 = iVar16 + 4;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  iVar15 = *(int *)(iVar8 + 0xbf4);
  if (iVar15 != 0) {
    iVar17 = iVar15 * 0x30;
    piVar18 = *(int **)(iVar8 + 0xbf0);
    piVar19 = piVar18;
    do {
      iVar17 = iVar17 + -0x30;
      piVar3 = piVar18;
      piVar4 = piVar19;
      if (iVar9 == *piVar18) goto joined_r0x8054d6de;
      piVar18 = piVar18 + 0xc;
      piVar19 = piVar19 + 0xc;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
code_r0x8054d74f:
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_20;
  _auStack_28 = auVar1 << 0x40;
  uStack_30 = 3;
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  *(undefined2 *)((int)puVar10 + 0x16) = 0xa00;
  *puVar10 = 0x174328;
  *(undefined8 *)(puVar10 + 1) = 0;
  *(undefined2 *)(puVar10 + 5) = uRam00139c33;
  *(undefined8 *)(puVar10 + 3) = uRam00139c2b;
  uStack_54 = 1;
  _auStack_18 = ZEXT816(0);
  uStack_20._0_4_ = puVar10 + 3;
  uStack_20._4_4_ = puVar10;
  puStack_58 = &uStack_30;
  uStack_88 = CONCAT44(1,puStack_58);
  unnamed_function_5491(iVar8,&uStack_88);
  uVar5 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,auStack_14._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar5 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,auStack_14._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar19 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,uStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = piVar19[2];
    if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  iVar8 = *piVar14;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uStack_20;
  _auStack_28 = auVar2 << 0x40;
  uStack_30 = 3;
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  *puVar10 = 0x174328;
  *(undefined8 *)(puVar10 + 1) = 0;
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar10 + 4) = 0x800000100000000f;
  puVar10[3] = puVar11;
  *(undefined1 *)((int)puVar11 + 0xf) = 0;
  *(ulonglong *)((int)puVar11 + 7) = CONCAT71(uRam00134f90,uRam00134f8f);
  *puVar11 = CONCAT17(uRam00134f8f,uRam00134f88);
  uStack_5c = 1;
  uStack_20._0_4_ = puVar10 + 3;
  uStack_20._4_4_ = puVar10;
  _auStack_18 = ZEXT816(0);
  puStack_60 = &uStack_30;
  uStack_90 = CONCAT44(1,puStack_60);
  unnamed_function_5491(iVar8,&uStack_90);
  uVar5 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,auStack_14._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar5 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,auStack_14._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar19 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,uStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = piVar19[2];
    if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((*(char *)(piVar14[4] + 8) == '\0') &&
     (iVar8 = (**(code **)((ulonglong)(uint)piVar14[3] * 4))(CONCAT44(uVar7,piVar14 + 1)),
     iVar8 != 0)) {
    uStack_8 = 0x139c4b;
    _auStack_28 = ZEXT816(0);
    _auStack_18 = ZEXT816(0);
    uStack_30 = 4;
    uStack_4 = 0xc;
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    puVar10[5] = 0;
    *puVar10 = 0x1743b8;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    auStack_14._0_4_ = puVar10;
    auStack_18 = (undefined1  [4])(puVar10 + 3);
    uStack_98 = CONCAT44(uStack_4,uStack_8);
    uStack_c0 = CONCAT71(uStack_2f,uStack_30);
    auStack_b8 = _auStack_28;
    uStack_a0 = auStack_14._4_8_;
    uStack_a8 = _auStack_18;
    unnamed_function_5354(iVar8,&uStack_98,&uStack_c0);
  }
  return;
joined_r0x8054d6de:
  for (; iVar17 != 0; iVar17 = iVar17 + -0x30) {
    *piVar3 = piVar3[0xc];
    dVar12 = (double)CONCAT44((int)((ulonglong)dVar12 >> 0x20),piVar3 + 2);
    unnamed_function_240(piVar3 + 2,piVar3 + 0xe);
    uVar7 = (undefined4)((ulonglong)dVar12 >> 0x20);
    piVar3 = piVar3 + 0xc;
    piVar4 = piVar4 + 0xc;
  }
  unnamed_function_5087((int *)(iVar8 + 0xbf0),(int)piVar18 + ((int)piVar4 - (int)piVar19));
  iVar8 = *piVar14;
  goto code_r0x8054d74f;
}



/* F5496   WASM index 5496  Address 0x8054dba4 */

void unnamed_function_5496(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  undefined4 param1_01;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  
  uVar1 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  param1_01 = unnamed_function_7012(param3,1);
  iVar7 = *param2;
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(param1_00);
  }
  else {
    lVar6 = unnamed_function_5751(param1_00);
    dVar5 = (double)lVar6;
  }
  iVar2 = unnamed_function_5280(dVar5);
  iVar3 = unnamed_function_5749(param1_01);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(param1_01);
  }
  else {
    lVar6 = unnamed_function_5751(param1_01);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  iVar3 = *(int *)(iVar7 + 0xbe4);
  if (iVar3 != 0) {
    iVar3 = iVar3 << 2;
    piVar8 = *(int **)(iVar7 + 0xbe0);
    do {
      if (iVar4 + iVar2 * 1000000 == *piVar8) {
        uVar1 = 0x3ff0000000000000;
        break;
      }
      piVar8 = piVar8 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5497   WASM index 5497  Address 0x8054dc7c */

void unnamed_function_5497(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)*param1;
  if (piVar3[1] == 0) {
    iVar4 = 0;
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar3[1]);
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
      piVar1 = (int *)0x0;
    }
    else {
      iVar4 = *piVar3;
    }
  }
  if ((char)piVar3[2] == '\0') {
    iVar4 = piVar3[3];
  }
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x24) == '\x01')) {
    uStack_8 = 0x139c4b;
    auStack_28 = ZEXT816(0);
    _auStack_18 = ZEXT816(0);
    uStack_30 = 4;
    uStack_4 = 0xc;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    auStack_18._4_4_ = puVar2;
    auStack_18._0_4_ = puVar2 + 3;
    uStack_38 = CONCAT44(uStack_4,uStack_8);
    uStack_60 = CONCAT71(uStack_2f,uStack_30);
    auStack_58 = auStack_28;
    uStack_40 = uStack_10;
    uStack_48 = auStack_18;
    unnamed_function_5354(iVar4,&uStack_38,&uStack_60);
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5498   WASM index 5498  Address 0x8054ddfe */

void unnamed_function_5498(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  double dVar11;
  longlong lVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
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
  undefined4 auStack_c0 [2];
  double dStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar13 = (int *)*param2;
  uVar2 = unnamed_function_7012(param3,0);
  uVar3 = unnamed_function_7012(param3,1);
  iVar4 = unnamed_function_5754(uVar3);
  if ((*(char *)(*piVar13 + 0x24) == '\x01') && (iVar5 = unnamed_function_5754(uVar2), iVar5 != 0))
  {
    uStack_4 = 4;
    uStack_8 = 0x142bfb;
    uStack_108 = 0x400142bfb;
    uVar3 = unnamed_function_7014(uVar2,&uStack_108);
    iVar5 = unnamed_function_5749(uVar3);
    if (iVar5 == 0) {
      dVar11 = unnamed_function_5753(uVar3);
    }
    else {
      lVar12 = unnamed_function_5751(uVar3);
      dVar11 = (double)lVar12;
    }
    iVar5 = unnamed_function_5280(dVar11);
    uStack_c = 2;
    uStack_10 = 0x146670;
    uStack_110 = 0x200146670;
    uVar3 = unnamed_function_7014(uVar2,&uStack_110);
    iVar7 = unnamed_function_5749(uVar3);
    if (iVar7 == 0) {
      dVar11 = unnamed_function_5753(uVar3);
    }
    else {
      lVar12 = unnamed_function_5751(uVar3);
      dVar11 = (double)lVar12;
    }
    iVar7 = unnamed_function_5280(dVar11);
    uVar3 = (undefined4)((ulonglong)dVar11 >> 0x20);
    iVar8 = unnamed_function_4422(iVar5,iVar7);
    if (iVar8 == 0) {
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar6 + 0x17) = 0;
      *puVar6 = 0x174328;
      *(undefined8 *)(puVar6 + 1) = 0;
      *(undefined1 *)(puVar6 + 3) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar6;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar6 + 3;
    }
    else {
      uStack_3c = 0xb;
      uStack_40 = 0x14682e;
      uStack_6c = 2;
      iVar8 = *piVar13;
      uStack_b0 = 0.0;
      dStack_b8 = (double)iVar5;
      auStack_c0[0] = CONCAT31(auStack_c0[0]._1_3_,2);
      uStack_a8 = 0;
      piStack_a4 = (int *)0x0;
      uStack_a0 = 0;
      piStack_9c = (int *)0x0;
      uStack_88 = 0;
      dStack_90 = (double)iVar7;
      uStack_98 = CONCAT31(uStack_98._1_3_,2);
      _auStack_80 = ZEXT816(0);
      puStack_70 = auStack_c0;
      uStack_118 = CONCAT44(2,puStack_70);
      unnamed_function_5755(&uStack_68,&uStack_118);
      uStack_120 = CONCAT44(uStack_3c,uStack_40);
      uStack_148 = uStack_68;
      auStack_140 = auStack_60;
      auStack_130 = auStack_50;
      unnamed_function_5359(auStack_38,iVar8,&uStack_120,&uStack_148);
      iVar5 = unnamed_function_5754(auStack_38);
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar7 = piStack_14[2];
        if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar7 = piStack_1c[2];
        if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar7 = piStack_24[2];
        if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar14 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar7 = piVar14[2];
        if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar9 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,auStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar7 = *(int *)(uVar9 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar14 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,uStack_88._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar7 = piVar14[2];
        if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar14 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar7 = piStack_9c[1], piStack_9c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar7 = piVar14[2];
        if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar14 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar7 = piVar14[2];
        if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar14 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44(uVar3,uStack_b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar7 = piVar14[2];
        if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if (iVar5 == 0) {
        uStack_c4 = 9;
        uStack_c8 = 0x137d8e;
        uStack_150 = 0x900137d8e;
        uVar9 = unnamed_function_7014(uVar2,&uStack_150);
        uStack_b0 = 0.0;
        dStack_b8 = 1.0;
        auStack_c0[0] = CONCAT31(auStack_c0[0]._1_3_,2);
        uStack_a8 = 0;
        piStack_a4 = (int *)0x0;
        uStack_a0 = 0;
        piStack_9c = (int *)0x0;
        iVar5 = unnamed_function_5759(uVar9,auStack_c0);
        piVar14 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar7 = piStack_9c[1], piStack_9c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar7 = piVar14[2];
          if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
            uVar1 = CONCAT44(uVar3,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar14 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar7 = piVar14[2];
          if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
            uVar1 = CONCAT44(uVar3,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar14 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar3,uStack_b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar7 = piVar14[2];
          if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
            uVar1 = CONCAT44(uVar3,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if (iVar5 == 0) {
          *(undefined8 *)(*param1 + 8) = 0;
          (*param1)[0] = 3;
          puVar6 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puVar6 + 0x17) = 0;
          *puVar6 = 0x174328;
          *(undefined8 *)(puVar6 + 1) = 0;
          *(undefined1 *)(puVar6 + 3) = 0;
          *(undefined4 **)(param1[1] + 4) = puVar6;
          *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
          *(undefined4 **)param1[1] = puVar6 + 3;
        }
        else {
          iVar5 = piVar13[1];
          if (*(char *)(iVar5 + 0x85c) == '\x01') {
            uStack_cc = 4;
            uStack_d0 = 0x1314fc;
            uStack_158 = 0x4001314fc;
            uVar9 = unnamed_function_7014(uVar2,&uStack_158);
            iVar7 = unnamed_function_4610(uVar9);
            if (*(int *)(iVar5 + 0x854) != 0) {
              iVar8 = *(int *)(iVar5 + 0x854) << 2;
              piVar14 = *(int **)(iVar5 + 0x850);
              do {
                if (iVar7 == *piVar14) {
                  uStack_d4 = 4;
                  uStack_d8 = 0x1314fc;
                  uStack_160 = 0x4001314fc;
                  pcVar10 = (char *)unnamed_function_7014(uVar2,&uStack_160);
                  if (*pcVar10 == '\x02') {
                    unnamed_function_3716(param1,0x1678a4);
                    return;
                  }
                  break;
                }
                piVar14 = piVar14 + 1;
                iVar8 = iVar8 + -4;
              } while (iVar8 != 0);
            }
          }
          if (iVar4 == 0) {
            if (*(char *)(piVar13[1] + 0x86c) == '\x01') {
              uStack_dc = 4;
              uStack_e0 = 0x1314fc;
              uStack_168 = 0x4001314fc;
              pcVar10 = (char *)unnamed_function_7014(uVar2,&uStack_168);
              if (*pcVar10 == '\x02') {
                uStack_e4 = 4;
                uStack_e8 = 0x1314fc;
                iVar7 = piVar13[1];
                uStack_170 = 0x4001314fc;
                uVar9 = unnamed_function_7014(uVar2,&uStack_170);
                iVar5 = unnamed_function_4610(uVar9);
                iVar4 = *(int *)(iVar7 + 0x864);
                if (iVar4 != 0) {
                  iVar4 = iVar4 << 2;
                  piVar14 = *(int **)(iVar7 + 0x860);
                  do {
                    if (*piVar14 == iVar5) goto code_r0x8054e72a;
                    piVar14 = piVar14 + 1;
                    iVar4 = iVar4 + -4;
                  } while (iVar4 != 0);
                }
              }
            }
            uStack_fc = 4;
            uStack_100 = 0x1314fc;
            uStack_ec = 0x25;
            uStack_f0 = 0x15120c;
            iVar5 = piVar13[2];
            uStack_178 = 0x4001314fc;
            uVar2 = unnamed_function_7014(uVar2,&uStack_178);
            iVar4 = unnamed_function_4610(uVar2);
            uStack_f4 = 1;
            uStack_a8 = 0;
            piStack_a4 = (int *)0x0;
            dStack_b8 = (double)CONCAT71(dStack_b8._1_7_,2);
            auStack_c0[0] = 0x13ae65;
            uStack_a0 = 0;
            piStack_9c = (int *)0x0;
            uStack_98 = 0;
            piStack_94 = (int *)0x0;
            uStack_b0 = (double)iVar4;
            puStack_f8 = auStack_c0;
            uStack_180 = CONCAT44(1,puStack_f8);
            unnamed_function_5756(auStack_38,&uStack_180);
            uStack_188 = CONCAT44(uStack_ec,uStack_f0);
            unnamed_function_5370(iVar5,0x130000ae,&uStack_188,auStack_38);
            unnamed_function_517(auStack_38);
            piVar13 = piStack_94;
            if ((piStack_94 != (int *)0x0) &&
               (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(uVar3,piStack_94);
              (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar1);
              uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = piVar13[2];
              if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar3,piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
                uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar13 = piStack_9c;
            if ((piStack_9c != (int *)0x0) &&
               (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(uVar3,piStack_9c);
              (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar1);
              uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar4 = piVar13[2];
              if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
                uVar1 = CONCAT44(uVar3,piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
                uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar13 = piStack_a4;
            if ((piStack_a4 != (int *)0x0) &&
               (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(CONCAT44(uVar3,piStack_a4));
              iVar4 = piVar13[2];
              if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
              }
            }
            *(undefined8 *)param1[2] = 0;
            param1[1] = ZEXT816(0);
            *param1 = ZEXT816(0);
          }
          else {
code_r0x8054e72a:
            unnamed_function_3716(param1,0x169ed9);
          }
        }
      }
      else {
        *(undefined8 *)(*param1 + 8) = 0;
        (*param1)[0] = 3;
        puVar6 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar6 + 0x17) = 0;
        *puVar6 = 0x174328;
        *(undefined8 *)(puVar6 + 1) = 0;
        *(undefined1 *)(puVar6 + 3) = 0;
        *(undefined4 **)(param1[1] + 4) = puVar6;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(undefined4 **)param1[1] = puVar6 + 3;
      }
    }
  }
  else {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar6 + 0x17) = 0;
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined1 *)(puVar6 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar6;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar6 + 3;
  }
  return;
}



/* F5499   WASM index 5499  Address 0x8054e94e */

void unnamed_function_5499(undefined1 *param1,int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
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
  
  piVar8 = (int *)*param2;
  iVar9 = *piVar8;
  if (*(char *)(iVar9 + 0x24) == '\0') {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_2c = 0xb;
    uStack_30 = 0x14682e;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    auStack_d0 = *pauVar4;
    iVar10 = *(int *)(pauVar4[1] + 4);
    uStack_c0 = *(double *)pauVar4[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar10 = *(int *)(pauVar4[1] + 0xc);
    uStack_b8 = *(undefined8 *)(pauVar4[1] + 8);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    uStack_b0 = *(undefined4 *)pauVar4[2];
    piStack_ac = *(int **)(pauVar4[2] + 4);
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
    auVar11 = *pauVar4;
    uStack_a8 = auVar11._0_4_;
    piStack_a4 = auVar11._4_4_;
    uStack_a0 = auVar11._8_4_;
    uStack_9c = auVar11._12_4_;
    uStack_98 = *(undefined4 *)pauVar4[1];
    piStack_94 = *(int **)(pauVar4[1] + 4);
    if (piStack_94 != (int *)0x0) {
      piStack_94[1] = piStack_94[1] + 1;
    }
    iVar10 = *(int *)(pauVar4[1] + 0xc);
    uStack_90 = *(double *)(pauVar4[1] + 8);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar10 = *(int *)(pauVar4[2] + 4);
    uStack_88 = *(undefined8 *)pauVar4[2];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    uStack_5c = 2;
    puStack_60 = auStack_d0;
    uStack_d8 = CONCAT44(2,puStack_60);
    unnamed_function_5755(&uStack_58,&uStack_d8);
    uStack_e0 = CONCAT44(uStack_2c,uStack_30);
    uStack_108 = uStack_58;
    auStack_100 = auStack_50;
    auStack_f0 = auStack_40;
    unnamed_function_5359(auStack_28,iVar9,&uStack_e0,&uStack_108);
    iVar9 = unnamed_function_5754(auStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_88._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_90._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar10 = piStack_94[1], piStack_94[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_c0._4_4_));
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (iVar9 == 0) {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    }
    else {
      uStack_64 = 0x27;
      uStack_68 = 0x15127a;
      iVar10 = piVar8[1];
      uVar5 = unnamed_function_7012(param3,0);
      iVar9 = unnamed_function_5749(uVar5);
      if (iVar9 == 0) {
        dVar6 = unnamed_function_5753(uVar5);
      }
      else {
        lVar7 = unnamed_function_5751(uVar5);
        dVar6 = (double)lVar7;
      }
      iVar9 = unnamed_function_5280(dVar6);
      uStack_b8 = 0;
      auStack_d0[8] = 2;
      auStack_d0._0_4_ = 0x142d78;
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      uStack_a8 = 0;
      piStack_a4 = (int *)0x0;
      uStack_c0 = (double)iVar9;
      uVar5 = unnamed_function_7012(param3,1);
      iVar9 = unnamed_function_5749(uVar5);
      if (iVar9 == 0) {
        dVar6 = unnamed_function_5753(uVar5);
      }
      else {
        lVar7 = unnamed_function_5751(uVar5);
        dVar6 = (double)lVar7;
      }
      iVar9 = unnamed_function_5280(dVar6);
      uStack_6c = 2;
      uStack_88 = 0;
      uStack_98 = CONCAT31(uStack_98._1_3_,2);
      uStack_a0 = 0x153f6f;
      _auStack_80 = ZEXT816(0);
      uStack_90 = (double)iVar9;
      puStack_70 = auStack_d0;
      uStack_110 = CONCAT44(2,puStack_70);
      uVar5 = (undefined4)((ulonglong)dVar6 >> 0x20);
      unnamed_function_5756(auStack_28,&uStack_110);
      uStack_118 = CONCAT44(uStack_64,uStack_68);
      unnamed_function_5370(iVar10,0x130000af,&uStack_118,auStack_28);
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        uVar3 = CONCAT44(uVar5,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piStack_4[2];
        if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)
         ) {
        uVar3 = CONCAT44(uVar5,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piStack_c[2];
        if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piStack_14[2];
        if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar8 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar3 = CONCAT44(uVar5,auStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar8 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar5,uStack_88._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar8 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar8 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar8 = uStack_b8._4_4_;
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))
                  (CONCAT44(uVar5,uStack_b8._4_4_));
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
    }
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}


