
/* F5100   WASM index 5100  Address 0x804f2f47 */

void unnamed_function_5100(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4224;
  if ((piRam001e4224 != (int *)0x0) &&
     (iVar2 = piRam001e4224[1], piRam001e4224[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e421c;
  if ((piRam001e421c != (int *)0x0) &&
     (iVar2 = piRam001e421c[1], piRam001e421c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e4214;
  if ((piRam001e4214 != (int *)0x0) &&
     (iVar2 = piRam001e4214[1], piRam001e4214[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5101   WASM index 5101  Address 0x804f3054 */

void unnamed_function_5101(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e422c;
  if ((piRam001e422c != (int *)0x0) &&
     (iVar2 = piRam001e422c[1], piRam001e422c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5102   WASM index 5102  Address 0x804f30b2 */

void unnamed_function_5102(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  if (cRam001e46c4 == '\0') {
    puVar1 = (undefined4 *)export::_Znwm(0x68);
    *puVar1 = 0x17430c;
    *(undefined8 *)(puVar1 + 1) = 0;
    memory_fill(0,0x58,0,puVar1 + 4);
    param1[1] = puVar1;
    *param1 = puVar1 + 4;
    uStack_28 = 1;
    auStack_38 = ZEXT816(0);
    uStack_18 = 0;
    uStack_20 = 0x3ff0000000000000;
    uStack_48 = 0x3ff0000000000000;
    uStack_40 = 0;
    uStack_50 = CONCAT71(uStack_27,1);
    auStack_10 = auStack_38;
    unnamed_function_178(param1,&uStack_50);
  }
  else {
    unnamed_function_5103(param1);
  }
  return;
}



/* F5103   WASM index 5103  Address 0x804f317b */

void unnamed_function_5103(undefined4 *param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar5 = unnamed_function_5754(0x1e4200);
  iStack_14 = iRam001e4214;
  uStack_18 = uRam001e4210;
  if (iVar5 == 0) {
    if (cRam001e4231 == '\0') {
      cRam001e4231 = '\x01';
      uStack_28._4_4_ = (int *)0xd;
      uStack_28._0_4_ = 0x1337b2;
      uStack_58 = 0x1337b2;
      uStack_54 = 0xd;
      unnamed_function_6500(auStack_40,&uStack_58);
      iStack_44 = 0x192668;
      uStack_48 = 0x1863;
      unnamed_function_2900(&uStack_28,auStack_40,auStack_50);
      piVar4 = piRam001e422c;
      uRam001e4228 = (undefined4)uStack_28;
      piRam001e422c = uStack_28._4_4_;
      uStack_28 = 0;
      if (piVar4 != (int *)0x0) {
        iVar5 = piVar4[1];
        piVar4[1] = iVar5 + -1;
        if (iVar5 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(auStack_50[0]);
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar5 = piStack_3c[2];
        if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      *param1 = uRam001e4228;
      piVar4 = piRam001e422c;
      param1[1] = piRam001e422c;
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
    }
    else {
      *param1 = uRam001e4228;
      piVar4 = piRam001e422c;
      param1[1] = piRam001e422c;
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
    }
  }
  else {
    auStack_38 = auRam001e4200;
    if (iRam001e4214 != 0) {
      *(int *)(iRam001e4214 + 4) = *(int *)(iRam001e4214 + 4) + 1;
    }
    iVar5 = iRam001e421c;
    uVar1 = uRam001e4218;
    if (iRam001e421c != 0) {
      *(int *)(iRam001e421c + 4) = *(int *)(iRam001e421c + 4) + 1;
    }
    iVar3 = iRam001e4224;
    uVar2 = uRam001e4220;
    if (iRam001e4224 != 0) {
      *(int *)(iRam001e4224 + 4) = *(int *)(iRam001e4224 + 4) + 1;
    }
    puVar6 = (undefined4 *)export::_Znwm(0x68);
    *puVar6 = 0x17430c;
    *(undefined8 *)(puVar6 + 1) = 0;
    memory_fill(0,0x58,0,puVar6 + 4);
    param1[1] = puVar6;
    *param1 = puVar6 + 4;
    iStack_4 = iVar3;
    uStack_8 = uVar2;
    iStack_c = iVar5;
    uStack_10 = uVar1;
    uStack_28 = auStack_38._0_8_;
    uStack_20 = auStack_38._8_8_;
    uStack_80 = auStack_38._0_8_;
    uStack_78 = auStack_38._8_8_;
    uStack_70 = CONCAT44(iStack_14,uStack_18);
    auStack_68._4_4_ = iVar5;
    auStack_68._0_4_ = uVar1;
    auStack_68._8_4_ = uVar2;
    auStack_68._12_4_ = iVar3;
    unnamed_function_178(param1,&uStack_80);
  }
  return;
}



/* F5104   WASM index 5104  Address 0x804f34bb */

void unnamed_function_5104(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 (*param1_00) [16];
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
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
  undefined8 uStack_188;
  undefined1 aauStack_180 [2] [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 aauStack_148 [2] [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  uStack_4 = 6;
  uStack_8 = 0x13578a;
  uStack_118 = 0x60013578a;
  uVar4 = unnamed_function_7014(param3,&uStack_118);
  iVar5 = unnamed_function_7011(uVar4);
  if (iVar5 != 0) {
    do {
      uVar7 = unnamed_function_7012(uVar4,uVar3);
      iVar5 = unnamed_function_5754(uVar7);
      if ((iVar5 != 0) && (iVar5 = unnamed_function_7011(uVar7), iVar5 != 0)) {
        uStack_34 = 0xb;
        uStack_38 = 0x13601e;
        uStack_120 = 0xb0013601e;
        uVar8 = unnamed_function_7014(param3,&uStack_120);
        unnamed_function_5117(auStack_30,uVar7,uVar8);
        auStack_60 = auStack_30;
        uStack_50 = uStack_20;
        piStack_4c = piStack_1c;
        if (piStack_1c != (int *)0x0) {
          piStack_1c[1] = piStack_1c[1] + 1;
        }
        uStack_48 = uStack_18;
        piStack_44 = piStack_14;
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        uStack_40 = uStack_10;
        piStack_3c = piStack_c;
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        aauStack_148[0] = auStack_30;
        unnamed_function_5118(0x1e41b8,uVar3,aauStack_148);
        unnamed_function_5106(auStack_30);
        piVar2 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      uVar9 = unnamed_function_7011(uVar4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar9);
  }
  uStack_64 = 6;
  uStack_68 = 0x135cbd;
  uStack_150 = 0x600135cbd;
  uVar4 = unnamed_function_7014(param3,&uStack_150);
  iVar5 = unnamed_function_7011(uVar4);
  if (iVar5 != 0) {
    uVar3 = 0;
    do {
      uVar7 = unnamed_function_7012(uVar4,uVar3);
      uStack_6c = 10;
      uStack_70 = 0x136013;
      uStack_158 = 0xa00136013;
      uVar8 = unnamed_function_7014(param3,&uStack_158);
      unnamed_function_5117(auStack_30,uVar7,uVar8);
      aauStack_180[0] = auStack_30;
      unnamed_function_5118(0x1e41c4,uVar3,aauStack_180);
      uVar9 = unnamed_function_7011(uVar4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar9);
  }
  iVar5 = 0;
  do {
    uStack_78 = *(undefined4 *)(iVar5 + 0x192654);
    uStack_74 = unnamed_function_14745(uStack_78);
    uStack_188 = CONCAT44(uStack_74,uStack_78);
    uVar4 = unnamed_function_7014(param3,&uStack_188);
    iVar6 = unnamed_function_7011(uVar4);
    if (iVar6 != 0) {
      uVar3 = 0;
      do {
        uVar7 = unnamed_function_7012(uVar4,uVar3);
        iVar6 = unnamed_function_5754(uVar7);
        if ((iVar6 != 0) && (iVar6 = unnamed_function_7011(uVar7), iVar6 != 0)) {
          uStack_a4 = 9;
          uStack_a8 = 0x136043;
          uStack_190 = 0x900136043;
          uVar8 = unnamed_function_7014(param3,&uStack_190);
          unnamed_function_5117(auStack_a0,uVar7,uVar8);
          uStack_198 = uStack_80;
          auStack_1a8 = auStack_90;
          auStack_1b8 = auStack_a0;
          uVar7 = 0x1e417c;
          cVar1 = *(char *)(iVar5 + 0x192650);
          if (cVar1 == '\0') {
            uVar7 = 0x1e4188;
          }
          unnamed_function_5118(uVar7,uVar3,auStack_1b8);
          uStack_b0 = *(undefined4 *)(iVar5 + 0x192658);
          uStack_ac = unnamed_function_14745(uStack_b0);
          uStack_1c0 = CONCAT44(uStack_ac,uStack_b0);
          uVar7 = 0x1e4194;
          if (cVar1 == '\0') {
            uVar7 = 0x1e41a0;
          }
          uVar8 = unnamed_function_7014(param3,&uStack_1c0);
          param1_00 = (undefined1 (*) [16])unnamed_function_7012(uVar8,uVar3);
          iVar6 = unnamed_function_5754(param1_00);
          if (iVar6 == 0) {
            auStack_d8._8_8_ = 0;
            auStack_d8[0] = 3;
            puStack_c4 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puStack_c4 + 0x17) = 0;
            *puStack_c4 = 0x174328;
            *(undefined8 *)(puStack_c4 + 1) = 0;
            *(undefined1 *)(puStack_c4 + 3) = 0;
            uStack_c0 = 0;
            iStack_bc = 0;
            uStack_b8 = 0;
            iStack_b4 = 0;
            puStack_c8 = puStack_c4 + 3;
          }
          else {
            auStack_d8 = *param1_00;
            puStack_c8 = *(undefined4 **)param1_00[1];
            puStack_c4 = *(undefined4 **)(param1_00[1] + 4);
            if (puStack_c4 != (undefined4 *)0x0) {
              puStack_c4[1] = puStack_c4[1] + 1;
            }
            uStack_c0 = *(undefined4 *)(param1_00[1] + 8);
            iStack_bc = *(int *)(param1_00[1] + 0xc);
            if (iStack_bc != 0) {
              *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
            }
            uStack_b8 = *(undefined4 *)param1_00[2];
            iStack_b4 = *(int *)(param1_00[2] + 4);
            if (iStack_b4 != 0) {
              *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
            }
          }
          uStack_1c8 = CONCAT44(iStack_b4,uStack_b8);
          auStack_1d8._4_4_ = puStack_c4;
          auStack_1d8._0_4_ = puStack_c8;
          auStack_1d8._8_4_ = uStack_c0;
          auStack_1d8._12_4_ = iStack_bc;
          auStack_1e8 = auStack_d8;
          unnamed_function_5118(uVar7,uVar3,auStack_1e8);
        }
        uVar9 = unnamed_function_7011(uVar4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar9);
    }
    iVar5 = iVar5 + 0xc;
  } while (iVar5 != 0x18);
  uStack_dc = 5;
  uStack_e0 = 0x134e40;
  uStack_1f0 = 0x500134e40;
  uVar4 = unnamed_function_7014(param3,&uStack_1f0);
  iVar5 = unnamed_function_7011(uVar4);
  if (iVar5 != 0) {
    uVar3 = 0;
    do {
      uVar7 = unnamed_function_7012(uVar4,uVar3);
      iVar5 = unnamed_function_5754(uVar7);
      if (iVar5 != 0) {
        uVar7 = unnamed_function_7012(uVar4,uVar3);
        iVar5 = unnamed_function_7011(uVar7);
        if (iVar5 != 0) {
          uVar7 = unnamed_function_7012(uVar4,uVar3);
          uStack_10c = 10;
          uStack_110 = 0x135fe3;
          uStack_1f8 = 0xa00135fe3;
          uVar8 = unnamed_function_7014(param3,&uStack_1f8);
          unnamed_function_5117(auStack_108,uVar7,uVar8);
          uStack_200 = uStack_e8;
          auStack_210 = auStack_f8;
          auStack_220 = auStack_108;
          unnamed_function_5118(0x1e41ac,uVar3,auStack_220);
        }
      }
      uVar9 = unnamed_function_7011(uVar4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar9);
  }
  unnamed_function_241(0x1e4200,param3);
  *param1 = auRam001e4200;
  *(undefined4 *)param1[1] = uRam001e4210;
  iVar5 = iRam001e4214;
  *(int *)(param1[1] + 4) = iRam001e4214;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001e4218;
  iVar5 = iRam001e421c;
  *(int *)(param1[1] + 0xc) = iRam001e421c;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001e4220;
  iVar5 = iRam001e4224;
  *(int *)(param1[2] + 4) = iRam001e4224;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return;
}



/* F5105   WASM index 5105  Address 0x804f3bdf */

void unnamed_function_5105(undefined4 param1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar7;
  undefined8 uVar6;
  int iVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined8 *param2;
  char *pcVar11;
  undefined4 uVar12;
  double dVar13;
  longlong lVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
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
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar19 = 0;
  iVar8 = unnamed_function_5754(0x1e4200);
  if (iVar8 != 0) {
    return;
  }
  unnamed_function_5010(auStack_28,param1);
  iVar8 = unnamed_function_5754(auStack_28);
  if (iVar8 == 0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    uStack_54 = 1;
    uStack_58 = 0x133f4f;
    uStack_80 = 0x100133f4f;
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_80);
    auStack_50 = *pauVar9;
    iVar8 = *(int *)(pauVar9[1] + 4);
    auStack_40 = *(undefined1 (*) [8])pauVar9[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    uStack_38 = *(undefined4 *)(pauVar9[1] + 8);
    piStack_34 = *(int **)(pauVar9[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
    }
    iVar8 = *(int *)(pauVar9[2] + 4);
    uStack_30 = *(undefined8 *)pauVar9[2];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  iVar8 = unnamed_function_5749(param1);
  if (iVar8 == 0) {
    dVar13 = unnamed_function_5753(param1);
  }
  else {
    lVar14 = unnamed_function_5751(param1);
    dVar13 = (double)lVar14;
  }
  uVar10 = unnamed_function_5280(dVar13);
  if ((uRam001e4078 != 0) && (iRam001e4080 != 0)) {
    uVar20 = uRam001e4078 - 1 & uVar10;
    uVar22 = popcnt(uRam001e4078);
    if ((1 < uVar22) && (uVar20 = uVar10, uRam001e4078 <= uVar10)) {
      uVar20 = uVar10 % uRam001e4078;
    }
    piVar15 = *(int **)(iRam001e4074 + uVar20 * 4);
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      do {
        uVar21 = piVar15[1];
        if (uVar10 == uVar21) {
          if (piVar15[2] == uVar10) {
            uVar19 = *(ulonglong *)(piVar15 + 0xe);
            break;
          }
        }
        else {
          if (uVar22 < 2) {
            uVar21 = uVar21 & uRam001e4078 - 1;
          }
          else if (uRam001e4078 <= uVar21) {
            uVar21 = uVar21 % uRam001e4078;
          }
          if (uVar21 != uVar20) break;
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
  }
  uVar7 = (undefined4)((ulonglong)dVar13 >> 0x20);
  iVar8 = unnamed_function_5754(auStack_50);
  if (iVar8 == 0) goto code_r0x804f4137;
  puVar16 = puRam001e41e0;
  if (puRam001e41e0 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x1e41e0;
    puVar16 = (undefined4 *)0x1e41e0;
  }
  else {
    do {
      if (*(ulonglong *)(puVar16 + 4) <= uVar19) {
        if (uVar19 == *(ulonglong *)(puVar16 + 4)) goto code_r0x804f4137;
        puVar16 = puVar16 + 1;
      }
      puVar16 = (undefined4 *)*puVar16;
      puVar3 = puRam001e41e0;
    } while (puVar16 != (undefined4 *)0x0);
    do {
      while (puVar4 = puVar3, uVar19 < *(ulonglong *)(puVar4 + 4)) {
        puVar3 = (undefined4 *)*puVar4;
        puVar16 = puVar4;
        if ((undefined4 *)*puVar4 == (undefined4 *)0x0) goto code_r0x804f3e6b;
      }
      if (uVar19 == *(ulonglong *)(puVar4 + 4)) goto code_r0x804f3ec9;
      puVar3 = (undefined4 *)puVar4[1];
    } while ((undefined4 *)puVar4[1] != (undefined4 *)0x0);
    puVar16 = puVar4 + 1;
  }
code_r0x804f3e6b:
  param2 = (undefined8 *)export::_Znwm(0x18);
  *param2 = 0;
  *puVar16 = param2;
  param2[2] = uVar19;
  *(undefined4 **)(param2 + 1) = puVar4;
  piVar15 = (int *)*piRam001e41dc;
  if ((int *)*piRam001e41dc == (int *)0x0) {
    piVar15 = piRam001e41dc;
  }
  piRam001e41dc = piVar15;
  unnamed_function_395(puRam001e41e0,param2);
  iRam001e41e4 = iRam001e41e4 + 1;
code_r0x804f3ec9:
  iVar8 = unnamed_function_5749(param1);
  if (iVar8 == 0) {
    dVar13 = unnamed_function_5753(param1);
  }
  else {
    lVar14 = unnamed_function_5751(param1);
    dVar13 = (double)lVar14;
  }
  iVar8 = unnamed_function_5280(dVar13);
  if (iRam001e4168 != 0) {
    iVar18 = iRam001e4168 * 0x30;
    iVar17 = iRam001e4168;
    piVar15 = piRam001e4164;
    piVar5 = piRam001e4164;
    do {
      iVar18 = iVar18 + -0x30;
      piVar1 = piVar15;
      piVar2 = piVar5;
      if (iVar8 == *piVar15) goto joined_r0x804f3f1b;
      piVar15 = piVar15 + 0xc;
      piVar5 = piVar5 + 0xc;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
code_r0x804f3f8a:
  iVar8 = unnamed_function_5749(param1);
  if (iVar8 == 0) {
    dVar13 = unnamed_function_5753(param1);
  }
  else {
    lVar14 = unnamed_function_5751(param1);
    dVar13 = (double)lVar14;
  }
  iVar8 = unnamed_function_5280(dVar13);
  uVar7 = (undefined4)((ulonglong)dVar13 >> 0x20);
  if (iRam001e4174 != 0) {
    iVar18 = iRam001e4174 * 0x30;
    iVar17 = iRam001e4174;
    piVar15 = piRam001e4170;
    piVar5 = piRam001e4170;
    do {
      iVar18 = iVar18 + -0x30;
      piVar1 = piVar15;
      piVar2 = piVar5;
      if (iVar8 == *piVar15) goto joined_r0x804f3fdc;
      piVar15 = piVar15 + 0xc;
      piVar5 = piVar5 + 0xc;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
code_r0x804f4049:
  uStack_5c = 6;
  uStack_60 = 0x13578a;
  uStack_88 = 0x60013578a;
  pcVar11 = (char *)unnamed_function_7014(auStack_50,&uStack_88);
  piVar15 = (int *)0x1c0b78;
  if (*pcVar11 == '\x04') {
    piVar15 = *(int **)(pcVar11 + 0x18);
  }
  if (piVar15[1] != 0) {
    iVar8 = piVar15[1] * 0x28;
    iVar18 = *piVar15;
    do {
      unnamed_function_5106(iVar18);
      iVar18 = iVar18 + 0x28;
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
  }
  uStack_64 = 1;
  uStack_68 = 0x148168;
  uStack_90 = 0x100148168;
  uVar12 = unnamed_function_7014(auStack_50,&uStack_90);
  unnamed_function_5107(1,uVar12);
  uStack_6c = 1;
  uStack_70 = 0x130162;
  uStack_98 = 0x100130162;
  uVar12 = unnamed_function_7014(auStack_50,&uStack_98);
  unnamed_function_5107(0,uVar12);
  uStack_74 = 5;
  uStack_78 = 0x134e40;
  uStack_a0 = 0x500134e40;
  uVar12 = unnamed_function_7014(auStack_50,&uStack_a0);
  unnamed_function_5108(uVar12);
code_r0x804f4137:
  piVar15 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,uStack_30._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar6);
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
  uVar12 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = *(int *)(uVar12 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar12 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar6 = CONCAT44(uVar7,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar8 = piStack_c[2];
    if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar6 = CONCAT44(uVar7,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar7,piStack_14));
    iVar8 = piStack_14[2];
    if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
joined_r0x804f3f1b:
  for (; iVar18 != 0; iVar18 = iVar18 + -0x30) {
    *piVar1 = piVar1[0xc];
    unnamed_function_240(piVar1 + 2,piVar1 + 0xe);
    piVar1 = piVar1 + 0xc;
    piVar2 = piVar2 + 0xc;
  }
  unnamed_function_5087(0x1e4164,(int)piVar15 + ((int)piVar2 - (int)piVar5));
  goto code_r0x804f3f8a;
joined_r0x804f3fdc:
  for (; iVar18 != 0; iVar18 = iVar18 + -0x30) {
    *piVar1 = piVar1[0xc];
    dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar1 + 2);
    unnamed_function_240(piVar1 + 2,piVar1 + 0xe);
    uVar7 = (undefined4)((ulonglong)dVar13 >> 0x20);
    piVar1 = piVar1 + 0xc;
    piVar2 = piVar2 + 0xc;
  }
  unnamed_function_5087(0x1e4170,(int)piVar15 + ((int)piVar2 - (int)piVar5));
  goto code_r0x804f4049;
}



/* F5106   WASM index 5106  Address 0x804f433f */

void unnamed_function_5106(undefined1 (*param1) [16])

{
  undefined8 uVar1;
  int *param1_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = (int *)0x0;
  uStack_4 = 5;
  uStack_8 = 0x15404e;
  uStack_68 = 0x50015404e;
  uVar2 = unnamed_function_7014(param1,&uStack_68);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  uStack_c = 8;
  uStack_10 = 0x142e34;
  uStack_70 = 0x800142e34;
  uVar2 = unnamed_function_7014(param1,&uStack_70);
  iVar4 = unnamed_function_5749(uVar2);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  if ((iVar3 != 0) && (iVar4 - 1U < 2)) {
    piVar8 = (int *)0x1e4170;
    if (iVar4 != 1) {
      piVar8 = (int *)0x0;
    }
    piVar7 = (int *)0x1e4164;
    if (iVar4 != 2) {
      piVar7 = piVar8;
    }
    if (piVar7[1] != 0) {
      iVar4 = piVar7[1] * 0x30;
      piVar8 = (int *)*piVar7;
      do {
        if (*piVar8 == iVar3) {
          param1_00 = piVar8 + 2;
          goto code_r0x804f4530;
        }
        piVar8 = piVar8 + 0xc;
        iVar4 = iVar4 + -0x30;
      } while (iVar4 != 0);
    }
    puStack_20 = (undefined4 *)0x0;
    puStack_1c = (undefined4 *)0x0;
    uStack_18 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_38 = 4;
    puStack_1c = (undefined4 *)export::_Znwm(0x18);
    puStack_1c[5] = 0;
    *puStack_1c = 0x1743b8;
    *(undefined1 (*) [16])(puStack_1c + 1) = ZEXT816(0);
    puStack_20 = puStack_1c + 3;
    auStack_98._1_7_ = uStack_37;
    auStack_98[0] = uStack_38;
    auStack_98._8_8_ = uStack_30;
    uStack_78 = uStack_18;
    auStack_88._8_4_ = puStack_20;
    auStack_88._0_8_ = uStack_28;
    auStack_88._12_4_ = puStack_1c;
    unnamed_function_5118(piVar7,iVar3,auStack_98);
    if (piVar7[1] != 0) {
      iVar4 = piVar7[1] * 0x30;
      piVar7 = (int *)*piVar7;
      do {
        if (iVar3 == *piVar7) {
          param1_00 = piVar7 + 2;
          break;
        }
        piVar7 = piVar7 + 0xc;
        iVar4 = iVar4 + -0x30;
      } while (iVar4 != 0);
    }
code_r0x804f4530:
    auStack_c0 = *param1;
    uStack_50 = *(undefined4 *)param1[1];
    iStack_4c = *(int *)(param1[1] + 4);
    uVar1 = *(undefined8 *)param1[1];
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    uStack_48 = *(undefined4 *)(param1[1] + 8);
    iStack_44 = *(int *)(param1[1] + 0xc);
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)param1[2];
    iStack_3c = *(int *)(param1[2] + 4);
    uStack_a0 = *(undefined8 *)param1[2];
    if (iStack_3c != 0) {
      *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
    }
    auStack_b0._8_4_ = uStack_48;
    auStack_b0._0_8_ = uVar1;
    auStack_b0._12_4_ = iStack_44;
    auStack_60 = auStack_c0;
    unnamed_function_7013(param1_00,auStack_c0);
  }
  return;
}



/* F5107   WASM index 5107  Address 0x804f45ec */

void unnamed_function_5107(int param1,char *param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined4 param1_00;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  int param1_01;
  undefined4 param1_02;
  undefined4 param1_03;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar7 = (int *)0x1c0b78;
  if (*param2 == '\x04') {
    piVar7 = *(int **)(param2 + 0x18);
  }
  if (piVar7[1] != 0) {
    iVar8 = piVar7[1] * 0x28;
    param1_01 = *piVar7;
    param1_02 = 0x1e4194;
    if (param1 == 0) {
      param1_02 = 0x1e41a0;
    }
    param1_03 = 0x1e417c;
    if (param1 == 0) {
      param1_03 = 0x1e4188;
    }
    do {
      uVar2 = unnamed_function_7012(param1_01,0);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      uVar2 = unnamed_function_5280(dVar5);
      pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param1_01,1);
      auStack_78 = *pauVar4;
      uStack_18 = *(undefined4 *)pauVar4[1];
      iStack_14 = *(int *)(pauVar4[1] + 4);
      uVar1 = *(undefined8 *)pauVar4[1];
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_c = *(int *)(pauVar4[1] + 0xc);
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_8 = *(undefined4 *)pauVar4[2];
      iStack_4 = *(int *)(pauVar4[2] + 4);
      uStack_58 = *(undefined8 *)pauVar4[2];
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      auStack_68._8_4_ = uStack_10;
      auStack_68._0_8_ = uVar1;
      auStack_68._12_4_ = iStack_c;
      auStack_28 = auStack_78;
      unnamed_function_5118(param1_03,uVar2,auStack_78);
      uVar2 = unnamed_function_7012(param1_01,0);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      uVar2 = unnamed_function_5280(dVar5);
      param1_00 = unnamed_function_7012(param1_01,2);
      iVar3 = unnamed_function_5754(param1_00);
      if (iVar3 == 0) {
        auStack_50._8_8_ = 0;
        auStack_50[0] = 3;
        puStack_3c = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_3c + 0x17) = 0;
        *puStack_3c = 0x174328;
        *(undefined8 *)(puStack_3c + 1) = 0;
        *(undefined1 *)(puStack_3c + 3) = 0;
        uStack_38 = 0;
        iStack_34 = 0;
        uStack_30 = 0;
        iStack_2c = 0;
        puStack_40 = puStack_3c + 3;
      }
      else {
        pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param1_01,2);
        auStack_50 = *pauVar4;
        puStack_40 = *(undefined4 **)pauVar4[1];
        puStack_3c = *(undefined4 **)(pauVar4[1] + 4);
        if (puStack_3c != (undefined4 *)0x0) {
          puStack_3c[1] = puStack_3c[1] + 1;
        }
        uStack_38 = *(undefined4 *)(pauVar4[1] + 8);
        iStack_34 = *(int *)(pauVar4[1] + 0xc);
        if (iStack_34 != 0) {
          *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
        }
        uStack_30 = *(undefined4 *)pauVar4[2];
        iStack_2c = *(int *)(pauVar4[2] + 4);
        if (iStack_2c != 0) {
          *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
        }
      }
      uStack_80 = CONCAT44(iStack_2c,uStack_30);
      auStack_90._4_4_ = puStack_3c;
      auStack_90._0_4_ = puStack_40;
      auStack_90._8_4_ = uStack_38;
      auStack_90._12_4_ = iStack_34;
      auStack_a0 = auStack_50;
      unnamed_function_5118(param1_02,uVar2,auStack_a0);
      param1_01 = param1_01 + 0x28;
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
  }
  return;
}



/* F5108   WASM index 5108  Address 0x804f4894 */

void unnamed_function_5108(char *param1)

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
  
  piVar6 = (int *)0x1c0b78;
  if (*param1 == '\x04') {
    piVar6 = *(int **)(param1 + 0x18);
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
      auStack_50 = *pauVar4;
      uStack_18 = *(undefined4 *)pauVar4[1];
      iStack_14 = *(int *)(pauVar4[1] + 4);
      uVar1 = *(undefined8 *)pauVar4[1];
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_c = *(int *)(pauVar4[1] + 0xc);
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_8 = *(undefined4 *)pauVar4[2];
      iStack_4 = *(int *)(pauVar4[2] + 4);
      uStack_30 = *(undefined8 *)pauVar4[2];
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      auStack_40._8_4_ = uStack_10;
      auStack_40._0_8_ = uVar1;
      auStack_40._12_4_ = iStack_c;
      auStack_28 = auStack_50;
      unnamed_function_5118(0x1e41ac,uVar2,auStack_50);
      param1_01 = param1_01 + 0x28;
      iVar7 = iVar7 + -0x28;
    } while (iVar7 != 0);
  }
  return;
}



/* F5109   WASM index 5109  Address 0x804f49c7 */

void unnamed_function_5109
               (undefined1 (*param1) [16],int *param2,int param3,undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  int iVar3;
  
  pauVar1 = (undefined1 (*) [16])0x0;
  if (param2[1] != 0) {
    iVar3 = param2[1] * 0x30;
    piVar2 = (int *)*param2;
    do {
      if (param3 == *piVar2) {
        pauVar1 = (undefined1 (*) [16])(piVar2 + 2);
        break;
      }
      piVar2 = piVar2 + 0xc;
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
  }
  if (pauVar1 == (undefined1 (*) [16])0x0) {
    pauVar1 = param4;
  }
  *param1 = *pauVar1;
  *(int *)param1[1] = *(int *)pauVar1[1];
  iVar3 = *(int *)((int)pauVar1[1] + 4);
  *(int *)(param1[1] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(int *)(param1[1] + 8) = *(int *)((int)pauVar1[1] + 8);
  iVar3 = *(int *)((int)pauVar1[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(int *)param1[2] = *(int *)pauVar1[2];
  iVar3 = *(int *)((int)pauVar1[2] + 4);
  *(int *)(param1[2] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  piVar2 = *(int **)((int)param4[2] + 4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)((int)param4[1] + 0xc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)((int)param4[1] + 4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5110   WASM index 5110  Address 0x804f4b99 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5110(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  double param1_00;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 auStack_74 [2];
  char cStack_69;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 *puStack_5c;
  int iStack_58;
  char *pcStack_54;
  int *piStack_50;
  int aiStack_4c [2];
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar4 = unnamed_function_5749(param2);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar7 = unnamed_function_5751(param2);
    param1_00 = (double)lVar7;
  }
  iStack_3c = unnamed_function_5280(param1_00);
  iVar4 = 0;
  if (iRam001e41bc != 0) {
    do {
      if (iStack_3c == *(int *)(iVar4 + (int)piRam001e41b8)) {
        iVar4 = *piRam001e41b8;
        piVar12 = piRam001e41b8;
        while (iStack_3c != iVar4) {
          piVar12 = piVar12 + 0xc;
          iVar4 = *piVar12;
        }
        auStack_38 = *(undefined1 (*) [16])(piVar12 + 2);
        iVar4 = piVar12[6];
        iVar11 = piVar12[7];
        uVar14 = *(undefined8 *)(piVar12 + 6);
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        iVar13 = piVar12[8];
        iVar8 = piVar12[9];
        uVar1 = *(undefined8 *)(piVar12 + 8);
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        iVar9 = piVar12[10];
        iVar10 = piVar12[0xb];
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        puVar5 = (undefined4 *)export::_Znwm(0x68);
        *puVar5 = 0x17430c;
        *(undefined8 *)(puVar5 + 1) = 0;
        memory_fill(0,0x58,0,puVar5 + 4);
        param1[1] = (int)puVar5;
        *param1 = (int)(puVar5 + 4);
        auStack_28 = auStack_38;
        uStack_c0 = auStack_38._0_8_;
        uStack_b8 = auStack_38._8_8_;
        auStack_a8._8_4_ = iVar9;
        auStack_a8._0_8_ = uVar1;
        auStack_a8._12_4_ = iVar10;
        uStack_b0 = uVar14;
        iStack_18 = iVar4;
        iStack_14 = iVar11;
        iStack_10 = iVar13;
        iStack_c = iVar8;
        iStack_8 = iVar9;
        iStack_4 = iVar10;
        unnamed_function_178(param1,&uStack_c0);
        return;
      }
      iVar4 = iVar4 + 0x30;
    } while (iRam001e41bc * 0x30 != iVar4);
  }
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  piVar12 = piRam001e41d4;
  if (cRam001e46c4 == '\0') {
    for (; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
      while (piVar12[4] <= iStack_3c) {
        if (piVar12[4] == iStack_3c) {
          if (piVar12 != (int *)0x1e41d4) {
            *param1 = piVar12[5];
            iVar4 = piVar12[6];
            param1[1] = iVar4;
            if (iVar4 == 0) {
              return;
            }
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            return;
          }
          goto code_r0x804f4e65;
        }
        piVar12 = (int *)piVar12[1];
        if (piVar12 == (int *)0x0) goto code_r0x804f4e65;
      }
    }
code_r0x804f4e65:
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = (int)puVar5;
    *param1 = (int)(puVar5 + 4);
    uStack_68 = CONCAT44(uStack_68._4_4_,&iStack_3c);
    unnamed_function_4541(auStack_28,0x1e41d0,&uStack_68);
    iVar4 = *param1;
    iVar11 = param1[1];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    *(int *)(auStack_28._0_4_ + 0x14) = iVar4;
    piVar12 = *(int **)(auStack_28._0_4_ + 0x18);
    *(int *)(auStack_28._0_4_ + 0x18) = iVar11;
    if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
      uVar14 = CONCAT44(uVar3,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar14);
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar4 = piVar12[2];
      if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
        uVar14 = CONCAT44(uVar3,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar14);
        uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    export::_ZNSt3__29to_stringEi(auStack_74,iStack_3c);
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_74,0,0x169574,0x10);
    iVar4 = *(int *)(puVar6 + 1);
    uVar14 = *puVar6;
    *(undefined4 *)(puVar6 + 1) = 0;
    *puVar6 = 0;
    uStack_68._4_4_ = (int)((ulonglong)uVar14 >> 0x20);
    uStack_60._3_1_ = (char)((uint)iVar4 >> 0x18);
    iVar11 = (int)uStack_60._3_1_;
    iStack_58 = uStack_68._4_4_;
    if (-1 < iVar11) {
      iStack_58 = iVar11;
    }
    uStack_68._0_4_ = (undefined8 *)uVar14;
    puStack_5c = (undefined8 *)uStack_68;
    if (-1 < iVar11) {
      puStack_5c = &uStack_68;
    }
    uStack_c8 = CONCAT44(iStack_58,puStack_5c);
    uStack_68 = uVar14;
    uStack_60 = iVar4;
    unnamed_function_5200(&pcStack_54,&uStack_c8);
    iVar4 = iStack_3c;
    iVar11 = *param1;
    iVar13 = param1[1];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iStack_7c = 0x192788;
    uStack_80 = 0x1865;
    piStack_88 = (int *)export::_Znwm(0xc);
    pcVar2 = pcStack_54;
    piStack_88[2] = iVar4;
    piStack_88[1] = iVar13;
    *piStack_88 = iVar11;
    if (*pcStack_54 == '\x01') {
      if (pcStack_54[1] == '\0') {
        unnamed_function_5112(&piStack_88,pcStack_54 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_54 + 0x24) == *(int *)(pcStack_54 + 0x28)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_54 + 0x20,&piStack_88);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_54 + 0x20) + *(int *)(pcStack_54 + 0x24) * 0x10);
        *puVar6 = CONCAT44(uStack_84,piStack_88);
        *(undefined4 *)(puVar6 + 1) = uStack_80;
        *(int *)((int)puVar6 + 0xc) = iStack_7c;
        if (*(int *)(iStack_7c + 4) != 0) {
          uStack_80 = 0;
          iStack_7c = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar2 + 0x24) = (int)puVar6 - *(int *)(pcVar2 + 0x20) >> 4;
    }
    iVar4 = *param1;
    iVar11 = param1[1];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iVar13 = 0x192798;
    iStack_8c = 0x192798;
    uStack_90 = 0x1866;
    piStack_98 = (int *)export::_Znwm(8);
    piStack_98[1] = iVar11;
    *piStack_98 = iVar4;
    if (*pcStack_54 == '\x01') {
      if (pcStack_54[1] == '\x01') {
        iStack_8 = 0;
        iStack_4 = 0;
        iStack_18 = 0;
        iStack_14 = 0;
        iStack_10 = 0;
        iStack_c = 0;
        auStack_28 = ZEXT816(0);
        uStack_f0 = 0;
        auStack_e8 = ZEXT816(0);
        auStack_d8 = ZEXT816(0);
        unnamed_function_178(piStack_98,&uStack_f0);
      }
    }
    else {
      if (*(int *)(pcStack_54 + 0x30) == *(int *)(pcStack_54 + 0x34)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_54 + 0x2c,&piStack_98);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_54 + 0x2c) + *(int *)(pcStack_54 + 0x30) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x192798;
        *puVar6 = CONCAT44(uStack_94,piStack_98);
        *(undefined4 *)(puVar6 + 1) = 0x1866;
        iStack_8c = 0x1743cc;
        uStack_90 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_54 + 0x30) = (int)puVar6 - *(int *)(pcStack_54 + 0x2c) >> 4;
      iVar13 = iStack_8c;
    }
    if (*(uint *)(iVar13 + 4) != 0) {
      uVar14 = CONCAT44(uVar3,piStack_98);
      (**(code **)((ulonglong)*(uint *)(iVar13 + 4) * 4))(uVar14);
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    if (*(uint *)(iStack_7c + 4) != 0) {
      uVar14 = CONCAT44(uVar3,piStack_88);
      (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(uVar14);
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    if ((piStack_50 != (int *)0x0) &&
       (iVar4 = piStack_50[1], piStack_50[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_50 + 8) * 4))(CONCAT44(uVar3,piStack_50));
      iVar4 = piStack_50[2];
      if ((iVar4 == 0) || (piStack_50[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_50 + 0x10) * 4))(piStack_50);
      }
    }
    if (uStack_60 < 0) {
      unnamed_function_14769((undefined8 *)uStack_68);
    }
    if (cStack_69 < '\0') {
      unnamed_function_14769(auStack_74[0]);
    }
  }
  else {
    unnamed_function_5103(auStack_28);
    iStack_40 = 0x192778;
    uStack_44 = 0x1864;
    aiStack_4c[0] = iStack_3c;
    unnamed_function_2900(param1,auStack_28,aiStack_4c);
    if (*(uint *)(iStack_40 + 4) != 0) {
      uVar14 = CONCAT44(uVar3,aiStack_4c[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_40 + 4) * 4))(uVar14);
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
                (CONCAT44(uVar3,auStack_28._4_4_));
      iVar4 = *(int *)(auStack_28._4_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_28._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 0x10) * 4))(auStack_28._4_4_);
      }
    }
  }
  return;
}



/* F5111   WASM index 5111  Address 0x804f52f8 */

void unnamed_function_5111(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  uStack_28 = 0;
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_5109(param1,0x1e41b8,*param2,&uStack_50);
  return;
}



/* F5112   WASM index 5112  Address 0x804f5391 */

void unnamed_function_5112(int *param1,int *param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  double param1_00;
  int iVar7;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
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
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar7 = *param1;
  auStack_28[0] = 0;
  auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  if ((*param2 - 200U < 100) && (iVar3 = unnamed_function_5199(param2,auStack_28,0), iVar3 == 0)) {
    uStack_30 = 0;
    auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    pauVar5 = &auStack_50;
  }
  else {
    iVar3 = unnamed_function_5754(auStack_28);
    if (iVar3 != 0) {
      uStack_54 = 5;
      uStack_58 = 0x141531;
      uStack_e0 = 0x500141531;
      uVar4 = unnamed_function_7014(auStack_28,&uStack_e0);
      iVar3 = unnamed_function_5754(uVar4);
      if (iVar3 != 0) {
        uStack_5c = 5;
        uStack_60 = 0x141531;
        uVar4 = *(undefined4 *)(iVar7 + 8);
        uStack_e8 = 0x500141531;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_e8);
        auStack_110 = *pauVar5;
        iVar3 = *(int *)(pauVar5[1] + 4);
        auStack_40._0_8_ = *(undefined8 *)pauVar5[1];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        auStack_40._8_4_ = *(undefined4 *)(pauVar5[1] + 8);
        auStack_40._12_4_ = *(undefined4 *)(pauVar5[1] + 0xc);
        if (auStack_40._12_4_ != 0) {
          *(int *)(auStack_40._12_4_ + 4) = *(int *)(auStack_40._12_4_ + 4) + 1;
        }
        iVar3 = *(int *)(pauVar5[2] + 4);
        uStack_f0 = *(undefined8 *)pauVar5[2];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        auStack_100 = auStack_40;
        auStack_50 = auStack_110;
        uStack_30 = uStack_f0;
        unnamed_function_5118(0x1e41b8,uVar4,auStack_110);
        uStack_64 = 4;
        uStack_68 = 0x13d5b4;
        uStack_118 = 0x40013d5b4;
        uVar4 = unnamed_function_7014(auStack_28,&uStack_118);
        iVar3 = unnamed_function_5754(uVar4);
        if (iVar3 != 0) {
          uStack_6c = 5;
          uStack_70 = 0x141531;
          uStack_120 = 0x500141531;
          uVar4 = unnamed_function_7014(auStack_28,&uStack_120);
          uStack_74 = 4;
          uStack_78 = 0x13d5b4;
          uStack_128 = 0x40013d5b4;
          uVar4 = unnamed_function_7014(uVar4,&uStack_128);
          iVar3 = unnamed_function_5749(uVar4);
          if (iVar3 == 0) {
            param1_00 = unnamed_function_5753(uVar4);
          }
          else {
            lVar6 = unnamed_function_5751(uVar4);
            param1_00 = (double)lVar6;
          }
          uVar4 = unnamed_function_5280(param1_00);
          uStack_a4 = 4;
          uStack_a8 = 0x13d5b4;
          uStack_130 = 0x40013d5b4;
          in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
          pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_130);
          auStack_158 = *pauVar5;
          uStack_90 = *(undefined4 *)pauVar5[1];
          iStack_8c = *(int *)(pauVar5[1] + 4);
          uVar2 = *(undefined8 *)pauVar5[1];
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
          uStack_138 = *(undefined8 *)pauVar5[2];
          if (iStack_7c != 0) {
            *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
          }
          auStack_148._8_4_ = uStack_88;
          auStack_148._0_8_ = uVar2;
          auStack_148._12_4_ = iStack_84;
          auStack_a0 = auStack_158;
          unnamed_function_5118(0x1e41c4,uVar4,auStack_158);
        }
        uStack_d4 = 5;
        uStack_d8 = 0x141531;
        uStack_160 = 0x500141531;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_160);
        auStack_d0 = *pauVar5;
        uStack_c0 = *(undefined4 *)pauVar5[1];
        iStack_bc = *(int *)(pauVar5[1] + 4);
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
        pauVar5 = &auStack_d0;
        if (iStack_ac != 0) {
          *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
        }
        goto code_r0x804f5814;
      }
    }
    uStack_30 = 0;
    auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    pauVar5 = &auStack_50;
  }
code_r0x804f5814:
  uStack_168 = *(undefined8 *)pauVar5[2];
  auStack_178 = pauVar5[1];
  auStack_188 = *pauVar5;
  unnamed_function_178(iVar7,auStack_188);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar4 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar4 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_20._12_4_));
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F5113   WASM index 5113  Address 0x804f594d */

void unnamed_function_5113(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 param3;
  longlong lVar2;
  double param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar2 = unnamed_function_5751(param2);
    param1_00 = (double)lVar2;
  }
  param3 = unnamed_function_5280(param1_00);
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_5109(param1,0x1e41b8,param3,&uStack_50);
  return;
}



/* F5114   WASM index 5114  Address 0x804f59fe */

void unnamed_function_5114(undefined1 *param1,int *param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  double dVar7;
  longlong lVar8;
  int param3_00;
  int iVar9;
  uint param6;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  int **ppiStack_58;
  int *piStack_54;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  int iStack_10;
  int *apiStack_c [2];
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  piVar2 = (int *)0x0;
  param3_00 = *param2;
  uStack_20._0_4_ = (int *)0x0;
  uStack_20._4_4_ = 0;
  uStack_18 = 0;
  if (iRam001e4180 == 0) {
    uVar5 = 0;
  }
  else {
    iVar9 = iRam001e4180 * 0x30;
    uStack_24 = 4;
    uStack_28 = 0x1430bb;
    piVar2 = piRam001e417c;
    do {
      uStack_60 = CONCAT44(uStack_24,uStack_28);
      uVar3 = unnamed_function_7014(piVar2 + 2,&uStack_60);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar7 = unnamed_function_5753(uVar3);
      }
      else {
        lVar8 = unnamed_function_5751(uVar3);
        dVar7 = (double)lVar8;
      }
      uVar5 = unnamed_function_5280(dVar7);
      uStack_2c = 10;
      uStack_30 = 0x153ed5;
      uStack_68 = 0xa00153ed5;
      uVar3 = unnamed_function_7014(piVar2 + 2,&uStack_68);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar7 = unnamed_function_5753(uVar3);
      }
      else {
        lVar8 = unnamed_function_5751(uVar3);
        dVar7 = (double)lVar8;
      }
      iVar4 = unnamed_function_5280(dVar7);
      if (0 < iVar4) {
        if (*(char *)(param3_00 + 0xc) == '\x01') {
          if (uVar5 == 1) goto code_r0x804f5afe;
        }
        else if ((uVar5 & 0xfffffffe) == 2) {
code_r0x804f5afe:
          apiStack_c[0] = (int *)uStack_20 + uStack_20._4_4_;
          dStack_50 = (double)CONCAT44(dStack_50._4_4_,&uStack_20);
          ppiStack_58 = apiStack_c;
          piStack_54 = piVar2;
          if (uStack_20._4_4_ == uStack_18) {
            unnamed_function_350(&ppiStack_58);
            piVar1 = apiStack_c[0];
          }
          else {
            *apiStack_c[0] = *piVar2;
            piVar1 = apiStack_c[0] + 1;
          }
          uStack_20._4_4_ = (int)piVar1 - (int)(int *)uStack_20 >> 2;
        }
      }
      uVar5 = uStack_20._4_4_;
      piVar1 = (int *)uStack_20;
      piVar2 = piVar2 + 0xc;
      iVar9 = iVar9 + -0x30;
    } while (iVar9 != 0);
    piVar2 = (int *)uStack_20 + uStack_20._4_4_;
    param6 = uStack_20._4_4_;
    if (0x80 < (int)uStack_20._4_4_) {
      do {
        iVar9 = export::_ZnwmRKSt9nothrow_t(param6 << 2,0x1d7f6e);
        if (iVar9 != 0) {
          unnamed_function_5013(piVar1,piVar2,&ppiStack_58,uVar5,iVar9,param6);
          unnamed_function_14769(iVar9);
          goto code_r0x804f5bef;
        }
        param6 = param6 >> 1;
      } while (param6 != 0);
    }
  }
  unnamed_function_5013(piVar1,piVar2,&ppiStack_58,uVar5,0,0);
code_r0x804f5bef:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar6;
  *(undefined4 **)(param1 + 0x18) = puVar6 + 3;
  if (uStack_20._4_4_ != 0) {
    iVar9 = uStack_20._4_4_ << 2;
    uStack_48 = 0;
    ppiStack_58 = (int **)CONCAT31(ppiStack_58._1_3_,2);
    auStack_40 = ZEXT816(0);
    piVar1 = (int *)uStack_20;
    do {
      uStack_90 = CONCAT44(piStack_54,ppiStack_58);
      uStack_80 = uStack_48;
      auStack_78 = auStack_40;
      dStack_88 = (double)*piVar1;
      dStack_50 = dStack_88;
      unnamed_function_7013(param1,&uStack_90);
      piVar1 = piVar1 + 1;
      iVar9 = iVar9 + -4;
    } while (iVar9 != 0);
  }
  uStack_4 = 0x1e41e8;
  iStack_10 = param3_00;
  unnamed_function_4909(apiStack_c,&uStack_4,param3_00,&iStack_10);
  unnamed_function_241(apiStack_c[0] + 8,param1);
  piVar1 = (int *)uStack_20;
  if ((int *)uStack_20 != (int *)0x0) {
    uStack_20 = ZEXT48((int *)uStack_20);
    unnamed_function_14769(piVar1);
  }
  return;
}



/* F5115   WASM index 5115  Address 0x804f5d54 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5115(int *param1,int *param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  double param1_00;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 auVar11 [4];
  int iVar12;
  int *param2_00;
  undefined1 auVar13 [16];
  uint uVar14;
  uint uVar15;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char cStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  int aiStack_8 [2];
  
  iVar8 = *param1;
  auStack_38[0] = 0;
  auStack_30 = ZEXT816(0);
  _auStack_20 = ZEXT816(0);
  if ((*param2 - 200U < 100) && (iVar2 = unnamed_function_5199(param2,auStack_38,0), iVar2 == 0)) {
    if (piRam001e41f8 != (int *)0x0) {
      uVar14 = (uint)*(char *)(iVar8 + 0x13);
      iVar2 = *(int *)(iVar8 + 8);
      if (-1 < (int)uVar14) {
        iVar2 = iVar8 + 8;
      }
      piVar10 = piRam001e41f8;
      uVar9 = *(uint *)(iVar8 + 0xc);
      if (-1 < (int)uVar14) {
        uVar9 = uVar14;
      }
      do {
        while( true ) {
          uVar14 = (uint)*(char *)((int)piVar10 + 0x1b);
          param2_00 = (int *)piVar10[4];
          if (-1 < (int)uVar14) {
            param2_00 = piVar10 + 4;
          }
          uVar15 = piVar10[5];
          if (-1 < (int)uVar14) {
            uVar15 = uVar14;
          }
          uVar14 = uVar15;
          if (uVar9 <= uVar15) {
            uVar14 = uVar9;
          }
          iVar12 = unnamed_function_14743(iVar2,param2_00,uVar14);
          if (iVar12 != 0) break;
          if (uVar9 == uVar15) {
            if (piVar10 != (int *)0x1e41f8) {
              unnamed_function_1258(0x1e41f4,piVar10);
            }
            goto code_r0x804f5e7c;
          }
          if (uVar9 < uVar15) goto code_r0x804f5e4e;
code_r0x804f5e71:
          piVar10 = (int *)piVar10[1];
          if (piVar10 == (int *)0x0) goto code_r0x804f5e7c;
        }
        if (-1 < iVar12) goto code_r0x804f5e71;
code_r0x804f5e4e:
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
code_r0x804f5e7c:
    piStack_48 = (int *)0x0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_58 = 0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60 = 4;
    piStack_44 = (int *)export::_Znwm(0x18);
    piStack_44[5] = 0;
    *piStack_44 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
    piStack_48 = piStack_44 + 3;
    auStack_120._1_7_ = uStack_5f;
    auStack_120[0] = uStack_60;
    auStack_120._8_8_ = uStack_58;
    uStack_100 = CONCAT44(piStack_3c,uStack_40);
    auStack_110._4_4_ = piStack_4c;
    auStack_110._0_4_ = uStack_50;
    auStack_110._8_4_ = piStack_48;
    auStack_110._12_4_ = piStack_44;
    unnamed_function_178(iVar8,auStack_120);
    goto code_r0x804f690b;
  }
  iVar2 = unnamed_function_5754(auStack_38);
  if (iVar2 == 0) {
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    piStack_48 = (int *)0x0;
    piStack_44 = (int *)0x0;
    uStack_60 = 0;
    uStack_5f = 0;
    uStack_58 = 0;
  }
  else {
    uStack_64 = 1;
    uStack_68 = 0x148168;
    uStack_128 = 0x100148168;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_128);
    auVar13 = *pauVar3;
    uStack_60 = auVar13[0];
    uStack_5f = auVar13._1_7_;
    uStack_58 = auVar13._8_8_;
    uStack_50 = *(undefined4 *)pauVar3[1];
    piStack_4c = *(int **)(pauVar3[1] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    piStack_48 = *(int **)(pauVar3[1] + 8);
    piStack_44 = *(int **)(pauVar3[1] + 0xc);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_40 = *(undefined4 *)pauVar3[2];
    piStack_3c = *(int **)(pauVar3[2] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
  }
  unnamed_function_5107(1,&uStack_60);
  piVar10 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar2 = unnamed_function_5754(auStack_38);
  if (iVar2 == 0) {
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    piStack_48 = (int *)0x0;
    piStack_44 = (int *)0x0;
    uStack_60 = 0;
    uStack_5f = 0;
    uStack_58 = 0;
  }
  else {
    uStack_6c = 5;
    uStack_70 = 0x134e40;
    uStack_130 = 0x500134e40;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_130);
    auVar13 = *pauVar3;
    uStack_60 = auVar13[0];
    uStack_5f = auVar13._1_7_;
    uStack_58 = auVar13._8_8_;
    uStack_50 = *(undefined4 *)pauVar3[1];
    piStack_4c = *(int **)(pauVar3[1] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    piStack_48 = *(int **)(pauVar3[1] + 8);
    piStack_44 = *(int **)(pauVar3[1] + 0xc);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_40 = *(undefined4 *)pauVar3[2];
    piStack_3c = *(int **)(pauVar3[2] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
  }
  unnamed_function_5108(&uStack_60);
  piVar10 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piStack_48 = (int *)0x0;
  piStack_44 = (int *)0x0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  uStack_60 = 4;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  piStack_48 = piStack_44 + 3;
  iVar2 = unnamed_function_5754(auStack_38);
  if (iVar2 == 0) {
code_r0x804f64b9:
    _auStack_80 = ZEXT816(0);
    uStack_90 = 0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    cStack_98 = '\x04';
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_7c._0_4_ = puVar4;
    auStack_80 = (undefined1  [4])(puVar4 + 3);
  }
  else {
    uStack_9c = 1;
    uStack_a0 = 0x148168;
    uStack_138 = 0x100148168;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_138);
    iVar2 = unnamed_function_5754(uVar5);
    if (iVar2 == 0) goto code_r0x804f64b9;
    uStack_a4 = 1;
    uStack_a8 = 0x148168;
    uStack_140 = 0x100148168;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_140);
    auVar13 = *pauVar3;
    cStack_98 = auVar13[0];
    uStack_97 = auVar13._1_7_;
    uStack_90 = auVar13._8_8_;
    uStack_88 = *(undefined4 *)pauVar3[1];
    piStack_84 = *(int **)(pauVar3[1] + 4);
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    iVar2 = *(int *)(pauVar3[1] + 0xc);
    _auStack_80 = *(undefined8 *)(pauVar3[1] + 8);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    auStack_7c._4_4_ = *(undefined4 *)pauVar3[2];
    auStack_7c._8_4_ = *(undefined4 *)(pauVar3[2] + 4);
    if (auStack_7c._8_4_ != 0) {
      *(int *)(auStack_7c._8_4_ + 4) = *(int *)(auStack_7c._8_4_ + 4) + 1;
    }
  }
  auVar11 = (undefined1  [4])(int *)0x1c0b78;
  if (cStack_98 == '\x04') {
    auVar11 = auStack_80;
  }
  if (*(int *)((int)auVar11 + 4) != 0) {
    iVar2 = *(int *)((int)auVar11 + 4) * 0x28;
    iVar12 = *(int *)auVar11;
    do {
      uVar5 = unnamed_function_7012(iVar12,0);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        param1_00 = unnamed_function_5753(uVar5);
      }
      else {
        lVar7 = unnamed_function_5751(uVar5);
        param1_00 = (double)lVar7;
      }
      iVar6 = unnamed_function_5280(param1_00);
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      uStack_d0 = 2;
      dStack_c8 = (double)iVar6;
      auStack_158 = ZEXT816(0);
      uStack_148 = 0;
      auStack_168._1_7_ = uStack_cf;
      auStack_168[0] = 2;
      auStack_168._8_8_ = dStack_c8;
      iVar12 = iVar12 + 0x28;
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      unnamed_function_7013(&uStack_60,auStack_168);
      iVar2 = iVar2 + -0x28;
    } while (iVar2 != 0);
  }
  aiStack_8[0] = iVar8 + 8;
  aiStack_8[1] = 0x1e41e8;
  unnamed_function_4909(auStack_f8,aiStack_8 + 1,aiStack_8[0],aiStack_8);
  unnamed_function_241(auStack_f8._0_4_ + 0x20,&uStack_60);
  auStack_190._1_7_ = uStack_5f;
  auStack_190[0] = uStack_60;
  auStack_190._8_8_ = uStack_58;
  uStack_e8 = uStack_50;
  piStack_e4 = piStack_4c;
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  piStack_e0 = piStack_48;
  piStack_dc = piStack_44;
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_d8 = uStack_40;
  piStack_d4 = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_170 = CONCAT44(piStack_3c,uStack_40);
  auStack_180._4_4_ = piStack_4c;
  auStack_180._0_4_ = uStack_50;
  auStack_180._8_4_ = piStack_48;
  auStack_180._12_4_ = piStack_44;
  auStack_f8 = auStack_190;
  unnamed_function_178(iVar8,auStack_190);
  uVar5 = auStack_7c._8_4_;
  if (((int *)auStack_7c._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_7c._8_4_ + 4), *(int *)(auStack_7c._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_7c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._8_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar5 = auStack_7c._0_4_;
  if (((int *)auStack_7c._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_7c._0_4_ + 4), *(int *)(auStack_7c._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_7c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._0_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar8 = piStack_84[1], piStack_84[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar10[2];
    if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar10[2];
    if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar10[2];
    if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar10[2];
    if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
code_r0x804f690b:
  piVar10 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar10[2];
    if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar5 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar5 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_30._12_4_));
    iVar8 = *(int *)(uVar5 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F5116   WASM index 5116  Address 0x804f6a16 */

void unnamed_function_5116(int *param1,undefined4 param2)

{
  int iVar1;
  int param1_00;
  int param1_01;
  uint uVar2;
  int *param2_00;
  int *param2_01;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if (piRam001e41f8 != (int *)0x0) {
    uVar3 = (uint)*(char *)(param1_00 + 0x13);
    param1_01 = *(int *)(param1_00 + 8);
    if (-1 < (int)uVar3) {
      param1_01 = param1_00 + 8;
    }
    param2_00 = piRam001e41f8;
    uVar2 = *(uint *)(param1_00 + 0xc);
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    do {
      while( true ) {
        uVar3 = (uint)*(char *)((int)param2_00 + 0x1b);
        param2_01 = (int *)param2_00[4];
        if (-1 < (int)uVar3) {
          param2_01 = param2_00 + 4;
        }
        uVar4 = param2_00[5];
        if (-1 < (int)uVar3) {
          uVar4 = uVar3;
        }
        uVar3 = uVar4;
        if (uVar2 <= uVar4) {
          uVar3 = uVar2;
        }
        iVar1 = unnamed_function_14743(param1_01,param2_01,uVar3);
        if (iVar1 != 0) break;
        if (uVar4 == uVar2) {
          if (param2_00 != (int *)0x1e41f8) {
            unnamed_function_1258(0x1e41f4,param2_00);
          }
          goto code_r0x804f6ae2;
        }
        if (uVar2 < uVar4) goto code_r0x804f6ab4;
code_r0x804f6ad7:
        param2_00 = (int *)param2_00[1];
        if (param2_00 == (int *)0x0) goto code_r0x804f6ae2;
      }
      if (-1 < iVar1) goto code_r0x804f6ad7;
code_r0x804f6ab4:
      param2_00 = (int *)*param2_00;
    } while (param2_00 != (int *)0x0);
  }
code_r0x804f6ae2:
  puStack_10 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  uStack_8 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_28 = 4;
  puStack_c = (undefined4 *)export::_Znwm(0x18);
  puStack_c[5] = 0;
  *puStack_c = 0x1743b8;
  *(undefined1 (*) [16])(puStack_c + 1) = ZEXT816(0);
  puStack_10 = puStack_c + 3;
  auStack_50._1_7_ = uStack_27;
  auStack_50[0] = uStack_28;
  auStack_50._8_8_ = uStack_20;
  uStack_30 = uStack_8;
  auStack_40._8_4_ = puStack_10;
  auStack_40._0_8_ = uStack_18;
  auStack_40._12_4_ = puStack_c;
  unnamed_function_178(param1_00,auStack_50);
  return;
}



/* F5117   WASM index 5117  Address 0x804f6b8c */

void unnamed_function_5117(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 param2_00;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint param2_01;
  undefined1 auVar5 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined4 ***pppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ***pppuStack_8;
  int iStack_4;
  
  param2_01 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  iVar2 = unnamed_function_7011(param3);
  if (iVar2 != 0) {
    do {
      param2_00 = unnamed_function_7012(param3,param2_01);
      unnamed_function_5761(&pppuStack_14,param2_00);
      pppuStack_8 = pppuStack_14;
      iStack_4 = iStack_10;
      if (-1 < cStack_9) {
        pppuStack_8 = &pppuStack_14;
        iStack_4 = (int)cStack_9;
      }
      uVar3 = unnamed_function_7011(param2);
      if (param2_01 < uVar3) {
        pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param2,param2_01);
        auVar5 = *pauVar4;
        uStack_40 = auVar5[0];
        uStack_3f = auVar5._1_7_;
        uStack_38 = auVar5._8_8_;
        uStack_30 = *(undefined4 *)pauVar4[1];
        iStack_2c = *(int *)(pauVar4[1] + 4);
        if (iStack_2c != 0) {
          *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
        }
        iVar2 = *(int *)(pauVar4[1] + 0xc);
        auStack_28._0_8_ = *(undefined8 *)(pauVar4[1] + 8);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        auStack_28._8_4_ = *(undefined4 *)pauVar4[2];
        auStack_28._12_4_ = *(undefined4 *)(pauVar4[2] + 4);
        if (auStack_28._12_4_ != 0) {
          *(int *)(auStack_28._12_4_ + 4) = *(int *)(auStack_28._12_4_ + 4) + 1;
        }
      }
      else {
        uStack_38 = 0;
        uStack_30 = 0;
        iStack_2c = 0;
        auStack_28 = ZEXT816(0);
        uStack_40 = 2;
      }
      uStack_48 = CONCAT44(iStack_4,pppuStack_8);
      uStack_70 = CONCAT71(uStack_3f,uStack_40);
      auStack_68._8_4_ = uStack_30;
      auStack_68._0_8_ = uStack_38;
      auStack_68._12_4_ = iStack_2c;
      auStack_58 = auStack_28;
      unnamed_function_7016(param1,&uStack_48,&uStack_70);
      if (cStack_9 < '\0') {
        unnamed_function_14769(pppuStack_14);
      }
      uVar3 = unnamed_function_7011(param3);
      param2_01 = param2_01 + 1;
    } while (param2_01 < uVar3);
  }
  return;
}



/* F5118   WASM index 5118  Address 0x804f6d88 */

void unnamed_function_5118(int *param1,int param2,undefined1 (*param3) [16])

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar2 = param1[1];
  iStack_4 = param2;
  if (iVar2 != 0) {
    iVar3 = iVar2 * 0x30;
    piVar1 = (int *)*param1;
    do {
      if (*piVar1 == param2) {
        unnamed_function_240(piVar1 + 2,param3);
        goto code_r0x804f6e78;
      }
      piVar1 = piVar1 + 0xc;
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
  }
  if (param1[2] == iVar2) {
    piVar1 = (int *)unnamed_function_5119(param1,&iStack_4,param3);
  }
  else {
    piVar1 = (int *)*param1 + iVar2 * 0xc;
    *piVar1 = param2;
    *(undefined1 (*) [16])(piVar1 + 2) = *param3;
    *(undefined1 (*) [16])(piVar1 + 6) = param3[1];
    param3[1] = ZEXT816(0);
    piVar1[0xb] = *(int *)(param3[2] + 4);
    piVar1[10] = *(int *)param3[2];
    *(undefined4 *)(param3[2] + 4) = 0;
    *(undefined4 *)param3[2] = 0;
    piVar1 = piVar1 + 0xc;
  }
  param1[1] = ((int)piVar1 - *param1) / 0x30;
code_r0x804f6e78:
  piVar1 = *(int **)(param3[2] + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param3[1] + 0xc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param3[1] + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5119   WASM index 5119  Address 0x804f6f7f */

undefined4 * unnamed_function_5119(int param1,undefined4 *param2,undefined1 (*param3) [16])

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  int iStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  iVar1 = *(int *)(param1 + 4);
  uVar2 = iVar1 + 1;
  if (0x5555555 < uVar2) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = *(uint *)(param1 + 8) << 1;
  if (uVar6 <= uVar2) {
    uVar6 = uVar2;
  }
  uVar2 = 0x5555555;
  if (*(uint *)(param1 + 8) < 0x2aaaaaa) {
    uVar2 = uVar6;
  }
  if (uVar2 < 0x5555556) {
    iStack_10 = export::_Znwm(uVar2 * 0x30);
    puVar3 = (undefined4 *)(iStack_10 + iVar1 * 0x30);
    *puVar3 = *param2;
    *(undefined1 (*) [16])(puVar3 + 2) = *param3;
    auVar5 = param3[1];
    param3[1] = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 6) = auVar5;
    uVar4 = *(undefined8 *)param3[2];
    *(undefined8 *)param3[2] = 0;
    *(undefined8 *)(puVar3 + 10) = uVar4;
    uStack_8 = 1;
    puStack_c = puVar3;
    uStack_4 = uVar2;
    unnamed_function_5120(&iStack_10,param1,param1 + 4,param1 + 8);
    unnamed_function_5121(&iStack_10,puStack_c);
    if (iStack_10 != 0) {
      unnamed_function_14769(iStack_10);
    }
    return puVar3 + 0xc;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F5120   WASM index 5120  Address 0x804f709a */

void unnamed_function_5120(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *param1_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  param1_00 = (undefined4 *)*param2;
  iVar5 = *param3;
  puVar3 = (undefined4 *)(param1[1] + iVar5 * -0x30);
  puVar1 = puVar3;
  puVar2 = param1_00;
  if (iVar5 != 0) {
    do {
      *puVar1 = *puVar2;
      *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(puVar2 + 2);
      *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(puVar2 + 6);
      *(undefined1 (*) [16])(puVar2 + 6) = ZEXT816(0);
      puVar1[0xb] = puVar2[0xb];
      puVar1[10] = puVar2[10];
      puVar2[0xb] = 0;
      puVar2[10] = 0;
      puVar1 = puVar1 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (puVar2 != param1_00 + iVar5 * 0xc);
  }
  unnamed_function_5122(param1_00,param1_00 + iVar5 * 0xc);
  param1[2] = ((param1[1] + param1[2] * 0x30) - (int)puVar3) / 0x30;
  *param3 = 0;
  param1[1] = puVar3;
  iVar5 = param1[2];
  param1[2] = 0;
  param1[1] = *param2;
  *param3 = iVar5;
  *param2 = (int)puVar3;
  uVar4 = param1[3];
  param1[3] = *param4;
  *param1 = param1[1];
  *param4 = uVar4;
  return;
}



/* F5121   WASM index 5121  Address 0x804f71d4 */

void unnamed_function_5121(int param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param1 + 4);
  piVar2 = (int *)(iVar1 + *(int *)(param1 + 8) * 0x30);
  if (piVar2 != param2) {
    piVar2 = piVar2 + -5;
    do {
      piVar3 = (int *)piVar2[4];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)piVar2[2];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)*piVar2;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piVar2 + -7;
      piVar2 = piVar2 + -0xc;
    } while (piVar3 != param2);
    iVar1 = *(int *)(param1 + 4);
  }
  *(int *)(param1 + 8) = ((int)param2 - iVar1) / 0x30;
  return;
}



/* F5122   WASM index 5122  Address 0x804f7327 */

void unnamed_function_5122(int param1,int param2)

{
  int *piVar1;
  int iVar2;
  
  for (; param1 != param2; param1 = param1 + 0x30) {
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
  }
  return;
}



/* F5123_data_transport_data_loadTransportXdt   WASM index 5123  Address 0x804f744c */

void unnamed_function_5123(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  int *piStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  if (cRam001e46c4 == '\0') {
    piStack_34 = (int *)export::_Znwm(0x68);
    *piStack_34 = 0x17430c;
    piStack_34[1] = 0;
    piStack_34[2] = 0;
    piStack_38 = piStack_34 + 4;
    memory_fill(0,0x58,0,piStack_38);
    uStack_28 = CONCAT31(uStack_28._1_3_,1);
    uStack_20 = 0x3ff0000000000000;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_58 = 0x3ff0000000000000;
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    uStack_60 = CONCAT44(uStack_24,uStack_28);
    unnamed_function_178(&piStack_38,&uStack_60);
  }
  else {
    unnamed_function_5103(&piStack_38);
  }
  uStack_20._4_4_ = 0x192678;
  uStack_20._0_4_ = 0x186a;
  unnamed_function_2900(&uStack_30,&piStack_38,&uStack_28);
  uStack_68 = uStack_30;
  unnamed_function_5366(param1,&uStack_68);
  if (*(uint *)(uStack_20._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(uStack_20._4_4_ + 4) * 4))(uStack_28);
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
  return;
}



/* F5124_data_transport_data_transportXdtLoaded   WASM index 5124  Address 0x804f75ce */

void unnamed_function_5124(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  uint uVar2;
  
  dVar1 = 1.0;
  if (cRam001e46c4 != '\0') {
    uVar2 = unnamed_function_5754(0x1e4200);
    dVar1 = (double)uVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5125_data_transport_data_skywayRoutesFor   WASM index 5125  Address 0x804f7622 */

void unnamed_function_5125(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  double param1_01;
  int *piVar4;
  int iVar5;
  
  param1_00 = unnamed_function_7012(param3,0);
  unnamed_function_5105(param1_00);
  iVar5 = 0;
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  iVar1 = unnamed_function_5280(param1_01);
  if (iRam001e4168 != 0) {
    do {
      piVar4 = (int *)(iVar5 + iRam001e4164);
      if (*piVar4 == iVar1) {
        *param1 = *(undefined1 (*) [16])(piVar4 + 2);
        *(int *)param1[1] = piVar4[6];
        iVar5 = piVar4[7];
        *(int *)(param1[1] + 4) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        *(int *)(param1[1] + 8) = piVar4[8];
        iVar5 = piVar4[9];
        *(int *)(param1[1] + 0xc) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        *(int *)param1[2] = piVar4[10];
        iVar5 = piVar4[0xb];
        *(int *)(param1[2] + 4) = iVar5;
        if (iVar5 == 0) {
          return;
        }
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        return;
      }
      iVar5 = iVar5 + 0x30;
    } while (iRam001e4168 * 0x30 != iVar5);
  }
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  (*param1)[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1[1] + 0xc) = puVar2;
  *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
  return;
}



/* F5126_data_transport_data_warpRoutesFor   WASM index 5126  Address 0x804f77a8 */

void unnamed_function_5126(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  double param1_01;
  int *piVar4;
  int iVar5;
  
  param1_00 = unnamed_function_7012(param3,0);
  unnamed_function_5105(param1_00);
  iVar5 = 0;
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  iVar1 = unnamed_function_5280(param1_01);
  if (iRam001e4174 != 0) {
    do {
      piVar4 = (int *)(iVar5 + iRam001e4170);
      if (*piVar4 == iVar1) {
        *param1 = *(undefined1 (*) [16])(piVar4 + 2);
        *(int *)param1[1] = piVar4[6];
        iVar5 = piVar4[7];
        *(int *)(param1[1] + 4) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        *(int *)(param1[1] + 8) = piVar4[8];
        iVar5 = piVar4[9];
        *(int *)(param1[1] + 0xc) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        *(int *)param1[2] = piVar4[10];
        iVar5 = piVar4[0xb];
        *(int *)(param1[2] + 4) = iVar5;
        if (iVar5 == 0) {
          return;
        }
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        return;
      }
      iVar5 = iVar5 + 0x30;
    } while (iRam001e4174 * 0x30 != iVar5);
  }
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  (*param1)[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1[1] + 0xc) = puVar2;
  *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
  return;
}



/* F5127_data_transport_data_broomstickLoc   WASM index 5127  Address 0x804f792e */

void unnamed_function_5127(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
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
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_5109(param1,0x1e417c,uVar1,&uStack_50);
  return;
}



/* F5128_data_transport_data_broomstickName   WASM index 5128  Address 0x804f79e4 */

void unnamed_function_5128(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param3_00;
  undefined4 *puVar4;
  longlong lVar5;
  double param1_00;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar5 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar5;
  }
  param3_00 = unnamed_function_5280(param1_00);
  uStack_48 = 0;
  uStack_50 = 3;
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  puStack_3c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_3c + 0x17) = 0;
  *puStack_3c = 0x174328;
  *(undefined8 *)(puStack_3c + 1) = 0;
  *(undefined1 *)(puStack_3c + 3) = 0;
  puStack_40 = puStack_3c + 3;
  auStack_38 = ZEXT816(0);
  auStack_60 = ZEXT816(0);
  auStack_78._1_7_ = uStack_4f;
  auStack_78[0] = uStack_50;
  auStack_78._8_8_ = uStack_48;
  uStack_68 = CONCAT44(puStack_3c,puStack_40);
  unnamed_function_5109(auStack_28,0x1e4194,param3_00,auStack_78);
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 0;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar4;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar4 + 3;
  }
  else {
    *param1 = auStack_28;
    *(undefined4 *)param1[1] = uStack_18;
    *(int **)(param1[1] + 4) = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uStack_10;
    *(int **)(param1[1] + 0xc) = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    *(undefined4 *)param1[2] = uStack_8;
    *(int **)(param1[2] + 4) = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F5129_data_transport_data_warpLoc   WASM index 5129  Address 0x804f7cad */

void unnamed_function_5129(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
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
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_5109(param1,0x1e4188,uVar1,&uStack_50);
  return;
}



/* F5130_data_transport_data_warpName   WASM index 5130  Address 0x804f7d63 */

void unnamed_function_5130(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param3_00;
  undefined4 *puVar4;
  longlong lVar5;
  double param1_00;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar5 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar5;
  }
  param3_00 = unnamed_function_5280(param1_00);
  uStack_48 = 0;
  uStack_50 = 3;
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  puStack_3c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_3c + 0x17) = 0;
  *puStack_3c = 0x174328;
  *(undefined8 *)(puStack_3c + 1) = 0;
  *(undefined1 *)(puStack_3c + 3) = 0;
  puStack_40 = puStack_3c + 3;
  auStack_38 = ZEXT816(0);
  auStack_60 = ZEXT816(0);
  auStack_78._1_7_ = uStack_4f;
  auStack_78[0] = uStack_50;
  auStack_78._8_8_ = uStack_48;
  uStack_68 = CONCAT44(puStack_3c,puStack_40);
  unnamed_function_5109(auStack_28,0x1e41a0,param3_00,auStack_78);
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 0;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar4;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar4 + 3;
  }
  else {
    *param1 = auStack_28;
    *(undefined4 *)param1[1] = uStack_18;
    *(int **)(param1[1] + 4) = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uStack_10;
    *(int **)(param1[1] + 0xc) = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    *(undefined4 *)param1[2] = uStack_8;
    *(int **)(param1[2] + 4) = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F5131_data_transport_data_loadTransportRoute   WASM index 5131  Address 0x804f802b */

void unnamed_function_5131(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5110(&uStack_8,param2_00);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F5132_data_transport_data_transportRoute   WASM index 5132  Address 0x804f805f */

void unnamed_function_5132(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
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
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_5109(param1,0x1e41b8,uVar1,&uStack_50);
  return;
}



/* F5133_data_transport_data_transportMesh   WASM index 5133  Address 0x804f8115 */

void unnamed_function_5133(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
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
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_5109(param1,0x1e41c4,uVar1,&uStack_50);
  return;
}



/* F5134_data_transport_data_transIcon   WASM index 5134  Address 0x804f81cb */

void unnamed_function_5134(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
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
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_5109(param1,0x1e41ac,uVar1,&uStack_50);
  return;
}



/* F5135_data_transport_data_loadScamperStops   WASM index 5135  Address 0x804f8281 */

void unnamed_function_5135(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined4 ****ppppuVar19;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  int iStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 *puStack_90;
  int iStack_8c;
  char *pcStack_88;
  int *piStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined1 uStack_74;
  undefined8 *apuStack_6c [2];
  undefined4 uStack_64;
  int iStack_60;
  undefined4 ***pppuStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 ***pppuStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uVar5 = unnamed_function_7012(param3,0);
  iVar6 = unnamed_function_5754(uVar5);
  iVar16 = 6;
  if (iVar6 == 0) {
    iVar16 = 4;
  }
  cVar15 = (char)iVar16;
  uStack_54 = CONCAT13(cVar15,(undefined3)uStack_54);
  if (iVar16 != 0) {
    uVar5 = 0x142889;
    if (iVar6 == 0) {
      uVar5 = 0x130ec6;
    }
    memory_copy(0,0,iVar16,uVar5,&pppuStack_5c);
  }
  *(undefined1 *)((int)&pppuStack_5c + iVar16) = 0;
  if (piRam001e41ec != (int *)0x0) {
    piVar12 = piRam001e41ec;
    uVar13 = uStack_58;
    ppppuVar19 = (undefined4 ****)pppuStack_5c;
    if (-1 < cVar15) {
      uVar13 = (int)cVar15;
      ppppuVar19 = &pppuStack_5c;
    }
    do {
      while( true ) {
        uVar18 = (uint)*(char *)((int)piVar12 + 0x1b);
        piVar17 = (int *)piVar12[4];
        if (-1 < (int)uVar18) {
          piVar17 = piVar12 + 4;
        }
        uVar14 = piVar12[5];
        if (-1 < (int)uVar18) {
          uVar14 = uVar18;
        }
        uVar18 = uVar14;
        if (uVar13 <= uVar14) {
          uVar18 = uVar13;
        }
        iVar16 = unnamed_function_14743(ppppuVar19,piVar17,uVar18);
        if (iVar16 != 0) break;
        if (uVar13 == uVar14) {
          if (piVar12 != (int *)0x1e41ec) {
            auStack_50 = *(undefined1 (*) [16])(piVar12 + 8);
            iVar6 = piVar12[0xc];
            iVar16 = piVar12[0xd];
            uVar1 = *(undefined8 *)(piVar12 + 0xc);
            if (iVar16 != 0) {
              *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
            }
            iVar8 = piVar12[0xe];
            iVar9 = piVar12[0xf];
            uVar2 = *(undefined8 *)(piVar12 + 0xe);
            if (iVar9 != 0) {
              *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
            }
            iVar10 = piVar12[0x10];
            iVar11 = piVar12[0x11];
            if (iVar11 != 0) {
              *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            }
            puStack_4 = (undefined4 *)export::_Znwm(0x68);
            *puStack_4 = 0x17430c;
            *(undefined8 *)(puStack_4 + 1) = 0;
            puStack_8 = puStack_4 + 4;
            memory_fill(0,0x58,0,puStack_8);
            uStack_40 = auStack_50._0_8_;
            uStack_38 = auStack_50._8_8_;
            uStack_108 = auStack_50._0_8_;
            uStack_100 = auStack_50._8_8_;
            auStack_f0._8_4_ = iVar10;
            auStack_f0._0_8_ = uVar2;
            auStack_f0._12_4_ = iVar11;
            uStack_f8 = uVar1;
            iStack_30 = iVar6;
            iStack_2c = iVar16;
            iStack_28 = iVar8;
            iStack_24 = iVar9;
            iStack_20 = iVar10;
            iStack_1c = iVar11;
            unnamed_function_178(&puStack_8,&uStack_108);
            goto code_r0x804f8d33;
          }
          goto code_r0x804f84b4;
        }
        if (uVar13 < uVar14) goto code_r0x804f8379;
code_r0x804f84a9:
        piVar12 = (int *)piVar12[1];
        if (piVar12 == (int *)0x0) goto code_r0x804f84b4;
      }
      if (-1 < iVar16) goto code_r0x804f84a9;
code_r0x804f8379:
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
code_r0x804f84b4:
  if (cRam001e46c4 == '\0') {
    if (piRam001e41f8 != (int *)0x0) {
      piVar12 = piRam001e41f8;
      uVar13 = uStack_58;
      ppppuVar19 = (undefined4 ****)pppuStack_5c;
      if (-1 < uStack_54._3_1_) {
        uVar13 = (int)uStack_54._3_1_;
        ppppuVar19 = &pppuStack_5c;
      }
      do {
        while( true ) {
          uVar18 = (uint)*(char *)((int)piVar12 + 0x1b);
          piVar17 = (int *)piVar12[4];
          if (-1 < (int)uVar18) {
            piVar17 = piVar12 + 4;
          }
          uVar14 = piVar12[5];
          if (-1 < (int)uVar18) {
            uVar14 = uVar18;
          }
          uVar18 = uVar14;
          if (uVar13 <= uVar14) {
            uVar18 = uVar13;
          }
          iVar6 = unnamed_function_14743(ppppuVar19,piVar17,uVar18);
          if (iVar6 != 0) break;
          if (uVar13 == uVar14) {
            if (piVar12 != (int *)0x1e41f8) {
              puStack_8 = (undefined4 *)piVar12[7];
              puStack_4 = (undefined4 *)piVar12[8];
              if (puStack_4 != (undefined4 *)0x0) {
                puStack_4[1] = puStack_4[1] + 1;
              }
              goto code_r0x804f8d33;
            }
            goto code_r0x804f86d1;
          }
          if (uVar13 < uVar14) goto code_r0x804f8685;
code_r0x804f86c6:
          piVar12 = (int *)piVar12[1];
          if (piVar12 == (int *)0x0) goto code_r0x804f86d1;
        }
        if (-1 < iVar6) goto code_r0x804f86c6;
code_r0x804f8685:
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
code_r0x804f86d1:
    puStack_4 = (undefined4 *)export::_Znwm(0x68);
    *puStack_4 = 0x17430c;
    *(undefined8 *)(puStack_4 + 1) = 0;
    puStack_8 = puStack_4 + 4;
    memory_fill(0,0x58,0,puStack_8);
    pppuStack_14 = &pppuStack_5c;
    pcStack_88 = (char *)0x1e41f4;
    unnamed_function_4499(&uStack_40,&pcStack_88,pppuStack_14,&pppuStack_14);
    if (puStack_4 != (undefined4 *)0x0) {
      puStack_4[1] = puStack_4[1] + 1;
    }
    *(undefined4 **)((int)(undefined8 *)uStack_40 + 0x1c) = puStack_8;
    piVar12 = *(int **)((int)(undefined8 *)uStack_40 + 0x20);
    *(undefined4 **)((int)(undefined8 *)uStack_40 + 0x20) = puStack_4;
    if ((piVar12 != (int *)0x0) && (iVar6 = piVar12[1], piVar12[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar6 = piVar12[2];
      if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    ppppuVar19 = (undefined4 ****)pppuStack_5c;
    uVar18 = (uint)uStack_54._3_1_;
    uVar13 = uStack_58;
    if (-1 < (int)uVar18) {
      uVar13 = uVar18;
    }
    uVar14 = uVar13 + 0xe;
    if (0x7fffffee < uVar14) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar14 < 0xb) {
      uStack_38._0_4_ = CONCAT13((char)uVar14,(undefined3)uStack_38);
      puVar7 = &uStack_40;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_38 = CONCAT44(uStack_38._4_4_,(uVar14 & 0x7ffffff0) + 0x80000010);
      uStack_40 = CONCAT44(uVar14,puVar7);
    }
    *(ulonglong *)((int)puVar7 + 6) = CONCAT62(uRam00167daa,uRam00167da8);
    *puVar7 = CONCAT26(uRam00167da8,uRam00167da2);
    if (uVar13 != 0) {
      if (-1 < (int)uVar18) {
        ppppuVar19 = &pppuStack_5c;
      }
      memory_copy(0,0,uVar13,ppppuVar19,(int)puVar7 + 0xe);
    }
    *(undefined1 *)((int)puVar7 + 0xe + uVar13) = 0;
    iVar6 = (int)uStack_38._3_1_;
    iStack_8c = (int)uStack_40._4_4_;
    if (-1 < iVar6) {
      iStack_8c = iVar6;
    }
    puStack_90 = (undefined8 *)uStack_40;
    if (-1 < iVar6) {
      puStack_90 = &uStack_40;
    }
    uStack_110 = CONCAT44(iStack_8c,puStack_90);
    unnamed_function_5200(&pcStack_88,&uStack_110);
    uStack_b4._0_4_ = puStack_8;
    uStack_b4._4_4_ = puStack_4;
    if (puStack_4 != (undefined4 *)0x0) {
      puStack_4[1] = puStack_4[1] + 1;
    }
    if (uStack_54 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_ac,pppuStack_5c,uStack_58);
    }
    else {
      iStack_a4 = uStack_54;
      uStack_ac = CONCAT44(uStack_58,pppuStack_5c);
    }
    puVar3 = (undefined4 *)uStack_b4;
    iStack_94 = 0x1927b8;
    uStack_98 = 0x1868;
    puStack_a0 = (undefined4 *)export::_Znwm(0x14);
    pcVar4 = pcStack_88;
    iVar6 = iStack_a4;
    uVar1 = uStack_ac;
    uStack_ac = 0;
    *(undefined8 *)(puStack_a0 + 2) = uVar1;
    iStack_a4 = 0;
    puStack_a0[4] = iVar6;
    *puStack_a0 = puVar3;
    puStack_a0[1] = uStack_b4._4_4_;
    uStack_b4 = 0;
    if (*pcStack_88 == '\x01') {
      if (pcStack_88[1] == '\0') {
        unnamed_function_5115(&puStack_a0,pcStack_88 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_88 + 0x24) == *(int *)(pcStack_88 + 0x28)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_88 + 0x20,&puStack_a0);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_88 + 0x20) + *(int *)(pcStack_88 + 0x24) * 0x10);
        *puVar7 = CONCAT44(uStack_9c,puStack_a0);
        *(undefined4 *)(puVar7 + 1) = uStack_98;
        *(int *)((int)puVar7 + 0xc) = iStack_94;
        if (*(int *)(iStack_94 + 4) != 0) {
          uStack_98 = 0;
          iStack_94 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar4 + 0x24) = (int)puVar7 - *(int *)(pcVar4 + 0x20) >> 4;
    }
    uStack_dc._0_4_ = puStack_8;
    uStack_dc._4_4_ = puStack_4;
    if (puStack_4 != (undefined4 *)0x0) {
      puStack_4[1] = puStack_4[1] + 1;
    }
    if (uStack_54 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d4,pppuStack_5c,uStack_58);
    }
    else {
      iStack_cc = uStack_54;
      uStack_d4 = CONCAT44(uStack_58,pppuStack_5c);
    }
    puVar3 = (undefined4 *)uStack_dc;
    iStack_bc = 0x1927c8;
    uStack_c0 = 0x1869;
    puStack_c8 = (undefined4 *)export::_Znwm(0x14);
    pcVar4 = pcStack_88;
    iVar6 = iStack_cc;
    uVar1 = uStack_d4;
    uStack_d4 = 0;
    *(undefined8 *)(puStack_c8 + 2) = uVar1;
    iStack_cc = 0;
    puStack_c8[4] = iVar6;
    *puStack_c8 = puVar3;
    puStack_c8[1] = uStack_dc._4_4_;
    uStack_dc = 0;
    if (*pcStack_88 == '\x01') {
      if (pcStack_88[1] == '\x01') {
        unnamed_function_5116(&puStack_c8,pcStack_88);
      }
    }
    else {
      if (*(int *)(pcStack_88 + 0x30) == *(int *)(pcStack_88 + 0x34)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_88 + 0x2c,&puStack_c8);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_88 + 0x2c) + *(int *)(pcStack_88 + 0x30) * 0x10);
        *puVar7 = CONCAT44(uStack_c4,puStack_c8);
        *(undefined4 *)(puVar7 + 1) = uStack_c0;
        *(int *)((int)puVar7 + 0xc) = iStack_bc;
        if (*(int *)(iStack_bc + 4) != 0) {
          uStack_c0 = 0;
          iStack_bc = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar4 + 0x30) = (int)puVar7 - *(int *)(pcVar4 + 0x2c) >> 4;
    }
    if (*(uint *)(iStack_bc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(puStack_c8);
    }
    if (iStack_cc < 0) {
      unnamed_function_14769((undefined4)uStack_d4);
    }
    piVar12 = uStack_dc._4_4_;
    if ((uStack_dc._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_dc._4_4_[1], uStack_dc._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_dc._4_4_ + 8) * 4))(uStack_dc._4_4_);
      iVar6 = piVar12[2];
      if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    if (*(uint *)(iStack_94 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(puStack_a0);
    }
    if (iStack_a4 < 0) {
      unnamed_function_14769((undefined4)uStack_ac);
    }
    piVar12 = uStack_b4._4_4_;
    if ((uStack_b4._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_b4._4_4_[1], uStack_b4._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b4._4_4_ + 8) * 4))(uStack_b4._4_4_);
      iVar6 = piVar12[2];
      if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    if ((piStack_84 != (int *)0x0) &&
       (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar6 = piStack_84[2];
      if ((iVar6 == 0) || (piStack_84[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
    if (uStack_38._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_40);
    }
  }
  else {
    unnamed_function_5103(&uStack_40);
    if (uStack_54 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_80,pppuStack_5c,uStack_58);
    }
    else {
      iStack_78 = uStack_54;
      uStack_80 = CONCAT44(uStack_58,pppuStack_5c);
    }
    iStack_60 = 0x1927a8;
    uStack_64 = 0x1867;
    uStack_74 = (char)iVar6;
    apuStack_6c[0] = (undefined8 *)export::_Znwm(0x10);
    *(char *)((int)apuStack_6c[0] + 0xc) = (char)iVar6;
    *(int *)(apuStack_6c[0] + 1) = iStack_78;
    *apuStack_6c[0] = uStack_80;
    uStack_80 = 0;
    iStack_78 = 0;
    unnamed_function_2900(&puStack_8,&uStack_40,apuStack_6c);
    if (*(uint *)(iStack_60 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_60 + 4) * 4))(apuStack_6c[0]);
    }
    if (iStack_78 < 0) {
      unnamed_function_14769((undefined4)uStack_80);
    }
    piVar12 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar6 = piVar12[2];
      if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
  }
code_r0x804f8d33:
  if (uStack_54 < 0) {
    unnamed_function_14769(pppuStack_5c);
  }
  uStack_10 = CONCAT44(puStack_4,puStack_8);
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F5136_data_transport_data_scamperStops   WASM index 5136  Address 0x804f8d7a */

void unnamed_function_5136(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *param1_00;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (piRam001e41ec != (int *)0x0) {
    uVar1 = 0x142889;
    if (iVar2 == 0) {
      uVar1 = 0x130ec6;
    }
    uVar3 = 6;
    piVar4 = piRam001e41ec;
    if (iVar2 == 0) {
      uVar3 = 4;
    }
    do {
      while( true ) {
        uVar5 = (uint)*(char *)((int)piVar4 + 0x1b);
        param1_00 = (int *)piVar4[4];
        if (-1 < (int)uVar5) {
          param1_00 = piVar4 + 4;
        }
        uVar6 = piVar4[5];
        if (-1 < (int)uVar5) {
          uVar6 = uVar5;
        }
        uVar5 = uVar3;
        if (uVar6 <= uVar3) {
          uVar5 = uVar6;
        }
        iVar2 = unnamed_function_14743(param1_00,uVar1,uVar5);
        if (iVar2 != 0) break;
        if (uVar3 == uVar6) {
          if (piVar4 != (int *)0x1e41ec) {
            *param1 = *(undefined1 (*) [16])(piVar4 + 8);
            *(int *)param1[1] = piVar4[0xc];
            iVar2 = piVar4[0xd];
            *(int *)(param1[1] + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(int *)(param1[1] + 8) = piVar4[0xe];
            iVar2 = piVar4[0xf];
            *(int *)(param1[1] + 0xc) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(int *)param1[2] = piVar4[0x10];
            iVar2 = piVar4[0x11];
            *(int *)(param1[2] + 4) = iVar2;
            if (iVar2 == 0) {
              return;
            }
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            return;
          }
          goto code_r0x804f8eb0;
        }
        if (uVar3 <= uVar6) goto code_r0x804f8e08;
code_r0x804f8ea5:
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) goto code_r0x804f8eb0;
      }
      if (iVar2 < 1) goto code_r0x804f8ea5;
code_r0x804f8e08:
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
code_r0x804f8eb0:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5137_data_transport_data_transportRegistration   WASM index 5137  Address 0x804f8eeb */

void unnamed_function_5137(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 param1_00;
  undefined4 param1_01;
  int iVar8;
  double dVar9;
  longlong lVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint param6;
  int *piVar14;
  int iVar15;
  int *piVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  uint uStack_34;
  undefined4 **ppuStack_30;
  undefined4 *puStack_2c;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_4;
  
  iVar13 = 0;
  bVar1 = false;
  uVar6 = unnamed_function_7012(param3,0);
  pcVar7 = (char *)unnamed_function_7012(param3,1);
  param1_00 = unnamed_function_7012(param3,2);
  param1_01 = unnamed_function_7012(param3,3);
  iVar8 = unnamed_function_5749(uVar6);
  if (iVar8 == 0) {
    dVar9 = unnamed_function_5753(uVar6);
  }
  else {
    lVar10 = unnamed_function_5751(uVar6);
    dVar9 = (double)lVar10;
  }
  iVar8 = unnamed_function_5280(dVar9);
  uStack_20 = 0;
  dStack_28 = (double)iVar8;
  ppuStack_30 = (undefined4 **)CONCAT31(ppuStack_30._1_3_,2);
  _auStack_18 = ZEXT816(0);
  uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_5105(&ppuStack_30);
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar15 = piVar4[2];
    if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar15 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar15 + -1,
     iVar15 == 0)) {
    uVar5 = CONCAT44(uVar6,auStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar15 = *(int *)(uVar2 + 8);
    if ((iVar15 == 0) || (*(int *)(uVar2 + 8) = iVar15 + -1, iVar15 == 0)) {
      uVar5 = CONCAT44(uVar6,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar15 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(CONCAT44(uVar6,uStack_20._4_4_));
    iVar15 = piVar4[2];
    if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)0x1e417c;
  if (*pcVar7 == '\x02') {
    piVar4 = (int *)0x1e4188;
    bVar1 = *(double *)(pcVar7 + 8) == 1.0;
    if (!bVar1) {
      piVar4 = (int *)0x1e417c;
    }
  }
  uStack_34 = 0;
  uStack_3c = 0;
  if (piVar4[1] == 0) {
    iVar15 = 0;
    uVar19 = 0;
  }
  else {
    iVar11 = piVar4[1] * 0x30;
    puVar12 = (undefined4 *)*piVar4;
    uVar19 = 0;
    iVar13 = 0;
    do {
      puStack_4 = (undefined4 *)(iVar13 + uVar19 * 4);
      dStack_28 = (double)CONCAT44(dStack_28._4_4_,&uStack_3c);
      ppuStack_30 = &puStack_4;
      puStack_2c = puVar12;
      if (uVar19 == uStack_34) {
        unnamed_function_350(&ppuStack_30);
        puVar18 = puStack_4;
      }
      else {
        *puStack_4 = *puVar12;
        puVar18 = puStack_4 + 1;
      }
      iVar15 = (int)(int *)uStack_3c;
      uVar19 = (int)puVar18 - (int)(int *)uStack_3c >> 2;
      uStack_3c = CONCAT44(uVar19,(int *)uStack_3c);
      puVar12 = puVar12 + 0xc;
      iVar11 = iVar11 + -0x30;
      iVar13 = (int)(int *)uStack_3c;
    } while (iVar11 != 0);
    iVar13 = (int)(int *)uStack_3c + ((int)puVar18 - (int)(int *)uStack_3c);
    param6 = uVar19;
    if (0x80 < (int)uVar19) {
      do {
        iVar11 = export::_ZnwmRKSt9nothrow_t(param6 << 2,0x1d7f6e);
        if (iVar11 != 0) {
          unnamed_function_5013(iVar15,iVar13,&ppuStack_30,uVar19,iVar11,param6);
          unnamed_function_14769(iVar11);
          goto code_r0x804f91bf;
        }
        param6 = param6 >> 1;
      } while (param6 != 0);
    }
  }
  unnamed_function_5013(iVar15,iVar13,&ppuStack_30,uVar19,0,0);
code_r0x804f91bf:
  if (uStack_3c._4_4_ == 0) {
    iVar13 = -1;
    piVar4 = (int *)uStack_3c;
  }
  else {
    piVar14 = (int *)uStack_3c + uStack_3c._4_4_;
    iVar13 = -1;
    piVar3 = (int *)uStack_3c;
    do {
      if (piVar4[1] != 0) {
        iVar15 = piVar4[1] * 0x30;
        piVar16 = (int *)*piVar4;
        do {
          if (*piVar3 == *piVar16) {
            piVar16 = piVar16 + 2;
            iVar15 = unnamed_function_5754(piVar16);
            if (iVar15 == 0) break;
            uStack_40 = 5;
            uStack_44 = 0x15404e;
            uStack_58 = 0x50015404e;
            uVar6 = unnamed_function_7014(piVar16,&uStack_58);
            iVar15 = unnamed_function_5749(uVar6);
            if (iVar15 == 0) {
              dVar9 = unnamed_function_5753(uVar6);
            }
            else {
              lVar10 = unnamed_function_5751(uVar6);
              dVar9 = (double)lVar10;
            }
            iVar15 = unnamed_function_5280(dVar9);
            if (iVar15 != iVar8) break;
            uStack_48 = 10;
            uStack_4c = 0x153ed5;
            uStack_60 = 0xa00153ed5;
            uVar6 = unnamed_function_7014(piVar16,&uStack_60);
            iVar15 = unnamed_function_5749(uVar6);
            if (iVar15 == 0) {
              dVar9 = unnamed_function_5753(uVar6);
            }
            else {
              lVar10 = unnamed_function_5751(uVar6);
              dVar9 = (double)lVar10;
            }
            iVar15 = unnamed_function_5280(dVar9);
            if (iVar15 == 0) break;
            iVar13 = iVar15;
            if (bVar1) {
              iVar11 = unnamed_function_5749(param1_00);
              if (iVar11 == 0) {
                dVar9 = unnamed_function_5753(param1_00);
              }
              else {
                lVar10 = unnamed_function_5751(param1_00);
                dVar9 = (double)lVar10;
              }
              uVar19 = unnamed_function_5280(dVar9);
              uVar19 = uVar19 >> (iVar15 - 1U & 0x1f);
joined_r0x804f92ea:
              if ((uVar19 & 1) == 0) break;
            }
            else {
              if (0x3f < iVar15) {
                uVar17 = 0;
                uVar6 = unnamed_function_7012(param1_01,1);
                iVar11 = unnamed_function_5754(uVar6);
                if (iVar11 != 0) {
                  uVar6 = unnamed_function_7012(param1_01,1);
                  uVar17 = unnamed_function_5751(uVar6);
                }
                uVar19 = (uint)((longlong)uVar17 < 0);
                if (iVar15 < 0x80) {
                  uVar19 = (uint)(uVar17 >> ((ulonglong)(iVar15 - 0x40) & 0x3f));
                }
                goto joined_r0x804f92ea;
              }
              if (iVar15 < 1) break;
              uVar6 = unnamed_function_7012(param1_01,0);
              iVar11 = unnamed_function_5754(uVar6);
              if (iVar11 == 0) {
                uVar17 = 0;
              }
              else {
                uVar6 = unnamed_function_7012(param1_01,0);
                uVar17 = unnamed_function_5751(uVar6);
              }
              if ((uVar17 >> ((ulonglong)(iVar15 - 1) & 0x3f) & 1) == 0) break;
            }
            iVar13 = 0;
            break;
          }
          piVar16 = piVar16 + 0xc;
          iVar15 = iVar15 + -0x30;
        } while (iVar15 != 0);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar14);
    piVar4 = (int *)uStack_3c;
  }
  if (piVar4 != (int *)0x0) {
    uStack_3c = uStack_3c & 0xffffffff;
    unnamed_function_14769(piVar4);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar13;
  return;
}



/* F5138   WASM index 5138  Address 0x804f93d6 */

undefined8 * unnamed_function_5138(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x10);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  *(undefined1 *)((int)param1_00 + 0xc) = *(undefined1 *)((int)param1 + 0xc);
  return param1_00;
}



/* F5139   WASM index 5139  Address 0x804f9421 */

void unnamed_function_5139(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4234;
  unnamed_function_4416(&uStack_4,uRam001e4238);
  return;
}



/* F5140   WASM index 5140  Address 0x804f9454 */

void unnamed_function_5140(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4240;
  unnamed_function_4535(&uStack_4,uRam001e4244);
  return;
}



/* F5141   WASM index 5141  Address 0x804f9487 */

void unnamed_function_5141(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e424c;
  unnamed_function_5142(&uStack_4,uRam001e4250);
  return;
}



/* F5142   WASM index 5142  Address 0x804f94bb */

void unnamed_function_5142(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_5142(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[8];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F5143   WASM index 5143  Address 0x804f954e */

void unnamed_function_5143(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e425c;
  if ((piRam001e425c != (int *)0x0) &&
     (iVar2 = piRam001e425c[1], piRam001e425c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5144   WASM index 5144  Address 0x804f95ac */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5144(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  undefined8 **ppuVar5;
  undefined8 uVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  double dVar12;
  longlong lVar13;
  char *******pppppppcVar14;
  undefined4 **ppuVar15;
  undefined8 *puVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined1 auStack_4d8 [16];
  undefined4 uStack_4c8;
  int *piStack_4c4;
  undefined4 uStack_4c0;
  int *piStack_4bc;
  undefined4 uStack_4b8;
  int *piStack_4b4;
  undefined4 auStack_4b0 [2];
  char cStack_4a5;
  undefined4 auStack_4a4 [2];
  char cStack_499;
  undefined8 uStack_498;
  int iStack_490;
  undefined8 uStack_488;
  int iStack_480;
  undefined8 uStack_478;
  int *piStack_470;
  int *piStack_46c;
  undefined1 auStack_468 [12];
  int *piStack_45c;
  undefined4 uStack_458;
  undefined1 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [12];
  int *piStack_42c;
  undefined8 *apuStack_428 [2];
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined4 uStack_408;
  int *piStack_404;
  undefined8 uStack_400;
  undefined4 uStack_3f8;
  int *piStack_3f4;
  undefined4 uStack_3f0;
  undefined1 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [12];
  int *piStack_3c4;
  undefined1 auStack_3c0 [28];
  int *piStack_3a4;
  int *piStack_39c;
  int *piStack_394;
  undefined8 *apuStack_390 [2];
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [12];
  int *piStack_36c;
  undefined8 uStack_368;
  undefined4 auStack_360 [2];
  char cStack_355;
  undefined4 auStack_354 [2];
  char cStack_349;
  undefined8 uStack_348;
  int iStack_340;
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  int *piStack_320;
  int *piStack_31c;
  undefined1 auStack_318 [12];
  int *piStack_30c;
  undefined4 uStack_308;
  undefined1 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [12];
  int *piStack_2dc;
  undefined4 *apuStack_2d8 [2];
  undefined4 auStack_2d0 [2];
  undefined1 auStack_2c8 [16];
  int *piStack_2b8;
  int *piStack_2b4;
  undefined1 auStack_2b0 [8];
  undefined4 uStack_2a8;
  int *piStack_2a4;
  undefined4 uStack_2a0;
  undefined1 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [12];
  int *piStack_274;
  undefined1 auStack_270 [28];
  int *piStack_254;
  int *piStack_24c;
  int *piStack_244;
  undefined4 *apuStack_240 [2];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined4 uStack_210;
  int aiStack_20c [5];
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined1 uStack_1c8;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined1 uStack_198;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  char *******pppppppcStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  dVar12 = unnamed_function_5753(param2);
  if (dVar12 <= 0.0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar7 = unnamed_function_5749(param2);
    if (iVar7 == 0) {
      dVar12 = unnamed_function_5753(param2);
    }
    else {
      lVar13 = unnamed_function_5751(param2);
      dVar12 = (double)lVar13;
    }
    iVar7 = unnamed_function_5280(dVar12);
    for (piVar17 = (int *)iRam001e4238; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
      while (piVar17[4] <= iVar7) {
        if (iVar7 == piVar17[4]) {
          if (piVar17 == (int *)0x1e4238) goto code_r0x804f967e;
          piVar17 = piVar17 + 6;
          uVar11 = (undefined4)((ulonglong)dVar12 >> 0x20);
          iVar7 = unnamed_function_5754(piVar17);
          if (iVar7 == 0) goto code_r0x804f967e;
          uStack_2c = 4;
          uStack_30 = 0x13d5b4;
          uStack_4f8 = 0x40013d5b4;
          pauVar8 = (undefined1 (*) [16])unnamed_function_7014(piVar17,&uStack_4f8);
          auStack_28 = *pauVar8;
          uStack_18 = *(undefined4 *)pauVar8[1];
          piStack_14 = *(int **)(pauVar8[1] + 4);
          if (piStack_14 != (int *)0x0) {
            piStack_14[1] = piStack_14[1] + 1;
          }
          uStack_10 = *(undefined4 *)(pauVar8[1] + 8);
          piStack_c = *(int **)(pauVar8[1] + 0xc);
          if (piStack_c != (int *)0x0) {
            piStack_c[1] = piStack_c[1] + 1;
          }
          uStack_8 = *(undefined4 *)pauVar8[2];
          piStack_4 = *(int **)(pauVar8[2] + 4);
          if (piStack_4 != (int *)0x0) {
            piStack_4[1] = piStack_4[1] + 1;
          }
          iVar7 = unnamed_function_5754(auStack_28);
          if (iVar7 != 0) {
            uVar9 = unnamed_function_7012(auStack_28,0);
            iVar7 = unnamed_function_5754(uVar9);
            if (iVar7 != 0) {
              uVar9 = unnamed_function_7012(auStack_28,0);
              unnamed_function_5761(&pppppppcStack_3c,uVar9);
              uVar18 = (uint)cStack_31;
              if (-1 < (int)uVar18) {
                uStack_38 = uVar18;
              }
              if (uStack_38 < 2) {
code_r0x804fa00d:
                bVar1 = false;
                pcVar10 = (char *)unnamed_function_7012(auStack_28,2);
                if (*pcVar10 == '\x02') {
                  pcVar10 = (char *)unnamed_function_7012(auStack_28,2);
                  bVar1 = (byte)(*pcVar10 - 1U) < 2 && *(double *)(pcVar10 + 8) == 1.0;
                }
                aiStack_20c[3] = 0x146670;
                auStack_1f8 = *param2;
                uStack_1e8 = *(undefined4 *)param2[1];
                iStack_1e4 = *(int *)(param2[1] + 4);
                if (iStack_1e4 != 0) {
                  *(int *)(iStack_1e4 + 4) = *(int *)(iStack_1e4 + 4) + 1;
                }
                uStack_1e0 = *(undefined4 *)(param2[1] + 8);
                iStack_1dc = *(int *)(param2[1] + 0xc);
                if (iStack_1dc != 0) {
                  *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
                }
                uStack_1d8 = *(undefined4 *)param2[2];
                iStack_1d4 = *(int *)(param2[2] + 4);
                if (iStack_1d4 != 0) {
                  *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
                }
                aiStack_20c[2] = 4;
                aiStack_20c[1] = 0x1460d2;
                uStack_500 = 0x4001460d2;
                uVar11 = unnamed_function_7014(piVar17,&uStack_500);
                iVar7 = unnamed_function_5749(uVar11);
                if (iVar7 == 0) {
                  dVar12 = unnamed_function_5753(uVar11);
                }
                else {
                  lVar13 = unnamed_function_5751(uVar11);
                  dVar12 = (double)lVar13;
                }
                iVar7 = unnamed_function_5280(dVar12);
                aiStack_20c[0] = 8;
                uStack_210 = 0x1470db;
                uStack_1b8 = 0;
                uStack_1c8 = 2;
                uStack_1d0 = 0x1460d2;
                auStack_1b0 = ZEXT816(0);
                dStack_1c0 = (double)iVar7;
                uStack_508 = 0x8001470db;
                uVar11 = unnamed_function_7014(piVar17,&uStack_508);
                iVar7 = unnamed_function_5749(uVar11);
                if (iVar7 == 0) {
                  dVar12 = unnamed_function_5753(uVar11);
                }
                else {
                  lVar13 = unnamed_function_5751(uVar11);
                  dVar12 = (double)lVar13;
                }
                iVar7 = unnamed_function_5280(dVar12);
                uStack_188 = 0;
                puVar4 = (undefined4 *)0x2;
                uStack_198 = 2;
                uStack_1a0 = 0x1470db;
                auStack_180 = ZEXT816(0);
                dStack_190 = (double)iVar7;
                uVar11 = (undefined4)((ulonglong)dVar12 >> 0x20);
                if (bVar1) {
                  pauVar8 = (undefined1 (*) [16])unnamed_function_7012(auStack_28,0);
                  auStack_2d0[0] = 0x12eab4;
                  auStack_2c8 = *pauVar8;
                  piStack_2b8 = *(int **)pauVar8[1];
                  piStack_2b4 = *(int **)(pauVar8[1] + 4);
                  if (piStack_2b4 != (int *)0x0) {
                    piStack_2b4[1] = piStack_2b4[1] + 1;
                  }
                  iVar7 = *(int *)(pauVar8[1] + 0xc);
                  auStack_2b0 = *(undefined1 (*) [8])(pauVar8[1] + 8);
                  if (iVar7 != 0) {
                    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                  }
                  uStack_2a8 = *(undefined4 *)pauVar8[2];
                  piStack_2a4 = *(int **)(pauVar8[2] + 4);
                  if (piStack_2a4 != (int *)0x0) {
                    *(int *)((int)piStack_2a4 + 4) = *(int *)((int)piStack_2a4 + 4) + 1;
                  }
                  uStack_288 = 0;
                  uStack_290 = 0x3ff0000000000000;
                  uStack_298 = 2;
                  uStack_2a0 = 0x13b139;
                  _auStack_280 = ZEXT816(0);
                  unnamed_function_4376(auStack_270,0x144557,0x146a6d);
                  apuStack_240[0] = auStack_2d0;
                  puVar4 = (undefined4 *)0x3;
                  ppuVar15 = apuStack_240;
                }
                else {
                  uVar9 = unnamed_function_7012(auStack_28,0);
                  unnamed_function_5761(auStack_360,uVar9);
                  unnamed_function_552(auStack_354,0x167254,auStack_360);
                  unnamed_function_549(&uStack_348,auStack_354,0x140624);
                  auVar2 = auStack_338;
                  iVar7 = iStack_340;
                  uVar6 = uStack_348;
                  auStack_338._0_4_ = 0x12eab4;
                  auVar3 = auStack_338;
                  uStack_328 = 0;
                  auStack_338._9_7_ = auVar2._9_7_;
                  auStack_338._0_8_ = auVar3._0_8_;
                  auStack_338[8] = 3;
                  iStack_340 = 0;
                  uStack_348 = 0;
                  piStack_31c = (int *)export::_Znwm(0x18);
                  piStack_31c[5] = iVar7;
                  *(undefined8 *)(piStack_31c + 3) = uVar6;
                  *piStack_31c = 0x174328;
                  piStack_31c[1] = 0;
                  piStack_31c[2] = 0;
                  _auStack_318 = ZEXT816(0);
                  uStack_300 = 2;
                  uStack_308 = 0x13b139;
                  auStack_2f8 = ZEXT816(0);
                  _auStack_2e8 = ZEXT816(0);
                  piStack_320 = piStack_31c + 3;
                  apuStack_2d8[0] = (undefined4 *)auStack_338;
                  ppuVar15 = apuStack_2d8;
                }
                ppuVar15[1] = puVar4;
                uStack_510 = *(undefined8 *)ppuVar15;
                unnamed_function_5756(auStack_238,&uStack_510);
                uStack_148 = uStack_218;
                uStack_170 = 0x13d5b4;
                auStack_168 = auStack_238;
                auStack_158 = auStack_228;
                uStack_218 = 0;
                auStack_228 = ZEXT816(0);
                if (bVar1) {
                  pauVar8 = (undefined1 (*) [16])unnamed_function_7012(auStack_28,1);
                  uStack_420 = 0x12eab4;
                  uStack_418 = SUB168(*pauVar8,0);
                  uStack_410 = SUB168(*pauVar8,8);
                  uStack_408 = *(undefined4 *)pauVar8[1];
                  piStack_404 = *(int **)(pauVar8[1] + 4);
                  if (piStack_404 != (int *)0x0) {
                    piStack_404[1] = piStack_404[1] + 1;
                  }
                  iVar7 = *(int *)(pauVar8[1] + 0xc);
                  uStack_400 = *(undefined8 *)(pauVar8[1] + 8);
                  if (iVar7 != 0) {
                    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                  }
                  uStack_3f8 = *(undefined4 *)pauVar8[2];
                  piStack_3f4 = *(int **)(pauVar8[2] + 4);
                  if (piStack_3f4 != (int *)0x0) {
                    piStack_3f4[1] = piStack_3f4[1] + 1;
                  }
                  uStack_3d8 = 0;
                  uStack_3e0 = 0x3ff0000000000000;
                  uStack_3e8 = 2;
                  uStack_3f0 = 0x13b139;
                  _auStack_3d0 = ZEXT816(0);
                  unnamed_function_4376(auStack_3c0,0x144557,0x146a6d);
                  apuStack_390[0] = (undefined8 *)&uStack_420;
                  ppuVar5 = apuStack_390;
                  puVar16 = (undefined8 *)0x3;
                }
                else {
                  uVar9 = unnamed_function_7012(auStack_28,1);
                  unnamed_function_5761(auStack_4b0,uVar9);
                  unnamed_function_552(auStack_4a4,0x167290,auStack_4b0);
                  unnamed_function_549(&uStack_498,auStack_4a4,0x1360ea);
                  iVar7 = iStack_490;
                  uVar6 = uStack_498;
                  uStack_488 = CONCAT44(uStack_488._4_4_,0x12eab4);
                  uStack_478 = 0;
                  iStack_480 = CONCAT31(iStack_480._1_3_,3);
                  iStack_490 = 0;
                  uStack_498 = 0;
                  piStack_46c = (int *)export::_Znwm(0x18);
                  piStack_46c[5] = iVar7;
                  *(undefined8 *)(piStack_46c + 3) = uVar6;
                  *piStack_46c = 0x174328;
                  piStack_46c[1] = 0;
                  piStack_46c[2] = 0;
                  _auStack_468 = ZEXT816(0);
                  uStack_450 = 2;
                  uStack_458 = 0x13b139;
                  auStack_448 = ZEXT816(0);
                  _auStack_438 = ZEXT816(0);
                  piStack_470 = piStack_46c + 3;
                  apuStack_428[0] = &uStack_488;
                  ppuVar5 = apuStack_428;
                  puVar16 = (undefined8 *)0x2;
                }
                ppuVar5[1] = puVar16;
                uStack_518 = *(undefined8 *)ppuVar5;
                unnamed_function_5756(auStack_388,&uStack_518);
                uStack_118 = uStack_368;
                uStack_140 = 0x12f4d9;
                auStack_138 = auStack_388;
                _auStack_128 = _auStack_378;
                uStack_368 = 0;
                _auStack_378 = ZEXT816(0);
                pauVar8 = (undefined1 (*) [16])unnamed_function_7012(auStack_28,0);
                uStack_110 = 0x143bfb;
                auStack_108 = *pauVar8;
                iStack_f4 = *(int *)(pauVar8[1] + 4);
                uStack_f8 = *(undefined4 *)pauVar8[1];
                if (iStack_f4 != 0) {
                  *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
                }
                piStack_f0 = *(int **)(pauVar8[1] + 8);
                piStack_ec = *(int **)(pauVar8[1] + 0xc);
                if (piStack_ec != (int *)0x0) {
                  piStack_ec[1] = piStack_ec[1] + 1;
                }
                uStack_e8 = *(undefined4 *)pauVar8[2];
                iStack_e4 = *(int *)(pauVar8[2] + 4);
                if (iStack_e4 != 0) {
                  *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
                }
                uStack_4dc = 5;
                uStack_4e0 = 0x145ee4;
                uStack_520 = 0x500145ee4;
                uVar9 = unnamed_function_7014(piVar17,&uStack_520);
                iVar7 = unnamed_function_5754(uVar9);
                if (iVar7 == 0) {
                  unnamed_function_3716(auStack_4d8,0x174302);
                }
                else {
                  uStack_4e4 = 5;
                  uStack_4e8 = 0x145ee4;
                  uStack_528 = 0x500145ee4;
                  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(piVar17,&uStack_528);
                  auStack_4d8 = *pauVar8;
                  uStack_4c8 = *(undefined4 *)pauVar8[1];
                  piStack_4c4 = *(int **)(pauVar8[1] + 4);
                  if (piStack_4c4 != (int *)0x0) {
                    piStack_4c4[1] = piStack_4c4[1] + 1;
                  }
                  uStack_4c0 = *(undefined4 *)(pauVar8[1] + 8);
                  piStack_4bc = *(int **)(pauVar8[1] + 0xc);
                  if (piStack_4bc != (int *)0x0) {
                    piStack_4bc[1] = piStack_4bc[1] + 1;
                  }
                  uStack_4b8 = *(undefined4 *)pauVar8[2];
                  piStack_4b4 = *(int **)(pauVar8[2] + 4);
                  if (piStack_4b4 != (int *)0x0) {
                    piStack_4b4[1] = piStack_4b4[1] + 1;
                  }
                }
                uStack_e0 = 0x145ee4;
                auStack_d8 = auStack_4d8;
                uStack_c8 = uStack_4c8;
                piStack_c4 = piStack_4c4;
                if (piStack_4c4 != (int *)0x0) {
                  piStack_4c4[1] = piStack_4c4[1] + 1;
                }
                uStack_c0 = uStack_4c0;
                piStack_bc = piStack_4bc;
                if (piStack_4bc != (int *)0x0) {
                  piStack_4bc[1] = piStack_4bc[1] + 1;
                }
                uStack_b8 = uStack_4b8;
                piStack_b4 = piStack_4b4;
                if (piStack_4b4 != (int *)0x0) {
                  piStack_4b4[1] = piStack_4b4[1] + 1;
                }
                uStack_4ec = 5;
                uStack_4f0 = 0x134ab9;
                uStack_530 = 0x500134ab9;
                pauVar8 = (undefined1 (*) [16])unnamed_function_7014(piVar17,&uStack_530);
                uStack_b0 = 0x134ab9;
                auStack_a8 = *pauVar8;
                iStack_94 = *(int *)(pauVar8[1] + 4);
                uStack_98 = *(undefined4 *)pauVar8[1];
                if (iStack_94 != 0) {
                  *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
                }
                uStack_90 = *(undefined4 *)(pauVar8[1] + 8);
                iStack_8c = *(int *)(pauVar8[1] + 0xc);
                if (iStack_8c != 0) {
                  *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
                }
                uStack_88 = *(undefined4 *)pauVar8[2];
                iStack_84 = *(int *)(pauVar8[2] + 4);
                if (iStack_84 != 0) {
                  *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
                }
                uStack_78 = 8;
                piStack_7c = aiStack_20c + 3;
                uStack_538 = CONCAT44(8,piStack_7c);
                uVar6 = CONCAT44(uVar11,param1);
                unnamed_function_5756(param1,&uStack_538);
                iVar7 = 0x180;
                do {
                  piVar17 = *(int **)((int)aiStack_20c + iVar7 + 8);
                  if ((piVar17 != (int *)0x0) &&
                     (iVar19 = piVar17[1], piVar17[1] = iVar19 + -1, iVar19 == 0)) {
                    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar6);
                    iVar19 = piVar17[2];
                    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
                      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    }
                  }
                  piVar17 = *(int **)((int)aiStack_20c + iVar7);
                  if ((piVar17 != (int *)0x0) &&
                     (iVar19 = piVar17[1], piVar17[1] = iVar19 + -1, iVar19 == 0)) {
                    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar6);
                    iVar19 = piVar17[2];
                    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
                      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    }
                  }
                  piVar17 = *(int **)((int)&uStack_218 + iVar7 + 4);
                  if ((piVar17 != (int *)0x0) &&
                     (iVar19 = piVar17[1], piVar17[1] = iVar19 + -1, iVar19 == 0)) {
                    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar6);
                    iVar19 = piVar17[2];
                    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
                      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    }
                  }
                  piVar17 = piStack_4b4;
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = iVar7 + -0x30;
                } while (iVar7 != 0);
                if ((piStack_4b4 != (int *)0x0) &&
                   (iVar7 = piStack_4b4[1], piStack_4b4[1] = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,piStack_4b4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = piVar17[2];
                  if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar17 = piStack_4bc;
                if ((piStack_4bc != (int *)0x0) &&
                   (iVar7 = piStack_4bc[1], piStack_4bc[1] = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,piStack_4bc);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 8) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = piVar17[2];
                  if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar17 = piStack_4c4;
                if ((piStack_4c4 != (int *)0x0) &&
                   (iVar7 = piStack_4c4[1], piStack_4c4[1] = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,piStack_4c4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = piVar17[2];
                  if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar17 = uStack_368._4_4_;
                if ((uStack_368._4_4_ != (int *)0x0) &&
                   (iVar7 = uStack_368._4_4_[1], uStack_368._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,uStack_368._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_368._4_4_ + 8) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = piVar17[2];
                  if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar17 = piStack_36c;
                if ((piStack_36c != (int *)0x0) &&
                   (iVar7 = piStack_36c[1], piStack_36c[1] = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,piStack_36c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = piVar17[2];
                  if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                uVar9 = auStack_378._4_4_;
                if (((int *)auStack_378._4_4_ != (int *)0x0) &&
                   (iVar7 = *(int *)(auStack_378._4_4_ + 4),
                   *(int *)(auStack_378._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,auStack_378._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_378._4_4_ + 8) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = *(int *)(uVar9 + 8);
                  if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,uVar9);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                if (bVar1) {
                  if ((piStack_394 != (int *)0x0) &&
                     (iVar7 = piStack_394[1], piStack_394[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_394);
                    (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piStack_394[2];
                    if ((iVar7 == 0) || (piStack_394[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piStack_394);
                      (**(code **)((ulonglong)*(uint *)(*piStack_394 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  if ((piStack_39c != (int *)0x0) &&
                     (iVar7 = piStack_39c[1], piStack_39c[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_39c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piStack_39c[2];
                    if ((iVar7 == 0) || (piStack_39c[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piStack_39c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_39c + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  if ((piStack_3a4 != (int *)0x0) &&
                     (iVar7 = piStack_3a4[1], piStack_3a4[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_3a4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_3a4 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piStack_3a4[2];
                    if ((iVar7 == 0) || (piStack_3a4[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piStack_3a4);
                      (**(code **)((ulonglong)*(uint *)(*piStack_3a4 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_3c4;
                  if ((piStack_3c4 != (int *)0x0) &&
                     (iVar7 = piStack_3c4[1], piStack_3c4[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_3c4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  uVar9 = auStack_3d0._4_4_;
                  if (((int *)auStack_3d0._4_4_ != (int *)0x0) &&
                     (iVar7 = *(int *)(auStack_3d0._4_4_ + 4),
                     *(int *)(auStack_3d0._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,auStack_3d0._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3d0._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = *(int *)(uVar9 + 8);
                    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,uVar9);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = uStack_3d8._4_4_;
                  if ((uStack_3d8._4_4_ != (int *)0x0) &&
                     (iVar7 = uStack_3d8._4_4_[1], uStack_3d8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,uStack_3d8._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_3d8._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_3f4;
                  if ((piStack_3f4 != (int *)0x0) &&
                     (iVar7 = piStack_3f4[1], piStack_3f4[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_3f4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = uStack_400._4_4_;
                  if ((uStack_400._4_4_ != (int *)0x0) &&
                     (iVar7 = uStack_400._4_4_[1], uStack_400._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,uStack_400._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_400._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_404;
                  if ((piStack_404 != (int *)0x0) &&
                     (iVar7 = piStack_404[1], piStack_404[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_404);
                    (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  unnamed_function_517(auStack_238);
                  if ((piStack_244 != (int *)0x0) &&
                     (iVar7 = piStack_244[1], piStack_244[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_244);
                    (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piStack_244[2];
                    if ((iVar7 == 0) || (piStack_244[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piStack_244);
                      (**(code **)((ulonglong)*(uint *)(*piStack_244 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  if ((piStack_24c != (int *)0x0) &&
                     (iVar7 = piStack_24c[1], piStack_24c[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_24c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piStack_24c[2];
                    if ((iVar7 == 0) || (piStack_24c[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piStack_24c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_24c + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  if ((piStack_254 != (int *)0x0) &&
                     (iVar7 = piStack_254[1], piStack_254[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_254);
                    (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piStack_254[2];
                    if ((iVar7 == 0) || (piStack_254[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piStack_254);
                      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_274;
                  if ((piStack_274 != (int *)0x0) &&
                     (iVar7 = piStack_274[1], piStack_274[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_274);
                    (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  uVar9 = auStack_280._4_4_;
                  if (((int *)auStack_280._4_4_ != (int *)0x0) &&
                     (iVar7 = *(int *)(auStack_280._4_4_ + 4),
                     *(int *)(auStack_280._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,auStack_280._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = *(int *)(uVar9 + 8);
                    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,uVar9);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = uStack_288._4_4_;
                  if ((uStack_288._4_4_ != (int *)0x0) &&
                     (iVar7 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,uStack_288._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_2a4;
                  if ((piStack_2a4 != (int *)0x0) &&
                     (iVar7 = piStack_2a4[1], piStack_2a4[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_2a4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  uVar9 = auStack_2b0._4_4_;
                  if (((int *)auStack_2b0._4_4_ != (int *)0x0) &&
                     (iVar7 = *(int *)(auStack_2b0._4_4_ + 4),
                     *(int *)(auStack_2b0._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,auStack_2b0._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b0._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = *(int *)(uVar9 + 8);
                    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,uVar9);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_2b4;
                  if ((piStack_2b4 != (int *)0x0) &&
                     (iVar7 = piStack_2b4[1], piStack_2b4[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_2b4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                }
                else {
                  piVar17 = piStack_42c;
                  if ((piStack_42c != (int *)0x0) &&
                     (iVar7 = piStack_42c[1], piStack_42c[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_42c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_42c + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  uVar9 = auStack_438._4_4_;
                  if (((int *)auStack_438._4_4_ != (int *)0x0) &&
                     (iVar7 = *(int *)(auStack_438._4_4_ + 4),
                     *(int *)(auStack_438._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,auStack_438._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_438._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = *(int *)(uVar9 + 8);
                    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,uVar9);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  uVar9 = auStack_448._12_4_;
                  if (((int *)auStack_448._12_4_ != (int *)0x0) &&
                     (iVar7 = *(int *)(auStack_448._12_4_ + 4),
                     *(int *)(auStack_448._12_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,auStack_448._12_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_448._12_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = *(int *)(uVar9 + 8);
                    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,uVar9);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_45c;
                  if ((piStack_45c != (int *)0x0) &&
                     (iVar7 = piStack_45c[1], piStack_45c[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_45c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_45c + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  uVar9 = auStack_468._4_4_;
                  if (((int *)auStack_468._4_4_ != (int *)0x0) &&
                     (iVar7 = *(int *)(auStack_468._4_4_ + 4),
                     *(int *)(auStack_468._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,auStack_468._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_468._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = *(int *)(uVar9 + 8);
                    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,uVar9);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_46c;
                  if ((piStack_46c != (int *)0x0) &&
                     (iVar7 = piStack_46c[1], piStack_46c[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_46c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  if (iStack_490 < 0) {
                    unnamed_function_14769((undefined4)uStack_498);
                  }
                  if (cStack_499 < '\0') {
                    unnamed_function_14769(auStack_4a4[0]);
                  }
                  if (cStack_4a5 < '\0') {
                    unnamed_function_14769(auStack_4b0[0]);
                  }
                  unnamed_function_517(auStack_238);
                  piVar17 = piStack_2dc;
                  if ((piStack_2dc != (int *)0x0) &&
                     (iVar7 = piStack_2dc[1], piStack_2dc[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_2dc);
                    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  uVar9 = auStack_2e8._4_4_;
                  if (((int *)auStack_2e8._4_4_ != (int *)0x0) &&
                     (iVar7 = *(int *)(auStack_2e8._4_4_ + 4),
                     *(int *)(auStack_2e8._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,auStack_2e8._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e8._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = *(int *)(uVar9 + 8);
                    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,uVar9);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  uVar9 = auStack_2f8._12_4_;
                  if (((int *)auStack_2f8._12_4_ != (int *)0x0) &&
                     (iVar7 = *(int *)(auStack_2f8._12_4_ + 4),
                     *(int *)(auStack_2f8._12_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,auStack_2f8._12_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._12_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = *(int *)(uVar9 + 8);
                    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,uVar9);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_30c;
                  if ((piStack_30c != (int *)0x0) &&
                     (iVar7 = piStack_30c[1], piStack_30c[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_30c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  uVar9 = auStack_318._4_4_;
                  if (((int *)auStack_318._4_4_ != (int *)0x0) &&
                     (iVar7 = *(int *)(auStack_318._4_4_ + 4),
                     *(int *)(auStack_318._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,auStack_318._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = *(int *)(uVar9 + 8);
                    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,uVar9);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  piVar17 = piStack_31c;
                  if ((piStack_31c != (int *)0x0) &&
                     (iVar7 = piStack_31c[1], piStack_31c[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piStack_31c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar6 = CONCAT44(uVar11,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                      uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    }
                  }
                  if (iStack_340 < 0) {
                    unnamed_function_14769((undefined4)uStack_348);
                  }
                  if (cStack_349 < '\0') {
                    unnamed_function_14769(auStack_354[0]);
                  }
                  if (cStack_355 < '\0') {
                    unnamed_function_14769(auStack_360[0]);
                  }
                }
              }
              else {
                pppppppcVar14 = pppppppcStack_3c;
                if (-1 < (int)uVar18) {
                  pppppppcVar14 = (char *******)&pppppppcStack_3c;
                }
                if (*(char *)pppppppcVar14 != '@') goto code_r0x804fa00d;
                aiStack_20c[3] = 0x146670;
                auStack_1f8 = *param2;
                uStack_1e8 = *(undefined4 *)param2[1];
                iStack_1e4 = *(int *)(param2[1] + 4);
                if (iStack_1e4 != 0) {
                  *(int *)(iStack_1e4 + 4) = *(int *)(iStack_1e4 + 4) + 1;
                }
                uStack_1e0 = *(undefined4 *)(param2[1] + 8);
                iStack_1dc = *(int *)(param2[1] + 0xc);
                if (iStack_1dc != 0) {
                  *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
                }
                uStack_1d8 = *(undefined4 *)param2[2];
                iStack_1d4 = *(int *)(param2[2] + 4);
                if (iStack_1d4 != 0) {
                  *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
                }
                uStack_48 = 4;
                uStack_4c = 0x1460d2;
                uStack_540 = 0x4001460d2;
                uVar9 = unnamed_function_7014(piVar17,&uStack_540);
                iVar7 = unnamed_function_4610(uVar9);
                uStack_54 = 0x1470db;
                uStack_1b8 = 0;
                uStack_1c8 = 2;
                uStack_1d0 = 0x1460d2;
                auStack_1b0 = ZEXT816(0);
                dStack_1c0 = (double)iVar7;
                uStack_50 = 8;
                uStack_548 = 0x8001470db;
                uVar9 = unnamed_function_7014(piVar17,&uStack_548);
                iVar7 = unnamed_function_4610(uVar9);
                uStack_188 = 0;
                uStack_198 = 2;
                uStack_1a0 = 0x1470db;
                auStack_180 = ZEXT816(0);
                dStack_190 = (double)iVar7;
                unnamed_function_2476(&uStack_488,&pppppppcStack_3c,1,0xffffffff);
                iVar7 = iStack_480;
                uVar6 = uStack_488;
                auStack_2d0[0] = 0x12ef09;
                auStack_2c8._8_8_ = 0;
                auStack_2c8[0] = 3;
                iStack_480 = 0;
                uStack_488 = 0;
                piStack_2b4 = (int *)export::_Znwm(0x18);
                piStack_2b4[5] = iVar7;
                *(undefined8 *)(piStack_2b4 + 3) = uVar6;
                *piStack_2b4 = 0x174328;
                piStack_2b4[1] = 0;
                piStack_2b4[2] = 0;
                uStack_58 = 1;
                _auStack_2b0 = ZEXT816(0);
                piStack_2b8 = piStack_2b4 + 3;
                puStack_5c = auStack_2d0;
                uStack_550 = CONCAT44(1,puStack_5c);
                unnamed_function_5756(&uStack_420,&uStack_550);
                uStack_148 = uStack_400;
                uStack_170 = 0x13d5b4;
                auStack_168._4_4_ = uStack_41c;
                auStack_168._0_4_ = uStack_420;
                auStack_168._8_8_ = uStack_418;
                auStack_158._8_4_ = uStack_408;
                auStack_158._0_8_ = uStack_410;
                auStack_158._12_4_ = piStack_404;
                uStack_410 = 0;
                uStack_408 = 0;
                piStack_404 = (int *)0x0;
                uStack_400 = 0;
                pauVar8 = (undefined1 (*) [16])unnamed_function_7012(auStack_28,0);
                uStack_140 = 0x143bfb;
                auStack_138 = *pauVar8;
                iVar7 = *(int *)(pauVar8[1] + 4);
                auStack_128._4_4_ = iVar7;
                auStack_128._0_4_ = *(undefined4 *)pauVar8[1];
                if (iVar7 != 0) {
                  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                }
                uStack_120._0_4_ = *(undefined4 *)(pauVar8[1] + 8);
                uStack_120._4_4_ = *(int *)(pauVar8[1] + 0xc);
                if (uStack_120._4_4_ != 0) {
                  *(int *)(uStack_120._4_4_ + 4) = *(int *)(uStack_120._4_4_ + 4) + 1;
                }
                iVar7 = *(int *)(pauVar8[2] + 4);
                uStack_118 = *(undefined8 *)pauVar8[2];
                if (iVar7 != 0) {
                  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                }
                uStack_60 = 5;
                uStack_64 = 0x145ee4;
                uStack_558 = 0x500145ee4;
                uVar9 = unnamed_function_7014(piVar17,&uStack_558);
                iVar7 = unnamed_function_5754(uVar9);
                if (iVar7 == 0) {
                  unnamed_function_3716(auStack_338,0x174302);
                }
                else {
                  uStack_68 = 5;
                  uStack_6c = 0x145ee4;
                  uStack_560 = 0x500145ee4;
                  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(piVar17,&uStack_560);
                  auStack_338 = *pauVar8;
                  iVar7 = *(int *)(pauVar8[1] + 4);
                  uStack_328 = *(undefined8 *)pauVar8[1];
                  if (iVar7 != 0) {
                    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                  }
                  piStack_320 = *(int **)(pauVar8[1] + 8);
                  piStack_31c = *(int **)(pauVar8[1] + 0xc);
                  if (piStack_31c != (int *)0x0) {
                    piStack_31c[1] = piStack_31c[1] + 1;
                  }
                  iVar7 = *(int *)(pauVar8[2] + 4);
                  auStack_318._0_8_ = *(undefined8 *)pauVar8[2];
                  if (iVar7 != 0) {
                    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                  }
                }
                uStack_110 = 0x145ee4;
                auStack_108 = auStack_338;
                uStack_f8 = (undefined4)uStack_328;
                iStack_f4 = uStack_328._4_4_;
                if (uStack_328._4_4_ != 0) {
                  *(int *)(uStack_328._4_4_ + 4) = *(int *)(uStack_328._4_4_ + 4) + 1;
                }
                piStack_f0 = piStack_320;
                piStack_ec = piStack_31c;
                if (piStack_31c != (int *)0x0) {
                  piStack_31c[1] = piStack_31c[1] + 1;
                }
                uStack_e8 = auStack_318._0_4_;
                iStack_e4 = auStack_318._4_4_;
                if (auStack_318._4_4_ != 0) {
                  *(int *)(auStack_318._4_4_ + 4) = *(int *)(auStack_318._4_4_ + 4) + 1;
                }
                uStack_70 = 5;
                uStack_74 = 0x134ab9;
                uStack_568 = 0x500134ab9;
                pauVar8 = (undefined1 (*) [16])unnamed_function_7014(piVar17,&uStack_568);
                uStack_e0 = 0x134ab9;
                auStack_d8 = *pauVar8;
                piStack_c4 = *(int **)(pauVar8[1] + 4);
                uStack_c8 = *(undefined4 *)pauVar8[1];
                if (piStack_c4 != (int *)0x0) {
                  piStack_c4[1] = piStack_c4[1] + 1;
                }
                uStack_c0 = *(undefined4 *)(pauVar8[1] + 8);
                piStack_bc = *(int **)(pauVar8[1] + 0xc);
                if (piStack_bc != (int *)0x0) {
                  piStack_bc[1] = piStack_bc[1] + 1;
                }
                uStack_b8 = *(undefined4 *)pauVar8[2];
                piStack_b4 = *(int **)(pauVar8[2] + 4);
                if (piStack_b4 != (int *)0x0) {
                  piStack_b4[1] = piStack_b4[1] + 1;
                }
                uStack_40 = 7;
                piStack_44 = aiStack_20c + 3;
                uStack_570 = CONCAT44(7,piStack_44);
                uVar6 = CONCAT44(uVar11,param1);
                unnamed_function_5756(param1,&uStack_570);
                iVar7 = 0x150;
                do {
                  piVar17 = *(int **)((int)aiStack_20c + iVar7 + 8);
                  if ((piVar17 != (int *)0x0) &&
                     (iVar19 = piVar17[1], piVar17[1] = iVar19 + -1, iVar19 == 0)) {
                    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar6);
                    iVar19 = piVar17[2];
                    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
                      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    }
                  }
                  piVar17 = *(int **)((int)aiStack_20c + iVar7);
                  if ((piVar17 != (int *)0x0) &&
                     (iVar19 = piVar17[1], piVar17[1] = iVar19 + -1, iVar19 == 0)) {
                    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar6);
                    iVar19 = piVar17[2];
                    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
                      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    }
                  }
                  piVar17 = *(int **)((int)&uStack_218 + iVar7 + 4);
                  if ((piVar17 != (int *)0x0) &&
                     (iVar19 = piVar17[1], piVar17[1] = iVar19 + -1, iVar19 == 0)) {
                    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar6);
                    iVar19 = piVar17[2];
                    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
                      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    }
                  }
                  iVar7 = iVar7 + -0x30;
                } while (iVar7 != 0);
                uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                unnamed_function_517(auStack_338);
                unnamed_function_517(&uStack_420);
                piVar17 = piStack_2a4;
                if ((piStack_2a4 != (int *)0x0) &&
                   (iVar7 = piStack_2a4[1], piStack_2a4[1] = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,piStack_2a4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = piVar17[2];
                  if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                uVar9 = auStack_2b0._4_4_;
                if (((int *)auStack_2b0._4_4_ != (int *)0x0) &&
                   (iVar7 = *(int *)(auStack_2b0._4_4_ + 4),
                   *(int *)(auStack_2b0._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,auStack_2b0._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b0._4_4_ + 8) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = *(int *)(uVar9 + 8);
                  if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,uVar9);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar17 = piStack_2b4;
                if ((piStack_2b4 != (int *)0x0) &&
                   (iVar7 = piStack_2b4[1], piStack_2b4[1] = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,piStack_2b4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar7 = piVar17[2];
                  if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                    uVar6 = CONCAT44(uVar11,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                    uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                if (iStack_480 < 0) {
                  unnamed_function_14769((undefined4)uStack_488);
                }
              }
              if (cStack_31 < '\0') {
                unnamed_function_14769(pppppppcStack_3c);
              }
code_r0x804fb88e:
              piVar17 = piStack_4;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
                uVar6 = CONCAT44(uVar11,piStack_4);
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar6);
                uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                iVar7 = piVar17[2];
                if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,piVar17);
                  (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                }
              }
              piVar17 = piStack_c;
              if ((piStack_c != (int *)0x0) &&
                 (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
                uVar6 = CONCAT44(uVar11,piStack_c);
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar6);
                uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                iVar7 = piVar17[2];
                if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar6 = CONCAT44(uVar11,piVar17);
                  (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
                  uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
                }
              }
              piVar17 = piStack_14;
              if (piStack_14 == (int *)0x0) {
                return;
              }
              iVar7 = piStack_14[1];
              piStack_14[1] = iVar7 + -1;
              if (iVar7 != 0) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar11,piStack_14));
              iVar7 = piVar17[2];
              if ((iVar7 != 0) && (piVar17[2] = iVar7 + -1, iVar7 != 0)) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
              return;
            }
          }
          *(undefined8 *)param1[2] = 0;
          param1[1] = ZEXT816(0);
          *param1 = ZEXT816(0);
          goto code_r0x804fb88e;
        }
        piVar17 = (int *)piVar17[1];
        if (piVar17 == (int *)0x0) goto code_r0x804f967e;
      }
    }
code_r0x804f967e:
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F5145   WASM index 5145  Address 0x804fb997 */

void unnamed_function_5145(int *param1,char *param2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  int *param2_00;
  int iVar11;
  undefined8 uStack_58;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 ******ppppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 ******ppppppuStack_20;
  uint uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  uint auStack_c [2];
  char cStack_1;
  
  iVar7 = *(int *)(param2 + 4);
  if (-1 < param2[0xb]) {
    iVar7 = (int)param2[0xb];
  }
  if ((iVar7 == 0) || (cRam001e46c4 != '\0')) {
    puVar3 = (undefined4 *)export::_Znwm(0x40);
    *puVar3 = 0x174344;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    puVar3[0xf] = 0;
    param1[1] = (int)puVar3;
    *param1 = (int)(puVar3 + 3);
    cStack_1 = '\0';
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    unnamed_function_249(param1,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  else {
    if (piRam001e4250 != (int *)0x0) {
      uVar10 = (uint)param2[0xb];
      uVar8 = *(uint *)(param2 + 4);
      if (-1 < (int)uVar10) {
        uVar8 = uVar10;
      }
      piVar6 = piRam001e4250;
      pcVar9 = *(char **)param2;
      if (-1 < (int)uVar10) {
        pcVar9 = param2;
      }
      do {
        while( true ) {
          uVar10 = (uint)*(char *)((int)piVar6 + 0x1b);
          param2_00 = (int *)piVar6[4];
          if (-1 < (int)uVar10) {
            param2_00 = piVar6 + 4;
          }
          uVar1 = piVar6[5];
          if (-1 < (int)uVar10) {
            uVar1 = uVar10;
          }
          uVar10 = uVar1;
          if (uVar8 <= uVar1) {
            uVar10 = uVar8;
          }
          iVar7 = unnamed_function_14743(pcVar9,param2_00,uVar10);
          if (iVar7 != 0) break;
          if (uVar8 == uVar1) {
            if (piVar6 != (int *)0x1e4250) {
              *param1 = piVar6[7];
              iVar7 = piVar6[8];
              param1[1] = iVar7;
              if (iVar7 == 0) {
                return;
              }
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
              return;
            }
            goto code_r0x804fbb4a;
          }
          if (uVar8 < uVar1) goto code_r0x804fbafe;
code_r0x804fbb3f:
          piVar6 = (int *)piVar6[1];
          if (piVar6 == (int *)0x0) goto code_r0x804fbb4a;
        }
        if (-1 < iVar7) goto code_r0x804fbb3f;
code_r0x804fbafe:
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
code_r0x804fbb4a:
    puVar3 = (undefined4 *)export::_Znwm(0x40);
    *puVar3 = 0x174344;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    puVar3[0xf] = 0;
    param1[1] = (int)puVar3;
    *param1 = (int)(puVar3 + 3);
    ppppppuStack_2c = (undefined8 ******)0x1e424c;
    pcStack_18 = param2;
    unnamed_function_5146(auStack_c,&ppppppuStack_2c,param2,&pcStack_18);
    puVar3[1] = puVar3[1] + 1;
    *(undefined4 **)(auStack_c[0] + 0x1c) = puVar3 + 3;
    piVar6 = *(int **)(auStack_c[0] + 0x20);
    *(undefined4 **)(auStack_c[0] + 0x20) = puVar3;
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = *param1;
    piVar6 = (int *)param1[1];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iVar11 = (int)param2[0xb];
    iVar2 = *(int *)(param2 + 4);
    if (-1 < iVar11) {
      iVar2 = iVar11;
    }
    uVar8 = iVar2 + 0xc;
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    pcVar9 = *(char **)param2;
    if (uVar8 < 0xb) {
      uStack_24 = CONCAT13((char)uVar8,(undefined3)uStack_24);
      pppppppuVar4 = &ppppppuStack_2c;
    }
    else {
      pppppppuVar4 = (undefined8 *******)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_24 = (uVar8 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_2c = (undefined8 ******)pppppppuVar4;
      uStack_28 = uVar8;
    }
    pppppppuVar4[2] = ppppppuRam00169f05;
    *(undefined8 *)pppppppuVar4 = uRam00169efd;
    if (iVar2 != 0) {
      if (-1 < iVar11) {
        pcVar9 = param2;
      }
      memory_copy(0,0,iVar2,pcVar9,pppppppuVar4 + 3);
    }
    *(undefined1 *)((int)(pppppppuVar4 + 3) + iVar2) = 0;
    ppppppuStack_20 = ppppppuStack_2c;
    uStack_1c = uStack_28;
    if (-1 < uStack_24._3_1_) {
      ppppppuStack_20 = (undefined8 ******)&ppppppuStack_2c;
      uStack_1c = (int)uStack_24._3_1_;
    }
    uStack_58 = CONCAT44(uStack_1c,ppppppuStack_20);
    unnamed_function_5200(&pcStack_18,&uStack_58);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iStack_34 = 0x192828;
    uStack_38 = 0x1893;
    piStack_40 = (int *)export::_Znwm(8);
    pcVar9 = pcStack_18;
    piStack_40[1] = (int)piVar6;
    *piStack_40 = iVar7;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        unnamed_function_5147(&piStack_40,pcStack_18 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x24) == *(int *)(pcStack_18 + 0x28)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x20,&piStack_40);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_18 + 0x20) + *(int *)(pcStack_18 + 0x24) * 0x10);
        *puVar5 = CONCAT44(uStack_3c,piStack_40);
        *(undefined4 *)(puVar5 + 1) = uStack_38;
        *(int *)((int)puVar5 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar9 + 0x24) = (int)puVar5 - *(int *)(pcVar9 + 0x20) >> 4;
    }
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iVar2 = 0x192838;
    iStack_44 = 0x192838;
    uStack_48 = 0x1894;
    piStack_50 = (int *)export::_Znwm(8);
    pcVar9 = pcStack_18;
    piStack_50[1] = (int)piVar6;
    *piStack_50 = iVar7;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\x01') {
        auStack_c[0] = auStack_c[0] & 0xffffff00;
        cStack_1 = '\0';
        unnamed_function_249(piStack_50,auStack_c);
        if (cStack_1 < '\0') {
          unnamed_function_14769(auStack_c[0]);
        }
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x30) == *(int *)(pcStack_18 + 0x34)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x2c,&piStack_50);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_18 + 0x2c) + *(int *)(pcStack_18 + 0x30) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x192838;
        *puVar5 = CONCAT44(uStack_4c,piStack_50);
        *(undefined4 *)(puVar5 + 1) = 0x1894;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar9 + 0x30) = (int)puVar5 - *(int *)(pcVar9 + 0x2c) >> 4;
      iVar2 = iStack_44;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_50);
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(piStack_40);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piStack_14[2];
      if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (uStack_24 < 0) {
      unnamed_function_14769(ppppppuStack_2c);
    }
    if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  return;
}



/* F5146   WASM index 5146  Address 0x804fc062 */

void unnamed_function_5146(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  undefined4 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *param1_00;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  
  piVar6 = (int *)*param2;
  piVar7 = (int *)piVar6[1];
  if (piVar7 == (int *)0x0) {
    piVar1 = piVar6 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar10 = (uint)*(char *)((int)param3 + 0xb);
    uVar8 = param3[1];
    if (-1 < (int)uVar10) {
      uVar8 = uVar10;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar10) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar7;
        uVar10 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar7 = (int *)param2_00[4];
        if (-1 < (int)uVar10) {
          piVar7 = param2_00 + 4;
        }
        uVar11 = param2_00[5];
        if (-1 < (int)uVar10) {
          uVar11 = uVar10;
        }
        uVar10 = uVar11;
        if (uVar8 <= uVar11) {
          uVar10 = uVar8;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar7,uVar10);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar11 == uVar8) {
          uVar5 = 0;
          goto code_r0x804fc232;
        }
        if (uVar11 <= uVar8) goto code_r0x804fc109;
code_r0x804fc11c:
        piVar7 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x804fc12b;
      }
      if (iVar3 < 0) goto code_r0x804fc11c;
code_r0x804fc109:
      piVar7 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x804fc12b:
  param2_00 = (int *)export::_Znwm(0x24);
  *param2_00 = 0;
  puVar9 = (undefined8 *)*param4;
  if (*(char *)((int)puVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar9 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar9;
  }
  puVar4 = (undefined4 *)export::_Znwm(0x40);
  param2_00[0] = 0;
  param2_00[1] = 0;
  puVar4[0xf] = 0;
  *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar4 + 1) = 0;
  *piVar2 = (int)param2_00;
  *puVar4 = 0x174344;
  param2_00[8] = (int)puVar4;
  param2_00[2] = (int)piVar1;
  param2_00[7] = (int)(puVar4 + 3);
  if (*(int *)*piVar6 != 0) {
    *piVar6 = *(int *)*piVar6;
  }
  unnamed_function_395(piVar6[1],param2_00);
  piVar6[2] = piVar6[2] + 1;
  uVar5 = 1;
code_r0x804fc232:
  *(undefined1 *)(param1 + 1) = uVar5;
  *param1 = param2_00;
  return;
}



/* F5147   WASM index 5147  Address 0x804fc23f */

void unnamed_function_5147(undefined4 *param1,int *param2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  ulonglong *puVar4;
  int iVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulonglong uStack_40;
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uVar3 = *param1;
  auStack_28[0] = 0;
  auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    iVar5 = unnamed_function_5199(param2,auStack_28,0);
    if (iVar5 != 0) {
      uStack_2c = 1;
      uStack_30 = 0x148168;
      uStack_50 = 0x100148168;
      pcVar2 = (char *)unnamed_function_7014(auStack_28,&uStack_50);
      if (*pcVar2 == '\x03') {
        uStack_44 = 1;
        uStack_48 = 0x148168;
        uStack_58 = 0x100148168;
        pcVar2 = (char *)unnamed_function_7014(auStack_28,&uStack_58);
        puVar4 = (ulonglong *)0x1c0b90;
        if (*pcVar2 == '\x03') {
          puVar4 = *(ulonglong **)(pcVar2 + 0x10);
        }
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_40,(int)*puVar4,*(undefined4 *)((int)puVar4 + 4));
        }
        else {
          uStack_38 = (uint)puVar4[1];
          uStack_40 = *puVar4;
        }
        goto code_r0x804fc35f;
      }
    }
  }
  uStack_40 = uStack_40 & 0xffffffffffffff00;
  uStack_38 = uStack_38 & 0xffffff;
code_r0x804fc35f:
  unnamed_function_249(uVar3,&uStack_40);
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F5148   WASM index 5148  Address 0x804fc48c */

void unnamed_function_5148(int *param1,undefined4 param2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  uint3 uVar5;
  int *piVar6;
  undefined4 uVar8;
  undefined8 uVar7;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined8 *puVar12;
  int *piVar13;
  longlong lVar14;
  double param1_00;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  int iVar20;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  char *apcStack_1b0 [4];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  char *apcStack_140 [2];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  longlong lStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined8 *puStack_c0;
  int iStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 auStack_70 [44];
  uint uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar17 = (int *)0x0;
  iVar9 = unnamed_function_5749(param2);
  if (iVar9 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar14 = unnamed_function_5751(param2);
    param1_00 = (double)lVar14;
  }
  uStack_44 = unnamed_function_5280(param1_00);
  if ((int)uStack_44 < 1) {
    puStack_28._1_3_ = 0;
    uStack_24 = 0;
    puVar10 = (undefined4 *)export::_Znwm(0x68);
    uVar5 = puStack_28._1_3_;
    *puVar10 = 0x17430c;
    *(undefined8 *)(puVar10 + 1) = 0;
    memory_fill(0,0x58,0,puVar10 + 4);
    param1[1] = (int)puVar10;
    *param1 = (int)(puVar10 + 4);
    puStack_28 = (undefined4 *)((uint)puStack_28._1_3_ << 8);
    uStack_20 = 0;
    iStack_1c = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    uStack_10 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    iStack_4 = 0;
    auStack_100 = ZEXT816(0);
    auStack_f0 = ZEXT816(0);
    lStack_108 = (ulonglong)CONCAT43(uStack_24,uVar5) << 8;
    unnamed_function_178(param1,&lStack_108);
    return;
  }
  uVar8 = (undefined4)((ulonglong)param1_00 >> 0x20);
  for (piVar16 = (int *)iRam001e4238; piVar13 = piRam001e4244, piVar16 != (int *)0x0;
      piVar16 = (int *)*piVar16) {
    if (piVar16[4] <= (int)uStack_44) {
      if (piVar16[4] == uStack_44) {
        uStack_88 = 0;
        uStack_98 = CONCAT71(uStack_98._1_7_,2);
        _auStack_80 = ZEXT816(0);
        uStack_90 = (double)uStack_44;
        unnamed_function_5144(auStack_70,&uStack_98);
        puStack_28 = auStack_70._0_4_;
        uStack_24 = auStack_70._4_4_;
        uStack_20 = auStack_70._8_4_;
        iStack_1c = auStack_70._12_4_;
        puVar10 = (undefined4 *)export::_Znwm(0x68);
        *puVar10 = 0x17430c;
        *(undefined8 *)(puVar10 + 1) = 0;
        memory_fill(0,0x58,0,puVar10 + 4);
        param1[1] = (int)puVar10;
        *param1 = (int)(puVar10 + 4);
        uStack_18 = auStack_70._16_4_;
        iStack_14 = auStack_70._20_4_;
        uStack_10 = auStack_70._24_4_;
        iStack_c = auStack_70._28_4_;
        uStack_8 = (undefined4)auStack_70._32_8_;
        iStack_4 = SUB84(auStack_70._32_8_,4);
        auStack_130._4_4_ = uStack_24;
        auStack_130._0_4_ = puStack_28;
        auStack_130._8_4_ = uStack_20;
        auStack_130._12_4_ = iStack_1c;
        uStack_120 = auStack_70._16_8_;
        auStack_118._8_4_ = uStack_8;
        auStack_118._0_8_ = auStack_70._24_8_;
        auStack_118._12_4_ = iStack_4;
        unnamed_function_178(param1,auStack_130);
        piVar17 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
          uVar7 = CONCAT44(uVar8,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar7);
          uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar9 = piVar17[2];
          if ((iVar9 == 0) || (piVar17[2] = iVar9 + -1, iVar9 == 0)) {
            uVar7 = CONCAT44(uVar8,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar7);
            uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar18 = auStack_80._4_4_;
        if (((int *)auStack_80._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar7 = CONCAT44(uVar8,auStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar7);
          uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar9 = *(int *)(uVar18 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar18 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar7 = CONCAT44(uVar8,uVar18);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar7);
            uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar17 = uStack_88._4_4_;
        if (uStack_88._4_4_ == (int *)0x0) {
          return;
        }
        iVar9 = uStack_88._4_4_[1];
        uStack_88._4_4_[1] = iVar9 + -1;
        if (iVar9 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))
                  (CONCAT44(uVar8,uStack_88._4_4_));
        iVar9 = piVar17[2];
        if ((iVar9 != 0) && (piVar17[2] = iVar9 + -1, iVar9 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        return;
      }
      piVar16 = piVar16 + 1;
    }
  }
  for (; piVar13 != (int *)0x0; piVar13 = (int *)piVar13[1]) {
    while ((int)uStack_44 < piVar13[4]) {
      piVar13 = (int *)*piVar13;
      if (piVar13 == (int *)0x0) goto code_r0x804fc814;
    }
    if (piVar13[4] == uStack_44) {
      if (piVar13 != (int *)0x1e4244) {
        *param1 = piVar13[5];
        iVar9 = piVar13[6];
        param1[1] = iVar9;
        if (iVar9 == 0) {
          return;
        }
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        return;
      }
      break;
    }
  }
code_r0x804fc814:
  puVar10 = (undefined4 *)export::_Znwm(0x68);
  *puVar10 = 0x17430c;
  *(undefined8 *)(puVar10 + 1) = 0;
  memory_fill(0,0x58,0,puVar10 + 4);
  param1[1] = (int)puVar10;
  *param1 = (int)(puVar10 + 4);
  uStack_98 = CONCAT44(uStack_98._4_4_,&uStack_44);
  unnamed_function_4541(&puStack_28,0x1e4240,&uStack_98);
  iVar9 = *param1;
  iVar15 = param1[1];
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  puStack_28[5] = iVar9;
  piVar16 = (int *)puStack_28[6];
  puStack_28[6] = iVar15;
  if ((piVar16 != (int *)0x0) && (iVar9 = piVar16[1], piVar16[1] = iVar9 + -1, iVar9 == 0)) {
    uVar7 = CONCAT44(uVar8,piVar16);
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar9 = piVar16[2];
    if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar3 = uStack_44;
  iVar9 = *param1;
  piVar16 = (int *)param1[1];
  if (piVar16 == (int *)0x0) {
    bVar2 = true;
    iVar15 = iVar9;
  }
  else {
    bVar2 = true;
    piVar16[1] = piVar16[1] + 1;
    iVar15 = *param1;
    piVar17 = (int *)param1[1];
    if (piVar17 == (int *)0x0) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17[1] = piVar17[1] + 1;
      bVar2 = false;
    }
  }
  if (cRam001e46c4 == '\0') {
    export::_ZNSt3__29to_stringEi(&uStack_40,uStack_44);
    puVar12 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_40,0,0x167dfa,0xc);
    uVar18 = *(undefined4 *)(puVar12 + 1);
    uStack_90 = (double)CONCAT44(uStack_90._4_4_,uVar18);
    uVar7 = uStack_90;
    uVar19 = *puVar12;
    *(undefined4 *)(puVar12 + 1) = 0;
    *puVar12 = 0;
    uStack_98._4_4_ = (int)((ulonglong)uVar19 >> 0x20);
    uStack_90._3_1_ = (char)((uint)uVar18 >> 0x18);
    iVar20 = (int)uStack_90._3_1_;
    iStack_bc = uStack_98._4_4_;
    if (-1 < iVar20) {
      iStack_bc = iVar20;
    }
    uStack_98._0_4_ = (undefined8 *)uVar19;
    puStack_c0 = (undefined8 *)uStack_98;
    if (-1 < iVar20) {
      puStack_c0 = &uStack_98;
    }
    uStack_138 = CONCAT44(iStack_bc,puStack_c0);
    uStack_98 = uVar19;
    uStack_90 = (double)uVar7;
    unnamed_function_5200(&pcStack_30,&uStack_138);
    if (piVar16 != (int *)0x0) {
      piVar16[1] = piVar16[1] + 1;
    }
    if (!bVar2) {
      piVar17[1] = piVar17[1] + 1;
    }
    iStack_c4 = 0x192868;
    uStack_c8 = 0x1895;
    piStack_d0 = (int *)export::_Znwm(0x18);
    pcVar4 = pcStack_30;
    piStack_d0[5] = uVar3;
    piStack_d0[4] = (int)piVar17;
    piStack_d0[3] = iVar15;
    piStack_d0[2] = uVar3;
    piStack_d0[1] = (int)piVar16;
    *piStack_d0 = iVar9;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\0') {
        unnamed_function_5149(&piStack_d0,pcStack_30 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x24) == *(int *)(pcStack_30 + 0x28)) {
        puVar12 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x20,&piStack_d0);
      }
      else {
        puVar12 = (undefined8 *)(*(int *)(pcStack_30 + 0x20) + *(int *)(pcStack_30 + 0x24) * 0x10);
        *puVar12 = CONCAT44(uStack_cc,piStack_d0);
        *(undefined4 *)(puVar12 + 1) = uStack_c8;
        *(int *)((int)puVar12 + 0xc) = iStack_c4;
        if (*(int *)(iStack_c4 + 4) != 0) {
          uStack_c8 = 0;
          iStack_c4 = 0x1743cc;
        }
        puVar12 = puVar12 + 2;
      }
      *(int *)(pcVar4 + 0x24) = (int)puVar12 - *(int *)(pcVar4 + 0x20) >> 4;
    }
    if (!bVar2) {
      piVar17[1] = piVar17[1] + 1;
    }
    iVar9 = 0x192858;
    iStack_d4 = 0x192858;
    uStack_d8 = 0x1896;
    piVar13 = (int *)export::_Znwm(0xc);
    piVar13[2] = uVar3;
    piVar13[1] = (int)piVar17;
    *piVar13 = iVar15;
    piStack_e0 = piVar13;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\x01') {
        apcStack_140[0] = *(char **)(pcStack_30 + 0x14);
        if (-1 < pcStack_30[0x1f]) {
          apcStack_140[0] = pcStack_30 + 0x14;
        }
        unnamed_function_7048(2,0x136c81,apcStack_140);
        unnamed_function_2764(0x1e4240,piVar13 + 2);
        uStack_8 = 0;
        iStack_4 = 0;
        uStack_18 = 0;
        iStack_14 = 0;
        uStack_10 = 0;
        iStack_c = 0;
        puStack_28 = (undefined4 *)0x0;
        uStack_24 = 0;
        uStack_20 = 0;
        iStack_1c = 0;
        uStack_168 = 0;
        auStack_160 = ZEXT816(0);
        auStack_150 = ZEXT816(0);
        unnamed_function_178(piVar13,&uStack_168);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x30) == *(int *)(pcStack_30 + 0x34)) {
        puVar12 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x2c,&piStack_e0);
      }
      else {
        puVar12 = (undefined8 *)(*(int *)(pcStack_30 + 0x2c) + *(int *)(pcStack_30 + 0x30) * 0x10);
        *(undefined4 *)((int)puVar12 + 0xc) = 0x192858;
        *puVar12 = CONCAT44(uStack_dc,piVar13);
        *(undefined4 *)(puVar12 + 1) = 0x1896;
        iStack_d4 = 0x1743cc;
        uStack_d8 = 0;
        puVar12 = puVar12 + 2;
      }
      *(int *)(pcStack_30 + 0x30) = (int)puVar12 - *(int *)(pcStack_30 + 0x2c) >> 4;
      iVar9 = iStack_d4;
    }
    if (*(uint *)(iVar9 + 4) != 0) {
      uVar7 = CONCAT44(uVar8,piStack_e0);
      (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
    if (*(uint *)(iStack_c4 + 4) != 0) {
      uVar7 = CONCAT44(uVar8,piStack_d0);
      (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar9 = piStack_2c[2];
      if ((iVar9 == 0) || (piStack_2c[2] = iVar9 + -1, iVar9 == 0)) {
        uVar7 = CONCAT44(uVar8,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar7);
        uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    if (uStack_90._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_98);
    }
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    goto code_r0x804fd5d1;
  }
  if (cRam001e4261 == '\0') {
    cRam001e4261 = '\x01';
    piVar11 = (int *)export::_Znwm(0x68);
    *piVar11 = 0x17430c;
    piVar11[1] = 0;
    piVar13 = piRam001e425c;
    piVar11[2] = 0;
    piRam001e4258 = piVar11 + 4;
    memory_fill(0,0x58,0,piRam001e4258);
    if (piRam001e425c == (int *)0x0) {
code_r0x804fca3c:
      piRam001e425c = piVar11;
      piVar6 = piRam001e425c;
      piVar13 = piRam001e4258;
      piRam001e425c[1] = piRam001e425c[1] + 1;
      uStack_24 = 0xb;
      puStack_28 = (undefined4 *)0x133830;
      uStack_178 = 0xb00133830;
      unnamed_function_6500(&pcStack_30,&uStack_178);
      piVar6[1] = piVar6[1] + 1;
      bVar1 = false;
    }
    else {
      iVar20 = piRam001e425c[1];
      piVar6 = piRam001e425c + 1;
      piRam001e425c = piVar11;
      *piVar6 = iVar20 + -1;
      if (iVar20 == 0) {
        uVar7 = CONCAT44(uVar8,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar7);
        uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar20 = piVar13[2];
        if ((iVar20 == 0) || (piVar13[2] = iVar20 + -1, iVar20 == 0)) {
          uVar7 = CONCAT44(uVar8,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar7);
          uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar13 = piRam001e4258;
      piVar6 = (int *)0x0;
      piVar11 = piRam001e425c;
      if (piRam001e425c != (int *)0x0) goto code_r0x804fca3c;
      uStack_24 = 0xb;
      puStack_28 = (undefined4 *)0x133830;
      uStack_170 = 0xb00133830;
      unnamed_function_6500(&pcStack_30,&uStack_170);
      bVar1 = true;
    }
    uStack_90 = 3.498322260988458e-308;
    puVar10 = (undefined4 *)export::_Znwm(8);
    pcVar4 = pcStack_30;
    puVar10[1] = piVar6;
    *puVar10 = piVar13;
    uStack_98 = CONCAT44(uStack_98._4_4_,puVar10);
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\0') {
        auStack_1a0 = *(undefined1 (*) [16])(pcStack_30 + 8);
        puStack_28 = auStack_1a0._0_4_;
        uStack_24 = auStack_1a0._4_4_;
        uStack_20 = auStack_1a0._8_4_;
        iStack_1c = auStack_1a0._12_4_;
        uStack_18 = *(undefined4 *)(pcStack_30 + 0x18);
        iStack_14 = *(int *)(pcStack_30 + 0x1c);
        uVar7 = *(undefined8 *)(pcStack_30 + 0x18);
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        uStack_10 = *(undefined4 *)(pcStack_30 + 0x20);
        iStack_c = *(int *)(pcStack_30 + 0x24);
        if (iStack_c != 0) {
          *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
        }
        uStack_8 = *(undefined4 *)(pcStack_30 + 0x28);
        iStack_4 = *(int *)(pcStack_30 + 0x2c);
        uStack_180 = *(undefined8 *)(pcStack_30 + 0x28);
        if (iStack_4 != 0) {
          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
        }
        auStack_190._8_4_ = uStack_10;
        auStack_190._0_8_ = uVar7;
        auStack_190._12_4_ = iStack_c;
        unnamed_function_178(puVar10,auStack_1a0);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x40) == *(int *)(pcStack_30 + 0x44)) {
        puVar12 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x3c,&uStack_98);
      }
      else {
        puVar12 = (undefined8 *)(*(int *)(pcStack_30 + 0x3c) + *(int *)(pcStack_30 + 0x40) * 0x10);
        *puVar12 = uStack_98;
        *(undefined4 *)(puVar12 + 1) = (undefined4)uStack_90;
        *(int *)((int)puVar12 + 0xc) = uStack_90._4_4_;
        if (*(int *)(uStack_90._4_4_ + 4) != 0) {
          uStack_90 = 3.2353730305520953e-308;
        }
        puVar12 = puVar12 + 2;
      }
      *(int *)(pcVar4 + 0x40) = (int)puVar12 - *(int *)(pcVar4 + 0x3c) >> 4;
    }
    if (!bVar1) {
      piVar6[1] = piVar6[1] + 1;
    }
    iVar20 = 0x1927e8;
    iStack_1c = 0x1927e8;
    uStack_20 = 0x1898;
    puVar10 = (undefined4 *)export::_Znwm(8);
    pcVar4 = pcStack_30;
    puVar10[1] = piVar6;
    *puVar10 = piVar13;
    puStack_28 = puVar10;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\x01') {
        cRam001e4261 = '\0';
        if (pcStack_30[0x3b] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_40,*(undefined4 *)(pcStack_30 + 0x30),
                     *(undefined4 *)(pcStack_30 + 0x34));
        }
        else {
          iStack_38 = *(int *)(pcStack_30 + 0x38);
          uStack_40 = *(undefined8 *)(pcStack_30 + 0x30);
        }
        unnamed_function_244(puVar10,&uStack_40);
        if (iStack_38 < 0) {
          unnamed_function_14769((undefined4)uStack_40);
        }
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
        puVar12 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&puStack_28);
      }
      else {
        puVar12 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar12 + 0xc) = 0x1927e8;
        *puVar12 = CONCAT44(uStack_24,puVar10);
        *(undefined4 *)(puVar12 + 1) = 0x1898;
        iStack_1c = 0x1743cc;
        uStack_20 = 0;
        puVar12 = puVar12 + 2;
      }
      *(int *)(pcVar4 + 0x4c) = (int)puVar12 - *(int *)(pcVar4 + 0x48) >> 4;
      iVar20 = iStack_1c;
    }
    if (*(uint *)(iVar20 + 4) != 0) {
      uVar7 = CONCAT44(uVar8,puStack_28);
      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
    if (*(uint *)(uStack_90._4_4_ + 4) != 0) {
      uVar7 = CONCAT44(uVar8,(undefined8 *)uStack_98);
      (**(code **)((ulonglong)*(uint *)(uStack_90._4_4_ + 4) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
    piVar13 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar20 = piStack_2c[1], piStack_2c[1] = iVar20 + -1, iVar20 == 0)) {
      uVar7 = CONCAT44(uVar8,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar20 = piVar13[2];
      if ((iVar20 == 0) || (piVar13[2] = iVar20 + -1, iVar20 == 0)) {
        uVar7 = CONCAT44(uVar8,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar7);
        uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    if ((!bVar1) && (iVar20 = piVar6[1], piVar6[1] = iVar20 + -1, iVar20 == 0)) {
      uVar7 = CONCAT44(uVar8,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar20 = piVar6[2];
      if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
        uVar7 = CONCAT44(uVar8,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar7);
        uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
  }
  iStack_34 = 0x1927f8;
  iStack_38 = 0x1899;
  uStack_40 = CONCAT44(uStack_40._4_4_,uVar3);
  unnamed_function_2900(&pcStack_30,0x1e4258,&uStack_40);
  if (*(uint *)(iStack_34 + 4) != 0) {
    uVar7 = CONCAT44(uVar8,(undefined4)uStack_40);
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
  }
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  iStack_9c = 0x192848;
  uStack_a0 = 0x189a;
  piStack_a8 = (int *)export::_Znwm(0xc);
  pcVar4 = pcStack_30;
  piStack_a8[2] = uVar3;
  piStack_a8[1] = (int)piVar16;
  *piStack_a8 = iVar9;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      unnamed_function_5154(piStack_a8,pcStack_30 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x40) == *(int *)(pcStack_30 + 0x44)) {
      puVar12 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x3c,&piStack_a8);
    }
    else {
      puVar12 = (undefined8 *)(*(int *)(pcStack_30 + 0x3c) + *(int *)(pcStack_30 + 0x40) * 0x10);
      *puVar12 = CONCAT44(uStack_a4,piStack_a8);
      *(undefined4 *)(puVar12 + 1) = uStack_a0;
      *(int *)((int)puVar12 + 0xc) = iStack_9c;
      if (*(int *)(iStack_9c + 4) != 0) {
        uStack_a0 = 0;
        iStack_9c = 0x1743cc;
      }
      puVar12 = puVar12 + 2;
    }
    *(int *)(pcVar4 + 0x40) = (int)puVar12 - *(int *)(pcVar4 + 0x3c) >> 4;
  }
  if (!bVar2) {
    piVar17[1] = piVar17[1] + 1;
  }
  iVar9 = 0x192858;
  iStack_ac = 0x192858;
  uStack_b0 = 0x1896;
  piVar13 = (int *)export::_Znwm(0xc);
  piVar13[2] = uVar3;
  piVar13[1] = (int)piVar17;
  *piVar13 = iVar15;
  piStack_b8 = piVar13;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      apcStack_1b0[0] = *(char **)(pcStack_30 + 0x30);
      if (-1 < pcStack_30[0x3b]) {
        apcStack_1b0[0] = pcStack_30 + 0x30;
      }
      unnamed_function_7048(2,0x136c81,apcStack_1b0);
      unnamed_function_2764(0x1e4240,piVar13 + 2);
      uStack_8 = 0;
      iStack_4 = 0;
      uStack_18 = 0;
      iStack_14 = 0;
      uStack_10 = 0;
      iStack_c = 0;
      puStack_28 = (undefined4 *)0x0;
      uStack_24 = 0;
      uStack_20 = 0;
      iStack_1c = 0;
      uStack_1d8 = 0;
      auStack_1d0 = ZEXT816(0);
      auStack_1c0 = ZEXT816(0);
      unnamed_function_178(piVar13,&uStack_1d8);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
      puVar12 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&piStack_b8);
    }
    else {
      puVar12 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar12 + 0xc) = 0x192858;
      *puVar12 = CONCAT44(uStack_b4,piVar13);
      *(undefined4 *)(puVar12 + 1) = 0x1896;
      iStack_ac = 0x1743cc;
      uStack_b0 = 0;
      puVar12 = puVar12 + 2;
    }
    *(int *)(pcStack_30 + 0x4c) = (int)puVar12 - *(int *)(pcStack_30 + 0x48) >> 4;
    iVar9 = iStack_ac;
  }
  if (*(uint *)(iVar9 + 4) != 0) {
    uVar7 = CONCAT44(uVar8,piStack_b8);
    (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
  }
  if (*(uint *)(iStack_9c + 4) != 0) {
    uVar7 = CONCAT44(uVar8,piStack_a8);
    (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
  }
  if ((piStack_2c != (int *)0x0) && (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar7 = CONCAT44(uVar8,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar9 = piStack_2c[2];
    if ((iVar9 == 0) || (piStack_2c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
code_r0x804fd5d1:
  if ((!bVar2) && (iVar9 = piVar17[1], piVar17[1] = iVar9 + -1, iVar9 == 0)) {
    uVar7 = CONCAT44(uVar8,piVar17);
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar9 = piVar17[2];
    if ((iVar9 == 0) || (piVar17[2] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  if ((piVar16 != (int *)0x0) && (iVar9 = piVar16[1], piVar16[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(CONCAT44(uVar8,piVar16));
    iVar9 = piVar16[2];
    if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  return;
}



/* F5149   WASM index 5149  Address 0x804fd677 */

void unnamed_function_5149(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 ***pppuStack_70;
  undefined8 ***pppuStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar5 = *param1;
  if (*param2 - 200U < 100) {
    auStack_50[0] = 0;
    auStack_48 = ZEXT816(0);
    _auStack_38 = ZEXT816(0);
    uStack_58 = 0;
    uStack_60 = 0;
    iVar3 = unnamed_function_5199(param2,auStack_50,&uStack_60);
    if (iVar3 == 0) {
      iVar7 = (int)uStack_58._3_1_;
      iVar3 = uStack_60._4_4_;
      if (-1 < iVar7) {
        iVar3 = iVar7;
      }
      uVar6 = iVar3 + 0xd;
      if (0x7fffffee < uVar6) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar8 = (undefined8 *)uStack_60;
      if (uVar6 < 0xb) {
        uStack_64 = CONCAT13((char)uVar6,(undefined3)uStack_64);
        ppppuVar4 = &pppuStack_6c;
      }
      else {
        ppppuVar4 = (undefined8 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_64 = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppuStack_6c = (undefined8 ***)ppppuVar4;
        uStack_68 = uVar6;
      }
      *(ulonglong *)((int)ppppuVar4 + 5) = CONCAT53(uRam0016e216,uRam0016e213);
      *(ulonglong *)ppppuVar4 = CONCAT35(uRam0016e213,uRam0016e20e);
      if (iVar3 != 0) {
        if (-1 < iVar7) {
          puVar8 = &uStack_60;
        }
        memory_copy(0,0,iVar3,puVar8,(int)ppppuVar4 + 0xd);
      }
      *(undefined1 *)((int)ppppuVar4 + 0xd + iVar3) = 0;
      pppuStack_70 = pppuStack_6c;
      if (-1 < uStack_64) {
        pppuStack_70 = (undefined8 ***)&pppuStack_6c;
      }
      unnamed_function_7048(2,0x136c81,&pppuStack_70);
      unnamed_function_2764(0x1e4240,iVar5 + 0x14);
      uStack_8 = 0;
      _auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
      uStack_98 = 0;
      auStack_90 = ZEXT816(0);
      auStack_80 = ZEXT816(0);
      unnamed_function_178(iVar5 + 0xc,&uStack_98);
      if (uStack_64 < 0) {
        unnamed_function_14769(pppuStack_6c);
      }
    }
    else {
      unnamed_function_5154(iVar5,auStack_50);
    }
    if (uStack_58 < 0) {
      unnamed_function_14769((undefined8 *)uStack_60);
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_48._12_4_;
    if (((int *)auStack_48._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  else {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    unnamed_function_5154(iVar5,auStack_28);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  return;
}



/* F5150   WASM index 5150  Address 0x804fdaf5 */

void unnamed_function_5150(int *param1,int *param2)

{
  int param1_00;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  aiStack_30[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_30[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136c81,aiStack_30);
  unnamed_function_2764(0x1e4240,param1_00 + 8);
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_58 = 0;
  auStack_50 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_58);
  return;
}



/* F5151   WASM index 5151  Address 0x804fdbbc */

void unnamed_function_5151(undefined4 *param1,undefined8 *param2)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  uRam001e4261 = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_244(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F5152   WASM index 5152  Address 0x804fdc32 */

void unnamed_function_5152(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  char *pcVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  int aiStack_174 [3];
  undefined4 ****ppppuStack_168;
  int iStack_164;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined1 uStack_100;
  undefined4 uStack_ff;
  undefined3 uStack_fb;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  undefined4 uStack_cf;
  undefined3 uStack_cb;
  undefined8 uStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 ****ppppuStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 ****ppppuStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 5;
  uStack_30 = 0x134f22;
  uStack_180 = 0x500134f22;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_180);
  iVar7 = *param2;
  if (*pcVar2 == '\x04') {
    if (iVar7 < 0) {
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(pcVar2,0xffffffff);
    }
    else {
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(pcVar2,iVar7);
    }
  }
  else {
    export::_ZNSt3__29to_stringEx(&ppppuStack_168,(longlong)iVar7);
    iVar9 = (int)auStack_160[3];
    iVar7 = iStack_164;
    if (-1 < iVar9) {
      iVar7 = iVar9;
    }
    auStack_28._4_4_ = iVar7;
    auStack_28._0_4_ = ppppuStack_168;
    if (-1 < iVar9) {
      auStack_28._0_4_ = &ppppuStack_168;
    }
    uStack_188 = auStack_28;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(pcVar2,&uStack_188);
    if (auStack_160[3] < '\0') {
      unnamed_function_14769(ppppuStack_168);
    }
  }
  _auStack_28 = *pauVar3;
  uStack_18 = *(undefined4 *)pauVar3[1];
  piStack_14 = *(int **)(pauVar3[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar3[2];
  piStack_4 = *(int **)(pauVar3[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iVar7 = unnamed_function_5754(auStack_28);
  if (iVar7 == 0) {
    uStack_34 = 5;
    uStack_38 = 0x134f22;
    uStack_190 = 0x500134f22;
    uVar4 = unnamed_function_7014(param3,&uStack_190);
    export::_ZNSt3__29to_stringEi(&ppppuStack_168,*param2);
    ppppuStack_40 = ppppuStack_168;
    iStack_3c = iStack_164;
    if (-1 < auStack_160[3]) {
      ppppuStack_40 = &ppppuStack_168;
      iStack_3c = (int)auStack_160[3];
    }
    uStack_198 = CONCAT44(iStack_3c,ppppuStack_40);
    uVar4 = unnamed_function_7014(uVar4,&uStack_198);
    unnamed_function_241(auStack_28,uVar4);
    if (auStack_160[3] < '\0') {
      unnamed_function_14769(ppppuStack_168);
    }
  }
  iVar7 = unnamed_function_5754(auStack_28);
  if (iVar7 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x804fe849;
  }
  uStack_6c = 6;
  uStack_70 = 0x135cbd;
  uStack_1a0 = 0x600135cbd;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_1a0);
  uVar4 = unnamed_function_7012(auStack_28,0);
  iVar7 = unnamed_function_5749(uVar4);
  if (iVar7 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  iVar7 = unnamed_function_5280(dVar5);
  if (*pcVar2 == '\x04') {
    if (iVar7 < 0) {
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(pcVar2,0xffffffff);
    }
    else {
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(pcVar2,iVar7);
    }
  }
  else {
    export::_ZNSt3__29to_stringEx(&ppppuStack_168,(longlong)iVar7);
    iVar9 = (int)auStack_160[3];
    iVar7 = iStack_164;
    if (-1 < iVar9) {
      iVar7 = iVar9;
    }
    auStack_68._4_4_ = iVar7;
    auStack_68._0_4_ = ppppuStack_168;
    if (-1 < iVar9) {
      auStack_68._0_4_ = &ppppuStack_168;
    }
    uStack_1a8 = auStack_68;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(pcVar2,&uStack_1a8);
    if (auStack_160[3] < '\0') {
      unnamed_function_14769(ppppuStack_168);
    }
  }
  _auStack_68 = *pauVar3;
  uStack_58 = *(undefined4 *)pauVar3[1];
  piStack_54 = *(int **)(pauVar3[1] + 4);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_4c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)pauVar3[2];
  piStack_44 = *(int **)(pauVar3[2] + 4);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_9c = 6;
  uStack_a0 = 0x135f35;
  uStack_1b0 = 0x600135f35;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_1b0);
  uVar4 = unnamed_function_7012(auStack_28,2);
  iVar7 = unnamed_function_5749(uVar4);
  if (iVar7 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  iVar7 = unnamed_function_5280(dVar5);
  uVar4 = (undefined4)((ulonglong)dVar5 >> 0x20);
  if (*pcVar2 == '\x04') {
    if (iVar7 < 0) {
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(pcVar2,0xffffffff);
    }
    else {
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(pcVar2,iVar7);
    }
  }
  else {
    export::_ZNSt3__29to_stringEx(&ppppuStack_168,(longlong)iVar7);
    iVar7 = (int)auStack_160[3];
    if (-1 < iVar7) {
      iStack_164 = iVar7;
    }
    auStack_98._4_4_ = iStack_164;
    auStack_98._0_4_ = ppppuStack_168;
    if (-1 < iVar7) {
      auStack_98._0_4_ = &ppppuStack_168;
    }
    uStack_1b8 = auStack_98;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(pcVar2,&uStack_1b8);
    if (auStack_160[3] < '\0') {
      unnamed_function_14769(ppppuStack_168);
    }
  }
  _auStack_98 = *pauVar3;
  piStack_88 = *(int **)pauVar3[1];
  piStack_84 = *(int **)(pauVar3[1] + 4);
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_80 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_7c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)pauVar3[2];
  piStack_74 = *(int **)(pauVar3[2] + 4);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  pauVar3 = (undefined1 (*) [16])unnamed_function_7012(auStack_28,1);
  ppppuStack_168 = (undefined4 *****)0x1460d2;
  auStack_160 = *pauVar3;
  uStack_150 = *(undefined4 *)pauVar3[1];
  iStack_14c = *(int *)(pauVar3[1] + 4);
  if (iStack_14c != 0) {
    *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
  }
  uStack_148 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_144 = *(int *)(pauVar3[1] + 0xc);
  if (iStack_144 != 0) {
    *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
  }
  uStack_140 = *(undefined4 *)pauVar3[2];
  iStack_13c = *(int *)(pauVar3[2] + 4);
  if (iStack_13c != 0) {
    *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
  }
  pauVar3 = (undefined1 (*) [16])unnamed_function_7012(auStack_28,3);
  uStack_138 = 0x1470db;
  auStack_130 = *pauVar3;
  iStack_11c = *(int *)(pauVar3[1] + 4);
  uStack_120 = *(undefined4 *)pauVar3[1];
  if (iStack_11c != 0) {
    *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
  }
  uStack_118 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_114 = *(int *)(pauVar3[1] + 0xc);
  if (iStack_114 != 0) {
    *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
  }
  uStack_110 = *(undefined4 *)pauVar3[2];
  iStack_10c = *(int *)(pauVar3[2] + 4);
  if (iStack_10c != 0) {
    *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
  }
  iVar7 = unnamed_function_5754(auStack_68);
  if (iVar7 == 0) {
    aiStack_174[2]._0_3_ = 0;
    aiStack_174[1] = 0;
    uStack_f0 = 0;
    piStack_ec = (int *)0x0;
    piStack_e4 = (int *)0x0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
code_r0x804fe35a:
    piStack_dc = (int *)0x0;
  }
  else {
    aiStack_174[2]._0_3_ = auStack_68._5_3_;
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_f0 = uStack_58;
    piStack_ec = piStack_54;
    piStack_e4 = piStack_4c;
    uStack_e8 = uStack_50;
    uStack_e0 = uStack_48;
    uStack_f8 = uStack_60;
    aiStack_174[1] = auStack_68._1_4_;
    uStack_100 = auStack_68[0];
    if (piStack_44 == (int *)0x0) goto code_r0x804fe35a;
    piStack_44[1] = piStack_44[1] + 1;
    piStack_dc = piStack_44;
  }
  uStack_108 = 0x13d5b4;
  uStack_ff = aiStack_174[1];
  uStack_fb = (undefined3)aiStack_174[2];
  iVar7 = unnamed_function_5754(auStack_98);
  if (iVar7 == 0) {
    piStack_bc = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_bc + 0x17) = 0;
    *piStack_bc = 0x174328;
    piStack_bc[1] = 0;
    piStack_bc[2] = 0;
    *(undefined1 *)(piStack_bc + 3) = 0;
    piStack_c0 = piStack_bc + 3;
    piStack_b4 = (int *)0x0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 3;
code_r0x804fe495:
    piStack_ac = (int *)0x0;
  }
  else {
    aiStack_174[0]._0_3_ = auStack_98._5_3_;
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    piStack_c0 = piStack_88;
    piStack_bc = piStack_84;
    piStack_b4 = piStack_7c;
    uStack_b8 = uStack_80;
    uStack_b0 = uStack_78;
    uStack_c8 = uStack_90;
    uStack_178 = auStack_98._1_4_;
    uStack_d0 = auStack_98[0];
    if (piStack_74 == (int *)0x0) goto code_r0x804fe495;
    piStack_74[1] = piStack_74[1] + 1;
    piStack_ac = piStack_74;
  }
  uStack_a4 = 4;
  uStack_d8 = 0x145ee4;
  uStack_cf = uStack_178;
  uStack_cb = (undefined3)aiStack_174[0];
  ppppuStack_a8 = &ppppuStack_168;
  uStack_1c0 = CONCAT44(4,ppppuStack_a8);
  uVar1 = CONCAT44(uVar4,param1);
  unnamed_function_5756(param1,&uStack_1c0);
  iVar7 = 0xc0;
  do {
    piVar8 = *(int **)((int)aiStack_174 + iVar7 + 8);
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    piVar8 = *(int **)((int)aiStack_174 + iVar7);
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    piVar8 = *(int **)((int)&uStack_180 + iVar7 + 4);
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    piVar8 = piStack_74;
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = iVar7 + -0x30;
  } while (iVar7 != 0);
  if ((piStack_74 != (int *)0x0) && (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
code_r0x804fe849:
  piVar8 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F5153   WASM index 5153  Address 0x804fe953 */

void unnamed_function_5153(undefined4 *param1,undefined4 param2)

{
  unnamed_function_5154(*param1,param2);
  return;
}



/* F5154   WASM index 5154  Address 0x804fe961 */

void unnamed_function_5154(int param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar4 = unnamed_function_5754(param2);
  if (iVar4 == 0) {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    auStack_28 = ZEXT816(0);
  }
  else {
    auStack_28 = *param2;
    uStack_18 = *(undefined4 *)param2[1];
    piStack_14 = *(int **)(param2[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_10 = *(undefined4 *)(param2[1] + 8);
    piStack_c = *(int **)(param2[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_8 = *(undefined4 *)param2[2];
    piStack_4 = *(int **)(param2[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  iVar4 = *(int *)(param1 + 8);
  puVar5 = puRam001e4238;
  if (puRam001e4238 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x1e4238;
    puVar3 = (undefined8 *)0x1e4238;
  }
  else {
    do {
      while (puVar2 = puVar5, *(int *)(puVar2 + 2) <= iVar4) {
        if (*(int *)(puVar2 + 2) == iVar4) goto code_r0x804feb33;
        puVar5 = *(undefined8 **)((int)puVar2 + 4);
        if (*(undefined8 **)((int)puVar2 + 4) == (undefined8 *)0x0) {
          puVar3 = (undefined8 *)((int)puVar2 + 4);
          goto code_r0x804fea9f;
        }
      }
      puVar5 = *(undefined8 **)puVar2;
      puVar3 = puVar2;
    } while (*(undefined8 **)puVar2 != (undefined8 *)0x0);
  }
code_r0x804fea9f:
  puVar5 = (undefined8 *)export::_Znwm(0x40);
  puVar5[3] = 0;
  *(undefined1 (*) [16])(puVar5 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 6) = ZEXT816(0);
  *puVar5 = 0;
  *(undefined8 **)puVar3 = puVar5;
  *(int *)(puVar5 + 2) = iVar4;
  *(undefined8 **)(puVar5 + 1) = puVar2;
  piVar1 = (int *)*piRam001e4234;
  if ((int *)*piRam001e4234 == (int *)0x0) {
    piVar1 = piRam001e4234;
  }
  piRam001e4234 = piVar1;
  unnamed_function_395(puRam001e4238,puVar5);
  iRam001e423c = iRam001e423c + 1;
  puVar2 = puVar5;
code_r0x804feb33:
  unnamed_function_241(puVar2 + 3,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  auStack_28[0] = 2;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  auStack_28._8_8_ = (double)*(int *)(param1 + 8);
  unnamed_function_5144(auStack_50,auStack_28);
  uStack_58 = uStack_30;
  auStack_68 = auStack_40;
  auStack_78 = auStack_50;
  unnamed_function_178(param1,auStack_78);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5155_data_vehicle_data_loadVehicle   WASM index 5155  Address 0x804fedb4 */

void unnamed_function_5155(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5148(&uStack_8,param2_00);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F5156_data_vehicle_data_vehicleFor   WASM index 5156  Address 0x804fede7 */

void unnamed_function_5156(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5144(param1,param2_00);
  return;
}



/* F5157   WASM index 5157  Address 0x804fedf6 */

undefined4 * unnamed_function_5157(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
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
  return puVar1;
}



/* F5158   WASM index 5158  Address 0x804fee5c */

void unnamed_function_5158(undefined4 param1)

{
  if (iRam001e4264 != 0) {
    unnamed_function_5087(0x1e4264,iRam001e4264);
    unnamed_function_14769(iRam001e4264);
  }
  return;
}



/* F5159   WASM index 5159  Address 0x804fee8a */

void unnamed_function_5159(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e4270;
  if (iRam001e4270 != 0) {
    if (iRam001e4274 != 0) {
      iVar2 = iRam001e4270 + -0x50;
      iVar3 = iRam001e4274 * 0x58;
      do {
        unnamed_function_4415(iVar3 + iVar2);
        iVar3 = iVar3 + -0x58;
      } while (iVar3 != 0);
    }
    iRam001e4274 = (iVar1 - iRam001e4270) / 0x58;
    unnamed_function_14769(iRam001e4270);
  }
  return;
}



/* F5160   WASM index 5160  Address 0x804feef9 */

void unnamed_function_5160(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e42a4;
  if ((piRam001e42a4 != (int *)0x0) &&
     (iVar2 = piRam001e42a4[1], piRam001e42a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e429c;
  if ((piRam001e429c != (int *)0x0) &&
     (iVar2 = piRam001e429c[1], piRam001e429c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e4294;
  if ((piRam001e4294 != (int *)0x0) &&
     (iVar2 = piRam001e4294[1], piRam001e4294[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5161   WASM index 5161  Address 0x804ff006 */

void unnamed_function_5161(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e42ac;
  if ((piRam001e42ac != (int *)0x0) &&
     (iVar2 = piRam001e42ac[1], piRam001e42ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5162   WASM index 5162  Address 0x804ff063 */

void unnamed_function_5162(undefined4 param1)

{
  if (iRam001e42b0 != 0) {
    unnamed_function_5087(0x1e42b0,iRam001e42b0);
    unnamed_function_14769(iRam001e42b0);
  }
  return;
}



/* F5163   WASM index 5163  Address 0x804ff091 */

void unnamed_function_5163(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e42c0;
  if ((piRam001e42c0 != (int *)0x0) &&
     (iVar2 = piRam001e42c0[1], piRam001e42c0[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5164   WASM index 5164  Address 0x804ff0ef */

void unnamed_function_5164(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  if (cRam001e46c4 == '\0') {
    puVar1 = (undefined4 *)export::_Znwm(0x68);
    *puVar1 = 0x17430c;
    *(undefined8 *)(puVar1 + 1) = 0;
    memory_fill(0,0x58,0,puVar1 + 4);
    param1[1] = puVar1;
    *param1 = puVar1 + 4;
    uStack_28 = 1;
    auStack_38 = ZEXT816(0);
    uStack_18 = 0;
    uStack_20 = 0x3ff0000000000000;
    uStack_48 = 0x3ff0000000000000;
    uStack_40 = 0;
    uStack_50 = CONCAT71(uStack_27,1);
    auStack_10 = auStack_38;
    unnamed_function_178(param1,&uStack_50);
  }
  else {
    unnamed_function_5165(param1);
  }
  return;
}



/* F5165   WASM index 5165  Address 0x804ff1b8 */

void unnamed_function_5165(undefined4 *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  if (cRam001e42c4 == '\0') {
    if (cRam001e42c8 == '\0') {
      cRam001e42c8 = '\x01';
      uStack_28._4_4_ = (int *)0x8;
      uStack_28._0_4_ = 0x1337e2;
      uStack_48 = 0x1337e2;
      uStack_44 = 8;
      unnamed_function_6500(auStack_30,&uStack_48);
      iStack_34 = 0x192878;
      uStack_38 = 0x18af;
      unnamed_function_2900(&uStack_28,auStack_30,auStack_40);
      piVar1 = piRam001e42c0;
      uRam001e42bc = (undefined4)uStack_28;
      piRam001e42c0 = uStack_28._4_4_;
      uStack_28 = 0;
      if (piVar1 != (int *)0x0) {
        iVar3 = piVar1[1];
        piVar1[1] = iVar3 + -1;
        if (iVar3 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
      }
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(auStack_40[0]);
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar3 = piStack_2c[2];
        if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      *param1 = uRam001e42bc;
      piVar1 = piRam001e42c0;
      param1[1] = piRam001e42c0;
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
    }
    else {
      *param1 = uRam001e42bc;
      piVar1 = piRam001e42c0;
      param1[1] = piRam001e42c0;
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)export::_Znwm(0x68);
    *puVar2 = 0x17430c;
    *(undefined8 *)(puVar2 + 1) = 0;
    memory_fill(0,0x58,0,puVar2 + 4);
    param1[1] = puVar2;
    *param1 = puVar2 + 4;
    uStack_28 = CONCAT71(uStack_28._1_7_,1);
    auStack_58 = ZEXT816(0);
    uStack_18 = 0;
    uStack_20 = 0x3ff0000000000000;
    uStack_68 = 0x3ff0000000000000;
    uStack_60 = 0;
    uStack_70 = uStack_28;
    auStack_10 = auStack_58;
    unnamed_function_178(param1,&uStack_70);
  }
  return;
}



/* F5166   WASM index 5166  Address 0x804ff476 */

void unnamed_function_5166(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 param3_00;
  undefined1 (*param1_00) [16];
  uint uVar8;
  longlong lVar9;
  double dVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_240 [80];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 aauStack_1c8 [2] [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 aauStack_188 [2] [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [16];
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 ***pppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ***pppuStack_8;
  int iStack_4;
  
  uStack_24 = 5;
  uStack_28 = 0x134a04;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_148 = 0x500134a04;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_148);
  piVar1 = (int *)0x1c0b78;
  if (*pcVar3 == '\x04') {
    piVar1 = *(int **)(pcVar3 + 0x18);
  }
  if (piVar1[1] != 0) {
    iVar7 = *piVar1;
    iVar11 = iVar7 + piVar1[1] * 0x28;
    do {
      uStack_2c = 10;
      uStack_30 = 0x135fd8;
      uStack_150 = 0xa00135fd8;
      uVar4 = unnamed_function_7014(param3,&uStack_150);
      unnamed_function_5117(auStack_140,iVar7,uVar4);
      uStack_34 = 10;
      uStack_38 = 0x1380c4;
      uStack_158 = 0xa001380c4;
      uVar4 = unnamed_function_7014(auStack_140,&uStack_158);
      dVar10 = unnamed_function_5753(uVar4);
      if (0.0 < dVar10) {
        uStack_3c = 10;
        uStack_40 = 0x1380c4;
        uStack_160 = 0xa001380c4;
        uVar4 = unnamed_function_7014(auStack_140,&uStack_160);
        iVar13 = unnamed_function_5749(uVar4);
        if (iVar13 == 0) {
          dVar10 = unnamed_function_5753(uVar4);
        }
        else {
          lVar9 = unnamed_function_5751(uVar4);
          dVar10 = (double)lVar9;
        }
        uVar4 = unnamed_function_5280(dVar10);
        auStack_68 = auStack_140;
        uStack_58 = uStack_130;
        piStack_54 = piStack_12c;
        if (piStack_12c != (int *)0x0) {
          piStack_12c[1] = piStack_12c[1] + 1;
        }
        uStack_50 = uStack_128;
        piStack_4c = piStack_124;
        if (piStack_124 != (int *)0x0) {
          piStack_124[1] = piStack_124[1] + 1;
        }
        uStack_48 = uStack_120;
        piStack_44 = piStack_11c;
        if (piStack_11c != (int *)0x0) {
          piStack_11c[1] = piStack_11c[1] + 1;
        }
        aauStack_188[0] = auStack_140;
        unnamed_function_5118(0x1e4264,uVar4,aauStack_188);
        uStack_6c = 9;
        uStack_70 = 0x1380f4;
        uStack_190 = 0x9001380f4;
        uVar4 = unnamed_function_7014(auStack_140,&uStack_190);
        iVar13 = unnamed_function_5754(uVar4);
        if (iVar13 != 0) {
          uStack_74 = 9;
          uStack_78 = 0x1380f4;
          uStack_198 = 0x9001380f4;
          uVar4 = unnamed_function_7014(auStack_140,&uStack_198);
          iVar13 = unnamed_function_5749(uVar4);
          if (iVar13 == 0) {
            dVar10 = unnamed_function_5753(uVar4);
          }
          else {
            lVar9 = unnamed_function_5751(uVar4);
            dVar10 = (double)lVar9;
          }
          iVar13 = unnamed_function_5280(dVar10);
          if (uStack_20._4_4_ != 0) {
            iVar12 = uStack_20._4_4_ * 0x30;
            piVar1 = (int *)uStack_20;
            do {
              if (*piVar1 == iVar13) goto code_r0x804ff83a;
              piVar1 = piVar1 + 0xc;
              iVar12 = iVar12 + -0x30;
            } while (iVar12 != 0);
          }
          uStack_7c = 9;
          uStack_80 = 0x1380f4;
          uStack_1a0 = 0x9001380f4;
          uVar4 = unnamed_function_7014(auStack_140,&uStack_1a0);
          iVar13 = unnamed_function_5749(uVar4);
          if (iVar13 == 0) {
            dVar10 = unnamed_function_5753(uVar4);
          }
          else {
            lVar9 = unnamed_function_5751(uVar4);
            dVar10 = (double)lVar9;
          }
          uVar4 = unnamed_function_5280(dVar10);
          auStack_a8 = auStack_140;
          uStack_98 = uStack_130;
          piStack_94 = piStack_12c;
          if (piStack_12c != (int *)0x0) {
            piStack_12c[1] = piStack_12c[1] + 1;
          }
          uStack_90 = uStack_128;
          piStack_8c = piStack_124;
          if (piStack_124 != (int *)0x0) {
            piStack_124[1] = piStack_124[1] + 1;
          }
          uStack_88 = uStack_120;
          piStack_84 = piStack_11c;
          if (piStack_11c != (int *)0x0) {
            piStack_11c[1] = piStack_11c[1] + 1;
          }
          aauStack_1c8[0] = auStack_140;
          unnamed_function_5118(&uStack_20,uVar4,aauStack_1c8);
        }
      }
code_r0x804ff83a:
      piVar1 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar13 = piStack_11c[1], piStack_11c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
        iVar13 = piVar1[2];
        if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar13 = piStack_124[1], piStack_124[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar13 = piVar1[2];
        if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar13 = piStack_12c[1], piStack_12c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar13 = piVar1[2];
        if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar7 = iVar7 + 0x28;
    } while (iVar7 != iVar11);
  }
  uStack_ac = 9;
  uStack_b0 = 0x135d9a;
  uStack_1d0 = 0x900135d9a;
  uVar4 = unnamed_function_7014(param3,&uStack_1d0);
  uVar5 = unnamed_function_7011(uVar4);
  if (1 < uVar5) {
    uVar5 = 1;
    do {
      uVar6 = unnamed_function_7012(uVar4,uVar5);
      iVar7 = unnamed_function_5754(uVar6);
      if (iVar7 != 0) {
        uVar6 = unnamed_function_7012(uVar4,uVar5);
        iVar7 = unnamed_function_7011(uVar6);
        if (iVar7 != 0) {
          uVar6 = unnamed_function_7012(uVar4,uVar5);
          uStack_dc = 10;
          uStack_e0 = 0x135fcd;
          uStack_1d8 = 0xa00135fcd;
          param3_00 = unnamed_function_7014(param3,&uStack_1d8);
          unnamed_function_5117(auStack_d8,uVar6,param3_00);
          uStack_e4 = 5;
          uStack_e8 = 0x135a1d;
          uStack_1e0 = 0x500135a1d;
          pcVar3 = (char *)unnamed_function_7014(param3,&uStack_1e0);
          uStack_ec = 6;
          uStack_f0 = 0x154005;
          uStack_1e8 = 0x600154005;
          uVar6 = unnamed_function_7014(auStack_d8,&uStack_1e8);
          iVar7 = unnamed_function_5749(uVar6);
          if (iVar7 == 0) {
            dVar10 = unnamed_function_5753(uVar6);
          }
          else {
            lVar9 = unnamed_function_5751(uVar6);
            dVar10 = (double)lVar9;
          }
          iVar7 = unnamed_function_5280(dVar10);
          uVar6 = (undefined4)((ulonglong)dVar10 >> 0x20);
          if (*pcVar3 == '\x04') {
            if (iVar7 < 0) {
              param1_00 = (undefined1 (*) [16])unnamed_function_7012(pcVar3,0xffffffff);
            }
            else {
              param1_00 = (undefined1 (*) [16])unnamed_function_7012(pcVar3,iVar7);
            }
          }
          else {
            export::_ZNSt3__29to_stringEx(&pppuStack_14,(longlong)iVar7);
            pppuStack_8 = pppuStack_14;
            iStack_4 = iStack_10;
            if (-1 < cStack_9) {
              pppuStack_8 = &pppuStack_14;
              iStack_4 = (int)cStack_9;
            }
            uStack_1f0 = CONCAT44(iStack_4,pppuStack_8);
            param1_00 = (undefined1 (*) [16])unnamed_function_7014(pcVar3,&uStack_1f0);
            if (cStack_9 < '\0') {
              unnamed_function_14769(pppuStack_14);
            }
          }
          auStack_140 = auStack_d8;
          uStack_130 = uStack_c8;
          piStack_12c = piStack_c4;
          if (piStack_c4 != (int *)0x0) {
            piStack_c4[1] = piStack_c4[1] + 1;
          }
          uStack_128 = uStack_c0;
          piStack_124 = piStack_bc;
          if (piStack_bc != (int *)0x0) {
            piStack_bc[1] = piStack_bc[1] + 1;
          }
          uStack_120 = uStack_b8;
          piStack_11c = piStack_b4;
          if (piStack_b4 != (int *)0x0) {
            piStack_b4[1] = piStack_b4[1] + 1;
          }
          iVar7 = unnamed_function_5754(param1_00);
          if (iVar7 == 0) {
            auStack_118._8_8_ = 0;
            auStack_118[0] = 3;
            puStack_104 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puStack_104 + 0x17) = 0;
            *puStack_104 = 0x174328;
            *(undefined8 *)(puStack_104 + 1) = 0;
            *(undefined1 *)(puStack_104 + 3) = 0;
            auStack_100 = ZEXT816(0);
            puStack_108 = puStack_104 + 3;
          }
          else {
            auStack_118 = *param1_00;
            puStack_108 = *(undefined4 **)param1_00[1];
            puStack_104 = *(undefined4 **)(param1_00[1] + 4);
            if (puStack_104 != (undefined4 *)0x0) {
              puStack_104[1] = puStack_104[1] + 1;
            }
            iVar7 = *(int *)(param1_00[1] + 0xc);
            auStack_100._0_8_ = *(undefined8 *)(param1_00[1] + 8);
            if (iVar7 != 0) {
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
            }
            auStack_100._8_4_ = *(undefined4 *)param1_00[2];
            auStack_100._12_4_ = *(undefined4 *)(param1_00[2] + 4);
            if (auStack_100._12_4_ != 0) {
              *(int *)(auStack_100._12_4_ + 4) = *(int *)(auStack_100._12_4_ + 4) + 1;
            }
          }
          memory_copy(0,0,0x50,auStack_140,auStack_240);
          unnamed_function_5169(uVar5,auStack_240);
          piVar1 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
            uVar2 = CONCAT44(uVar6,piStack_b4);
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar2);
            uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              uVar2 = CONCAT44(uVar6,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar1 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
            uVar2 = CONCAT44(uVar6,piStack_bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
            uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              uVar2 = CONCAT44(uVar6,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar1 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(CONCAT44(uVar6,piStack_c4));
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
        }
      }
      uVar8 = unnamed_function_7011(uVar4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar8);
  }
  unnamed_function_5177
            (0x1e42b0,(int *)uStack_20,(int)(int *)uStack_20 + uStack_20._4_4_ * 0x30,
             uStack_20._4_4_);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  uRam001e42c4 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((int *)uStack_20 != (int *)0x0) {
    unnamed_function_5087(&uStack_20,(int *)uStack_20);
    unnamed_function_14769((int *)uStack_20);
  }
  return;
}



/* F5167   WASM index 5167  Address 0x804ffe36 */

void unnamed_function_5167(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int *piVar4;
  int iVar5;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (cRam001e42c4 == '\0') {
    unnamed_function_5010(auStack_28,param2);
    unnamed_function_5168(param1,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar1 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar1 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  else {
    iVar5 = unnamed_function_5749(param2);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(param2);
    }
    else {
      lVar3 = unnamed_function_5751(param2);
      param1_00 = (double)lVar3;
    }
    iVar5 = 0;
    iVar2 = unnamed_function_5280(param1_00);
    if (iRam001e42b4 != 0) {
      do {
        piVar4 = (int *)(iVar5 + iRam001e42b0);
        if (*piVar4 == iVar2) {
          *param1 = *(undefined1 (*) [16])(piVar4 + 2);
          *(int *)param1[1] = piVar4[6];
          iVar5 = piVar4[7];
          *(int *)(param1[1] + 4) = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          *(int *)(param1[1] + 8) = piVar4[8];
          iVar5 = piVar4[9];
          *(int *)(param1[1] + 0xc) = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          *(int *)param1[2] = piVar4[10];
          iVar5 = piVar4[0xb];
          *(int *)(param1[2] + 4) = iVar5;
          if (iVar5 == 0) {
            return;
          }
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          return;
        }
        iVar5 = iVar5 + 0x30;
      } while (iRam001e42b4 * 0x30 != iVar5);
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F5168   WASM index 5168  Address 0x8050009f */

void unnamed_function_5168(undefined1 (*param1) [16],undefined4 param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  undefined4 param1_00;
  double dVar6;
  longlong lVar7;
  undefined1 auStack_140 [80];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 auStack_78 [16];
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = unnamed_function_5754(param2);
  if (iVar2 != 0) {
    uStack_4 = 1;
    uStack_8 = 0x130162;
    uStack_a8 = 0x100130162;
    uVar3 = unnamed_function_7014(param2,&uStack_a8);
    iVar2 = unnamed_function_5754(uVar3);
    if (iVar2 != 0) {
      uStack_c = 1;
      uStack_10 = 0x130162;
      uStack_b0 = 0x100130162;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_b0);
      *param1 = *pauVar4;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
      iVar2 = *(int *)(pauVar4[1] + 4);
      *(int *)(param1[1] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
      iVar2 = *(int *)(pauVar4[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
      iVar2 = *(int *)(pauVar4[2] + 4);
      *(int *)(param1[2] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      uStack_14 = 10;
      uStack_18 = 0x1380c4;
      uStack_b8 = 0xa001380c4;
      uVar3 = unnamed_function_7014(param1,&uStack_b8);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        dVar6 = unnamed_function_5753(uVar3);
      }
      else {
        lVar7 = unnamed_function_5751(uVar3);
        dVar6 = (double)lVar7;
      }
      uVar3 = unnamed_function_5280(dVar6);
      auStack_e0 = *param1;
      uStack_30 = *(undefined4 *)param1[1];
      iStack_2c = *(int *)(param1[1] + 4);
      uVar1 = *(undefined8 *)param1[1];
      if (iStack_2c != 0) {
        *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
      }
      uStack_28 = *(undefined4 *)(param1[1] + 8);
      iStack_24 = *(int *)(param1[1] + 0xc);
      if (iStack_24 != 0) {
        *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
      }
      uStack_20 = *(undefined4 *)param1[2];
      iStack_1c = *(int *)(param1[2] + 4);
      uStack_c0 = *(undefined8 *)param1[2];
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      auStack_d0._8_4_ = uStack_28;
      auStack_d0._0_8_ = uVar1;
      auStack_d0._12_4_ = iStack_24;
      auStack_40 = auStack_e0;
      unnamed_function_5118(0x1e4264,uVar3,auStack_e0);
      uStack_44 = 2;
      uStack_48 = 0x13d055;
      uStack_e8 = 0x20013d055;
      uVar3 = unnamed_function_7014(param2,&uStack_e8);
      iVar2 = unnamed_function_5754(uVar3);
      if (iVar2 == 0) {
        return;
      }
      uStack_4c = 2;
      uStack_50 = 0x13d055;
      uStack_f0 = 0x20013d055;
      uVar3 = unnamed_function_7014(param2,&uStack_f0);
      uVar5 = unnamed_function_7012(uVar3,0);
      iVar2 = unnamed_function_5749(uVar5);
      if (iVar2 == 0) {
        dVar6 = unnamed_function_5753(uVar5);
      }
      else {
        lVar7 = unnamed_function_5751(uVar5);
        dVar6 = (double)lVar7;
      }
      uVar5 = unnamed_function_5280(dVar6);
      pauVar4 = (undefined1 (*) [16])unnamed_function_7012(uVar3,1);
      auStack_a0 = *pauVar4;
      uStack_90 = *(undefined4 *)pauVar4[1];
      iStack_8c = *(int *)(pauVar4[1] + 4);
      if (iStack_8c != 0) {
        *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
      }
      uStack_88 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_84 = *(int *)(pauVar4[1] + 0xc);
      if (iStack_84 != 0) {
        *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
      }
      uStack_80 = *(undefined4 *)pauVar4[2];
      iStack_7c = *(int *)(pauVar4[2] + 4);
      if (iStack_7c != 0) {
        *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
      }
      param1_00 = unnamed_function_7012(uVar3,2);
      iVar2 = unnamed_function_5754(param1_00);
      if (iVar2 == 0) {
        auStack_78._8_8_ = 0;
        auStack_78[0] = 3;
        puStack_64 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_64 + 0x17) = 0;
        *puStack_64 = 0x174328;
        *(undefined8 *)(puStack_64 + 1) = 0;
        *(undefined1 *)(puStack_64 + 3) = 0;
        auStack_60 = ZEXT816(0);
        puStack_68 = puStack_64 + 3;
      }
      else {
        pauVar4 = (undefined1 (*) [16])unnamed_function_7012(uVar3,2);
        auStack_78 = *pauVar4;
        puStack_68 = *(undefined4 **)pauVar4[1];
        puStack_64 = *(undefined4 **)(pauVar4[1] + 4);
        if (puStack_64 != (undefined4 *)0x0) {
          puStack_64[1] = puStack_64[1] + 1;
        }
        iVar2 = *(int *)(pauVar4[1] + 0xc);
        auStack_60._0_8_ = *(undefined8 *)(pauVar4[1] + 8);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        auStack_60._8_4_ = *(undefined4 *)pauVar4[2];
        auStack_60._12_4_ = *(undefined4 *)(pauVar4[2] + 4);
        if (auStack_60._12_4_ != 0) {
          *(int *)(auStack_60._12_4_ + 4) = *(int *)(auStack_60._12_4_ + 4) + 1;
        }
      }
      memory_copy(0,0,0x50,auStack_a0,auStack_140);
      unnamed_function_5169(uVar5,auStack_140);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5169   WASM index 5169  Address 0x8050050a */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_5169(int param1,undefined1 (*param2) [16])

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined1 (*pauStack_8) [16];
  int **ppiStack_4;
  
  uVar2 = uRam001e4274;
  iStack_18 = param1;
  if (uRam001e4274 != 0) {
    iVar12 = uRam001e4274 * 0x58;
    piVar4 = piRam001e4270;
    do {
      if (*piVar4 == param1) {
        unnamed_function_240(piVar4 + 2,param2);
        unnamed_function_240(piVar4 + 0xc,param2[2] + 8);
        goto code_r0x80500942;
      }
      piVar4 = piVar4 + 0x16;
      iVar12 = iVar12 + -0x58;
    } while (iVar12 != 0);
  }
  piStack_14 = piRam001e4270 + uRam001e4274 * 0x16;
  ppiStack_4 = &piRam001e4270;
  piStack_c = &iStack_18;
  ppiStack_10 = &piStack_14;
  pauStack_8 = param2;
  if (uRam001e4278 == uRam001e4274) {
    uVar7 = uRam001e4274 + 1;
    if (0x2e8ba2e < uVar7) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar11 = uRam001e4278 << 1;
    if (uRam001e4278 << 1 <= uVar7) {
      uVar11 = uVar7;
    }
    uVar8 = 0x2e8ba2e;
    if (uRam001e4278 < 0x1745d17) {
      uVar8 = uVar11;
    }
    if (0x2e8ba2e < uVar8) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    piVar6 = (int *)export::_Znwm(uVar8 * 0x58);
    iVar12 = uVar2 * 0x58;
    piVar9 = piVar6 + uVar2 * 0x16;
    *piVar9 = iStack_18;
    *(undefined1 (*) [16])(piVar9 + 2) = *param2;
    *(undefined1 (*) [16])(piVar9 + 6) = param2[1];
    param2[1] = ZEXT816(0);
    piVar9[0xb] = *(int *)(param2[2] + 4);
    piVar9[10] = *(int *)param2[2];
    *(undefined4 *)(param2[2] + 4) = 0;
    *(undefined4 *)param2[2] = 0;
    *(undefined1 (*) [16])(piVar9 + 0xc) = *(undefined1 (*) [16])(param2[2] + 8);
    *(undefined1 (*) [16])(piVar9 + 0x10) = *(undefined1 (*) [16])(param2[3] + 8);
    *(undefined1 (*) [16])(param2[3] + 8) = ZEXT816(0);
    piVar9[0x15] = *(int *)(param2[4] + 0xc);
    piVar9[0x14] = *(int *)(param2[4] + 8);
    *(undefined4 *)(param2[4] + 0xc) = 0;
    *(undefined4 *)(param2[4] + 8) = 0;
    piVar4 = piRam001e4270;
    if (uVar2 != 0) {
      piVar10 = piRam001e4270 + uVar2 * 0x16;
      piVar3 = piRam001e4270;
      piVar5 = piVar6;
      do {
        *piVar5 = *piVar3;
        *(undefined1 (*) [16])(piVar5 + 2) = *(undefined1 (*) [16])(piVar3 + 2);
        *(undefined1 (*) [16])(piVar5 + 6) = *(undefined1 (*) [16])(piVar3 + 6);
        *(undefined1 (*) [16])(piVar3 + 6) = ZEXT816(0);
        piVar5[0xb] = piVar3[0xb];
        piVar5[10] = piVar3[10];
        piVar3[0xb] = 0;
        piVar3[10] = 0;
        *(undefined1 (*) [16])(piVar5 + 0xc) = *(undefined1 (*) [16])(piVar3 + 0xc);
        *(undefined1 (*) [16])(piVar5 + 0x10) = *(undefined1 (*) [16])(piVar3 + 0x10);
        *(undefined1 (*) [16])(piVar3 + 0x10) = ZEXT816(0);
        piVar5[0x15] = piVar3[0x15];
        piVar5[0x14] = piVar3[0x14];
        piVar3[0x15] = 0;
        piVar3[0x14] = 0;
        piVar5 = piVar5 + 0x16;
        piVar3 = piVar3 + 0x16;
      } while (piVar3 != piVar10);
      piVar4 = piVar4 + 2;
      do {
        unnamed_function_4415(piVar4);
        piVar4 = piVar4 + 0x16;
        iVar12 = iVar12 + -0x58;
      } while (iVar12 != 0);
    }
    piVar4 = piRam001e4270;
    bVar1 = piRam001e4270 != (int *)0x0;
    piRam001e4270 = piVar6;
    uRam001e4278 = uVar8;
    if (bVar1) {
      uRam001e4274 = uVar7;
      unnamed_function_14769(piVar4);
    }
    *ppiStack_10 = piVar9 + 0x16;
  }
  else {
    *piStack_14 = param1;
    *(undefined1 (*) [16])(piStack_14 + 2) = *param2;
    *(undefined1 (*) [16])(piStack_14 + 6) = param2[1];
    param2[1] = ZEXT816(0);
    piStack_14[0xb] = *(int *)(param2[2] + 4);
    piStack_14[10] = *(int *)param2[2];
    *(undefined4 *)(param2[2] + 4) = 0;
    *(undefined4 *)param2[2] = 0;
    *(undefined1 (*) [16])(piStack_14 + 0xc) = *(undefined1 (*) [16])(param2[2] + 8);
    *(undefined1 (*) [16])(piStack_14 + 0x10) = *(undefined1 (*) [16])(param2[3] + 8);
    *(undefined1 (*) [16])(param2[3] + 8) = ZEXT816(0);
    piStack_14[0x15] = *(int *)(param2[4] + 0xc);
    piStack_14[0x14] = *(int *)(param2[4] + 8);
    *(undefined4 *)(param2[4] + 0xc) = 0;
    *(undefined4 *)(param2[4] + 8) = 0;
    piStack_14 = piStack_14 + 0x16;
  }
  uRam001e4274 = ((int)piStack_14 - (int)piRam001e4270) / 0x58;
code_r0x80500942:
  unnamed_function_4415(param2);
  return;
}



/* F5170   WASM index 5170  Address 0x80500952 */

void unnamed_function_5170(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int *piVar4;
  
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar3 = unnamed_function_5751(param2);
    param1_00 = (double)lVar3;
  }
  iVar1 = 0;
  iVar2 = unnamed_function_5280(param1_00);
  if (iRam001e4268 != 0) {
    do {
      piVar4 = (int *)(iVar1 + iRam001e4264);
      if (*piVar4 == iVar2) {
        *param1 = *(undefined1 (*) [16])(piVar4 + 2);
        *(int *)param1[1] = piVar4[6];
        iVar1 = piVar4[7];
        *(int *)(param1[1] + 4) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        *(int *)(param1[1] + 8) = piVar4[8];
        iVar1 = piVar4[9];
        *(int *)(param1[1] + 0xc) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        *(int *)param1[2] = piVar4[10];
        iVar1 = piVar4[0xb];
        *(int *)(param1[2] + 4) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        return;
      }
      iVar1 = iVar1 + 0x30;
    } while (iRam001e4268 * 0x30 != iVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5171   WASM index 5171  Address 0x80500a8b */

void unnamed_function_5171(undefined4 param1,int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uStack_18 = 0;
  auStack_28[0] = 2;
  _auStack_10 = ZEXT816(0);
  dStack_20 = (double)*param2;
  unnamed_function_5170(param1,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5172   WASM index 5172  Address 0x80500bd9 */

void unnamed_function_5172(undefined4 *param1,int *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uVar2 = *param1;
  auStack_28[0] = 0;
  auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  if ((*param2 - 200U < 100) && (iVar3 = unnamed_function_5199(param2,auStack_28,0), iVar3 == 0)) {
    uStack_30 = 0;
    auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    unnamed_function_5168(auStack_50,auStack_28);
  }
  uStack_58 = uStack_30;
  auStack_68 = auStack_40;
  auStack_78 = auStack_50;
  unnamed_function_178(uVar2,auStack_78);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F5173_Resolve_instance_row   WASM index 5173  Address 0x80500dca */

void unnamed_function_5173(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int *piVar4;
  
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar3 = unnamed_function_5751(param2);
    param1_00 = (double)lVar3;
  }
  iVar1 = 0;
  iVar2 = unnamed_function_5280(param1_00);
  if (iRam001e4274 != 0) {
    do {
      piVar4 = (int *)(iVar1 + iRam001e4270);
      if (*piVar4 == iVar2) {
        *param1 = *(undefined1 (*) [16])(piVar4 + 2);
        *(int *)param1[1] = piVar4[6];
        iVar1 = piVar4[7];
        *(int *)(param1[1] + 4) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        *(int *)(param1[1] + 8) = piVar4[8];
        iVar1 = piVar4[9];
        *(int *)(param1[1] + 0xc) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        *(int *)param1[2] = piVar4[10];
        iVar1 = piVar4[0xb];
        *(int *)(param1[2] + 4) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        return;
      }
      iVar1 = iVar1 + 0x58;
    } while (iRam001e4274 * 0x58 != iVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5174   WASM index 5174  Address 0x80500f05 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_5174(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  double dVar11;
  longlong lVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int param1_00;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined1 auVar23 [16];
  int *piVar24;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 *apuStack_1b8 [2];
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [8];
  int *apiStack_194 [2];
  int iStack_18c;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [4];
  undefined1 auStack_174 [12];
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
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
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  int **ppiStack_70;
  undefined4 uStack_6c;
  undefined4 **ppuStack_68;
  int **ppiStack_64;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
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
  undefined8 uStack_c;
  uint uStack_4;
  
  iVar20 = iRam001e4270;
  iVar22 = 0;
  uVar13 = *param1;
  uStack_4 = 0;
  uStack_c = 0;
  if (iRam001e4274 == 0) {
    unnamed_function_5188(0,0,0,0,0);
  }
  else {
    iVar14 = iRam001e4274 * 0x58;
    do {
      uStack_10 = 4;
      uStack_14 = 0x1516d1;
      uStack_1c0 = 0x4001516d1;
      iVar15 = iVar22 + iVar20;
      param1_00 = iVar15 + 8;
      uVar7 = unnamed_function_7014(param1_00,&uStack_1c0);
      iVar8 = unnamed_function_5749(uVar7);
      if (iVar8 == 0) {
        dVar11 = unnamed_function_5753(uVar7);
      }
      else {
        lVar12 = unnamed_function_5751(uVar7);
        dVar11 = (double)lVar12;
      }
      iVar8 = unnamed_function_5280(dVar11);
      if (0 < iVar8) {
        dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),apiStack_194 + 1);
        unnamed_function_5761(apiStack_194 + 1,(undefined1 (*) [16])(iVar15 + 0x30));
        iVar2 = iStack_18c;
        iVar8 = (int)auStack_188[3];
        if (iVar8 < 0) {
          dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),apiStack_194[1]);
          unnamed_function_14769(apiStack_194[1]);
          iVar8 = iVar2;
        }
        if (iVar8 != 0) {
          uStack_18 = 4;
          uStack_1c = 0x1516d1;
          uStack_1c8 = 0x4001516d1;
          uVar7 = unnamed_function_7014(param1_00,&uStack_1c8);
          iVar8 = unnamed_function_5749(uVar7);
          if (iVar8 == 0) {
            dVar11 = unnamed_function_5753(uVar7);
          }
          else {
            lVar12 = unnamed_function_5751(uVar7);
            dVar11 = (double)lVar12;
          }
          apiStack_194[1] = (int *)unnamed_function_5280(dVar11);
          auStack_188 = *(undefined1 (*) [16])(iVar15 + 0x30);
          iVar8 = *(int *)(iVar15 + 0x44);
          auStack_174._0_4_ = iVar8;
          auStack_178 = (undefined1  [4])*(undefined4 *)(iVar15 + 0x40);
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          auStack_174._4_4_ = *(undefined4 *)(iVar15 + 0x48);
          auStack_174._8_4_ = *(int *)(iVar15 + 0x4c);
          if (auStack_174._8_4_ != 0) {
            *(int *)(auStack_174._8_4_ + 4) = *(int *)(auStack_174._8_4_ + 4) + 1;
          }
          uStack_168 = *(undefined4 *)(iVar15 + 0x50);
          piStack_164 = *(int **)(iVar15 + 0x54);
          if (piStack_164 != (int *)0x0) {
            *(int *)((int)piStack_164 + 4) = *(int *)((int)piStack_164 + 4) + 1;
          }
          uStack_20 = 5;
          uStack_24 = 0x1502b9;
          uStack_1d0 = 0x5001502b9;
          uVar7 = unnamed_function_7014(param1_00,&uStack_1d0);
          iVar8 = unnamed_function_5749(uVar7);
          if (iVar8 == 0) {
            dVar11 = unnamed_function_5753(uVar7);
          }
          else {
            lVar12 = unnamed_function_5751(uVar7);
            dVar11 = (double)lVar12;
          }
          uStack_160 = unnamed_function_5280(dVar11);
          uStack_28 = 5;
          uStack_2c = 0x14fee5;
          uStack_1d8 = 0x50014fee5;
          uVar7 = unnamed_function_7014(param1_00,&uStack_1d8);
          iVar8 = unnamed_function_5749(uVar7);
          if (iVar8 == 0) {
            dVar11 = unnamed_function_5753(uVar7);
          }
          else {
            lVar12 = unnamed_function_5751(uVar7);
            dVar11 = (double)lVar12;
          }
          uStack_15c = unnamed_function_5280(dVar11);
          uStack_30 = 9;
          uStack_34 = 0x12f532;
          uStack_1e0 = 0x90012f532;
          uVar7 = unnamed_function_7014(param1_00,&uStack_1e0);
          iVar8 = unnamed_function_5749(uVar7);
          if (iVar8 == 0) {
            dVar11 = unnamed_function_5753(uVar7);
          }
          else {
            lVar12 = unnamed_function_5751(uVar7);
            dVar11 = (double)lVar12;
          }
          uStack_158 = unnamed_function_5280(dVar11);
          uStack_38 = 8;
          uStack_3c = 0x12f6b0;
          uStack_1e8 = 0x80012f6b0;
          uVar7 = unnamed_function_7014(param1_00,&uStack_1e8);
          iVar8 = unnamed_function_5749(uVar7);
          if (iVar8 == 0) {
            dVar11 = unnamed_function_5753(uVar7);
          }
          else {
            lVar12 = unnamed_function_5751(uVar7);
            dVar11 = (double)lVar12;
          }
          uStack_154 = unnamed_function_5280(dVar11);
          uVar3 = uStack_c._4_4_;
          apuStack_1b8[0] = (undefined4 *)((int)(int *)uStack_c + uStack_c._4_4_ * 0x40);
          puStack_60 = &uStack_c;
          ppiStack_64 = apiStack_194 + 1;
          ppuStack_68 = apuStack_1b8;
          if (uStack_c._4_4_ == uStack_4) {
            uVar18 = uStack_c._4_4_ + 1;
            if (0x3ffffff < uVar18) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar21 = uStack_4 << 1;
            if (uStack_4 << 1 <= uVar18) {
              uVar21 = uVar18;
            }
            uVar16 = 0x3ffffff;
            if (uStack_4 < 0x1ffffff) {
              uVar16 = uVar21;
            }
            if (0x3ffffff < uVar16) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),uVar16 << 6);
            puVar9 = (undefined4 *)export::_Znwm(uVar16 << 6);
            iVar8 = uVar3 * 0x40;
            puVar17 = puVar9 + uVar3 * 0x10;
            *puVar17 = apiStack_194[1];
            *(undefined1 (*) [16])(puVar17 + 2) = auStack_188;
            *(undefined1 (*) [16])(puVar17 + 6) = _auStack_178;
            _auStack_178 = ZEXT816(0);
            puVar17[0xb] = piStack_164;
            puVar17[10] = uStack_168;
            piStack_164 = (int *)0x0;
            uStack_168 = 0;
            auVar23._4_4_ = uStack_15c;
            auVar23._0_4_ = uStack_160;
            auVar23._8_4_ = uStack_158;
            auVar23._12_4_ = uStack_154;
            *(undefined1 (*) [16])(puVar17 + 0xc) = auVar23;
            puVar10 = (int *)uStack_c;
            if (uVar3 != 0) {
              puVar5 = puVar9;
              do {
                *puVar5 = *puVar10;
                *(undefined1 (*) [16])(puVar5 + 2) = *(undefined1 (*) [16])(puVar10 + 2);
                *(undefined1 (*) [16])(puVar5 + 6) = *(undefined1 (*) [16])(puVar10 + 6);
                *(undefined1 (*) [16])(puVar10 + 6) = ZEXT816(0);
                puVar5[0xb] = puVar10[0xb];
                puVar5[10] = puVar10[10];
                puVar10[0xb] = 0;
                puVar10[10] = 0;
                *(undefined1 (*) [16])(puVar5 + 0xc) = *(undefined1 (*) [16])(puVar10 + 0xc);
                puVar5 = puVar5 + 0x10;
                puVar10 = puVar10 + 0x10;
              } while (puVar10 != (int *)uStack_c + uVar3 * 0x10);
              piVar4 = (int *)uStack_c + 7;
              do {
                piVar24 = (int *)piVar4[4];
                if ((piVar24 != (int *)0x0) &&
                   (iVar15 = piVar24[1], piVar24[1] = iVar15 + -1, iVar15 == 0)) {
                  dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(dVar11);
                  iVar15 = piVar24[2];
                  if ((iVar15 == 0) || (piVar24[2] = iVar15 + -1, iVar15 == 0)) {
                    dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(dVar11);
                  }
                }
                piVar24 = (int *)piVar4[2];
                if ((piVar24 != (int *)0x0) &&
                   (iVar15 = piVar24[1], piVar24[1] = iVar15 + -1, iVar15 == 0)) {
                  dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(dVar11);
                  iVar15 = piVar24[2];
                  if ((iVar15 == 0) || (piVar24[2] = iVar15 + -1, iVar15 == 0)) {
                    dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(dVar11);
                  }
                }
                piVar24 = (int *)*piVar4;
                if ((piVar24 != (int *)0x0) &&
                   (iVar15 = piVar24[1], piVar24[1] = iVar15 + -1, iVar15 == 0)) {
                  dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(dVar11);
                  iVar15 = piVar24[2];
                  if ((iVar15 == 0) || (piVar24[2] = iVar15 + -1, iVar15 == 0)) {
                    dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(dVar11);
                  }
                }
                piVar4 = piVar4 + 0x10;
                iVar8 = iVar8 + -0x40;
              } while (iVar8 != 0);
              puVar10 = (int *)uStack_c;
            }
                    /* WARNING: Ignoring partial resolution of indirect */
            uStack_c._4_4_ = uVar18;
                    /* WARNING: Ignoring partial resolution of indirect */
            uStack_c._0_4_ = puVar9;
            uStack_4 = uVar16;
            if (puVar10 != (undefined4 *)0x0) {
              dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),puVar10);
              unnamed_function_14769(puVar10);
            }
            *ppuStack_68 = puVar17 + 0x10;
          }
          else {
            *apuStack_1b8[0] = apiStack_194[1];
            *(undefined1 (*) [16])(apuStack_1b8[0] + 2) = auStack_188;
            *(undefined1 (*) [16])(apuStack_1b8[0] + 6) = _auStack_178;
            _auStack_178 = ZEXT812(0);
            auStack_174._8_4_ = 0;
            apuStack_1b8[0][0xb] = piStack_164;
            apuStack_1b8[0][10] = uStack_168;
            piStack_164 = (int *)0x0;
            uStack_168 = 0;
            auVar1._4_4_ = uStack_15c;
            auVar1._0_4_ = uStack_160;
            auVar1._8_4_ = uStack_158;
            auVar1._12_4_ = uStack_154;
            *(undefined1 (*) [16])(apuStack_1b8[0] + 0xc) = auVar1;
            apuStack_1b8[0] = apuStack_1b8[0] + 0x10;
          }
          piVar4 = piStack_164;
          uStack_c = CONCAT44((int)apuStack_1b8[0] - (int)(int *)uStack_c >> 6,(int *)uStack_c);
          if ((piStack_164 != (int *)0x0) &&
             (iVar8 = piStack_164[1], piStack_164[1] = iVar8 + -1, iVar8 == 0)) {
            dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),piStack_164);
            (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(dVar11);
            iVar8 = piVar4[2];
            if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
              dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),piVar4);
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(dVar11);
            }
          }
          uVar7 = auStack_174._8_4_;
          if (((int *)auStack_174._8_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_174._8_4_ + 4), *(int *)(auStack_174._8_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),auStack_174._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._8_4_ + 8) * 4))(dVar11);
            iVar8 = *(int *)(uVar7 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
              dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),uVar7);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(dVar11);
            }
          }
          uVar7 = auStack_174._0_4_;
          if (((int *)auStack_174._0_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_174._0_4_ + 4), *(int *)(auStack_174._0_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),auStack_174._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._0_4_ + 8) * 4))(dVar11);
            iVar8 = *(int *)(uVar7 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
              dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),uVar7);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(dVar11);
            }
          }
        }
      }
      in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
      iVar22 = iVar22 + 0x58;
    } while (iVar14 != iVar22);
    iVar20 = (int)(int *)uStack_c;
    uVar3 = uStack_c._4_4_;
    iVar22 = (int)(int *)uStack_c + uStack_c._4_4_ * 0x40;
    uVar18 = uStack_c._4_4_;
    if (0 < (int)uStack_c._4_4_) {
      do {
        dVar11 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),uVar18 << 6);
        iVar14 = export::_ZnwmRKSt9nothrow_t(uVar18 << 6,0x1d7f6e);
        in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
        if (iVar14 != 0) {
          unnamed_function_5188(iVar20,iVar22,uVar3,iVar14,uVar18);
          unnamed_function_14769(iVar14);
          goto code_r0x8050175e;
        }
        uVar18 = uVar18 >> 1;
      } while (uVar18 != 0);
    }
    unnamed_function_5188(iVar20,iVar22,uVar3,0,0);
  }
code_r0x8050175e:
  iVar20 = (int)(int *)uStack_c;
  uVar3 = uStack_c._4_4_;
  iVar22 = (int)(int *)uStack_c + uStack_c._4_4_ * 0x40;
  uVar18 = uStack_c._4_4_;
  if (0 < (int)uStack_c._4_4_) {
    do {
      iVar14 = export::_ZnwmRKSt9nothrow_t(uVar18 << 6,0x1d7f6e);
      if (iVar14 != 0) {
        unnamed_function_5189(iVar20,iVar22,uVar3,iVar14,uVar18);
        unnamed_function_14769(iVar14);
        goto code_r0x805017c4;
      }
      uVar18 = uVar18 >> 1;
    } while (uVar18 != 0);
  }
  unnamed_function_5189(iVar20,iVar22,uVar3,0,0);
code_r0x805017c4:
  _auStack_1a0 = ZEXT816(0);
  _auStack_1b0 = ZEXT816(0);
  apuStack_1b8[0] = (undefined4 *)CONCAT31(apuStack_1b8[0]._1_3_,4);
  uVar6 = CONCAT44(in_register_20000004,0x18);
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x1743b8;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  auStack_19c._0_4_ = puVar10;
  auStack_1a0 = (undefined1  [4])(puVar10 + 3);
  piVar4 = (int *)uStack_c;
  if (uStack_c._4_4_ != 0) {
    piVar24 = (int *)uStack_c + uStack_c._4_4_ * 0x10;
    uStack_6c = 6;
    ppiStack_70 = apiStack_194 + 1;
    do {
      uStack_168 = 0;
      piStack_164 = (int *)0x0;
      _auStack_178 = ZEXT816(0) << 0x40;
      auStack_188[0] = 2;
      uStack_160 = 0x1439bf;
      auStack_188._8_8_ = (double)*piVar4;
      auVar23 = *(undefined1 (*) [16])(piVar4 + 2);
      uStack_158 = auVar23._0_4_;
      uStack_154 = auVar23._4_4_;
      uStack_150 = auVar23._8_8_;
      apiStack_194[1] = (int *)0x147931;
      iStack_148 = piVar4[6];
      iStack_144 = piVar4[7];
      if (iStack_144 != 0) {
        *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
      }
      iStack_140 = piVar4[8];
      iStack_13c = piVar4[9];
      if (iStack_13c != 0) {
        *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
      }
      iStack_138 = piVar4[10];
      iStack_134 = piVar4[0xb];
      if (iStack_134 != 0) {
        *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
      }
      auStack_110 = ZEXT816(0);
      uStack_118 = 0;
      auStack_e0 = ZEXT816(0);
      uStack_e8 = 0;
      uStack_b8 = 0;
      auStack_b0 = ZEXT816(0);
      uStack_88 = 0;
      auStack_80 = ZEXT816(0);
      uStack_130 = 0x1502b9;
      uStack_128 = 2;
      uStack_100 = 0x14fee5;
      uStack_f8 = 2;
      uStack_d0 = 0x12f532;
      uStack_c8 = 2;
      dStack_120 = (double)piVar4[0xc];
      dStack_f0 = (double)piVar4[0xd];
      dStack_c0 = (double)piVar4[0xe];
      uStack_a0 = 0x12f6b0;
      dStack_90 = (double)piVar4[0xf];
      uStack_98 = 2;
      uStack_1f0 = CONCAT44(uStack_6c,ppiStack_70);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      unnamed_function_5756(&ppuStack_68,&uStack_1f0);
      uStack_1f8 = uStack_48;
      auStack_208 = auStack_58;
      auStack_218._4_4_ = ppiStack_64;
      auStack_218._0_4_ = ppuStack_68;
      auStack_218._8_4_ = puStack_60;
      auStack_218._12_4_ = uStack_5c;
      uVar6 = CONCAT44(uVar7,apuStack_1b8);
      unnamed_function_7013(apuStack_1b8,auStack_218);
      iVar20 = 0x120;
      do {
        piVar19 = *(int **)((int)apiStack_194 + iVar20);
        if ((piVar19 != (int *)0x0) && (iVar22 = piVar19[1], piVar19[1] = iVar22 + -1, iVar22 == 0))
        {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar6);
          iVar22 = piVar19[2];
          if ((iVar22 == 0) || (piVar19[2] = iVar22 + -1, iVar22 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          }
        }
        piVar19 = *(int **)(auStack_1a0 + iVar20 + 4);
        if ((piVar19 != (int *)0x0) && (iVar22 = piVar19[1], piVar19[1] = iVar22 + -1, iVar22 == 0))
        {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar6);
          iVar22 = piVar19[2];
          if ((iVar22 == 0) || (piVar19[2] = iVar22 + -1, iVar22 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          }
        }
        piVar19 = *(int **)(auStack_1b0 + iVar20 + 0xc);
        if ((piVar19 != (int *)0x0) && (iVar22 = piVar19[1], piVar19[1] = iVar22 + -1, iVar22 == 0))
        {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar6);
          iVar22 = piVar19[2];
          if ((iVar22 == 0) || (piVar19[2] = iVar22 + -1, iVar22 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          }
        }
        iVar20 = iVar20 + -0x30;
      } while (iVar20 != 0);
      piVar4 = piVar4 + 0x10;
    } while (piVar4 != piVar24);
    piVar4 = (int *)uStack_c;
  }
  uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (piVar4 != (int *)0x0) {
    piVar24 = piVar4;
    if (uStack_c._4_4_ != 0) {
      iVar20 = uStack_c._4_4_ << 6;
      do {
        piVar24 = *(int **)((int)piVar4 + iVar20 + -0x14);
        if ((piVar24 != (int *)0x0) && (iVar22 = piVar24[1], piVar24[1] = iVar22 + -1, iVar22 == 0))
        {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar6);
          iVar22 = piVar24[2];
          if ((iVar22 == 0) || (piVar24[2] = iVar22 + -1, iVar22 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
          }
        }
        piVar24 = *(int **)((int)piVar4 + iVar20 + -0x1c);
        if ((piVar24 != (int *)0x0) && (iVar22 = piVar24[1], piVar24[1] = iVar22 + -1, iVar22 == 0))
        {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar6);
          iVar22 = piVar24[2];
          if ((iVar22 == 0) || (piVar24[2] = iVar22 + -1, iVar22 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
          }
        }
        piVar24 = *(int **)((int)piVar4 + iVar20 + -0x24);
        if ((piVar24 != (int *)0x0) && (iVar22 = piVar24[1], piVar24[1] = iVar22 + -1, iVar22 == 0))
        {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar6);
          iVar22 = piVar24[2];
          if ((iVar22 == 0) || (piVar24[2] = iVar22 + -1, iVar22 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
          }
        }
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar20 = iVar20 + -0x40;
      } while (iVar20 != 0);
      piVar24 = (int *)uStack_c;
    }
    uStack_c = CONCAT44((int)piVar4 - (int)piVar24 >> 6,(int *)uStack_c);
    unnamed_function_14769(piVar24);
  }
  unnamed_function_5190(uVar13,apuStack_1b8);
  piVar4 = apiStack_194[0];
  if ((apiStack_194[0] != (int *)0x0) &&
     (iVar20 = apiStack_194[0][1], apiStack_194[0][1] = iVar20 + -1, iVar20 == 0)) {
    uVar6 = CONCAT44(uVar7,apiStack_194[0]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_194[0] + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar20 = piVar4[2];
    if ((iVar20 == 0) || (piVar4[2] = iVar20 + -1, iVar20 == 0)) {
      uVar6 = CONCAT44(uVar7,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar13 = auStack_19c._0_4_;
  if (((int *)auStack_19c._0_4_ != (int *)0x0) &&
     (iVar20 = *(int *)(auStack_19c._0_4_ + 4), *(int *)(auStack_19c._0_4_ + 4) = iVar20 + -1,
     iVar20 == 0)) {
    uVar6 = CONCAT44(uVar7,auStack_19c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_19c._0_4_ + 8) * 4))(uVar6);
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar20 = *(int *)(uVar13 + 8);
    if ((iVar20 == 0) || (*(int *)(uVar13 + 8) = iVar20 + -1, iVar20 == 0)) {
      uVar6 = CONCAT44(uVar7,uVar13);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar6);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar4 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar20 = piStack_1a4[1], piStack_1a4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(CONCAT44(uVar7,piStack_1a4));
    iVar20 = piVar4[2];
    if ((iVar20 == 0) || (piVar4[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F5175   WASM index 5175  Address 0x80501e6b */

void unnamed_function_5175(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined8 uStack_8;
  
  uRam001e42c6 = 0;
  param1_00 = *param1;
  uStack_20 = 0;
  uStack_18 = 0;
  puStack_10 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  uStack_8 = 0;
  uStack_28 = 4;
  puStack_c = (undefined4 *)export::_Znwm(0x18);
  puStack_c[5] = 0;
  *puStack_c = 0x1743b8;
  *(undefined1 (*) [16])(puStack_c + 1) = ZEXT816(0);
  puStack_10 = puStack_c + 3;
  auStack_50._1_7_ = uStack_27;
  auStack_50[0] = uStack_28;
  auStack_50._8_8_ = uStack_20;
  uStack_30 = uStack_8;
  auStack_40._8_4_ = puStack_10;
  auStack_40._0_8_ = uStack_18;
  auStack_40._12_4_ = puStack_c;
  unnamed_function_178(param1_00,auStack_50);
  return;
}



/* F5176   WASM index 5176  Address 0x80501f2f */

void unnamed_function_5176(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined8 uStack_8;
  
  iVar4 = *param1;
  if (*param2 - 200U < 100) {
    auStack_50[0] = 0;
    auStack_48 = ZEXT816(0);
    _auStack_38 = ZEXT816(0);
    iStack_58 = 0;
    uStack_60 = 0;
    iVar3 = unnamed_function_5199(param2,auStack_50,&uStack_60);
    if (iVar3 == 0) {
      uRam001e42c6 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      puStack_10 = (undefined4 *)0x0;
      puStack_c = (undefined4 *)0x0;
      uStack_8 = 0;
      uStack_28 = 4;
      puStack_c = (undefined4 *)export::_Znwm(0x18);
      puStack_c[5] = 0;
      *puStack_c = 0x1743b8;
      *(undefined1 (*) [16])(puStack_c + 1) = ZEXT816(0);
      puStack_10 = puStack_c + 3;
      auStack_88._1_7_ = uStack_27;
      auStack_88[0] = uStack_28;
      auStack_88._8_8_ = uStack_20;
      uStack_68 = uStack_8;
      auStack_78._8_4_ = puStack_10;
      auStack_78._0_8_ = uStack_18;
      auStack_78._12_4_ = puStack_c;
      unnamed_function_178(iVar4 + 8,auStack_88);
    }
    else {
      unnamed_function_5190(iVar4,auStack_50);
    }
    if (iStack_58 < 0) {
      unnamed_function_14769((undefined4)uStack_60);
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
    uVar1 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_48._12_4_;
    if (((int *)auStack_48._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  else {
    uStack_8 = 0;
    uStack_18 = 0;
    puStack_10 = (undefined4 *)0x0;
    puStack_c = (undefined4 *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_20 = 0;
    unnamed_function_5190(iVar4,&uStack_28);
  }
  return;
}



/* F5177   WASM index 5177  Address 0x805021d5 */

void unnamed_function_5177(int *param1,undefined4 *param2,undefined4 *param3,uint param4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar3 = param1[2];
  if (param4 <= uVar3) {
    puVar4 = (undefined4 *)*param1;
    uVar3 = param1[1];
    if (uVar3 < param4) {
      if (uVar3 == 0) {
        iVar7 = 0;
        puVar2 = param2;
      }
      else {
        puVar2 = param2 + uVar3 * 0xc;
        do {
          *puVar4 = *param2;
          unnamed_function_241(puVar4 + 2,param2 + 2);
          puVar4 = puVar4 + 0xc;
          param2 = param2 + 0xc;
        } while (param2 != puVar2);
        puVar4 = (undefined4 *)*param1;
        iVar7 = param1[1];
      }
      puVar1 = puVar4 + iVar7 * 0xc;
      if (puVar2 != param3) {
        do {
          *puVar1 = *puVar2;
          *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(puVar2 + 2);
          iVar7 = puVar2[7];
          puVar1[7] = iVar7;
          puVar1[6] = puVar2[6];
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          puVar1[8] = puVar2[8];
          iVar7 = puVar2[9];
          puVar1[9] = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          puVar1[10] = puVar2[10];
          iVar7 = puVar2[0xb];
          puVar1[0xb] = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          puVar1 = puVar1 + 0xc;
          puVar2 = puVar2 + 0xc;
        } while (puVar2 != param3);
        puVar4 = (undefined4 *)*param1;
      }
      param1[1] = ((int)puVar1 - (int)puVar4) / 0x30;
      return;
    }
    for (; param2 != param3; param2 = param2 + 0xc) {
      *puVar4 = *param2;
      unnamed_function_241(puVar4 + 2,param2 + 2);
      puVar4 = puVar4 + 0xc;
    }
    unnamed_function_5087(param1,puVar4);
    return;
  }
  if (*param1 != 0) {
    unnamed_function_5087(param1,*param1);
    unnamed_function_14769(*param1);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar3 = 0;
  }
  if (param4 < 0x5555556) {
    uVar6 = uVar3 << 1;
    if (uVar3 << 1 <= param4) {
      uVar6 = param4;
    }
    uVar5 = 0x5555555;
    if (uVar3 < 0x2aaaaaa) {
      uVar5 = uVar6;
    }
    if (uVar5 < 0x5555556) {
      puVar2 = (undefined4 *)export::_Znwm(uVar5 * 0x30);
      param1[2] = uVar5;
      param1[1] = 0;
      *param1 = (int)puVar2;
      puVar4 = puVar2;
      if (param2 != param3) {
        do {
          *puVar2 = *param2;
          *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(param2 + 2);
          puVar2[6] = param2[6];
          iVar7 = param2[7];
          puVar2[7] = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          puVar2[8] = param2[8];
          iVar7 = param2[9];
          puVar2[9] = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          puVar2[10] = param2[10];
          iVar7 = param2[0xb];
          puVar2[0xb] = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          puVar2 = puVar2 + 0xc;
          param2 = param2 + 0xc;
        } while (param2 != param3);
        puVar4 = (undefined4 *)*param1;
      }
      param1[1] = ((int)puVar2 - (int)puVar4) / 0x30;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F5178_data_warp_data_loadWarpXdt   WASM index 5178  Address 0x805024f1 */

void unnamed_function_5178(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  if (cRam001e46c4 == '\0') {
    puStack_2c = (undefined4 *)export::_Znwm(0x68);
    *puStack_2c = 0x17430c;
    *(undefined8 *)(puStack_2c + 1) = 0;
    puStack_30 = puStack_2c + 4;
    memory_fill(0,0x58,0,puStack_30);
    uStack_28 = 1;
    uStack_20 = 0x3ff0000000000000;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_50 = 0x3ff0000000000000;
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    uStack_58 = CONCAT71(uStack_27,1);
    unnamed_function_178(&puStack_30,&uStack_58);
  }
  else {
    unnamed_function_5165(&puStack_30);
  }
  uStack_60 = CONCAT44(puStack_2c,puStack_30);
  unnamed_function_5366(param1,&uStack_60);
  return;
}



/* F5179_data_warp_data_warpXdtLoaded   WASM index 5179  Address 0x805025df */

void unnamed_function_5179(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  
  bVar1 = bRam001e46c4;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)((bRam001e42c4 | bVar1 ^ 0xff) & 1);
  return;
}



/* F5180_data_warp_data_warpForNpc   WASM index 5180  Address 0x80502629 */

void unnamed_function_5180(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5167(param1,param2_00);
  return;
}



/* F5181_data_warp_data_warpRow   WASM index 5181  Address 0x80502638 */

void unnamed_function_5181(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5170(param1,param2_00);
  return;
}



/* F5182_data_warp_data_loadWarpRow   WASM index 5182  Address 0x80502648 */

void unnamed_function_5182(undefined4 param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  double dVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 auStack_b4 [2];
  char cStack_a9;
  undefined8 *puStack_a8;
  int iStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  int aiStack_98 [2];
  undefined4 uStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uVar5 = unnamed_function_7012(param3,0);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(dVar9);
  uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
  if (iRam001e4268 != 0) {
    iVar10 = iRam001e4268 * 0x30;
    piVar4 = piRam001e4264;
    do {
      if (*piVar4 == iVar6) goto code_r0x805026d6;
      piVar4 = piVar4 + 0xc;
      iVar10 = iVar10 + -0x30;
    } while (iVar10 != 0);
  }
  if (iVar6 < 1) {
code_r0x805026d6:
    uStack_78 = 0;
    uStack_88 = CONCAT71(uStack_88._1_7_,2);
    _auStack_70 = ZEXT816(0);
    uStack_80 = (double)iVar6;
    unnamed_function_5170(&uStack_60,&uStack_88);
    puStack_4 = (undefined4 *)export::_Znwm(0x68);
    *puStack_4 = 0x17430c;
    *(undefined8 *)(puStack_4 + 1) = 0;
    puStack_8 = puStack_4 + 4;
    memory_fill(0,0x58,0,puStack_8);
    uStack_28 = auStack_50._0_8_;
    uStack_20 = auStack_50._8_8_;
    uStack_18 = uStack_40;
    uStack_30 = uStack_58;
    auStack_38 = (undefined1  [8])uStack_60;
    uStack_130 = uStack_60;
    uStack_128 = uStack_58;
    uStack_120 = uStack_28;
    auStack_118._8_8_ = uStack_40;
    auStack_118._0_8_ = uStack_20;
    unnamed_function_178(&puStack_8,&uStack_130);
    piVar4 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      uVar12 = CONCAT44(uVar5,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar12);
      uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        uVar12 = CONCAT44(uVar5,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar12);
        uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    uVar11 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar12 = CONCAT44(uVar5,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar12);
      uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar6 = *(int *)(uVar11 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar11 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar12 = CONCAT44(uVar5,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar12);
        uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    piVar4 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar5,uStack_78._4_4_))
      ;
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else if (cRam001e46c4 == '\0') {
    puStack_4 = (undefined4 *)export::_Znwm(0x68);
    *puStack_4 = 0x17430c;
    *(undefined8 *)(puStack_4 + 1) = 0;
    puStack_8 = puStack_4 + 4;
    memory_fill(0,0x58,0,puStack_8);
    export::_ZNSt3__29to_stringEi(auStack_b4,iVar6);
    puVar7 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_b4,0,0x167dca,9);
    uVar11 = *(undefined4 *)(puVar7 + 1);
    uStack_80 = (double)CONCAT44(uStack_80._4_4_,uVar11);
    dVar9 = uStack_80;
    uVar12 = *puVar7;
    *(undefined4 *)(puVar7 + 1) = 0;
    *puVar7 = 0;
    uStack_88._4_4_ = (int)((ulonglong)uVar12 >> 0x20);
    uStack_80._3_1_ = (char)((uint)uVar11 >> 0x18);
    iVar6 = (int)uStack_80._3_1_;
    iStack_a4 = uStack_88._4_4_;
    if (-1 < iVar6) {
      iStack_a4 = iVar6;
    }
    uStack_88._0_4_ = (undefined8 *)uVar12;
    puStack_a8 = (undefined8 *)uStack_88;
    if (-1 < iVar6) {
      puStack_a8 = &uStack_88;
    }
    uStack_e0 = CONCAT44(iStack_a4,puStack_a8);
    uStack_88 = uVar12;
    uStack_80 = dVar9;
    unnamed_function_5200(&pcStack_a0,&uStack_e0);
    puVar3 = puStack_4;
    puVar2 = puStack_8;
    if (puStack_4 != (undefined4 *)0x0) {
      puStack_4[1] = puStack_4[1] + 1;
    }
    iStack_bc = 0x192938;
    uStack_c0 = 0x18b1;
    puStack_c8 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_a0;
    puStack_c8[1] = puVar3;
    *puStack_c8 = puVar2;
    if (*pcStack_a0 == '\x01') {
      if (pcStack_a0[1] == '\0') {
        unnamed_function_5172(&puStack_c8,pcStack_a0 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_a0 + 0x24) == *(int *)(pcStack_a0 + 0x28)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x20,&puStack_c8);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_a0 + 0x20) + *(int *)(pcStack_a0 + 0x24) * 0x10);
        *puVar7 = CONCAT44(uStack_c4,puStack_c8);
        *(undefined4 *)(puVar7 + 1) = uStack_c0;
        *(int *)((int)puVar7 + 0xc) = iStack_bc;
        if (*(int *)(iStack_bc + 4) != 0) {
          uStack_c0 = 0;
          iStack_bc = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar1 + 0x24) = (int)puVar7 - *(int *)(pcVar1 + 0x20) >> 4;
    }
    puVar3 = puStack_4;
    puVar2 = puStack_8;
    if (puStack_4 != (undefined4 *)0x0) {
      puStack_4[1] = puStack_4[1] + 1;
    }
    iVar6 = 0x192948;
    iStack_cc = 0x192948;
    uStack_d0 = 0x18b2;
    puStack_d8 = (undefined4 *)export::_Znwm(8);
    puStack_d8[1] = puVar3;
    *puStack_d8 = puVar2;
    if (*pcStack_a0 == '\x01') {
      if (pcStack_a0[1] == '\x01') {
        uStack_18 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        _auStack_38 = ZEXT816(0);
        uStack_108 = 0;
        auStack_100 = ZEXT816(0);
        auStack_f0 = ZEXT816(0);
        unnamed_function_178(puStack_d8,&uStack_108);
      }
    }
    else {
      if (*(int *)(pcStack_a0 + 0x30) == *(int *)(pcStack_a0 + 0x34)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x2c,&puStack_d8);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_a0 + 0x2c) + *(int *)(pcStack_a0 + 0x30) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x192948;
        *puVar7 = CONCAT44(uStack_d4,puStack_d8);
        *(undefined4 *)(puVar7 + 1) = 0x18b2;
        iStack_cc = 0x1743cc;
        uStack_d0 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_a0 + 0x30) = (int)puVar7 - *(int *)(pcStack_a0 + 0x2c) >> 4;
      iVar6 = iStack_cc;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      uVar12 = CONCAT44(uVar5,puStack_d8);
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(uVar12);
      uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
    if (*(uint *)(iStack_bc + 4) != 0) {
      uVar12 = CONCAT44(uVar5,puStack_c8);
      (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(uVar12);
      uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(CONCAT44(uVar5,piStack_9c));
      iVar6 = piStack_9c[2];
      if ((iVar6 == 0) || (piStack_9c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
      }
    }
    if (uStack_80._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_88);
    }
    if (cStack_a9 < '\0') {
      unnamed_function_14769(auStack_b4[0]);
    }
  }
  else {
    unnamed_function_5165(auStack_38);
    iStack_8c = 0x192928;
    uStack_90 = 0x18b0;
    aiStack_98[0] = iVar6;
    unnamed_function_2900(&puStack_8,auStack_38,aiStack_98);
    if (*(uint *)(iStack_8c + 4) != 0) {
      uVar12 = CONCAT44(uVar5,aiStack_98[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(uVar12);
      uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
    uVar11 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))
                (CONCAT44(uVar5,auStack_38._4_4_));
      iVar6 = *(int *)(uVar11 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar11 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
  }
  uStack_10 = CONCAT44(puStack_4,puStack_8);
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F5183_data_warp_data_instanceRow   WASM index 5183  Address 0x80502d51 */

void unnamed_function_5183(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5173(param1,param2_00);
  return;
}



/* F5184_data_warp_data_instanceName   WASM index 5184  Address 0x80502d61 */

void unnamed_function_5184(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  double param1_01;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  iVar1 = unnamed_function_5280(param1_01);
  if (iRam001e4274 != 0) {
    do {
      piVar4 = (int *)(iVar5 + iRam001e4270);
      if (*piVar4 == iVar1) {
        *param1 = *(undefined1 (*) [16])(piVar4 + 0xc);
        *(int *)param1[1] = piVar4[0x10];
        iVar5 = piVar4[0x11];
        *(int *)(param1[1] + 4) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        *(int *)(param1[1] + 8) = piVar4[0x12];
        iVar5 = piVar4[0x13];
        *(int *)(param1[1] + 0xc) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        *(int *)param1[2] = piVar4[0x14];
        iVar5 = piVar4[0x15];
        *(int *)(param1[2] + 4) = iVar5;
        if (iVar5 == 0) {
          return;
        }
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        return;
      }
      iVar5 = iVar5 + 0x58;
    } while (iRam001e4274 * 0x58 != iVar5);
  }
  *(undefined8 *)(*param1 + 8) = 0;
  (*param1)[0] = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar2 + 0x17) = 0;
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined4 **)(param1[1] + 4) = puVar2;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined4 **)param1[1] = puVar2 + 3;
  return;
}



/* F5185_data_warp_data_warpEntersSealedInstance   WASM index 5185  Address 0x80502eca */

void unnamed_function_5185(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  longlong lVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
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
  
  bVar1 = false;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5754(uVar3);
  if (iVar4 != 0) {
    uStack_4 = 10;
    uStack_8 = 0x1456d3;
    uStack_50 = 0xa001456d3;
    uVar5 = unnamed_function_7014(uVar3,&uStack_50);
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 != 0) {
      uStack_c = 8;
      uStack_10 = 0x13ae8b;
      uStack_58 = 0x80013ae8b;
      uVar5 = unnamed_function_7014(uVar3,&uStack_58);
      dVar6 = unnamed_function_5753(uVar5);
      if (0.0 < dVar6) {
        uStack_3c = 8;
        uStack_40 = 0x13ae8b;
        uStack_60 = 0x80013ae8b;
        uVar3 = unnamed_function_7014(uVar3,&uStack_60);
        unnamed_function_5173(auStack_38,uVar3);
        iVar4 = unnamed_function_5754(auStack_38);
        if (iVar4 != 0) {
          uStack_44 = 4;
          uStack_48 = 0x1516d1;
          uStack_68 = 0x4001516d1;
          uVar3 = unnamed_function_7014(auStack_38,&uStack_68);
          iVar4 = unnamed_function_5749(uVar3);
          if (iVar4 == 0) {
            dVar6 = unnamed_function_5753(uVar3);
          }
          else {
            lVar7 = unnamed_function_5751(uVar3);
            dVar6 = (double)lVar7;
          }
          iVar4 = unnamed_function_5280(dVar6);
          in_register_20000004 = (undefined4)((ulonglong)dVar6 >> 0x20);
          bVar1 = iVar4 < 1;
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_14[2];
          if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_1c != (int *)0x0) &&
           (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piStack_1c[2];
          if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
                    (CONCAT44(in_register_20000004,piStack_24));
          iVar4 = piStack_24[2];
          if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F5186_data_warp_data_loadEpList   WASM index 5186  Address 0x805030fc */

void unnamed_function_5186(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 auStack_120 [8];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  char *pcStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [16];
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar12 = iRam001e4294;
  uVar3 = uRam001e4290;
  if (cRam001e42c5 != '\0') {
    auStack_48 = auRam001e4280;
    if (iRam001e4294 != 0) {
      *(int *)(iRam001e4294 + 4) = *(int *)(iRam001e4294 + 4) + 1;
    }
    puVar4 = puRam001e429c;
    puVar11 = puRam001e4298;
    if (puRam001e429c != (undefined4 *)0x0) {
      puRam001e429c[1] = puRam001e429c[1] + 1;
    }
    iVar6 = iRam001e42a4;
    uVar5 = uRam001e42a0;
    if (iRam001e42a4 != 0) {
      *(int *)(iRam001e42a4 + 4) = *(int *)(iRam001e42a4 + 4) + 1;
    }
    piStack_4 = (int *)export::_Znwm(0x68);
    *piStack_4 = 0x17430c;
    piStack_4[1] = 0;
    piStack_4[2] = 0;
    piStack_8 = piStack_4 + 4;
    memory_fill(0,0x58,0,piStack_8);
    iStack_24 = iVar12;
    uStack_28 = uVar3;
    iStack_14 = iVar6;
    uStack_18 = uVar5;
    puStack_1c = puVar4;
    puStack_20 = puVar11;
    uStack_38 = auStack_48[0];
    uStack_37 = auStack_48._1_7_;
    uStack_30 = auStack_48._8_8_;
    uStack_118 = auStack_48._0_8_;
    uStack_110 = auStack_48._8_8_;
    uStack_108 = CONCAT44(iVar12,uVar3);
    auStack_100._4_4_ = puVar4;
    auStack_100._0_4_ = puVar11;
    auStack_100._8_4_ = uVar5;
    auStack_100._12_4_ = iVar6;
    unnamed_function_178(&piStack_8,&uStack_118);
    goto code_r0x80503a89;
  }
  if (cRam001e42c6 != '\0') {
    piStack_8 = piRam001e42a8;
    piStack_4 = piRam001e42ac;
    if (piRam001e42ac != (int *)0x0) {
      piRam001e42ac[1] = piRam001e42ac[1] + 1;
    }
    goto code_r0x80503a89;
  }
  cRam001e42c6 = '\x01';
  piVar9 = (int *)export::_Znwm(0x68);
  *piVar9 = 0x17430c;
  piVar9[1] = 0;
  piVar8 = piRam001e42ac;
  piVar9[2] = 0;
  piRam001e42a8 = piVar9 + 4;
  memory_fill(0,0x58,0,piRam001e42a8);
  if (piRam001e42ac == (int *)0x0) {
code_r0x80503371:
    piRam001e42ac = piVar9;
    piVar8 = piRam001e42ac;
    piStack_8 = piRam001e42a8;
    piRam001e42ac[1] = piRam001e42ac[1] + 3;
    bVar2 = false;
    piStack_4 = piVar8;
  }
  else {
    iVar12 = piRam001e42ac[1];
    piVar1 = piRam001e42ac + 1;
    piRam001e42ac = piVar9;
    *piVar1 = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar12 = piVar8[2];
      if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = (int *)0x0;
    piStack_4 = piRam001e42ac;
    piStack_8 = piRam001e42a8;
    piVar9 = piRam001e42ac;
    if (piRam001e42ac != (int *)0x0) goto code_r0x80503371;
    bVar2 = true;
  }
  piVar9 = piStack_8;
  if (cRam001e46c4 == '\0') {
    uStack_74 = 0xc;
    uStack_78 = 0x134b97;
    uStack_a0 = 0xc00134b97;
    unnamed_function_5200(&pcStack_50,&uStack_a0);
    if (!bVar2) {
      piVar8[1] = piVar8[1] + 2;
    }
    iStack_7c = 0x192978;
    uStack_80 = 0x18b5;
    puStack_88 = (undefined4 *)export::_Znwm(0x10);
    pcVar7 = pcStack_50;
    puStack_88[3] = piVar8;
    puStack_88[2] = piVar9;
    puStack_88[1] = piVar8;
    *puStack_88 = piVar9;
    if (*pcStack_50 == '\x01') {
      if (pcStack_50[1] == '\0') {
        unnamed_function_5176(&puStack_88,pcStack_50 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_50 + 0x24) == *(int *)(pcStack_50 + 0x28)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x20,&puStack_88);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_50 + 0x20) + *(int *)(pcStack_50 + 0x24) * 0x10);
        *puVar10 = CONCAT44(uStack_84,puStack_88);
        *(undefined4 *)(puVar10 + 1) = uStack_80;
        *(int *)((int)puVar10 + 0xc) = iStack_7c;
        if (*(int *)(iStack_7c + 4) != 0) {
          uStack_80 = 0;
          iStack_7c = 0x1743cc;
        }
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcVar7 + 0x24) = (int)puVar10 - *(int *)(pcVar7 + 0x20) >> 4;
    }
    if (!bVar2) {
      piVar8[1] = piVar8[1] + 1;
    }
    iVar12 = 0x192968;
    iStack_8c = 0x192968;
    uStack_90 = 0x18b4;
    puVar11 = (undefined4 *)export::_Znwm(8);
    puVar11[1] = piVar8;
    *puVar11 = piVar9;
    puStack_98 = puVar11;
    if (*pcStack_50 == '\x01') {
      if (pcStack_50[1] == '\x01') {
        cRam001e42c6 = '\0';
        uStack_30 = 0;
        uStack_28 = 0;
        iStack_24 = 0;
        puStack_20 = (undefined4 *)0x0;
        puStack_1c = (undefined4 *)0x0;
        uStack_18 = 0;
        iStack_14 = 0;
        uStack_38 = 4;
        puStack_1c = (undefined4 *)export::_Znwm(0x18);
        puStack_1c[5] = 0;
        *puStack_1c = 0x1743b8;
        *(undefined1 (*) [16])(puStack_1c + 1) = ZEXT816(0);
        puStack_20 = puStack_1c + 3;
        auStack_c8._1_7_ = uStack_37;
        auStack_c8[0] = uStack_38;
        auStack_c8._8_8_ = uStack_30;
        uStack_a8 = CONCAT44(iStack_14,uStack_18);
        auStack_b8._4_4_ = iStack_24;
        auStack_b8._0_4_ = uStack_28;
        auStack_b8._8_4_ = puStack_20;
        auStack_b8._12_4_ = puStack_1c;
        unnamed_function_178(puVar11,auStack_c8);
      }
    }
    else {
      if (*(int *)(pcStack_50 + 0x30) == *(int *)(pcStack_50 + 0x34)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x2c,&puStack_98);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_50 + 0x2c) + *(int *)(pcStack_50 + 0x30) * 0x10);
        *(undefined4 *)((int)puVar10 + 0xc) = 0x192968;
        *puVar10 = CONCAT44(uStack_94,puVar11);
        *(undefined4 *)(puVar10 + 1) = 0x18b4;
        iStack_8c = 0x1743cc;
        uStack_90 = 0;
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcStack_50 + 0x30) = (int)puVar10 - *(int *)(pcStack_50 + 0x2c) >> 4;
      iVar12 = iStack_8c;
    }
    if (*(uint *)(iVar12 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(puStack_98);
    }
    if (*(uint *)(iStack_7c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(puStack_88);
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar12 = piStack_4c[2];
      if ((iVar12 == 0) || (piStack_4c[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
  }
  else {
    unnamed_function_5165(&pcStack_50);
    if (!bVar2) {
      piVar8[1] = piVar8[1] + 1;
    }
    iStack_54 = 0x192958;
    uStack_58 = 0x18b3;
    puStack_60 = (undefined4 *)export::_Znwm(8);
    pcVar7 = pcStack_50;
    puStack_60[1] = piVar8;
    *puStack_60 = piVar9;
    if (*pcStack_50 == '\x01') {
      if (pcStack_50[1] == '\0') {
        unnamed_function_5174(&puStack_60,auStack_120);
      }
    }
    else {
      if (*(int *)(pcStack_50 + 0x40) == *(int *)(pcStack_50 + 0x44)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x3c,&puStack_60);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_50 + 0x3c) + *(int *)(pcStack_50 + 0x40) * 0x10);
        *puVar10 = CONCAT44(uStack_5c,puStack_60);
        *(undefined4 *)(puVar10 + 1) = uStack_58;
        *(int *)((int)puVar10 + 0xc) = iStack_54;
        if (*(int *)(iStack_54 + 4) != 0) {
          uStack_58 = 0;
          iStack_54 = 0x1743cc;
        }
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcVar7 + 0x40) = (int)puVar10 - *(int *)(pcVar7 + 0x3c) >> 4;
    }
    if (!bVar2) {
      piVar8[1] = piVar8[1] + 1;
    }
    iVar12 = 0x192968;
    iStack_64 = 0x192968;
    uStack_68 = 0x18b4;
    puVar11 = (undefined4 *)export::_Znwm(8);
    puVar11[1] = piVar8;
    *puVar11 = piVar9;
    puStack_70 = puVar11;
    if (*pcStack_50 == '\x01') {
      if (pcStack_50[1] == '\x01') {
        cRam001e42c6 = '\0';
        uStack_30 = 0;
        uStack_28 = 0;
        iStack_24 = 0;
        puStack_20 = (undefined4 *)0x0;
        puStack_1c = (undefined4 *)0x0;
        uStack_18 = 0;
        iStack_14 = 0;
        uStack_38 = 4;
        puStack_1c = (undefined4 *)export::_Znwm(0x18);
        puStack_1c[5] = 0;
        *puStack_1c = 0x1743b8;
        *(undefined1 (*) [16])(puStack_1c + 1) = ZEXT816(0);
        puStack_20 = puStack_1c + 3;
        auStack_f0._1_7_ = uStack_37;
        auStack_f0[0] = uStack_38;
        auStack_f0._8_8_ = uStack_30;
        uStack_d0 = CONCAT44(iStack_14,uStack_18);
        auStack_e0._4_4_ = iStack_24;
        auStack_e0._0_4_ = uStack_28;
        auStack_e0._8_4_ = puStack_20;
        auStack_e0._12_4_ = puStack_1c;
        unnamed_function_178(puVar11,auStack_f0);
      }
    }
    else {
      if (*(int *)(pcStack_50 + 0x4c) == *(int *)(pcStack_50 + 0x50)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x48,&puStack_70);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_50 + 0x48) + *(int *)(pcStack_50 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar10 + 0xc) = 0x192968;
        *puVar10 = CONCAT44(uStack_6c,puVar11);
        *(undefined4 *)(puVar10 + 1) = 0x18b4;
        iStack_64 = 0x1743cc;
        uStack_68 = 0;
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcStack_50 + 0x4c) = (int)puVar10 - *(int *)(pcStack_50 + 0x48) >> 4;
      iVar12 = iStack_64;
    }
    if (*(uint *)(iVar12 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(puStack_70);
    }
    if (*(uint *)(iStack_54 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar12 = piStack_4c[2];
      if ((iVar12 == 0) || (piStack_4c[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
  }
  if (!bVar2) {
    iVar12 = piVar8[1];
    piVar8[1] = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar12 = piVar8[2];
      if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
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
code_r0x80503a89:
  uStack_10 = CONCAT44(piStack_4,piStack_8);
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F5187_data_warp_data_epList   WASM index 5187  Address 0x80503aac */

void unnamed_function_5187(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (cRam001e42c5 == '\0') {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar2;
    *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
  }
  else {
    *param1 = auRam001e4280;
    *(undefined4 *)param1[1] = uRam001e4290;
    iVar1 = iRam001e4294;
    *(int *)(param1[1] + 4) = iRam001e4294;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uRam001e4298;
    iVar1 = iRam001e429c;
    *(int *)(param1[1] + 0xc) = iRam001e429c;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = uRam001e42a0;
    iVar1 = iRam001e42a4;
    *(int *)(param1[2] + 4) = iRam001e42a4;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  return;
}



/* F5188   WASM index 5188  Address 0x80503bce */

void unnamed_function_5188
               (undefined4 *param1,undefined4 *param2,uint param3,undefined4 *param4,int param5)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *param2_00;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint param3_00;
  undefined4 *puVar7;
  uint uStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  uint *puStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    puStack_44 = param1;
    if (param3 == 2) {
      puStack_48 = param2 + -0x10;
      if ((int)param2[-2] < (int)param1[0xe]) {
        unnamed_function_5191(&puStack_44,&puStack_48);
      }
    }
    else {
      puStack_48 = param2;
      if ((int)param3 < 1) {
        if ((param1 != param2) && (param1 + 0x10 != param2)) {
          puVar3 = param1;
          puVar7 = param1 + 0x10;
          do {
            if ((int)puVar3[0x1e] < (int)puVar3[0xe]) {
              auStack_38 = *(undefined1 (*) [16])(puVar3 + 0x12);
              auStack_10 = *(undefined1 (*) [16])(puVar3 + 0x1c);
              _auStack_28 = *(undefined1 (*) [16])(puVar3 + 0x16);
              *(undefined1 (*) [16])(puVar3 + 0x16) = ZEXT816(0);
              uStack_18 = *(undefined8 *)(puVar3 + 0x1a);
              *(undefined8 *)(puVar3 + 0x1a) = 0;
              puStack_40 = (undefined4 *)puVar3[0x10];
              puVar3[0x10] = *puVar3;
              param2_00 = puVar3 + 2;
              unnamed_function_240(puVar7 + 2,param2_00);
              *(undefined1 (*) [16])(puVar7 + 0xc) = *(undefined1 (*) [16])(puVar3 + 0xc);
              puVar5 = param1;
              iVar6 = iVar4;
              if (param1 != puVar3) {
                do {
                  puVar5 = (undefined4 *)((int)param1 + iVar6);
                  if ((int)puVar5[-2] <= (int)auStack_10._8_4_) {
                    param2_00 = puVar5 + 2;
                    puVar3 = puVar5;
                    goto code_r0x80503d80;
                  }
                  *puVar5 = puVar5[-0x10];
                  unnamed_function_240(puVar5 + 2,puVar5 + -0xe);
                  *(undefined1 (*) [16])(puVar5 + 0xc) = *(undefined1 (*) [16])(puVar5 + -4);
                  iVar6 = iVar6 + -0x40;
                } while (iVar6 != 0);
                param2_00 = param1 + 2;
                puVar5 = param1;
                puVar3 = param1;
              }
code_r0x80503d80:
              *puVar5 = puStack_40;
              unnamed_function_240(param2_00,auStack_38);
              *(undefined1 (*) [16])(puVar3 + 0xc) = auStack_10;
              piVar2 = uStack_18._4_4_;
              if ((uStack_18._4_4_ != (int *)0x0) &&
                 (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
                iVar6 = piVar2[2];
                if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                }
              }
              piVar2 = piStack_1c;
              if ((piStack_1c != (int *)0x0) &&
                 (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
                iVar6 = piVar2[2];
                if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                }
              }
              uVar1 = auStack_28._4_4_;
              if (((int *)auStack_28._4_4_ != (int *)0x0) &&
                 (iVar6 = *(int *)(auStack_28._4_4_ + 4),
                 *(int *)(auStack_28._4_4_ + 4) = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
                          (auStack_28._4_4_);
                iVar6 = *(int *)(uVar1 + 8);
                if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                }
              }
            }
            iVar4 = iVar4 + 0x40;
            puVar5 = puVar7 + 0x10;
            puVar3 = puVar7;
            puVar7 = puVar5;
          } while (param2 != puVar5);
        }
      }
      else {
        param3_00 = param3 >> 1;
        puVar3 = param1 + param3_00 * 0x10;
        if (param5 < (int)param3) {
          unnamed_function_5188(param1,puVar3,param3_00,param4,param5);
          unnamed_function_5188(puVar3,param2,param3 - param3_00,param4,param5);
          unnamed_function_5193(param1,puVar3,param2,param3_00,param3 - param3_00,param4,param5);
        }
        else {
          uStack_4c = 0;
          puStack_3c = &uStack_4c;
          puStack_40 = param4;
          unnamed_function_5192(param1,puVar3,param3_00,param4);
          puVar5 = param4 + param3_00 * 0x10;
          uStack_4c = param3_00;
          unnamed_function_5192(puVar3,param2,param3 - param3_00,puVar5);
          puVar7 = param4 + param3 * 0x10;
          puVar3 = puVar5;
          uStack_4c = param3;
          if (param3_00 != 0) {
            do {
              if (puVar3 == puVar7) {
                if (puVar5 != param4) {
                  iVar4 = 0;
                  do {
                    puVar3 = (undefined4 *)((int)param1 + iVar4);
                    puVar7 = (undefined4 *)(iVar4 + (int)param4);
                    *puVar3 = *puVar7;
                    unnamed_function_240(puVar3 + 2,puVar7 + 2);
                    *(undefined1 (*) [16])(puVar3 + 0xc) = *(undefined1 (*) [16])(puVar7 + 0xc);
                    iVar4 = iVar4 + 0x40;
                  } while (puVar7 + 0x10 != puVar5);
                }
                goto code_r0x80504086;
              }
              if ((int)puVar3[0xe] < (int)param4[0xe]) {
                *param1 = *puVar3;
                unnamed_function_240(param1 + 2,puVar3 + 2);
                *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(puVar3 + 0xc);
                puVar3 = puVar3 + 0x10;
              }
              else {
                *param1 = *param4;
                unnamed_function_240(param1 + 2,param4 + 2);
                *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(param4 + 0xc);
                param4 = param4 + 0x10;
              }
              param1 = param1 + 0x10;
            } while (puVar5 != param4);
          }
          for (; puVar3 != puVar7; puVar3 = puVar3 + 0x10) {
            *param1 = *puVar3;
            unnamed_function_240(param1 + 2,puVar3 + 2);
            *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(puVar3 + 0xc);
            param1 = param1 + 0x10;
          }
code_r0x80504086:
          unnamed_function_5194(&puStack_40);
        }
      }
    }
  }
  return;
}



/* F5189   WASM index 5189  Address 0x8050409a */

void unnamed_function_5189(int *param1,int *param2,uint param3,int *param4,int param5)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *param2_00;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint param3_00;
  undefined4 *puVar8;
  uint uStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  uint *puStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar6 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    piStack_44 = param1;
    if (param3 == 2) {
      piStack_48 = param2 + -0x10;
      if (*piStack_48 < *param1) {
        unnamed_function_5191(&piStack_44,&piStack_48);
      }
    }
    else {
      piStack_48 = param2;
      if ((int)param3 < 1) {
        if ((param1 != param2) && (param1 + 0x10 != param2)) {
          piVar2 = param1;
          piVar3 = param1 + 0x10;
          do {
            piStack_40 = (int *)piVar2[0x10];
            if ((int)piStack_40 < *piVar2) {
              auStack_38 = *(undefined1 (*) [16])(piVar2 + 0x12);
              auStack_10 = *(undefined1 (*) [16])(piVar2 + 0x1c);
              _auStack_28 = *(undefined1 (*) [16])(piVar2 + 0x16);
              *(undefined1 (*) [16])(piVar2 + 0x16) = ZEXT816(0);
              uStack_18 = *(undefined8 *)(piVar2 + 0x1a);
              piVar2[0x1a] = 0;
              piVar2[0x1b] = 0;
              piVar2[0x10] = *piVar2;
              param2_00 = piVar2 + 2;
              unnamed_function_240(piVar3 + 2,param2_00);
              *(undefined1 (*) [16])(piVar3 + 0xc) = *(undefined1 (*) [16])(piVar2 + 0xc);
              piVar4 = param1;
              iVar7 = iVar6;
              if (param1 != piVar2) {
                do {
                  piVar4 = (int *)((int)param1 + iVar7);
                  if (piVar4[-0x10] <= (int)piStack_40) {
                    param2_00 = piVar4 + 2;
                    piVar2 = piVar4;
                    goto code_r0x80504256;
                  }
                  *piVar4 = piVar4[-0x10];
                  unnamed_function_240(piVar4 + 2,piVar4 + -0xe);
                  *(undefined1 (*) [16])(piVar4 + 0xc) = *(undefined1 (*) [16])(piVar4 + -4);
                  iVar7 = iVar7 + -0x40;
                } while (iVar7 != 0);
                param2_00 = param1 + 2;
                piVar4 = param1;
                piVar2 = param1;
              }
code_r0x80504256:
              *piVar4 = (int)piStack_40;
              unnamed_function_240(param2_00,auStack_38);
              *(undefined1 (*) [16])(piVar2 + 0xc) = auStack_10;
              piVar2 = uStack_18._4_4_;
              if ((uStack_18._4_4_ != (int *)0x0) &&
                 (iVar7 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
                iVar7 = piVar2[2];
                if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                }
              }
              piVar2 = piStack_1c;
              if ((piStack_1c != (int *)0x0) &&
                 (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
                iVar7 = piVar2[2];
                if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                }
              }
              uVar1 = auStack_28._4_4_;
              if (((int *)auStack_28._4_4_ != (int *)0x0) &&
                 (iVar7 = *(int *)(auStack_28._4_4_ + 4),
                 *(int *)(auStack_28._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
                          (auStack_28._4_4_);
                iVar7 = *(int *)(uVar1 + 8);
                if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                }
              }
            }
            iVar6 = iVar6 + 0x40;
            piVar4 = piVar3 + 0x10;
            piVar2 = piVar3;
            piVar3 = piVar4;
          } while (param2 != piVar4);
        }
      }
      else {
        param3_00 = param3 >> 1;
        piVar2 = param1 + param3_00 * 0x10;
        if (param5 < (int)param3) {
          unnamed_function_5189(param1,piVar2,param3_00,param4,param5);
          unnamed_function_5189(piVar2,param2,param3 - param3_00,param4,param5);
          unnamed_function_5196(param1,piVar2,param2,param3_00,param3 - param3_00,param4,param5);
        }
        else {
          uStack_4c = 0;
          puStack_3c = &uStack_4c;
          piStack_40 = param4;
          unnamed_function_5195(param1,piVar2,param3_00,param4);
          piVar4 = param4 + param3_00 * 0x10;
          uStack_4c = param3_00;
          unnamed_function_5195(piVar2,param2,param3 - param3_00,piVar4);
          piVar3 = param4 + param3 * 0x10;
          piVar2 = piVar4;
          uStack_4c = param3;
          if (param3_00 != 0) {
            do {
              if (piVar2 == piVar3) {
                if (piVar4 != param4) {
                  iVar6 = 0;
                  do {
                    puVar5 = (undefined4 *)((int)param1 + iVar6);
                    puVar8 = (undefined4 *)(iVar6 + (int)param4);
                    *puVar5 = *puVar8;
                    unnamed_function_240(puVar5 + 2,puVar8 + 2);
                    *(undefined1 (*) [16])(puVar5 + 0xc) = *(undefined1 (*) [16])(puVar8 + 0xc);
                    iVar6 = iVar6 + 0x40;
                  } while (puVar8 + 0x10 != piVar4);
                }
                goto code_r0x80504557;
              }
              if (*piVar2 < *param4) {
                *param1 = *piVar2;
                unnamed_function_240(param1 + 2,piVar2 + 2);
                *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(piVar2 + 0xc);
                piVar2 = piVar2 + 0x10;
              }
              else {
                *param1 = *param4;
                unnamed_function_240(param1 + 2,param4 + 2);
                *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(param4 + 0xc);
                param4 = param4 + 0x10;
              }
              param1 = param1 + 0x10;
            } while (piVar4 != param4);
          }
          for (; piVar2 != piVar3; piVar2 = piVar2 + 0x10) {
            *param1 = *piVar2;
            unnamed_function_240(param1 + 2,piVar2 + 2);
            *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(piVar2 + 0xc);
            param1 = param1 + 0x10;
          }
code_r0x80504557:
          unnamed_function_5194(&piStack_40);
        }
      }
    }
  }
  return;
}



/* F5190   WASM index 5190  Address 0x8050456b */

void unnamed_function_5190(undefined4 param1,undefined1 (*param2) [16])

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  if ((*param2)[0] == '\x04') {
    auVar9 = *param2;
    uStack_28 = auVar9[0];
    uStack_27 = auVar9._1_7_;
    uStack_20 = auVar9._8_8_;
    uStack_18 = *(undefined4 *)param2[1];
    piStack_14 = *(int **)(param2[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar8 = *(int *)(param2[1] + 0xc);
    _auStack_10 = *(undefined8 *)(param2[1] + 8);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    auStack_c._4_4_ = *(undefined4 *)param2[2];
    auStack_c._8_4_ = *(undefined4 *)(param2[2] + 4);
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
  }
  else {
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar7;
    auStack_10 = (undefined1  [4])(puVar7 + 3);
  }
  unnamed_function_241(0x1e4280,&uStack_28);
  uVar1 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar8 + -1, iVar8 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar8 = *(int *)(uVar1 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar8 + -1, iVar8 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar8 = *(int *)(uVar1 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar8 = iRam001e4294;
  uVar1 = uRam001e4290;
  auStack_78 = auRam001e4280;
  uRam001e42c5 = 1;
  auStack_50 = auRam001e4280;
  uStack_40 = uRam001e4290;
  iStack_3c = iRam001e4294;
  if (iRam001e4294 != 0) {
    *(int *)(iRam001e4294 + 4) = *(int *)(iRam001e4294 + 4) + 1;
  }
  iVar3 = iRam001e429c;
  uVar2 = uRam001e4298;
  uStack_38 = uRam001e4298;
  iStack_34 = iRam001e429c;
  if (iRam001e429c != 0) {
    *(int *)(iRam001e429c + 4) = *(int *)(iRam001e429c + 4) + 1;
  }
  iVar5 = iRam001e42a4;
  uVar4 = uRam001e42a0;
  uStack_30 = uRam001e42a0;
  iStack_2c = iRam001e42a4;
  if (iRam001e42a4 != 0) {
    *(int *)(iRam001e42a4 + 4) = *(int *)(iRam001e42a4 + 4) + 1;
  }
  uStack_58 = CONCAT44(iVar5,uVar4);
  auStack_68._4_4_ = iVar8;
  auStack_68._0_4_ = uVar1;
  auStack_68._8_4_ = uVar2;
  auStack_68._12_4_ = iVar3;
  unnamed_function_178(param1,auStack_78);
  return;
}



/* F5191   WASM index 5191  Address 0x80504869 */

void unnamed_function_5191(int *param1,int *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [16];
  
  puVar2 = (undefined4 *)*param2;
  puVar3 = (undefined4 *)*param1;
  auStack_38 = *(undefined1 (*) [16])(puVar3 + 2);
  _auStack_28 = *(undefined1 (*) [16])(puVar3 + 6);
  *(undefined1 (*) [16])(puVar3 + 6) = ZEXT816(0);
  uStack_18 = puVar3[10];
  puVar3[10] = 0;
  piStack_14 = (int *)puVar3[0xb];
  puVar3[0xb] = 0;
  uVar4 = *puVar3;
  auStack_10 = *(undefined1 (*) [16])(puVar3 + 0xc);
  *puVar3 = *puVar2;
  unnamed_function_240(puVar3 + 2,puVar2 + 2);
  *(undefined1 (*) [16])(puVar3 + 0xc) = *(undefined1 (*) [16])(puVar2 + 0xc);
  *puVar2 = uVar4;
  unnamed_function_240(puVar2 + 2,auStack_38);
  piVar1 = piStack_14;
  *(undefined1 (*) [16])(puVar2 + 0xc) = auStack_10;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar4 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F5192   WASM index 5192  Address 0x80504a3c */

void unnamed_function_5192(undefined4 *param1,undefined4 *param2,uint param3,undefined4 *param4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined4 *puVar7;
  uint param3_00;
  undefined4 *puStack_c;
  int *piStack_8;
  int iStack_4;
  
  iVar4 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param1 + 2);
      *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param1 + 6);
      *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
      param4[0xb] = param1[0xb];
      param4[10] = param1[10];
      param1[0xb] = 0;
      param1[10] = 0;
      *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
    }
    else if (param3 == 2) {
      piStack_8 = &iStack_4;
      if ((int)param2[-2] < (int)param1[0xe]) {
        *param4 = param2[-0x10];
        *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param2 + -0xe);
        *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param2 + -10);
        *(undefined1 (*) [16])(param2 + -10) = ZEXT816(0);
        param4[0xb] = param2[-5];
        param4[10] = param2[-6];
        param2[-5] = 0;
        param2[-6] = 0;
        *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param2 + -4);
        param4[0x10] = *param1;
        *(undefined1 (*) [16])(param4 + 0x12) = *(undefined1 (*) [16])(param1 + 2);
        *(undefined1 (*) [16])(param4 + 0x16) = *(undefined1 (*) [16])(param1 + 6);
        *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
        param4[0x1b] = param1[0xb];
        param4[0x1a] = param1[10];
        param1[0xb] = 0;
        param1[10] = 0;
        *(undefined1 (*) [16])(param4 + 0x1c) = *(undefined1 (*) [16])(param1 + 0xc);
      }
      else {
        *param4 = *param1;
        *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param1 + 2);
        *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param1 + 6);
        *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
        param4[0xb] = param1[0xb];
        param4[10] = param1[10];
        param1[0xb] = 0;
        param1[10] = 0;
        *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
        param4[0x10] = param2[-0x10];
        *(undefined1 (*) [16])(param4 + 0x12) = *(undefined1 (*) [16])(param2 + -0xe);
        *(undefined1 (*) [16])(param4 + 0x16) = *(undefined1 (*) [16])(param2 + -10);
        *(undefined1 (*) [16])(param2 + -10) = ZEXT816(0);
        param4[0x1b] = param2[-5];
        param4[0x1a] = param2[-6];
        param2[-5] = 0;
        param2[-6] = 0;
        *(undefined1 (*) [16])(param4 + 0x1c) = *(undefined1 (*) [16])(param2 + -4);
      }
      iStack_4 = 1;
      puStack_c = (undefined4 *)0x0;
      unnamed_function_5194(&puStack_c);
    }
    else if ((int)param3 < 9) {
      if (param1 != param2) {
        *param4 = *param1;
        *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param1 + 2);
        *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param1 + 6);
        *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
        param4[10] = param1[10];
        param4[0xb] = param1[0xb];
        param1[10] = 0;
        param1[0xb] = 0;
        *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
        piStack_8 = &iStack_4;
        iStack_4 = 1;
        puVar2 = param4;
        puStack_c = param4;
        while (puVar3 = param1 + 0x10, param2 != puVar3) {
          if ((int)param1[0x1e] < (int)puVar2[0xe]) {
            puVar2[0x10] = *puVar2;
            *(undefined1 (*) [16])(puVar2 + 0x12) = *(undefined1 (*) [16])(puVar2 + 2);
            auVar6 = *(undefined1 (*) [16])(puVar2 + 6);
            *(undefined1 (*) [16])(puVar2 + 6) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar2 + 0x16) = auVar6;
            uVar5 = *(undefined8 *)(puVar2 + 10);
            *(undefined8 *)(puVar2 + 10) = 0;
            *(undefined8 *)(puVar2 + 0x1a) = uVar5;
            *(undefined1 (*) [16])(puVar2 + 0x1c) = *(undefined1 (*) [16])(puVar2 + 0xc);
            iStack_4 = iStack_4 + 1;
            puVar7 = param4;
            iVar1 = iVar4;
            if (param4 != puVar2) {
              do {
                puVar7 = (undefined4 *)((int)param4 + iVar1);
                if ((int)puVar7[-2] <= (int)param1[0x1e]) break;
                *puVar7 = puVar7[-0x10];
                unnamed_function_240(puVar7 + 2,puVar7 + -0xe);
                *(undefined1 (*) [16])(puVar7 + 0xc) = *(undefined1 (*) [16])(puVar7 + -4);
                iVar1 = iVar1 + -0x40;
                puVar7 = param4;
              } while (iVar1 != 0);
            }
            *puVar7 = *puVar3;
            unnamed_function_240(puVar7 + 2,param1 + 0x12);
            *(undefined1 (*) [16])(puVar7 + 0xc) = *(undefined1 (*) [16])(param1 + 0x1c);
          }
          else {
            puVar2[0x10] = *puVar3;
            *(undefined1 (*) [16])(puVar2 + 0x12) = *(undefined1 (*) [16])(param1 + 0x12);
            *(undefined1 (*) [16])(puVar2 + 0x16) = *(undefined1 (*) [16])(param1 + 0x16);
            *(undefined1 (*) [16])(param1 + 0x16) = ZEXT816(0);
            puVar2[0x1b] = param1[0x1b];
            puVar2[0x1a] = param1[0x1a];
            param1[0x1b] = 0;
            param1[0x1a] = 0;
            *(undefined1 (*) [16])(puVar2 + 0x1c) = *(undefined1 (*) [16])(param1 + 0x1c);
            iStack_4 = iStack_4 + 1;
          }
          puVar2 = puVar2 + 0x10;
          iVar4 = iVar4 + 0x40;
          param1 = puVar3;
        }
        puStack_c = (undefined4 *)0x0;
        unnamed_function_5194(&puStack_c);
      }
    }
    else {
      param3_00 = param3 >> 1;
      puVar3 = param1 + param3_00 * 0x10;
      unnamed_function_5188(param1,puVar3,param3_00,param4,param3_00);
      unnamed_function_5188
                (puVar3,param2,param3 - param3_00,param4 + param3_00 * 0x10,param3 - param3_00);
      piStack_8 = &iStack_4;
      iStack_4 = 0;
      puVar2 = puVar3;
      do {
        if (param2 == puVar2) {
          if (param1 != puVar3) {
            iVar4 = 0;
            do {
              puVar2 = (undefined4 *)(iVar4 + (int)param4);
              puVar7 = (undefined4 *)((int)param1 + iVar4);
              *puVar2 = *puVar7;
              *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar7 + 2);
              *(undefined1 (*) [16])(puVar2 + 6) = *(undefined1 (*) [16])(puVar7 + 6);
              *(undefined1 (*) [16])(puVar7 + 6) = ZEXT816(0);
              puVar2[0xb] = puVar7[0xb];
              puVar2[10] = puVar7[10];
              puVar7[0xb] = 0;
              puVar7[10] = 0;
              *(undefined1 (*) [16])(puVar2 + 0xc) = *(undefined1 (*) [16])(puVar7 + 0xc);
              iVar4 = iVar4 + 0x40;
              iStack_4 = iStack_4 + 1;
            } while (puVar7 + 0x10 != puVar3);
          }
          goto code_r0x80505244;
        }
        if ((int)puVar2[0xe] < (int)param1[0xe]) {
          *param4 = *puVar2;
          *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(puVar2 + 2);
          *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(puVar2 + 6);
          *(undefined1 (*) [16])(puVar2 + 6) = ZEXT816(0);
          param4[0xb] = puVar2[0xb];
          param4[10] = puVar2[10];
          puVar2[0xb] = 0;
          puVar2[10] = 0;
          *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(puVar2 + 0xc);
          puVar2 = puVar2 + 0x10;
        }
        else {
          *param4 = *param1;
          *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param1 + 2);
          *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param1 + 6);
          *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
          param4[0xb] = param1[0xb];
          param4[10] = param1[10];
          param1[0xb] = 0;
          param1[10] = 0;
          *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
          param1 = param1 + 0x10;
        }
        param4 = param4 + 0x10;
        iStack_4 = iStack_4 + 1;
      } while (param1 != puVar3);
      if (param2 != puVar2) {
        iVar4 = 0;
        do {
          puVar3 = (undefined4 *)((int)param4 + iVar4);
          puVar7 = (undefined4 *)((int)puVar2 + iVar4);
          *puVar3 = *puVar7;
          *(undefined1 (*) [16])(puVar3 + 2) = *(undefined1 (*) [16])(puVar7 + 2);
          *(undefined1 (*) [16])(puVar3 + 6) = *(undefined1 (*) [16])(puVar7 + 6);
          *(undefined1 (*) [16])(puVar7 + 6) = ZEXT816(0);
          puVar3[0xb] = puVar7[0xb];
          puVar3[10] = puVar7[10];
          puVar7[0xb] = 0;
          puVar7[10] = 0;
          *(undefined1 (*) [16])(puVar3 + 0xc) = *(undefined1 (*) [16])(puVar7 + 0xc);
          iVar4 = iVar4 + 0x40;
          iStack_4 = iStack_4 + 1;
        } while (puVar7 + 0x10 != param2);
      }
code_r0x80505244:
      puStack_c = (undefined4 *)0x0;
      unnamed_function_5194(&puStack_c);
    }
  }
  return;
}



/* F5193   WASM index 5193  Address 0x80505265 */

void unnamed_function_5193
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,int param4,int param5,
               undefined4 *param6,int param7)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int param5_00;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int param4_00;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined4 **ppuStack_8;
  undefined4 *puStack_4;
  
  puStack_10 = param1;
  while( true ) {
    if (param5 == 0) {
      return;
    }
    puStack_14 = param2;
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar6 = 0;
    iVar8 = -param4;
    while (puVar11 = (undefined4 *)((int)param1 + iVar6), (int)puVar11[0xe] <= (int)param2[0xe]) {
      iVar6 = iVar6 + 0x40;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0) {
        return;
      }
    }
    puStack_10 = puVar11;
    if (-iVar8 < param5) {
      param5_00 = param5 / 2;
      puVar15 = param2 + param5_00 * 0x10;
      puVar12 = puVar11;
      if (puVar11 != param2) {
        uVar9 = (int)param2 + (-iVar6 - (int)param1) >> 6;
        do {
          uVar14 = uVar9 >> 1;
          piVar1 = puVar12 + uVar14 * 0x10 + 0xe;
          if (*piVar1 <= (int)puVar15[0xe]) {
            puVar12 = puVar12 + uVar14 * 0x10 + 0x10;
          }
          uVar13 = uVar9 + (uVar14 ^ 0xffffffff);
          uVar9 = uVar14;
          if (*piVar1 <= (int)puVar15[0xe]) {
            uVar9 = uVar13;
          }
        } while (uVar9 != 0);
      }
      param4_00 = (int)puVar12 + (-iVar6 - (int)param1) >> 6;
    }
    else {
      if (iVar8 == -1) {
        unnamed_function_5191(&puStack_10,&puStack_14);
        return;
      }
      param4_00 = -iVar8 / 2;
      puVar15 = param2;
      if (param2 != param3) {
        uVar9 = (int)param3 - (int)param2 >> 6;
        do {
          uVar14 = uVar9 >> 1;
          bVar2 = *(int *)((int)param1 + iVar6 + param4_00 * 0x40 + 0x38) <=
                  (int)puVar15[uVar14 * 0x10 + 0xe];
          puVar12 = puVar15 + uVar14 * 0x10 + 0x10;
          if (bVar2) {
            puVar12 = puVar15;
          }
          puVar15 = puVar12;
          uVar9 = uVar9 + (uVar14 ^ 0xffffffff);
          if (bVar2) {
            uVar9 = uVar14;
          }
        } while (uVar9 != 0);
      }
      puVar12 = (undefined4 *)((int)param1 + iVar6 + param4_00 * 0x40);
      param5_00 = (int)puVar15 - (int)param2 >> 6;
    }
    puVar5 = puVar15;
    if ((param2 != puVar12) && (puVar5 = puVar12, param2 != puVar15)) {
      puStack_c = puVar12;
      puStack_4 = param2;
      unnamed_function_5191(&puStack_c,&puStack_4);
      puVar10 = param2;
      while( true ) {
        puVar3 = puVar10;
        param2 = param2 + 0x10;
        puVar5 = puVar5 + 0x10;
        puStack_c = puVar5;
        puStack_4 = param2;
        if (param2 == puVar15) break;
        unnamed_function_5191(&puStack_c,&puStack_4);
        puVar10 = param2;
        if (puVar3 != puVar5) {
          puVar10 = puVar3;
        }
      }
      puVar10 = puVar3;
      if (puVar3 != puVar5) {
        while( true ) {
          while( true ) {
            puStack_4 = puVar10;
            puVar4 = puVar3;
            puVar10 = puStack_4;
            puVar3 = puStack_c;
            unnamed_function_5191(&puStack_c,&puStack_4);
            puStack_4 = puVar10 + 0x10;
            puStack_c = puVar3 + 0x10;
            if (puStack_4 == puVar15) break;
            puVar3 = puStack_4;
            puVar10 = puStack_4;
            if (puStack_c != puVar4) {
              puVar3 = puVar4;
            }
          }
          if (puVar4 == puStack_c) break;
          puVar10 = puVar4 + 0x10;
          puVar7 = puVar3 + 0x20;
          while (puStack_4 = puVar4, unnamed_function_5191(&puStack_c,&puStack_4),
                puStack_c = puVar7, puVar10 == puVar15) {
            puStack_4 = puVar10;
            if (puVar4 == puVar7) goto code_r0x80505719;
            puVar7 = puVar7 + 0x10;
          }
          puVar3 = puVar10;
          if (puVar4 != puVar7) {
            puVar3 = puVar4;
          }
        }
      }
    }
code_r0x80505719:
    param4 = -(iVar8 + param4_00);
    if (param5_00 + param4_00 < (param5 - (param5_00 + param4_00)) - iVar8) {
      unnamed_function_5193(puVar11,puVar12,puVar5,param4_00,param5_00,param6,param7);
      param1 = puVar5;
      puStack_10 = puVar5;
      param2 = puVar15;
      param5 = param5 - param5_00;
    }
    else {
      unnamed_function_5193(puVar5,puVar15,param3,param4,param5 - param5_00,param6,param7);
      param1 = puVar11;
      param2 = puVar12;
      param3 = puVar5;
      param4 = param4_00;
      param5 = param5_00;
    }
  }
  ppuStack_8 = &puStack_4;
  puStack_c = param6;
  if (param5 < param4) {
    if (param2 != param3) {
      iVar8 = 0;
      puStack_4 = (undefined4 *)0x0;
      do {
        puVar11 = (undefined4 *)((int)param6 + iVar8);
        puVar15 = (undefined4 *)((int)param2 + iVar8);
        *puVar11 = *puVar15;
        *(undefined1 (*) [16])(puVar11 + 2) = *(undefined1 (*) [16])(puVar15 + 2);
        *(undefined1 (*) [16])(puVar11 + 6) = *(undefined1 (*) [16])(puVar15 + 6);
        *(undefined1 (*) [16])(puVar15 + 6) = ZEXT816(0);
        puVar11[0xb] = puVar15[0xb];
        puVar11[10] = puVar15[10];
        puVar15[0xb] = 0;
        puVar15[10] = 0;
        *(undefined1 (*) [16])(puVar11 + 0xc) = *(undefined1 (*) [16])(puVar15 + 0xc);
        iVar8 = iVar8 + 0x40;
        puStack_4 = (undefined4 *)((int)puStack_4 + 1);
      } while (puVar15 + 0x10 != param3);
      puVar11 = (undefined4 *)((int)param6 + iVar8);
      do {
        puVar15 = param3 + -0x10;
        if (param1 == param2) {
          iVar8 = 0;
          do {
            puVar12 = (undefined4 *)(iVar8 + (int)puVar15);
            *puVar12 = *(undefined4 *)((int)puVar11 + iVar8 + -0x40);
            unnamed_function_240(puVar12 + 2,(int)puVar11 + iVar8 + -0x38);
            *(undefined1 (*) [16])(puVar12 + 0xc) =
                 *(undefined1 (*) [16])((int)puVar11 + iVar8 + -0x10);
            iVar8 = iVar8 + -0x40;
          } while ((undefined4 *)((int)puVar11 + iVar8) != param6);
          break;
        }
        if ((int)puVar11[-2] < (int)param2[-2]) {
          puVar12 = param2 + -0x10;
          puVar5 = puVar12;
        }
        else {
          puVar12 = param2;
          puVar5 = puVar11 + -0x10;
          param2 = puVar11;
          puVar11 = puVar11 + -0x10;
        }
        *puVar15 = *puVar5;
        unnamed_function_240(param3 + -0xe,param2 + -0xe);
        *(undefined1 (*) [16])(param3 + -4) = *(undefined1 (*) [16])(param2 + -4);
        param2 = puVar12;
        param3 = puVar15;
      } while (param6 != puVar11);
      goto code_r0x80505934;
    }
  }
  else if (param1 != param2) {
    iVar8 = 0;
    puStack_4 = (undefined4 *)0x0;
    do {
      puVar11 = (undefined4 *)((int)param6 + iVar8);
      puVar15 = (undefined4 *)((int)param1 + iVar8);
      *puVar11 = *puVar15;
      *(undefined1 (*) [16])(puVar11 + 2) = *(undefined1 (*) [16])(puVar15 + 2);
      *(undefined1 (*) [16])(puVar11 + 6) = *(undefined1 (*) [16])(puVar15 + 6);
      *(undefined1 (*) [16])(puVar15 + 6) = ZEXT816(0);
      puVar11[0xb] = puVar15[0xb];
      puVar11[10] = puVar15[10];
      puVar15[0xb] = 0;
      puVar15[10] = 0;
      *(undefined1 (*) [16])(puVar11 + 0xc) = *(undefined1 (*) [16])(puVar15 + 0xc);
      iVar8 = iVar8 + 0x40;
      puStack_4 = (undefined4 *)((int)puStack_4 + 1);
    } while (puVar15 + 0x10 != param2);
    puVar11 = (undefined4 *)((int)param6 + iVar8);
    do {
      if (param2 == param3) {
        iVar8 = 0;
        do {
          puVar15 = (undefined4 *)((int)param1 + iVar8);
          puVar12 = (undefined4 *)((int)param6 + iVar8);
          *puVar15 = *puVar12;
          unnamed_function_240(puVar15 + 2,puVar12 + 2);
          *(undefined1 (*) [16])(puVar15 + 0xc) = *(undefined1 (*) [16])(puVar12 + 0xc);
          iVar8 = iVar8 + 0x40;
        } while (puVar12 != puVar11 + -0x10);
        break;
      }
      if ((int)param2[0xe] < (int)param6[0xe]) {
        *param1 = *param2;
        unnamed_function_240(param1 + 2,param2 + 2);
        *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(param2 + 0xc);
        param2 = param2 + 0x10;
      }
      else {
        *param1 = *param6;
        unnamed_function_240(param1 + 2,param6 + 2);
        *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(param6 + 0xc);
        param6 = param6 + 0x10;
      }
      param1 = param1 + 0x10;
    } while (param6 != puVar11);
    goto code_r0x80505934;
  }
  puStack_4 = (undefined4 *)0x0;
code_r0x80505934:
  unnamed_function_5194(&puStack_c);
  return;
}



/* F5194   WASM index 5194  Address 0x80505947 */

void unnamed_function_5194(int *param1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar1 = *param1;
  *param1 = 0;
  if ((iVar1 != 0) && (puVar2 = (uint *)param1[1], *puVar2 != 0)) {
    piVar3 = (int *)(iVar1 + 0x1c);
    do {
      piVar4 = (int *)piVar3[4];
      if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar1 = piVar4[2];
        if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = (int *)piVar3[2];
      if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar1 = piVar4[2];
        if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = (int *)*piVar3;
      if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar1 = piVar4[2];
        if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar3 = piVar3 + 0x10;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar2);
  }
  return;
}



/* F5195   WASM index 5195  Address 0x80505a95 */

void unnamed_function_5195(int *param1,int *param2,uint param3,int *param4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  int *piVar8;
  undefined4 *puVar9;
  uint param3_00;
  int *piStack_c;
  int *piStack_8;
  int iStack_4;
  
  iVar2 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param1 + 2);
      *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param1 + 6);
      *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
      param4[0xb] = param1[0xb];
      param4[10] = param1[10];
      param1[0xb] = 0;
      param1[10] = 0;
      *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
    }
    else if (param3 == 2) {
      iVar2 = param2[-0x10];
      piStack_8 = &iStack_4;
      if (iVar2 < *param1) {
        *param4 = iVar2;
        *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param2 + -0xe);
        *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param2 + -10);
        *(undefined1 (*) [16])(param2 + -10) = ZEXT816(0);
        param4[0xb] = param2[-5];
        param4[10] = param2[-6];
        param2[-5] = 0;
        param2[-6] = 0;
        *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param2 + -4);
        param4[0x10] = *param1;
        *(undefined1 (*) [16])(param4 + 0x12) = *(undefined1 (*) [16])(param1 + 2);
        *(undefined1 (*) [16])(param4 + 0x16) = *(undefined1 (*) [16])(param1 + 6);
        *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
        param4[0x1a] = param1[10];
        param4[0x1b] = param1[0xb];
        param1[10] = 0;
        param1[0xb] = 0;
        *(undefined1 (*) [16])(param4 + 0x1c) = *(undefined1 (*) [16])(param1 + 0xc);
      }
      else {
        *param4 = *param1;
        *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param1 + 2);
        *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param1 + 6);
        *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
        param4[0xb] = param1[0xb];
        param4[10] = param1[10];
        param1[0xb] = 0;
        param1[10] = 0;
        *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
        param4[0x10] = param2[-0x10];
        *(undefined1 (*) [16])(param4 + 0x12) = *(undefined1 (*) [16])(param2 + -0xe);
        *(undefined1 (*) [16])(param4 + 0x16) = *(undefined1 (*) [16])(param2 + -10);
        *(undefined1 (*) [16])(param2 + -10) = ZEXT816(0);
        param4[0x1a] = param2[-6];
        param4[0x1b] = param2[-5];
        param2[-6] = 0;
        param2[-5] = 0;
        *(undefined1 (*) [16])(param4 + 0x1c) = *(undefined1 (*) [16])(param2 + -4);
      }
      iStack_4 = 1;
      piStack_c = (int *)0x0;
      unnamed_function_5194(&piStack_c);
    }
    else if ((int)param3 < 9) {
      if (param1 != param2) {
        *param4 = *param1;
        *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param1 + 2);
        *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param1 + 6);
        *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
        param4[10] = param1[10];
        param4[0xb] = param1[0xb];
        param1[10] = 0;
        param1[0xb] = 0;
        *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
        piStack_8 = &iStack_4;
        iStack_4 = 1;
        piVar1 = param4;
        piStack_c = param4;
        while (piVar8 = param1 + 0x10, param2 != piVar8) {
          if (param1[0x10] < *piVar1) {
            piVar1[0x10] = *piVar1;
            *(undefined1 (*) [16])(piVar1 + 0x12) = *(undefined1 (*) [16])(piVar1 + 2);
            auVar7 = *(undefined1 (*) [16])(piVar1 + 6);
            *(undefined1 (*) [16])(piVar1 + 6) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar1 + 0x16) = auVar7;
            uVar6 = *(undefined8 *)(piVar1 + 10);
            piVar1[10] = 0;
            piVar1[0xb] = 0;
            *(undefined8 *)(piVar1 + 0x1a) = uVar6;
            *(undefined1 (*) [16])(piVar1 + 0x1c) = *(undefined1 (*) [16])(piVar1 + 0xc);
            iStack_4 = iStack_4 + 1;
            piVar3 = param4;
            iVar4 = iVar2;
            if (param4 != piVar1) {
              do {
                piVar3 = (int *)((int)param4 + iVar4);
                if (piVar3[-0x10] <= *piVar8) break;
                *piVar3 = piVar3[-0x10];
                unnamed_function_240(piVar3 + 2,piVar3 + -0xe);
                *(undefined1 (*) [16])(piVar3 + 0xc) = *(undefined1 (*) [16])(piVar3 + -4);
                iVar4 = iVar4 + -0x40;
                piVar3 = param4;
              } while (iVar4 != 0);
            }
            *piVar3 = *piVar8;
            unnamed_function_240(piVar3 + 2,param1 + 0x12);
            *(undefined1 (*) [16])(piVar3 + 0xc) = *(undefined1 (*) [16])(param1 + 0x1c);
          }
          else {
            piVar1[0x10] = param1[0x10];
            *(undefined1 (*) [16])(piVar1 + 0x12) = *(undefined1 (*) [16])(param1 + 0x12);
            *(undefined1 (*) [16])(piVar1 + 0x16) = *(undefined1 (*) [16])(param1 + 0x16);
            *(undefined1 (*) [16])(param1 + 0x16) = ZEXT816(0);
            piVar1[0x1b] = param1[0x1b];
            piVar1[0x1a] = param1[0x1a];
            param1[0x1b] = 0;
            param1[0x1a] = 0;
            *(undefined1 (*) [16])(piVar1 + 0x1c) = *(undefined1 (*) [16])(param1 + 0x1c);
            iStack_4 = iStack_4 + 1;
          }
          piVar1 = piVar1 + 0x10;
          iVar2 = iVar2 + 0x40;
          param1 = piVar8;
        }
        piStack_c = (int *)0x0;
        unnamed_function_5194(&piStack_c);
      }
    }
    else {
      param3_00 = param3 >> 1;
      piVar8 = param1 + param3_00 * 0x10;
      unnamed_function_5189(param1,piVar8,param3_00,param4,param3_00);
      unnamed_function_5189
                (piVar8,param2,param3 - param3_00,param4 + param3_00 * 0x10,param3 - param3_00);
      piStack_8 = &iStack_4;
      iStack_4 = 0;
      piVar1 = piVar8;
      do {
        if (param2 == piVar1) {
          if (param1 != piVar8) {
            iVar2 = 0;
            do {
              puVar5 = (undefined4 *)((int)param4 + iVar2);
              puVar9 = (undefined4 *)((int)param1 + iVar2);
              *puVar5 = *puVar9;
              *(undefined1 (*) [16])(puVar5 + 2) = *(undefined1 (*) [16])(puVar9 + 2);
              *(undefined1 (*) [16])(puVar5 + 6) = *(undefined1 (*) [16])(puVar9 + 6);
              *(undefined1 (*) [16])(puVar9 + 6) = ZEXT816(0);
              puVar5[0xb] = puVar9[0xb];
              puVar5[10] = puVar9[10];
              puVar9[0xb] = 0;
              puVar9[10] = 0;
              *(undefined1 (*) [16])(puVar5 + 0xc) = *(undefined1 (*) [16])(puVar9 + 0xc);
              iVar2 = iVar2 + 0x40;
              iStack_4 = iStack_4 + 1;
            } while (puVar9 + 0x10 != piVar8);
          }
          goto code_r0x8050628a;
        }
        if (*piVar1 < *param1) {
          *param4 = *piVar1;
          *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(piVar1 + 2);
          *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(piVar1 + 6);
          *(undefined1 (*) [16])(piVar1 + 6) = ZEXT816(0);
          param4[0xb] = piVar1[0xb];
          param4[10] = piVar1[10];
          piVar1[0xb] = 0;
          piVar1[10] = 0;
          *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(piVar1 + 0xc);
          piVar1 = piVar1 + 0x10;
        }
        else {
          *param4 = *param1;
          *(undefined1 (*) [16])(param4 + 2) = *(undefined1 (*) [16])(param1 + 2);
          *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param1 + 6);
          *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
          param4[0xb] = param1[0xb];
          param4[10] = param1[10];
          param1[0xb] = 0;
          param1[10] = 0;
          *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
          param1 = param1 + 0x10;
        }
        param4 = param4 + 0x10;
        iStack_4 = iStack_4 + 1;
      } while (param1 != piVar8);
      if (param2 != piVar1) {
        iVar2 = 0;
        do {
          puVar5 = (undefined4 *)((int)param4 + iVar2);
          puVar9 = (undefined4 *)((int)piVar1 + iVar2);
          *puVar5 = *puVar9;
          *(undefined1 (*) [16])(puVar5 + 2) = *(undefined1 (*) [16])(puVar9 + 2);
          *(undefined1 (*) [16])(puVar5 + 6) = *(undefined1 (*) [16])(puVar9 + 6);
          *(undefined1 (*) [16])(puVar9 + 6) = ZEXT816(0);
          puVar5[0xb] = puVar9[0xb];
          puVar5[10] = puVar9[10];
          puVar9[0xb] = 0;
          puVar9[10] = 0;
          *(undefined1 (*) [16])(puVar5 + 0xc) = *(undefined1 (*) [16])(puVar9 + 0xc);
          iVar2 = iVar2 + 0x40;
          iStack_4 = iStack_4 + 1;
        } while (puVar9 + 0x10 != param2);
      }
code_r0x8050628a:
      piStack_c = (int *)0x0;
      unnamed_function_5194(&piStack_c);
    }
  }
  return;
}



/* F5196   WASM index 5196  Address 0x805062ab */

void unnamed_function_5196
               (int *param1,int *param2,int *param3,int param4,int param5,int *param6,int param7)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int param4_00;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int **ppiStack_8;
  int *piStack_4;
  
  piStack_10 = param1;
  while( true ) {
    if (param5 == 0) {
      return;
    }
    piStack_14 = param2;
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar16 = 0;
    iVar5 = -param4;
    while (piVar11 = (int *)((int)param1 + iVar16), *piVar11 <= *param2) {
      iVar16 = iVar16 + 0x40;
      iVar5 = iVar5 + 1;
      if (iVar5 == 0) {
        return;
      }
    }
    piStack_10 = piVar11;
    if (-iVar5 < param5) {
      iVar17 = param5 / 2;
      piVar7 = param2 + iVar17 * 0x10;
      piVar12 = piVar11;
      if (param2 != piVar11) {
        uVar8 = (int)param2 + (-iVar16 - (int)param1) >> 6;
        do {
          uVar14 = uVar8 >> 1;
          bVar1 = piVar12[uVar14 * 0x10] <= *piVar7;
          if (bVar1) {
            piVar12 = piVar12 + uVar14 * 0x10 + 0x10;
          }
          uVar13 = uVar8 + (uVar14 ^ 0xffffffff);
          uVar8 = uVar14;
          if (bVar1) {
            uVar8 = uVar13;
          }
        } while (uVar8 != 0);
      }
      param4_00 = (int)piVar12 + (-iVar16 - (int)param1) >> 6;
    }
    else {
      if (iVar5 == -1) {
        unnamed_function_5191(&piStack_10,&piStack_14);
        return;
      }
      param4_00 = -iVar5 / 2;
      piVar12 = (int *)((int)param1 + iVar16 + param4_00 * 0x40);
      piVar7 = param2;
      if (param2 != param3) {
        uVar8 = (int)param3 - (int)param2 >> 6;
        do {
          uVar14 = uVar8 >> 1;
          bVar1 = *piVar12 <= piVar7[uVar14 * 0x10];
          piVar6 = piVar7 + uVar14 * 0x10 + 0x10;
          if (bVar1) {
            piVar6 = piVar7;
          }
          piVar7 = piVar6;
          uVar8 = uVar8 + (uVar14 ^ 0xffffffff);
          if (bVar1) {
            uVar8 = uVar14;
          }
        } while (uVar8 != 0);
      }
      iVar17 = (int)piVar7 - (int)param2 >> 6;
    }
    piVar6 = piVar7;
    if ((param2 != piVar12) && (piVar6 = piVar12, param2 != piVar7)) {
      piStack_c = piVar12;
      piStack_4 = param2;
      unnamed_function_5191(&piStack_c,&piStack_4);
      piVar9 = param2;
      while( true ) {
        piVar2 = piVar9;
        param2 = param2 + 0x10;
        piVar6 = piVar6 + 0x10;
        piStack_c = piVar6;
        piStack_4 = param2;
        if (param2 == piVar7) break;
        unnamed_function_5191(&piStack_c,&piStack_4);
        piVar9 = param2;
        if (piVar2 != piVar6) {
          piVar9 = piVar2;
        }
      }
      piVar9 = piVar2;
      if (piVar2 != piVar6) {
        while( true ) {
          while( true ) {
            piStack_4 = piVar9;
            piVar3 = piVar2;
            piVar9 = piStack_4;
            piVar2 = piStack_c;
            unnamed_function_5191(&piStack_c,&piStack_4);
            piStack_4 = piVar9 + 0x10;
            piStack_c = piVar2 + 0x10;
            if (piStack_4 == piVar7) break;
            piVar2 = piStack_4;
            piVar9 = piStack_4;
            if (piStack_c != piVar3) {
              piVar2 = piVar3;
            }
          }
          if (piVar3 == piStack_c) break;
          piVar9 = piVar3 + 0x10;
          piVar4 = piVar2 + 0x20;
          while (piStack_4 = piVar3, unnamed_function_5191(&piStack_c,&piStack_4),
                piStack_c = piVar4, piVar9 == piVar7) {
            piStack_4 = piVar9;
            if (piVar3 == piVar4) goto code_r0x8050675b;
            piVar4 = piVar4 + 0x10;
          }
          piVar2 = piVar9;
          if (piVar3 != piVar4) {
            piVar2 = piVar3;
          }
        }
      }
    }
code_r0x8050675b:
    param4 = -(iVar5 + param4_00);
    if (param4_00 + iVar17 < (param5 - (param4_00 + iVar17)) - iVar5) {
      unnamed_function_5196(piVar11,piVar12,piVar6,param4_00,iVar17,param6,param7);
      param1 = piVar6;
      piStack_10 = piVar6;
      param2 = piVar7;
      param5 = param5 - iVar17;
    }
    else {
      unnamed_function_5196(piVar6,piVar7,param3,param4,param5 - iVar17,param6,param7);
      param1 = piVar11;
      param2 = piVar12;
      param3 = piVar6;
      param4 = param4_00;
      param5 = iVar17;
    }
  }
  ppiStack_8 = &piStack_4;
  piStack_c = param6;
  if (param5 < param4) {
    if (param2 != param3) {
      iVar5 = 0;
      piStack_4 = (int *)0x0;
      do {
        puVar10 = (undefined4 *)((int)param6 + iVar5);
        puVar15 = (undefined4 *)((int)param2 + iVar5);
        *puVar10 = *puVar15;
        *(undefined1 (*) [16])(puVar10 + 2) = *(undefined1 (*) [16])(puVar15 + 2);
        *(undefined1 (*) [16])(puVar10 + 6) = *(undefined1 (*) [16])(puVar15 + 6);
        *(undefined1 (*) [16])(puVar15 + 6) = ZEXT816(0);
        puVar10[0xb] = puVar15[0xb];
        puVar10[10] = puVar15[10];
        puVar15[0xb] = 0;
        puVar15[10] = 0;
        *(undefined1 (*) [16])(puVar10 + 0xc) = *(undefined1 (*) [16])(puVar15 + 0xc);
        iVar5 = iVar5 + 0x40;
        piStack_4 = (int *)((int)piStack_4 + 1);
      } while (puVar15 + 0x10 != param3);
      piVar11 = (int *)((int)param6 + iVar5);
      do {
        piVar7 = param3 + -0x10;
        if (param1 == param2) {
          iVar5 = 0;
          do {
            puVar10 = (undefined4 *)(iVar5 + (int)piVar7);
            *puVar10 = *(undefined4 *)((int)piVar11 + iVar5 + -0x40);
            unnamed_function_240(puVar10 + 2,(int)piVar11 + iVar5 + -0x38);
            *(undefined1 (*) [16])(puVar10 + 0xc) =
                 *(undefined1 (*) [16])((int)piVar11 + iVar5 + -0x10);
            iVar5 = iVar5 + -0x40;
          } while ((int *)((int)piVar11 + iVar5) != param6);
          break;
        }
        iVar16 = piVar11[-0x10];
        iVar17 = param2[-0x10];
        iVar5 = iVar16;
        if (iVar16 <= iVar17) {
          iVar5 = iVar17;
        }
        *piVar7 = iVar5;
        piVar12 = param2;
        if (iVar17 <= iVar16) {
          piVar12 = piVar11;
        }
        unnamed_function_240(param3 + -0xe,piVar12 + -0xe);
        *(undefined1 (*) [16])(param3 + -4) = *(undefined1 (*) [16])(piVar12 + -4);
        piVar12 = param2 + -0x10;
        if (iVar17 <= iVar16) {
          piVar11 = piVar11 + -0x10;
          piVar12 = param2;
        }
        param2 = piVar12;
        param3 = piVar7;
      } while (piVar11 != param6);
      goto code_r0x8050697c;
    }
  }
  else if (param1 != param2) {
    iVar5 = 0;
    piStack_4 = (int *)0x0;
    do {
      puVar10 = (undefined4 *)((int)param6 + iVar5);
      puVar15 = (undefined4 *)((int)param1 + iVar5);
      *puVar10 = *puVar15;
      *(undefined1 (*) [16])(puVar10 + 2) = *(undefined1 (*) [16])(puVar15 + 2);
      *(undefined1 (*) [16])(puVar10 + 6) = *(undefined1 (*) [16])(puVar15 + 6);
      *(undefined1 (*) [16])(puVar15 + 6) = ZEXT816(0);
      puVar10[0xb] = puVar15[0xb];
      puVar10[10] = puVar15[10];
      puVar15[0xb] = 0;
      puVar15[10] = 0;
      *(undefined1 (*) [16])(puVar10 + 0xc) = *(undefined1 (*) [16])(puVar15 + 0xc);
      iVar5 = iVar5 + 0x40;
      piStack_4 = (int *)((int)piStack_4 + 1);
    } while (puVar15 + 0x10 != param2);
    piVar11 = (int *)((int)param6 + iVar5);
    do {
      if (param2 == param3) {
        iVar5 = 0;
        do {
          piVar7 = (int *)((int)param1 + iVar5);
          piVar12 = (int *)((int)param6 + iVar5);
          *piVar7 = *piVar12;
          unnamed_function_240(piVar7 + 2,piVar12 + 2);
          *(undefined1 (*) [16])(piVar7 + 0xc) = *(undefined1 (*) [16])(piVar12 + 0xc);
          iVar5 = iVar5 + 0x40;
        } while (piVar12 != piVar11 + -0x10);
        break;
      }
      if (*param2 < *param6) {
        *param1 = *param2;
        unnamed_function_240(param1 + 2,param2 + 2);
        *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(param2 + 0xc);
        param2 = param2 + 0x10;
      }
      else {
        *param1 = *param6;
        unnamed_function_240(param1 + 2,param6 + 2);
        *(undefined1 (*) [16])(param1 + 0xc) = *(undefined1 (*) [16])(param6 + 0xc);
        param6 = param6 + 0x10;
      }
      param1 = param1 + 0x10;
    } while (param6 != piVar11);
    goto code_r0x8050697c;
  }
  piStack_4 = (int *)0x0;
code_r0x8050697c:
  unnamed_function_5194(&piStack_c);
  return;
}



/* F5197   WASM index 5197  Address 0x8050698e */

void unnamed_function_5197(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e42cc;
  unnamed_function_5142(&uStack_4,uRam001e42d0);
  return;
}



/* F5198   WASM index 5198  Address 0x805069c2 */

void unnamed_function_5198(int *param1,char *param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int *param2_00;
  uint uVar10;
  undefined8 uStack_58;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 ******ppppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 ******ppppppuStack_20;
  uint uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  uint auStack_c [2];
  char cStack_1;
  
  iVar6 = *(int *)(param2 + 4);
  if (-1 < param2[0xb]) {
    iVar6 = (int)param2[0xb];
  }
  if ((iVar6 == 0) || (cRam001e46c4 != '\0')) {
    puVar2 = (undefined4 *)export::_Znwm(0x40);
    *puVar2 = 0x174344;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    puVar2[0xf] = 0;
    param1[1] = (int)puVar2;
    *param1 = (int)(puVar2 + 3);
    cStack_1 = '\0';
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    unnamed_function_249(param1,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  else {
    if (piRam001e42d0 != (int *)0x0) {
      uVar10 = (uint)param2[0xb];
      uVar7 = *(uint *)(param2 + 4);
      if (-1 < (int)uVar10) {
        uVar7 = uVar10;
      }
      piVar5 = piRam001e42d0;
      pcVar9 = *(char **)param2;
      if (-1 < (int)uVar10) {
        pcVar9 = param2;
      }
      do {
        while( true ) {
          uVar10 = (uint)*(char *)((int)piVar5 + 0x1b);
          param2_00 = (int *)piVar5[4];
          if (-1 < (int)uVar10) {
            param2_00 = piVar5 + 4;
          }
          uVar8 = piVar5[5];
          if (-1 < (int)uVar10) {
            uVar8 = uVar10;
          }
          uVar10 = uVar8;
          if (uVar7 <= uVar8) {
            uVar10 = uVar7;
          }
          iVar6 = unnamed_function_14743(pcVar9,param2_00,uVar10);
          if (iVar6 != 0) break;
          if (uVar7 == uVar8) {
            if (piVar5 != (int *)0x1e42d0) {
              *param1 = piVar5[7];
              iVar6 = piVar5[8];
              param1[1] = iVar6;
              if (iVar6 == 0) {
                return;
              }
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              return;
            }
            goto code_r0x80506b75;
          }
          if (uVar7 < uVar8) goto code_r0x80506b29;
code_r0x80506b6a:
          piVar5 = (int *)piVar5[1];
          if (piVar5 == (int *)0x0) goto code_r0x80506b75;
        }
        if (-1 < iVar6) goto code_r0x80506b6a;
code_r0x80506b29:
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
code_r0x80506b75:
    puVar2 = (undefined4 *)export::_Znwm(0x40);
    *puVar2 = 0x174344;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    puVar2[0xf] = 0;
    param1[1] = (int)puVar2;
    *param1 = (int)(puVar2 + 3);
    ppppppuStack_2c = (undefined8 ******)0x1e42cc;
    pcStack_18 = param2;
    unnamed_function_5146(auStack_c,&ppppppuStack_2c,param2,&pcStack_18);
    puVar2[1] = puVar2[1] + 1;
    *(undefined4 **)(auStack_c[0] + 0x1c) = puVar2 + 3;
    piVar5 = *(int **)(auStack_c[0] + 0x20);
    *(undefined4 **)(auStack_c[0] + 0x20) = puVar2;
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = *param1;
    piVar5 = (int *)param1[1];
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    uVar10 = (uint)param2[0xb];
    uVar7 = *(uint *)(param2 + 4);
    if (-1 < (int)uVar10) {
      uVar7 = uVar10;
    }
    uVar8 = uVar7 + 0xb;
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    pcVar9 = *(char **)param2;
    if (uVar7 < 0xfffffff5) {
      pppppppuVar3 = (undefined8 *******)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_24 = (uVar8 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_2c = (undefined8 ******)pppppppuVar3;
      uStack_28 = uVar8;
    }
    else {
      uStack_24 = CONCAT13((char)uVar8,(undefined3)uStack_24);
      pppppppuVar3 = &ppppppuStack_2c;
    }
    *(undefined4 *)((int)pppppppuVar3 + 7) = uRam00169ef8;
    *(ulonglong *)pppppppuVar3 = CONCAT17((undefined1)uRam00169ef8,uRam00169ef1);
    if (uVar7 != 0) {
      if (-1 < (int)uVar10) {
        pcVar9 = param2;
      }
      memory_copy(0,0,uVar7,pcVar9,(int)pppppppuVar3 + 0xb);
    }
    *(undefined1 *)((int)pppppppuVar3 + 0xb + uVar7) = 0;
    ppppppuStack_20 = ppppppuStack_2c;
    uStack_1c = uStack_28;
    if (-1 < uStack_24._3_1_) {
      ppppppuStack_20 = (undefined8 ******)&ppppppuStack_2c;
      uStack_1c = (int)uStack_24._3_1_;
    }
    uStack_58 = CONCAT44(uStack_1c,ppppppuStack_20);
    unnamed_function_5200(&pcStack_18,&uStack_58);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    iStack_34 = 0x192988;
    uStack_38 = 0x18d0;
    piStack_40 = (int *)export::_Znwm(8);
    pcVar9 = pcStack_18;
    piStack_40[1] = (int)piVar5;
    *piStack_40 = iVar6;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        unnamed_function_5147(&piStack_40,pcStack_18 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x24) == *(int *)(pcStack_18 + 0x28)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x20,&piStack_40);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x20) + *(int *)(pcStack_18 + 0x24) * 0x10);
        *puVar4 = CONCAT44(uStack_3c,piStack_40);
        *(undefined4 *)(puVar4 + 1) = uStack_38;
        *(int *)((int)puVar4 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar9 + 0x24) = (int)puVar4 - *(int *)(pcVar9 + 0x20) >> 4;
    }
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    iVar1 = 0x192998;
    iStack_44 = 0x192998;
    uStack_48 = 0x18d1;
    piStack_50 = (int *)export::_Znwm(8);
    pcVar9 = pcStack_18;
    piStack_50[1] = (int)piVar5;
    *piStack_50 = iVar6;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\x01') {
        auStack_c[0] = auStack_c[0] & 0xffffff00;
        cStack_1 = '\0';
        unnamed_function_249(piStack_50,auStack_c);
        if (cStack_1 < '\0') {
          unnamed_function_14769(auStack_c[0]);
        }
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x30) == *(int *)(pcStack_18 + 0x34)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x2c,&piStack_50);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x2c) + *(int *)(pcStack_18 + 0x30) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x192998;
        *puVar4 = CONCAT44(uStack_4c,piStack_50);
        *(undefined4 *)(puVar4 + 1) = 0x18d1;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar9 + 0x30) = (int)puVar4 - *(int *)(pcVar9 + 0x2c) >> 4;
      iVar1 = iStack_44;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_50);
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(piStack_40);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (uStack_24 < 0) {
      unnamed_function_14769(ppppppuStack_2c);
    }
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F5199   WASM index 5199  Address 0x8050708d */

undefined4 unnamed_function_5199(int param1,undefined4 param2,undefined8 *param3)

{
  undefined4 ****ppppuVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 *param2_00;
  undefined8 uStack_58;
  undefined4 ***pppuStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 ***pppuStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar4 = 0;
  uStack_8 = 0;
  uStack_10 = 0;
  if (*(char *)(param1 + 0xc) == '\x01') {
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
  }
  else {
    puVar2 = *(undefined4 **)(param1 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      if (param3 != (undefined8 *)0x0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (param3,0x1308e5);
      }
    }
    else {
      uVar3 = puVar2[1];
      if (0x7fffffee < uVar3) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar4 = *puVar2;
      if (uVar3 < 0xb) {
        uStack_44 = CONCAT13((char)uVar3,(undefined3)uStack_44);
        ppppuVar1 = &pppuStack_4c;
      }
      else {
        ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_44 = (uVar3 & 0x7ffffff0) + 0x80000010;
        pppuStack_4c = ppppuVar1;
        uStack_48 = uVar3;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,uVar4,ppppuVar1);
      }
      *(undefined1 *)((int)ppppuVar1 + uVar3) = 0;
      pppuStack_40 = pppuStack_4c;
      uStack_3c = uStack_48;
      if (-1 < uStack_44._3_1_) {
        pppuStack_40 = &pppuStack_4c;
        uStack_3c = (int)uStack_44._3_1_;
      }
      uStack_58 = CONCAT44(uStack_3c,pppuStack_40);
      unnamed_function_7018(auStack_38,&uStack_58,&uStack_10);
      unnamed_function_240(param2,auStack_38);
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
      if (uStack_44 < 0) {
        unnamed_function_14769(pppuStack_4c);
      }
      uVar4 = 0;
      iVar6 = (int)uStack_8._3_1_;
      iVar5 = uStack_10._4_4_;
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      if (iVar5 == 0) {
        uVar4 = 1;
      }
      else if ((param3 != (undefined8 *)0x0) && (param3 != &uStack_10)) {
        if (*(char *)((int)param3 + 0xb) < '\0') {
          param2_00 = (undefined8 *)uStack_10;
          if (-1 < iVar6) {
            param2_00 = &uStack_10;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param3,param2_00,iVar5);
        }
        else if (iVar6 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param3,(undefined8 *)uStack_10,uStack_10._4_4_);
        }
        else {
          *(int *)(param3 + 1) = uStack_8;
          *param3 = uStack_10;
        }
      }
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return uVar4;
}


